// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c15
// CHUNK 0xbb4f980..0xbb4f9e2

#include "sub_bb4c2e0.h"

#if 0
bb4f980  mov rax,[rbp+0xBA0]
bb4f987  cmp rax,0x10
bb4f98b  jb 0xBB4E260
bb4f991  mov rcx,[rbp+0xB88]
bb4f998  lea rdx,[rax+1]
bb4f99c  cmp rdx,0x1000
bb4f9a3  jb short 0xBB4F9C4
bb4f9a5  mov r8,[rcx-8]
bb4f9a9  add rcx,0xFFFFFFFFFFFFFFF8
bb4f9ad  sub rcx,r8
bb4f9b0  cmp rcx,0x20
bb4f9b4  jae 0xBB5DA6D
bb4f9ba  add rax,0x28
bb4f9be  mov rdx,rax
bb4f9c1  mov rcx,r8
bb4f9c4  call 0xE935700
bb4f9c9  add r13,0x290
bb4f9d0  cmp r13,[rbp+0x638]
bb4f9d7  jne 0xBB4E274
bb4f9dd  jmp 0xBB4DFC5
#endif

namespace native::helpers {

static inline void sub_bb4c2e0_chunk_c15_step(ChunkState_bb4c2e0_c15& state) {
    // 0xbb4f980..0xbb4f9e2
    // Live at entry: rbp, rbx, rsi, rdi, r9, r14, xmm0-3, xmm6, r13 (loop counter)
    // Stack slots read: [rbp+0xBA0] (length), [rbp+0xB88] (string_data), [rbp+0x638] (loop limit)

    std::uintptr_t rbp = state.rbp;
    std::uintptr_t length = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBA0);  // 0xbb4f980  mov rax,[rbp+0xBA0]

    // 0xbb4f987  cmp rax,0x10
    // 0xbb4f98b  jb 0xBB4E260
    if (length < 0x10) {
        state.exit_taken = Bb4c2e0_c15_Exit::Exit_SSO;
        return;
    }

    std::uintptr_t string_data = *reinterpret_cast<std::uintptr_t*>(rbp + 0xB88);  // 0xbb4f991  mov rcx,[rbp+0xB88]
    std::uintptr_t length_plus_1 = length + 1;  // 0xbb4f998  lea rdx,[rax+1]

    // 0xbb4f99c  cmp rdx,0x1000
    // 0xbb4f9a3  jb short 0xBB4F9C4
    if (length_plus_1 < 0x1000) {
        // Normal string path: call sub_e935700(string_data, length+1)
        // 0xbb4f9c4  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(string_data), static_cast<std::size_t>(length_plus_1));
        state.exit_loop_rcx = string_data;
        state.exit_loop_rdx = length_plus_1;
        state.exit_loop_rax = 0;  // sub_e935700 returns void
    } else {
        // Large string path: compute allocation base
        std::uintptr_t alloc_header = *reinterpret_cast<std::uintptr_t*>(string_data - 8);  // 0xbb4f9a5  mov r8,[rcx-8]
        std::uintptr_t alloc_base = string_data - 8;  // 0xbb4f9a9  add rcx,0xFFFFFFFFFFFFFFF8
        std::uintptr_t offset = alloc_base - alloc_header;  // 0xbb4f9ad  sub rcx,r8

        // 0xbb4f9b0  cmp rcx,0x20
        // 0xbb4f9b4  jae 0xBB5DA6D
        if (offset >= 0x20) {
            state.exit_taken = Bb4c2e0_c15_Exit::Exit_Large;
            state.exit_large_rcx = alloc_base;  // rcx = r8 (alloc_base) at 0xbb4f9c1
            state.exit_large_rdx = 0;  // rdx not set before jmp
            return;
        }

        // Adjusted normal path: call sub_e935700(alloc_base, length+0x28)
        std::uintptr_t length_plus_28 = length + 0x28;  // 0xbb4f9ba  add rax,0x28
        // 0xbb4f9be  mov rdx,rax
        // 0xbb4f9c1  mov rcx,r8
        // 0xbb4f9c4  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(alloc_base), static_cast<std::size_t>(length_plus_28));
        state.exit_loop_rcx = alloc_base;
        state.exit_loop_rdx = length_plus_28;
        state.exit_loop_rax = 0;  // sub_e935700 returns void
    }

    // Post-call: loop counter update and check
    // 0xbb4f9c9  add r13,0x290
    std::uintptr_t r13 = state.r13 + 0x290;
    state.r13 = r13;

    // 0xbb4f9d0  cmp r13,[rbp+0x638]
    std::uintptr_t loop_limit = *reinterpret_cast<std::uintptr_t*>(rbp + 0x638);
    std::uintptr_t rflags = (r13 - loop_limit);  // 0xbb4f9d0  cmp r13,[rbp+0x638] -> rflags

    // 0xbb4f9d7  jne 0xBB4E274
    if (r13 != loop_limit) {
        state.exit_taken = Bb4c2e0_c15_Exit::Exit_Loop_Continue;
        state.exit_loop_r13 = r13;
        state.exit_loop_rflags = rflags;
        return;
    }

    // 0xbb4f9dd  jmp 0xBB4DFC5
    state.exit_taken = Bb4c2e0_c15_Exit::Exit_Loop_Exit;
    state.exit_loop_r13 = r13;
    state.exit_loop_rflags = rflags;
}

} // namespace native::helpers