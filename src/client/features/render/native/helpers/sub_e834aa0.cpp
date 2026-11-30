// LIFT 0xe834aa0 size 0xad 1.26.62.01 sub_e834aa0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e834aa0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e834aa0, "sub_e834aa0", 0xe834aa0, sub_e834aa0, nullptr);

// Verbatim call instructions from the disassembly of [0xe834aa0, 0xe834b4d) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe834ad4  call 0xE81DA20
0xe834ae1  call 0xE935700
0xe834b16  call 0xE935700
0xe834b46  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xe834aa0, 0xe834b4d) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_e834aa0(void* self) {
    auto* ctx = static_cast<sub_e834aa0_rcx*>(self);
    void* rdi = nullptr;
    void* r14 = nullptr;
    void* rbx = nullptr;
    uintptr_t rdx = 0;
    uintptr_t rax = 0;
    uintptr_t rdi_val = 0;

    // 0xe834aa0..0xe834ab1: basic block 0
    // 0xe834aa0  push r14
    // 0xe834aa2  push rsi
    // 0xe834aa3  push rdi
    // 0xe834aa4  push rbx
    // 0xe834aa5  sub rsp,0x28
    // 0xe834aa9  mov rdi,[rcx]
    // 0xe834aac  test rdi,rdi
    // 0xe834aaf  je short 0xE834B29
    // -> if *(a0) == 0 goto L_0xe834b29
    // -> if *(a0) != 0 goto L_0xe834ab1
    rdi = ctx->f0[0];
    if (rdi == nullptr) {
        goto L_0xe834b29;
    }

    // 0xe834ab1..0xe834abd: basic block 1
    // 0xe834ab1  mov rsi,rcx
    // 0xe834ab4  mov r14,[rcx+8]
    // 0xe834ab8  cmp rdi,r14
    // 0xe834abb  jne short 0xE834AC9
    // -> if *(a0) != *(a0+0x8) goto L_0xe834ac9
    // -> if *(a0) == *(a0+0x8) goto L_0xe834abd
    r14 = ctx->f0[1];
    if (rdi != r14) {
        goto L_0xe834ac9;
    }

    // 0xe834abd..0xe834abf: basic block 2
    // 0xe834abd  jmp short 0xE834AEB
    // -> if jmp goto L_0xe834aeb
    goto L_0xe834aeb;

    // 0xe834abf..0xe834ac0: basic block 3
    // 0xe834abf  nop
    // -> if fallthrough goto L_0xe834ac0
    L_0xe834ac0:;

    // 0xe834ac0..0xe834ac9: basic block 4
    // 0xe834ac0  add rdi,8
    // 0xe834ac4  cmp rdi,r14
    // 0xe834ac7  je short 0xE834AE8
    // -> if ? == *(a0+0x8) goto L_0xe834ae8
    // -> if ? != *(a0+0x8) goto L_0xe834ac9
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) + 8);
    if (rdi == r14) {
        goto L_0xe834ae8;
    }

    // 0xe834ac9..0xe834ad1: basic block 5
    // 0xe834ac9  mov rbx,[rdi]
    // 0xe834acc  test rbx,rbx
    // 0xe834acf  je short 0xE834AC0
    // -> if ? == 0 goto L_0xe834ac0
    // -> if ? != 0 goto L_0xe834ad1
    L_0xe834ac9:;
    rbx = *static_cast<void**>(rdi);
    if (rbx == nullptr) {
        goto L_0xe834ac0;
    }

    // 0xe834ad1..0xe834ae8: basic block 6
    // 0xe834ad1  mov rcx,rbx
    // 0xe834ad4  call 0xE81DA20
    // 0xe834ad9  mov edx,0x2268
    // 0xe834ade  mov rcx,rbx
    // 0xe834ae1  call 0xE935700
    // 0xe834ae6  jmp short 0xE834AC0
    // -> if jmp goto L_0xe834ac0
    sub_e81da20(rbx);
    sub_e935700(rbx, 0x2268);
    goto L_0xe834ac0;

    // 0xe834ae8..0xe834aeb: basic block 7
    // 0xe834ae8  mov rdi,[rsi]
    // -> if fallthrough goto L_0xe834aeb
    L_0xe834ae8:;
    rdi = ctx->f0[0];

    // 0xe834aeb..0xe834afb: basic block 8
    // 0xe834aeb  mov rdx,[rsi+0x10]
    // 0xe834aef  sub rdx,rdi
    // 0xe834af2  cmp rdx,0x1000
    // 0xe834af9  jb short 0xE834B13
    // -> if (*(a0+0x10) - *(a0)) <u 0x1000 goto L_0xe834b13
    // -> if (*(a0+0x10) - *(a0)) >=u 0x1000 goto L_0xe834afb
    L_0xe834aeb:;
    rdx = ctx->f10 - reinterpret_cast<uintptr_t>(rdi);
    if (rdx < 0x1000) {
        goto L_0xe834b13;
    }

    // 0xe834afb..0xe834b0c: basic block 9
    // 0xe834afb  mov rax,[rdi-8]
    // 0xe834aff  add rdi,0xFFFFFFFFFFFFFFF8
    // 0xe834b03  sub rdi,rax
    // 0xe834b06  cmp rdi,0x20
    // 0xe834b0a  jae short 0xE834B33
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) >=u 0x20 goto L_0xe834b33
    // -> if (*(a0)-0x8 - *(*(a0)-0x8)) <u 0x20 goto L_0xe834b0c
    L_0xe834afb:;
    rax = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(rdi) - 8);
    rdi = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rdi) - 8);
    rdi_val = reinterpret_cast<uintptr_t>(rdi) - rax;
    if (rdi_val >= 0x20) {
        goto L_0xe834b33;
    }

    // 0xe834b0c..0xe834b13: basic block 10
    // 0xe834b0c  add rdx,0x27
    // 0xe834b10  mov rdi,rax
    // -> if fallthrough goto L_0xe834b13
    L_0xe834b0c:;
    rdx += 0x27;
    rdi = reinterpret_cast<void*>(rax);

    // 0xe834b13..0xe834b29: basic block 11
    // 0xe834b13  mov rcx,rdi
    // 0xe834b16  call 0xE935700
    // 0xe834b1b  xorps xmm0,xmm0
    // 0xe834b1e  movups [rsi],xmm0
    // 0xe834b21  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0xe834b29
    L_0xe834b13:;
    sub_e935700(rdi, rdx);
    // xorps xmm0,xmm0; movups [rsi],xmm0 zeros 16 bytes at [rsi] (f0[0] and f0[1])
    ctx->f0[0] = nullptr;
    ctx->f0[1] = nullptr;
    ctx->f10 = 0;

    // 0xe834b29..0xe834b33: basic block 12
    // 0xe834b29  add rsp,0x28
    // 0xe834b2d  pop rbx
    // 0xe834b2e  pop rdi
    // 0xe834b2f  pop rsi
    // 0xe834b30  pop r14
    // 0xe834b32  ret
    // -> (fall-through / ret / end)
    L_0xe834b29:;
    return 0;

    // 0xe834b33..0xe834b4d: basic block 13
    // 0xe834b33  mov qword ptr [rsp+0x20],0
    // 0xe834b3c  xor ecx,ecx
    // 0xe834b3e  xor edx,edx
    // 0xe834b40  xor r8d,r8d
    // 0xe834b43  xor r9d,r9d
    // 0xe834b46  call qword ptr [0xF9A8C78]
    // 0xe834b4c  int3
    // -> (fall-through / ret / end)
    L_0xe834b33:;
    // Call the function pointer at data slot 0xF9A8C78 with four zero arguments (rcx, rdx, r8, r9)
    // This is a boundary call: the slot holds a function pointer, not a direct callee in the lift set.
    using Fn = void(*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
    auto slot = native::gameData<Fn>(0xF9A8C78);
    slot(0, 0, 0, 0);
    __debugbreak(); // int3 - unreachable in practice
}

} // namespace native::helpers