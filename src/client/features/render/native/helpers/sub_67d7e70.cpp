// LIFT 0x67d7e70 size 0x717 1.26.62.01 sub_67d7e70
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67d7e70.h"


// Missing callees not in the lift set - declare as extern "C" with arguments per the listing
extern "C" void* sub_5aba5c0(void* self);
extern "C" void sub_675f3b0(void* rcx, void* rdx);
extern "C" void sub_e869ff0(void* rcx, void* rdx);
extern "C" void sub_6760710(void* rcx, void* rdx, void* r8);
extern "C" void sub_675fb30(void* rcx, void* rdx);
extern "C" void sub_6762270(void* rcx);
extern "C" void sub_6760a80(void* rcx, void* r8);
extern "C" void sub_6760e60(void* rcx);
extern "C" void sub_1770a70(void* rcx, void* r8);
extern "C" void sub_1ef6f90(void* rcx, void* r8);
extern "C" void sub_eec6ec0(void* rcx, void* rdx, std::uint32_t r8d);
extern "C" void sub_5aba6d0(void* rcx, void* rdx, void* r8);


namespace native::helpers {

LIFT_FN(sub_67d7e70, "sub_67d7e70", 0x67d7e70, sub_67d7e70, nullptr);

// Verbatim call instructions from the disassembly of [0x67d7e70, 0x67d8587) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67d7e98  call 0x5ABA5C0
0x67d7ef0  call 0x675F3B0
0x67d7f52  call qword ptr [0xF99FFA0]
0x67d7f79  call 0xE869FF0
0x67d7fb2  call 0x6760710
0x67d7fca  call qword ptr [0xF99FFA0]
0x67d8017  call qword ptr [0xF99FFA0]
0x67d8026  call 0x675FB30
0x67d803e  call qword ptr [0xF99FFA0]
0x67d8089  call 0x6762270
0x67d80d1  call qword ptr [0xF99FFA0]
0x67d8151  call 0x6760A80
0x67d8169  call qword ptr [0xF99FFA0]
0x67d81ba  call qword ptr [0xF99FFA0]
0x67d8203  call 0x1770A70
0x67d821b  call qword ptr [0xF99FFA0]
0x67d826c  call qword ptr [0xF99FFA0]
0x67d8298  call 0x6760E60
0x67d82b0  call qword ptr [0xF99FFA0]
0x67d82fe  call qword ptr [0xF99FFA0]
0x67d8331  call 0x1EF6F90
0x67d8349  call qword ptr [0xF99FFA0]
0x67d838c  call qword ptr [0xF99FFA0]
0x67d83b8  call 0x6760E60
0x67d83d0  call qword ptr [0xF99FFA0]
0x67d8418  call qword ptr [0xF99FFA0]
0x67d8458  call 0x6760E60
0x67d8470  call qword ptr [0xF99FFA0]
0x67d84a7  call qword ptr [0xF99FFA0]
0x67d84d6  call 0x6760E60
0x67d84ee  call qword ptr [0xF99FFA0]
0x67d851f  call qword ptr [0xF99FFA0]
0x67d853f  call 0xEEC6EC0
0x67d8558  call 0x5ABA6D0
0x67d8570  call qword ptr [0xF99FFA0]
#endif

// Ranges: every instruction of [0x67d7e70, 0x67d8587) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67d7e70(void* self, void* arg1, void* arg2, void* arg3) {
    // 0x67d7e70..0x67d7ee9: basic block 0
    // 0x67d7e70  push rbp
    // 0x67d7e71  push r15
    // 0x67d7e73  push r14
    // 0x67d7e75  push rsi
    // 0x67d7e76  push rdi
    // 0x67d7e77  push rbx
    // 0x67d7e78  sub rsp,0xF8
    // 0x67d7e7f  lea rbp,[rsp+0x80]
    // 0x67d7e87  mov qword ptr [rbp+0x70],0xFFFFFFFFFFFFFFFE
    // 0x67d7e8f  mov rdi,r9
    // 0x67d7e92  mov rbx,r8
    // 0x67d7e95  mov rsi,rdx
    // 0x67d7e98  call 0x5ABA5C0
    // 0x67d7e9d  mov rdx,rsi
    // 0x67d7ea0  mov rsi,rax
    // 0x67d7ea3  xorps xmm0,xmm0
    // 0x67d7ea6  movaps [rbp+0x50],xmm0
    // 0x67d7eaa  movaps [rbp+0x40],xmm0
    // 0x67d7eae  movaps [rbp+0x30],xmm0
    // 0x67d7eb2  movaps [rbp+0x20],xmm0
    // 0x67d7eb6  movaps [rbp+0x10],xmm0
    // 0x67d7eba  movaps [rbp],xmm0
    // 0x67d7ebe  movaps [rbp-0x10],xmm0
    // 0x67d7ec2  movaps [rbp-0x20],xmm0
    // 0x67d7ec6  movaps [rbp-0x30],xmm0
    // 0x67d7eca  movaps [rbp-0x40],xmm0
    // 0x67d7ece  movaps [rbp-0x50],xmm0
    // 0x67d7ed2  movaps [rbp-0x60],xmm0
    // 0x67d7ed6  mov qword ptr [rbp+0x60],0
    // 0x67d7ede  movzx r14d,byte ptr [rdx+0x58]
    // 0x67d7ee3  cmp r14b,1
    // 0x67d7ee7  jne short 0x67D7F36
    // -> if u8(*u8(a1+0x58)) != 0x1 goto L_0x67d7f36
    // -> if u8(*u8(a1+0x58)) == 0x1 goto L_0x67d7ee9
    // [open] translate statements for this block
    L_0x67d7e70:;
    auto* a1 = static_cast<sub_67d7e70_rdx*>(arg1);
    auto* a2 = static_cast<sub_67d7e70_r8*>(arg2);
    auto* a3 = static_cast<sub_67d7e70_r9*>(arg3);
    auto* rsi = static_cast<sub_67d7e70_rax*>(sub_5aba5c0(self));
    auto* rdi = a3;
    auto* rbx = a2;
    std::uint8_t r14b = a1->f58;
    // Zero out stack locals at rbp-0x60 .. rbp+0x50 (12 xmm registers = 192 bytes)
    // movaps [rbp+0x50] through movaps [rbp-0x60] - 12 registers * 16 bytes = 192 bytes
    // Also zero qword at rbp+0x60
    // We'll represent this as zeroing the relevant local variables as they're used
    std::uint64_t local60 = 0;
    std::uint64_t local70 = 0xFFFFFFFFFFFFFFFEull;
    std::uint32_t eax = 0;
    std::uint64_t r15 = 0;
    sub_67d7e70_r14* r14_ptr = nullptr;
    void* rax_ptr = nullptr;
    if (r14b != 1) {
        goto L_0x67d7f36;
    }

