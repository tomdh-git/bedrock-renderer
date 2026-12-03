// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb55ca0..0xbb55cc0
// Unit U-EX7.bb4c2e0.c32 -- sub_bb4c2e0 part 33/101 range 0xbb55ca0..0xbb55cc0
// Static inline step function; live state in ChunkState_bb4c2e0_c32 (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c32.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb55ca0 0xbb55cc0
0xbb55ca0  mov rcx,r14
0xbb55ca3  call 0x9BC830
0xbb55ca8  nop
0xbb55ca9  xor r12d,r12d
0xbb55cac  jmp 0xBB5506A
0xbb55cb1  nop [rax+rax]
#endif

namespace native { namespace helpers {

static inline void sub_bb4c2e0_chunk_c32_step(ChunkState_bb4c2e0_c32* state);

// LIFT_FN registration for the main function (chunk 33/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c32, "sub_bb4c2e0 chunk 0xbb55ca0..0xbb55cc0", 0xbb4c2e0, sub_bb4c2e0_chunk_c32_step, nullptr);

// 0xbb55ca0..0xbb55cc0 -- six instructions:
//   first 0xbb55ca0  mov rcx,r14
//   last  0xbb55cb1  nop [rax+rax] (range end is exclusive: 0xbb55cc0)
//   call 0xbb55ca3  call 0x9BC830 (sub_9bc830, alloc boundary)
// Control flow: unconditional jmp at 0xbb55cac transfers to 0xbb5506a (inside chunk
// 0xbb5439f..0xbb55b9c); the padding nops at 0xbb55cb1..0xbb55cc0 are unreachable.
static inline void sub_bb4c2e0_chunk_c32_step(ChunkState_bb4c2e0_c32* state) {
    const std::size_t rcx = state->r14;   // 0xbb55ca0  mov rcx,r14
    sub_9bc830(rcx);                      // 0xbb55ca3  call 0x9BC830
    // 0xbb55ca8  nop
    state->r12 = 0;                       // 0xbb55ca9  xor r12d,r12d
    state->jmp_taken = true;              // 0xbb55cac  jmp 0xBB5506A
    // 0xbb55cb1..0xbb55cc0  padding nops; unreachable after the jmp
}

}} // namespace native::helpers
