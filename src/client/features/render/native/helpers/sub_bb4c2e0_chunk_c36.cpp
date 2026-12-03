// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb57540..0xbb5758d

#include "sub_bb4c2e0.h"

#if 0
bb57540  mov rax,[rbp+0xBA0]
bb57547  cmp rax,0x10
bb5754b  jb 0xBB55E05
bb57551  mov rcx,[rbp+0xB88]
bb57558  lea rdx,[rax+1]
bb5755c  cmp rdx,0x1000
bb57563  jb 0xBB55E00
bb57569  mov r8,[rcx-8]
bb5756d  add rcx,0xFFFFFFFFFFFFFFF8
bb57571  sub rcx,r8
bb57574  cmp rcx,0x20
bb57578  jae 0xBB5DA6D
bb5757e  add rax,0x28
bb57582  mov rdx,rax
bb57585  mov rcx,r8
bb57588  jmp 0xBB55E00
#endif

namespace native::helpers {

// 0xbb57540..0xbb5758d
// String deallocation size classification:
//   mov rax, [rbp+0xBA0]           ; load string length
//   cmp rax, 0x10                  ; compare with SSO threshold (16)
//   jb 0xBB55E05                   ; branch 0: SSO string -> 0xBB55E05
//   mov rcx, [rbp+0xB88]           ; load string data pointer
//   lea rdx, [rax+1]               ; rdx = length + 1 (null terminator)
//   cmp rdx, 0x1000                ; compare with 4096
//   jb 0xBB55E00                   ; branch 1: normal string -> 0xBB55E00 (rcx=string_data, rdx=len+1)
//   mov r8, [rcx-8]                ; r8 = allocation base (stored 8 bytes before string data)
//   add rcx, -8                    ; rcx = string_data - 8 (allocation header)
//   sub rcx, r8                    ; rcx = header_offset from allocation base
//   cmp rcx, 0x20                  ; compare offset with 32
//   jae 0xBB5DA6D                  ; branch 2: large allocation -> 0xBB5DA6D
//   add rax, 0x28                  ; rax = length + 0x28
//   mov rdx, rax                   ; rdx = length + 0x28
//   mov rcx, r8                    ; rcx = allocation base
//   jmp 0xBB55E00                  ; branch 3: adjusted normal -> 0xBB55E00 (rcx=alloc_base, rdx=len+0x28)
static inline void sub_bb4c2e0_chunk_c36_step(ChunkState_bb4c2e0_c36& state) {
    // 0xbb57540  mov rax,[rbp+0xBA0]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(state.rbp + 0xBA0);

    // 0xbb57547  cmp rax,0x10
    // 0xbb5754b  jb 0xBB55E05
    if (rax < 0x10) {
        // Branch 0: SSO string (length < 16), jump to 0xBB55E05
        state.branch_taken = Bb4c2e0_c36_Branch::Branch_0_SSO;
        // Control transfers to 0xBB55E05 (sub_bb55e05)
        return;
    }

    // 0xbb57551  mov rcx,[rbp+0xB88]
    std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(state.rbp + 0xB88);

    // 0xbb57558  lea rdx,[rax+1]
    std::uintptr_t rdx = rax + 1;

    // 0xbb5755c  cmp rdx,0x1000
    // 0xbb57563  jb 0xBB55E00
    if (rdx < 0x1000) {
        // Branch 1: Normal string (length+1 < 4096), jump to 0xBB55E00
        state.branch_taken = Bb4c2e0_c36_Branch::Branch_1_Normal;
        state.branch1_rcx = rcx;          // rcx = string_data
        state.branch1_rdx = rdx;          // rdx = length + 1
        // Control transfers to 0xBB55E00 (sub_bb55e00)
        return;
    }

    // 0xbb57569  mov r8,[rcx-8]
    std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);

    // 0xbb5756d  add rcx,0xFFFFFFFFFFFFFFF8  ; rcx = rcx - 8
    rcx = rcx - 8;

    // 0xbb57571  sub rcx,r8                  ; rcx = (string_data - 8) - allocation_base
    rcx = rcx - r8;

    // 0xbb57574  cmp rcx,0x20
    // 0xbb57578  jae 0xBB5DA6D
    if (rcx >= 0x20) {
        // Branch 2: Large allocation (header offset >= 32), jump to 0xBB5DA6D
        state.branch_taken = Bb4c2e0_c36_Branch::Branch_2_Large;
        state.branch2_rcx = r8;           // rcx = allocation_base (r8)
        state.branch2_rdx = 0;            // rdx not set on this path before jmp
        // Control transfers to 0xBB5DA6D (sub_bb5da6d)
        return;
    }

    // 0xbb5757e  add rax,0x28
    rax = rax + 0x28;

    // 0xbb57582  mov rdx,rax
    rdx = rax;

    // 0xbb57585  mov rcx,r8
    rcx = r8;

    // 0xbb57588  jmp 0xBB55E00
    // Branch 3: Adjusted normal free, jump to 0xBB55E00
    state.branch_taken = Bb4c2e0_c36_Branch::Branch_3_Normal_Adj;
    state.branch3_rcx = rcx;              // rcx = allocation_base
    state.branch3_rdx = rdx;              // rdx = length + 0x28
    state.branch3_rax = rax;              // rax = length + 0x28
    // Control transfers to 0xBB55E00 (sub_bb55e00)
}

} // namespace native::helpers