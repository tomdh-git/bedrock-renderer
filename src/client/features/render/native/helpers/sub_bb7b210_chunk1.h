// LIFT 0xbb7b210 size 0x2e31 1.26.62.01 sub_bb7b210 chunk 1/2 header

#pragma once

#include <cstdint>
#include <cstddef>

namespace native {
    // Chunk 1 step function: prologue + frame init + argument marshalling + pre-loop body + vector fill.
    // Live state passed as struct per docs/functions/bb7b210.md section 'Chunk state'.
    struct Chunk1State {
        // Live GPRs at entry (function entry)
        void* rdi; // arg0 / this
        void* rdx; // arg1
        void* r8;  // dead on entry (overwritten)
        void* r9;  // arg2 (moved to r8)
        // stack args live later; held in frame slots, not here
        Chunk1State() = default;
    };
}

// Layout assertions
static_assert(sizeof(native::Chunk1State) >= 4 * 8, "Chunk1State layout");

// Chunk marker for liftcheck --range
// CHUNK 0xbb7b210..0xbb7c980
