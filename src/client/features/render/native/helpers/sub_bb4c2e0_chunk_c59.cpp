// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c59 (60/101)
#include "sub_bb4c2e0_chunk_c59.h"

namespace native {

// CHUNK 0xbb5daad..0xbb5dab3
static inline void sub_bb4c2e0_chunk_c59_step(ChunkState_bb4c2e0_c59& state) {
    void* rcx = state.rcx;
    std::size_t rdx = state.rdx;
    void* r8 = state.r8;
    void* r9 = state.r9;
    // xmm0, xmm1 are live but not modified by this chunk

    // 0xbb5daad..0xbb5dab3
    // 0xbb5daad  call 0x75720
    // 0xbb5dab2  nop
    sub_75720(rcx, rdx);  // 0xbb5daad  call 0x75720
    // 0xbb5dab2  nop                                           ; no state change
}

} // namespace native

#if 0
bb5daad  call 0x75720
bb5dab2  nop
#endif