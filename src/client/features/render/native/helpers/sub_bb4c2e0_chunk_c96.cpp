// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db8b..0xbb5db91

#include "sub_bb4c2e0_chunk_c96.h"

namespace native::helpers {

// 0xbb5db8b..0xbb5db91  body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1;
//   0xbb5db8b  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
//   0xbb5db90  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c96_step(ChunkState_bb4c2e0_c96& state)
{
    // 0xbb5db8b..0xbb5db90 : boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db8b  call 0x75B60
    // 0xbb5db90..0xbb5db91 : nop - no observable effect
}

} // namespace native::helpers

#if 0
0xbb5db8b  call 0x75B60
0xbb5db90  nop
#endif
