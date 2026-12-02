// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c73 (74/101)
#include "sub_bb4c2e0_chunk_c73.h"

namespace native {

// CHUNK 0xbb5db01..0xbb5db07
static inline void sub_bb4c2e0_chunk_c73_step(ChunkState_bb4c2e0_c73& state) {
    void* rcx = state.rcx;
    std::size_t rdx = state.rdx;
    void* r8 = state.r8;
    void* r9 = state.r9;
    // xmm0, xmm1 are live across the call but are not read or written by this chunk

    // 0xbb5db01..0xbb5db06 : call sub_75720(rcx, rdx)
    // 0xbb5db01  call 0x75720
    sub_75720(rcx, rdx);   // 0xbb5db01  call 0x75720
    // 0xbb5db06..0xbb5db07 : nop - no state change
    // 0xbb5db06  nop
}

} // namespace native

#if 0
0xbb5db01  call 0x75720
0xbb5db06  nop
#endif
