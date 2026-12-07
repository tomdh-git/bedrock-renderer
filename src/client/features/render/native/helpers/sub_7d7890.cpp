// LIFT 0x7d7890 size 0x66 1.26.62.01 sub_7d7890
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_7d7890.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_7d7890, "sub_7d7890", 0x7d7890, sub_7d7890, nullptr);

// Layout assertions for liftcheck - verifies struct offsets match disassembly
static_assert(offsetof(sub_7d7890_rdx, f0) == 0x0, "sub_7d7890 rdx+0x0 field");
static_assert(offsetof(sub_7d7890_rdx, f8) == 0x8, "sub_7d7890 rdx+0x8 field");
static_assert(sizeof(sub_7d7890_rdx) >= 0x10, "sub_7d7890 rdx sizeof lower bound");
static_assert(offsetof(sub_7d7890_rbp, f0) == 0x0, "sub_7d7890 rbp+0x0 field");
static_assert(sizeof(sub_7d7890_rbp) >= 0x8, "sub_7d7890 rbp sizeof lower bound");
static_assert(offsetof(sub_7d7890_rsp, f40) == 0x40, "sub_7d7890 rsp+0x40 field");
static_assert(sizeof(sub_7d7890_rsp) >= 0x41, "sub_7d7890 rsp sizeof lower bound");

// Verbatim call instructions from the disassembly of [0x7d7890, 0x7d78f6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x7d78bb  call 0x9B020
0x7d78da  call 0xAA840
#endif

// Ranges: every instruction of [0x7d7890, 0x7d78f6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_7d7890(void* a1, const sub_7d7890_rdx* a2) {
    // 0x7d7890..0x7d78cc: basic block 0
    // 0x7d7890  push rbp
    // 0x7d7891  push rsi
    // 0x7d7892  push rdi
    // 0x7d7893  push rbx
    // 0x7d7894  sub rsp,0x48
    // 0x7d7898  lea rbp,[rsp+0x40]
    // 0x7d789d  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0x7d78a5  mov rdi,rdx
    // 0x7d78a8  mov dword ptr [rbp-0x20],0
    // 0x7d78af  lea rdx,[rbp-0x20]
    // 0x7d78b3  lea r8,[rbp-1]
    // 0x7d78b7  mov [rbp-0x10],rcx
    // 0x7d78bb  call 0x9B020
    // 0x7d78c0  mov rsi,[rdi]
    // 0x7d78c3  mov rbx,[rdi+8]
    // 0x7d78c7  cmp rsi,rbx
    // 0x7d78ca  je short 0x7D78E9
    // -> if *(a1) == *(a1+0x8) goto L_0x7d78e9
    // -> if *(a1) != *(a1+0x8) goto L_0x7d78cc
    // [open] translate statements for this block
    L_0x7d7890:;
    std::uint64_t rbp_f0 = 0xFFFFFFFFFFFFFFFEULL;
    const sub_7d7890_rdx* rdi = a2;
    std::uint32_t local_20 = 0;
    std::uint8_t local_1 = 0;
    void* saved_a1 = a1;
    std::uint32_t* rdi_ptr = &local_20;
    sub_9b020(saved_a1, &local_20, &local_1);
    std::uint64_t rsi = rdi->f0;
    std::uint64_t rbx = rdi->f8;
    if (rsi == rbx) goto L_0x7d78e9;

    // 0x7d78cc..0x7d78d0: basic block 1
    // 0x7d78cc  lea rdi,[rbp-0x20]
    // -> if fallthrough goto L_0x7d78d0
    // [open] translate statements for this block
    L_0x7d78cc:;
    rdi_ptr = &local_20;

    // 0x7d78d0..0x7d78e9: basic block 2
    // 0x7d78d0  mov rcx,[rbp-0x10]
    // 0x7d78d4  mov rdx,rdi
    // 0x7d78d7  mov r8,rsi
    // 0x7d78da  call 0xAA840
    // 0x7d78df  nop
    // 0x7d78e0  add rsi,0x40
    // 0x7d78e4  cmp rsi,rbx
    // 0x7d78e7  jne short 0x7D78D0
    // -> if ? != *(a1+0x8) goto L_0x7d78d0
    // -> if ? == *(a1+0x8) goto L_0x7d78e9
    // [open] translate statements for this block
    L_0x7d78d0:;
    do {
        sub_aa840(saved_a1, rdi_ptr, rsi);
        rsi += 0x40;
    } while (rsi != rbx);

    // 0x7d78e9..0x7d78f6: basic block 3
    // 0x7d78e9  mov rax,[rbp-0x10]
    // 0x7d78ed  add rsp,0x48
    // 0x7d78f1  pop rbx
    // 0x7d78f2  pop rdi
    // 0x7d78f3  pop rsi
    // 0x7d78f4  pop rbp
    // 0x7d78f5  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x7d78e9:;
    return reinterpret_cast<uintptr_t>(saved_a1);
}

} // namespace native::helpers
