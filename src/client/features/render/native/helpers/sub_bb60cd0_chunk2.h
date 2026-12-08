#pragma once

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>

// Chunk 2 state = same as chunk1 state (Sub_bb60cd0_Chunk1State), reused.
// Declared here as alias to keep chunk2 self-contained.
#include "sub_bb60cd0_chunk1.h"

namespace native::helpers {

using Sub_bb60cd0_Chunk2State = Sub_bb60cd0_Chunk1State;

// Forward declarations of callees invoked from chunk2 that are not already
// declared in sub_bb60cd0_chunk1.h (which is included via the state alias).
// sub_56a01f0 is lift-set; sub_9bc830 is alloc (boundary).
void sub_56a01f0(void*, void*, void*, void*);
void* sub_9bc830(void*);

void sub_bb60cd0_chunk2(Sub_bb60cd0_Chunk2State* state);

} // namespace native::helpers
