// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c04 0xbb4dcdb..0xbb4dcea
// CHUNK 0xbb4dcdb..0xbb4dcea
// Unit U-EX7.bb4c2e0.c04 -- sub_bb4c2e0 part 5/101 range 0xbb4dcdb..0xbb4dcea
// Static inline step function; live state in SubBb4c2e0ChunkC04State (docs/functions/bb4c2e0.md 'Chunk state (unit c04)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c04.h"

#if 0
0xbb4dcdb  lea rcx,[rdi+0x28]
0xbb4dcdf  call 0x9BC830
0xbb4dce4  nop
0xbb4dce5  jmp 0xBB4D09C
#endif

namespace native { namespace helpers {

// Forward declaration for the step function
void sub_bb4c2e0_chunk_c04_step(SubBb4c2e0ChunkC04State* state);

// LIFT_FN registration for the main function (chunk 5/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c04, "sub_bb4c2e0 chunk 0xbb4dcdb..0xbb4dcea", 0xbb4c2e0, sub_bb4c2e0_chunk_c04_step, nullptr);

// 0xbb4dcdb..0xbb4dcea -- four instructions:
//   first 0xbb4dcdb  lea rcx,[rdi+0x28]
//   last  0xbb4dce5  jmp 0xBB4D09C
// rdi is the string length live at entry; rcx = rdi + 0x28 is the size argument
// of the allocation-failure boundary helper sub_9bc830. The unconditional jmp
// then transfers control to 0xbb4d09c (chunk c06).
static inline void sub_bb4c2e0_chunk_c04_step(SubBb4c2e0ChunkC04State* state) {
    // 0xbb4dcdb  lea rcx,[rdi+0x28]
    const std::size_t rcx = state->rdi + 0x28;
    // 0xbb4dcdf  call 0x9BC830
    sub_9bc830(rcx);
    // 0xbb4dce4  nop
    // 0xbb4dce5  jmp 0xBB4D09C
    state->jmp_taken = true;
}

} } // namespace native::helpers
