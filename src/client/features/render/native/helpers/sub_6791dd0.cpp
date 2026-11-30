// LIFT 0x6791dd0 size 0x147 1.26.62.01 sub_6791dd0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6791dd0.h"


namespace native::helpers {

LIFT_FN(sub_6791dd0, "sub_6791dd0", 0x6791dd0, sub_6791dd0, nullptr);

// Verbatim call instructions from the disassembly of [0x6791dd0, 0x6791f17) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
// Each `call qword ptr [0xF99FFA0]` is a vtable slot invocation through the jmp-rax thunk
// at sub_eea6040, with rax = the selected vtable slot and rcx = the object.
#if 0
0x6791e02  call qword ptr [0xF99FFA0]
0x6791e18  call qword ptr [0xF99FFA0]
0x6791e67  call qword ptr [0xF99FFA0]
0x6791e7d  call qword ptr [0xF99FFA0]
0x6791eac  call qword ptr [0xF99FFA0]
0x6791ec2  call qword ptr [0xF99FFA0]
0x6791ee0  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x6791dd0, 0x6791f17) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6791dd0(void* self) {
    // Register mirrors (x64 Microsoft ABI). RBX/RDI/RSI/R12/R14/R15 are callee-saved.
    auto a0 = reinterpret_cast<sub_6791dd0_rcx*>(self);
    sub_6791dd0_rdi* rdi = nullptr;   // refcounted child object
    std::uint8_t* rbx = nullptr;      // element cursor over [a0->fD8, a0->fE0), stride 0x28
    sub_6791dd0_r14* r14 = nullptr;   // &a0->fD8
    sub_6791dd0_rdi* rsi = nullptr;   // child object: reloaded from a0->f8 at 0x6791ec8
    sub_6791dd0_rax* rax = nullptr;   // vtable mirror
    std::uint8_t* r15 = nullptr;      // array end cursor (a0->fE0)

    // 0x6791dd0..0x6791de7: basic block 0 (prologue + tag test)
    // 0x6791dd0  push r15
    // 0x6791dd2  push r14
    // 0x6791dd4  push rsi
    // 0x6791dd5  push rdi
    // 0x6791dd6  push rbx
    // 0x6791dd7  sub rsp,0x20
    // 0x6791ddb  mov rsi,rcx
    // 0x6791dde  cmp byte ptr [rcx+0x108],3
    // 0x6791de5  jne short 0x6791E1E
    // -> if *u8(a0+0x108) != 0x3 goto L_0x6791e1e ; else goto L_0x6791de7
    L_0x6791dd0:;
    if (a0->f108 != 3) {
        goto L_0x6791e1e;
    }
    goto L_0x6791de7;

    // 0x6791de7..0x6791df3: basic block 1
    // 0x6791de7  mov rdi,[rsi+0x100]
    // 0x6791dee  test rdi,rdi
    // 0x6791df1  je short 0x6791E1E
    // -> if *(a0+0x100) == 0 goto L_0x6791e1e ; else goto L_0x6791df3
    L_0x6791de7:;
    rdi = reinterpret_cast<sub_6791dd0_rdi*>(a0->f100);
    if (rdi == nullptr) {
        goto L_0x6791e1e;
    }
    goto L_0x6791df3;

    // 0x6791df3..0x6791df9: basic block 2
    // 0x6791df3  lock dec dword ptr [rdi+8]
    // 0x6791df7  jne short 0x6791E1E
    // -> if (Dec *u32(*(a0+0x100)+0x8), ?) != 0 goto L_0x6791e1e ; else goto L_0x6791df9
    L_0x6791df3:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->f8)) != 0) {
        goto L_0x6791e1e;
    }
    goto L_0x6791df9;

    // 0x6791df9..0x6791e0e: basic block 3
    // 0x6791df9  mov rax,[rdi]
    // 0x6791dfc  mov rax,[rax]
    // 0x6791dff  mov rcx,rdi
    // 0x6791e02  call qword ptr [0xF99FFA0]   ; vtable slot 0 call on rdi
    // 0x6791e08  lock dec dword ptr [rdi+0xC]
    // 0x6791e0c  jne short 0x6791E1E
    // -> if (Dec *u32(*(a0+0x100)+0xC), ?) != 0 goto L_0x6791e1e ; else goto L_0x6791e0e
    L_0x6791df9:; {
        rax = reinterpret_cast<sub_6791dd0_rax*>(rdi->f0);
        reinterpret_cast<void (*)(void*)>(rax->f0)(rdi);   // call qword ptr [0xF99FFA0], vtable slot 0
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->fc)) != 0) {
        goto L_0x6791e1e;
    }
    goto L_0x6791e0e;

    // 0x6791e0e..0x6791e1e: basic block 4
    // 0x6791e0e  mov rax,[rdi]
    // 0x6791e11  mov rax,[rax+8]
    // 0x6791e15  mov rcx,rdi
    // 0x6791e18  call qword ptr [0xF99FFA0]   ; vtable slot 1 call on rdi
    // -> if fallthrough goto L_0x6791e1e
    L_0x6791e0e:; {
        rax = reinterpret_cast<sub_6791dd0_rax*>(rdi->f0);
        reinterpret_cast<void (*)(void*)>(rax->f8)(rdi);   // call qword ptr [0xF99FFA0], vtable slot 1
    }
    goto L_0x6791e1e;

    // 0x6791e1e..0x6791e2a: basic block 5
    // 0x6791e1e  mov rbx,[rsi+0xD8]
    // 0x6791e25  test rbx,rbx
    // 0x6791e28  je short 0x6791E94
    // -> if *(a0+0xD8) == 0 goto L_0x6791e94 ; else goto L_0x6791e2a
    L_0x6791e1e:;
    rbx = reinterpret_cast<std::uint8_t*>(a0->fD8);
    if (rbx == nullptr) {
        goto L_0x6791e94;
    }
    goto L_0x6791e2a;

    // 0x6791e2a..0x6791e3a: basic block 6
    // 0x6791e2a  lea r14,[rsi+0xD8]
    // 0x6791e31  mov r15,[rsi+0xE0]
    // 0x6791e38  jmp short 0x6791E44
    // -> if jmp goto L_0x6791e44
    L_0x6791e2a:;
    r14 = reinterpret_cast<sub_6791dd0_r14*>(&a0->fD8);
    r15 = reinterpret_cast<std::uint8_t*>(a0->fE0);
    goto L_0x6791e44;

    // 0x6791e3a..0x6791e40: basic block 7 (nop padding, unreachable)
    // 0x6791e3a  nop [rax+rax]
    // -> if fallthrough goto L_0x6791e40
    L_0x6791e3a:;
    goto L_0x6791e40;

    // 0x6791e40..0x6791e44: basic block 8
    // 0x6791e40  add rbx,0x28
    // -> if fallthrough goto L_0x6791e44
    L_0x6791e40:;
    rbx += 0x28;
    goto L_0x6791e44;

    // 0x6791e44..0x6791e49: basic block 9
    // 0x6791e44  cmp rbx,r15
    // 0x6791e47  je short 0x6791E85
    // -> if rbx == *(a0+0xE0) goto L_0x6791e85 ; else goto L_0x6791e49
    L_0x6791e44:;
    if (rbx == r15) {
        goto L_0x6791e85;
    }
    goto L_0x6791e49;

    // 0x6791e49..0x6791e4f: basic block 10
    // 0x6791e49  cmp byte ptr [rbx+0x18],2
    // 0x6791e4d  jne short 0x6791E40
    // -> if *u8(rbx+0x18) != 0x2 goto L_0x6791e40 ; else goto L_0x6791e4f
    L_0x6791e49:;
    if (reinterpret_cast<sub_6791dd0_rbx*>(rbx)->f18 != 2) {
        goto L_0x6791e40;
    }
    goto L_0x6791e4f;

    // 0x6791e4f..0x6791e58: basic block 11
    // 0x6791e4f  mov rdi,[rbx+8]
    // 0x6791e53  test rdi,rdi
    // 0x6791e56  je short 0x6791E40
    // -> if *(rbx+8) == 0 goto L_0x6791e40 ; else goto L_0x6791e58
    L_0x6791e4f:;
    rdi = reinterpret_cast<sub_6791dd0_rdi*>(reinterpret_cast<sub_6791dd0_rbx*>(rbx)->f8);
    if (rdi == nullptr) {
        goto L_0x6791e40;
    }
    goto L_0x6791e58;

    // 0x6791e58..0x6791e5e: basic block 12
    // 0x6791e58  lock dec dword ptr [rdi+8]
    // 0x6791e5c  jne short 0x6791E40
    // -> if (Dec *u32(rbx+8)+0x8, ?) != 0 goto L_0x6791e40 ; else goto L_0x6791e5e
    L_0x6791e58:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->f8)) != 0) {
        goto L_0x6791e40;
    }
    goto L_0x6791e5e;

    // 0x6791e5e..0x6791e73: basic block 13
    // 0x6791e5e  mov rax,[rdi]
    // 0x6791e61  mov rax,[rax]
    // 0x6791e64  mov rcx,rdi
    // 0x6791e67  call qword ptr [0xF99FFA0]   ; vtable slot 0 call on rdi
    // 0x6791e6d  lock dec dword ptr [rdi+0xC]
    // 0x6791e71  jne short 0x6791E40
    // -> if (Dec ?, ?) != 0 goto L_0x6791e40 ; else goto L_0x6791e73
    L_0x6791e5e:; {
        rax = reinterpret_cast<sub_6791dd0_rax*>(rdi->f0);
        reinterpret_cast<void (*)(void*)>(rax->f0)(rdi);   // call qword ptr [0xF99FFA0], vtable slot 0
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->fc)) != 0) {
        goto L_0x6791e40;
    }
    goto L_0x6791e73;

    // 0x6791e73..0x6791e85: basic block 14
    // 0x6791e73  mov rax,[rdi]
    // 0x6791e76  mov rax,[rax+8]
    // 0x6791e7a  mov rcx,rdi
    // 0x6791e7d  call qword ptr [0xF99FFA0]   ; vtable slot 1 call on rdi
    // 0x6791e83  jmp short 0x6791E40
    // -> if jmp goto L_0x6791e40
    L_0x6791e73:; {
        rax = reinterpret_cast<sub_6791dd0_rax*>(rdi->f0);
        reinterpret_cast<void (*)(void*)>(rax->f8)(rdi);   // call qword ptr [0xF99FFA0], vtable slot 1
    }
    goto L_0x6791e40;

    // 0x6791e85..0x6791e94: basic block 15
    // 0x6791e85  xorps xmm0,xmm0
    // 0x6791e88  movups [r14],xmm0
    // 0x6791e8c  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x6791e94
    L_0x6791e85:;
    r14->f0[0] = 0;
    r14->f0[1] = 0;
    r14->f10 = 0;
    goto L_0x6791e94;

    // 0x6791e94..0x6791e9d: basic block 16
    // 0x6791e94  mov rdi,[rsi+0x18]
    // 0x6791e98  test rdi,rdi
    // 0x6791e9b  je short 0x6791EC8
    // -> if *(a0+0x18) == 0 goto L_0x6791ec8 ; else goto L_0x6791e9d
    L_0x6791e94:;
    rdi = reinterpret_cast<sub_6791dd0_rdi*>(a0->f18);
    if (rdi == nullptr) {
        goto L_0x6791ec8;
    }
    goto L_0x6791e9d;

    // 0x6791e9d..0x6791ea3: basic block 17
    // 0x6791e9d  lock dec dword ptr [rdi+8]
    // 0x6791ea1  jne short 0x6791EC8
    // -> if (Dec *u32(*(a0+0x18)+0x8), ?) != 0 goto L_0x6791ec8 ; else goto L_0x6791ea3
    L_0x6791e9d:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->f8)) != 0) {
        goto L_0x6791ec8;
    }
    goto L_0x6791ea3;

    // 0x6791ea3..0x6791eb8: basic block 18
    // 0x6791ea3  mov rax,[rdi]
    // 0x6791ea6  mov rax,[rax]
    // 0x6791ea9  mov rcx,rdi
    // 0x6791eac  call qword ptr [0xF99FFA0]   ; vtable slot 0 call on rdi
    // 0x6791eb2  lock dec dword ptr [rdi+0xC]
    // 0x6791eb6  jne short 0x6791EC8
    // -> if (Dec *u32(*(a0+0x18)+0xC), ?) != 0 goto L_0x6791ec8 ; else goto L_0x6791eb8
    L_0x6791ea3:; {
        rax = reinterpret_cast<sub_6791dd0_rax*>(rdi->f0);
        reinterpret_cast<void (*)(void*)>(rax->f0)(rdi);   // call qword ptr [0xF99FFA0], vtable slot 0
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->fc)) != 0) {
        goto L_0x6791ec8;
    }
    goto L_0x6791eb8;

    // 0x6791eb8..0x6791ec8: basic block 19
    // 0x6791eb8  mov rax,[rdi]
    // 0x6791ebb  mov rax,[rax+8]
    // 0x6791ebf  mov rcx,rdi
    // 0x6791ec2  call qword ptr [0xF99FFA0]   ; vtable slot 1 call on rdi
    // -> if fallthrough goto L_0x6791ec8
    L_0x6791eb8:; {
        rax = reinterpret_cast<sub_6791dd0_rax*>(rdi->f0);
        reinterpret_cast<void (*)(void*)>(rax->f8)(rdi);   // call qword ptr [0xF99FFA0], vtable slot 1
    }
    goto L_0x6791ec8;

    // 0x6791ec8..0x6791ed1: basic block 20
    // 0x6791ec8  mov rsi,[rsi+8]
    // 0x6791ecc  test rsi,rsi
    // 0x6791ecf  je short 0x6791F0B
    // -> if *(a0+0x8) == 0 goto L_0x6791f0b ; else goto L_0x6791ed1
    L_0x6791ec8:;
    rsi = reinterpret_cast<sub_6791dd0_rdi*>(a0->f8);
    if (rsi == nullptr) {
        goto L_0x6791f0b;
    }
    goto L_0x6791ed1;

    // 0x6791ed1..0x6791ed7: basic block 21
    // 0x6791ed1  lock dec dword ptr [rsi+8]
    // 0x6791ed5  jne short 0x6791F0B
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) != 0 goto L_0x6791f0b ; else goto L_0x6791ed7
    L_0x6791ed1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->f8)) != 0) {
        goto L_0x6791f0b;
    }
    goto L_0x6791ed7;

    // 0x6791ed7..0x6791eec: basic block 22
    // 0x6791ed7  mov rax,[rsi]
    // 0x6791eda  mov rax,[rax]
    // 0x6791edd  mov rcx,rsi
    // 0x6791ee0  call qword ptr [0xF99FFA0]   ; vtable slot 0 call on rsi
    // 0x6791ee6  lock dec dword ptr [rsi+0xC]
    // 0x6791eea  jne short 0x6791F0B
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) != 0 goto L_0x6791f0b ; else goto L_0x6791eec
    L_0x6791ed7:; {
        rax = reinterpret_cast<sub_6791dd0_rax*>(rsi->f0);
        reinterpret_cast<void (*)(void*)>(rax->f0)(rsi);   // call qword ptr [0xF99FFA0], vtable slot 0
    }
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rsi->fc)) != 0) {
        goto L_0x6791f0b;
    }
    goto L_0x6791eec;

    // 0x6791eec..0x6791f0b: basic block 23 (tail call: jmp rdx -> vtable slot 1 via thunk)
    // 0x6791eec  mov rax,[rsi]
    // 0x6791eef  mov rax,[rax+8]
    // 0x6791ef3  mov rdx,[0xF99FFA0]
    // 0x6791efa  mov rcx,rsi
    // 0x6791efd  add rsp,0x20
    // 0x6791f01  pop rbx
    // 0x6791f02  pop rdi
    // 0x6791f03  pop rsi
    // 0x6791f04  pop r14
    // 0x6791f06  pop r15
    // 0x6791f08  jmp rdx
    // -> tail call qword ptr [0xF99FFA0], vtable slot 1; return value propagates
    L_0x6791eec:; {
        rax = reinterpret_cast<sub_6791dd0_rax*>(rsi->f0);
        return reinterpret_cast<uintptr_t (*)(void*)>(rax->f8)(rsi);
    }

    // 0x6791f0b..0x6791f17: basic block 24 (epilogue)
    // 0x6791f0b  add rsp,0x20
    // 0x6791f0f  pop rbx
    // 0x6791f10  pop di
    // 0x6791f11  pop si
    // 0x6791f12  pop r14
    // 0x6791f14  pop r15
    // 0x6791f16  ret
    // -> (fall-through / ret / end): RAX undefined, callers ignore the result
    L_0x6791f0b:;
    return 0;
}

} // namespace native::helpers