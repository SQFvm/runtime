#pragma once
#include "../../runtime/parser/preprocessor.h"
#include "../../runtime/logging.h"
#include "../../runtime/diagnostics/diag_info.h"
#include "../../runtime/fileio.h"

#include <string>
#include <vector>
#include <unordered_map>
#include <unordered_set>
#include <optional>


namespace sqf::parser::preprocessor
{
    class impl_default : public ::sqf::runtime::parser::preprocessor, public CanLog
    {
    public:
        struct macro_resolved_data
        {
            size_t line;
            size_t column;
            size_t offset;
        };

        using macro_resolved_callback = std::function<void(macro_resolved_data, macro_resolved_data,
            size_t, size_t, ::sqf::runtime::runtime&, context&, context&,
            const ::sqf::runtime::parser::macro&, const std::unordered_map<std::string, std::string>&)>;
        using file_included_callback = std::function<void(context&, context&)>;

        void macro_resolved(macro_resolved_callback callback) { m_macro_resolved = std::move(callback); }
        void file_included(file_included_callback callback) { m_file_included = std::move(callback); }

        class preprocessorfileinfo
        {
        private:
            size_t last_col;
            char string_quote;
            bool doubled_quote_pending;
            bool is_in_block_comment;
            bool malformed_input;
            // Handles correct progression of line, col and off
            char _next()
            {
                if (off >= content.length())
                {
                    return '\0';
                }
                char c = content[off++];
                switch (c)
                {
                case '\n':
                    line++;
                    last_col = col;
                    col = 0;
                    return c;
                case '\r':
                    return _next();
                default:
                    col++;
                    return c;
                }
            }
        public:
            preprocessorfileinfo(::sqf::runtime::fileio::pathinfo pinf)
                : pathinf(pinf)
            {
                last_col = 0;
                string_quote = '\0';
                doubled_quote_pending = false;
                is_in_block_comment = false;
                malformed_input = false;
            }
            preprocessorfileinfo(::sqf::runtime::diagnostics::diag_info dinf)
                : pathinf(dinf.path)
            {
                last_col = 0;
                string_quote = '\0';
                doubled_quote_pending = false;
                is_in_block_comment = false;
                malformed_input = false;
            }
            std::string content;
            size_t off = 0;
            size_t line = 1;
            size_t col = 0;
            ::sqf::runtime::fileio::pathinfo pathinf;
            // Returns the next character.
            // Will not take into account to skip eg. comments or simmilar things!
            char peek(size_t len = 0)
            {
                if (off + len >= content.length())
                {
                    return '\0';
                }
                return content[off + len];
            }
            // Will return the next character in the file.
            // Comments will be skipped automatically.
            char next()
            {
                char c = _next();
                if (string_quote == '\0' && (c == '/' || is_in_block_comment))
                {
                    if (c == '\n')
                    {
                        return c;
                    }
                    auto pc = peek();
                    if (is_in_block_comment && c == '*' && pc == '/')
                    {
                        _next();
                        is_in_block_comment = false;
                        c = next();
                        return c;
                    }
                    else if (pc == '*' || is_in_block_comment)
                    {
                        if (!is_in_block_comment)
                        {
                            _next();
                        }
                        is_in_block_comment = true;
                        while ((c = _next()) != '\0')
                        {
                            if (c == '\n')
                            {
                                break;
                            }
                            else if (c == '*' && peek() == '/')
                            {
                                _next();
                                is_in_block_comment = false;
                                c = next();
                                break;
                            }
                        }
                        if (c == '\0' && is_in_block_comment) { malformed_input = true; }
                    }
                    else if (pc == '/')
                    {
                        while ((c = _next()) != '\0' && c != '\n');
                    }
                }
                if (c == '\\')
                {
                    auto pc1 = peek(0);
                    auto pc2 = peek(1);
                    if ((pc1 == '\r' && pc2 == '\n') || pc1 == '\n')
                    {
                        _next();
                        return next();
                    }
                }
                if ((c == '"' || c == '\'') && doubled_quote_pending)
                {
                    doubled_quote_pending = false;
                }
                else if ((c == '"' || c == '\'') && string_quote == '\0')
                {
                    string_quote = c;
                }
                else if (c == string_quote)
                {
                    if (peek() == c) { doubled_quote_pending = true; }
                    else { string_quote = '\0'; }
                }
                return c;
            }

