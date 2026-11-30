#pragma once

#include <cstdint>

namespace Taps {
    // What the present side keeps from before the game's flip to after it.
    struct Flip {
        uint64_t entry; // QueryPerformanceCounter ticks at the detour's entry
        uint64_t before; // ticks right before the game's flip
        bool live; // the renderer was up: this flip presents and gets a sample
    };
}
