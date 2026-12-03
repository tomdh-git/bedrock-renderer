// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c55 0xbb5da86..0xbb5da9b
// CHUNK 0xbb5da86..0xbb5da9b
// Unit U-EX7.bb4c2e0.c55 -- sub_bb4c2e0 part 56/101 range 0xbb5da86..0xbb5da9b
// Static inline step function; live state in SubBb4c2e0ChunkC55State (docs/functions/bb4c2e0.md 'Chunk state (unit c55)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c55.h"

#if 0
0xbb5da86  mov ecx,0x20
0xbb5da8b  mov rdi,rax
0xbb5da8e  call 0x9BC830
0xbb5da93  mov rax,rdi
0xbb5da96  jmp 0xBB4C393
#endif

namespace native { namespace helpers {

// Forward declaration for the step function
void sub_bb4c2e0_chunk_c55_step(SubBb4c2e0ChunkC55State* state);

// LIFT_FN registration for the chunk (part 56/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c55, "sub_bb4c2e0 chunk 0xbb5da86..0xbb5da9b", 0xbb4c2e0, sub_bb4c2e0_chunk_c55_step, nullptr);

// 0xbb5da86..0xbb5da9b -- err_exit (allocation failure path), five instructions:
//   first 0xbb5da86  mov ecx,0x20
//   last  0xbb5da96  jmp 0xBB4C393  (control transfers out of this chunk to 0xbb4c393)
// The allocator call at 0xbb5da80 (previous chunk) returned with rax = failure.
// rcx = 0x20 is the size argument of the alloc boundary helper sub_9bc830;
// rax is preserved across it (rdi = rax; ...; rax = rdi).
static inline void sub_bb4c2e0_chunk_c55_step(SubBb4c2e0ChunkC55State* state) {
    // 0xbb5da86..0xbb5da8b
    const std::size_t ecx = kErrExitSize;                // 0xbb5da86  mov ecx,0x20
    // 0xbb5da8b..0xbb5da8e
    void* rdi = reinterpret_cast<void*>(state->rax);     // 0xbb5da8b  mov rdi,rax
    // 0xbb5da8e..0xbb5da93   call 0x9BC830   ; sub_9bc830 (alloc boundary), rcx = 0x20
    sub_9bc830(ecx);                                     // 0xbb5da8e  call 0x9BC830
    // 0xbb5da93..0xbb5da96
    state->rax = reinterpret_cast<std::uintptr_t>(rdi);  // 0xbb5da93  mov rax,rdi
    // 0xbb5da96..0xbb5da9b
    state->jmp_taken = true;                             // 0xbb5da96  jmp 0xBB4C393
}

} } // namespace native::helpers
