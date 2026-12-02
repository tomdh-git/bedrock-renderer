// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c56 0xbb5da9b..0xbb5daa1
// CHUNK 0xbb5da9b..0xbb5daa1
// Unit U-EX7.bb4c2e0.c56 -- sub_bb4c2e0 part 57/101 range 0xbb5da9b..0xbb5daa1
// Static inline step function; live state in SubBb4c2e0ChunkC56State (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c56.h"

#if 0
0xbb5da9b  call 0x75720
0xbb5daa0  nop
#endif

namespace native { namespace helpers {

// 0xbb5da9b..0xbb5daa1 -- two instructions (first and last of the range)
// 0xbb5da9b  call 0x75720   ; -> boundary::sub_75720 (stl boundary; rcx,rdx,r8,r9 = args)
// 0xbb5daa0  nop            ; no operation
static inline void sub_bb4c2e0_chunk_c56_step(SubBb4c2e0ChunkC56State* state) {
    // 0xbb5da9b..0xbb5daa1
    boundary::sub_75720(state->rcx, state->rdx, state->r8, state->r9);  // 0xbb5da9b  call 0x75720
    // 0xbb5daa0  nop (no code needed)
}

}} // namespace native::helpers