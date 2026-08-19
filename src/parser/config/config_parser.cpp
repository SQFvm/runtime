#include "config_parser.hpp"
#include "tokenizer.hpp"
#include "parser.tab.hh"

#include "../../runtime/d_array.h"
#include "../../runtime/d_string.h"
#include "../../runtime/d_scalar.h"
#include <algorithm>
#include <charconv>
#include <sstream>


#ifdef DF__SQF_CONFIG__REPORT_PROGRESS_BY_LINE
#include <iostream>
#endif // DF__SQF_CONFIG__REPORT_PROGRESS_BY_LINE



namespace err = logmessage::config;

sqf::runtime::value sqf::parser::config::parser::materialize_value(const ::sqf::parser::config::bison::astnode& node) const
{
    using astkind = ::sqf::parser::config::bison::astkind;
    using namespace std::string_literals;

    switch (node.kind)
    {
    case astkind::NUMBER_DECIMAL:
        try
        {
            return sqf::runtime::value(std::make_shared<sqf::types::d_scalar>(std::stod(std::string(node.token.contents))));
        }
        catch (const std::out_of_range&)
        {
            return sqf::runtime::value(std::make_shared<sqf::types::d_scalar>(std::nanf("")));
        }
    case astkind::NUMBER_HEXADECIMAL:
        try
        {
            auto str = std::string(node.token.contents);
            if (!str.empty() && str[0] == '$') { str = "0x"s.append(str.substr(1)); }
            return sqf::runtime::value(std::make_shared<sqf::types::d_scalar>(static_cast<int64_t>(std::stoll(str, nullptr, 16))));
        }
        catch (const std::out_of_range&)
        {
            return sqf::runtime::value(std::make_shared<sqf::types::d_scalar>(std::nanf("")));
        }
    case astkind::STRING:
        return sqf::runtime::value(std::make_shared<sqf::types::d_string>(sqf::types::d_string::from_sqf(node.token.contents)));
    case astkind::ARRAY:
    {
        std::vector<sqf::runtime::value> values;
        values.reserve(node.children.size());
        for (const auto& child : node.children) { values.emplace_back(materialize_value(child)); }
        return sqf::runtime::value(std::make_shared<sqf::types::d_array>(std::move(values)));
    }
    case astkind::IDENT:
    {
        auto name = std::string(node.token.contents);
        auto found = m_enum_values.find(name);
        if (found != m_enum_values.end())
        {
            return sqf::runtime::value(std::make_shared<sqf::types::d_scalar>(found->second));
        }
        return sqf::runtime::value(std::make_shared<sqf::types::d_string>(std::move(name)));
    }
    case astkind::ANYSTRING:
    {
        std::string text;
        for (const auto& child : node.children)
        {
            if (!text.empty()) { text.push_back(' '); }
            text.append(child.token.contents.data(), child.token.contents.size());
        }
        return sqf::runtime::value(std::make_shared<sqf::types::d_string>(std::move(text)));
    }
    case astkind::ANY:
        return sqf::runtime::value(std::make_shared<sqf::types::d_string>(std::string(node.token.contents)));
    default:
        return {};
    }
}

