// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dadd..0xbb5dae3
// Unit U-EX7.bb4c2e0.c67 -- sub_bb4c2e0 part 67/101 range 0xbb5dadd..0xbb5dae3

#include "sub_bb4c2e0_chunk_c67.h"

namespace native { namespace helpers {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb5dadd  call 0x75720
0xbb5dae2  nop
#endif

// 0xbb5dadd..0xbb5dae3
// 0xbb5dadd  call 0x75720                                  ; -> sub_75720 (STL boundary)
// 0xbb5dae2  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c67_step(ChunkState_bb4c2e0_c67& state) {
    // 0xbb5dadd..0xbb5dae3  call sub_75720 (STL boundary) with live register args; nop
    boundary::sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dadd  call 0x75720
    // 0xbb5dae2  nop                                           ; no state change
}

}} // namespace native::helpers
