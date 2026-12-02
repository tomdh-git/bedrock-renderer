// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db8b..0xbb5db91

#include "sub_bb4c2e0.h"

#if 0
bb5db8b  call 0x75B60
bb5db90  nop
#endif

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c96_step(ChunkState_bb4c2e0_c96& state) {
    // 0xbb5db8b..0xbb5db91
    // 0xbb5db8b  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // 0xbb5db90  nop                                           ; no state change
}

} // namespace native::helpers
