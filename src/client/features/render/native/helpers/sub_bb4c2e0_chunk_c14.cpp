// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c14 0xbb4f96c..0xbb4f980
// CHUNK 0xbb4f96c..0xbb4f980
// Unit U-EX7.bb4c2e0.c14 -- sub_bb4c2e0 part 15/101 range 0xbb4f96c..0xbb4f980
// Static inline step function; live state in ChunkState_bb4c2e0_c14 (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c14.h"

#if 0
0xbb4f96c  mov rcx,rsi
0xbb4f96f  call 0x9BC830
0xbb4f974  nop
0xbb4f975  xor r12d,r12d
0xbb4f978  jmp 0xBB4ED4A
0xbb4f97d  nop [rax]
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 15/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c14, "sub_bb4c2e0 chunk 0xbb4f96c..0xbb4f980", 0xbb4c2e0, sub_bb4c2e0_chunk_c14_step, nullptr);

// 0xbb4f96c..0xbb4f980 -- body: mov rcx,rsi; call sub_9bc830; nop; xor r12d,r12d; jmp 0xBB4ED4A; nop [rax]
// First instruction: 0xbb4f96c  mov rcx,rsi
// Last instruction: 0xbb4f97d  nop [rax]
static inline void sub_bb4c2e0_chunk_c14_step(ChunkState_bb4c2e0_c14& state) {
    // 0xbb4f96c  mov rcx,rsi        rcx = state.rsi (used as call argument below)
    // 0xbb4f96f  call 0x9BC830      sub_9bc830(state.rsi)  -- alloc boundary
    sub_9bc830(state.rsi);         // 0xbb4f96f  call 0x9BC830
    // 0xbb4f974  nop                no observable effect
    // 0xbb4f975  xor r12d,r12d      r12 = 0 (dead at entry per TSV; value flows to jump target 0xBB4ED4A)
    // 0xbb4f978  jmp 0xBB4ED4A      control transfers to chunk at 0xBB4ED4A
    // 0xbb4f97d  nop [rax]          no observable effect (last instruction of the range)
}

} } // namespace native::helpers
