// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c24 0xbb5427f..0xbb54290
// CHUNK 0xbb5427f..0xbb54290
// Unit U-EX7.bb4c2e0.c24 -- sub_bb4c2e0 part 25/101 range 0xbb5427f..0xbb54290
// Static inline step function; live state in ChunkState_bb4c2e0_c24
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c24, chunk 25/101)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c24.h"

#if 0
0xbb5427f  mov rcx,rbx
0xbb54282  call 0x9BC830
0xbb54287  nop
0xbb54288  xor r14d,r14d
0xbb5428b  jmp 0xBB5361A
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 25/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c24, "sub_bb4c2e0 chunk 0xbb5427f..0xbb54290", 0xbb4c2e0, sub_bb4c2e0_chunk_c24_step, nullptr);

// 0xbb5427f..0xbb54290 -- body: rcx = rbx; call sub_9bc830 (alloc boundary); nop; r14 = 0; jmp 0xBB5361A
// First instruction: 0xbb5427f  mov rcx,rbx
// Last instruction:  0xbb5428b  jmp 0xBB5361A
static inline void sub_bb4c2e0_chunk_c24_step(ChunkState_bb4c2e0_c24& state) {
    // 0xbb5427f  mov rcx,rbx                                  ; rcx = rbx (arg1 of sub_9bc830)
    std::size_t rcx = state.rbx;
    // 0xbb54282  call 0x9BC830                                 ; -> sub_9bc830 (alloc boundary), rcx=arg1
    sub_9bc830(rcx);                                           // 0xbb54282  call 0x9BC830
    // 0xbb54287  nop                                           ; no observable effect
    // 0xbb54288  xor r14d,r14d                                 ; r14 = 0 (32-bit xor zero-extends)
    state.r14 = 0;
    // 0xbb5428b  jmp 0xBB5361A                                 ; join inside chunk 0xbb529e2..0xbb541dd
    //            next instruction there: mov [rbp+0xC30],r14
}

} } // namespace native::helpers
