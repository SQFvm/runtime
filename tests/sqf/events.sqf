[
    ["assertEqual", {
        private _before = diag_allMissionEventHandlers;
        private _id = addMissionEventHandler ["ended", {}];
        private _after = diag_allMissionEventHandlers;
        removeMissionEventHandler ["ended", _id];
        [_before select 0, _before select 1, count _before, _before find "ExtensionCallback", count _after, _after select ((_after find "Ended") + 1)]
    }, ["Ended", 0, 58, 56, 58, 1]],

    ["assertEqual", {
        removeAllMissionEventHandlers "SQFVM_Mission";
        missionNamespace setVariable ["sqfvm_event_result", []];
        private _first = addMissionEventHandler ["SQFVM_Mission", {
            missionNamespace setVariable ["sqfvm_event_result", [_this, _thisEvent, _thisEventHandler, _thisArgs]];
        }, ["extra"]];
        private _second = addMissionEventHandler ["SQFVM_Mission", {}];
        triggerEvent__ ["mission", "SQFVM_Mission", [7]];
        [_first, _second, missionNamespace getVariable "sqfvm_event_result"]
    }, [0, 1, [[7], "SQFVM_Mission", 0, ["extra"]]]],

    ["assertEqual", {
        private _info0 = getEventHandlerInfo ["SQFVM_Mission", 0];
        private _info1 = getEventHandlerInfo ["SQFVM_Mission", 1];
        removeMissionEventHandler ["SQFVM_Mission", 0];
        private _removed = getEventHandlerInfo ["SQFVM_Mission", 0];
        [_info0, _info1, _removed]
    }, [[true, false, 2], [true, true, 2], []]],

    ["assertEqual", {
        removeAllMissionEventHandlers "SQFVM_Mission";
        addMissionEventHandler ["SQFVM_Mission", {}]
    }, 2],

    ["assertEqual", {
        removeAllUserActionEventHandlers ["SQFVM_Action", "Activate"];
        private _first = addUserActionEventHandler ["SQFVM_Action", "Activate", {
            missionNamespace setVariable ["sqfvm_user_action", [_this, _thisEvent, _thisEventHandler]];
        }];
        triggerEvent__ ["userAction", "SQFVM_Action", "Activate", [true]];
        private _seen = missionNamespace getVariable "sqfvm_user_action";
        removeAllUserActionEventHandlers ["SQFVM_Action", "Activate"];
        private _reset = addUserActionEventHandler ["SQFVM_Action", "Activate", {}];
        [_first, _seen, _reset]
    }, [0, [[true], "Activate", 0], 0]],

    ["assertEqual", {
        private _object = "CAManBase" createVehicle [0, 0, 0];
        missionNamespace setVariable ["sqfvm_object_events", []];
        private _basic = _object addEventHandler ["Hit", { (missionNamespace getVariable "sqfvm_object_events") pushBack "basic" }];
        private _mp = _object addMPEventHandler ["MPHit", { (missionNamespace getVariable "sqfvm_object_events") pushBack "mp" }];
        triggerEvent__ ["object", _object, "Hit", [_object]];
        triggerEvent__ ["mp", _object, "MPHit", [_object]];
        private _result = [_basic, _mp, missionNamespace getVariable "sqfvm_object_events", _object getEventHandlerInfo ["Hit", _basic], _object getEventHandlerInfo ["MPHit", _mp]];
        deleteVehicle _object;
        _result
    }, [0, 0, ["basic", "mp"], [true, true, 1], [true, true, 1]]],

    ["assertEqual", {
        missionNamespace setVariable ["sqfvm_public_event", []];
        "SQFVM_Public" addPublicVariableEventHandler {
            missionNamespace setVariable ["sqfvm_public_event", _this];
        };
        triggerEvent__ ["publicVariable", "SQFVM_Public", ["SQFVM_Public", 42, objNull]];
        missionNamespace getVariable "sqfvm_public_event"
    }, ["SQFVM_Public", 42, objNull]],

    ["assertEqual", {
        removeAll3DENEventHandlers "SQFVM_3DEN";
        private _id = add3DENEventHandler ["SQFVM_3DEN", { missionNamespace setVariable ["sqfvm_3den", _thisEventHandler] }];
        triggerEvent__ ["3den", "SQFVM_3DEN", []];
        [_id, missionNamespace getVariable "sqfvm_3den"]
    }, [0, 0]],

    ["assertEqual", {
        missionNamespace setVariable ["sqfvm_legacy_event", []];
        onEachFrame { missionNamespace setVariable ["sqfvm_legacy_event", [_thisEvent, _this]] };
        triggerEvent__ ["legacy", "onEachFrame", [1]];
        private _first = missionNamespace getVariable "sqfvm_legacy_event";
        onEachFrame {};
        triggerEvent__ ["legacy", "onEachFrame", [2]];
        private _cleared = missionNamespace getVariable "sqfvm_legacy_event";
        "stored params" onMapSingleClick { missionNamespace setVariable ["sqfvm_legacy_event", [_thisEvent, _this]] };
        triggerEvent__ ["legacy", "onMapSingleClick", ["engine payload"]];
        [_first, _cleared, missionNamespace getVariable "sqfvm_legacy_event"]
    }, [["onEachFrame", [1]], ["onEachFrame", [1]], ["onMapSingleClick", "stored params"]]],

    ["assertTrue", {
        private _all = diag_allMissionEventHandlers;
        (_all find "SQFVM_Mission") >= 0
    }]
]
