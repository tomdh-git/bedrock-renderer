// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c13 0xbb4f95e..0xbb4f96c
// CHUNK 0xbb4f95e..0xbb4f96c
// Unit U-EX7.bb4c2e0.c13 -- sub_bb4c2e0 part 14/101 range 0xbb4f95e..0xbb4f96c
// Static inline step function; live state in ChunkState_bb4c2e0_c13 (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c13.h"

#if 0
0xbb4f95e  mov rcx,rsi
0xbb4f961  call 0x9BC830
0xbb4f966  nop
0xbb4f967  jmp 0xBB4ED18
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 14/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c13, "sub_bb4c2e0 chunk 0xbb4f95e..0xbb4f96c", 0xbb4c2e0, sub_bb4c2e0_chunk_c13_step, nullptr);

// 0xbb4f95e..0xbb4f96c -- body: mov rcx,rsi; call sub_9bc830; nop; jmp 0xBB4ED18
// First instruction: 0xbb4f95e  mov rcx,rsi
// Last instruction: 0xbb4f967  jmp 0xBB4ED18
static inline void sub_bb4c2e0_chunk_c13_step(ChunkState_bb4c2e0_c13& state) {
    // 0xbb4f95e  mov rcx,rsi        rcx = state.rsi (used as call argument below)
    // 0xbb4f961  call 0x9BC830      sub_9bc830(state.rsi)  -- alloc boundary
    sub_9bc830(state.rsi);         // 0xbb4f961  call 0x9BC830
    // 0xbb4f966  nop                no observable effect
    // 0xbb4f967  jmp 0xBB4ED18      control transfers to chunk at 0xBB4ED18
}

} } // namespace native::helpers
