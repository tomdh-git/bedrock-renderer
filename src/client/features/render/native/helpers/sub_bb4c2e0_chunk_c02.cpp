// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c02 0xbb4dae1..0xbb4dae6
// CHUNK 0xbb4dae1..0xbb4dae6
// Unit U-EX7.bb4c2e0.c02 -- sub_bb4c2e0 part 3/101 range 0xbb4dae1..0xbb4dae6
// Static inline step function; live state in SubBb4c2e0ChunkC02State (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c02.h"

#if 0
0xbb4dae1  call 0xE935700
#endif

namespace native { namespace helpers {

// Forward declaration for the step function
void sub_bb4c2e0_chunk_c02_step(SubBb4c2e0ChunkC02State* state);

// LIFT_FN registration for the main function (chunk 3/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c02, "sub_bb4c2e0 chunk 0xbb4dae1..0xbb4dae6", 0xbb4c2e0, sub_bb4c2e0_chunk_c02_step, nullptr);

// 0xbb4dae1..0xbb4dae6 -- single instruction (first and last of the range)
// 0xbb4dae1  call 0xE935700   ; -> sub_e935700 (lift set, native symbol; rcx=ptr, rdx=size)
static inline void sub_bb4c2e0_chunk_c02_step(SubBb4c2e0ChunkC02State* state) {
    sub_e935700(state->rcx, state->rdx);
}

} } // namespace native::helpers
