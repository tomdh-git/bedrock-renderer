// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dac5..0xbb5dacb
// Unit U-EX7.bb4c2e0.c63 -- sub_bb4c2e0 part 64/101 range 0xbb5dac5..0xbb5dacb

#include "sub_bb4c2e0_chunk_c63.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb5dac5  call 0x75720
0xbb5daca  nop
#endif

// 0xbb5dac5..0xbb5dacb
// 0xbb5dac5  call 0x75720                                  ; -> sub_75720 (STL boundary)
// 0xbb5daca  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c63_step(ChunkState_bb4c2e0_c63& state) {
    // 0xbb5dac5..0xbb5dacb  call sub_75720 (STL boundary) with live register args; nop
    boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // nop at 0xbb5daca falls through to next chunk (0xbb5dacb)
}

} // namespace native
