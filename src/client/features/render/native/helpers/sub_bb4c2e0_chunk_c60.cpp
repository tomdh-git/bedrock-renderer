// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dab3..0xbb5dab9
// Unit U-EX7.bb4c2e0.c60 -- sub_bb4c2e0 part 61/101 range 0xbb5dab3..0xbb5dab9

#include "sub_bb4c2e0_chunk_c60.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb5dab3  call 0x75720
0xbb5dab8  nop
#endif

// 0xbb5dab3..0xbb5dab9
// 0xbb5dab3  call 0x75720                                  ; -> sub_75720 (STL boundary)
// 0xbb5dab8  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c60_step(ChunkState_bb4c2e0_c60& state) {
    // 0xbb5dab3..0xbb5dab9  call sub_75720 (STL boundary) with live register args; nop
    boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dab3  call 0x75720
    // nop at 0xbb5dab8 falls through to next chunk
}

} // namespace native
