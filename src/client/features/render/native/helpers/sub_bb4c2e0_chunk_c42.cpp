// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c42 0xbb58e40..0xbb58e60
// CHUNK 0xbb58e40..0xbb58e60
// Unit U-EX7.bb4c2e0.c42 -- sub_bb4c2e0 part 43/101 range 0xbb58e40..0xbb58e60
// Static inline step function; live state in SubBb4c2e0ChunkC42State
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c42)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c42.h"

// Verbatim instruction quotes for liftcheck (range 0xbb58e40..0xbb58e60).
// First instruction of the range: 0xbb58e40  mov rcx,r14
// Last instruction of the range:  0xbb58e51  nop [rax+rax]
#if 0
0xbb58e40  mov rcx,r14
0xbb58e43  call 0x9BC830
0xbb58e48  nop
0xbb58e49  xor r12d,r12d
0xbb58e4c  jmp 0xBB5820A
0xbb58e51  nop [rax+rax]
#endif

namespace native { namespace helpers {

// Forward declaration for the step function.
void sub_bb4c2e0_chunk_c42_step(SubBb4c2e0ChunkC42State* state);

// LIFT_FN registration for the main function (chunk 43/101 of 0xbb4c2e0).
LIFT_FN(sub_bb4c2e0_chunk_c42, "sub_bb4c2e0 chunk 0xbb58e40..0xbb58e60", 0xbb4c2e0, sub_bb4c2e0_chunk_c42_step, nullptr);

// 0xbb58e40..0xbb58e60 -- six instructions:
//   first 0xbb58e40  mov rcx,r14
//   last  0xbb58e51  nop [rax+rax]  (15-byte alignment padding after the jmp)
// Allocation-failure path of the second size-class allocation. The allocator
// call at 0xbb581f7 returned NULL (0xbb58201 test rax,rax ; 0xbb58204 je
// 0xBB58E40) with r14 = rdi+1 = the requested size (0xbb581f0 lea r14,[rdi+1]).
// The chunk reports the request to the alloc OOM boundary sub_9bc830, zeroes
// r12 (the string data pointer held in r12 by the normal path) and jumps back
// into the normal string-construction block at 0xbb5820a.
static inline void sub_bb4c2e0_chunk_c42_step(SubBb4c2e0ChunkC42State* state) {
    // 0xbb58e40..0xbb58e43 : mov rcx,r14  (rcx = size argument of the boundary call)
    const std::size_t rcx = state->r14;
    // 0xbb58e43..0xbb58e48 : call sub_9bc830 (alloc boundary); the return value is dead
    boundary::sub_9bc830(rcx);               // 0xbb58e43  call 0x9BC830
    // 0xbb58e48..0xbb58e49 : nop
    // 0xbb58e49..0xbb58e4c : xor r12d,r12d  (32-bit write, zero-extends to r12)
    state->r12 = 0;
    // 0xbb58e4c..0xbb58e51 : jmp 0xBB5820A  (into the body of chunk 44 at 0xbb575bc..0xbb58dab)
    state->jmp_taken = true;
    // 0xbb58e51..0xbb58e60 : 15-byte nop padding; unreachable after the jmp
}

} } // namespace native::helpers
