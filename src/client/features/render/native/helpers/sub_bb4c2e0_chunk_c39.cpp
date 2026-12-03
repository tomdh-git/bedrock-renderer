// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb58dab..0xbb58de3
// Unit U-EX7.bb4c2e0.c39 -- sub_bb4c2e0 part 40/101 range 0xbb58dab..0xbb58de3
// Static inline step function; live state in SubBb4c2e0ChunkC39State
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c39)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c39.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb58dab 0xbb58de3
0xbb58dab  mov rcx,[rbp+0xB50]
0xbb58db2  lea rdx,[rax+1]
0xbb58db6  cmp rdx,0x1000
0xbb58dbd  jb short 0xBB58DDE
0xbb58dbf  mov r8,[rcx-8]
0xbb58dc3  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58dc7  sub rcx,r8
0xbb58dca  cmp rcx,0x20
0xbb58dce  jae 0xBB5DA6D
0xbb58dd4  add rax,0x28
0xbb58dd8  mov rdx,rax
0xbb58ddb  mov rcx,r8
0xbb58dde  call 0xE935700
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 40/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c39, "sub_bb4c2e0 chunk 0xbb58dab..0xbb58de3", 0xbb4c2e0, sub_bb4c2e0_chunk_c39_step, nullptr);

// 0xbb58dab..0xbb58de3 -- body: release the heap buffer of string 1 when its
// capacity (rax = [rbp+0xB68]) is >= 0x10, with the big-allocation header check
// for capacities >= 0x1000. First instruction: 0xbb58dab  mov rcx,[rbp+0xB50].
// Last instruction: 0xbb58dde  call 0xE935700 (executes, then falls through to
// 0xbb58de3); the error path jae 0xBB5DA6D leaves the chunk via jae_taken.
// The preceding chunk (0xbb58d9e..0xbb58dab) loaded rax = [rbp+0xB68] and took
// its own jb to 0xBB58DE3 for capacity < 0x10, so this chunk always sees
// capacity >= 0x10.
static inline void sub_bb4c2e0_chunk_c39_step(SubBb4c2e0ChunkC39State& state) {
    // 0xbb58dab  mov rcx,[rbp+0xB50]          rcx = string heap data pointer
    std::uint8_t* rcx = static_cast<std::uint8_t*>(state.data_b50);

    // 0xbb58db2  lea rdx,[rax+1]              rdx = capacity + 1 (bytes to release)
    std::uint64_t rdx = state.capacity + 1;

    state.jae_taken = false;

    // 0xbb58db6  cmp rdx,0x1000               big allocation? (unsigned compare)
    if (rdx >= kChunkC39BigAllocThreshold) {
        // 0xbb58dbf  mov r8,[rcx-8]           r8 = stored allocation base pointer
        const std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);

        // 0xbb58dc3  add rcx,0xFFFFFFFFFFFFFFF8    rcx = data pointer - 8
        // 0xbb58dc7  sub rcx,r8               rcx = (data pointer - 8) - r8
        const std::uint64_t distance =
            reinterpret_cast<std::uint64_t>(rcx - 8) - r8;

        // 0xbb58dca  cmp rcx,0x20             alignment check (unsigned compare)
        if (distance >= kChunkC39AllocationAlignment) {
            // 0xbb58dce  jae 0xBB5DA6D       error path, leaves this chunk
            state.jae_taken = true;
            return;
        }

        // 0xbb58dd4  add rax,0x28             rax = capacity + 0x28
        // 0xbb58dd8  mov rdx,rax              rdx = bytes to release
        rdx = state.capacity + kChunkC39AlignmentOverhead;

        // 0xbb58ddb  mov rcx,r8               rcx = stored allocation base pointer
        rcx = reinterpret_cast<std::uint8_t*>(r8);
    }

    // 0xbb58dde  call 0xE935700               release(rcx, rdx)
    sub_e935700(rcx, static_cast<std::size_t>(rdx));
    // falls through to 0xbb58de3 (next chunk)
}

}} // namespace native::helpers
