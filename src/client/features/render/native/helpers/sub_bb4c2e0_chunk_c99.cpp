// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db9d..0xbb5dba2

#include "sub_bb4c2e0_chunk_c99.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb5db9d  call 0x75B60
0xbb5dba2  nop
#endif

// 0xbb5db9d..0xbb5dba2
// 0xbb5db9d  call 0x75B60                                  ; -> sub_75b60 (STL boundary)
// 0xbb5dba2  nop                                           ; no state change
static inline void sub_bb4c2e0_chunk_c99_step(ChunkState_bb4c2e0_c99& state) {
    // 0xbb5db9d..0xbb5dba2  call sub_75b60 (STL boundary) with live register args; nop
    boundary_sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);
    // nop at 0xbb5dba2 falls through to next chunk (epilogue)
}

} // namespace native