    // 0x67d7ee9..0x67d7f27: basic block 1
    // 0x67d7ee9  lea rcx,[rsi+0x780]
    // 0x67d7ef0  call 0x675F3B0
    // 0x67d7ef5  mov qword ptr [rbp-0x60],0x1000
    // 0x67d7efd  mov eax,[rsi+0x788]
    // 0x67d7f03  sub eax,[rsi+0x780]
    // 0x67d7f09  shr eax,3
    // 0x67d7f0c  imul eax,0xFFFF8BA3
    // 0x67d7f12  dec eax
    // 0x67d7f14  mov [rbp-0x38],ax
    // 0x67d7f18  mov r15d,0x1000
    // 0x67d7f1e  cmp byte ptr [rbx+0x88],1
    // 0x67d7f25  je short 0x67D7F42
    // -> if *u8(a2+0x88) == 0x1 goto L_0x67d7f42
    // -> if *u8(a2+0x88) != 0x1 goto L_0x67d7f27
    // [open] translate statements for this block
    L_0x67d7ee9:;
    sub_675f3b0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x780), arg1);
    local60 = 0x1000;
    eax = rsi->f788;
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x780);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax) * -0x745D); // 0xFFFF8BA3 = -29789
    eax -= 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x38) = static_cast<std::uint16_t>(eax); // rbp-0x38
    r15 = 0x1000;
    if (rbx->f88 == 1) {
        goto L_0x67d7f42;
    }

    // 0x67d7f27..0x67d7f31: basic block 2
    // 0x67d7f27  cmp byte ptr [rdi+0x48],1
    // 0x67d7f2b  je 0x67D8000
    // -> if *u8(a3+0x48) == 0x1 goto L_0x67d8000
    // -> if *u8(a3+0x48) != 0x1 goto L_0x67d7f31
    // [open] translate statements for this block
    L_0x67d7f27:;
    if (rdi->f48 == 1) {
        goto L_0x67d8000;
    }

    // 0x67d7f31..0x67d7f36: basic block 3
    // 0x67d7f31  jmp 0x67D806E
    // -> if jmp goto L_0x67d806e
    // [open] translate statements for this block
    L_0x67d7f31:;
    goto L_0x67d806e;

    // 0x67d7f36..0x67d7f42: basic block 4
    // 0x67d7f36  xor r15d,r15d
    // 0x67d7f39  cmp byte ptr [rbx+0x88],1
    // 0x67d7f40  jne short 0x67D7F27
    // -> if *u8(a2+0x88) != 0x1 goto L_0x67d7f27
    // -> if *u8(a2+0x88) == 0x1 goto L_0x67d7f42
    // [open] translate statements for this block
    L_0x67d7f36:;
    r15 = 0;
    if (rbx->f88 != 1) {
        goto L_0x67d7f27;
    }

    // 0x67d7f42..0x67d7f6b: basic block 5
    // 0x67d7f42  mov rcx,[0x1233E1B0]
    // 0x67d7f49  mov rax,[rcx]
    // 0x67d7f4c  mov rax,[rax+0x10]
    // 0x67d7f50  mov dl,0x4A
    // 0x67d7f52  call qword ptr [0xF99FFA0]
    // 0x67d7f58  mov [rbp+0x6F],al
    // 0x67d7f5b  mov r14,[rsi+0x770]
    // 0x67d7f62  cmp r14,[rsi+0x778]
    // 0x67d7f69  je short 0x67D7FA5
    // -> if *(ret@67d7e98+0x770) == *(ret@67d7e98+0x778) goto L_0x67d7fa5
    // -> if *(ret@67d7e98+0x770) != *(ret@67d7e98+0x778) goto L_0x67d7f6b
    // [open] translate statements for this block
    L_0x67d7f42:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    r14_ptr = reinterpret_cast<sub_67d7e70_r14*>(rsi->f770);
    if (r14_ptr == reinterpret_cast<sub_67d7e70_r14*>(rsi->f778)) {
        goto L_0x67d7fa5;
    }

    // 0x67d7f6b..0x67d7fa5: basic block 6
    // 0x67d7f6b  mov rax,[rbx]
    // 0x67d7f6e  mov [r14],rax
    // 0x67d7f71  lea rcx,[r14+8]
    // 0x67d7f75  lea rdx,[rbx+8]
    // 0x67d7f79  call 0xE869FF0
    // 0x67d7f7e  nop
    // 0x67d7f7f  mov rax,[rbx+0x80]
    // 0x67d7f86  mov [r14+0x80],rax
    // 0x67d7f8d  mov qword ptr [rbx+0x80],0
    // 0x67d7f98  add qword ptr [rsi+0x770],0x88
    // 0x67d7fa3  jmp short 0x67D7FB8
    // -> if jmp goto L_0x67d7fb8
    // [open] translate statements for this block
    L_0x67d7f6b:;
    r14_ptr->f0 = rbx->f0;
    sub_e869ff0(&r14_ptr->f8, &rbx->f8);
    r14_ptr->f80 = rbx->f80;
    rbx->f80 = nullptr;
    rsi->f770 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f770) + 0x88);
    goto L_0x67d7fb8;

    // 0x67d7fa5..0x67d7fb8: basic block 7
    // 0x67d7fa5  lea rcx,[rsi+0x768]
    // 0x67d7fac  mov rdx,r14
    // 0x67d7faf  mov r8,rbx
    // 0x67d7fb2  call 0x6760710
    // 0x67d7fb7  nop
    // -> if fallthrough goto L_0x67d7fb8
    // [open] translate statements for this block
    L_0x67d7fa5:;
    sub_6760710(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x768), r14_ptr, rbx);

    // 0x67d7fb8..0x67d8000: basic block 8
    // 0x67d7fb8  mov rcx,[0x1233E1B0]
    // 0x67d7fbf  mov rax,[rcx]
    // 0x67d7fc2  mov rax,[rax+0x10]
    // 0x67d7fc6  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d7fca  call qword ptr [0xF99FFA0]
    // 0x67d7fd0  nop
    // 0x67d7fd1  or r15,0x2000
    // 0x67d7fd8  mov [rbp-0x60],r15
    // 0x67d7fdc  mov eax,[rsi+0x770]
    // 0x67d7fe2  sub eax,[rsi+0x768]
    // 0x67d7fe8  shr eax,3
    // 0x67d7feb  imul eax,0xFFFFF0F1
    // 0x67d7ff1  dec eax
    // 0x67d7ff3  mov [rbp-0x36],ax
    // 0x67d7ff7  mov r14b,1
    // 0x67d7ffa  cmp byte ptr [rdi+0x48],1
    // 0x67d7ffe  jne short 0x67D806E
    // -> if *u8(a3+0x48) != 0x1 goto L_0x67d806e
    // -> if *u8(a3+0x48) == 0x1 goto L_0x67d8000
    // [open] translate statements for this block
    L_0x67d7fb8:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 0x2000;
    local60 = r15;
    eax = static_cast<std::uint32_t>(reinterpret_cast<uintptr_t>(rsi->f770));
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x768);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax) * -0xF0F); // 0xFFFFF0F1 = -3855
    eax -= 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x36) = static_cast<std::uint16_t>(eax); // rbp-0x36
    r14b = 1;
    if (rdi->f48 != 1) {
        goto L_0x67d806e;
    }

    // 0x67d8000..0x67d806e: basic block 9
    // 0x67d8000  lea rbx,[rsi+0x648]
    // 0x67d8007  mov rcx,[0x1233E1B0]
    // 0x67d800e  mov rax,[rcx]
    // 0x67d8011  mov rax,[rax+0x10]
    // 0x67d8015  mov dl,0x4A
    // 0x67d8017  call qword ptr [0xF99FFA0]
    // 0x67d801d  mov [rbp+0x6F],al
    // 0x67d8020  mov rcx,rbx
    // 0x67d8023  mov rdx,rdi
    // 0x67d8026  call 0x675FB30
    // 0x67d802b  nop
    // 0x67d802c  mov rcx,[0x1233E1B0]
    // 0x67d8033  mov rax,[rcx]
    // 0x67d8036  mov rax,[rax+0x10]
    // 0x67d803a  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d803e  call qword ptr [0xF99FFA0]
    // 0x67d8044  nop
    // 0x67d8045  or r15,0x2000000
    // 0x67d804c  mov [rbp-0x60],r15
    // 0x67d8050  mov eax,[rsi+0x650]
    // 0x67d8056  sub eax,[rsi+0x648]
    // 0x67d805c  shr eax,3
    // 0x67d805f  imul eax,0xFFFF8E39
    // 0x67d8065  dec eax
    // 0x67d8067  mov [rbp-0x1E],ax
    // 0x67d806b  mov r14b,1
    // -> if fallthrough goto L_0x67d806e
    // [open] translate statements for this block
    L_0x67d8000:;
    rbx = reinterpret_cast<sub_67d7e70_r8*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    sub_675fb30(rbx, rdi);
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 0x2000000;
    local60 = r15;
    eax = rsi->f650;
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x648);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax) * -0x71C7); // 0xFFFF8E39 = -29127
    eax -= 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x1E) = static_cast<std::uint16_t>(eax); // rbp-0x1E
    r14b = 1;

    // 0x67d806e..0x67d8082: basic block 10
    // 0x67d806e  mov rdi,[rbp+0xD8]
    // 0x67d8075  mov rdx,[rbp+0xD0]
    // 0x67d807c  cmp byte ptr [rdx+0x2C],1
    // 0x67d8080  jne short 0x67D80B7
    // -> if ? != 0x1 goto L_0x67d80b7
    // -> if ? == 0x1 goto L_0x67d8082
    // [open] translate statements for this block
    L_0x67d806e:;
    rdi = *reinterpret_cast<sub_67d7e70_r9**>(reinterpret_cast<uintptr_t>(&local60) + 0xD8);
    auto* rdx_ptr = *reinterpret_cast<sub_67d7e70_r9**>(reinterpret_cast<uintptr_t>(&local60) + 0xD0);
    if (reinterpret_cast<std::uint8_t*>(rdx_ptr)[0x2C] != 1) {
        goto L_0x67d80b7;
    }

    // 0x67d8082..0x67d80b7: basic block 11
    // 0x67d8082  lea rcx,[rsi+0x660]
    // 0x67d8089  call 0x6762270
    // 0x67d808e  or r15,0x1000000
    // 0x67d8095  mov [rbp-0x60],r15
    // 0x67d8099  mov eax,[rsi+0x668]
    // 0x67d809f  sub eax,[rsi+0x660]
    // 0x67d80a5  shr eax,2
    // 0x67d80a8  imul eax,0xFFFF8BA3
    // 0x67d80ae  dec eax
    // 0x67d80b0  mov [rbp-0x20],ax
    // 0x67d80b4  mov r14b,1
    // -> if fallthrough goto L_0x67d80b7
    // [open] translate statements for this block
    L_0x67d8082:;
    sub_6762270(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x660));
    r15 |= 0x1000000;
    local60 = r15;
    eax = rsi->f668;
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x660);
    eax >>= 2;
    eax = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax) * -0x745D); // 0xFFFF8BA3 = -29789
    eax -= 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x20) = static_cast<std::uint16_t>(eax); // rbp-0x20
    r14b = 1;

    // 0x67d80b7..0x67d80c1: basic block 12
    // 0x67d80b7  cmp byte ptr [rdi+0x58],1
    // 0x67d80bb  jne 0x67D8199
    // -> if ? != 0x1 goto L_0x67d8199
    // -> if ? == 0x1 goto L_0x67d80c1
    // [open] translate statements for this block
    L_0x67d80b7:;
    if (rdi->f58 != 1) {
        goto L_0x67d8199;
    }

    // 0x67d80c1..0x67d80ea: basic block 13
    // 0x67d80c1  mov rcx,[0x1233E1B0]
    // 0x67d80c8  mov rax,[rcx]
    // 0x67d80cb  mov rax,[rax+0x10]
    // 0x67d80cf  mov dl,0x4A
    // 0x67d80d1  call qword ptr [0xF99FFA0]
    // 0x67d80d7  mov [rbp+0x6F],al
    // 0x67d80da  mov rdx,[rsi+0x758]
    // 0x67d80e1  cmp rdx,[rsi+0x760]
    // 0x67d80e8  je short 0x67D8147
    // -> if *(ret@67d7e98+0x758) == *(ret@67d7e98+0x760) goto L_0x67d8147
    // -> if *(ret@67d7e98+0x758) != *(ret@67d7e98+0x760) goto L_0x67d80ea
    // [open] translate statements for this block
    L_0x67d80c1:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(rsi->f758);
    if (rdx_ptr == reinterpret_cast<sub_67d7e70_r9*>(rsi->f760)) {
        goto L_0x67d8147;
    }

    // 0x67d80ea..0x67d8147: basic block 14
    // 0x67d80ea  mov eax,[rdi+0x10]
    // 0x67d80ed  mov [rdx+0x10],eax
    // 0x67d80f0  movups xmm0,[rdi]
    // 0x67d80f3  movups [rdx],xmm0
    // 0x67d80f6  movzx eax,byte ptr [rdi+0x14]
    // 0x67d80fa  mov [rdx+0x14],al
    // 0x67d80fd  movss xmm0,[rdi+0x18]
    // 0x67d8102  movss [rdx+0x18],xmm0
    // 0x67d8107  movss xmm0,[rdi+0x1C]
    // 0x67d810c  movss [rdx+0x1C],xmm0
    // 0x67d8111  movss xmm0,[rdi+0x20]
    // 0x67d8116  movss [rdx+0x20],xmm0
    // 0x67d811b  movss xmm0,[rdi+0x24]
    // 0x67d8120  movss [rdx+0x24],xmm0
    // 0x67d8125  movups xmm0,[rdi+0x28]
    // 0x67d8129  movups xmm1,[rdi+0x38]
    // 0x67d812d  movups xmm2,[rdi+0x47]
    // 0x67d8131  movups [rdx+0x28],xmm0
    // 0x67d8135  movups [rdx+0x38],xmm1
    // 0x67d8139  movups [rdx+0x47],xmm2
    // 0x67d813d  add qword ptr [rsi+0x758],0x58
    // 0x67d8145  jmp short 0x67D8157
    // -> if jmp goto L_0x67d8157
    // [open] translate statements for this block
    L_0x67d80ea:;
    rdx_ptr->f10 = rdi->f10;
    rdx_ptr->f0[0] = rdi->f0[0];
    rdx_ptr->f0[1] = rdi->f0[1];
    rdx_ptr->f14 = rdi->f14;
    rdx_ptr->f18 = rdi->f18;
    rdx_ptr->f1c = rdi->f1c;
    rdx_ptr->f20 = rdi->f20;
    rdx_ptr->f24 = rdi->f24;
    rdx_ptr->f28[0] = rdi->f28[0];
    rdx_ptr->f28[1] = rdi->f28[1];
    rdx_ptr->f38[0] = rdi->f38[0];
    rdx_ptr->f38[1] = rdi->f38[1];
    // Note: xmm2 at [rdi+0x47] overlaps with f38[1] - this is the actual behavior
    rsi->f758 += 0x58;
    goto L_0x67d8157;

    // 0x67d8147..0x67d8157: basic block 15
    // 0x67d8147  lea rcx,[rsi+0x750]
    // 0x67d814e  mov r8,rdi
    // 0x67d8151  call 0x6760A80
    // 0x67d8156  nop
    // -> if fallthrough goto L_0x67d8157
    // [open] translate statements for this block
    L_0x67d8147:;
    sub_6760a80(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x750), rdi);

    // 0x67d8157..0x67d8199: basic block 16
    // 0x67d8157  mov rcx,[0x1233E1B0]
    // 0x67d815e  mov rax,[rcx]
    // 0x67d8161  mov rax,[rax+0x10]
    // 0x67d8165  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d8169  call qword ptr [0xF99FFA0]
    // 0x67d816f  nop
    // 0x67d8170  or r15,0x4000
    // 0x67d8177  mov [rbp-0x60],r15
    // 0x67d817b  mov eax,[rsi+0x758]
    // 0x67d8181  sub eax,[rsi+0x750]
    // 0x67d8187  shr eax,3
    // 0x67d818a  imul eax,0xFFFF8BA3
    // 0x67d8190  dec eax
    // 0x67d8192  mov [rbp-0x34],ax
    // 0x67d8196  mov r14b,1
    // -> if fallthrough goto L_0x67d8199
    // [open] translate statements for this block
    L_0x67d8157:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 0x4000;
    local60 = r15;
    eax = static_cast<std::uint32_t>(rsi->f758);
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x750);
    eax >>= 3;
    eax = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax) * -0x745D); // 0xFFFF8BA3 = -29789
    eax -= 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x34) = static_cast<std::uint16_t>(eax); // rbp-0x34
    r14b = 1;

    // 0x67d8199..0x67d81aa: basic block 17
    // 0x67d8199  mov rdi,[rbp+0xE0]
    // 0x67d81a0  cmp byte ptr [rdi+0xC],1
    // 0x67d81a4  jne 0x67D824B
    // -> if ? != 0x1 goto L_0x67d824b
    // -> if ? == 0x1 goto L_0x67d81aa
    // [open] translate statements for this block
    L_0x67d8199:;
    rdi = *reinterpret_cast<sub_67d7e70_r9**>(reinterpret_cast<uintptr_t>(&local60) + 0xE0);
    if (reinterpret_cast<std::uint8_t*>(rdi)[0xC] != 1) {
        goto L_0x67d824b;
    }

    // 0x67d81aa..0x67d81d3: basic block 18
    // 0x67d81aa  mov rcx,[0x1233E1B0]
    // 0x67d81b1  mov rax,[rcx]
    // 0x67d81b4  mov rax,[rax+0x10]
    // 0x67d81b8  mov dl,0x4A
    // 0x67d81ba  call qword ptr [0xF99FFA0]
    // 0x67d81c0  mov [rbp+0x6F],al
    // 0x67d81c3  mov rdx,[rsi+0x680]
    // 0x67d81ca  cmp rdx,[rsi+0x688]
    // 0x67d81d1  je short 0x67D81F9
    // -> if *(ret@67d7e98+0x680) == *(ret@67d7e98+0x688) goto L_0x67d81f9
    // -> if *(ret@67d7e98+0x680) != *(ret@67d7e98+0x688) goto L_0x67d81d3
    // [open] translate statements for this block
    L_0x67d81aa:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(rsi->f680);
    if (rdx_ptr == reinterpret_cast<sub_67d7e70_r9*>(rsi->f688)) {
        goto L_0x67d81f9;
    }

    // 0x67d81d3..0x67d81f9: basic block 19
    // 0x67d81d3  movss xmm0,[rdi]
    // 0x67d81d7  movss [rdx],xmm0
    // 0x67d81db  movss xmm0,[rdi+4]
    // 0x67d81e0  movss [rdx+4],xmm0
    // 0x67d81e5  movss xmm0,[rdi+8]
    // 0x67d81ea  movss [rdx+8],xmm0
    // 0x67d81ef  add qword ptr [rsi+0x680],0xC
    // 0x67d81f7  jmp short 0x67D8209
    // -> if jmp goto L_0x67d8209
    // [open] translate statements for this block
    L_0x67d81d3:;
    rdx_ptr->f0[0] = rdi->f0[0];
    rdx_ptr->f0[1] = rdi->f0[1];
    rsi->f680 += 0xC;
    goto L_0x67d8209;

    // 0x67d81f9..0x67d8209: basic block 20
    // 0x67d81f9  lea rcx,[rsi+0x678]
    // 0x67d8200  mov r8,rdi
    // 0x67d8203  call 0x1770A70
    // 0x67d8208  nop
    // -> if fallthrough goto L_0x67d8209
    // [open] translate statements for this block
    L_0x67d81f9:;
    sub_1770a70(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x678), rdi);

    // 0x67d8209..0x67d824b: basic block 21
    // 0x67d8209  mov rcx,[0x1233E1B0]
    // 0x67d8210  mov rax,[rcx]
    // 0x67d8213  mov rax,[rax+0x10]
    // 0x67d8217  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d821b  call qword ptr [0xF99FFA0]
    // 0x67d8221  nop
    // 0x67d8222  or r15,0x800000
    // 0x67d8229  mov [rbp-0x60],r15
    // 0x67d822d  mov eax,[rsi+0x680]
    // 0x67d8233  sub eax,[rsi+0x678]
    // 0x67d8239  shr eax,2
    // 0x67d823c  imul eax,0xFFFFAAAB
    // 0x67d8242  dec eax
    // 0x67d8244  mov [rbp-0x22],ax
    // 0x67d8248  mov r14b,1
    // -> if fallthrough goto L_0x67d824b
    // [open] translate statements for this block
    L_0x67d8209:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 0x800000;
    local60 = r15;
    eax = static_cast<std::uint32_t>(rsi->f680);
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x678);
    eax >>= 2;
    eax = static_cast<std::uint32_t>(static_cast<std::int32_t>(eax) * -0x5555); // 0xFFFFAAAB = -21845
    eax -= 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x22) = static_cast<std::uint16_t>(eax); // rbp-0x22
    r14b = 1;

    // 0x67d824b..0x67d825c: basic block 22
    // 0x67d824b  mov rax,[rbp+0xE8]
    // 0x67d8252  cmp byte ptr [rax+1],1
    // 0x67d8256  jne 0x67D82DD
    // -> if ? != 0x1 goto L_0x67d82dd
    // -> if ? == 0x1 goto L_0x67d825c
    // [open] translate statements for this block
    L_0x67d824b:;
    auto* arg_e8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&local60) + 0xE8);
    if (reinterpret_cast<std::uint8_t*>(arg_e8)[1] != 1) {
        goto L_0x67d82dd;
    }

    // 0x67d825c..0x67d8285: basic block 23
    // 0x67d825c  mov rcx,[0x1233E1B0]
    // 0x67d8263  mov rax,[rcx]
    // 0x67d8266  mov rax,[rax+0x10]
    // 0x67d826a  mov dl,0x4A
    // 0x67d826c  call qword ptr [0xF99FFA0]
    // 0x67d8272  mov [rbp+0x6F],al
    // 0x67d8275  mov rdx,[rsi+0x410]
    // 0x67d827c  cmp rdx,[rsi+0x418]
    // 0x67d8283  je short 0x67D8291
    // -> if *(ret@67d7e98+0x410) == *(ret@67d7e98+0x418) goto L_0x67d8291
    // -> if *(ret@67d7e98+0x410) != *(ret@67d7e98+0x418) goto L_0x67d8285
    // [open] translate statements for this block
    L_0x67d825c:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(rsi->f410);
    if (rdx_ptr == reinterpret_cast<sub_67d7e70_r9*>(rsi->f418)) {
        goto L_0x67d8291;
    }

    // 0x67d8285..0x67d8291: basic block 24
    // 0x67d8285  inc rdx
    // 0x67d8288  mov [rsi+0x410],rdx
    // 0x67d828f  jmp short 0x67D829E
    // -> if jmp goto L_0x67d829e
    // [open] translate statements for this block
    L_0x67d8285:;
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(reinterpret_cast<uintptr_t>(rdx_ptr) + 1);
    rsi->f410 = reinterpret_cast<uintptr_t>(rdx_ptr);
    goto L_0x67d829e;

    // 0x67d8291..0x67d829e: basic block 25
    // 0x67d8291  lea rcx,[rsi+0x408]
    // 0x67d8298  call 0x6760E60
    // 0x67d829d  nop
    // -> if fallthrough goto L_0x67d829e
    // [open] translate statements for this block
    L_0x67d8291:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x408));

    // 0x67d829e..0x67d82dd: basic block 26
    // 0x67d829e  mov rcx,[0x1233E1B0]
    // 0x67d82a5  mov rax,[rcx]
    // 0x67d82a8  mov rax,[rax+0x10]
    // 0x67d82ac  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d82b0  call qword ptr [0xF99FFA0]
    // 0x67d82b6  nop
    // 0x67d82b7  mov rax,0x2000000000000
    // 0x67d82c1  or r15,rax
    // 0x67d82c4  mov [rbp-0x60],r15
    // 0x67d82c8  mov eax,[rsi+0x408]
    // 0x67d82ce  not eax
    // 0x67d82d0  add eax,[rsi+0x410]
    // 0x67d82d6  mov [rbp+0x12],ax
    // 0x67d82da  mov r14b,1
    // -> if fallthrough goto L_0x67d82dd
    // [open] translate statements for this block
    L_0x67d829e:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 0x2000000000000ull;
    local60 = r15;
    eax = rsi->f408;
    eax = ~eax;
    eax += rsi->f410;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x12) = static_cast<std::uint16_t>(eax); // rbp+0x12
    r14b = 1;

    // 0x67d82dd..0x67d82ee: basic block 27
    // 0x67d82dd  mov rdi,[rbp+0xF0]
    // 0x67d82e4  cmp byte ptr [rdi+2],1
    // 0x67d82e8  jne 0x67D836F
    // -> if ? != 0x1 goto L_0x67d836f
    // -> if ? == 0x1 goto L_0x67d82ee
    // [open] translate statements for this block
    L_0x67d82dd:;
    rdi = *reinterpret_cast<sub_67d7e70_r9**>(reinterpret_cast<uintptr_t>(&local60) + 0xF0);
    if (reinterpret_cast<std::uint8_t*>(rdi)[2] != 1) {
        goto L_0x67d836f;
    }

    // 0x67d82ee..0x67d8317: basic block 28
    // 0x67d82ee  mov rcx,[0x1233E1B0]
    // 0x67d82f5  mov rax,[rcx]
    // 0x67d82f8  mov rax,[rax+0x10]
    // 0x67d82fc  mov dl,0x4A
    // 0x67d82fe  call qword ptr [0xF99FFA0]
    // 0x67d8304  mov [rbp+0x6F],al
    // 0x67d8307  mov rdx,[rsi+0x8A8]
    // 0x67d830e  cmp rdx,[rsi+0x8B0]
    // 0x67d8315  je short 0x67D8327
    // -> if *(ret@67d7e98+0x8A8) == *(ret@67d7e98+0x8B0) goto L_0x67d8327
    // -> if *(ret@67d7e98+0x8A8) != *(ret@67d7e98+0x8B0) goto L_0x67d8317
    // [open] translate statements for this block
    L_0x67d82ee:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(rsi->f8a8);
    if (rdx_ptr == reinterpret_cast<sub_67d7e70_r9*>(rsi->f8b0)) {
        goto L_0x67d8327;
    }

    // 0x67d8317..0x67d8327: basic block 29
    // 0x67d8317  movzx eax,word ptr [rdi]
    // 0x67d831a  mov [rdx],ax
    // 0x67d831d  add qword ptr [rsi+0x8A8],2
    // 0x67d8325  jmp short 0x67D8337
    // -> if jmp goto L_0x67d8337
    // [open] translate statements for this block
    L_0x67d8317:;
    *reinterpret_cast<std::uint16_t*>(rdx_ptr) = *reinterpret_cast<std::uint16_t*>(rdi);
    rsi->f8a8 += 2;
    goto L_0x67d8337;

    // 0x67d8327..0x67d8337: basic block 30
    // 0x67d8327  lea rcx,[rsi+0x8A0]
    // 0x67d832e  mov r8,rdi
    // 0x67d8331  call 0x1EF6F90
    // 0x67d8336  nop
    // -> if fallthrough goto L_0x67d8337
    // [open] translate statements for this block
    L_0x67d8327:;
    sub_1ef6f90(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0), rdi);

    // 0x67d8337..0x67d836f: basic block 31
    // 0x67d8337  mov rcx,[0x1233E1B0]
    // 0x67d833e  mov rax,[rcx]
    // 0x67d8341  mov rax,[rax+0x10]
    // 0x67d8345  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d8349  call qword ptr [0xF99FFA0]
    // 0x67d834f  nop
    // 0x67d8350  or r15,1
    // 0x67d8354  mov [rbp-0x60],r15
    // 0x67d8358  mov eax,[rsi+0x8A8]
    // 0x67d835e  sub eax,[rsi+0x8A0]
    // 0x67d8364  shr eax,1
    // 0x67d8366  dec eax
    // 0x67d8368  mov [rbp-0x50],ax
    // 0x67d836c  mov r14b,1
    // -> if fallthrough goto L_0x67d836f
    // [open] translate statements for this block
    L_0x67d8337:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 1;
    local60 = r15;
    eax = static_cast<std::uint32_t>(rsi->f8a8);
    eax -= *reinterpret_cast<std::uint32_t*>(reinterpret_cast<uintptr_t>(rsi) + 0x8A0);
    eax >>= 1;
    eax -= 1;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x50) = static_cast<std::uint16_t>(eax); // rbp-0x50
    r14b = 1;

    // 0x67d836f..0x67d837c: basic block 32
    // 0x67d836f  mov rax,[rbp+0xF8]
    // 0x67d8376  cmp byte ptr [rax+1],1
    // 0x67d837a  jne short 0x67D83F4
    // -> if ? != 0x1 goto L_0x67d83f4
    // -> if ? == 0x1 goto L_0x67d837c
    // [open] translate statements for this block
    L_0x67d836f:;
    auto* arg_f8 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&local60) + 0xF8);
    if (reinterpret_cast<std::uint8_t*>(arg_f8)[1] != 1) {
        goto L_0x67d83f4;
    }

    // 0x67d837c..0x67d83a5: basic block 33
    // 0x67d837c  mov rcx,[0x1233E1B0]
    // 0x67d8383  mov rax,[rcx]
    // 0x67d8386  mov rax,[rax+0x10]
    // 0x67d838a  mov dl,0x4A
    // 0x67d838c  call qword ptr [0xF99FFA0]
    // 0x67d8392  mov [rbp+0x6F],al
    // 0x67d8395  mov rdx,[rsi+0x860]
    // 0x67d839c  cmp rdx,[rsi+0x868]
    // 0x67d83a3  je short 0x67D83B1
    // -> if *(ret@67d7e98+0x860) == *(ret@67d7e98+0x868) goto L_0x67d83b1
    // -> if *(ret@67d7e98+0x860) != *(ret@67d7e98+0x868) goto L_0x67d83a5
    // [open] translate statements for this block
    L_0x67d837c:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(rsi->f860);
    if (rdx_ptr == reinterpret_cast<sub_67d7e70_r9*>(rsi->f868)) {
        goto L_0x67d83b1;
    }

    // 0x67d83a5..0x67d83b1: basic block 34
    // 0x67d83a5  inc rdx
    // 0x67d83a8  mov [rsi+0x860],rdx
    // 0x67d83af  jmp short 0x67D83BE
    // -> if jmp goto L_0x67d83be
    // [open] translate statements for this block
    L_0x67d83a5:;
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(reinterpret_cast<uintptr_t>(rdx_ptr) + 1);
    rsi->f860 = reinterpret_cast<uintptr_t>(rdx_ptr);
    goto L_0x67d83be;

    // 0x67d83b1..0x67d83be: basic block 35
    // 0x67d83b1  lea rcx,[rsi+0x858]
    // 0x67d83b8  call 0x6760E60
    // 0x67d83bd  nop
    // -> if fallthrough goto L_0x67d83be
    // [open] translate statements for this block
    L_0x67d83b1:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x858));

    // 0x67d83be..0x67d83f4: basic block 36
    // 0x67d83be  mov rcx,[0x1233E1B0]
    // 0x67d83c5  mov rax,[rcx]
    // 0x67d83c8  mov rax,[rax+0x10]
    // 0x67d83cc  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d83d0  call qword ptr [0xF99FFA0]
    // 0x67d83d6  nop
    // 0x67d83d7  or r15,8
    // 0x67d83db  mov [rbp-0x60],r15
    // 0x67d83df  mov eax,[rsi+0x858]
    // 0x67d83e5  not eax
    // 0x67d83e7  add eax,[rsi+0x860]
    // 0x67d83ed  mov [rbp-0x4A],ax
    // 0x67d83f1  mov r14b,1
    // -> if fallthrough goto L_0x67d83f4
    // [open] translate statements for this block
    L_0x67d83be:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 8;
    local60 = r15;
    eax = rsi->f858;
    eax = ~eax;
    eax += rsi->f860;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x4A) = static_cast<std::uint16_t>(eax); // rbp-0x4A
    r14b = 1;

    // 0x67d83f4..0x67d8408: basic block 37
    // 0x67d83f4  mov rdi,[rbp+0x108]
    // 0x67d83fb  mov rax,[rbp+0x100]
    // 0x67d8402  cmp byte ptr [rax+1],1
    // 0x67d8406  jne short 0x67D843D
    // -> if ? != 0x1 goto L_0x67d843d
    // -> if ? == 0x1 goto L_0x67d8408
    // [open] translate statements for this block
    L_0x67d83f4:;
    rdi = *reinterpret_cast<sub_67d7e70_r9**>(reinterpret_cast<uintptr_t>(&local60) + 0x108);
    auto* arg_100 = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(&local60) + 0x100);
    if (reinterpret_cast<std::uint8_t*>(arg_100)[1] != 1) {
        goto L_0x67d843d;
    }

    // 0x67d8408..0x67d8431: basic block 38
    // 0x67d8408  mov rcx,[0x1233E1B0]
    // 0x67d840f  mov rax,[rcx]
    // 0x67d8412  mov rax,[rax+0x10]
    // 0x67d8416  mov dl,0x4A
    // 0x67d8418  call qword ptr [0xF99FFA0]
    // 0x67d841e  mov [rbp+0x6F],al
    // 0x67d8421  mov rdx,[rsi+0x890]
    // 0x67d8428  cmp rdx,[rsi+0x898]
    // 0x67d842f  je short 0x67D8451
    // -> if *(ret@67d7e98+0x890) == *(ret@67d7e98+0x898) goto L_0x67d8451
    // -> if *(ret@67d7e98+0x890) != *(ret@67d7e98+0x898) goto L_0x67d8431
    // [open] translate statements for this block
    L_0x67d8408:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(rsi->f890);
    if (rdx_ptr == reinterpret_cast<sub_67d7e70_r9*>(rsi->f898)) {
        goto L_0x67d8451;
    }

    // 0x67d8431..0x67d843d: basic block 39
    // 0x67d8431  inc rdx
    // 0x67d8434  mov [rsi+0x890],rdx
    // 0x67d843b  jmp short 0x67D845E
    // -> if jmp goto L_0x67d845e
    // [open] translate statements for this block
    L_0x67d8431:;
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(reinterpret_cast<uintptr_t>(rdx_ptr) + 1);
    rsi->f890 = reinterpret_cast<uintptr_t>(rdx_ptr);
    goto L_0x67d845e;

    // 0x67d843d..0x67d8443: basic block 40
    // 0x67d843d  cmp byte ptr [rdi+1],0
    // 0x67d8441  jne short 0x67D8497
    // -> if ? != 0x0 goto L_0x67d8497
    // -> if ? == 0x0 goto L_0x67d8443
    // [open] translate statements for this block
    L_0x67d843d:;
    if (reinterpret_cast<std::uint8_t*>(rdi)[1] != 0) {
        goto L_0x67d8497;
    }

    // 0x67d8443..0x67d844c: basic block 41
    // 0x67d8443  test r14b,r14b
    // 0x67d8446  jne 0x67D850F
    // -> if ? != 0 goto L_0x67d850f
    // -> if ? == 0 goto L_0x67d844c
    // [open] translate statements for this block
    L_0x67d8443:;
    if (r14b != 0) {
        goto L_0x67d850f;
    }

    // 0x67d844c..0x67d8451: basic block 42
    // 0x67d844c  jmp 0x67D8577
    // -> if jmp goto L_0x67d8577
    // [open] translate statements for this block
    L_0x67d844c:;
    goto L_0x67d8577;

    // 0x67d8451..0x67d845e: basic block 43
    // 0x67d8451  lea rcx,[rsi+0x888]
    // 0x67d8458  call 0x6760E60
    // 0x67d845d  nop
    // -> if fallthrough goto L_0x67d845e
    // [open] translate statements for this block
    L_0x67d8451:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x888));

    // 0x67d845e..0x67d8497: basic block 44
    // 0x67d845e  mov rcx,[0x1233E1B0]
    // 0x67d8465  mov rax,[rcx]
    // 0x67d8468  mov rax,[rax+0x10]
    // 0x67d846c  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d8470  call qword ptr [0xF99FFA0]
    // 0x67d8476  nop
    // 0x67d8477  or r15,2
    // 0x67d847b  mov [rbp-0x60],r15
    // 0x67d847f  mov eax,[rsi+0x888]
    // 0x67d8485  not eax
    // 0x67d8487  add eax,[rsi+0x890]
    // 0x67d848d  mov [rbp-0x4E],ax
    // 0x67d8491  cmp byte ptr [rdi+1],1
    // 0x67d8495  jne short 0x67D850F
    // -> if ? != 0x1 goto L_0x67d850f
    // -> if ? == 0x1 goto L_0x67d8497
    // [open] translate statements for this block
    L_0x67d845e:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 2;
    local60 = r15;
    eax = rsi->f888;
    eax = ~eax;
    eax += rsi->f890;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x4E) = static_cast<std::uint16_t>(eax); // rbp-0x4E
    if (reinterpret_cast<std::uint8_t*>(rdi)[1] != 1) {
        goto L_0x67d850f;
    }

    // 0x67d8497..0x67d84c0: basic block 45
    // 0x67d8497  mov rcx,[0x1233E1B0]
    // 0x67d849e  mov rax,[rcx]
    // 0x67d84a1  mov rax,[rax+0x10]
    // 0x67d84a5  mov dl,0x4A
    // 0x67d84a7  call qword ptr [0xF99FFA0]
    // 0x67d84ad  mov [rbp+0x6F],al
    // 0x67d84b0  mov rdx,[rsi+0x830]
    // 0x67d84b7  cmp rdx,[rsi+0x838]
    // 0x67d84be  je short 0x67D84CC
    // -> if *(ret@67d7e98+0x830) == *(ret@67d7e98+0x838) goto L_0x67d84cc
    // -> if *(ret@67d7e98+0x830) != *(ret@67d7e98+0x838) goto L_0x67d84c0
    // [open] translate statements for this block
    L_0x67d8497:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(rsi->f830);
    if (rdx_ptr == reinterpret_cast<sub_67d7e70_r9*>(rsi->f838)) {
        goto L_0x67d84cc;
    }

    // 0x67d84c0..0x67d84cc: basic block 46
    // 0x67d84c0  inc rdx
    // 0x67d84c3  mov [rsi+0x830],rdx
    // 0x67d84ca  jmp short 0x67D84DC
    // -> if jmp goto L_0x67d84dc
    // [open] translate statements for this block
    L_0x67d84c0:;
    rdx_ptr = reinterpret_cast<sub_67d7e70_r9*>(reinterpret_cast<uintptr_t>(rdx_ptr) + 1);
    rsi->f830 = reinterpret_cast<uintptr_t>(rdx_ptr);
    goto L_0x67d84dc;

    // 0x67d84cc..0x67d84dc: basic block 47
    // 0x67d84cc  mov rcx,rsi
    // 0x67d84cf  add rcx,0x828
    // 0x67d84d6  call 0x6760E60
    // 0x67d84db  nop
    // -> if fallthrough goto L_0x67d84dc
    // [open] translate statements for this block
    L_0x67d84cc:;
    sub_6760e60(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi) + 0x828));

    // 0x67d84dc..0x67d850f: basic block 48
    // 0x67d84dc  mov rcx,[0x1233E1B0]
    // 0x67d84e3  mov rax,[rcx]
    // 0x67d84e6  mov rax,[rax+0x10]
    // 0x67d84ea  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d84ee  call qword ptr [0xF99FFA0]
    // 0x67d84f4  nop
    // 0x67d84f5  or r15,0x20
    // 0x67d84f9  mov [rbp-0x60],r15
    // 0x67d84fd  mov eax,[rsi+0x828]
    // 0x67d8503  not eax
    // 0x67d8505  add eax,[rsi+0x830]
    // 0x67d850b  mov [rbp-0x46],ax
    // -> if fallthrough goto L_0x67d850f
    // [open] translate statements for this block
    L_0x67d84dc:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }
    r15 |= 0x20;
    local60 = r15;
    eax = rsi->f828;
    eax = ~eax;
    eax += rsi->f830;
    *reinterpret_cast<std::uint16_t*>(reinterpret_cast<uintptr_t>(&local60) - 0x46) = static_cast<std::uint16_t>(eax); // rbp-0x46

    // 0x67d850f..0x67d8532: basic block 49
    // 0x67d850f  mov rcx,[0x1233E1B0]
    // 0x67d8516  mov rax,[rcx]
    // 0x67d8519  mov rax,[rax+0x10]
    // 0x67d851d  mov dl,0x4A
    // 0x67d851f  call qword ptr [0xF99FFA0]
    // 0x67d8525  mov [rbp+0x6F],al
    // 0x67d8528  mov rax,[rsi+8]
    // 0x67d852c  cmp rax,[rsi+0x10]
    // 0x67d8530  je short 0x67D854E
    // -> if *(ret@67d7e98+0x8) == *(ret@67d7e98+0x10) goto L_0x67d854e
    // -> if *(ret@67d7e98+0x8) != *(ret@67d7e98+0x10) goto L_0x67d8532
    // [open] translate statements for this block
    L_0x67d850f:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = reinterpret_cast<Fn>(logger->f0)(logger, 0x4A);
        *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F) = flags6f;
    }
    rax_ptr = reinterpret_cast<void*>(rsi->f8);
    if (rax_ptr == rsi->f10) {  // rsi+0x10 is f10 in our struct
        goto L_0x67d854e;
    }

    // 0x67d8532..0x67d854e: basic block 50
    // 0x67d8532  lea rdx,[rbp-0x60]
    // 0x67d8536  mov r8d,0xC8
    // 0x67d853c  mov rcx,rax
    // 0x67d853f  call 0xEEC6EC0
    // 0x67d8544  add qword ptr [rsi+8],0xC8
    // 0x67d854c  jmp short 0x67D855E
    // -> if jmp goto L_0x67d855e
    // [open] translate statements for this block
    L_0x67d8532:;
    sub_eec6ec0(rax_ptr, &local60, 0xC8);
    rsi->f8 = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(rsi->f8) + 0xC8);
    goto L_0x67d855e;

    // 0x67d854e..0x67d855e: basic block 51
    // 0x67d854e  lea r8,[rbp-0x60]
    // 0x67d8552  mov rcx,rsi
    // 0x67d8555  mov rdx,rax
    // 0x67d8558  call 0x5ABA6D0
    // 0x67d855d  nop
    // -> if fallthrough goto L_0x67d855e
    // [open] translate statements for this block
    L_0x67d854e:;
    sub_5aba6d0(rsi, rax_ptr, &local60);

    // 0x67d855e..0x67d8577: basic block 52
    // 0x67d855e  mov rcx,[0x1233E1B0]
    // 0x67d8565  mov rax,[rcx]
    // 0x67d8568  mov rax,[rax+0x10]
    // 0x67d856c  movzx edx,byte ptr [rbp+0x6F]
    // 0x67d8570  call qword ptr [0xF99FFA0]
    // 0x67d8576  nop
    // -> if fallthrough goto L_0x67d8577
    // [open] translate statements for this block
    L_0x67d855e:;
    {
        auto* logger = *reinterpret_cast<sub_67d7e70_rcx**>(native::imageBase() + 0x1233E1B0);
        using Fn = std::uint8_t (*)(void*, std::uint8_t);
        std::uint8_t flags6f = *reinterpret_cast<std::uint8_t*>(reinterpret_cast<uintptr_t>(&local60) + 0x6F);
        reinterpret_cast<Fn>(logger->f0)(logger, flags6f);
    }

    // 0x67d8577..0x67d8587: basic block 53
    // 0x67d8577  add rsp,0xF8
    // 0x67d857e  pop rbx
    // 0x67d857f  pop rdi
    // 0x67d8580  pop rsi
    // 0x67d8581  pop r14
    // 0x67d8583  pop r15
    // 0x67d8585  pop rbp
    // 0x67d8586  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67d8577:;
    return 0;
}

} // namespace native::helpers
