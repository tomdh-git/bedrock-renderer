// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db85..0xbb5db8b
// Unit U-EX7.bb4c2e0.c95 -- sub_bb4c2e0 part 96/101 range 0xbb5db85..0xbb5db8b

#include "sub_bb4c2e0_chunk_c95.h"

namespace native::helpers {

// Verbatim instruction quotes for liftcheck verification (range 0xbb5db85..0xbb5db8b,
// copied verbatim from the rdis listing of Minecraft.Windows.exe 1.26.62.01).
#if 0
0xbb5db85  call 0x75B60
0xbb5db8a  nop
#endif

// 0xbb5db85..0xbb5db8b  body: call sub_75b60 (STL boundary) with rcx, rdx, r8, r9, xmm0, xmm1;
//   0xbb5db85  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
//   0xbb5db8a  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c95_step(ChunkState_bb4c2e0_c95& state)
{
    // 0xbb5db85..0xbb5db8a : boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db85  call 0x75B60
    // 0xbb5db8a..0xbb5db8b : nop - no observable effect, falls through to 0xbb5db8b (next chunk)
}

} // namespace native::helpers
