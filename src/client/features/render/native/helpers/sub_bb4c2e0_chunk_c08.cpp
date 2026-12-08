// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4dd7c..0xbb4de20

#include "sub_bb4c2e0.h"

#if 0
0xbb4dd7c  mov rax,[rbp+0xBD0]
0xbb4dd83  cmp rax,0x10
0xbb4dd87  jb short 0xBB4DDC1
0xbb4dd89  mov rcx,[rbp+0xBB8]
0xbb4dd90  lea rdx,[rax+1]
0xbb4dd94  cmp rdx,0x1000
0xbb4dd9b  jb short 0xBB4DDBC
0xbb4dd9d  mov r8,[rcx-8]
0xbb4dda1  add rcx,0xFFFFFFFFFFFFFFF8
0xbb4dda5  sub rcx,r8
0xbb4dda8  cmp rcx,0x20
0xbb4ddac  jae 0xBB5DA6D
0xbb4ddb2  add rax,0x28
0xbb4ddb6  mov rdx,rax
0xbb4ddb9  mov rcx,r8
0xbb4ddbc  call 0xE935700
0xbb4ddc1  mov rax,[rbp+0xCE8]
0xbb4ddc8  cmp rax,0x10
0xbb4ddcc  jb short 0xBB4DE06
0xbb4ddce  mov rcx,[rbp+0xCD0]
0xbb4ddd5  lea rdx,[rax+1]
0xbb4ddd9  cmp rdx,0x1000
0xbb4dde0  jb short 0xBB4DE01
0xbb4dde2  mov r8,[rcx-8]
0xbb4dde6  add rcx,0xFFFFFFFFFFFFFFF8
0xbb4ddea  sub rcx,r8
0xbb4dded  cmp rcx,0x20
0xbb4ddf1  jae 0xBB5DA6D
0xbb4ddf7  add rax,0x28
0xbb4ddfb  mov rdx,rax
0xbb4ddfe  mov rcx,r8
0xbb4de01  call 0xE935700
0xbb4de06  lea rcx,[rbp+0x1C0]
0xbb4de0d  call 0x5669AE0
0xbb4de12  movzx eax,byte ptr [rbp+0xCF7]
0xbb4de19  mov rdx,[rbp+0xDC0]
#endif

namespace native::helpers {

// 0xbb4dd7c..0xbb4de20
static inline void sub_bb4c2e0_chunk_c08_step(ChunkState_bb4c2e0_c08& state) {
    std::uintptr_t rbp = state.rbp;
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = 0;

    // 0xbb4dd7c  mov rax,[rbp+0xBD0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBD0);

    // 0xbb4dd83  cmp rax,0x10
    // 0xbb4dd87  jb short 0xBB4DDC1
    if (rax < 0x10) {
        // SSO string: skip to second string at 0xbb4ddc1
        goto second_string;
    }

    // 0xbb4dd89  mov rcx,[rbp+0xBB8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBB8);

    // 0xbb4dd90  lea rdx,[rax+1]
    rdx = rax + 1;

    // 0xbb4dd94  cmp rdx,0x1000
    // 0xbb4dd9b  jb short 0xBB4DDBC
    if (rdx < 0x1000) {
        // 0xbb4ddbc  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        goto second_string;
    }

    // 0xbb4dd9d  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);

    // 0xbb4dda1  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;

    // 0xbb4dda5  sub rcx,r8
    rcx = rcx - r8;

    // 0xbb4dda8  cmp rcx,0x20
    // 0xbb4ddac  jae 0xBB5DA6D
    if (rcx >= 0x20) {
        // Large allocation: jump to 0xBB5DA6D (sub_bb5da6d boundary)
        state.exit_taken = Bb4c2e0_c08_Exit::Exit_Large_First;
        return;
    }

    // 0xbb4ddb2  add rax,0x28
    rax = rax + 0x28;

    // 0xbb4ddb6  mov rdx,rax
    rdx = rax;

    // 0xbb4ddb9  mov rcx,r8
    rcx = r8;

    // 0xbb4ddbc  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

second_string:
    // 0xbb4ddc1  mov rax,[rbp+0xCE8]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCE8);

    // 0xbb4ddc8  cmp rax,0x10
    // 0xbb4ddcc  jb short 0xBB4DE06
    if (rax < 0x10) {
        // SSO string: skip to common tail at 0xbb4de06
        goto common_tail;
    }

    // 0xbb4ddce  mov rcx,[rbp+0xCD0]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xCD0);

    // 0xbb4ddd5  lea rdx,[rax+1]
    rdx = rax + 1;

    // 0xbb4ddd9  cmp rdx,0x1000
    // 0xbb4dde0  jb short 0xBB4DE01
    if (rdx < 0x1000) {
        // 0xbb4de01  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        goto common_tail;
    }

    // 0xbb4dde2  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);

    // 0xbb4dde6  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;

    // 0xbb4ddea  sub rcx,r8
    rcx = rcx - r8;

    // 0xbb4dded  cmp rcx,0x20
    // 0xbb4ddf1  jae 0xBB5DA6D
    if (rcx >= 0x20) {
        // Large allocation: jump to 0xBB5DA6D (sub_bb5da6d boundary)
        state.exit_taken = Bb4c2e0_c08_Exit::Exit_Large_Second;
        return;
    }

    // 0xbb4ddf7  add rax,0x28
    rax = rax + 0x28;

    // 0xbb4ddfb  mov rdx,rax
    rdx = rax;

    // 0xbb4ddfe  mov rcx,r8
    rcx = r8;

    // 0xbb4de01  call 0xE935700
    sub_e935700(reinterpret_cast<void*>(rcx), rdx);

common_tail:
    // 0xbb4de06  lea rcx,[rbp+0x1C0]
    rcx = rbp + 0x1C0;

    // 0xbb4de0d  call 0x5669AE0
    sub_5669ae0(reinterpret_cast<void*>(rcx));

    // 0xbb4de12  movzx eax,byte ptr [rbp+0xCF7]
    rax = *reinterpret_cast<std::uint8_t*>(rbp + 0xCF7);

    // 0xbb4de19  mov rdx,[rbp+0xDC0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC0);

    state.exit_taken = Bb4c2e0_c08_Exit::Exit_Normal;
    state.rax_out = rax;
    state.rdx_out = rdx;
}

} // namespace native::helpers