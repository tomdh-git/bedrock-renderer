// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dacb..0xbb5dad1

#include "sub_bb4c2e0.h"

#if 0
bb5dacb  call 0x75B60
bb5dad0  nop
#endif

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c64_step(ChunkState_bb4c2e0_c64& state) {
    // 0xbb5dacb..0xbb5dad1
    // 0xbb5dacb  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // 0xbb5dad0  nop                                           ; no state change
}

} // namespace native::helpers