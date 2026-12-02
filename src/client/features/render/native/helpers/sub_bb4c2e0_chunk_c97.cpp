// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db91..0xbb5db97

#include "sub_bb4c2e0.h"

#if 0
bb5db91  call 0x75B60
bb5db96  nop
#endif

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c97_step(ChunkState_bb4c2e0_c97& state) {
    // 0xbb5db91..0xbb5db97
    // 0xbb5db91  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // 0xbb5db96  nop                                           ; no state change
}

} // namespace native::helpers
