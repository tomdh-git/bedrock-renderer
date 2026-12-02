// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db97..0xbb5db9d

#include "sub_bb4c2e0_chunk_c98.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
bb5db97  call 0x75B60
bb5db9c  nop
#endif

// 0xbb5db97..0xbb5db9d
// 0xbb5db97  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
// 0xbb5db9c  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c98_step(ChunkState_bb4c2e0_c98& state) {
    // 0xbb5db97..0xbb5db9d  call sub_75b60 (STL boundary) with live register args; nop
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // nop at 0xbb5db9c falls through to next chunk (0xbb5db9d)
}

} // namespace native
