#include "default.h"
#include "../../runtime/util.h"
#include "../../runtime/runtime.h"
#include "../../runtime/fileio.h"
#include "../../runtime/value.h"
#include "../../runtime/d_scalar.h"
#include "../../runtime/d_string.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdlib>
#include <ctime>
#include <filesystem>
#include <iomanip>
#include <limits>
#include <random>
#include <sstream>
#include <utility>
#include <vector>
#include <string>
#include <optional>
#include <iostream>

#if defined(DF__SQF_PREPROC__TRACE_MACRO_RESOLVE) || defined(DF__SQF_PREPROC__TRACE_MACRO_PARSE)
#include <iostream>
#endif // DF__SQF_PREPROC__TRACE_MACRO_RESOLVE


namespace err = logmessage::preprocessor;
using namespace std::string_literals;
using namespace sqf::runtime::util;

namespace
{
    class conditional_expression
    {
        struct value
        {
            std::string text;
            double number{};
            bool numeric{};
            bool quoted{};

            bool truthy() const { return numeric ? number != 0.0 : quoted && !text.empty(); }
        };

        std::string_view m_source;
        size_t m_position{};
        bool m_valid{ true };

        void skip_space()
        {
            while (m_position < m_source.size() && std::isspace(static_cast<unsigned char>(m_source[m_position]))) { ++m_position; }
        }

        bool consume(std::string_view token)
        {
            skip_space();
            if (m_source.substr(m_position, token.size()) != token) { return false; }
            m_position += token.size();
            return true;
        }

        value parse_primary()
        {
            skip_space();
            if (consume("("))
            {
                const bool result = parse_or();
                if (!consume(")")) { m_valid = false; }
                return { result ? "1" : "0", result ? 1.0 : 0.0, true, false };
            }
            if (m_position >= m_source.size())
            {
                m_valid = false;
                return {};
            }

            const size_t start = m_position;
            bool quoted = false;
            if (m_source[m_position] == '"' || m_source[m_position] == '\'')
            {
                quoted = true;
                const char quote = m_source[m_position++];
                while (m_position < m_source.size() && m_source[m_position] != quote) { ++m_position; }
                if (m_position == m_source.size())
                {
                    m_valid = false;
                    return {};
                }
                ++m_position;
            }
            else
            {
                while (m_position < m_source.size())
                {
                    const char current = m_source[m_position];
                    if (std::isspace(static_cast<unsigned char>(current)) || current == '(' || current == ')' ||
                        current == '!' || current == '<' || current == '>' || current == '=' || current == '&' || current == '|') { break; }
                    ++m_position;
                }
            }
            if (start == m_position)
            {
                m_valid = false;
                return {};
            }

            std::string text(m_source.substr(start, m_position - start));
            if (quoted) { text = text.substr(1, text.size() - 2); }
            char* end = nullptr;
            const double number = std::strtod(text.c_str(), &end);
            const bool numeric = !text.empty() && end == text.c_str() + text.size();
            return { std::move(text), number, numeric, quoted };
        }

        value parse_unary()
        {
            if (consume("!"))
            {
                const bool result = !parse_unary().truthy();
                return { result ? "1" : "0", result ? 1.0 : 0.0, true, false };
            }
            return parse_primary();
        }

        bool parse_comparison()
        {
            const value left = parse_unary();
            static const std::array<std::string_view, 6> operators{ "<=", ">=", "==", "!=", "<", ">" };
            std::string_view selected;
            for (const auto candidate : operators)
            {
                if (consume(candidate)) { selected = candidate; break; }
            }
            if (selected.empty()) { return left.truthy(); }

            const value right = parse_unary();
            if (selected == "==") return left.numeric && right.numeric ? left.number == right.number : left.text == right.text;
            if (selected == "!=") return left.numeric && right.numeric ? left.number != right.number : left.text != right.text;
            if (selected == "<") return left.numeric && right.numeric ? left.number < right.number : left.text < right.text;
            if (selected == ">") return left.numeric && right.numeric ? left.number > right.number : left.text > right.text;
            if (selected == "<=") return left.numeric && right.numeric ? left.number <= right.number : left.text <= right.text;
            return left.numeric && right.numeric ? left.number >= right.number : left.text >= right.text;
        }

        bool parse_and()
        {
            bool result = parse_comparison();
            while (consume("&&"))
            {
                const bool right = parse_comparison();
                result = result && right;
            }
            return result;
        }

        bool parse_or()
        {
            bool result = parse_and();
            while (consume("||"))
            {
                const bool right = parse_and();
                result = result || right;
            }
            return result;
        }

    public:
        explicit conditional_expression(std::string_view source) : m_source(source) {}

        bool evaluate()
        {
            const bool result = parse_or();
            skip_space();
            return m_valid && m_position == m_source.size() && result;
        }
    };
}

void sqf::parser::preprocessor::impl_default::instance::replace_stringify(
    ::sqf::runtime::runtime& runtime,
    preprocessorfileinfo& local_fileinfo,
    preprocessorfileinfo& original_fileinfo,
    const ::sqf::runtime::parser::macro& m,
    std::vector<std::string>& params,
    std::stringstream& sstream,
    const std::unordered_map<std::string, std::string>& param_map)
{
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    auto ___begin = sstream.tellp();
#endif
    char c;
    replace_skip(runtime, local_fileinfo, sstream);
    c = local_fileinfo.peek();
    if (c == '#')
    {
        local_fileinfo.next();
        replace_concat(runtime, local_fileinfo, original_fileinfo, m, params, sstream, param_map);
    }
    else
    {
        auto word_end = replace_find_wordend(runtime, local_fileinfo);
        std::string word;
        word.resize(word_end);
        for (size_t i = 0; i < word_end; i++)
        {
            word[i] = local_fileinfo.next();
        }
        auto param_res = std::find_if(
            m.args().begin(),
            m.args().end(),
            [word](std::string s) -> bool {
            return s.compare(word) == 0;
        }
        );
        if (param_res != m.args().end())
        {
            auto index = param_res - m.args().begin();
            sstream << '"' << params[index] << '"';
        }
        else
        {
            auto macro_res = std::find_if(
                m_macros.begin(),
                m_macros.end(),
                [word](std::unordered_map<std::string, ::sqf::runtime::parser::macro>::value_type m) -> bool {
                return m.first.compare(word) == 0;
            }
            );
            if (macro_res == m_macros.end())
            {
                sstream << '"' << word << '"';
            }
            else
            {
                sstream << '"' << handle_macro(runtime, local_fileinfo, original_fileinfo, macro_res->second, param_map) << '"';
            }
        }
    }
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
        "        " <<
        "        " <<
        "    " << "\x1B[36mreplace_stringify(runtime, preprocessorfileinfo, preprocessorfileinfo, macro: " << m.name() << ", params: ";
    std::cout << "{ ";
    bool ___first = false;
    for (auto& it : params)
    {
        if (___first)
        {
            std::cout << ", ";
        }
        else
        {
            ___first = true;
        }
        std::cout << it;
    }
    std::cout << " }";

    std::cout << ", stringstream, unordered_map<string, string>: ";
    std::cout << "{ ";
    ___first = false;
    for (auto& it : param_map)
    {
        if (___first)
        {
            std::cout << ", ";
        }
        else
        {
            ___first = true;
        }
        std::cout << "{ " << it.first << ", " << it.second << " }";
    }
    std::cout << " }";
    std::cout << ")\033[0m:" << sstream.str().substr(___begin) << std::endl;
#endif
}
void sqf::parser::preprocessor::impl_default::instance::replace_concat(
    ::sqf::runtime::runtime& runtime,
    preprocessorfileinfo& local_fileinfo,
    preprocessorfileinfo& original_fileinfo,
    const ::sqf::runtime::parser::macro& m,
    std::vector<std::string>& params,
    std::stringstream& sstream,
    const std::unordered_map<std::string, std::string>& param_map)
{
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    auto ___begin = sstream.tellp();
#endif
    char c;
    replace_skip(runtime, local_fileinfo, sstream);
    c = local_fileinfo.peek();
    auto word_end = replace_find_wordend(runtime, local_fileinfo);
    std::string word;
    word.resize(word_end);
    for (size_t i = 0; i < word_end; i++)
    {
        word[i] = local_fileinfo.next();
    }
    auto param_res = std::find_if(
        m.args().begin(),
        m.args().end(),
        [word](std::string s) -> bool {
        return s.compare(word) == 0;
    }
    );
    if (param_res != m.args().end())
    {
        auto index = param_res - m.args().begin();
        sstream << params[index];
    }
    else
    {
        auto macro_res = std::find_if(
            m_macros.begin(),
            m_macros.end(),
            [word](std::unordered_map<std::string, ::sqf::runtime::parser::macro>::value_type m) -> bool {
            return m.first.compare(word) == 0;
        }
        );
        if (macro_res == m_macros.end())
        {
            sstream << word;
        }
        else
        {
            sstream << handle_macro(runtime, local_fileinfo, original_fileinfo, macro_res->second, param_map);
        }
    }
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
        "        " <<
        "        " <<
        "    " << "\x1B[36mreplace_concat(runtime, preprocessorfileinfo, preprocessorfileinfo, macro: " << m.name() << ", params: ";
    std::cout << "{ ";
    bool ___first = false;
    for (auto& it : params)
    {
        if (___first)
        {
            std::cout << ", ";
        }
        else
        {
            ___first = true;
        }
        std::cout << it;
    }
    std::cout << " }";

    std::cout << ", stringstream, unordered_map<string, string>: ";
    std::cout << "{ ";
    ___first = false;
    for (auto& it : param_map)
    {
        if (___first)
        {
            std::cout << ", ";
        }
        else
        {
            ___first = true;
        }
        std::cout << "{ " << it.first << ", " << it.second << " }";
    }
    std::cout << " }";
    std::cout << ")\033[0m:" << sstream.str().substr(___begin) << std::endl;
#endif
}

