// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5daf5..0xbb5dafb
// Unit U-EX7.bb4c2e0.c71 -- sub_bb4c2e0 part 72/101 range 0xbb5daf5..0xbb5dafb

#include "sub_bb4c2e0_chunk_c71.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb5daf5  call 0x75720
0xbb5dafa  nop
#endif

// 0xbb5daf5..0xbb5dafb
// 0xbb5daf5  call 0x75720                                  ; -> sub_75720 (STL boundary)
// 0xbb5dafa  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c71_step(ChunkState_bb4c2e0_c71& state) {
    // 0xbb5daf5..0xbb5dafb  call sub_75720 (STL boundary) with live register args; nop
    boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // nop at 0xbb5dafa falls through to next chunk
}

} // namespace native
