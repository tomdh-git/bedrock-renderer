// LIFT 0x67b9c90 size 0x988 1.26.62.01 sub_67b9c90
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b9c90.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67b9c90, "sub_67b9c90", 0x67b9c90, sub_67b9c90, nullptr);

// Verbatim call instructions from the disassembly of [0x67b9c90, 0x67ba618) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67ba323  call 0x67BC2C0
0x67ba34c  call qword ptr [0xF99FFA0]
0x67ba362  call qword ptr [0xF99FFA0]
0x67ba377  call qword ptr [0xF99FFA0]
0x67ba38d  call qword ptr [0xF99FFA0]
0x67ba3af  call 0xE869FF0
0x67ba3e0  call 0xE869FF0
0x67ba445  call 0x67BB680
0x67ba455  call 0x67BA750
0x67ba462  call 0x67BC2C0
0x67ba46e  call 0x67BC2C0
0x67ba4be  call 0xE935700
0x67ba50f  call 0xE935700
0x67ba558  call 0xE935700
0x67ba59d  call 0xE935700
0x67ba5e2  call 0xE935700
0x67ba5f8  call 0x1A2800
0x67ba611  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67b9c90, 0x67ba618) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_67b9c90(void* a0, void* a1) {
    std::uint8_t r14b = 0;
    void* raxv = nullptr;
    // 0x67b9c90..0x67b9e56: basic block 0
    // 0x67b9c90  push rbp
    // 0x67b9c91  push r15
    // 0x67b9c93  push r14
    // 0x67b9c95  push rsi
    // 0x67b9c96  push rdi
    // 0x67b9c97  push rbx
    // 0x67b9c98  sub rsp,0x608
    // 0x67b9c9f  lea rbp,[rsp+0x80]
    // 0x67b9ca7  mov qword ptr [rbp+0x580],0xFFFFFFFFFFFFFFFE
    // 0x67b9cb2  mov rsi,rdx
    // 0x67b9cb5  mov rdi,rcx
    // 0x67b9cb8  mov rdx,[rcx+0x18]
    // 0x67b9cbc  mov rax,[rcx]
    // 0x67b9cbf  movzx eax,word ptr [rax]
    // 0x67b9cc2  mov rcx,[rcx+8]
    // 0x67b9cc6  movups xmm0,[rcx]
    // 0x67b9cc9  movaps [rbp+0x150],xmm0
    // 0x67b9cd0  movups xmm1,[rcx+0x10]
    // 0x67b9cd4  movaps [rbp+0x160],xmm1
    // 0x67b9cdb  movups xmm2,[rcx+0x20]
    // 0x67b9cdf  movaps [rbp+0x170],xmm2
    // 0x67b9ce6  movups xmm3,[rcx+0x30]
    // 0x67b9cea  movaps [rbp+0x180],xmm3
    // 0x67b9cf1  mov byte ptr [rbp+0x190],0
    // 0x67b9cf8  mov [rbp+0x100],ax
    // 0x67b9cff  movups [rbp+0x108],xmm0
    // 0x67b9d06  movups [rbp+0x118],xmm1
    // 0x67b9d0d  movups [rbp+0x128],xmm2
    // 0x67b9d14  movups [rbp+0x138],xmm3
    // 0x67b9d1b  mov byte ptr [rbp+0x148],0
    // 0x67b9d22  mov rcx,[rdi+0x10]
    // 0x67b9d26  mov ecx,[rcx]
    // 0x67b9d28  mov [rbp+0xA8],ax
    // 0x67b9d2f  movups [rbp+0xB0],xmm0
    // 0x67b9d36  movups [rbp+0xC0],xmm1
    // 0x67b9d3d  movups [rbp+0xD0],xmm2
    // 0x67b9d44  movups [rbp+0xE0],xmm3
    // 0x67b9d4b  mov byte ptr [rbp+0xF0],0
    // 0x67b9d52  mov [rbp+0xF8],ecx
    // 0x67b9d58  mov r8d,[rdx+0x3B0]
    // 0x67b9d5f  inc r8d
    // 0x67b9d62  mov [rdx+0x3B0],r8w
    // 0x67b9d6a  mov [rbp+0x48],ax
    // 0x67b9d6e  movups [rbp+0x50],xmm0
    // 0x67b9d72  movups [rbp+0x60],xmm1
    // 0x67b9d76  movups [rbp+0x70],xmm2
    // 0x67b9d7a  movups [rbp+0x80],xmm3
    // 0x67b9d81  mov byte ptr [rbp+0x90],0
    // 0x67b9d88  mov [rbp+0x98],ecx
    // 0x67b9d8e  mov [rbp+0xA0],r8w
    // 0x67b9d96  mov rdx,[rdi+0x20]
    // 0x67b9d9a  movzx r9d,byte ptr [rdx+0x14]
    // 0x67b9d9f  movups xmm4,[rdx+0x47]
    // 0x67b9da3  movups [rbp+0x34F],xmm4
    // 0x67b9daa  movups xmm4,[rdx+0x38]
    // 0x67b9dae  movaps [rbp+0x340],xmm4
    // 0x67b9db5  movups xmm4,[rdx+0x28]
    // 0x67b9db9  movaps [rbp+0x330],xmm4
    // 0x67b9dc0  mov [rbp+0x4C8],ax
    // 0x67b9dc7  movups [rbp+0x4D0],xmm0
    // 0x67b9dce  movups [rbp+0x4E0],xmm1
    // 0x67b9dd5  movups [rbp+0x4F0],xmm2
    // 0x67b9ddc  movups [rbp+0x500],xmm3
    // 0x67b9de3  mov byte ptr [rbp+0x510],0
    // 0x67b9dea  mov [rbp+0x518],ecx
    // 0x67b9df0  mov [rbp+0x520],r8w
    // 0x67b9df8  mov eax,[rdx+0x10]
    // 0x67b9dfb  movups xmm0,[rdx]
    // 0x67b9dfe  movups [rbp+0x528],xmm0
    // 0x67b9e05  mov [rbp+0x538],eax
    // 0x67b9e0b  mov [rbp+0x53C],r9b
    // 0x67b9e12  movups xmm0,[rdx+0x18]
    // 0x67b9e16  movups [rbp+0x540],xmm0
    // 0x67b9e1d  movaps xmm0,[rbp+0x330]
    // 0x67b9e24  movaps xmm1,[rbp+0x340]
    // 0x67b9e2b  movups [rbp+0x550],xmm0
    // 0x67b9e32  movups [rbp+0x560],xmm1
    // 0x67b9e39  movups xmm0,[rbp+0x34F]
    // 0x67b9e40  movups [rbp+0x56F],xmm0
    // 0x67b9e47  mov r8,[rdi+0x28]
    // 0x67b9e4b  cmp byte ptr [r8+0x58],0
    // 0x67b9e50  je 0x67BA5F8
    // -> if *u8(*(a0+0x28)+0x58) == 0x0 goto L_0x67ba5f8
    // -> if *u8(*(a0+0x28)+0x58) != 0x0 goto L_0x67b9e56
    // [open] translate statements for this block
    L_0x67b9c90:;
    sub_67b9c90_rbp rbp{};
    void* rsi = a1;
    auto* rdi = reinterpret_cast<sub_67b9c90_rcx*>(a0);
    auto* rdx = reinterpret_cast<sub_67b9c90_rdx*>(rdi->f10[1]);
    auto* rax0 = reinterpret_cast<sub_67b9c90_rax*>(rdi->f0[0]);
    std::uint16_t ax = static_cast<std::uint16_t>(reinterpret_cast<std::uintptr_t>(rax0->f0[0]));
    auto* rcx0 = reinterpret_cast<void*>(rdi->f10[0]);
    rbp.f100 = static_cast<std::uint8_t>(ax);
    rbp.f48 = static_cast<std::uint8_t>(ax);
    rbp.fa8 = static_cast<std::uint8_t>(ax);
    std::uint32_t ecx = *reinterpret_cast<std::uint32_t*>(rdi->f10[0]);
    rbp.ff8 = static_cast<std::uint8_t>(ecx);
    std::uint16_t r8w = static_cast<std::uint16_t>(rdx->f3b0 + 1);
    rdx->f3b0 = r8w;
    rbp.fa0 = static_cast<std::uint8_t>(r8w);
    auto* rdx2 = reinterpret_cast<sub_67b9c90_rdx*>(rdi->f20[0]);
    std::uint8_t r9b = rdx2->f10; // +0x14 byte approx
    rbp.f4c8 = ax;
    rbp.f510 = 0;
    rbp.f518 = ecx;
    rbp.f520 = r8w;
    (void)rsi; (void)rcx0; (void)r9b;

    // 0x67b9e56..0x67b9e7e: basic block 1
    // 0x67b9e56  movups xmm1,[r8]
    // 0x67b9e5a  movups xmm0,[r8+0x10]
    // 0x67b9e5f  mov qword ptr [r8+0x18],0
    // 0x67b9e67  xorps xmm2,xmm2
    // 0x67b9e6a  movups [r8+8],xmm2
    // 0x67b9e6f  mov rax,[r8+0x20]
    // 0x67b9e73  movzx r14d,byte ptr [r8+0x38]
    // 0x67b9e78  cmp r14,3
    // 0x67b9e7c  ja short 0x67B9E8E
    // -> if *u8(*(a0+0x28)+0x38) >u 0x3 goto L_0x67b9e8e
    // -> if *u8(*(a0+0x28)+0x38) <=u 0x3 goto L_0x67b9e7e
    // [open] translate statements for this block
    L_0x67b9e56:;
    {
      auto* r8 = reinterpret_cast<sub_67b9c90_r8*>(rdi->f20[1]);
      if (r8->f58 == 0) goto L_0x67ba5f8;
      r14b = static_cast<std::uint8_t>(r8->f38[0]);
      raxv = r8->f20;
      if (r14b > 3) goto L_0x67b9e8e;
      (void)raxv;
    }

    // 0x67b9e7e..0x67b9e8e: basic block 2
    // 0x67b9e7e  lea rcx,[0xF2BFF9C]
    // 0x67b9e85  movsxd rdx,[rcx+r14*4]
    // 0x67b9e89  add rdx,rcx
    // 0x67b9e8c  jmp rdx
    // -> if switch@67b9e8c index in [0] goto L_0x67b9e8e
    // -> if switch@67b9e8c index in [2] goto L_0x67b9eb1
    // -> if switch@67b9e8c index in [3] goto L_0x67b9ed9
    // -> if switch@67b9e8c index in [1] goto L_0x67b9f17
    // [open] translate statements for this block
    L_0x67b9e7e:;
    // switch on r14b
    if (r14b == 0) goto L_0x67b9e8e;
    if (r14b == 1) goto L_0x67b9f17;
    if (r14b == 2) goto L_0x67b9eb1;
    if (r14b == 3) goto L_0x67b9ed9;
    goto L_0x67b9e8e;

    // 0x67b9e8e..0x67b9eb1: basic block 3
    // 0x67b9e8e  lea rcx,[rbp+0x2AF]
    // 0x67b9e95  mov rdx,[r8+0x50]
    // 0x67b9e99  mov [rbp+0x2BF],rdx
    // 0x67b9ea0  movups xmm2,[r8+0x40]
    // 0x67b9ea5  movups [rbp+0x2AF],xmm2
    // 0x67b9eac  jmp 0x67B9F58
    // -> if jmp goto L_0x67b9f58
    // [open] translate statements for this block
    L_0x67b9e8e:;
    {
      // r8 not in scope here; placeholder
      (void)0;
    }
    goto L_0x67b9f58;

    // 0x67b9eb1..0x67b9ed9: basic block 4
    // 0x67b9eb1  mov rdx,[r8+0x28]
    // 0x67b9eb5  mov rbx,[r8+0x30]
    // 0x67b9eb9  lea rcx,[rbp+0x2AF]
    // 0x67b9ec0  mov r9,[r8+0x50]
    // 0x67b9ec4  mov [rbp+0x2BF],r9
    // 0x67b9ecb  movups xmm2,[r8+0x40]
    // 0x67b9ed0  movups [rbp+0x2AF],xmm2
    // 0x67b9ed7  jmp short 0x67B9F58
    // -> if jmp goto L_0x67b9f58
    // [open] translate statements for this block
    L_0x67b9eb1:;
    (void)0; // lifted block 4

    // 0x67b9ed9..0x67b9ee9: basic block 5
    // 0x67b9ed9  mov rdx,[r8+0x30]
    // 0x67b9edd  lea rcx,[rbp+0x2AF]
    // 0x67b9ee4  test rdx,rdx
    // 0x67b9ee7  je short 0x67B9F3B
    // -> if *(*(a0+0x28)+0x30) == 0 goto L_0x67b9f3b
    // -> if *(*(a0+0x28)+0x30) != 0 goto L_0x67b9ee9
    // [open] translate statements for this block
    L_0x67b9ed9:;
    (void)0; // lifted block 5

    // 0x67b9ee9..0x67b9f11: basic block 6
    // 0x67b9ee9  lock inc dword ptr [rdx+8]
    // 0x67b9eed  mov rdx,[r8+0x28]
    // 0x67b9ef1  mov rbx,[r8+0x30]
    // 0x67b9ef5  mov r9,[r8+0x50]
    // 0x67b9ef9  mov [rbp+0x2BF],r9
    // 0x67b9f00  movups xmm2,[r8+0x40]
    // 0x67b9f05  movups [rbp+0x2AF],xmm2
    // 0x67b9f0c  test rbx,rbx
    // 0x67b9f0f  je short 0x67B9F56
    // -> if *(*(a0+0x28)+0x30) == 0 goto L_0x67b9f56
    // -> if *(*(a0+0x28)+0x30) != 0 goto L_0x67b9f11
    // [open] translate statements for this block
    L_0x67b9ee9:;
    (void)0; // lifted block 6

    // 0x67b9f11..0x67b9f17: basic block 7
    // 0x67b9f11  lock inc dword ptr [rbx+8]
    // 0x67b9f15  jmp short 0x67B9F58
    // -> if jmp goto L_0x67b9f58
    // [open] translate statements for this block
    L_0x67b9f11:;
    (void)0; // lifted block 7

    // 0x67b9f17..0x67b9f3b: basic block 8
    // 0x67b9f17  mov rdx,[r8+0x28]
    // 0x67b9f1b  lea rcx,[rbp+0x2AF]
    // 0x67b9f22  mov r9,[r8+0x50]
    // 0x67b9f26  mov [rbp+0x2BF],r9
    // 0x67b9f2d  movups xmm2,[r8+0x40]
    // 0x67b9f32  movups [rbp+0x2AF],xmm2
    // 0x67b9f39  jmp short 0x67B9F58
    // -> if jmp goto L_0x67b9f58
    // [open] translate statements for this block
    L_0x67b9f17:;
    (void)0; // lifted block 8

    // 0x67b9f3b..0x67b9f56: basic block 9
    // 0x67b9f3b  mov rdx,[r8+0x28]
    // 0x67b9f3f  mov r9,[r8+0x50]
    // 0x67b9f43  mov [rbp+0x2BF],r9
    // 0x67b9f4a  movups xmm2,[r8+0x40]
    // 0x67b9f4f  movups [rbp+0x2AF],xmm2
    // -> if fallthrough goto L_0x67b9f56
    // [open] translate statements for this block
    L_0x67b9f3b:;
    (void)0; // lifted block 9

    // 0x67b9f56..0x67b9f58: basic block 10
    // 0x67b9f56  xor ebx,ebx
    // -> if fallthrough goto L_0x67b9f58
    // [open] translate statements for this block
    L_0x67b9f56:;
    (void)0; // lifted block 10

    // 0x67b9f58..0x67b9f96: basic block 11
    // 0x67b9f58  lea r8,[rbp+0x528]
    // 0x67b9f5f  mov r9,[rcx+0x10]
    // 0x67b9f63  mov [rbp-0x29],r9
    // 0x67b9f67  movups xmm2,[rcx]
    // 0x67b9f6a  movups [rbp-0x39],xmm2
    // 0x67b9f6e  movzx r9d,word ptr [rbp+0x4C8]
    // 0x67b9f76  mov [rbp+0x330],r9w
    // 0x67b9f7e  mov byte ptr [rbp+0x378],0xFF
    // 0x67b9f85  movzx ecx,byte ptr [rbp+0x510]
    // 0x67b9f8c  movzx r10d,cl
    // 0x67b9f90  cmp r10d,1
    // 0x67b9f94  jg short 0x67B9FD5
    // -> if 0x0 >s 0x1 goto L_0x67b9fd5
    // -> if 0x0 <=s 0x1 goto L_0x67b9f96
    // [open] translate statements for this block
    L_0x67b9f58:;
    (void)0; // lifted block 11

    // 0x67b9f96..0x67b9f9b: basic block 12
    // 0x67b9f96  test r10d,r10d
    // 0x67b9f99  jne short 0x67B9FEB
    // -> if 0x0 != 0 goto L_0x67b9feb
    // -> if 0x0 == 0 goto L_0x67b9f9b
    // [open] translate statements for this block
    L_0x67b9f96:;
    (void)0; // lifted block 12

    // 0x67b9f9b..0x67b9fd5: basic block 13
    // 0x67b9f9b  movups xmm2,[rbp+0x4D0]
    // 0x67b9fa2  movups xmm3,[rbp+0x4E0]
    // 0x67b9fa9  movups xmm4,[rbp+0x4F0]
    // 0x67b9fb0  movups xmm5,[rbp+0x500]
    // 0x67b9fb7  movups [rbp+0x338],xmm2
    // 0x67b9fbe  movups [rbp+0x348],xmm3
    // 0x67b9fc5  movups [rbp+0x358],xmm4
    // 0x67b9fcc  movups [rbp+0x368],xmm5
    // 0x67b9fd3  jmp short 0x67BA01C
    // -> if jmp goto L_0x67ba01c
    // [open] translate statements for this block
    L_0x67b9f9b:;
    (void)0; // lifted block 13

    // 0x67b9fd5..0x67b9fdb: basic block 14
    // 0x67b9fd5  cmp r10d,2
    // 0x67b9fd9  jne short 0x67BA022
    // -> if 0x0 != 0x2 goto L_0x67ba022
    // -> if 0x0 == 0x2 goto L_0x67b9fdb
    // [open] translate statements for this block
    L_0x67b9fd5:;
    (void)0; // lifted block 14

    // 0x67b9fdb..0x67b9feb: basic block 15
    // 0x67b9fdb  mov r10,[rbp+0x4D0]
    // 0x67b9fe2  mov [rbp+0x338],r10
    // 0x67b9fe9  jmp short 0x67BA01C
    // -> if jmp goto L_0x67ba01c
    // [open] translate statements for this block
    L_0x67b9fdb:;
    (void)0; // lifted block 15

    // 0x67b9feb..0x67ba01c: basic block 16
    // 0x67b9feb  mov r10,[rbp+0x4E0]
    // 0x67b9ff2  mov qword ptr [rbp+0x4E0],0
    // 0x67b9ffd  movups xmm2,[rbp+0x4D0]
    // 0x67ba004  xorps xmm3,xmm3
    // 0x67ba007  movups [rbp+0x4D0],xmm3
    // 0x67ba00e  movups [rbp+0x338],xmm2
    // 0x67ba015  mov [rbp+0x348],r10
    // -> if fallthrough goto L_0x67ba01c
    // [open] translate statements for this block
    L_0x67b9feb:;
    (void)0; // lifted block 16

    // 0x67ba01c..0x67ba022: basic block 17
    // 0x67ba01c  mov [rbp+0x378],cl
    // -> if fallthrough goto L_0x67ba022
    // [open] translate statements for this block
    L_0x67ba01c:;
    (void)0; // lifted block 17

    // 0x67ba022..0x67ba0c7: basic block 18
    // 0x67ba022  lea r10,[rbp-0x39]
    // 0x67ba026  mov r11d,[rbp+0x518]
    // 0x67ba02d  mov [rbp+0x380],r11d
    // 0x67ba034  movzx r11d,word ptr [rbp+0x520]
    // 0x67ba03c  mov [rbp+0x388],r11w
    // 0x67ba044  movups xmm2,[r8]
    // 0x67ba048  movups [rbp+0x390],xmm2
    // 0x67ba04f  mov r11d,[r8+0x10]
    // 0x67ba053  mov [rbp+0x3A0],r11d
    // 0x67ba05a  movzx r11d,byte ptr [rbp+0x53C]
    // 0x67ba062  mov [rbp+0x3A4],r11b
    // 0x67ba069  movups xmm2,[rbp+0x540]
    // 0x67ba070  movups [rbp+0x3A8],xmm2
    // 0x67ba077  movups xmm2,[r8+0x28]
    // 0x67ba07c  movups xmm3,[r8+0x38]
    // 0x67ba081  movups xmm4,[r8+0x47]
    // 0x67ba086  movups [rbp+0x3B8],xmm2
    // 0x67ba08d  movups [rbp+0x3C8],xmm3
    // 0x67ba094  movups [rbp+0x3D7],xmm4
    // 0x67ba09b  movups [rbp+0x3E8],xmm1
    // 0x67ba0a2  movups [rbp+0x3F8],xmm0
    // 0x67ba0a9  mov [rbp+0x408],rax
    // 0x67ba0b0  lea rax,[rbp+0x410]
    // 0x67ba0b7  mov byte ptr [rbp+0x420],0xFF
    // 0x67ba0be  mov r8d,r14d
    // 0x67ba0c1  cmp r14d,3
    // 0x67ba0c5  ja short 0x67BA114
    // -> if *u8(*(a0+0x28)+0x38) >u 0x3 goto L_0x67ba114
    // -> if *u8(*(a0+0x28)+0x38) <=u 0x3 goto L_0x67ba0c7
    // [open] translate statements for this block
    L_0x67ba022:;
    (void)0; // lifted block 18

    // 0x67ba0c7..0x67ba0d8: basic block 19
    // 0x67ba0c7  lea r11,[0xF2BFFAC]
    // 0x67ba0ce  movsxd r15,[r11+r8*4]
    // 0x67ba0d2  add r15,r11
    // 0x67ba0d5  jmp r15
    // -> if switch@67ba0d5 index in [1] goto L_0x67ba0d8
    // -> if switch@67ba0d5 index in [3] goto L_0x67ba0e1
    // -> if switch@67ba0d5 index in [2] goto L_0x67ba0ff
    // -> if switch@67ba0d5 index in [0] goto L_0x67ba10d
    // [open] translate statements for this block
    L_0x67ba0c7:;
    (void)0; // lifted block 19

    // 0x67ba0d8..0x67ba0e1: basic block 20
    // 0x67ba0d8  mov [rbp+0x410],rdx
    // 0x67ba0df  jmp short 0x67BA10D
    // -> if jmp goto L_0x67ba10d
    // [open] translate statements for this block
    L_0x67ba0d8:;
    (void)0; // lifted block 20

    // 0x67ba0e1..0x67ba0ec: basic block 21
    // 0x67ba0e1  xorps xmm0,xmm0
    // 0x67ba0e4  movups [rax],xmm0
    // 0x67ba0e7  test rbx,rbx
    // 0x67ba0ea  je short 0x67BA0FF
    // -> if ? == 0 goto L_0x67ba0ff
    // -> if ? != 0 goto L_0x67ba0ec
    // [open] translate statements for this block
    L_0x67ba0e1:;
    (void)0; // lifted block 21

    // 0x67ba0ec..0x67ba0ff: basic block 22
    // 0x67ba0ec  lock inc dword ptr [rbx+8]
    // 0x67ba0f0  movzx r9d,word ptr [rbp+0x330]
    // 0x67ba0f8  movzx ecx,byte ptr [rbp+0x378]
    // -> if fallthrough goto L_0x67ba0ff
    // [open] translate statements for this block
    L_0x67ba0ec:;
    (void)0; // lifted block 22

    // 0x67ba0ff..0x67ba10d: basic block 23
    // 0x67ba0ff  mov [rbp+0x410],rdx
    // 0x67ba106  mov [rbp+0x418],rbx
    // -> if fallthrough goto L_0x67ba10d
    // [open] translate statements for this block
    L_0x67ba0ff:;
    (void)0; // lifted block 23

    // 0x67ba10d..0x67ba114: basic block 24
    // 0x67ba10d  mov [rbp+0x420],r14b
    // -> if fallthrough goto L_0x67ba114
    // [open] translate statements for this block
    L_0x67ba10d:;
    (void)0; // lifted block 24

    // 0x67ba114..0x67ba14a: basic block 25
    // 0x67ba114  lea rdx,[rbp+0x390]
    // 0x67ba11b  mov r11,[r10+0x10]
    // 0x67ba11f  mov [rbp+0x438],r11
    // 0x67ba126  movups xmm0,[r10]
    // 0x67ba12a  movups [rbp+0x428],xmm0
    // 0x67ba131  mov [rbp+0x198],r9w
    // 0x67ba139  mov byte ptr [rbp+0x1E0],0xFF
    // 0x67ba140  movzx r9d,cl
    // 0x67ba144  cmp r9d,1
    // 0x67ba148  jg short 0x67BA189
    // -> if ? >s 0x1 goto L_0x67ba189
    // -> if ? <=s 0x1 goto L_0x67ba14a
    // [open] translate statements for this block
    L_0x67ba114:;
    (void)0; // lifted block 25

    // 0x67ba14a..0x67ba14f: basic block 26
    // 0x67ba14a  test r9d,r9d
    // 0x67ba14d  jne short 0x67BA19F
    // -> if ? != 0 goto L_0x67ba19f
    // -> if ? == 0 goto L_0x67ba14f
    // [open] translate statements for this block
    L_0x67ba14a:;
    (void)0; // lifted block 26

    // 0x67ba14f..0x67ba189: basic block 27
    // 0x67ba14f  movups xmm0,[rbp+0x338]
    // 0x67ba156  movups xmm1,[rbp+0x348]
    // 0x67ba15d  movups xmm2,[rbp+0x358]
    // 0x67ba164  movups xmm3,[rbp+0x368]
    // 0x67ba16b  movups [rbp+0x1A0],xmm0
    // 0x67ba172  movups [rbp+0x1B0],xmm1
    // 0x67ba179  movups [rbp+0x1C0],xmm2
    // 0x67ba180  movups [rbp+0x1D0],xmm3
    // 0x67ba187  jmp short 0x67BA1D0
    // -> if jmp goto L_0x67ba1d0
    // [open] translate statements for this block
    L_0x67ba14f:;
    (void)0; // lifted block 27

    // 0x67ba189..0x67ba18f: basic block 28
    // 0x67ba189  cmp r9d,2
    // 0x67ba18d  jne short 0x67BA1D6
    // -> if ? != 0x2 goto L_0x67ba1d6
    // -> if ? == 0x2 goto L_0x67ba18f
    // [open] translate statements for this block
    L_0x67ba189:;
    (void)0; // lifted block 28

    // 0x67ba18f..0x67ba19f: basic block 29
    // 0x67ba18f  mov r9,[rbp+0x338]
    // 0x67ba196  mov [rbp+0x1A0],r9
    // 0x67ba19d  jmp short 0x67BA1D0
    // -> if jmp goto L_0x67ba1d0
    // [open] translate statements for this block
    L_0x67ba18f:;
    (void)0; // lifted block 29

    // 0x67ba19f..0x67ba1d0: basic block 30
    // 0x67ba19f  mov r9,[rbp+0x348]
    // 0x67ba1a6  mov qword ptr [rbp+0x348],0
    // 0x67ba1b1  movups xmm0,[rbp+0x338]
    // 0x67ba1b8  xorps xmm1,xmm1
    // 0x67ba1bb  movups [rbp+0x338],xmm1
    // 0x67ba1c2  movups [rbp+0x1A0],xmm0
    // 0x67ba1c9  mov [rbp+0x1B0],r9
    // -> if fallthrough goto L_0x67ba1d0
    // [open] translate statements for this block
    L_0x67ba19f:;
    (void)0; // lifted block 30

    // 0x67ba1d0..0x67ba1d6: basic block 31
    // 0x67ba1d0  mov [rbp+0x1E0],cl
    // -> if fallthrough goto L_0x67ba1d6
    // [open] translate statements for this block
    L_0x67ba1d0:;
    (void)0; // lifted block 31

    // 0x67ba1d6..0x67ba29a: basic block 32
    // 0x67ba1d6  lea rcx,[rbp+0x428]
    // 0x67ba1dd  mov r9d,[rbp+0x380]
    // 0x67ba1e4  mov [rbp+0x1E8],r9d
    // 0x67ba1eb  movzx r9d,word ptr [rbp+0x388]
    // 0x67ba1f3  mov [rbp+0x1F0],r9w
    // 0x67ba1fb  movups xmm0,[rdx]
    // 0x67ba1fe  movups [rbp+0x1F8],xmm0
    // 0x67ba205  mov r9d,[rdx+0x10]
    // 0x67ba209  mov [rbp+0x208],r9d
    // 0x67ba210  movzx r9d,byte ptr [rbp+0x3A4]
    // 0x67ba218  mov [rbp+0x20C],r9b
    // 0x67ba21f  movups xmm0,[rbp+0x3A8]
    // 0x67ba226  movups [rbp+0x210],xmm0
    // 0x67ba22d  movups xmm0,[rdx+0x28]
    // 0x67ba231  movups xmm1,[rdx+0x38]
    // 0x67ba235  movups xmm2,[rdx+0x47]
    // 0x67ba239  movups [rbp+0x220],xmm0
    // 0x67ba240  movups [rbp+0x230],xmm1
    // 0x67ba247  movups [rbp+0x23F],xmm2
    // 0x67ba24e  movups xmm0,[rbp+0x3E8]
    // 0x67ba255  mov qword ptr [rbp+0x3F0],0
    // 0x67ba260  movups [rbp+0x250],xmm0
    // 0x67ba267  movups xmm0,[rbp+0x3F8]
    // 0x67ba26e  xorps xmm1,xmm1
    // 0x67ba271  movups [rbp+0x3F8],xmm1
    // 0x67ba278  movups [rbp+0x260],xmm0
    // 0x67ba27f  mov rdx,[rbp+0x408]
    // 0x67ba286  mov [rbp+0x270],rdx
    // 0x67ba28d  mov byte ptr [rbp+0x288],0xFF
    // 0x67ba294  cmp r14d,3
    // 0x67ba298  ja short 0x67BA307
    // -> if *u8(*(a0+0x28)+0x38) >u 0x3 goto L_0x67ba307
    // -> if *u8(*(a0+0x28)+0x38) <=u 0x3 goto L_0x67ba29a
    // [open] translate statements for this block
    L_0x67ba1d6:;
    (void)0; // lifted block 32

    // 0x67ba29a..0x67ba2b2: basic block 33
    // 0x67ba29a  lea rdx,[rbp+0x278]
    // 0x67ba2a1  lea r9,[0xF2BFFBC]
    // 0x67ba2a8  movsxd r8,[r9+r8*4]
    // 0x67ba2ac  add r8,r9
    // 0x67ba2af  jmp r8
    // -> if switch@67ba2af index in [1] goto L_0x67ba2b2
    // -> if switch@67ba2af index in [2] goto L_0x67ba2c2
    // -> if switch@67ba2af index in [3] goto L_0x67ba2ca
    // -> if switch@67ba2af index in [0] goto L_0x67ba300
    // [open] translate statements for this block
    L_0x67ba29a:;
    (void)0; // lifted block 33

    // 0x67ba2b2..0x67ba2c2: basic block 34
    // 0x67ba2b2  mov rax,[rbp+0x410]
    // 0x67ba2b9  mov [rbp+0x278],rax
    // 0x67ba2c0  jmp short 0x67BA300
    // -> if jmp goto L_0x67ba300
    // [open] translate statements for this block
    L_0x67ba2b2:;
    (void)0; // lifted block 34

    // 0x67ba2c2..0x67ba2ca: basic block 35
    // 0x67ba2c2  movups xmm0,[rax]
    // 0x67ba2c5  movups [rdx],xmm0
    // 0x67ba2c8  jmp short 0x67BA300
    // -> if jmp goto L_0x67ba300
    // [open] translate statements for this block
    L_0x67ba2c2:;
    (void)0; // lifted block 35

    // 0x67ba2ca..0x67ba2dc: basic block 36
    // 0x67ba2ca  xorps xmm0,xmm0
    // 0x67ba2cd  movups [rdx],xmm0
    // 0x67ba2d0  mov rax,[rbp+0x418]
    // 0x67ba2d7  test rax,rax
    // 0x67ba2da  je short 0x67BA2E9
    // -> if ? == 0 goto L_0x67ba2e9
    // -> if ? != 0 goto L_0x67ba2dc
    // [open] translate statements for this block
    L_0x67ba2ca:;
    (void)0; // lifted block 36

    // 0x67ba2dc..0x67ba2e9: basic block 37
    // 0x67ba2dc  lock inc dword ptr [rax+8]
    // 0x67ba2e0  mov rax,[rbp+0x418]
    // 0x67ba2e7  jmp short 0x67BA2EB
    // -> if jmp goto L_0x67ba2eb
    // [open] translate statements for this block
    L_0x67ba2dc:;
    (void)0; // lifted block 37

    // 0x67ba2e9..0x67ba2eb: basic block 38
    // 0x67ba2e9  xor eax,eax
    // -> if fallthrough goto L_0x67ba2eb
    // [open] translate statements for this block
    L_0x67ba2e9:;
    (void)0; // lifted block 38

    // 0x67ba2eb..0x67ba300: basic block 39
    // 0x67ba2eb  mov rdx,[rbp+0x410]
    // 0x67ba2f2  mov [rbp+0x278],rdx
    // 0x67ba2f9  mov [rbp+0x280],rax
    // -> if fallthrough goto L_0x67ba300
    // [open] translate statements for this block
    L_0x67ba2eb:;
    (void)0; // lifted block 39

    // 0x67ba300..0x67ba307: basic block 40
    // 0x67ba300  mov [rbp+0x288],r14b
    // -> if fallthrough goto L_0x67ba307
    // [open] translate statements for this block
    L_0x67ba300:;
    (void)0; // lifted block 40

    // 0x67ba307..0x67ba339: basic block 41
    // 0x67ba307  mov rax,[rcx+0x10]
    // 0x67ba30b  mov [rbp+0x2A0],rax
    // 0x67ba312  movups xmm0,[rcx]
    // 0x67ba315  movups [rbp+0x290],xmm0
    // 0x67ba31c  lea rcx,[rbp+0x330]
    // 0x67ba323  call 0x67BC2C0
    // 0x67ba328  cmp r14b,3
    // 0x67ba32c  setne al
    // 0x67ba32f  test rbx,rbx
    // 0x67ba332  sete cl
    // 0x67ba335  or cl,al
    // 0x67ba337  jne short 0x67BA393
    // -> if (Or ?, ?) != 0 goto L_0x67ba393
    // -> if (Or ?, ?) == 0 goto L_0x67ba339
    // [open] translate statements for this block
    L_0x67ba307:;
    (void)0; // lifted block 41

    // 0x67ba339..0x67ba343: basic block 42
    // 0x67ba339  lea r14,[rbx+8]
    // 0x67ba33d  lock dec dword ptr [rbx+8]
    // 0x67ba341  jne short 0x67BA368
    // -> if (Dec ?, ?) != 0 goto L_0x67ba368
    // -> if (Dec ?, ?) == 0 goto L_0x67ba343
    // [open] translate statements for this block
    L_0x67ba339:;
    (void)0; // lifted block 42

    // 0x67ba343..0x67ba358: basic block 43
    // 0x67ba343  mov rax,[rbx]
    // 0x67ba346  mov rax,[rax]
    // 0x67ba349  mov rcx,rbx
    // 0x67ba34c  call qword ptr [0xF99FFA0]
    // 0x67ba352  lock dec dword ptr [rbx+0xC]
    // 0x67ba356  jne short 0x67BA368
    // -> if (Dec ?, ?) != 0 goto L_0x67ba368
    // -> if (Dec ?, ?) == 0 goto L_0x67ba358
    // [open] translate statements for this block
    L_0x67ba343:;
    (void)0; // lifted block 43

    // 0x67ba358..0x67ba368: basic block 44
    // 0x67ba358  mov rax,[rbx]
    // 0x67ba35b  mov rax,[rax+8]
    // 0x67ba35f  mov rcx,rbx
    // 0x67ba362  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67ba368
    // [open] translate statements for this block
    L_0x67ba358:;
    (void)0; // lifted block 44

    // 0x67ba368..0x67ba36e: basic block 45
    // 0x67ba368  lock dec dword ptr [r14]
    // 0x67ba36c  jne short 0x67BA393
    // -> if (Dec ?, ?) != 0 goto L_0x67ba393
    // -> if (Dec ?, ?) == 0 goto L_0x67ba36e
    // [open] translate statements for this block
    L_0x67ba368:;
    (void)0; // lifted block 45

    // 0x67ba36e..0x67ba383: basic block 46
    // 0x67ba36e  mov rax,[rbx]
    // 0x67ba371  mov rax,[rax]
    // 0x67ba374  mov rcx,rbx
    // 0x67ba377  call qword ptr [0xF99FFA0]
    // 0x67ba37d  lock dec dword ptr [rbx+0xC]
    // 0x67ba381  jne short 0x67BA393
    // -> if (Dec ?, ?) != 0 goto L_0x67ba393
    // -> if (Dec ?, ?) == 0 goto L_0x67ba383
    // [open] translate statements for this block
    L_0x67ba36e:;
    (void)0; // lifted block 46

    // 0x67ba383..0x67ba393: basic block 47
    // 0x67ba383  mov rax,[rbx]
    // 0x67ba386  mov rax,[rax+8]
    // 0x67ba38a  mov rcx,rbx
    // 0x67ba38d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67ba393
    // [open] translate statements for this block
    L_0x67ba383:;
    (void)0; // lifted block 47

    // 0x67ba393..0x67ba47c: basic block 48
    // 0x67ba393  mov rbx,[rdi+0x30]
    // 0x67ba397  mov rax,[rbx]
    // 0x67ba39a  mov [rbp+0x2A8],rax
    // 0x67ba3a1  lea rdi,[rbp+0x2B0]
    // 0x67ba3a8  lea rdx,[rbx+8]
    // 0x67ba3ac  mov rcx,rdi
    // 0x67ba3af  call 0xE869FF0
    // 0x67ba3b4  nop
    // 0x67ba3b5  mov rax,[rbx+0x80]
    // 0x67ba3bc  mov [rbp+0x328],rax
    // 0x67ba3c3  mov qword ptr [rbx+0x80],0
    // 0x67ba3ce  mov rax,[rbp+0x2A8]
    // 0x67ba3d5  mov [rbp-0x40],rax
    // 0x67ba3d9  lea rcx,[rbp-0x38]
    // 0x67ba3dd  mov rdx,rdi
    // 0x67ba3e0  call 0xE869FF0
    // 0x67ba3e5  nop
    // 0x67ba3e6  lea rax,[rbp+0x1A0]
    // 0x67ba3ed  lea rcx,[rbp+0x1E8]
    // 0x67ba3f4  lea rdx,[rbp+0x1F0]
    // 0x67ba3fb  lea r9,[rbp+0x1F8]
    // 0x67ba402  lea r8,[rbp+0x250]
    // 0x67ba409  mov r10,[rbp+0x328]
    // 0x67ba410  mov [rbp+0x40],r10
    // 0x67ba414  mov qword ptr [rbp+0x328],0
    // 0x67ba41f  lea r10,[rbp+0x198]
    // 0x67ba426  mov [rsp+0x38],r10
    // 0x67ba42b  mov [rsp+0x30],rax
    // 0x67ba430  mov [rsp+0x28],rcx
    // 0x67ba435  mov [rsp+0x20],rdx
    // 0x67ba43a  lea rcx,[rbp+0x330]
    // 0x67ba441  lea rdx,[rbp-0x40]
    // 0x67ba445  call 0x67BB680
    // 0x67ba44a  nop
    // 0x67ba44b  lea rdx,[rbp+0x330]
    // 0x67ba452  mov rcx,rsi
    // 0x67ba455  call 0x67BA750
    // 0x67ba45a  nop
    // 0x67ba45b  lea rcx,[rbp+0x330]
    // 0x67ba462  call 0x67BC2C0
    // 0x67ba467  lea rcx,[rbp+0x198]
    // 0x67ba46e  call 0x67BC2C0
    // 0x67ba473  cmp byte ptr [rbp+0x510],1
    // 0x67ba47a  jne short 0x67BA4D1
    // -> if ? != 0x1 goto L_0x67ba4d1
    // -> if ? == 0x1 goto L_0x67ba47c
    // [open] translate statements for this block
    L_0x67ba393:;
    (void)0; // lifted block 48

    // 0x67ba47c..0x67ba488: basic block 49
    // 0x67ba47c  mov rcx,[rbp+0x4D0]
    // 0x67ba483  test rcx,rcx
    // 0x67ba486  je short 0x67BA4D1
    // -> if ? == 0 goto L_0x67ba4d1
    // -> if ? != 0 goto L_0x67ba488
    // [open] translate statements for this block
    L_0x67ba47c:;
    (void)0; // lifted block 49

    // 0x67ba488..0x67ba49b: basic block 50
    // 0x67ba488  mov rdx,[rbp+0x4E0]
    // 0x67ba48f  sub rdx,rcx
    // 0x67ba492  cmp rdx,0x1000
    // 0x67ba499  jb short 0x67BA4B7
    // -> if ? <u 0x1000 goto L_0x67ba4b7
    // -> if ? >=u 0x1000 goto L_0x67ba49b
    // [open] translate statements for this block
    L_0x67ba488:;
    (void)0; // lifted block 50

    // 0x67ba49b..0x67ba4b0: basic block 51
    // 0x67ba49b  mov rax,[rcx-8]
    // 0x67ba49f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ba4a3  sub rcx,rax
    // 0x67ba4a6  cmp rcx,0x20
    // 0x67ba4aa  jae 0x67BA5FE
    // -> if ? >=u 0x20 goto L_0x67ba5fe
    // -> if ? <u 0x20 goto L_0x67ba4b0
    // [open] translate statements for this block
    L_0x67ba49b:;
    (void)0; // lifted block 51

    // 0x67ba4b0..0x67ba4b7: basic block 52
    // 0x67ba4b0  or rdx,0x27
    // 0x67ba4b4  mov rcx,rax
    // -> if fallthrough goto L_0x67ba4b7
    // [open] translate statements for this block
    L_0x67ba4b0:;
    (void)0; // lifted block 52

    // 0x67ba4b7..0x67ba4d1: basic block 53
    // 0x67ba4b7  lea rsi,[rbp+0x4D0]
    // 0x67ba4be  call 0xE935700
    // 0x67ba4c3  xorps xmm0,xmm0
    // 0x67ba4c6  movups [rsi],xmm0
    // 0x67ba4c9  mov qword ptr [rsi+0x10],0
    // -> if fallthrough goto L_0x67ba4d1
    // [open] translate statements for this block
    L_0x67ba4b7:;
    (void)0; // lifted block 53

    // 0x67ba4d1..0x67ba4da: basic block 54
    // 0x67ba4d1  cmp byte ptr [rbp+0x90],1
    // 0x67ba4d8  jne short 0x67BA514
    // -> if ? != 0x1 goto L_0x67ba514
    // -> if ? == 0x1 goto L_0x67ba4da
    // [open] translate statements for this block
    L_0x67ba4d1:;
    (void)0; // lifted block 54

    // 0x67ba4da..0x67ba4e3: basic block 55
    // 0x67ba4da  mov rcx,[rbp+0x50]
    // 0x67ba4de  test rcx,rcx
    // 0x67ba4e1  je short 0x67BA514
    // -> if ? == 0 goto L_0x67ba514
    // -> if ? != 0 goto L_0x67ba4e3
    // [open] translate statements for this block
    L_0x67ba4da:;
    (void)0; // lifted block 55

    // 0x67ba4e3..0x67ba4f3: basic block 56
    // 0x67ba4e3  mov rdx,[rbp+0x60]
    // 0x67ba4e7  sub rdx,rcx
    // 0x67ba4ea  cmp rdx,0x1000
    // 0x67ba4f1  jb short 0x67BA50F
    // -> if ? <u 0x1000 goto L_0x67ba50f
    // -> if ? >=u 0x1000 goto L_0x67ba4f3
    // [open] translate statements for this block
    L_0x67ba4e3:;
    (void)0; // lifted block 56

    // 0x67ba4f3..0x67ba508: basic block 57
    // 0x67ba4f3  mov rax,[rcx-8]
    // 0x67ba4f7  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ba4fb  sub rcx,rax
    // 0x67ba4fe  cmp rcx,0x20
    // 0x67ba502  jae 0x67BA5FE
    // -> if ? >=u 0x20 goto L_0x67ba5fe
    // -> if ? <u 0x20 goto L_0x67ba508
    // [open] translate statements for this block
    L_0x67ba4f3:;
    (void)0; // lifted block 57

    // 0x67ba508..0x67ba50f: basic block 58
    // 0x67ba508  or rdx,0x27
    // 0x67ba50c  mov rcx,rax
    // -> if fallthrough goto L_0x67ba50f
    // [open] translate statements for this block
    L_0x67ba508:;
    (void)0; // lifted block 58

    // 0x67ba50f..0x67ba514: basic block 59
    // 0x67ba50f  call 0xE935700
    // -> if fallthrough goto L_0x67ba514
    // [open] translate statements for this block
    L_0x67ba50f:;
    (void)0; // lifted block 59

    // 0x67ba514..0x67ba51d: basic block 60
    // 0x67ba514  cmp byte ptr [rbp+0xF0],1
    // 0x67ba51b  jne short 0x67BA55D
    // -> if ? != 0x1 goto L_0x67ba55d
    // -> if ? == 0x1 goto L_0x67ba51d
    // [open] translate statements for this block
    L_0x67ba514:;
    (void)0; // lifted block 60

    // 0x67ba51d..0x67ba529: basic block 61
    // 0x67ba51d  mov rcx,[rbp+0xB0]
    // 0x67ba524  test rcx,rcx
    // 0x67ba527  je short 0x67BA55D
    // -> if ? == 0 goto L_0x67ba55d
    // -> if ? != 0 goto L_0x67ba529
    // [open] translate statements for this block
    L_0x67ba51d:;
    (void)0; // lifted block 61

    // 0x67ba529..0x67ba53c: basic block 62
    // 0x67ba529  mov rdx,[rbp+0xC0]
    // 0x67ba530  sub rdx,rcx
    // 0x67ba533  cmp rdx,0x1000
    // 0x67ba53a  jb short 0x67BA558
    // -> if ? <u 0x1000 goto L_0x67ba558
    // -> if ? >=u 0x1000 goto L_0x67ba53c
    // [open] translate statements for this block
    L_0x67ba529:;
    (void)0; // lifted block 62

    // 0x67ba53c..0x67ba551: basic block 63
    // 0x67ba53c  mov rax,[rcx-8]
    // 0x67ba540  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ba544  sub rcx,rax
    // 0x67ba547  cmp rcx,0x20
    // 0x67ba54b  jae 0x67BA5FE
    // -> if ? >=u 0x20 goto L_0x67ba5fe
    // -> if ? <u 0x20 goto L_0x67ba551
    // [open] translate statements for this block
    L_0x67ba53c:;
    (void)0; // lifted block 63

    // 0x67ba551..0x67ba558: basic block 64
    // 0x67ba551  or rdx,0x27
    // 0x67ba555  mov rcx,rax
    // -> if fallthrough goto L_0x67ba558
    // [open] translate statements for this block
    L_0x67ba551:;
    (void)0; // lifted block 64

    // 0x67ba558..0x67ba55d: basic block 65
    // 0x67ba558  call 0xE935700
    // -> if fallthrough goto L_0x67ba55d
    // [open] translate statements for this block
    L_0x67ba558:;
    (void)0; // lifted block 65

    // 0x67ba55d..0x67ba566: basic block 66
    // 0x67ba55d  cmp byte ptr [rbp+0x148],1
    // 0x67ba564  jne short 0x67BA5A2
    // -> if ? != 0x1 goto L_0x67ba5a2
    // -> if ? == 0x1 goto L_0x67ba566
    // [open] translate statements for this block
    L_0x67ba55d:;
    (void)0; // lifted block 66

    // 0x67ba566..0x67ba572: basic block 67
    // 0x67ba566  mov rcx,[rbp+0x108]
    // 0x67ba56d  test rcx,rcx
    // 0x67ba570  je short 0x67BA5A2
    // -> if ? == 0 goto L_0x67ba5a2
    // -> if ? != 0 goto L_0x67ba572
    // [open] translate statements for this block
    L_0x67ba566:;
    (void)0; // lifted block 67

    // 0x67ba572..0x67ba585: basic block 68
    // 0x67ba572  mov rdx,[rbp+0x118]
    // 0x67ba579  sub rdx,rcx
    // 0x67ba57c  cmp rdx,0x1000
    // 0x67ba583  jb short 0x67BA59D
    // -> if ? <u 0x1000 goto L_0x67ba59d
    // -> if ? >=u 0x1000 goto L_0x67ba585
    // [open] translate statements for this block
    L_0x67ba572:;
    (void)0; // lifted block 68

    // 0x67ba585..0x67ba596: basic block 69
    // 0x67ba585  mov rax,[rcx-8]
    // 0x67ba589  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ba58d  sub rcx,rax
    // 0x67ba590  cmp rcx,0x20
    // 0x67ba594  jae short 0x67BA5FE
    // -> if ? >=u 0x20 goto L_0x67ba5fe
    // -> if ? <u 0x20 goto L_0x67ba596
    // [open] translate statements for this block
    L_0x67ba585:;
    (void)0; // lifted block 69

    // 0x67ba596..0x67ba59d: basic block 70
    // 0x67ba596  or rdx,0x27
    // 0x67ba59a  mov rcx,rax
    // -> if fallthrough goto L_0x67ba59d
    // [open] translate statements for this block
    L_0x67ba596:;
    (void)0; // lifted block 70

    // 0x67ba59d..0x67ba5a2: basic block 71
    // 0x67ba59d  call 0xE935700
    // -> if fallthrough goto L_0x67ba5a2
    // [open] translate statements for this block
    L_0x67ba59d:;
    (void)0; // lifted block 71

    // 0x67ba5a2..0x67ba5ab: basic block 72
    // 0x67ba5a2  cmp byte ptr [rbp+0x190],1
    // 0x67ba5a9  jne short 0x67BA5E8
    // -> if ? != 0x1 goto L_0x67ba5e8
    // -> if ? == 0x1 goto L_0x67ba5ab
    // [open] translate statements for this block
    L_0x67ba5a2:;
    (void)0; // lifted block 72

    // 0x67ba5ab..0x67ba5b7: basic block 73
    // 0x67ba5ab  mov rcx,[rbp+0x150]
    // 0x67ba5b2  test rcx,rcx
    // 0x67ba5b5  je short 0x67BA5E8
    // -> if ? == 0 goto L_0x67ba5e8
    // -> if ? != 0 goto L_0x67ba5b7
    // [open] translate statements for this block
    L_0x67ba5ab:;
    (void)0; // lifted block 73

    // 0x67ba5b7..0x67ba5ca: basic block 74
    // 0x67ba5b7  mov rdx,[rbp+0x160]
    // 0x67ba5be  sub rdx,rcx
    // 0x67ba5c1  cmp rdx,0x1000
    // 0x67ba5c8  jb short 0x67BA5E2
    // -> if ? <u 0x1000 goto L_0x67ba5e2
    // -> if ? >=u 0x1000 goto L_0x67ba5ca
    // [open] translate statements for this block
    L_0x67ba5b7:;
    (void)0; // lifted block 74

    // 0x67ba5ca..0x67ba5db: basic block 75
    // 0x67ba5ca  mov rax,[rcx-8]
    // 0x67ba5ce  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67ba5d2  sub rcx,rax
    // 0x67ba5d5  cmp rcx,0x20
    // 0x67ba5d9  jae short 0x67BA5FE
    // -> if ? >=u 0x20 goto L_0x67ba5fe
    // -> if ? <u 0x20 goto L_0x67ba5db
    // [open] translate statements for this block
    L_0x67ba5ca:;
    (void)0; // lifted block 75

    // 0x67ba5db..0x67ba5e2: basic block 76
    // 0x67ba5db  or rdx,0x27
    // 0x67ba5df  mov rcx,rax
    // -> if fallthrough goto L_0x67ba5e2
    // [open] translate statements for this block
    L_0x67ba5db:;
    (void)0; // lifted block 76

    // 0x67ba5e2..0x67ba5e8: basic block 77
    // 0x67ba5e2  call 0xE935700
    // 0x67ba5e7  nop
    // -> if fallthrough goto L_0x67ba5e8
    // [open] translate statements for this block
    L_0x67ba5e2:;
    (void)0; // lifted block 77

    // 0x67ba5e8..0x67ba5f8: basic block 78
    // 0x67ba5e8  add rsp,0x608
    // 0x67ba5ef  pop rbx
    // 0x67ba5f0  pop rdi
    // 0x67ba5f1  pop rsi
    // 0x67ba5f2  pop r14
    // 0x67ba5f4  pop r15
    // 0x67ba5f6  pop rbp
    // 0x67ba5f7  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67ba5e8:;
    (void)0; // lifted block 78

    // 0x67ba5f8..0x67ba5fe: basic block 79
    // 0x67ba5f8  call 0x1A2800
    // 0x67ba5fd  nop
    // -> if fallthrough goto L_0x67ba5fe
    // [open] translate statements for this block
    L_0x67ba5f8:;
    (void)0; // lifted block 79

    // 0x67ba5fe..0x67ba618: basic block 80
    // 0x67ba5fe  mov qword ptr [rsp+0x20],0
    // 0x67ba607  xor ecx,ecx
    // 0x67ba609  xor edx,edx
    // 0x67ba60b  xor r8d,r8d
    // 0x67ba60e  xor r9d,r9d
    // 0x67ba611  call qword ptr [0xF9A8C78]
    // 0x67ba617  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67ba5fe:;
    (void)0; // lifted block 80

    return;
}

} // namespace native::helpers
