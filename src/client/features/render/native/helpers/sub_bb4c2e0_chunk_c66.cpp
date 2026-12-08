// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dad7..0xbb5dadd
// Unit U-EX7.bb4c2e0.c66 -- sub_bb4c2e0 part 67/101 range 0xbb5dad7..0xbb5dadd

#include "sub_bb4c2e0_chunk_c66.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb5dad7  call 0x75B60
0xbb5dadc  nop
#endif

// 0xbb5dad7..0xbb5dadd
// 0xbb5dad7  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
// 0xbb5dadc  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c66_step(ChunkState_bb4c2e0_c66& state) {
    // 0xbb5dad7..0xbb5dadd  call sub_75b60 (STL boundary) with live register args; nop
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dad7  call 0x75B60
    // 0xbb5dadc  nop                                           ; no state change
}

} // namespace native