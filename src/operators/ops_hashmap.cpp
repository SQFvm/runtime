#include "ops_hashmap.h"
#include "../runtime/value.h"
#include "../runtime/logging.h"
#include "../runtime/runtime.h"
#include "../runtime/sqfop.h"
#include "../runtime/util.h"

#include "../runtime/d_string.h"
#include "../runtime/d_scalar.h"
#include "../runtime/d_boolean.h"
#include "../runtime/d_array.h"

#include <array>



namespace err = logmessage::runtime;
using namespace sqf::runtime;
using namespace sqf::types;

namespace
{
    value copy_hashmap_key(value::cref key)
    {
        if (key.is<t_array>())
        {
            return key.data<d_array>()->copy_deep();
        }
        return key;
    }

    value createhashmap_(runtime& runtime)
    {
        return std::make_shared<d_hashmap>();
    }
    value createhashmapfromarray_array(runtime& runtime, value::cref right)
    {
        std::unordered_map<sqf::runtime::value, sqf::runtime::value> hashmap;
        auto arr = right.data<d_array>();
        for (size_t i = 0; i < arr->size(); i++)
        {
            auto& it = arr->at(i);
            if (it.is<t_array>())
            {
                auto subArr = it.data<d_array>();
                if (subArr->size() == 2)
                {
                    auto& key = subArr->at(0);
                    auto& value = subArr->at(1);
                    // ToDo: Check key-type matches
                    hashmap[copy_hashmap_key(key)] = value;
                }
                else
                {
                    runtime.__logmsg(err::ExpectedArraySizeMissmatch(
                        runtime.context_active().current_frame().diag_info_from_position(),
                        2,
                        2,
                        subArr->size()));
                }
            }
            else
            {
                runtime.__logmsg(err::ExpectedArrayTypeMissmatch(
                    runtime.context_active().current_frame().diag_info_from_position(),
                    i,
                    t_array(),
                    it.type()));
            }
        }
        return std::make_shared<d_hashmap>(hashmap);
    }
    value createhashmapfromarray_array_array(runtime& runtime, value::cref left, value::cref right)
    {
        std::unordered_map<sqf::runtime::value, sqf::runtime::value> hashmap;
        auto keys = left.data<d_array>();
        auto values = right.data<d_array>();
        for (size_t i = 0; i < keys->size(); ++i)
            hashmap[copy_hashmap_key(keys->at(i))] = i < values->size() ? values->at(i) : value{};
        return std::make_shared<d_hashmap>(hashmap);
    }
    value set_hashmap_array(runtime& runtime, value::cref left, value::cref right)
    {
        auto data = left.data<d_hashmap>();
        auto arr = right.data<d_array>();
        if (arr->size() == 2)
        {
            auto& key = arr->at(0);
            auto& value = arr->at(1);
            // ToDo: Check key-type matches
            data->map()[key] = value;
        }
        else
        {
            runtime.__logmsg(err::ExpectedArraySizeMissmatch(
                runtime.context_active().current_frame().diag_info_from_position(),
                2,
                2,
                arr->size()));
        }
        return {};
    }
    value get_hashmap_any(runtime& runtime, value::cref left, value::cref right)
    {
        auto data = left.data<d_hashmap>();
        auto res = data->map().find(right);
        if (res != data->map().end())
        {
            return res->second;
        }
        else
        {
            // ToDo: Log warning about key not found
        }
        return {};
    }
    value deleteat_hashmap_any(runtime& runtime, value::cref left, value::cref right)
    {
        auto data = left.data<d_hashmap>();
        auto res = data->map().find(right);
        if (res != data->map().end())
        {
            auto val = *res;
            data->map().erase(right);
            return val.second;
        }
        else
        {
            // ToDo: Log warning about key not found
        }
        return {};
    }
    value in_any_hashmap(runtime& runtime, value::cref left, value::cref right)
    {
        auto data = right.data<d_hashmap>();
        return data->map().find(left) != data->map().end();
    }
    value count_hashmap(runtime& runtime, value::cref right)
    {
        return right.data<d_hashmap>()->map().size();
    }
    value keys_hashmap(runtime& runtime, value::cref right)
    {
        std::vector<value> keys;
        auto data = right.data<d_hashmap>();
        for (auto& it : data->map())
        {
            keys.push_back(it.first);
        }
        return std::make_shared<d_array>(keys);
    }
    value values_hashmap(runtime& runtime, value::cref right)
    {
        std::vector<value> values;
        auto data = right.data<d_hashmap>();
        values.reserve(data->map().size());
        for (const auto& it : data->map())
            values.push_back(it.second);
        return std::make_shared<d_array>(values);
    }
    value getordefault_hashmap_array(runtime& runtime, value::cref left, value::cref right)
    {
        auto args = right.data<d_array>();
        if (args->size() < 1 || args->size() > 3)
        {
            runtime.__logmsg(err::ExpectedArraySizeMissmatch(runtime.context_active().current_frame().diag_info_from_position(), 1, 3, args->size()));
            return {};
        }
        if (args->size() == 3 && !args->at(2).is<t_boolean>())
        {
            runtime.__logmsg(err::ExpectedArrayTypeMissmatch(runtime.context_active().current_frame().diag_info_from_position(), 2, t_boolean(), args->at(2).type()));
            return {};
        }
        auto map = left.data<d_hashmap>();
        const auto& key = args->at(0);
        const auto found = map->map().find(key);
        if (found != map->map().end())
            return found->second;

        const value default_value = args->size() >= 2 ? args->at(1) : value{};
        if (args->size() == 3 && args->at(2).data_try<d_boolean, bool>(false))
            map->map()[key] = default_value;
        return default_value;
    }
    value merge_hashmap_hashmap(runtime& runtime, value::cref left, value::cref right)
    {
        auto target = left.data<d_hashmap>();
        for (const auto& pair : right.data<d_hashmap>()->map())
            target->map().emplace(pair);
        return {};
    }
    value merge_hashmap_array(runtime& runtime, value::cref left, value::cref right)
    {
        auto args = right.data<d_array>();
        if (args->size() < 1 || args->size() > 2 || !args->at(0).is<t_hashmap>())
        {
            runtime.__logmsg(err::ExpectedArraySizeMissmatch(runtime.context_active().current_frame().diag_info_from_position(), 1, 2, args->size()));
            return {};
        }
        if (args->size() == 2 && !args->at(1).is<t_boolean>())
        {
            runtime.__logmsg(err::ExpectedArrayTypeMissmatch(runtime.context_active().current_frame().diag_info_from_position(), 1, t_boolean(), args->at(1).type()));
            return {};
        }
        const bool overwrite = args->size() == 2 && args->at(1).data_try<d_boolean, bool>(false);
        auto target = left.data<d_hashmap>();
        for (const auto& pair : args->at(0).data<d_hashmap>()->map())
        {
            if (overwrite)
                target->map()[pair.first] = pair.second;
            else
                target->map().emplace(pair);
        }
        return {};
    }
    value toarray_hashmap(runtime& runtime, value::cref right)
    {
        std::vector<value> keys;
        std::vector<value> values;
        const auto map = right.data<d_hashmap>();
        keys.reserve(map->map().size());
        values.reserve(map->map().size());
        for (const auto& pair : map->map())
        {
            keys.push_back(pair.first);
            values.push_back(pair.second);
        }
        return std::vector<value>{ std::make_shared<d_array>(keys), std::make_shared<d_array>(values) };
    }
    value toarray_hashmap_boolean(runtime& runtime, value::cref left, value::cref right)
    {
        if (right.data<d_boolean, bool>())
            return toarray_hashmap(runtime, left);
        std::vector<value> pairs;
        const auto map = left.data<d_hashmap>();
        pairs.reserve(map->map().size());
        for (const auto& pair : map->map())
            pairs.emplace_back(std::make_shared<d_array>(std::vector<value>{ pair.first, pair.second }));
        return pairs;
    }
    value plus_hashmap(runtime& runtime, value::cref right)
    {
        std::unordered_map<sqf::runtime::value, sqf::runtime::value> hashmap = right.data<d_hashmap>()->map();
        return std::make_shared<d_hashmap>(hashmap);
    }
}

