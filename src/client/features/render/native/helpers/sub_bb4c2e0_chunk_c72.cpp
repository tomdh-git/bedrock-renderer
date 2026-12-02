// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dafb..0xbb5db01
// Unit U-EX7.bb4c2e0.c72 -- sub_bb4c2e0 part 73/101 range 0xbb5dafb..0xbb5db01
// Static inline step function; live state in ChunkState_bb4c2e0_c72 (docs/functions/bb4c2e0.md 'Chunk state').
#include "sub_bb4c2e0_chunk_c72.h"

#if 0
0xbb5dafb  call 0x75B60
0xbb5db00  nop
#endif

namespace native {

// 0xbb5dafb..0xbb5db01 -- body: call boundary_sub_75b60(rcx, rdx, r8, r9, xmm0, xmm1); nop
// First instruction of the range: 0xbb5dafb  call 0x75B60  ; last instruction of the range: 0xbb5db00  nop
// 0xbb5dafb..0xbb5db00 : call boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
// 0xbb5db00..0xbb5db01 : nop - no state change, falls through to next chunk at 0xbb5db01
static inline void sub_bb4c2e0_chunk_c72_step(ChunkState_bb4c2e0_c72& state) {
    // 0xbb5dafb..0xbb5db00
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dafb  call 0x75B60
    // 0xbb5db00..0xbb5db01 : nop - no state change
}

} // namespace native
