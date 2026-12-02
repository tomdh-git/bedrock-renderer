// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dabf..0xbb5dac5
// Unit U-EX7.bb4c2e0.c62 -- sub_bb4c2e0 part 63/101 range 0xbb5dabf..0xbb5dac5

#include "sub_bb4c2e0_chunk_c62.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb5dabf  call 0x75720
0xbb5dac4  nop
#endif

// 0xbb5dabf..0xbb5dac5
// 0xbb5dabf  call 0x75720                                  ; -> sub_75720 (STL boundary)
// 0xbb5dac4  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c62_step(ChunkState_bb4c2e0_c62& state) {
    // 0xbb5dabf..0xbb5dac5  call sub_75720 (STL boundary) with live register args; nop
    boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // nop at 0xbb5dac4 falls through to next chunk
}

} // namespace native