void sqf::operators::ops_hashmap(::sqf::runtime::runtime& runtime)
{
    using namespace sqf::runtime::sqfop;
    runtime.register_sqfop(nular("createHashMap", "Creates a hashmap.", createhashmap_));
    runtime.register_sqfop(unary("createHashMapFromArray", t_array(), "Creates a hashmap from an key-value pair array ([[key, value], ...]).", createhashmapfromarray_array));
    runtime.register_sqfop(binary(4, "createHashMapFromArray", t_array(), t_array(), "Creates a hashmap by pairing keys from the left array with values from the right array.", createhashmapfromarray_array_array));
    runtime.register_sqfop(binary(4, "set", t_hashmap(), t_array(), "Assigns a value to a hashmap.", set_hashmap_array));
    runtime.register_sqfop(binary(4, "get", t_hashmap(), t_any(), "Receives a value from a hashmap.", get_hashmap_any));
    runtime.register_sqfop(binary(4, "deleteAt", t_hashmap(), t_any(), "Removes a key-value pair from a hashmap.", deleteat_hashmap_any));
    runtime.register_sqfop(binary(4, "in", t_any(), t_hashmap(), "Checks if a given key is inside a value.", in_any_hashmap));
    runtime.register_sqfop(unary("count", t_hashmap(), "Returns the number of elements inside a hashmap.", count_hashmap));
    runtime.register_sqfop(unary("keys", t_hashmap(), "Returns the keys of a hashmap.", keys_hashmap));
    runtime.register_sqfop(unary("values", t_hashmap(), "Returns the values of a hashmap.", values_hashmap));
    runtime.register_sqfop(binary(4, "getOrDefault", t_hashmap(), t_array(), "Returns the value for a key, or an optional default value.", getordefault_hashmap_array));
    runtime.register_sqfop(binary(4, "merge", t_hashmap(), t_hashmap(), "Merges a hashmap without overwriting existing keys.", merge_hashmap_hashmap));
    runtime.register_sqfop(binary(4, "merge", t_hashmap(), t_array(), "Merges a hashmap with an optional overwrite flag.", merge_hashmap_array));
    runtime.register_sqfop(unary("toArray", t_hashmap(), "Returns parallel arrays of hashmap keys and values.", toarray_hashmap));
    runtime.register_sqfop(binary(4, "toArray", t_hashmap(), t_boolean(), "Converts a hashmap to parallel arrays or key-value pairs.", toarray_hashmap_boolean));
    runtime.register_sqfop(unary("+", t_hashmap(), "Returns a copy of the hashmap.", plus_hashmap));
}
