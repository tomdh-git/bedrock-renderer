// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dab9..0xbb5dabf
// Unit U-EX7.bb4c2e0.c61 -- sub_bb4c2e0 part 62/101 range 0xbb5dab9..0xbb5dabf

#include "sub_bb4c2e0_chunk_c61.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb5dab9  call 0x75720
0xbb5dabe  nop
#endif

// 0xbb5dab9..0xbb5dabf
// 0xbb5dab9  call 0x75720                                  ; -> sub_75720 (STL boundary)
// 0xbb5dabe  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c61_step(ChunkState_bb4c2e0_c61& state) {
    // 0xbb5dab9..0xbb5dabf  call sub_75720 (STL boundary) with live register args; nop
    boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // nop at 0xbb5dabe falls through to next chunk
}

} // namespace native
