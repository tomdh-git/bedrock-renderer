// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db37..0xbb5db3d
// Unit U-EX7.bb4c2e0.c82 -- sub_bb4c2e0 part 83/101 range 0xbb5db37..0xbb5db3d

#include "sub_bb4c2e0_chunk_c82.h"

namespace native::helpers {

// Verbatim instruction quotes for liftcheck verification (range 0xbb5db37..0xbb5db3d,
// copied verbatim from the rdis listing of Minecraft.Windows.exe 1.26.62.01).
#if 0
0xbb5db37  call 0x75B60
0xbb5db3c  nop
#endif

// 0xbb5db37..0xbb5db3d  body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1;
//   0xbb5db37  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
//   0xbb5db3c  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c82_step(ChunkState_bb4c2e0_c82& state)
{
    // 0xbb5db37..0xbb5db3d : boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db37  call 0x75B60
    // nop at 0xbb5db3c: no observable effect, falls through to 0xbb5db3d (next chunk)
}

} // namespace native::helpers
