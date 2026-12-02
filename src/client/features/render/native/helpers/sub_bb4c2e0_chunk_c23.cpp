// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c23 0xbb54271..0xbb5427f
// CHUNK 0xbb54271..0xbb5427f
// Unit U-EX7.bb4c2e0.c23 -- sub_bb4c2e0 part 24/101 range 0xbb54271..0xbb5427f
// Static inline step function; live state in ChunkState_bb4c2e0_c23 (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c23.h"

#if 0
0xbb54271  mov rcx,rbx
0xbb54274  call 0x9BC830
0xbb54279  nop
0xbb5427a  jmp 0xBB535EB
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 24/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c23, "sub_bb4c2e0 chunk 0xbb54271..0xbb5427f", 0xbb4c2e0, sub_bb4c2e0_chunk_c23_step, nullptr);

// 0xbb54271..0xbb5427f -- body: mov rcx,rbx; call sub_9bc830 (alloc boundary); nop; jmp 0xBB535EB
// First instruction: 0xbb54271  mov rcx,rbx
// Last instruction:  0xbb5427a  jmp 0xBB535EB
static inline void sub_bb4c2e0_chunk_c23_step(ChunkState_bb4c2e0_c23& state) {
    // 0xbb54271  mov rcx,rbx                                  ; rcx = rbx (size argument)
    std::uintptr_t rcx = state.rbx;
    // 0xbb54274  call 0x9BC830                                 ; -> sub_9bc830 (alloc boundary), rcx=size
    sub_9bc830(rcx);                                           // 0xbb54274  call 0x9BC830
    // 0xbb54279  nop                                           ; no observable effect
    // 0xbb5427a  jmp 0xBB535EB                                 ; control transfers to chunk at 0xbb535eb
}

} } // namespace native::helpers
