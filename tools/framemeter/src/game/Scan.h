#pragma once

#include "Pch.h"

namespace Game {
    // Address of the one match of `pattern` ("48 8B ?? ...") in the executable sections of the game exe.
    // No match or a second match is fatal: the offsets in Game.h belong to one build.
    uint8_t* find(const char* name, const char* pattern);

    // Where the E8 rel32 call at `call` goes.
    uint8_t* callTarget(uint8_t* call);
}