            std::string get_word()
            {
                char c;
                size_t off_start = off;
                size_t off_end = off;
                while (
                    (c = next()) != '\0' && (
                        (c >= 'A' && c <= 'Z') ||
                        (c >= 'a' && c <= 'z') ||
                        (c >= '0' && c <= '9') ||
                        c == '_'
                        ))
                {
                    off_end = off;
                }
                move_back();
                return content.substr(off_start, off_end - off_start);
            }

            std::string get_line(bool catchEscapedNewLine)
            {
                char c;
                size_t off_start = off;
                bool escaped = false;
                bool exit = false;
                if (catchEscapedNewLine)
                {
                    std::string outputString;
                    outputString.reserve(64);
                    while (!exit && (c = next()) != '\0')
                    {
                        switch (c)
                        {
                        case '\\':
                            escaped = true;
                            break;
                        case '\n':
                            if (!escaped)
                            {
                                exit = true;
                            }
                            escaped = false;
                            break;
                        default:
                            if (escaped)
                            {
                                outputString.push_back('\\');
                                escaped = false;
                            }
                            outputString.push_back(c);
                            break;
                        }
                    }
                    outputString.shrink_to_fit();
                    return outputString;
                }
                else
                {
                    while ((c = next()) != '\0' && c != '\n') {}
                }
                return content.substr(off_start, off - off_start);
            }
            // Moves one character backwards and updates
            // porgression of line, col and off according
            // col will only be tracked for one line!
            // Not supposed to be used more then once!
            void move_back()
            {
                if (off == 0)
                {
                    return;
                }
                char c = content[--off];
                switch (c)
                {
                case '\n':
                    line--;
                    col = last_col;
                    break;
                case '\r':
                    move_back();
                    break;
                default:
                    col--;
                    break;
                }
            }
            ::sqf::runtime::diagnostics::diag_info to_diag_info() const { return { line, col, off, pathinf, {} }; }
            ::sqf::runtime::fileio::pathinfo to_pathinfo() const { return pathinf; }
            operator ::sqf::runtime::diagnostics::diag_info() const { return to_diag_info(); }
            operator ::sqf::runtime::fileio::pathinfo() const { return pathinf; }
            bool malformed() const { return malformed_input; }
            context callback_context() const { return {content, off, line, col, pathinf}; }
        };
    private:
        std::unordered_map<std::string, ::sqf::runtime::parser::macro> m_macros;
        std::unordered_map<std::string, ::sqf::runtime::parser::pragma> m_pragmas;
        macro_resolved_callback m_macro_resolved;
        file_included_callback m_file_included;
        struct condition_scope
        {
            bool allow_write;
            ::sqf::runtime::diagnostics::diag_info info_if;
            ::sqf::runtime::diagnostics::diag_info info_else;
        };
        struct file_scope
        {
            ::sqf::runtime::fileio::pathinfo path;
            std::vector<condition_scope> conditions;
        };
        class instance : public CanLog
        {
        public:
            instance(impl_default* owner, Logger& logger, std::unordered_map<std::string, ::sqf::runtime::parser::macro> macros, ::sqf::runtime::parser::preprocessor_options options) : CanLog(logger), m_owner(owner), m_macros(std::move(macros)), m_options(options)
            {
                if (m_options.dialect != ::sqf::runtime::parser::preprocessor_dialect::config)
                {
                    m_macros.erase("__EXEC");
                    m_macros.erase("__EVAL");
                }
            };
            std::vector<file_scope> m_file_scopes;
            std::unordered_set<std::string> m_visited;
            bool m_errflag = false;
            impl_default* m_owner;
            std::unordered_map<std::string, ::sqf::runtime::parser::macro> m_macros;
            ::sqf::runtime::parser::preprocessor_options m_options;

            void replace_stringify(
                ::sqf::runtime::runtime& runtime,
                preprocessorfileinfo& local_fileinfo,
                preprocessorfileinfo& original_fileinfo,
                const ::sqf::runtime::parser::macro& m,
                std::vector<std::string>& params,
                std::stringstream& sstream,
                const std::unordered_map<std::string, std::string>& param_map);

