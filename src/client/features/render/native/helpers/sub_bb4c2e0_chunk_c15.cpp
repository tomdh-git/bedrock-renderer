// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c15
// CHUNK 0xbb4f980..0xbb4f9e2
// Unit U-EX7.bb4c2e0.c15 -- sub_bb4c2e0 part 16/101 range 0xbb4f980..0xbb4f9e2
// Static inline step function; live state in ChunkState_bb4c2e0_c15
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c15)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c15.h"

#if 0
0xbb4f980  mov rax,[rbp+0xBA0]
0xbb4f987  cmp rax,0x10
0xbb4f98b  jb 0xBB4E260
0xbb4f991  mov rcx,[rbp+0xB88]
0xbb4f998  lea rdx,[rax+1]
0xbb4f99c  cmp rdx,0x1000
0xbb4f9a3  jb short 0xBB4F9C4
0xbb4f9a5  mov r8,[rcx-8]
0xbb4f9a9  add rcx,0xFFFFFFFFFFFFFFF8
0xbb4f9ad  sub rcx,r8
0xbb4f9b0  cmp rcx,0x20
0xbb4f9b4  jae 0xBB5DA6D
0xbb4f9ba  add rax,0x28
0xbb4f9be  mov rdx,rax
0xbb4f9c1  mov rcx,r8
0xbb4f9c4  call 0xE935700
0xbb4f9c9  add r13,0x290
0xbb4f9d0  cmp r13,[rbp+0x638]
0xbb4f9d7  jne 0xBB4E274
0xbb4f9dd  jmp 0xBB4DFC5
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 16/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c15, "sub_bb4c2e0 chunk 0xbb4f980..0xbb4f9e2", 0xbb4c2e0, sub_bb4c2e0_chunk_c15_step, nullptr);

// 0xbb4f980..0xbb4f9e2 -- std::string deallocate selection (small/big MSVC
// operator delete shape) followed by the loop counter update and its compare.
// First instruction: 0xbb4f980  mov rax,[rbp+0xBA0]
// Last instruction:  0xbb4f9dd  jmp 0xBB4DFC5
static inline void sub_bb4c2e0_chunk_c15_step(ChunkState_bb4c2e0_c15& state) {
    std::uintptr_t const* const frame = reinterpret_cast<std::uintptr_t const*>(state.rbp);

    // 0xbb4f980..0xbb4f98b
    std::uintptr_t rax = frame[kC15FrameStringLen / 8];   // 0xbb4f980  mov rax,[rbp+0xBA0]
    state.rax = rax;
    if (rax < kC15SmallStringMax) {                       // 0xbb4f987  cmp rax,0x10 ; 0xbb4f98b  jb 0xBB4E260
        state.next = kC15ExitSso;                         // 0xbb4f98b  jb 0xBB4E260
        return;
    }

    std::uintptr_t rcx = frame[kC15FrameStringData / 8];  // 0xbb4f991  mov rcx,[rbp+0xB88]
    state.rcx = rcx;
    std::uintptr_t rdx = rax + 1;                         // 0xbb4f998  lea rdx,[rax+1]
    state.rdx = rdx;
    if (rdx >= kC15BigFreeThreshold) {                    // 0xbb4f99c  cmp rdx,0x1000 ; 0xbb4f9a3  jb short 0xBB4F9C4 (inverted)
        // 0xbb4f9a5..0xbb4f9c1
        std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t const*>(rcx - kC15AllocBias);  // 0xbb4f9a5  mov r8,[rcx-8]
        std::uintptr_t const block = rcx - kC15AllocBias;                                   // 0xbb4f9a9  add rcx,0xFFFFFFFFFFFFFFF8
        std::uintptr_t const delta = block - r8;                                            // 0xbb4f9ad  sub rcx,r8
        state.r8 = r8;
        state.rcx = block;
        if (delta >= kC15AllocAlignMax) {                 // 0xbb4f9b0  cmp rcx,0x20 ; 0xbb4f9b4  jae 0xBB5DA6D
            state.next = kC15ExitLarge;                   // 0xbb4f9b4  jae 0xBB5DA6D
            return;
        }
        rax = rax + kC15BigFreeAdd;                       // 0xbb4f9ba  add rax,0x28
        rdx = rax;                                        // 0xbb4f9be  mov rdx,rax
        rcx = r8;                                         // 0xbb4f9c1  mov rcx,r8
        state.rax = rax;
        state.rdx = rdx;
        state.rcx = rcx;
    }

    // 0xbb4f9c4..0xbb4f9c9
    native::sub_e935700(reinterpret_cast<void*>(rcx), static_cast<std::size_t>(rdx));  // 0xbb4f9c4  call 0xE935700

    // 0xbb4f9c9..0xbb4f9dd
    state.r13 = state.r13 + kC15LoopStride;               // 0xbb4f9c9  add r13,0x290
    std::uintptr_t const limit = frame[kC15FrameLoopLimit / 8];  // 0xbb4f9d0  cmp r13,[rbp+0x638]
    state.rflags = state.r13 - limit;
    if (state.r13 != limit) {                             // 0xbb4f9d7  jne 0xBB4E274
        state.next = kC15ExitLoopNext;                    // 0xbb4f9d7  jne 0xBB4E274
        return;
    }
    state.next = kC15ExitLoopDone;                        // 0xbb4f9dd  jmp 0xBB4DFC5
}

} } // namespace native::helpers
