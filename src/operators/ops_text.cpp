#include "ops_text.h"
#include "../runtime/value.h"
#include "../runtime/logging.h"
#include "../runtime/runtime.h"

#include "../runtime/d_string.h"
#include "../runtime/d_array.h"
#include "d_text.h"

#include <cctype>
#include <limits>

namespace err = logmessage::runtime;
using namespace sqf::runtime;
using namespace sqf::types;
using namespace std::string_literals;

namespace
{
    value composetext_array(runtime& runtime, value::cref right)
    {
        auto r = right.data<d_array>();
        std::stringstream sstream;
        for (auto& it : *r)
        {
            sstream << it.data<d_string, std::string>();
        }
        return std::make_shared<d_text>(sstream.str());
    }
    value linebreak_(runtime& runtime)
    {
        return std::make_shared<d_text>("\r\n"s);
    }
    value parsetext_string(runtime& runtime, value::cref right)
    {
        return std::make_shared<d_text>(right.data<d_string, std::string>());
    }
    value text_string(runtime& runtime, value::cref right)
    {
        return std::make_shared<d_text>(right.data<d_string, std::string>());
    }
    value formattext_array(runtime& runtime, value::cref right)
    {
        auto args = right.data<d_array>();
        if (args->empty() || !args->at(0).is<t_string>()) return std::make_shared<d_text>(""s);
        const auto format = args->at(0).data<d_string, std::string>();
        std::stringstream output;
        for (size_t i = 0; i < format.size();)
        {
            if (format[i] != '%' || i + 1 >= format.size() || !std::isdigit(static_cast<unsigned char>(format[i + 1])))
            {
                output << format[i++];
                continue;
            }
            size_t end = i + 1;
            while (end < format.size() && std::isdigit(static_cast<unsigned char>(format[end]))) ++end;
            size_t index = 0;
            bool index_in_range = true;
            for (size_t digit_pos = i + 1; digit_pos < end; ++digit_pos)
            {
                const auto digit = static_cast<size_t>(format[digit_pos] - '0');
                if (index > (std::numeric_limits<size_t>::max() - digit) / 10)
                {
                    index_in_range = false;
                    break;
                }
                index = index * 10 + digit;
            }
            if (index_in_range && index < args->size())
            {
                const auto& argument = args->at(index);
                if (argument.is<t_string>()) output << argument.data<d_string, std::string>();
                else if (!argument.empty()) output << argument.data()->to_string();
            }
            i = end;
        }
        return std::make_shared<d_text>(output.str());
    }
}
void sqf::operators::ops_text(sqf::runtime::runtime& runtime)
{
    using namespace sqf::runtime::sqfop;

    runtime.register_sqfop(unary("composeText", t_array(), "Creates a structured text containing a line break.", composetext_array));
    runtime.register_sqfop(nular("lineBreak", "Creates a structured text containing a line break.", linebreak_));
    runtime.register_sqfop(unary("parseText", t_string(), "Creates a structured text by parsing the given XML description.", parsetext_string));
    runtime.register_sqfop(unary("text", t_string(), "Creates a structured text containing the given plain text if argument is String.", text_string));
    runtime.register_sqfop(unary("formatText", t_array(), "Creates structured text using numbered format placeholders.", formattext_array));
}