size_t sqf::parser::preprocessor::impl_default::instance::replace_find_wordend(::sqf::runtime::runtime& runtime, preprocessorfileinfo fileinfo)
{
    auto currentOffset = fileinfo.off;
    size_t res;
    while (true)
    {
        char c = fileinfo.next();
        switch (c)
        {
            case 'a': case 'b': case 'c': case 'd': case 'e':
            case 'f': case 'g': case 'h': case 'i': case 'j':
            case 'k': case 'l': case 'm': case 'n': case 'o':
            case 'p': case 'q': case 'r': case 's': case 't':
            case 'u': case 'v': case 'w': case 'x': case 'y':
            case 'z': case 'A': case 'B': case 'C': case 'D':
            case 'E': case 'F': case 'G': case 'H': case 'I':
            case 'J': case 'K': case 'L': case 'M': case 'N':
            case 'O': case 'P': case 'Q': case 'R': case 'S':
            case 'T': case 'U': case 'V': case 'W': case 'X':
            case 'Y': case 'Z': case '0': case '1': case '2':
            case '3': case '4': case '5': case '6': case '7':
            case '8': case '9': case '_':
            continue;
            case '\0':
            res = fileinfo.off - currentOffset;
            goto exit;
            default:
            res = fileinfo.off - currentOffset - 1;
            goto exit;
        }
    }
exit:
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
        "        " <<
        "        " <<
        "    " << "\x1B[36mreplace_find_wordend(runtime, preprocessorfileinfo)\033[0m: " << res << std::endl;
#endif
    return res;
}
void sqf::parser::preprocessor::impl_default::instance::replace_skip(::sqf::runtime::runtime& runtime, preprocessorfileinfo& fileinfo, std::stringstream& sstream)
{
    bool flag = true;
    bool in_string = false;
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    auto ___begin = sstream.tellp();
#endif
    while (flag)
    {
        if (in_string)
        {
            char c = fileinfo.next();
            if (c == '"')
            {
                in_string = false;
            }
            sstream << c;
        }
        else
        {
            char c = fileinfo.peek();
            switch (c)
            {
                case 'a': case 'b': case 'c': case 'd': case 'e':
                case 'f': case 'g': case 'h': case 'i': case 'j':
                case 'k': case 'l': case 'm': case 'n': case 'o':
                case 'p': case 'q': case 'r': case 's': case 't':
                case 'u': case 'v': case 'w': case 'x': case 'y':
                case 'z': case 'A': case 'B': case 'C': case 'D':
                case 'E': case 'F': case 'G': case 'H': case 'I':
                case 'J': case 'K': case 'L': case 'M': case 'N':
                case 'O': case 'P': case 'Q': case 'R': case 'S':
                case 'T': case 'U': case 'V': case 'W': case 'X':
                case 'Y': case 'Z': case '0': case '1': case '2':
                case '3': case '4': case '5': case '6': case '7':
                case '8': case '9': case '_':
                case '\n': case '\\':
                case '#':
                case '\0':
                flag = false;
                break;
                case '\r':
                break;
                case '"':
                in_string = true;
                default:
                sstream << fileinfo.next();
            }
        }
    }
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
        "        " <<
        "        " <<
        "    " << "\x1B[36mreplace_skip(runtime, preprocessorfileinfo, stringstream)\033[0m: " << sstream.str().substr(___begin) << std::endl;
#endif
}
std::string sqf::parser::preprocessor::impl_default::instance::replace(::sqf::runtime::runtime& runtime, preprocessorfileinfo& original_fileinfo, const ::sqf::runtime::parser::macro& m, std::vector<std::string>& params)
{
    if (m.args().size() != params.size())
    {
        m_errflag = true;
        log(err::ArgCountMissmatch(original_fileinfo.to_diag_info(), m.diag_info(),
            m.args().size(), params.size(), std::string(m.name())));
        return "";
    }
    preprocessorfileinfo local_fileinfo(m.diag_info());
    local_fileinfo.content = m.content();
    local_fileinfo.line = m.diag_info().line;
    if (m.has_callback())
    {
        return m(original_fileinfo, original_fileinfo, params, runtime);
    }

    std::unordered_map<std::string, std::string> parammap;
    for (size_t i = 0; i < params.size(); i++)
    {
        parammap[m.args()[i]] = params[i];
    }

    std::stringstream sstream;

    char c;
    while (true)
    {
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
        std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
            "        " <<
            "        " <<
            "    " << "\x1B[36mreplace(...)\033[0m: Remaining: " << local_fileinfo.content.substr(local_fileinfo.off) << std::endl;
#endif
        replace_skip(runtime, local_fileinfo, sstream);
        c = local_fileinfo.peek();

        if (c == '#')
        {
            local_fileinfo.next();
            replace_stringify(runtime, local_fileinfo, original_fileinfo, m, params, sstream, parammap);
        }
        else if (c == '\n' || c == '\0')
        {
            local_fileinfo.next();
            break;
        }
        else
        {
            auto word_end = replace_find_wordend(runtime, local_fileinfo);
            // Check if another wordend can be found
            if (word_end == 0)
            { // no other word was found
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
                std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
                    "        " <<
                    "        " <<
                    "    " << "\x1B[36mreplace(...)\033[0m: Appending end: " << local_fileinfo.next() << std::endl;
#endif
                sstream << local_fileinfo.next();
            }
            else
            { // Receive next word
                std::string word;
                word.resize(word_end);
                for (size_t i = 0; i < word_end; i++)
                {
                    word[i] = local_fileinfo.next();
                }

                // Check if word matches any parameter
                auto param_res = std::find_if(
                    m.args().begin(),
                    m.args().end(),
                    [word](std::string s) -> bool {
                    return s.compare(word) == 0;
                }
                );
                if (param_res != m.args().end())
                { // word matches a parameter, replacee
                    auto index = param_res - m.args().begin();
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
                    std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
                        "        " <<
                        "        " <<
                        "    " << "\x1B[36mreplace(...)\033[0m: Inserting parameter[" << index << "]: " << params[index] << std::endl;
#endif
                    sstream << params[index];
                }
                else
                { // Check if word matches any macro
                    auto macro_res = m_macros.find(word);
                    if (macro_res == m_macros.end())
                    { // word matches no macro, append to sstream
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
                        std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
                            "        " <<
                            "        " <<
                            "    " << "\x1B[36mreplace(...)\033[0m: Adding word: " << word << std::endl;
#endif
                        sstream << word;
                    }
                    else
                    { // word matches macro, handle it
                        auto res = handle_macro(runtime, local_fileinfo, original_fileinfo, macro_res->second, parammap);
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
                        std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
                            "        " <<
                            "        " <<
                            "    " << "\x1B[36mreplace(...)\033[0m: Adding macro result: " << res << std::endl;
#endif
                        sstream << res;
                    }
                }
            }
        }
    }

#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
        "        " <<
        "        " <<
        "    " << "\x1B[36mreplace(runtime, preprocessorfileinfo, const macro: " << m.name() << ", params: ";
    std::cout << "{ ";
    bool ___first = false;
    for (auto& it : params)
    {
        if (___first)
        {
            std::cout << ", ";
        }
        else
        {
            ___first = true;
        }
        std::cout << it;
    }
    std::cout << " }";
    std::cout << ")\033[0m: " << sstream.str() << std::endl;
#endif
    return sstream.str();
}
std::string sqf::parser::preprocessor::impl_default::instance::handle_arg(::sqf::runtime::runtime& runtime, preprocessorfileinfo& local_fileinfo, preprocessorfileinfo& original_fileinfo, size_t endindex, const std::unordered_map<std::string, std::string>& param_map)
{
    size_t word_start = local_fileinfo.off;
    bool inside_word = false;
    bool string_mode = false;
    bool part_of_word = false;
    std::stringstream sstream;
    char c;
    while (local_fileinfo.off != endindex && (c = local_fileinfo.next()) != '\0')
    {
        if (string_mode)
        {
            if (c == '"')
            {
                string_mode = false;
            }
            sstream << c;
            continue;
        }
        switch (c)
        {
            case '"':
            string_mode = true;
            sstream << c;
            break;
            case 'a': case 'b': case 'c': case 'd': case 'e':
            case 'f': case 'g': case 'h': case 'i': case 'j':
            case 'k': case 'l': case 'm': case 'n': case 'o':
            case 'p': case 'q': case 'r': case 's': case 't':
            case 'u': case 'v': case 'w': case 'x': case 'y':
            case 'z': case 'A': case 'B': case 'C': case 'D':
            case 'E': case 'F': case 'G': case 'H': case 'I':
            case 'J': case 'K': case 'L': case 'M': case 'N':
            case 'O': case 'P': case 'Q': case 'R': case 'S':
            case 'T': case 'U': case 'V': case 'W': case 'X':
            case 'Y': case 'Z': case '0': case '1': case '2':
            case '3': case '4': case '5': case '6': case '7':
            case '8': case '9': case '_':
            if (!inside_word)
            {
                inside_word = true;
                word_start = local_fileinfo.off - 1;
            }
            if (local_fileinfo.off != endindex)
            {
                break;
            } // Intended conditional fallthrough
            part_of_word = true;
            default:
            if (inside_word)
            {
                inside_word = false;
                auto word = local_fileinfo.content.substr(word_start, local_fileinfo.off - word_start - (!part_of_word ? 1 : 0));
                auto res = try_get_macro(word);
                if (res.has_value())
                {
                    if (res.value().is_callable())
                    {
                        local_fileinfo.move_back();
                    }
                    auto handled = handle_macro(runtime, local_fileinfo, original_fileinfo, res.value(), param_map);
                    if (m_errflag)
                    {
                        return "";
                    }
                    sstream << handled;
                    if (!res.value().is_callable() && !part_of_word)
                    {
                        local_fileinfo.move_back();
                    }
                }
                else if (param_map.find(word) != param_map.end())
                {
                    sstream << param_map.at(word);
                    if (!part_of_word)
                    {
                        local_fileinfo.move_back();
                    }
                }
                else
                {
                    sstream << word;
                    if (!part_of_word)
                    {
                        local_fileinfo.move_back();
                    }
                }
            }
            else
            {
                sstream << c;
            }
            part_of_word = false;
            break;
        }
    }
    return sstream.str();
}
std::string sqf::parser::preprocessor::impl_default::instance::handle_macro(::sqf::runtime::runtime& runtime, preprocessorfileinfo& local_fileinfo, preprocessorfileinfo& original_fileinfo, const ::sqf::runtime::parser::macro& m, const std::unordered_map<std::string, std::string>& param_map)
{ // Needs to handle 'NAME(ARG1, ARG2, ARGN)' not more, not less!
    std::vector<std::string> params;

    if (!m.is_callable())
    {
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
        std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
            "        " <<
            "        " <<
            "    " << "\x1B[36mhandle_macro(runtime, preprocessorfileinfo, preprocessorfileinfo, macro: " << m.name() << ", unordered_map<string, string>: ";
        std::cout << "{ ";
        bool ___first = false;
        for (auto& it : param_map)
        {
            if (___first)
            {
                std::cout << ", ";
            }
            else
            {
                ___first = true;
            }
            std::cout << "{ " << it.first << ", " << it.second << " }";
        }
        std::cout << " }";
        std::cout << ")\033[0m parsing empty macro" << std::endl;
#endif
    }
    else
    {
        if (local_fileinfo.peek() != '(')
        {
            return std::string(m.name());
        }
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
        std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
            "        " <<
            "        " <<
            "    " << "\x1B[36mhandle_macro(runtime, preprocessorfileinfo, preprocessorfileinfo, macro: " << m.name() << ", unordered_map<string, string>: ";
        std::cout << "{ ";
        bool ___first = false;
        for (auto& it : param_map)
        {
            if (___first)
            {
                std::cout << ", ";
            }
            else
            {
                ___first = true;
            }
            std::cout << "{ " << it.first << ", " << it.second << " }";
        }
        std::cout << " }";
        std::cout << ")\033[0m parsing macro with args" << std::endl;
#endif
        local_fileinfo.next(); // Skip the initial '('
        size_t rb_counter = 0;
        size_t cb_counter = 0;
        size_t eb_counter = 0;
        size_t lastargstart = local_fileinfo.off;
        bool exit = false;
        char c;
        bool in_string = false;
        while (!exit && (c = local_fileinfo.next()) != '\0')
        {
            if (in_string)
            {
                if (c == '"')
                {
                    in_string = false;
                }
                continue;
            }
            switch (c)
            {
                case '[': eb_counter++; break;
                case ']': eb_counter--; break;
                case '{': cb_counter++; break;
                case '}': cb_counter--; break;
                case '(': rb_counter++; break;
                case '"': in_string = true; break;
                case ')': if (rb_counter != 0) { rb_counter--; break; }
                        else { exit = true; /* goto case ',' */ }
                case ',':
                if (rb_counter == 0 && eb_counter == 0 && cb_counter == 0)
                {
                    local_fileinfo.move_back();
                    if (local_fileinfo.off - lastargstart > 0)
                    {
                        preprocessorfileinfo copy = local_fileinfo;
                        copy.off = lastargstart;
                        auto handled_param = handle_arg(runtime, copy, original_fileinfo, local_fileinfo.off, param_map);
                        params.emplace_back(std::move(handled_param));
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
                        std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
                            "        " <<
                            "        " <<
                            "    " << "\x1B[36mhandle_macro(...)\033[0m found param: " << params.back() << std::endl;
#endif
                    }
                    else if (m.args().size() != 0)
                    {
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
                        std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
                            "        " <<
                            "        " <<
                            "    " << "\x1B[36mhandle_macro(...)\033[0m found empty param: " << params.back() << std::endl;
#endif
                        params.emplace_back("");
                        log(err::EmptyArgument(original_fileinfo.to_diag_info()));
                    }
                    local_fileinfo.next();
                    lastargstart = local_fileinfo.off;
                }
                break;
            }
        }
    }
    if (m.is_variadic())
    {
        const auto variadic_index = m.args().size() - 1;
        if (params.size() == variadic_index) { params.emplace_back(); }
        std::vector<std::string> variadic_values(params.begin() + std::min(variadic_index, params.size()), params.end());
        if (variadic_values.size() == 1 && variadic_values.front().empty()) { variadic_values.clear(); }

        std::string variadic;
        for (size_t i = variadic_index; i < params.size(); ++i)
        {
            if (!variadic.empty()) { variadic.push_back(','); }
            variadic.append(params[i]);
        }
        params.resize(m.args().size());
        params[variadic_index] = std::move(variadic);

        std::unordered_map<std::string, std::string> named_params;
        for (size_t i = 0; i < m.args().size(); ++i) { named_params[m.args()[i]] = params[i]; }
        std::string body(m.content());
        auto expand_calls = [&body](const std::string& keyword, const std::function<std::string(std::string)>& callback)
        {
            size_t search_from = 0;
            while ((search_from = body.find(keyword + "(", search_from)) != std::string::npos)
            {
                const size_t argument_start = search_from + keyword.size() + 1;
                size_t cursor = argument_start;
                size_t depth = 1;
                char quote = '\0';
                for (; cursor < body.size() && depth != 0; ++cursor)
                {
                    const char current = body[cursor];
                    if (quote != '\0')
                    {
                        if (current == quote && (cursor + 1 >= body.size() || body[cursor + 1] != quote)) { quote = '\0'; }
                        else if (current == quote) { ++cursor; }
                    }
                    else if (current == '"' || current == '\'') { quote = current; }
                    else if (current == '(') { ++depth; }
                    else if (current == ')') { --depth; }
                }
                if (depth != 0) { break; }
                const size_t argument_end = cursor - 1;
                const auto replacement = callback(body.substr(argument_start, argument_end - argument_start));
                body.replace(search_from, cursor - search_from, replacement);
                search_from += replacement.size();
            }
        };

        expand_calls("__VA_OPT__", [&variadic_values](std::string payload) { return variadic_values.empty() ? std::string() : payload; });
        expand_calls("__VA_OPT_INV__", [&variadic_values](std::string payload) { return variadic_values.empty() ? payload : std::string(); });
        expand_calls("__VA_SELECT__", [&variadic_values, &named_params](std::string payload)
        {
            payload = std::string(trim(payload));
            auto named = named_params.find(payload);
            if (named != named_params.end()) { payload = named->second; }
            try
            {
                const auto index = static_cast<size_t>(std::stoul(payload));
                return index < variadic_values.size() ? variadic_values[index] : std::string();
            }
            catch (const std::exception&) { return std::string(); }
        });
        expand_calls("__VA_APPLY__", [this, &runtime, &original_fileinfo, &variadic_values](std::string payload)
        {
            size_t comma = std::string::npos;
            size_t depth = 0;
            char quote = '\0';
            for (size_t i = 0; i < payload.size(); ++i)
            {
                const char current = payload[i];
                if (quote != '\0')
                {
                    if (current == quote) { quote = '\0'; }
                }
                else if (current == '"' || current == '\'') { quote = current; }
                else if (current == '(' || current == '[' || current == '{') { ++depth; }
                else if (current == ')' || current == ']' || current == '}') { if (depth > 0) { --depth; } }
                else if (current == ',' && depth == 0) { comma = i; break; }
            }
            const auto function_name = std::string(trim(payload.substr(0, comma)));
            std::string separator = ",";
            if (comma != std::string::npos)
            {
                const auto separator_source = std::string(trim(payload.substr(comma + 1)));
                auto separator_macro = m_macros.find(separator_source);
                std::vector<std::string> no_arguments;
                separator = separator_macro == m_macros.end() ? separator_source : replace(runtime, original_fileinfo, separator_macro->second, no_arguments);
            }
            auto function = m_macros.find(function_name);
            if (function == m_macros.end()) { return std::string(); }
            std::string result;
            for (size_t i = 0; i < variadic_values.size(); ++i)
            {
                if (i != 0) { result.append(separator); }
                std::vector<std::string> arguments;
                if (function->second.args().size() == 1) { arguments.push_back(variadic_values[i]); }
                else if (function->second.args().size() == 2 && function->second.args()[1] == "__VA_INDEX__")
                {
                    arguments.push_back(variadic_values[i]);
                    arguments.push_back(std::to_string(i));
                }
                result.append(replace(runtime, original_fileinfo, function->second, arguments));
            }
            return result;
        });

        ::sqf::runtime::parser::macro expanded_macro(m.diag_info(), std::string(m.name()), m.args(), m.is_callable(), std::move(body), {});
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
        std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
            "        " <<
            "        " <<
            "    " << "\x1B[36mhandle_macro(...)\033[0m starting variadic replace." << std::endl;
#endif
        return replace(runtime, original_fileinfo, expanded_macro, params);
    }
#ifdef DF__SQF_PREPROC__TRACE_MACRO_RESOLVE
    std::cout << "\x1B[33m[PREPROCESSOR-RS]\033[0m" <<
        "        " <<
        "        " <<
        "    " << "\x1B[36mhandle_macro(...)\033[0m starting replace." << std::endl;
#endif
    return replace(runtime, original_fileinfo, m, params);
}

