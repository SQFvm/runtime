#pragma once

namespace sqf::runtime { class runtime; }

namespace sqf::operators
{
    // A lightweight SQF event-handler registry. Events are intentionally only
    // dispatched by sqfvm_triggerEvent; engine-originated dispatch is outside
    // the VM's current world simulation scope.
    void ops_events(::sqf::runtime::runtime& runtime);
}
