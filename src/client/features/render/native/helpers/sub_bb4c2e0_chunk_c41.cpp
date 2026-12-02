// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c41 0xbb58e32..0xbb58e40
// CHUNK 0xbb58e32..0xbb58e40
// Unit U-EX7.bb4c2e0.c41 -- sub_bb4c2e0 part 42/101 range 0xbb58e32..0xbb58e40
// Static inline step function; live state in SubBb4c2e0ChunkC41State (docs/functions/bb4c2e0.md 'Chunk state (unit c41)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c41.h"

#if 0
0xbb58e32  mov rcx,r14
0xbb58e35  call 0x9BC830
0xbb58e3a  nop
0xbb58e3b  jmp 0xBB581D9
#endif

namespace native { namespace helpers {

// Forward declaration for the step function
void sub_bb4c2e0_chunk_c41_step(SubBb4c2e0ChunkC41State* state);

// LIFT_FN registration for the main function (chunk 42/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c41, "sub_bb4c2e0 chunk 0xbb58e32..0xbb58e40", 0xbb4c2e0, sub_bb4c2e0_chunk_c41_step, nullptr);

// 0xbb58e32..0xbb58e40 -- four instructions:
//   first 0xbb58e32  mov rcx,r14
//   last  0xbb58e3b  jmp 0xBB581D9
// Allocation-failure path: the vendor allocator call at 0xbb581c6 / 0xbb581f7
// returned NULL and the caller jumped here (0xbb581d3 / 0xbb58204) with
// r14 = requested allocation size and r12 = 0. rcx = r14 is the size argument
// of the alloc OOM boundary helper sub_9bc830; after it (0x9bc843 may return
// early) control continues at 0xbb581d9 with r12 still 0.
static inline void sub_bb4c2e0_chunk_c41_step(SubBb4c2e0ChunkC41State* state) {
    // 0xbb58e32  mov rcx,r14
    const std::size_t rcx = state->r14;
    // 0xbb58e35  call 0x9BC830
    sub_9bc830(rcx);
    // 0xbb58e3a  nop
    // 0xbb58e3b  jmp 0xBB581D9
    state->jmp_taken = true;
}

} } // namespace native::helpers