            void replace_concat(
                ::sqf::runtime::runtime& runtime,
                preprocessorfileinfo& local_fileinfo,
                preprocessorfileinfo& original_fileinfo,
                const ::sqf::runtime::parser::macro& m,
                std::vector<std::string>& params,
                std::stringstream& sstream,
                const std::unordered_map<std::string, std::string>& param_map);

            std::string handle_macro(
                ::sqf::runtime::runtime& runtime,
                preprocessorfileinfo& local_fileinfo,
                preprocessorfileinfo& original_fileinfo,
                const ::sqf::runtime::parser::macro& m,
                const std::unordered_map<std::string, std::string>& param_map);

            std::string replace(
                ::sqf::runtime::runtime& runtime,
                preprocessorfileinfo& fileinfo,
                const ::sqf::runtime::parser::macro& m,
                std::vector<std::string>& params);

            std::string handle_arg(
                ::sqf::runtime::runtime& runtime,
                preprocessorfileinfo& local_fileinfo,
                preprocessorfileinfo& original_fileinfo,
                size_t endindex,
                const std::unordered_map<std::string, std::string>& param_map);

            std::string parse_ppinstruction(::sqf::runtime::runtime& runtime, preprocessorfileinfo& fileinfo);

            bool write_macro(::sqf::runtime::runtime& runtime, preprocessorfileinfo& fileinfo,
                const ::sqf::runtime::parser::macro& macro, macro_resolved_data start, std::stringstream& output);

            std::string parse_file(::sqf::runtime::runtime& runtime, preprocessorfileinfo& fileinfo);

            size_t replace_find_wordend(::sqf::runtime::runtime& runtime, preprocessorfileinfo fileinfo);

            void replace_skip(::sqf::runtime::runtime& runtime, preprocessorfileinfo& fileinfo, std::stringstream& sstream);

            bool allow_write() const { return m_file_scopes.back().conditions.empty() || m_file_scopes.back().conditions.back().allow_write; }
            bool errflag() { return m_errflag; }
            file_scope& current_file_scope() { return m_file_scopes.back(); }
            void push_path(const ::sqf::runtime::fileio::pathinfo pathinfo);
            void pop_path(preprocessorfileinfo& preprocessorfileinfo);

            std::optional<::sqf::runtime::parser::macro> try_get_macro(const std::string macro_name) const
            {
                auto res = m_macros.find(macro_name);
                if (res == m_macros.end())
                {
                    return {};
                }
                return res->second;
            }
        };
    public:
        impl_default(Logger& logger);

        std::optional<std::string> preprocess(
            ::sqf::runtime::runtime& runtime,
            std::string_view view,
            ::sqf::runtime::fileio::pathinfo pathinfo,
            std::vector<std::string>* out_included,
            std::vector<::sqf::runtime::parser::macro>* out_macros,
            ::sqf::runtime::parser::preprocessor_options options = {});

        virtual void push_back(::sqf::runtime::parser::macro m) override { m_macros[std::string(m.name())] = m; };
        virtual void push_back(::sqf::runtime::parser::pragma p) override { m_pragmas[std::string(p.name())] = p; };
        virtual ~impl_default() override { }
        virtual std::optional<std::string> preprocess(::sqf::runtime::runtime& runtime, std::string_view view, ::sqf::runtime::fileio::pathinfo pathinfo, ::sqf::runtime::parser::preprocessor_options options = {}) override
        { return preprocess(runtime, view, pathinfo, nullptr, nullptr, options); }

        std::optional<::sqf::runtime::parser::macro> try_get_macro(const std::string macro_name) const
        {
            auto res = m_macros.find(macro_name);
            if (res == m_macros.end())
            {
                return {};
            }
            return res->second;
        }
        std::optional<::sqf::runtime::parser::pragma> try_get_pragma(const std::string name) const
        {
            auto res = m_pragmas.find(name);
            if (res == m_pragmas.end())
            {
                return {};
            }
            return res->second;
        }
    };
}
