// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb4dd7c..0xbb4de20

#include "sub_bb4c2e0.h"

#if 0
bb4dd7c  mov rax,[rbp+0xBD0]
bb4dd83  cmp rax,0x10
bb4dd87  jb short 0xBB4DDC1
bb4dd89  mov rcx,[rbp+0xBB8]
bb4dd90  lea rdx,[rax+1]
bb4dd94  cmp rdx,0x1000
bb4dd9b  jb short 0xBB4DDBC
bb4dd9d  mov r8,[rcx-8]
bb4dda1  add rcx,0xFFFFFFFFFFFFFFF8
bb4dda5  sub rcx,r8
bb4dda8  cmp rcx,0x20
bb4ddac  jae 0xBB5DA6D
bb4ddb2  add rax,0x28
bb4ddb6  mov rdx,rax
bb4ddb9  mov rcx,r8

loc_bb4ddbc:  ; from bb4dd9b
bb4ddbc  call 0xE935700

loc_bb4ddc1:  ; from bb4dd87
bb4ddc1  mov rax,[rbp+0xCE8]
bb4ddc8  cmp rax,0x10
bb4ddcc  jb short 0xBB4DE06
bb4ddce  mov rcx,[rbp+0xCD0]
bb4ddd5  lea rdx,[rax+1]
bb4ddd9  cmp rdx,0x1000
bb4dde0  jb short 0xBB4DE01
bb4dde2  mov r8,[rcx-8]
bb4dde6  add rcx,0xFFFFFFFFFFFFFFF8
bb4ddea  sub rcx,r8
bb4dded  cmp rcx,0x20
bb4ddf1  jae 0xBB5DA6D
bb4ddf7  add rax,0x28
bb4ddfb  mov rdx,rax
bb4ddfe  mov rcx,r8

loc_bb4de01:  ; from bb4dde0
bb4de01  call 0xE935700

loc_bb4de06:  ; from bb4ddcc
bb4de06  lea rcx,[rbp+0x1C0]
bb4de0d  call 0x5669AE0
bb4de12  movzx eax,byte ptr [rbp+0xCF7]
bb4de19  mov rdx,[rbp+0xDC0]
#endif

namespace native::helpers {

// 0xbb4dd7c..0xbb4de20
// First string deallocation ([rbp+0xBD0] length, [rbp+0xBB8] data pointer):
//   mov rax, [rbp+0xBD0]           ; load string length
//   cmp rax, 0x10                  ; compare with SSO threshold (16)
//   jb 0xBB4DDC1                   ; if SSO (<16), skip to second string at 0xbb4ddc1
//   mov rcx, [rbp+0xBB8]           ; load string data pointer
//   lea rdx, [rax+1]               ; rdx = length + 1 (null terminator)
//   cmp rdx, 0x1000                ; compare with 4096
//   jb 0xBB4DDBC                   ; if normal (<4096), call sub_e935700 at 0xbb4ddbc
//   mov r8, [rcx-8]                ; r8 = allocation base (stored 8 bytes before string data)
//   add rcx, -8                    ; rcx = string_data - 8 (allocation header)
//   sub rcx, r8                    ; rcx = header_offset from allocation base
//   cmp rcx, 0x20                  ; compare offset with 32
//   jae 0xBB5DA6D                  ; if large (offset>=32), jump to 0xBB5DA6D (Exit_Large_First)
//   add rax, 0x28                  ; rax = length + 0x28
//   mov rdx, rax                   ; rdx = length + 0x28
//   mov rcx, r8                    ; rcx = allocation base
//   call 0xE935700                 ; call sub_e935700(alloc_base, length+0x28) at 0xbb4ddbc
//
// Second string deallocation ([rbp+0xCE8] capacity, [rbp+0xCD0] data pointer):
//   mov rax, [rbp+0xCE8]           ; load string capacity
//   cmp rax, 0x10                  ; compare with SSO threshold (16)
//   jb 0xBB4DE06                   ; if SSO (<16), skip to sub_5669ae0 at 0xbb4de06
//   mov rcx, [rbp+0xCD0]           ; load string data pointer
//   lea rdx, [rax+1]               ; rdx = capacity + 1
//   cmp rdx, 0x1000                ; compare with 4096
//   jb 0xBB4DE01                   ; if normal (<4096), call sub_e935700 at 0xbb4de01
//   mov r8, [rcx-8]                ; r8 = allocation base
//   add rcx, -8                    ; rcx = string_data - 8
//   sub rcx, r8                    ; rcx = header_offset from allocation base
//   cmp rcx, 0x20                  ; compare offset with 32
//   jae 0xBB5DA6D                  ; if large (offset>=32), jump to 0xBB5DA6D (Exit_Large_Second)
//   add rax, 0x28                  ; rax = capacity + 0x28
//   mov rdx, rax                   ; rdx = capacity + 0x28
//   mov rcx, r8                    ; rcx = allocation base
//   call 0xE935700                 ; call sub_e935700(alloc_base, capacity+0x28) at 0xbb4de01
//
// Common tail:
//   lea rcx, [rbp+0x1C0]           ; rcx = address of vector parameter block
//   call 0x5669AE0                 ; call sub_5669ae0(&vector_param_block) at 0xbb4de0d
//   movzx eax, byte ptr [rbp+0xCF7]; al = flags byte
//   mov rdx, [rbp+0xDC0]           ; rdx = pointer value
//   ; falls through to 0xbb4de20 (next chunk: test al,2)
static inline void sub_bb4c2e0_chunk_c08_step(ChunkState_bb4c2e0_c08& state) {
    std::uintptr_t rbp = state.rbp;
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = 0;

    // ==== First string deallocation ====
    // 0xbb4dd7c  mov rax,[rbp+0xBD0]
    rax = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBD0);

