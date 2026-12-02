// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5db13..0xbb5db19
// Unit U-EX7.bb4c2e0.c76 -- sub_bb4c2e0 part 77/101 range 0xbb5db13..0xbb5db19
// Static inline step function; live state in ChunkState_bb4c2e0_c76 (docs/functions/bb4c2e0.md 'Chunk state').
#include "sub_bb4c2e0_chunk_c76.h"

namespace native {
namespace {

// Boundary to the STL callee sub_75b60 (docs/data/native_boundary.tsv: 0x75b60 stl), resolved from Sigs.json by symbol "sub_75b60".
Boundary<void, void*, void*, void*, void*, __m128, __m128> sub_75b60{"sub_75b60"};

} // namespace

// LIFT_FN registration for this chunk (one lift entry per lifted unit of sub_bb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c76, "sub_bb4c2e0 chunk 0xbb5db13..0xbb5db19", 0xbb4c2e0, sub_bb4c2e0_chunk_c76_step, nullptr);

// 0xbb5db13..0xbb5db19 -- body: call sub_75b60(rcx, rdx, r8, r9, xmm0, xmm1); nop
// First instruction of the range: 0xbb5db13  call 0x75B60  ; last instruction of the range: 0xbb5db18  nop
// 0xbb5db13..0xbb5db18 : call sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
// 0xbb5db18..0xbb5db19 : nop - no state change, falls through to next chunk at 0xbb5db19
static inline void sub_bb4c2e0_chunk_c76_step(ChunkState_bb4c2e0_c76& state) {
    // 0xbb5db13..0xbb5db18 : call sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1)
    sub_75b60(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5db13  call 0x75B60
    // 0xbb5db18..0xbb5db19 : nop - no state change
    // 0xbb5db18  nop
}

} // namespace native

#if 0
0xbb5db13  call 0x75B60
0xbb5db18  nop
#endif
