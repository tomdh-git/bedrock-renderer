// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb54302..0xbb5438c
// Unit U-EX7.bb4c2e0.c27 -- sub_bb4c2e0 part 28/101 range 0xbb54302..0xbb5438c
// Static inline step function; live state in ChunkState_bb4c2e0_c27
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c27, chunk 28/101)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c27.h"

// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb54302 0xbb5438c
#if 0
0xbb54302  mov rax,[rbp+0xBD0]
0xbb54309  cmp rax,0x10
0xbb5430d  jb short 0xBB54347
0xbb5430f  mov rcx,[rbp+0xBB8]
0xbb54316  lea rdx,[rax+1]
0xbb5431a  cmp rdx,0x1000
0xbb54321  jb short 0xBB54342
0xbb54323  mov r8,[rcx-8]
0xbb54327  add rcx,0xFFFFFFFFFFFFFFF8
0xbb5432b  sub rcx,r8
0xbb5432e  cmp rcx,0x20
0xbb54332  jae 0xBB5DA6D
0xbb54338  add rax,0x28
0xbb5433c  mov rdx,rax
0xbb5433f  mov rcx,r8
0xbb54342  call 0xE935700
0xbb54347  mov rax,[rbp+0xCE8]
0xbb5434e  cmp rax,0x10
0xbb54352  jb short 0xBB5438C
0xbb54354  mov rcx,[rbp+0xCD0]
0xbb5435b  lea rdx,[rax+1]
0xbb5435f  cmp rdx,0x1000
0xbb54366  jb short 0xBB54387
0xbb54368  mov r8,[rcx-8]
0xbb5436c  add rcx,0xFFFFFFFFFFFFFFF8
0xbb54370  sub rcx,r8
0xbb54373  cmp rcx,0x20
0xbb54377  jae 0xBB5DA6D
0xbb5437d  add rax,0x28
0xbb54381  mov rdx,rax
0xbb54384  mov rcx,r8
0xbb54387  call 0xE935700
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the assembled function (chunk 28/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c27, "sub_bb4c2e0 chunk 0xbb54302..0xbb5438c", 0xbb4c2e0, sub_bb4c2e0_chunk_c27_step, nullptr);

// 0xbb54302..0xbb5438c -- body: release the heap buffers of the two std::string
// objects held in the rbp frame. For each string, capacity < 0x10 means the
// buffer is inline, so nothing is released. Otherwise the free size is
// capacity + 1; a size below 0x1000 releases the data pointer directly, while a
// big allocation recovers the stored allocation base from [data-8] and either
// releases base with size capacity + 0x28 or, when the data pointer sits
// >= 0x20 bytes above that base, jumps to the shared allocation-error block at
// 0xBB5DA6D (chunk c54). Both releases call sub_e935700 (0xE935700), the
// string free forwarder, in program order: string 1 first at 0xbb54342, then
// string 2 at 0xbb54387. The capacity fields are not cleared by this range.
// First instruction: 0xbb54302  mov rax,[rbp+0xBD0]
// Last instruction:  0xbb54387  call 0xE935700
static inline void sub_bb4c2e0_chunk_c27_step(ChunkState_bb4c2e0_c27& state) {
    // --- string 1: capacity at [rbp+0xBD0], data at [rbp+0xBB8] ---------------
    // 0xbb54302..0xbb5430d
    std::uint64_t rax = state.fbd0;                               // 0xbb54302  mov rax,[rbp+0xBD0]
    if (rax >= kChunkC27SsoThreshold) {                           // 0xbb54309  cmp rax,0x10 ; 0xbb5430d  jb short 0xBB54347
        // 0xbb5430f..0xbb54321
        std::uintptr_t rcx = reinterpret_cast<std::uintptr_t>(state.fbb8); // 0xbb5430f  mov rcx,[rbp+0xBB8]
        std::uint64_t  rdx = rax + 1;                             // 0xbb54316  lea rdx,[rax+1]
        if (rdx >= kChunkC27BigAllocThreshold) {                  // 0xbb5431a  cmp rdx,0x1000 ; 0xbb54321  jb short 0xBB54342
            // 0xbb54323..0xbb54332
            const std::uintptr_t r8 =
                *reinterpret_cast<const std::uintptr_t*>(rcx - kChunkC27AllocationHeader); // 0xbb54323  mov r8,[rcx-8]
            rcx -= kChunkC27AllocationHeader;                     // 0xbb54327  add rcx,0xFFFFFFFFFFFFFFF8
            const std::uintptr_t delta = rcx - r8;                // 0xbb5432b  sub rcx,r8
            if (delta >= kChunkC27AlignmentAlignment) {           // 0xbb5432e  cmp rcx,0x20 ; 0xbb54332  jae 0xBB5DA6D
                state.exit = ChunkC27Exit::bad_alloc;             // -> 0xBB5DA6D, shared allocation-error block
                return;
            }
            // 0xbb54338..0xbb5433f
            rax += kChunkC27AlignmentOverhead;                    // 0xbb54338  add rax,0x28
            rdx = rax;                                            // 0xbb5433c  mov rdx,rax
            rcx = r8;                                             // 0xbb5433f  mov rcx,r8
        }
        // 0xbb54342
        sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx)); // 0xbb54342  call 0xE935700
    }

    // --- string 2: capacity at [rbp+0xCE8], data at [rbp+0xCD0] ---------------
    // 0xbb54347..0xbb54352
    rax = state.fce8;                                             // 0xbb54347  mov rax,[rbp+0xCE8]
    if (rax >= kChunkC27SsoThreshold) {                           // 0xbb5434e  cmp rax,0x10 ; 0xbb54352  jb short 0xBB5438C
        // 0xbb54354..0xbb54366
        std::uintptr_t rcx = reinterpret_cast<std::uintptr_t>(state.fcd0); // 0xbb54354  mov rcx,[rbp+0xCD0]
        std::uint64_t  rdx = rax + 1;                             // 0xbb5435b  lea rdx,[rax+1]
        if (rdx >= kChunkC27BigAllocThreshold) {                  // 0xbb5435f  cmp rdx,0x1000 ; 0xbb54366  jb short 0xBB54387
            // 0xbb54368..0xbb54377
            const std::uintptr_t r8 =
                *reinterpret_cast<const std::uintptr_t*>(rcx - kChunkC27AllocationHeader); // 0xbb54368  mov r8,[rcx-8]
            rcx -= kChunkC27AllocationHeader;                     // 0xbb5436c  add rcx,0xFFFFFFFFFFFFFFF8
            const std::uintptr_t delta = rcx - r8;                // 0xbb54370  sub rcx,r8
            if (delta >= kChunkC27AlignmentAlignment) {           // 0xbb54373  cmp rcx,0x20 ; 0xbb54377  jae 0xBB5DA6D
                state.exit = ChunkC27Exit::bad_alloc;             // -> 0xBB5DA6D, shared allocation-error block
                return;
            }
            // 0xbb5437d..0xbb54384
            rax += kChunkC27AlignmentOverhead;                    // 0xbb5437d  add rax,0x28
            rdx = rax;                                            // 0xbb54381  mov rdx,rax
            rcx = r8;                                             // 0xbb54384  mov rcx,r8
        }
        // 0xbb54387
        sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx)); // 0xbb54387  call 0xE935700
    }

    // 0xbb5438c (range end): both strings handled, control continues at 0xBB5438C.
    state.exit = ChunkC27Exit::next;
}

} } // namespace native::helpers