    // 0xbb4dd83  cmp rax,0x10
    // 0xbb4dd87  jb short 0xBB4DDC1
    if (rax < 0x10) {
        // SSO string: skip to second string deallocation at 0xbb4ddc1
        goto second_string;
    }

    // 0xbb4dd89  mov rcx,[rbp+0xBB8]
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xBB8);

    // 0xbb4dd90  lea rdx,[rax+1]
    rdx = rax + 1;

    // 0xbb4dd94  cmp rdx,0x1000
    // 0xbb4dd9b  jb short 0xBB4DDBC
    if (rdx < 0x1000) {
        // Normal string: call sub_e935700(string_data, length+1) at 0xbb4ddbc
        // 0xbb4ddbc  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        goto second_string;
    }

    // 0xbb4dd9d  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);

    // 0xbb4dda1  add rcx,0xFFFFFFFFFFFFFFF8  ; rcx = rcx - 8
    rcx = rcx - 8;

    // 0xbb4dda5  sub rcx,r8                  ; rcx = (string_data - 8) - allocation_base
    rcx = rcx - r8;

    // 0xbb4dda8  cmp rcx,0x20
    // 0xbb4ddac  jae 0xBB5DA6D
    if (rcx >= 0x20) {
        // Large allocation: jump to 0xBB5DA6D (Exit_Large_First)
        state.exit_taken = Bb4c2e0_c08_Exit::Exit_Large_First;
        // Control transfers to 0xBB5DA6D (sub_bb5da6d)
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
    // ==== Second string deallocation ====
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
        // Normal string: call sub_e935700(string_data, capacity+1) at 0xbb4de01
        // 0xbb4de01  call 0xE935700
        sub_e935700(reinterpret_cast<void*>(rcx), rdx);
        goto common_tail;
    }

    // 0xbb4dde2  mov r8,[rcx-8]
    r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);

    // 0xbb4dde6  add rcx,0xFFFFFFFFFFFFFFF8  ; rcx = rcx - 8
    rcx = rcx - 8;

    // 0xbb4ddea  sub rcx,r8                  ; rcx = (string_data - 8) - allocation_base
    rcx = rcx - r8;

    // 0xbb4dded  cmp rcx,0x20
    // 0xbb4ddf1  jae 0xBB5DA6D
    if (rcx >= 0x20) {
        // Large allocation: jump to 0xBB5DA6D (Exit_Large_Second)
        state.exit_taken = Bb4c2e0_c08_Exit::Exit_Large_Second;
        // Control transfers to 0xBB5DA6D (sub_bb5da6d)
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
    // ==== Common tail ====
    // 0xbb4de06  lea rcx,[rbp+0x1C0]
    rcx = rbp + 0x1C0;

    // 0xbb4de0d  call 0x5669AE0
    sub_5669ae0(reinterpret_cast<void*>(rcx));

    // 0xbb4de12  movzx eax,byte ptr [rbp+0xCF7]
    rax = *reinterpret_cast<std::uint8_t*>(rbp + 0xCF7);

    // 0xbb4de19  mov rdx,[rbp+0xDC0]
    rdx = *reinterpret_cast<std::uintptr_t*>(rbp + 0xDC0);

    // 0xbb4de20  test al,2  ; this instruction belongs to next chunk (c09)
    // Falls through to 0xbb4de20 (next chunk)

    state.exit_taken = Bb4c2e0_c08_Exit::Exit_Normal;
    state.rax_out = rax;
    state.rdx_out = rdx;
}

} // namespace native::helpers