// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c05 0xbb4dcea..0xbb4dd00
// CHUNK 0xbb4dcea..0xbb4dd00
// Unit U-EX7.bb4c2e0.c05 -- sub_bb4c2e0 part 6/101 range 0xbb4dcea..0xbb4dd00
// Static inline step function; live state in SubBb4c2e0ChunkC05State (docs/functions/bb4c2e0.md 'Chunk state (unit c05)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c05.h"

#if 0
0xbb4dcea  lea rcx,[rdi+1]
0xbb4dcee  call 0x9BC830
0xbb4dcf3  nop
0xbb4dcf4  xor r13d,r13d
0xbb4dcf7  jmp 0xBB4D0C7
0xbb4dcfc  nop [rax]
#endif

namespace native { namespace helpers {

// Forward declaration for the step function
void sub_bb4c2e0_chunk_c05_step(SubBb4c2e0ChunkC05State* state);

// LIFT_FN registration for the main function (chunk 6/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c05, "sub_bb4c2e0 chunk 0xbb4dcea..0xbb4dd00", 0xbb4c2e0, sub_bb4c2e0_chunk_c05_step, nullptr);

// 0xbb4dcea..0xbb4dd00 -- six instructions:
//   first 0xbb4dcea  lea rcx,[rdi+1]
//   last  0xbb4dcfc  nop [rax]
// rdi (live at entry) forms rcx = rdi + 1, the size argument of the alloc
// boundary helper sub_9bc830; r13 is zeroed; control leaves via the
// unconditional jmp 0xBB4D0C7 at 0xbb4dcf7 (the fall-through to 0xbb4dd00
// is not taken from this chunk).
static inline void sub_bb4c2e0_chunk_c05_step(SubBb4c2e0ChunkC05State* state) {
    // 0xbb4dcea  lea rcx,[rdi+1]
    const std::size_t rcx = state->rdi + 1;
    // 0xbb4dcee  call 0x9BC830
    sub_9bc830(rcx);
    // 0xbb4dcf3  nop
    // 0xbb4dcf4  xor r13d,r13d
    state->r13 = 0;
    // 0xbb4dcf7  jmp 0xBB4D0C7
    // 0xbb4dcfc  nop [rax]
    state->jmp_taken = true;
}

} } // namespace native::helpers
