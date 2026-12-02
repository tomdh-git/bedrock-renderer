// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db7f..0xbb5db85
// Unit U-EX7.bb4c2e0.c94 -- sub_bb4c2e0 part 95/101 range 0xbb5db7f..0xbb5db85

#include "sub_bb4c2e0_chunk_c94.h"

namespace native::helpers {

// Verbatim instruction quotes for liftcheck verification (range 0xbb5db7f..0xbb5db85,
// copied verbatim from the rdis listing of Minecraft.Windows.exe 1.26.62.01).
#if 0
0xbb5db7f  call 0x75B60
0xbb5db84  nop
#endif

// 0xbb5db7f..0xbb5db85  body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1;
//   0xbb5db7f  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
//   0xbb5db84  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c94_step(ChunkState_bb4c2e0_c94& state)
{
    // 0xbb5db7f..0xbb5db85 : boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // nop at 0xbb5db84: no observable effect, falls through to 0xbb5db85 (next chunk)
}

} // namespace native::helpers