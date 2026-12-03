// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c22 0xbb541dd..0xbb54271
// CHUNK 0xbb541dd..0xbb54271
// Unit U-EX7.bb4c2e0.c22 -- sub_bb4c2e0 part 23/101 range 0xbb541dd..0xbb54271
// Static inline step function; live state in ChunkState_bb4c2e0_c22
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c22, chunk 23/101)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c22.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb541dd 0xbb54271
0xbb541dd  mov rax,[rbp+0xB68]
0xbb541e4  cmp rax,0x10
0xbb541e8  jb short 0xBB54222
0xbb541ea  mov rcx,[rbp+0xB50]
0xbb541f1  lea rdx,[rax+1]
0xbb541f5  cmp rdx,0x1000
0xbb541fc  jb short 0xBB5421D
0xbb541fe  mov r8,[rcx-8]
0xbb54202  add rcx,0xFFFFFFFFFFFFFFF8
0xbb54206  sub rcx,r8
0xbb54209  cmp rcx,0x20
0xbb5420d  jae 0xBB5DA6D
0xbb54213  add rax,0x28
0xbb54217  mov rdx,rax
0xbb5421a  mov rcx,r8
0xbb5421d  call 0xE935700
0xbb54222  mov qword ptr [rbp+0xB60],0
0xbb5422d  mov qword ptr [rbp+0xB68],0xF
0xbb54238  mov byte ptr [rbp+0xB50],0
0xbb5423f  cmp byte ptr [rbp+0x990],1
0xbb54246  jne 0xBB53110
0xbb5424c  cmp qword ptr [rbp+0x978],0
0xbb54254  je 0xBB53110
0xbb5425a  movups [rdi-0x1D0],xmm6
0xbb54261  mov qword ptr [rdi-0x1C0],0
0xbb5426c  jmp 0xBB53110
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 23/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c22, "sub_bb4c2e0 chunk 0xbb541dd..0xbb54271", 0xbb4c2e0, sub_bb4c2e0_chunk_c22_step, nullptr);

// 0xbb541dd..0xbb54271 -- body: release the heap buffer of string 1 when its
// capacity ([rbp+0xB68]) is >= 0x10, with the big-allocation header check for
// capacities >= 0x1000; then reset string 1 to the empty SSO state and, if the
// flags at [rbp+0x990]/[rbp+0x978] say so, store xmm6 and a zero qword into the
// destination at [rdi-0x1D0]/[rdi-0x1C0]. First instruction:
// 0xbb541dd  mov rax,[rbp+0xB68]. Last instruction:
// 0xbb5426c  jmp 0xBB53110 (5 bytes, range end 0xbb54271 exclusive).
// The error path jae 0xBB5DA6D leaves the chunk via jae_taken.
static inline void sub_bb4c2e0_chunk_c22_step(ChunkState_bb4c2e0_c22& state) {
    // 0xbb541dd  mov rax,[rbp+0xB68]          rax = string-1 capacity
    std::uint64_t rax = *reinterpret_cast<std::uint64_t*>(state.rbp + kChunkC22StringCapacityOffset);

    state.jae_taken = false;

    // 0xbb541e4  cmp rax,0x10               SSO? (unsigned compare)
    if (rax >= kChunkC22SsoThreshold) {
        // 0xbb541ea  mov rcx,[rbp+0xB50]     rcx = string-1 heap data pointer
        std::uint8_t* rcx = *reinterpret_cast<std::uint8_t**>(state.rbp + kChunkC22StringDataOffset);

        // 0xbb541f1  lea rdx,[rax+1]         rdx = capacity + 1 (bytes to release)
        std::uint64_t rdx = rax + 1;

        // 0xbb541f5  cmp rdx,0x1000          big allocation? (unsigned compare)
        if (rdx >= kChunkC22BigAllocThreshold) {
            // 0xbb541fe  mov r8,[rcx-8]      r8 = stored allocation base pointer
            const std::uint64_t r8 = *reinterpret_cast<std::uint64_t*>(rcx - 8);

            // 0xbb54202  add rcx,0xFFFFFFFFFFFFFFF8   rcx = data pointer - 8
            std::uint64_t rcx_delta = reinterpret_cast<std::uint64_t>(rcx) + 0xFFFFFFFFFFFFFFF8ULL;

            // 0xbb54206  sub rcx,r8          rcx_delta = (data pointer - 8) - r8
            const std::uint64_t distance = rcx_delta - r8;

            // 0xbb54209  cmp rcx,0x20        alignment check (unsigned compare)
            if (distance >= kChunkC22AllocationAlignment) {
                // 0xbb5420d  jae 0xBB5DA6D   error path, leaves this chunk
                state.jae_taken = true;
                return;
            }

            // 0xbb54213  add rax,0x28        rax = capacity + 0x28
            rax += kChunkC22AlignmentOverhead;

            // 0xbb54217  mov rdx,rax         rdx = bytes to release
            rdx = rax;

            // 0xbb5421a  mov rcx,r8          rcx = stored allocation base pointer
            rcx = reinterpret_cast<std::uint8_t*>(r8);
        }

        // 0xbb5421d  call 0xE935700          release(rcx, rdx)
        sub_e935700(rcx, static_cast<std::size_t>(rdx));
    }

    // 0xbb54222  mov qword ptr [rbp+0xB60],0   string-1 size = 0
    *reinterpret_cast<std::uint64_t*>(state.rbp + kChunkC22StringSizeOffset) = 0;

    // 0xbb5422d  mov qword ptr [rbp+0xB68],0xF string-1 capacity = 0xF
    *reinterpret_cast<std::uint64_t*>(state.rbp + kChunkC22StringCapacityOffset) = kChunkC22SsoCapacity;

    // 0xbb54238  mov byte ptr [rbp+0xB50],0    string-1 inline buffer[0] = 0
    *reinterpret_cast<std::uint8_t*>(state.rbp + kChunkC22StringDataOffset) = 0;

    // 0xbb5423f  cmp byte ptr [rbp+0x990],1    flag must be 1
    if (*reinterpret_cast<std::uint8_t*>(state.rbp + kChunkC22Flag990Offset) != 1) {
        // 0xbb54246  jne 0xBB53110          join
        return;
    }

    // 0xbb5424c  cmp qword ptr [rbp+0x978],0   field must be non-zero
    if (*reinterpret_cast<std::uint64_t*>(state.rbp + kChunkC22Field978Offset) == 0) {
        // 0xbb54254  je 0xBB53110           join
        return;
    }

    // 0xbb5425a  movups [rdi-0x1D0],xmm6       destination[0x00..0x10) = xmm6
    *reinterpret_cast<__m128*>(state.rdi - kChunkC22DestXmmOffset) = state.xmm6;

    // 0xbb54261  mov qword ptr [rdi-0x1C0],0   destination[0x10..0x18) = 0
    *reinterpret_cast<std::uint64_t*>(state.rdi - kChunkC22DestZeroOffset) = 0;

    // 0xbb5426c  jmp 0xBB53110                 join (all chunk exits target
    // 0xBB53110 except the error path 0xBB5DA6D above)
}

}} // namespace native::helpers
