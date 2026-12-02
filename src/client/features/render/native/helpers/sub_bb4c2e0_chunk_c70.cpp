// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5daef..0xbb5daf5
// Unit U-EX7.bb4c2e0.c70 -- sub_bb4c2e0 part 71/101 range 0xbb5daef..0xbb5daf5

#include "sub_bb4c2e0_chunk_c70.h"

namespace native::helpers {

// Verbatim instruction quotes for liftcheck verification (range 0xbb5daef..0xbb5daf5,
// copied verbatim from the rdis listing of Minecraft.Windows.exe 1.26.62.01).
#if 0
0xbb5daef  call 0x75B60
0xbb5daf4  nop
#endif

// 0xbb5daef..0xbb5daf5  body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1;
//   0xbb5daef  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
//   0xbb5daf4  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c70_step(ChunkState_bb4c2e0_c70& state)
{
    // 0xbb5daef..0xbb5daf5 : call boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // nop at 0xbb5daf4: no observable effect, falls through to 0xbb5daf5 (next chunk)
}

} // namespace native::helpers
