#include "ops_events.h"

#include "d_group.h"
#include "d_object.h"
#include "../runtime/d_array.h"
#include "../runtime/d_code.h"
#include "../runtime/d_scalar.h"
#include "../runtime/d_string.h"
#include "../runtime/parser/sqf.h"
#include "../runtime/runtime.h"
#include "../runtime/sqfop.h"

#include <algorithm>
#include <array>
#include <cctype>
#include <cstdint>
#include <sstream>
#include <string>
#include <unordered_map>
#include <utility>
#include <vector>

using namespace sqf::runtime;
using namespace sqf::runtime::sqfop;
using namespace sqf::types;

namespace
{
    std::string lower(std::string text)
    {
        std::transform(text.begin(), text.end(), text.begin(), [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        return text;
    }

    std::string pointer_key(const void* pointer)
    {
        std::ostringstream stream;
        stream << reinterpret_cast<std::uintptr_t>(pointer);
        return stream.str();
    }

    std::string target_key(const std::string& family, value::cref target)
    {
        const void* identity = target.data().get();
        if (target.is<t_object>()) identity = target.data<d_object>()->value().get();
        else if (target.is<t_group>()) identity = target.data<d_group>()->value().get();
        return lower(family) + ":" + std::string(target.type().to_string()) + ":" + pointer_key(identity);
    }

    std::string control_target_key(value::cref target) { return target_key("control", target); }

    std::string global_key(const std::string& family) { return lower(family); }

    struct event_handler
    {
        size_t id;
        std::string target;
        std::string event;
        instruction_set code;
        value arguments;
        bool arguments_are_this;
    };

    class event_storage final : public runtime::datastorage
    {
        std::vector<event_handler> m_handlers;
        std::unordered_map<std::string, size_t> m_next_ids;
        std::vector<std::pair<std::string, std::string>> m_known_events;

        static std::string bucket(const std::string& target, const std::string& event)
        {
            return target + "\n" + lower(event);
        }

    public:
        size_t add(std::string target, std::string event, instruction_set code, value arguments = {}, bool arguments_are_this = false)
        {
            const auto event_bucket = bucket(target, event);
            const auto id = m_next_ids[event_bucket]++;
            const auto known = std::find_if(m_known_events.begin(), m_known_events.end(), [&](const auto& item)
            {
                return item.first == target && lower(item.second) == lower(event);
            });
            if (known == m_known_events.end())
                m_known_events.emplace_back(target, event);
            m_handlers.push_back({ id, std::move(target), std::move(event), std::move(code), std::move(arguments), arguments_are_this });
            return id;
        }

        void remove(const std::string& target, const std::string& event, size_t id)
        {
            const auto normalized_event = lower(event);
            m_handlers.erase(std::remove_if(m_handlers.begin(), m_handlers.end(), [&](const event_handler& handler)
            {
                return handler.target == target && lower(handler.event) == normalized_event && handler.id == id;
            }), m_handlers.end());
        }

        void remove_all(const std::string& target, const std::string& event, bool reset_id = false)
        {
            const auto normalized_event = lower(event);
            m_handlers.erase(std::remove_if(m_handlers.begin(), m_handlers.end(), [&](const event_handler& handler)
            {
                return handler.target == target && lower(handler.event) == normalized_event;
            }), m_handlers.end());
            if (reset_id) m_next_ids[bucket(target, normalized_event)] = 0;
        }

        std::vector<event_handler> matching(const std::string& target, const std::string& event) const
        {
            const auto normalized_event = lower(event);
            std::vector<event_handler> result;
            for (const auto& handler : m_handlers)
                if (handler.target == target && lower(handler.event) == normalized_event) result.push_back(handler);
            return result;
        }

        const std::vector<std::pair<std::string, std::string>>& known_events() const { return m_known_events; }
    };

    bool compile_handler(runtime& runtime, value::cref source, instruction_set& code)
    {
        if (source.is<t_code>())
        {
            code = source.data<d_code, instruction_set>();
            return true;
        }
        if (!source.is<t_string>()) return false;
        const auto parsed = runtime.parser_sqf().parse(runtime, source.data<d_string, std::string>(),
            runtime.context_active().current_frame().diag_info_from_position().path);
        if (!parsed.has_value()) return false;
        code = *parsed;
        return true;
    }

    bool parse_standard_spec(runtime& runtime, value::cref spec, std::string& event, instruction_set& code, value& arguments)
    {
        if (!spec.is<t_array>()) return false;
        const auto array = spec.data<d_array>();
        if (array->size() < 2 || !array->at(0).is<t_string>()) return false;
        event = array->at(0).data<d_string, std::string>();
        arguments = array->size() > 2 ? array->at(2) : value(std::vector<value>{});
        return compile_handler(runtime, array->at(1), code);
    }

    value add_standard(runtime& runtime, const std::string& target, value::cref spec)
    {
        std::string event;
        instruction_set code;
        value arguments;
        if (!parse_standard_spec(runtime, spec, event, code, arguments)) return -1;
        return static_cast<float>(runtime.storage<event_storage>().add(target, event, std::move(code), arguments));
    }

    value remove_standard(runtime& runtime, const std::string& target, value::cref spec)
    {
        if (!spec.is<t_array>()) return {};
        const auto array = spec.data<d_array>();
        if (array->size() != 2 || !array->at(0).is<t_string>() || !array->at(1).is<t_scalar>()) return {};
        runtime.storage<event_storage>().remove(target, array->at(0).data<d_string, std::string>(),
            static_cast<size_t>(array->at(1).data<d_scalar, float>()));
        return {};
    }

    value set_standard(runtime& runtime, const std::string& target, value::cref spec)
    {
        if (!spec.is<t_array>()) return {};
        const auto array = spec.data<d_array>();
        if (array->size() < 2 || !array->at(0).is<t_string>()) return {};
        const auto event = array->at(0).data<d_string, std::string>();
        runtime.storage<event_storage>().remove_all(target, event, true);
        if (array->at(1).is<t_string>() && array->at(1).data<d_string, std::string>().empty()) return {};
        instruction_set code;
        value arguments;
        std::string parsed_event;
        if (parse_standard_spec(runtime, spec, parsed_event, code, arguments) && !code.empty())
            runtime.storage<event_storage>().add(target, parsed_event, std::move(code), arguments);
        return {};
    }

    value add_basic(runtime& runtime, value::cref target, value::cref spec) { return add_standard(runtime, target_key("basic", target), spec); }
    value remove_basic(runtime& runtime, value::cref target, value::cref spec) { return remove_standard(runtime, target_key("basic", target), spec); }
    value remove_all_basic(runtime& runtime, value::cref target, value::cref event)
    {
        runtime.storage<event_storage>().remove_all(target_key("basic", target), event.data<d_string, std::string>());
        return {};
    }

    value add_mp(runtime& runtime, value::cref target, value::cref spec) { return add_standard(runtime, target_key("mp", target), spec); }
    value remove_mp(runtime& runtime, value::cref target, value::cref spec) { return remove_standard(runtime, target_key("mp", target), spec); }
    value remove_all_mp(runtime& runtime, value::cref target, value::cref event)
    {
        runtime.storage<event_storage>().remove_all(target_key("mp", target), event.data<d_string, std::string>());
        return {};
    }

    value add_mission(runtime& runtime, value::cref spec) { return add_standard(runtime, global_key("mission"), spec); }
    value add_music(runtime& runtime, value::cref spec) { return add_standard(runtime, global_key("music"), spec); }
    value add_3den(runtime& runtime, value::cref spec) { return add_standard(runtime, global_key("3den"), spec); }

    value add_user_action(runtime& runtime, value::cref spec)
    {
        if (!spec.is<t_array>()) return -1;
        const auto array = spec.data<d_array>();
        if (array->size() != 3 || !array->at(0).is<t_string>() || !array->at(1).is<t_string>()) return -1;
        instruction_set code;
        if (!compile_handler(runtime, array->at(2), code)) return -1;
        const auto key = global_key("useraction:" + array->at(0).data<d_string, std::string>());
        return static_cast<float>(runtime.storage<event_storage>().add(key, array->at(1).data<d_string, std::string>(), std::move(code)));
    }

    value remove_user_action(runtime& runtime, value::cref spec)
    {
        if (!spec.is<t_array>()) return {};
        const auto array = spec.data<d_array>();
        if (array->size() != 3 || !array->at(0).is<t_string>() || !array->at(1).is<t_string>() || !array->at(2).is<t_scalar>()) return {};
        runtime.storage<event_storage>().remove(global_key("useraction:" + array->at(0).data<d_string, std::string>()),
            array->at(1).data<d_string, std::string>(), static_cast<size_t>(array->at(2).data<d_scalar, float>()));
        return {};
    }

    value remove_all_user_actions(runtime& runtime, value::cref spec)
    {
        if (!spec.is<t_array>()) return {};
        const auto array = spec.data<d_array>();
        if (array->size() != 2 || !array->at(0).is<t_string>() || !array->at(1).is<t_string>()) return {};
        runtime.storage<event_storage>().remove_all(global_key("useraction:" + array->at(0).data<d_string, std::string>()),
            array->at(1).data<d_string, std::string>(), true);
        return {};
    }

    value add_public_variable(runtime& runtime, value::cref variable, value::cref source)
    {
        instruction_set code;
        std::string target = global_key("publicvariable:" + variable.data<d_string, std::string>());
        const value* actual_source = &source;
        if (source.is<t_array>())
        {
            const auto array = source.data<d_array>();
            if (array->size() != 2) return {};
            target += ":" + target_key("target", array->at(0));
            actual_source = &array->at(1);
        }
        if (compile_handler(runtime, *actual_source, code)) runtime.storage<event_storage>().add(target, "publicvariable", std::move(code));
        return {};
    }

    value remove_global(runtime& runtime, const std::string& family, value::cref spec) { return remove_standard(runtime, global_key(family), spec); }
    value remove_all_global(runtime& runtime, const std::string& family, value::cref event)
    {
        runtime.storage<event_storage>().remove_all(global_key(family), event.data<d_string, std::string>());
        return {};
    }

    value set_direct(runtime& runtime, const std::string& target, const std::string& event, value::cref source, value arguments = {}, bool arguments_are_this = false)
    {
        runtime.storage<event_storage>().remove_all(target, event, true);
        if (source.is<t_string>() && source.data<d_string, std::string>().empty()) return {};
        instruction_set code;
        if (compile_handler(runtime, source, code) && !code.empty())
            runtime.storage<event_storage>().add(target, event, std::move(code), arguments, arguments_are_this);
        return {};
    }

    value set_legacy(runtime& runtime, const std::string& event, value::cref source)
    {
        return set_direct(runtime, global_key("legacy"), event, source);
    }

#define SQFVM_LEGACY_SETTER(symbol, event_name) \
    value legacy_##symbol(runtime& runtime, value::cref source) { return set_legacy(runtime, event_name, source); }
    SQFVM_LEGACY_SETTER(player_disconnected, "onPlayerDisconnected")
    SQFVM_LEGACY_SETTER(hc_group_selection_changed, "onHCGroupSelectionChanged")
    SQFVM_LEGACY_SETTER(preload_started, "onPreloadStarted")
    SQFVM_LEGACY_SETTER(group_icon_over_enter, "onGroupIconOverEnter")
    SQFVM_LEGACY_SETTER(command_mode_changed, "onCommandModeChanged")
    SQFVM_LEGACY_SETTER(map_single_click, "onMapSingleClick")
    SQFVM_LEGACY_SETTER(each_frame, "onEachFrame")
    SQFVM_LEGACY_SETTER(preload_finished, "onPreloadFinished")
    SQFVM_LEGACY_SETTER(group_icon_over_leave, "onGroupIconOverLeave")
    SQFVM_LEGACY_SETTER(player_connected, "onPlayerConnected")
    SQFVM_LEGACY_SETTER(group_icon_click, "onGroupIconClick")
    SQFVM_LEGACY_SETTER(team_switch, "onTeamSwitch")
#undef SQFVM_LEGACY_SETTER

    value get_info(event_storage& storage, const std::string& target, const std::string& event, size_t id, bool reverse_order = false)
    {
        const auto handlers = storage.matching(target, event);
        const auto found = std::find_if(handlers.begin(), handlers.end(), [&](const event_handler& handler) { return handler.id == id; });
        if (found == handlers.end()) return std::vector<value>{};
        const bool is_last = reverse_order ? found == handlers.begin() : found == handlers.end() - 1;
        return std::vector<value>{ true, is_last, static_cast<float>(handlers.size()) };
    }

    value get_global_info(runtime& runtime, value::cref spec)
    {
        if (!spec.is<t_array>()) return std::vector<value>{};
        const auto array = spec.data<d_array>();
        if (array->size() != 2 || !array->at(0).is<t_string>() || !array->at(1).is<t_scalar>()) return std::vector<value>{};
        const auto event = array->at(0).data<d_string, std::string>();
        const auto id = static_cast<size_t>(array->at(1).data<d_scalar, float>());
        auto result = get_info(runtime.storage<event_storage>(), global_key("mission"), event, id);
        if (result.data<d_array>()->empty()) result = get_info(runtime.storage<event_storage>(), global_key("music"), event, id);
        return result;
    }

    value get_target_info(runtime& runtime, value::cref target, value::cref spec)
    {
        if (!spec.is<t_array>()) return std::vector<value>{};
        const auto array = spec.data<d_array>();
        if (array->size() != 2 || !array->at(0).is<t_string>() || !array->at(1).is<t_scalar>()) return std::vector<value>{};
        const auto event = array->at(0).data<d_string, std::string>();
        const auto id = static_cast<size_t>(array->at(1).data<d_scalar, float>());
        std::vector<std::pair<std::string, bool>> families;
        if (target.is<t_control>()) families.emplace_back("control", true);
        else if (target.is<t_display>()) families.emplace_back("display", true);
        else { families.emplace_back("basic", false); families.emplace_back("mp", false); }
        for (const auto& family : families)
        {
            auto result = get_info(runtime.storage<event_storage>(), target_key(family.first, target), event, id, family.second);
            if (!result.data<d_array>()->empty()) return result;
        }
        return std::vector<value>{};
    }

    void dispatch(runtime& runtime, const std::string& target, const std::string& event, value arguments, bool reverse_order)
    {
        const auto handlers = runtime.storage<event_storage>().matching(target, event);
        const auto push = [&](const event_handler& handler)
        {
            frame event_frame(runtime.default_value_scope(), handler.code);
            event_frame["_this"] = handler.arguments_are_this ? handler.arguments : arguments;
            event_frame["_thisEvent"] = handler.event;
            event_frame["_thisEventHandler"] = static_cast<float>(handler.id);
            if (!handler.arguments.empty() && !handler.arguments_are_this) event_frame["_thisArgs"] = handler.arguments;
            runtime.context_active().push_frame(event_frame);
        };
        if (reverse_order) for (const auto& handler : handlers) push(handler);
        else for (auto iterator = handlers.rbegin(); iterator != handlers.rend(); ++iterator) push(*iterator);
    }

    value trigger_event(runtime& runtime, value::cref spec)
    {
        if (!spec.is<t_array>()) return 0;
        const auto array = spec.data<d_array>();
        if (array->size() < 3 || !array->at(0).is<t_string>()) return 0;
        const auto family = lower(array->at(0).data<d_string, std::string>());
        std::string target;
        std::string event;
        value arguments;
        bool reverse_order = false;

        if (family == "object" || family == "group" || family == "mp" || family == "control" || family == "display" || family == "editor")
        {
            if (array->size() != 4 || !array->at(2).is<t_string>()) return 0;
            const auto registry_family = family == "object" || family == "group" ? "basic" : family;
            target = family == "control" ? control_target_key(array->at(1)) : target_key(registry_family, array->at(1));
            event = array->at(2).data<d_string, std::string>();
            arguments = array->at(3);
            reverse_order = family == "control" || family == "display";
        }
        else if (family == "useraction")
        {
            if (array->size() != 4 || !array->at(1).is<t_string>() || !array->at(2).is<t_string>()) return 0;
            target = global_key("useraction:" + array->at(1).data<d_string, std::string>());
            event = array->at(2).data<d_string, std::string>();
            arguments = array->at(3);
        }
        else if (family == "publicvariable")
        {
            if (array->size() == 4 && array->at(2).is<t_string>())
            {
                target = global_key("publicvariable:" + array->at(2).data<d_string, std::string>()) + ":" + target_key("target", array->at(1));
                arguments = array->at(3);
            }
            else
            {
                if (array->size() != 3 || !array->at(1).is<t_string>()) return 0;
                target = global_key("publicvariable:" + array->at(1).data<d_string, std::string>());
                arguments = array->at(2);
            }
            event = "publicvariable";
        }
        else
        {
            if (!array->at(1).is<t_string>()) return 0;
            target = global_key(family);
            event = array->at(1).data<d_string, std::string>();
            arguments = array->at(2);
        }

        dispatch(runtime, target, event, arguments, reverse_order);
        if (family == "music")
        {
            const auto set_target = global_key("music-set");
            dispatch(runtime, set_target, event, arguments, false);
        }
        return {};
    }

    value diag_all_mission_event_handlers(runtime& runtime)
    {
        static constexpr std::array<const char*, 29> supported_events{
            "Ended", "SelectedActionPerformed", "SelectedRotorLibActionPerformed", "SelectedActionChanged",
            "SelectedRotorLibActionChanged", "ControlsShifted", "Draw3D", "Loaded", "HandleDisconnect",
            "EntityRespawned", "EntityKilled", "MapSingleClick", "HCGroupSelectionChanged", "CommandModeChanged",
            "PlayerConnected", "PlayerDisconnected", "TeamSwitch", "GroupIconClick", "GroupIconOverEnter",
            "GroupIconOverLeave", "EachFrame", "PreloadStarted", "PreloadFinished", "Map", "PlayerViewChanged",
            "BuildingChanged", "MPEnded", "HandleAccTime", "ExtensionCallback"
        };

        auto& storage = runtime.storage<event_storage>();
        std::vector<value> result;
        for (const auto* event : supported_events)
        {
            result.emplace_back(event);
            result.emplace_back(static_cast<float>(storage.matching(global_key("mission"), event).size()));
        }
        for (const auto& known : storage.known_events())
        {
            if (known.first != global_key("mission")) continue;
            const auto duplicate = std::find_if(supported_events.begin(), supported_events.end(), [&](const char* event)
            {
                return lower(event) == lower(known.second);
            });
            if (duplicate != supported_events.end()) continue;
            result.emplace_back(known.second);
            result.emplace_back(static_cast<float>(storage.matching(known.first, known.second).size()));
        }
        return result;
    }
}

void sqf::operators::ops_events(::sqf::runtime::runtime& runtime)
{
    const auto add_description = "Registers a manually triggerable SQF event handler.";
    const auto trigger_description = "Internal dispatcher. Forms: [family,event,args] for mission/music/3den/inGameUI; [family,target,event,args] for object/group/mp/control/display/editor; [userAction,key,event,args]; [publicVariable,name,args].";

    runtime.register_sqfop(binary(4, "addEventHandler", t_object(), t_array(), add_description, add_basic));
    runtime.register_sqfop(binary(4, "addEventHandler", t_group(), t_array(), add_description, add_basic));
    runtime.register_sqfop(binary(4, "removeEventHandler", t_object(), t_array(), "Removes an object event handler.", remove_basic));
    runtime.register_sqfop(binary(4, "removeEventHandler", t_group(), t_array(), "Removes a group event handler.", remove_basic));
    runtime.register_sqfop(binary(4, "removeAllEventHandlers", t_object(), t_string(), "Removes all object handlers of an event type.", remove_all_basic));
    runtime.register_sqfop(binary(4, "removeAllEventHandlers", t_group(), t_string(), "Removes all group handlers of an event type.", remove_all_basic));

    runtime.register_sqfop(binary(4, "addMPEventHandler", t_object(), t_array(), add_description, add_mp));
    runtime.register_sqfop(binary(4, "removeMPEventHandler", t_object(), t_array(), "Removes an MP event handler.", remove_mp));
    runtime.register_sqfop(binary(4, "removeAllMPEventHandlers", t_object(), t_string(), "Removes all MP handlers of an event type.", remove_all_mp));

    runtime.register_sqfop(unary("addMissionEventHandler", t_array(), add_description, add_mission));
    runtime.register_sqfop(unary("removeMissionEventHandler", t_array(), "Removes a mission event handler.", [](::sqf::runtime::runtime& r, value::cref v) { return remove_global(r, "mission", v); }));
    runtime.register_sqfop(unary("removeAllMissionEventHandlers", t_string(), "Removes all mission handlers without resetting the ID counter.", [](::sqf::runtime::runtime& r, value::cref v) { return remove_all_global(r, "mission", v); }));
    runtime.register_sqfop(unary("addMusicEventHandler", t_array(), add_description, add_music));
    runtime.register_sqfop(unary("removeMusicEventHandler", t_array(), "Removes a music event handler.", [](::sqf::runtime::runtime& r, value::cref v) { return remove_global(r, "music", v); }));
    runtime.register_sqfop(unary("removeAllMusicEventHandlers", t_string(), "Removes all music handlers of an event type.", [](::sqf::runtime::runtime& r, value::cref v) { return remove_all_global(r, "music", v); }));
    runtime.register_sqfop(unary("setMusicEventHandler", t_array(), "Replaces the music handler for an event type.", [](::sqf::runtime::runtime& r, value::cref v) { return set_standard(r, global_key("music-set"), v); }));

    runtime.register_sqfop(unary("add3DENEventHandler", t_array(), add_description, add_3den));
    runtime.register_sqfop(unary("remove3DENEventHandler", t_array(), "Removes a 3DEN event handler.", [](::sqf::runtime::runtime& r, value::cref v) { return remove_global(r, "3den", v); }));
    runtime.register_sqfop(unary("removeAll3DENEventHandlers", t_string(), "Removes all 3DEN handlers of an event type.", [](::sqf::runtime::runtime& r, value::cref v) { return remove_all_global(r, "3den", v); }));

    runtime.register_sqfop(unary("addUserActionEventHandler", t_array(), add_description, add_user_action));
    runtime.register_sqfop(unary("removeUserActionEventHandler", t_array(), "Removes a user-action event handler.", remove_user_action));
    runtime.register_sqfop(unary("removeAllUserActionEventHandlers", t_array(), "Removes all matching user-action handlers and resets their IDs.", remove_all_user_actions));
    runtime.register_sqfop(binary(4, "addPublicVariableEventHandler", t_string(), t_code(), add_description, add_public_variable));
    runtime.register_sqfop(binary(4, "addPublicVariableEventHandler", t_string(), t_array(), add_description, add_public_variable));

    runtime.register_sqfop(binary(4, "ctrlAddEventHandler", t_control(), t_array(), add_description, [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return add_standard(r, control_target_key(l), v); }));
    runtime.register_sqfop(binary(4, "ctrlSetEventHandler", t_control(), t_array(), "Replaces a control event handler.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return set_standard(r, control_target_key(l), v); }));
    runtime.register_sqfop(binary(4, "ctrlRemoveEventHandler", t_control(), t_array(), "Removes a control event handler.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return remove_standard(r, control_target_key(l), v); }));
    runtime.register_sqfop(binary(4, "ctrlRemoveAllEventHandlers", t_control(), t_string(), "Removes all control handlers of an event type.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { r.storage<event_storage>().remove_all(control_target_key(l), v.data<d_string, std::string>()); return value{}; }));
    runtime.register_sqfop(binary(4, "displayAddEventHandler", t_display(), t_array(), add_description, [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return add_standard(r, target_key("display", l), v); }));
    runtime.register_sqfop(binary(4, "displaySetEventHandler", t_display(), t_array(), "Replaces a display event handler.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return set_standard(r, target_key("display", l), v); }));
    runtime.register_sqfop(binary(4, "displayRemoveEventHandler", t_display(), t_array(), "Removes a display event handler.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return remove_standard(r, target_key("display", l), v); }));
    runtime.register_sqfop(binary(4, "displayRemoveAllEventHandlers", t_display(), t_string(), "Removes all display handlers of an event type.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { r.storage<event_storage>().remove_all(target_key("display", l), v.data<d_string, std::string>()); return value{}; }));

    runtime.register_sqfop(binary(4, "editorSetEventHandler", t_control(), t_array(), "Replaces an editor control event handler.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return set_standard(r, target_key("editor", l), v); }));
    runtime.register_sqfop(unary("inGameUISetEventHandler", t_array(), "Replaces an in-game UI event handler.", [](::sqf::runtime::runtime& r, value::cref v) { return set_standard(r, global_key("ingameui"), v); }));

    const std::vector<std::pair<std::string, sqfop_unary::callback>> legacy_events{
        { "onPlayerDisconnected", legacy_player_disconnected }, { "onHCGroupSelectionChanged", legacy_hc_group_selection_changed },
        { "onPreloadStarted", legacy_preload_started }, { "onGroupIconOverEnter", legacy_group_icon_over_enter },
        { "onCommandModeChanged", legacy_command_mode_changed }, { "onMapSingleClick", legacy_map_single_click },
        { "onEachFrame", legacy_each_frame }, { "onPreloadFinished", legacy_preload_finished },
        { "onGroupIconOverLeave", legacy_group_icon_over_leave }, { "onPlayerConnected", legacy_player_connected },
        { "onGroupIconClick", legacy_group_icon_click }, { "onTeamSwitch", legacy_team_switch }
    };
    for (const auto& entry : legacy_events)
    {
        runtime.register_sqfop(unary(entry.first, t_string(), "Sets or clears a legacy single event handler.", entry.second));
        runtime.register_sqfop(unary(entry.first, t_code(), "Sets or clears a legacy single event handler.", entry.second));
    }
    runtime.register_sqfop(binary(4, "onMapSingleClick", t_any(), t_string(), "Sets onMapSingleClick with _this parameters.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return set_direct(r, global_key("legacy"), "onMapSingleClick", v, l, true); }));
    runtime.register_sqfop(binary(4, "onMapSingleClick", t_any(), t_code(), "Sets onMapSingleClick with _this parameters.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return set_direct(r, global_key("legacy"), "onMapSingleClick", v, l, true); }));
    runtime.register_sqfop(binary(4, "onDoubleClick", t_control(), t_string(), "Sets a map control double-click handler.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return set_direct(r, control_target_key(l), "onDoubleClick", v); }));
    runtime.register_sqfop(binary(4, "onShowNewObject", t_control(), t_string(), "Sets an editor map control handler.", [](::sqf::runtime::runtime& r, value::cref l, value::cref v) { return set_direct(r, control_target_key(l), "onShowNewObject", v); }));

    runtime.register_sqfop(binary(4, "getEventHandlerInfo", t_object(), t_array(), "Returns [exists,isLast,total] for an event handler.", get_target_info));
    runtime.register_sqfop(binary(4, "getEventHandlerInfo", t_group(), t_array(), "Returns [exists,isLast,total] for an event handler.", get_target_info));
    runtime.register_sqfop(binary(4, "getEventHandlerInfo", t_control(), t_array(), "Returns [exists,isLast,total] for an event handler.", get_target_info));
    runtime.register_sqfop(binary(4, "getEventHandlerInfo", t_display(), t_array(), "Returns [exists,isLast,total] for an event handler.", get_target_info));
    runtime.register_sqfop(unary("getEventHandlerInfo", t_array(), "Returns [exists,isLast,total] for a mission or music event handler.", get_global_info));
    runtime.register_sqfop(nular("diag_allMissionEventHandlers", "Returns [eventName,count,...].", diag_all_mission_event_handlers));
    runtime.register_sqfop(unary("triggerEvent__", t_array(), trigger_description, trigger_event));
    runtime.register_sqfop(unary("sqfvm_triggerEvent", t_array(), "Alias of triggerEvent__.", trigger_event));
}