bool sqf::parser::config::parser::apply_to_confighost(::sqf::parser::config::bison::astnode& node, ::sqf::runtime::confighost& confighost, ::sqf::runtime::confignav parent)
{
    using namespace std::string_literals;
    // ToDo: Check if a corresponding config already exists in confighost before creating it to avoid duplicates

    switch (node.kind)
    {
        
           case ::sqf::parser::config::bison::astkind::CLASS_DEF: {
               parent.append_or_replace(node.children[0].token.contents);
           } break;
           case ::sqf::parser::config::bison::astkind::CLASS_DEF_EXT: {
               auto nav = parent.append_or_replace(node.children[0].token.contents, node.children[1].token.contents);
               if (nav.parent_inherited().empty())
               {
                   __log(err::InheritedParentNotFound({ *node.token.path, node.token.line, node.token.column }, node.children[0].token.contents, node.children[1].token.contents));
               }
           } break;
           case ::sqf::parser::config::bison::astkind::CLASS: {
               auto nav = parent.append_or_replace(node.children[0].token.contents);
               nav.clear_inherited_parent();
               for (auto& subnode : node.children[1].children)
               {
                   apply_to_confighost(subnode, confighost, nav);
               }
           } break;
           case ::sqf::parser::config::bison::astkind::CLASS_EXT: {
               auto nav = parent.append_or_replace(node.children[0].token.contents, node.children[1].token.contents);
               if (nav.parent_inherited().empty())
               {
                   __log(err::InheritedParentNotFound({ *node.token.path, node.token.line, node.token.column }, node.children[0].token.contents, node.children[1].token.contents));
               }
               for (auto& subnode : node.children[2].children)
               {
                   apply_to_confighost(subnode, confighost, nav);
               }
           } break;
           case ::sqf::parser::config::bison::astkind::DELETE_CLASS: {
               parent.delete_inherited_or_replace(node.children[0].token.contents);
           } break;
           case ::sqf::parser::config::bison::astkind::FIELD: {
               auto nav = parent.append_or_replace(node.children[0].token.contents);
               nav.value(materialize_value(node.children[1]));
           } break;
           case ::sqf::parser::config::bison::astkind::FIELD_ARRAY: {
               auto nav = parent.append_or_replace(node.children[0].token.contents);
               nav.value(materialize_value(node.children[1]));
           } break;
           case ::sqf::parser::config::bison::astkind::FIELD_ARRAY_APPEND: {
               auto nav = parent.append_or_replace(node.children[0].token.contents);
               nav.value(materialize_value(node.children[1]));

               auto parent_inherited = nav.parent_logical().parent_inherited();
               auto inherited_value_field = parent_inherited / std::string(node.children[0].token.contents.data(), node.children[0].token.contents.length());
               if (!inherited_value_field.empty())
               {
                   auto self = nav->value.data_try<sqf::types::d_array>();
                   auto inherited = inherited_value_field->value.data_try<sqf::types::d_array>();
                   if (self.get() && inherited.get())
                   {
                       self->insert(self->begin(), inherited->begin(), inherited->end());
                   }
               }
           } break;
           case ::sqf::parser::config::bison::astkind::ENUM: {
               int64_t next = 0;
               for (const auto& item : node.children)
               {
                   if (!item.children.empty())
                   {
                       auto explicit_value = materialize_value(item.children.front()).data_try<sqf::types::d_scalar>();
                       if (explicit_value) { next = static_cast<int64_t>(explicit_value->value()); }
                   }
                   m_enum_values[std::string(item.token.contents)] = next++;
               }
           } break;

           case ::sqf::parser::config::bison::astkind::NUMBER_DECIMAL:
           case ::sqf::parser::config::bison::astkind::NUMBER_HEXADECIMAL:
           case ::sqf::parser::config::bison::astkind::STRING:
           case ::sqf::parser::config::bison::astkind::ARRAY:
           case ::sqf::parser::config::bison::astkind::ANYSTRING:
           case ::sqf::parser::config::bison::astkind::IDENT:
           case ::sqf::parser::config::bison::astkind::ANY:
           case ::sqf::parser::config::bison::astkind::ENUM_VALUE:
               parent.value(materialize_value(node));
               break;
           case ::sqf::parser::config::bison::astkind::STATEMENTS:
           case ::sqf::parser::config::bison::astkind::ENDOFFILE:
           case ::sqf::parser::config::bison::astkind::INVALID:
           case ::sqf::parser::config::bison::astkind::__TOKEN:
           case ::sqf::parser::config::bison::astkind::NA:
        default:
        for (auto& subnode : node.children)
        {
            apply_to_confighost(subnode, confighost, parent);
        }
        break;
    }
    return true;
}


bool sqf::parser::config::parser::check_syntax(std::string contents, ::sqf::runtime::fileio::pathinfo pathinfo)
{
    tokenizer t(contents.begin(), contents.end(), pathinfo.physical);
    ::sqf::parser::config::bison::astnode res;
    ::sqf::parser::config::bison::parser p(t, res, *this);
    bool success = p.parse() == 0;
    return success;
}

bool sqf::parser::config::parser::parse(::sqf::runtime::confighost& target, std::string contents, ::sqf::runtime::fileio::pathinfo pathinfo)
{
    m_enum_values.clear();
    tokenizer t(contents.begin(), contents.end(), pathinfo.physical);
    ::sqf::parser::config::bison::astnode res;
    ::sqf::parser::config::bison::parser p(t, res, *this);
    // p.set_debug_level(1);
    bool success = p.parse() == 0;
    if (!success)
    {
        return {};
    }
    std::vector<::sqf::runtime::instruction::sptr> vec;
    auto root = target.root();
    return apply_to_confighost(res, target, root);
}