std::string sqf::parser::preprocessor::impl_default::instance::parse_ppinstruction(::sqf::runtime::runtime& runtime, preprocessorfileinfo& fileinfo)
{
    auto inst = fileinfo.get_word();
    std::transform(inst.begin(), inst.end(), inst.begin(), [](unsigned char character)
    {
        return static_cast<char>(std::tolower(character));
    });
    std::string line{ trim(fileinfo.get_line(true)) };
    if (inst == "include")
    { // #include "file/path"
        // Trim
        if (!(current_file_scope().conditions.empty() || current_file_scope().conditions.back().allow_write))
        {
            return "\n";
        }
        if (line.size() < 2 || (line.front() != '"' && line.front() != '<'))
        {
            m_errflag = true;
            log(err::IncludeFailed(fileinfo.to_diag_info(), line, "Expected a quoted or angle-bracket include path."));
            return "";
        }
        const char closing = line.front() == '"' ? '"' : '>';
        const auto closing_index = line.find(closing, 1);
        if (closing_index == std::string::npos)
        {
            m_errflag = true;
            log(err::IncludeFailed(fileinfo.to_diag_info(), line, "Unterminated include path."));
            return "";
        }
        if (!trim(line.substr(closing_index + 1)).empty()) { log(err::UnexpectedDataAfterInclude(fileinfo.to_diag_info())); }
        line = line.substr(1, closing_index - 1);
        try
        {
            auto include_path_info = runtime.fileio().get_info(line, fileinfo);
            if (!include_path_info.has_value())
            {
                m_errflag = true;
                log(err::IncludeFailed(fileinfo.to_diag_info(), line, "FileIO returned no file."));
                return "";
            }
            const auto& physical = include_path_info->physical;
            auto res = std::find_if(m_file_scopes.begin(), m_file_scopes.end(),
                [physical](file_scope& parent) -> bool { return parent.path.physical == physical; });
            if (res != m_file_scopes.end())
            {
                m_errflag = true;
                std::stringstream includeTree;
                for (size_t i = 0; i < m_file_scopes.size(); i++)
                {
                    includeTree << i << ". " << m_file_scopes[i].path.physical << " [" << m_file_scopes[i].path.virtual_ << "]\n";
                }
                log(err::RecursiveInclude(fileinfo.to_diag_info(), includeTree.str()));
                return "";
            }
            preprocessorfileinfo otherfinfo(*include_path_info);
            otherfinfo.content = runtime.fileio().read_file(*include_path_info);


            std::string output;
            auto lineInfo = std::to_string(fileinfo.line - 1);
            auto parsedFile = parse_file(runtime, otherfinfo);
            if (m_owner->m_file_included)
            {
                auto included = otherfinfo.callback_context();
                auto source = fileinfo.callback_context();
                m_owner->m_file_included(included, source);
            }
            output.reserve(
                ::sqf::runtime::util::strlen("#line 1 \"") + physical.size() + ::sqf::runtime::util::strlen("\"\n") +
                parsedFile.size() + ::sqf::runtime::util::strlen("\n") +
                ::sqf::runtime::util::strlen("#line ") + lineInfo.size() + ::sqf::runtime::util::strlen(" \"") + fileinfo.pathinf.physical.size() + ::sqf::runtime::util::strlen("\"\n")
            );
            output.append("#line 1 \""); output.append(physical); output.append("\"\n");
            output.append(parsedFile); output.append("\n");
            output.append("#line "); output.append(lineInfo); output.append(" \""); output.append(fileinfo.pathinf.physical); output.append("\"\n");
            return output;
        }
        catch (const std::runtime_error& ex)
        {
            m_errflag = true;
            log(err::IncludeFailed(fileinfo.to_diag_info(), line, ex));
            return "";
        }
    }
    else if (inst == "define")
    { // #define TEST(A, B, C) A #B##C
        if (!(current_file_scope().conditions.empty() || current_file_scope().conditions.back().allow_write))
        {
#ifdef DF__SQF_PREPROC__TRACE_MACRO_PARSE
            std::cout << "\x1B[33m[PP-DEFINE-PARSE]\033[0m" <<
                "        " <<
                "        " <<
                "    " << "\x1B[36m" << line << "\033[0m skipped due to m_allowwrite == 0" << std::endl;
#endif // DF__SQF_PREPROC__TRACE_MACRO_PARSE
            return "\n";
        }
        auto bracketsIndex = line.find('(');
        auto spaceIter = std::find_if(line.begin(), line.end(), [](char ch) {
            return !(ch == '_' ||
                (ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z') ||
                (ch >= '0' && ch <= '9'));
        });
        auto spaceIndex = spaceIter == line.end() ? std::string::npos : std::distance(line.begin(), spaceIter);
        if (bracketsIndex == std::string::npos && spaceIndex == std::string::npos)
        { // Empty define
            if (try_get_macro(line).has_value())
            {
                log(err::MacroDefinedTwice(fileinfo.to_diag_info(), line));
            }
            m_macros[line] = { fileinfo, line };
#ifdef DF__SQF_PREPROC__TRACE_MACRO_PARSE
            std::cout << "\x1B[33m[PP-DEFINE-PARSE]\033[0m" <<
                "        " <<
                "        " <<
                "    " << "\x1B[36m" << line << "\033[0m Declared Empty Macro" << std::endl;
#endif // DF__SQF_PREPROC__TRACE_MACRO_PARSE
        }
        else
        {
            if (spaceIndex < bracketsIndex || bracketsIndex == std::string::npos) // std::string::npos does not need to be catched as bracketsIndex always < npos here
            { // First bracket was found after first space OR is not existing thus we have a simple define with a replace value here
                auto name_tmp = line.substr(0, spaceIndex);
                if (try_get_macro(name_tmp).has_value())
                {
                    log(err::MacroDefinedTwice(fileinfo.to_diag_info(), name_tmp));
                }
                std::string content(trim(line.substr(line[spaceIndex] == ' ' ? spaceIndex + 1 : spaceIndex))); // Special magic for '#define macro\'
                m_macros[name_tmp] = { fileinfo, name_tmp, content };
#ifdef DF__SQF_PREPROC__TRACE_MACRO_PARSE
                std::cout << "\x1B[33m[PP-DEFINE-PARSE]\033[0m" <<
                    "        " <<
                    "        " <<
                    "    " << "\x1B[36m" << line << "\033[0m Declared Macro with Content" << std::endl;
#endif // DF__SQF_PREPROC__TRACE_MACRO_PARSE
            }
            else
            { // We got a define with arguments here
                auto name_tmp = line.substr(0, bracketsIndex);
                if (try_get_macro(name_tmp).has_value())
                {
                    log(err::MacroDefinedTwice(fileinfo.to_diag_info(), name_tmp));
                }
                auto bracketsEndIndex = line.find(')');
                auto argumentsString = line.substr(bracketsIndex + 1, bracketsEndIndex);
                std::string content;
                std::vector<std::string> args;
                std::string variadic_arg;

                if (bracketsIndex + 1 != bracketsEndIndex)
                { // Non-Empty args list
                    size_t arg_index = bracketsIndex;
                    size_t arg_start_index = bracketsIndex + 1;
                    bool ended = false;
                    while (!ended)
                    {
                        arg_index = line.find(',', arg_start_index);
                        if (arg_index == std::string::npos || arg_index > bracketsEndIndex)
                        {
                            ended = true;
                            arg_index = bracketsEndIndex;
                        }
                        std::string arg{ trim(line.substr(arg_start_index, arg_index - arg_start_index)) };
                        if (!arg.empty())
                        {
                            if (arg == "...")
                            {
                                arg = "__VA_ARGS__";
                                variadic_arg = arg;
                            }
                            else if (arg.size() > 3 && arg.compare(arg.size() - 3, 3, "...") == 0)
                            {
                                arg.erase(arg.size() - 3);
                                variadic_arg = arg;
                            }
                            args.emplace_back(std::move(arg));
                            arg_start_index = arg_index + 1;
                        }
                    }
                    // Special magic for '#define macro\'
                    content = (trim(line.substr(line[arg_start_index] == ' ' ? arg_start_index + 1 : arg_start_index)));
                }
                else
                { // Empty args list
                  // Special magic for '#define macro\'
                    content = (trim(line.substr(line[bracketsEndIndex + 1] == ' ' ? bracketsEndIndex + 2 : bracketsEndIndex + 1)));
                }

                m_macros[name_tmp] = { fileinfo, name_tmp, args, content, variadic_arg };
#ifdef DF__SQF_PREPROC__TRACE_MACRO_PARSE
                std::cout << "\x1B[33m[PP-DEFINE-PARSE]\033[0m" <<
                    "        " <<
                    "        " <<
                    "    " << "\x1B[36m" << line << "\033[0m Declared Macro with Args and Content" << std::endl;
#endif // DF__SQF_PREPROC__TRACE_MACRO_PARSE
            }
        }
        return "\n";
    }
    else if (inst == "undef")
    { // #undef TEST
        if (!(current_file_scope().conditions.empty() || current_file_scope().conditions.back().allow_write))
        {
            return "\n";
        }

        auto res = m_macros.find(static_cast<std::string>(line));
        if (res == m_macros.end())
        {
            log(err::MacroNotFound(fileinfo.to_diag_info(), line));
        }
        else
        {
            m_macros.erase(res);
        }
        return "\n";
    }
    else if (inst == "if")
    {
        if (!current_file_scope().conditions.empty())
        {
            log(err::UnexpectedIfdef(fileinfo.to_diag_info()));
        }
        auto resolve = [this, &runtime, &fileinfo](std::string operand)
        {
            operand = std::string(trim(operand));
            preprocessorfileinfo expression_info(fileinfo.to_diag_info());
            expression_info.content = operand;
            std::unordered_map<std::string, std::string> no_parameters;
            return std::string(trim(handle_arg(runtime, expression_info, fileinfo, expression_info.content.size(), no_parameters)));
        };
        auto replace_defined = [this](std::string expression) -> std::optional<std::string>
        {
            std::string result;
            for (size_t position = 0; position < expression.size();)
            {
                const auto identifier = [](char value)
                {
                    return std::isalnum(static_cast<unsigned char>(value)) || value == '_';
                };
                if (expression.compare(position, 7, "defined") != 0 ||
                    (position > 0 && identifier(expression[position - 1])) ||
                    (position + 7 < expression.size() && identifier(expression[position + 7])))
                {
                    result.push_back(expression[position++]);
                    continue;
                }

                size_t cursor = position + 7;
                while (cursor < expression.size() && std::isspace(static_cast<unsigned char>(expression[cursor]))) { ++cursor; }
                const bool parenthesized = cursor < expression.size() && expression[cursor] == '(';
                if (parenthesized)
                {
                    ++cursor;
                    while (cursor < expression.size() && std::isspace(static_cast<unsigned char>(expression[cursor]))) { ++cursor; }
                }
                const size_t name_start = cursor;
                while (cursor < expression.size() && identifier(expression[cursor])) { ++cursor; }
                if (name_start == cursor) { return std::nullopt; }
                const std::string name = expression.substr(name_start, cursor - name_start);
                while (cursor < expression.size() && std::isspace(static_cast<unsigned char>(expression[cursor]))) { ++cursor; }
                if (parenthesized)
                {
                    if (cursor >= expression.size() || expression[cursor] != ')') { return std::nullopt; }
                    ++cursor;
                }
                while (cursor < expression.size() && std::isspace(static_cast<unsigned char>(expression[cursor]))) { ++cursor; }
                if (cursor < expression.size() && expression[cursor] != '!' && expression[cursor] != '<' &&
                    expression[cursor] != '>' && expression[cursor] != '=' && expression[cursor] != '&' &&
                    expression[cursor] != '|' && expression[cursor] != ')') { return std::nullopt; }
                result.append(m_macros.find(name) == m_macros.end() ? "0" : "1");
                position = cursor;
            }
            return result;
        };
        const auto with_defined = replace_defined(line);
        const bool condition = with_defined && conditional_expression(resolve(*with_defined)).evaluate();
        current_file_scope().conditions.push_back({ condition, fileinfo, fileinfo });
        return "\n";
    }
    else if (inst == "ifdef")
    { // #ifdef TEST
        if (!current_file_scope().conditions.empty())
        {
            log(err::UnexpectedIfdef(fileinfo.to_diag_info()));
        }
        auto res = m_macros.find(static_cast<std::string>(line));
        current_file_scope().conditions.push_back({ res != m_macros.end(), fileinfo, fileinfo });
        return "\n";
    }
    else if (inst == "ifndef")
    { // #ifndef TEST
        if (!current_file_scope().conditions.empty())
        {
            log(err::UnexpectedIfndef(fileinfo.to_diag_info()));
        }
        auto res = m_macros.find(static_cast<std::string>(line));
        current_file_scope().conditions.push_back({ res == m_macros.end(), fileinfo, fileinfo });
        return "\n";
    }
    else if (inst == "else")
    { // #else
        if (current_file_scope().conditions.empty())
        {
            m_errflag = true;
            log(err::UnexpectedElse(fileinfo.to_diag_info()));
            return "";
        }
        current_file_scope().conditions.back().allow_write = !current_file_scope().conditions.back().allow_write;
        return "\n";
    }
    else if (inst == "endif")
    { // #endif
        if (current_file_scope().conditions.empty())
        {
            m_errflag = true;
            log(err::UnexpectedEndif(fileinfo.to_diag_info()));
            return "";
        }
        current_file_scope().conditions.pop_back();
        return "\n";
    }
    else if (inst == "pragma")
    { // #endif
        if (!(current_file_scope().conditions.empty() || current_file_scope().conditions.back().allow_write))
        {
#ifdef DF__SQF_PREPROC__TRACE_MACRO_PARSE
            std::cout << "\x1B[33m[PP-DEFINE-PARSE]\033[0m" <<
                "        " <<
                "        " <<
                "    " << "\x1B[36m" << line << "\033[0m skipped due to m_allowwrite == 0" << std::endl;
#endif // DF__SQF_PREPROC__TRACE_MACRO_PARSE
            return "\n";
        }
        auto spaceIter = std::find_if(line.begin(), line.end(), [](char ch) {
            return !(ch == '_' ||
                (ch >= 'a' && ch <= 'z') ||
                (ch >= 'A' && ch <= 'Z') ||
                (ch >= '0' && ch <= '9'));
        });
        auto spaceIndex = spaceIter == line.end() ? std::string::npos : std::distance(line.begin(), spaceIter);
        if (spaceIndex == std::string::npos)
        { // Empty define
            auto p = m_owner->try_get_pragma(line);
            if (p.has_value())
            {
#ifdef DF__SQF_PREPROC__TRACE_MACRO_PARSE
                std::cout << "\x1B[33m[PP-DEFINE-PARSE]\033[0m" <<
                    "        " <<
                    "        " <<
                    "    " << "\x1B[36m" << line << "\033[0m PRAGMA " << line << std::endl;
#endif // DF__SQF_PREPROC__TRACE_MACRO_PARSE
                auto context = fileinfo.callback_context();
                if (auto result = p.value()(runtime, context, {}))
                {
                    return *result;
                }
            }
            else
            {
                log(err::UnknownPragma(fileinfo.to_diag_info(), line));
            }

        }
        else
        {
            auto name_tmp = line.substr(0, spaceIndex);
            std::string content(trim(line.substr(line[spaceIndex] == ' ' ? spaceIndex + 1 : spaceIndex))); // Special magic for '#define macro\'
            auto p = m_owner->try_get_pragma(name_tmp);
            if (p.has_value())
            {
#ifdef DF__SQF_PREPROC__TRACE_MACRO_PARSE
                std::cout << "\x1B[33m[PP-DEFINE-PARSE]\033[0m" <<
                    "        " <<
                    "        " <<
                    "    " << "\x1B[36m" << line << "\033[0m PRAGMA " << line << std::endl;
#endif // DF__SQF_PREPROC__TRACE_MACRO_PARSE
                auto context = fileinfo.callback_context();
                if (auto result = p.value()(runtime, context, content))
                {
                    return *result;
                }
            }
            else
            {
                log(err::UnknownPragma(fileinfo.to_diag_info(), name_tmp));
            }
        }
        return "\n";
    }
    else
    {
        m_errflag = true;
        log(err::UnknownInstruction(fileinfo.to_diag_info(), inst));
        return "";
    }
}
bool sqf::parser::preprocessor::impl_default::instance::write_macro(::sqf::runtime::runtime& runtime,
    preprocessorfileinfo& fileinfo, const ::sqf::runtime::parser::macro& macro,
    macro_resolved_data start, std::stringstream& output)
{
    const std::unordered_map<std::string, std::string> parameters;
    auto expanded = handle_macro(runtime, fileinfo, fileinfo, macro, parameters);
    if (m_errflag)
    {
        return false;
    }

    auto output_start = output.tellp();
    output << expanded;
    if (m_owner->m_macro_resolved)
    {
        auto context = fileinfo.callback_context();
        m_owner->m_macro_resolved(start, {fileinfo.line, fileinfo.col, fileinfo.off},
            output_start, output.tellp(), runtime, context, context, macro, parameters);
    }
    return true;
}

std::string sqf::parser::preprocessor::impl_default::instance::parse_file(::sqf::runtime::runtime& runtime, preprocessorfileinfo& fileinfo)
{
    push_path(fileinfo.pathinf);
    char c;
    std::stringstream sstream;
    std::stringstream wordstream;
    macro_resolved_data word_start{};
    sstream << "#line 0 \"" << fileinfo.pathinf.physical << "\"\n";
    bool was_new_line = true;
    char string_quote = '\0';
    while ((c = fileinfo.next()) != '\0')
    {
        if (string_quote != '\0')
        {
            if (c == string_quote && fileinfo.peek() != string_quote)
            {
                string_quote = '\0';
            }
            if (current_file_scope().conditions.empty() || current_file_scope().conditions.back().allow_write)
                sstream << c;
            continue;
        }
        switch (c)
        {
            case '"':
            case '\'':
            {
                string_quote = c;
                auto word = wordstream.str();
                wordstream.str("");
                if (current_file_scope().conditions.empty() || current_file_scope().conditions.back().allow_write)
                    sstream << word << c;
            } break;
            case '\n':
            {
                was_new_line = true;
                // Fall Through
            }
            case '#':
            {
                if (c == '#' && was_new_line)
                {
                    auto res = parse_ppinstruction(runtime, fileinfo);
                    if (m_errflag)
                    {
                        return res;
                    }
                    sstream << res;
                    break;
                }
            }
            default:
            {
                if (c != ' ' && c != '\t' && c != '\n' && c != '\r')
                {
                    was_new_line = false;
                }
                if (current_file_scope().conditions.empty() || current_file_scope().conditions.back().allow_write)
                {
                    if (wordstream.tellp() > 0)
                    {
                        auto word = wordstream.str();
                        wordstream.str("");
                        auto m = try_get_macro(word);
                        if (m.has_value())
                        {
                            fileinfo.move_back();
                            if (!write_macro(runtime, fileinfo, *m, word_start, sstream))
                            {
                                return {};
                            }
                        }
                        else
                        {
                            sstream << word << c;
                        }
                    }
                    else
                    {
                        sstream << c;
                    }
                }
                else if (c == '\n')
                {
                    sstream << c;
                }
            } break;
            case 'a': case 'b': case 'c': case 'd': case 'e':
            case 'f': case 'g': case 'h': case 'i': case 'j':
            case 'k': case 'l': case 'm': case 'n': case 'o':
            case 'p': case 'q': case 'r': case 's': case 't':
            case 'u': case 'v': case 'w': case 'x': case 'y':
            case 'z': case 'A': case 'B': case 'C': case 'D':
            case 'E': case 'F': case 'G': case 'H': case 'I':
            case 'J': case 'K': case 'L': case 'M': case 'N':
            case 'O': case 'P': case 'Q': case 'R': case 'S':
            case 'T': case 'U': case 'V': case 'W': case 'X':
            case 'Y': case 'Z': case '0': case '1': case '2':
            case '3': case '4': case '5': case '6': case '7':
            case '8': case '9': case '_':
            {
                if (current_file_scope().conditions.empty() || current_file_scope().conditions.back().allow_write)
                {
                    if (wordstream.tellp() == 0)
                    {
                        word_start = {fileinfo.line, fileinfo.col - 1, fileinfo.off - 1};
                    }
                    wordstream << c;
                }
                was_new_line = false;
            } break;
        }
    }

    if (fileinfo.malformed())
    {
        m_errflag = true;
        pop_path(fileinfo);
        return "";
    }

    auto word = wordstream.str();
    if (!word.empty())
    {
        auto m = try_get_macro(word);
        if (m.has_value())
        {
            if (!write_macro(runtime, fileinfo, *m, word_start, sstream))
            {
                return {};
            }
        }
        else
        {
            sstream << word;
        }
    }
    pop_path(fileinfo);
    return sstream.str();
}

std::string line_macro_callback(
    const ::sqf::runtime::parser::macro& m,
    const ::sqf::runtime::diagnostics::diag_info dinf,
    const ::sqf::runtime::fileio::pathinfo local,
    const std::vector<std::string>& params,
    ::sqf::runtime::runtime& runtime)
{
    return std::to_string(dinf.line);
}
std::string file_macro_callback(
    const ::sqf::runtime::parser::macro& m,
    const ::sqf::runtime::diagnostics::diag_info dinf,
    const ::sqf::runtime::fileio::pathinfo local,
    const std::vector<std::string>& params,
    ::sqf::runtime::runtime& runtime)
{
    return "\""s + dinf.path.physical + "\""s;
}
std::string file_name_macro_callback(
    const ::sqf::runtime::parser::macro& m,
    const ::sqf::runtime::diagnostics::diag_info dinf,
    const ::sqf::runtime::fileio::pathinfo local,
    const std::vector<std::string>& params,
    ::sqf::runtime::runtime& runtime)
{
    const auto path = std::filesystem::path(dinf.path.physical);
    const auto value = m.name() == "__FILE_SHORT__" ? path.stem().string() : path.filename().string();
    return "\""s + value + "\""s;
}
std::string has_include_macro_callback(
    const ::sqf::runtime::parser::macro& m,
    const ::sqf::runtime::diagnostics::diag_info dinf,
    const ::sqf::runtime::fileio::pathinfo local,
    const std::vector<std::string>& params,
    ::sqf::runtime::runtime& runtime)
{
    if (params.empty()) { return "0"; }
    auto path = std::string(trim(params.front()));
    if (path.size() >= 2 && ((path.front() == '"' && path.back() == '"') || (path.front() == '<' && path.back() == '>')))
    {
        path = path.substr(1, path.size() - 2);
    }
    return runtime.fileio().get_info(path, local).has_value() ? "1" : "0";
}
std::string eval_macro_callback(
    const ::sqf::runtime::parser::macro& m,
    const ::sqf::runtime::diagnostics::diag_info dinf,
    const ::sqf::runtime::fileio::pathinfo local,
    const std::vector<std::string>& params,
    ::sqf::runtime::runtime& runtime)
{
    if (params.empty())
    {
        return "";
    }
    bool success = false;
    // Cannot wait for stop here as either we are most of the time already 
    // running inside the VM and thus cannot give way for the evaluate_expression method.
    // ToDo: Fix "edge case" where the user uses a running VM to preprocess a file that contains __EVAL to not break the SQF-VM execution.
    const auto previous_scope = runtime.default_value_scope_key();
    runtime.default_value_scope("parsingNamespace");
    auto res = runtime.evaluate_expression(params[0], success, false);
    runtime.default_value_scope(previous_scope);
    if (!success || (!res.is<sqf::runtime::t_scalar>() && !res.is<sqf::runtime::t_string>())) { return ""; }
    return res.data()->to_string_sqf();
}
std::string exec_macro_callback(
    const ::sqf::runtime::parser::macro& m,
    const ::sqf::runtime::diagnostics::diag_info dinf,
    const ::sqf::runtime::fileio::pathinfo local,
    const std::vector<std::string>& params,
    ::sqf::runtime::runtime& runtime)
{
    (void)eval_macro_callback(m, dinf, local, params, runtime);
    return "";
}
static int __counter__ = 0;
std::string counter_macro_callback(
    const ::sqf::runtime::parser::macro& m,
    const ::sqf::runtime::diagnostics::diag_info dinf,
    const ::sqf::runtime::fileio::pathinfo local,
    const std::vector<std::string>& params,
    ::sqf::runtime::runtime& runtime)
{
    return std::to_string(__counter__++);
}
std::string counter_reset_macro_callback(
    const ::sqf::runtime::parser::macro& m,
    const ::sqf::runtime::diagnostics::diag_info dinf,
    const ::sqf::runtime::fileio::pathinfo local,
    const std::vector<std::string>& params,
    ::sqf::runtime::runtime& runtime)
{
    __counter__ = 0;
    return "";
}

static std::tm calendar_time(std::time_t value, bool utc)
{
    std::tm result{};
#ifdef _WIN32
    if (utc) { gmtime_s(&result, &value); }
    else { localtime_s(&result, &value); }
#else
    if (utc) { gmtime_r(&value, &result); }
    else { localtime_r(&value, &result); }
#endif
    return result;
}

static std::string format_calendar(const std::tm& value, const char* format)
{
    std::ostringstream stream;
    stream << std::put_time(&value, format);
    return stream.str();
}


void sqf::parser::preprocessor::impl_default::instance::push_path(const::sqf::runtime::fileio::pathinfo pathinfo)
{
    m_file_scopes.push_back({ pathinfo, {} });
    m_visited.insert(pathinfo.physical);
}

void sqf::parser::preprocessor::impl_default::instance::pop_path(preprocessorfileinfo& preprocessorfileinfo)
{
    if (!m_file_scopes.back().conditions.empty())
    {
        log(logmessage::preprocessor::MissingEndif(preprocessorfileinfo.to_diag_info()));
        m_errflag = true;
    }
    m_file_scopes.pop_back();
}
sqf::parser::preprocessor::impl_default::impl_default(Logger& logger) : CanLog(logger)
{
    // m_macros["__DATE_ARR__"s] = { "__DATE_ARR__"s, counter_macro_callback }; // 2020,10,28,15,17,42
    // m_macros["__DATE_STR__"s] = { "__DATE_STR__"s, counter_macro_callback }; // "2020/10/28, 15:17:42"
    // m_macros["__DATE_STR_ISO8601__"s] = { "__DATE_STR_ISO8601__"s, counter_macro_callback }; // "2020-10-28T14:17:42Z"
    // m_macros["__TIME__"s] = { "__TIME__"s, counter_macro_callback }; // 15:17:42
    // m_macros["__TIME_UTC__"s] = { "__TIME_UTC__"s, counter_macro_callback }; // 14:17:42
    // m_macros["__RAND_INT8__"s] = { "__RAND_INT8__"s, counter_macro_callback };
    // m_macros["__RAND_UINT8__"s] = { "__RAND_UINT8__"s, counter_macro_callback };
    // m_macros["__RAND_INT16__"s] = { "__RAND_INT16__"s, counter_macro_callback };
    // m_macros["__RAND_UINT16__"s] = { "__RAND_UINT16__"s, counter_macro_callback };
    // m_macros["__RAND_INT32__"s] = { "__RAND_INT32__"s, counter_macro_callback };
    // m_macros["__RAND_UINT32__"s] = { "__RAND_UINT32__"s, counter_macro_callback };
    // m_macros["__RAND_INT64__"s] = { "__RAND_INT64__"s, counter_macro_callback };
    // m_macros["__RAND_UINT64__"s] = { "__RAND_UINT64__"s, counter_macro_callback };
    m_macros["__GAME_VER__"s] = { "__GAME_VER__"s, STR(SQFVM_RUNTIME_VERSION_MAJOR) "." STR(SQFVM_RUNTIME_VERSION_MINOR) "." STR(SQFVM_RUNTIME_VERSION_REVISION) };
    m_macros["__GAME_VER_MAJ__"s] = { "__GAME_VER_MAJ__"s, STR(SQFVM_RUNTIME_VERSION_MAJOR) };
    m_macros["__GAME_VER_MIN__"s] = { "__GAME_VER_MIN__"s, STR(SQFVM_RUNTIME_VERSION_MINOR) };
    m_macros["__GAME_BUILD__"s] = { "__GAME_BUILD__"s, STR(SQFVM_RUNTIME_VERSION_REVISION) };
    m_macros["__COUNTER__"s] = { "__COUNTER__"s, counter_macro_callback };
    m_macros["__COUNTER_RESET__"s] = { "__COUNTER_RESET__"s, counter_reset_macro_callback };
    m_macros["__FILE__"s] = { "__FILE__"s, file_macro_callback };
    m_macros["__FILE_NAME__"s] = { "__FILE_NAME__"s, file_name_macro_callback };
    m_macros["__FILE_SHORT__"s] = { "__FILE_SHORT__"s, file_name_macro_callback };
    m_macros["__has_include"s] = { "__has_include"s, { "PATH"s }, has_include_macro_callback };
    m_macros["__LINE__"s] = { "__LINE__"s, line_macro_callback };
    m_macros["__EXEC"s] = { "__EXEC"s, { "EXPRESSION"s }, exec_macro_callback };
    m_macros["__EVAL"s] = { "__EVAL"s, { "EXPRESSION"s }, eval_macro_callback };
    m_macros["_SQFVM"s] = { "_SQFVM"s };
    m_macros["__ARMA__"s] = { "__ARMA__"s, "1"s };
    m_macros["__ARMA3__"s] = { "__ARMA3__"s, "1"s };
    m_macros["_SQFVM_RUNTIME_VERSION_MAJOR"s] = { "_SQFVM_RUNTIME_VERSION_MAJOR"s, STR(SQFVM_RUNTIME_VERSION_MAJOR) };
    m_macros["_SQFVM_RUNTIME_VERSION_MINOR"s] = { "_SQFVM_RUNTIME_VERSION_MINOR"s, STR(SQFVM_RUNTIME_VERSION_MINOR) };
    m_macros["_SQFVM_RUNTIME_VERSION_REVISION"s] = { "_SQFVM_RUNTIME_VERSION_REVISION"s, STR(SQFVM_RUNTIME_VERSION_REVISION) };
#if defined(_DEBUG)
    m_macros["_SQFVM_DEBUG"s] = { "_DEBUG"s };
#endif

}
std::optional<std::string> sqf::parser::preprocessor::impl_default::preprocess(
    ::sqf::runtime::runtime& runtime,
    std::string_view view,
    ::sqf::runtime::fileio::pathinfo pathinfo,
    std::vector<std::string>* out_included,
    std::vector<::sqf::runtime::parser::macro>* out_macros,
    ::sqf::runtime::parser::preprocessor_options options)
{
    preprocessorfileinfo fileinfo(pathinfo);
    fileinfo.content = view;
    auto macros = m_macros;
    const auto now = options.clock ? options.clock() : std::chrono::system_clock::now();
    const auto timestamp = std::chrono::system_clock::to_time_t(now);
    const auto local = calendar_time(timestamp, false);
    const auto utc = calendar_time(timestamp, true);
    auto define = [&macros](const std::string& name, std::string value) { macros[name] = { name, std::move(value) }; };
    define("__DATE_ARR__", std::to_string(local.tm_year + 1900) + "," + std::to_string(local.tm_mon + 1) + "," + std::to_string(local.tm_mday) + "," + std::to_string(local.tm_hour) + "," + std::to_string(local.tm_min) + "," + std::to_string(local.tm_sec));
    define("__DATE_STR__", "\"" + format_calendar(local, "%Y/%m/%d, %H:%M:%S") + "\"");
    define("__DATE_STR_ISO8601__", "\"" + format_calendar(utc, "%Y-%m-%dT%H:%M:%SZ") + "\"");
    define("__TIME__", format_calendar(local, "%H:%M:%S"));
    define("__TIME_UTC__", format_calendar(utc, "%H:%M:%S"));
    define("__DAY__", std::to_string(utc.tm_mday));
    define("__MONTH__", std::to_string(utc.tm_mon + 1));
    define("__YEAR__", std::to_string(utc.tm_year + 1900));
    define("__TIMESTAMP_UTC__", std::to_string(static_cast<int64_t>(timestamp)));

    auto random_provider = options.random ? options.random : std::function<uint64_t()>([]()
    {
        static thread_local std::mt19937_64 generator(std::random_device{}());
        return generator();
    });
    for (const auto& name : { "__RAND_INT8__", "__RAND_UINT8__", "__RAND_INT16__", "__RAND_UINT16__", "__RAND_INT32__", "__RAND_UINT32__", "__RAND_INT64__", "__RAND_UINT64__" })
    {
        macros[name] = ::sqf::runtime::parser::macro(name, [random_provider](
            const ::sqf::runtime::parser::macro& macro,
            const ::sqf::runtime::diagnostics::diag_info,
            const ::sqf::runtime::fileio::pathinfo,
            const std::vector<std::string>&,
            ::sqf::runtime::runtime&) -> std::string
        {
            const auto value = random_provider();
            if (macro.name() == "__RAND_INT8__") return std::to_string(static_cast<int8_t>(value));
            if (macro.name() == "__RAND_UINT8__") return std::to_string(static_cast<uint8_t>(value));
            if (macro.name() == "__RAND_INT16__") return std::to_string(static_cast<int16_t>(value));
            if (macro.name() == "__RAND_UINT16__") return std::to_string(static_cast<uint16_t>(value));
            if (macro.name() == "__RAND_INT32__") return std::to_string(static_cast<int32_t>(value));
            if (macro.name() == "__RAND_UINT32__") return std::to_string(static_cast<uint32_t>(value));
            if (macro.name() == "__RAND_INT64__") return std::to_string(static_cast<int64_t>(value));
            return std::to_string(value);
        });
    }

    instance i(this, get_logger(), std::move(macros), options);
    auto res = i.parse_file(runtime, fileinfo);
    if (out_included)
    {
        for (auto entry : i.m_visited)
        {
            out_included->push_back(entry);
        }
    }
    if (out_macros)
    {
        for (auto entry : i.m_macros)
        {
            out_macros->push_back(entry.second);
        }
    }
    if (i.errflag())
    {
        return {};
    }
    return res;
}
