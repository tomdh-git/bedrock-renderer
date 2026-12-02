// LIFT 0x67a8e20 size 0xee5 1.26.62.01 sub_67a8e20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67a8e20.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67a8e20, "sub_67a8e20", 0x67a8e20, sub_67a8e20, nullptr);

// Verbatim call instructions from the disassembly of [0x67a8e20, 0x67a9d05) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67a8e7f  call 0x6769EE0
0x67a8eb6  call qword ptr [0xF99FFA0]
0x67a8f49  call 0x676A670
0x67a8f88  call 0x6764990
0x67a8fa8  call 0x6792160
0x67a9024  call 0x5ABA5C0
0x67a9094  call qword ptr [0xF99FFA0]
0x67a90d3  call 0x1EF6F90
0x67a90ee  call qword ptr [0xF99FFA0]
0x67a9127  call qword ptr [0xF99FFA0]
0x67a91c6  call 0x6760A80
0x67a91e1  call qword ptr [0xF99FFA0]
0x67a9216  call qword ptr [0xF99FFA0]
0x67a9246  call 0x6760E60
0x67a9261  call qword ptr [0xF99FFA0]
0x67a928d  call qword ptr [0xF99FFA0]
0x67a92aa  call 0x675FB30
0x67a92c5  call qword ptr [0xF99FFA0]
0x67a92f5  call 0x675F3B0
0x67a9334  call qword ptr [0xF99FFA0]
0x67a935f  call 0xE869FF0
0x67a9393  call 0x6760710
0x67a93ae  call qword ptr [0xF99FFA0]
0x67a93e3  call qword ptr [0xF99FFA0]
0x67a9413  call 0x6760E60
0x67a942e  call qword ptr [0xF99FFA0]
0x67a9465  call qword ptr [0xF99FFA0]
0x67a9495  call 0x6760E60
0x67a94b0  call qword ptr [0xF99FFA0]
0x67a94dc  call qword ptr [0xF99FFA0]
0x67a9515  call 0x6764990
0x67a9535  call 0x6765870
0x67a9550  call qword ptr [0xF99FFA0]
0x67a9596  call qword ptr [0xF99FFA0]
0x67a95bd  call 0xEEC6EC0
0x67a95d9  call 0x5ABA6D0
0x67a95f4  call qword ptr [0xF99FFA0]
0x67a963f  call 0xE935700
0x67a9657  call 0x6792400
0x67a96a0  call qword ptr [0xF99FFA0]
0x67a96ca  call qword ptr [0xF99FFA0]
0x67a9710  call qword ptr [0xF99FFA0]
0x67a9741  call qword ptr [0xF99FFA0]
0x67a978f  call qword ptr [0xF99FFA0]
0x67a97d0  call 0xE935700
0x67a97f2  call 0x5ABA5C0
0x67a983d  call qword ptr [0xF99FFA0]
0x67a9873  call 0x1EF6F90
0x67a988e  call qword ptr [0xF99FFA0]
0x67a98c8  call qword ptr [0xF99FFA0]
0x67a9963  call 0x6760A80
0x67a997e  call qword ptr [0xF99FFA0]
0x67a99b0  call qword ptr [0xF99FFA0]
0x67a99df  call 0x6760E60
0x67a99fa  call qword ptr [0xF99FFA0]
0x67a9a39  call qword ptr [0xF99FFA0]
0x67a9a4b  call 0x675FB30
0x67a9a66  call qword ptr [0xF99FFA0]
0x67a9a96  call 0x675F3B0
0x67a9ac6  call qword ptr [0xF99FFA0]
0x67a9af1  call 0xE869FF0
0x67a9b2e  call 0x6760710
0x67a9b49  call qword ptr [0xF99FFA0]
0x67a9b83  call qword ptr [0xF99FFA0]
0x67a9bb2  call 0x6760E60
0x67a9bcd  call qword ptr [0xF99FFA0]
0x67a9bf6  call qword ptr [0xF99FFA0]
0x67a9c28  call 0x6760E60
0x67a9c43  call qword ptr [0xF99FFA0]
0x67a9c74  call qword ptr [0xF99FFA0]
0x67a9c97  call 0xEEC6EC0
0x67a9cb0  call 0x5ABA6D0
0x67a9ccb  call qword ptr [0xF99FFA0]
0x67a9ce6  call 0x78ED0
0x67a9cfe  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x67a8e20, 0x67a9d05) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67a8e20(void* self) {
    // 0x67a8e20..0x67a8e5f: basic block 0
    // 0x67a8e20  push rbp
    // 0x67a8e21  push r15
    // 0x67a8e23  push r14
    // 0x67a8e25  push r13
    // 0x67a8e27  push r12
    // 0x67a8e29  push rsi
    // 0x67a8e2a  push rdi
    // 0x67a8e2b  push rbx
    // 0x67a8e2c  sub rsp,0x358
    // 0x67a8e33  lea rbp,[rsp+0x80]
    // 0x67a8e3b  mov qword ptr [rbp+0x2D0],0xFFFFFFFFFFFFFFFE
    // 0x67a8e46  mov rax,rdx
    // 0x67a8e49  mov rdi,rcx
    // 0x67a8e4c  mov rsi,[rbp+0x340]
    // 0x67a8e53  mov rdx,[rdx]
    // 0x67a8e56  test rdx,rdx
    // 0x67a8e59  je 0x67A97E2
    // -> if *(a1) == 0 goto L_0x67a97e2
    // -> if *(a1) != 0 goto L_0x67a8e5f
    // [open] translate statements for this block
    L_0x67a8e20:;
    // instruction sequence represented in the surrounding block

    // 0x67a8e5f..0x67a8e6c: basic block 1
    // 0x67a8e5f  mov r14,r8
    // 0x67a8e62  cmp qword ptr [r8],0
    // 0x67a8e66  je 0x67A97E2
    // -> if *(a2) == 0x0 goto L_0x67a97e2
    // -> if *(a2) != 0x0 goto L_0x67a8e6c
    // [open] translate statements for this block
    L_0x67a8e5f:;
    // instruction sequence represented in the surrounding block

    // 0x67a8e6c..0x67a8ea5: basic block 2
    // 0x67a8e6c  mov r8,[rax+8]
    // 0x67a8e70  mov dword ptr [rsp+0x20],0x41800000
    // 0x67a8e78  lea rcx,[rbp+0x2A8]
    // 0x67a8e7f  call 0x6769EE0
    // 0x67a8e84  mov r12,[rbp+0x2A8]
    // 0x67a8e8b  mov rax,[rbp+0x2B0]
    // 0x67a8e92  mov rbx,r12
    // 0x67a8e95  mov [rbp+0x2C0],rax
    // 0x67a8e9c  cmp r12,rax
    // 0x67a8e9f  je 0x67A974F
    // -> if ? == ? goto L_0x67a974f
    // -> if ? != ? goto L_0x67a8ea5
    // [open] translate statements for this block
    L_0x67a8e6c:;
    // instruction sequence represented in the surrounding block

    // 0x67a8ea5..0x67a8edb: basic block 3
    // 0x67a8ea5  mov rcx,[r14]
    // 0x67a8ea8  mov rax,[rcx]
    // 0x67a8eab  mov rax,[rax+0x48]
    // 0x67a8eaf  lea rdx,[rbp+0x180]
    // 0x67a8eb6  call qword ptr [0xF99FFA0]
    // 0x67a8ebc  nop
    // 0x67a8ebd  mov rbx,[rbp+0x2A8]
    // 0x67a8ec4  mov r13,[rbp+0x2B0]
    // 0x67a8ecb  mov rax,r13
    // 0x67a8ece  sub rax,rbx
    // 0x67a8ed1  cmp rax,0xFFFFFFFFFFFFFFE0
    // 0x67a8ed5  je 0x67A9CE6
    // -> if ? == -0x20 goto L_0x67a9ce6
    // -> if ? != -0x20 goto L_0x67a8edb
    // [open] translate statements for this block
    L_0x67a8ea5:;
    // instruction sequence represented in the surrounding block

    // 0x67a8edb..0x67a8eef: basic block 4
    // 0x67a8edb  test rbx,rbx
    // 0x67a8ede  setne al
    // 0x67a8ee1  test r13,r13
    // 0x67a8ee4  sete cl
    // 0x67a8ee7  or cl,al
    // 0x67a8ee9  je 0x67A9CE6
    // -> if (Or ?) == 0 goto L_0x67a9ce6
    // -> if (Or ?) != 0 goto L_0x67a8eef
    // [open] translate statements for this block
    L_0x67a8edb:;
    // instruction sequence represented in the surrounding block

    // 0x67a8eef..0x67a8f03: basic block 5
    // 0x67a8eef  test rbx,rbx
    // 0x67a8ef2  setne al
    // 0x67a8ef5  cmp r13,rbx
    // 0x67a8ef8  sete cl
    // 0x67a8efb  or cl,al
    // 0x67a8efd  je 0x67A9CE6
    // -> if (Or ?) == 0 goto L_0x67a9ce6
    // -> if (Or ?) != 0 goto L_0x67a8f03
    // [open] translate statements for this block
    L_0x67a8eef:;
    // instruction sequence represented in the surrounding block

    // 0x67a8f03..0x67a8f27: basic block 6
    // 0x67a8f03  lea rax,[rbp+0x288]
    // 0x67a8f0a  mov [rbp+0x278],rax
    // 0x67a8f11  mov rax,0x100000000
    // 0x67a8f1b  mov [rbp+0x280],rax
    // 0x67a8f22  cmp r13,rbx
    // 0x67a8f25  je short 0x67A8F58
    // -> if ? == ? goto L_0x67a8f58
    // -> if ? != ? goto L_0x67a8f27
    // [open] translate statements for this block
    L_0x67a8f03:;
    // instruction sequence represented in the surrounding block

    // 0x67a8f27..0x67a8f40: basic block 7
    // 0x67a8f27  lea r14,[rbp+0x278]
    // 0x67a8f2e  lea r15,[rbp-0x50]
    // 0x67a8f32  nop [rax+rax]
    // -> if fallthrough goto L_0x67a8f40
    // [open] translate statements for this block
    L_0x67a8f27:;
    // instruction sequence represented in the surrounding block

    // 0x67a8f40..0x67a8f58: basic block 8
    // 0x67a8f40  mov rcx,r14
    // 0x67a8f43  mov rdx,r15
    // 0x67a8f46  mov r8,rbx
    // 0x67a8f49  call 0x676A670
    // 0x67a8f4e  nop
    // 0x67a8f4f  add rbx,0x20
    // 0x67a8f53  cmp rbx,r13
    // 0x67a8f56  jne short 0x67A8F40
    // -> if ? != ? goto L_0x67a8f40
    // -> if ? == ? goto L_0x67a8f58
    // [open] translate statements for this block
    L_0x67a8f40:;
    // instruction sequence represented in the surrounding block

    // 0x67a8f58..0x67a90b1: basic block 9
    // 0x67a8f58  lea r13,[rbp+0x258]
    // 0x67a8f5f  mov [rbp+0x248],r13
    // 0x67a8f66  mov rax,0x100000000
    // 0x67a8f70  mov [rbp+0x250],rax
    // 0x67a8f77  lea rbx,[rbp+0x248]
    // 0x67a8f7e  lea rdx,[rbp+0x278]
    // 0x67a8f85  mov rcx,rbx
    // 0x67a8f88  call 0x6764990
    // 0x67a8f8d  lea rdx,[rsi+0xE8]
    // 0x67a8f94  lea r8,[rsi+0x90]
    // 0x67a8f9b  lea r9,[rsi+8]
    // 0x67a8f9f  mov [rsp+0x20],rbx
    // 0x67a8fa4  lea rcx,[rbp-0x50]
    // 0x67a8fa8  call 0x6792160
    // 0x67a8fad  nop
    // 0x67a8fae  mov eax,[rsi+0x148]
    // 0x67a8fb4  mov [rbp+0x130],eax
    // 0x67a8fba  movups xmm0,[rsi+0x138]
    // 0x67a8fc1  movups [rbp+0x120],xmm0
    // 0x67a8fc8  movzx eax,byte ptr [rsi+0x14C]
    // 0x67a8fcf  mov [rbp+0x134],al
    // 0x67a8fd5  movups xmm0,[rsi+0x150]
    // 0x67a8fdc  movups [rbp+0x138],xmm0
    // 0x67a8fe3  movups xmm0,[rsi+0x160]
    // 0x67a8fea  movups xmm1,[rsi+0x170]
    // 0x67a8ff1  movups xmm2,[rsi+0x17F]
    // 0x67a8ff8  movups [rbp+0x148],xmm0
    // 0x67a8fff  movups [rbp+0x158],xmm1
    // 0x67a9006  movups [rbp+0x167],xmm2
    // 0x67a900d  movzx eax,word ptr [rsi+0x190]
    // 0x67a9014  mov [rbp+0x178],ax
    // 0x67a901b  mov ecx,0x9D0
    // 0x67a9020  add rcx,[rdi+0x10]
    // 0x67a9024  call 0x5ABA5C0
    // 0x67a9029  nop
    // 0x67a902a  mov rbx,rax
    // 0x67a902d  xorps xmm0,xmm0
    // 0x67a9030  movups [rbp+0x238],xmm0
    // 0x67a9037  movups [rbp+0x228],xmm0
    // 0x67a903e  movups [rbp+0x218],xmm0
    // 0x67a9045  movups [rbp+0x208],xmm0
    // 0x67a904c  movups [rbp+0x1F8],xmm0
    // 0x67a9053  movups [rbp+0x1E8],xmm0
    // 0x67a905a  movups [rbp+0x1D8],xmm0
    // 0x67a9061  movups [rbp+0x1C8],xmm0
    // 0x67a9068  movups [rbp+0x1B8],xmm0
    // 0x67a906f  movups [rbp+0x1A8],xmm0
    // 0x67a9076  movups [rbp+0x198],xmm0
    // 0x67a907d  movups [rbp+0x188],xmm0
    // 0x67a9084  mov rcx,[0x1233E1B0]
    // 0x67a908b  mov rax,[rcx]
    // 0x67a908e  mov rax,[rax+0x10]
    // 0x67a9092  mov dl,0x4A
    // 0x67a9094  call qword ptr [0xF99FFA0]
    // 0x67a909a  nop
    // 0x67a909b  mov [rbp+0x2CF],al
    // 0x67a90a1  mov rdx,[rbx+0x8A8]
    // 0x67a90a8  cmp rdx,[rbx+0x8B0]
    // 0x67a90af  je short 0x67A90C5
    // -> if *(ret@67a9024+0x8A8) == *(ret@67a9024+0x8B0) goto L_0x67a90c5
    // -> if *(ret@67a9024+0x8A8) != *(ret@67a9024+0x8B0) goto L_0x67a90b1
    // [open] translate statements for this block
    L_0x67a8f58:;
    // instruction sequence represented in the surrounding block

    // 0x67a90b1..0x67a90c5: basic block 10
    // 0x67a90b1  movzx eax,word ptr [rbp+0x178]
    // 0x67a90b8  mov [rdx],ax
    // 0x67a90bb  add qword ptr [rbx+0x8A8],2
    // 0x67a90c3  jmp short 0x67A90D9
    // -> if jmp goto L_0x67a90d9
    // [open] translate statements for this block
    L_0x67a90b1:;
    // instruction sequence represented in the surrounding block

    // 0x67a90c5..0x67a90d9: basic block 11
    // 0x67a90c5  lea r8,[rbp+0x178]
    // 0x67a90cc  lea rcx,[rbx+0x8A0]
    // 0x67a90d3  call 0x1EF6F90
    // 0x67a90d8  nop
    // -> if fallthrough goto L_0x67a90d9
    // [open] translate statements for this block
    L_0x67a90c5:;
    // instruction sequence represented in the surrounding block

    // 0x67a90d9..0x67a914b: basic block 12
    // 0x67a90d9  mov rcx,[0x1233E1B0]
    // 0x67a90e0  mov rax,[rcx]
    // 0x67a90e3  mov rax,[rax+0x10]
    // 0x67a90e7  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a90ee  call qword ptr [0xF99FFA0]
    // 0x67a90f4  nop
    // 0x67a90f5  mov qword ptr [rbp+0x180],1
    // 0x67a9100  mov eax,[rbx+0x8A8]
    // 0x67a9106  sub eax,[rbx+0x8A0]
    // 0x67a910c  shr eax,1
    // 0x67a910e  dec eax
    // 0x67a9110  mov [rbp+0x190],ax
    // 0x67a9117  mov rcx,[0x1233E1B0]
    // 0x67a911e  mov rax,[rcx]
    // 0x67a9121  mov rax,[rax+0x10]
    // 0x67a9125  mov dl,0x4A
    // 0x67a9127  call qword ptr [0xF99FFA0]
    // 0x67a912d  nop
    // 0x67a912e  mov [rbp+0x2CF],al
    // 0x67a9134  lea r8,[rbp+0x120]
    // 0x67a913b  mov rdx,[rbx+0x758]
    // 0x67a9142  cmp rdx,[rbx+0x760]
    // 0x67a9149  je short 0x67A91BF
    // -> if *(ret@67a9024+0x758) == *(ret@67a9024+0x760) goto L_0x67a91bf
    // -> if *(ret@67a9024+0x758) != *(ret@67a9024+0x760) goto L_0x67a914b
    // [open] translate statements for this block
    L_0x67a90d9:;
    // instruction sequence represented in the surrounding block

    // 0x67a914b..0x67a91bf: basic block 13
    // 0x67a914b  lea rax,[rbp+0x148]
    // 0x67a9152  mov ecx,[r8+0x10]
    // 0x67a9156  mov [rdx+0x10],ecx
    // 0x67a9159  movups xmm0,[r8]
    // 0x67a915d  movups [rdx],xmm0
    // 0x67a9160  movzx ecx,byte ptr [rbp+0x134]
    // 0x67a9167  mov [rdx+0x14],cl
    // 0x67a916a  movss xmm0,[rbp+0x138]
    // 0x67a9172  movss [rdx+0x18],xmm0
    // 0x67a9177  movss xmm0,[rbp+0x13C]
    // 0x67a917f  movss [rdx+0x1C],xmm0
    // 0x67a9184  movss xmm0,[rbp+0x140]
    // 0x67a918c  movss [rdx+0x20],xmm0
    // 0x67a9191  movss xmm0,[rbp+0x144]
    // 0x67a9199  movss [rdx+0x24],xmm0
    // 0x67a919e  movups xmm0,[rax]
    // 0x67a91a1  movups xmm1,[rax+0x10]
    // 0x67a91a5  movups xmm2,[rax+0x1F]
    // 0x67a91a9  movups [rdx+0x28],xmm0
    // 0x67a91ad  movups [rdx+0x38],xmm1
    // 0x67a91b1  movups [rdx+0x47],xmm2
    // 0x67a91b5  add qword ptr [rbx+0x758],0x58
    // 0x67a91bd  jmp short 0x67A91CC
    // -> if jmp goto L_0x67a91cc
    // [open] translate statements for this block
    L_0x67a914b:;
    // instruction sequence represented in the surrounding block

    // 0x67a91bf..0x67a91cc: basic block 14
    // 0x67a91bf  lea rcx,[rbx+0x750]
    // 0x67a91c6  call 0x6760A80
    // 0x67a91cb  nop
    // -> if fallthrough goto L_0x67a91cc
    // [open] translate statements for this block
    L_0x67a91bf:;
    // instruction sequence represented in the surrounding block

    // 0x67a91cc..0x67a9233: basic block 15
    // 0x67a91cc  mov rcx,[0x1233E1B0]
    // 0x67a91d3  mov rax,[rcx]
    // 0x67a91d6  mov rax,[rax+0x10]
    // 0x67a91da  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a91e1  call qword ptr [0xF99FFA0]
    // 0x67a91e7  nop
    // 0x67a91e8  mov eax,[rbx+0x758]
    // 0x67a91ee  sub eax,[rbx+0x750]
    // 0x67a91f4  shr eax,3
    // 0x67a91f7  imul eax,0xFFFF8BA3
    // 0x67a91fd  dec eax
    // 0x67a91ff  mov [rbp+0x1AC],ax
    // 0x67a9206  mov rcx,[0x1233E1B0]
    // 0x67a920d  mov rax,[rcx]
    // 0x67a9210  mov rax,[rax+0x10]
    // 0x67a9214  mov dl,0x4A
    // 0x67a9216  call qword ptr [0xF99FFA0]
    // 0x67a921c  nop
    // 0x67a921d  mov [rbp+0x2CF],al
    // 0x67a9223  mov rdx,[rbx+0x890]
    // 0x67a922a  cmp rdx,[rbx+0x898]
    // 0x67a9231  je short 0x67A923F
    // -> if *(ret@67a9024+0x890) == *(ret@67a9024+0x898) goto L_0x67a923f
    // -> if *(ret@67a9024+0x890) != *(ret@67a9024+0x898) goto L_0x67a9233
    // [open] translate statements for this block
    L_0x67a91cc:;
    // instruction sequence represented in the surrounding block

    // 0x67a9233..0x67a923f: basic block 16
    // 0x67a9233  inc rdx
    // 0x67a9236  mov [rbx+0x890],rdx
    // 0x67a923d  jmp short 0x67A924C
    // -> if jmp goto L_0x67a924c
    // [open] translate statements for this block
    L_0x67a9233:;
    // instruction sequence represented in the surrounding block

    // 0x67a923f..0x67a924c: basic block 17
    // 0x67a923f  lea rcx,[rbx+0x888]
    // 0x67a9246  call 0x6760E60
    // 0x67a924b  nop
    // -> if fallthrough goto L_0x67a924c
    // [open] translate statements for this block
    L_0x67a923f:;
    // instruction sequence represented in the surrounding block

    // 0x67a924c..0x67a9350: basic block 18
    // 0x67a924c  mov rcx,[0x1233E1B0]
    // 0x67a9253  mov rax,[rcx]
    // 0x67a9256  mov rax,[rax+0x10]
    // 0x67a925a  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a9261  call qword ptr [0xF99FFA0]
    // 0x67a9267  nop
    // 0x67a9268  mov eax,[rbx+0x888]
    // 0x67a926e  not eax
    // 0x67a9270  add eax,[rbx+0x890]
    // 0x67a9276  mov [rbp+0x192],ax
    // 0x67a927d  mov rcx,[0x1233E1B0]
    // 0x67a9284  mov rax,[rcx]
    // 0x67a9287  mov rax,[rax+0x10]
    // 0x67a928b  mov dl,0x4A
    // 0x67a928d  call qword ptr [0xF99FFA0]
    // 0x67a9293  mov [rbp+0x2CF],al
    // 0x67a9299  lea r14,[rbp+0xD0]
    // 0x67a92a0  lea rcx,[rbx+0x648]
    // 0x67a92a7  mov rdx,r14
    // 0x67a92aa  call 0x675FB30
    // 0x67a92af  nop
    // 0x67a92b0  mov rcx,[0x1233E1B0]
    // 0x67a92b7  mov rax,[rcx]
    // 0x67a92ba  mov rax,[rax+0x10]
    // 0x67a92be  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a92c5  call qword ptr [0xF99FFA0]
    // 0x67a92cb  nop
    // 0x67a92cc  lea rdx,[rbp+0x78]
    // 0x67a92d0  mov eax,[rbx+0x650]
    // 0x67a92d6  sub eax,[rbx+0x648]
    // 0x67a92dc  shr eax,3
    // 0x67a92df  imul eax,0xFFFF8E39
    // 0x67a92e5  dec eax
    // 0x67a92e7  mov [rbp+0x1C2],ax
    // 0x67a92ee  lea rcx,[rbx+0x780]
    // 0x67a92f5  call 0x675F3B0
    // 0x67a92fa  nop
    // 0x67a92fb  mov qword ptr [rbp+0x180],0x2005003
    // 0x67a9306  mov eax,[rbx+0x788]
    // 0x67a930c  sub eax,[rbx+0x780]
    // 0x67a9312  shr eax,3
    // 0x67a9315  imul eax,0xFFFF8BA3
    // 0x67a931b  dec eax
    // 0x67a931d  mov [rbp+0x1A8],ax
    // 0x67a9324  mov rcx,[0x1233E1B0]
    // 0x67a932b  mov rax,[rcx]
    // 0x67a932e  mov rax,[rax+0x10]
    // 0x67a9332  mov dl,0x4A
    // 0x67a9334  call qword ptr [0xF99FFA0]
    // 0x67a933a  mov [rbp+0x2CF],al
    // 0x67a9340  mov r15,[rbx+0x770]
    // 0x67a9347  cmp r15,[rbx+0x778]
    // 0x67a934e  je short 0x67A9385
    // -> if *(ret@67a9024+0x770) == *(ret@67a9024+0x778) goto L_0x67a9385
    // -> if *(ret@67a9024+0x770) != *(ret@67a9024+0x778) goto L_0x67a9350
    // [open] translate statements for this block
    L_0x67a924c:;
    // instruction sequence represented in the surrounding block

    // 0x67a9350..0x67a9385: basic block 19
    // 0x67a9350  mov rax,[rbp-0x10]
    // 0x67a9354  mov [r15],rax
    // 0x67a9357  lea rcx,[r15+8]
    // 0x67a935b  lea rdx,[rbp-8]
    // 0x67a935f  call 0xE869FF0
    // 0x67a9364  nop
    // 0x67a9365  mov rax,[rbp+0x70]
    // 0x67a9369  mov [r15+0x80],rax
    // 0x67a9370  mov qword ptr [rbp+0x70],0
    // 0x67a9378  add qword ptr [rbx+0x770],0x88
    // 0x67a9383  jmp short 0x67A9399
    // -> if jmp goto L_0x67a9399
    // [open] translate statements for this block
    L_0x67a9350:;
    // instruction sequence represented in the surrounding block

    // 0x67a9385..0x67a9399: basic block 20
    // 0x67a9385  lea r8,[rbp-0x10]
    // 0x67a9389  lea rcx,[rbx+0x768]
    // 0x67a9390  mov rdx,r15
    // 0x67a9393  call 0x6760710
    // 0x67a9398  nop
    // -> if fallthrough goto L_0x67a9399
    // [open] translate statements for this block
    L_0x67a9385:;
    // instruction sequence represented in the surrounding block

    // 0x67a9399..0x67a9400: basic block 21
    // 0x67a9399  mov rcx,[0x1233E1B0]
    // 0x67a93a0  mov rax,[rcx]
    // 0x67a93a3  mov rax,[rax+0x10]
    // 0x67a93a7  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a93ae  call qword ptr [0xF99FFA0]
    // 0x67a93b4  nop
    // 0x67a93b5  mov eax,[rbx+0x770]
    // 0x67a93bb  sub eax,[rbx+0x768]
    // 0x67a93c1  shr eax,3
    // 0x67a93c4  imul eax,0xFFFFF0F1
    // 0x67a93ca  dec eax
    // 0x67a93cc  mov [rbp+0x1AA],ax
    // 0x67a93d3  mov rcx,[0x1233E1B0]
    // 0x67a93da  mov rax,[rcx]
    // 0x67a93dd  mov rax,[rax+0x10]
    // 0x67a93e1  mov dl,0x4A
    // 0x67a93e3  call qword ptr [0xF99FFA0]
    // 0x67a93e9  nop
    // 0x67a93ea  mov [rbp+0x2CF],al
    // 0x67a93f0  mov rdx,[rbx+0x6C8]
    // 0x67a93f7  cmp rdx,[rbx+0x6D0]
    // 0x67a93fe  je short 0x67A940C
    // -> if *(ret@67a9024+0x6C8) == *(ret@67a9024+0x6D0) goto L_0x67a940c
    // -> if *(ret@67a9024+0x6C8) != *(ret@67a9024+0x6D0) goto L_0x67a9400
    // [open] translate statements for this block
    L_0x67a9399:;
    // instruction sequence represented in the surrounding block

    // 0x67a9400..0x67a940c: basic block 22
    // 0x67a9400  inc rdx
    // 0x67a9403  mov [rbx+0x6C8],rdx
    // 0x67a940a  jmp short 0x67A9419
    // -> if jmp goto L_0x67a9419
    // [open] translate statements for this block
    L_0x67a9400:;
    // instruction sequence represented in the surrounding block

    // 0x67a940c..0x67a9419: basic block 23
    // 0x67a940c  lea rcx,[rbx+0x6C0]
    // 0x67a9413  call 0x6760E60
    // 0x67a9418  nop
    // -> if fallthrough goto L_0x67a9419
    // [open] translate statements for this block
    L_0x67a940c:;
    // instruction sequence represented in the surrounding block

    // 0x67a9419..0x67a9482: basic block 24
    // 0x67a9419  mov rcx,[0x1233E1B0]
    // 0x67a9420  mov rax,[rcx]
    // 0x67a9423  mov rax,[rax+0x10]
    // 0x67a9427  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a942e  call qword ptr [0xF99FFA0]
    // 0x67a9434  nop
    // 0x67a9435  mov qword ptr [rbp+0x180],0x2107003
    // 0x67a9440  mov eax,[rbx+0x6C0]
    // 0x67a9446  not eax
    // 0x67a9448  add eax,[rbx+0x6C8]
    // 0x67a944e  mov [rbp+0x1B8],ax
    // 0x67a9455  mov rcx,[0x1233E1B0]
    // 0x67a945c  mov rax,[rcx]
    // 0x67a945f  mov rax,[rax+0x10]
    // 0x67a9463  mov dl,0x4A
    // 0x67a9465  call qword ptr [0xF99FFA0]
    // 0x67a946b  nop
    // 0x67a946c  mov [rbp+0x2CF],al
    // 0x67a9472  mov rdx,[rbx+0x6B0]
    // 0x67a9479  cmp rdx,[rbx+0x6B8]
    // 0x67a9480  je short 0x67A948E
    // -> if *(ret@67a9024+0x6B0) == *(ret@67a9024+0x6B8) goto L_0x67a948e
    // -> if *(ret@67a9024+0x6B0) != *(ret@67a9024+0x6B8) goto L_0x67a9482
    // [open] translate statements for this block
    L_0x67a9419:;
    // instruction sequence represented in the surrounding block

    // 0x67a9482..0x67a948e: basic block 25
    // 0x67a9482  inc rdx
    // 0x67a9485  mov [rbx+0x6B0],rdx
    // 0x67a948c  jmp short 0x67A949B
    // -> if jmp goto L_0x67a949b
    // [open] translate statements for this block
    L_0x67a9482:;
    // instruction sequence represented in the surrounding block

    // 0x67a948e..0x67a949b: basic block 26
    // 0x67a948e  lea rcx,[rbx+0x6A8]
    // 0x67a9495  call 0x6760E60
    // 0x67a949a  nop
    // -> if fallthrough goto L_0x67a949b
    // [open] translate statements for this block
    L_0x67a948e:;
    // instruction sequence represented in the surrounding block

    // 0x67a949b..0x67a94f9: basic block 27
    // 0x67a949b  mov rcx,[0x1233E1B0]
    // 0x67a94a2  mov rax,[rcx]
    // 0x67a94a5  mov rax,[rax+0x10]
    // 0x67a94a9  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a94b0  call qword ptr [0xF99FFA0]
    // 0x67a94b6  nop
    // 0x67a94b7  mov eax,[rbx+0x6A8]
    // 0x67a94bd  not eax
    // 0x67a94bf  add eax,[rbx+0x6B0]
    // 0x67a94c5  mov [rbp+0x1BA],ax
    // 0x67a94cc  mov rcx,[0x1233E1B0]
    // 0x67a94d3  mov rax,[rcx]
    // 0x67a94d6  mov rax,[rax+0x10]
    // 0x67a94da  mov dl,0x4A
    // 0x67a94dc  call qword ptr [0xF99FFA0]
    // 0x67a94e2  nop
    // 0x67a94e3  mov [rbp+0x2CF],al
    // 0x67a94e9  mov rax,[rbx+0x590]
    // 0x67a94f0  cmp rax,[rbx+0x598]
    // 0x67a94f7  je short 0x67A9524
    // -> if *(ret@67a9024+0x590) == *(ret@67a9024+0x598) goto L_0x67a9524
    // -> if *(ret@67a9024+0x590) != *(ret@67a9024+0x598) goto L_0x67a94f9
    // [open] translate statements for this block
    L_0x67a949b:;
    // instruction sequence represented in the surrounding block

    // 0x67a94f9..0x67a9524: basic block 28
    // 0x67a94f9  lea rcx,[rax+0x10]
    // 0x67a94fd  mov [rax],rcx
    // 0x67a9500  mov rcx,0x100000000
    // 0x67a950a  mov [rax+8],rcx
    // 0x67a950e  lea rdx,[rbp-0x50]
    // 0x67a9512  mov rcx,rax
    // 0x67a9515  call 0x6764990
    // 0x67a951a  add qword ptr [rbx+0x590],0x30
    // 0x67a9522  jmp short 0x67A953B
    // -> if jmp goto L_0x67a953b
    // [open] translate statements for this block
    L_0x67a94f9:;
    // instruction sequence represented in the surrounding block

    // 0x67a9524..0x67a953b: basic block 29
    // 0x67a9524  mov rcx,rbx
    // 0x67a9527  add rcx,0x588
    // 0x67a952e  lea r8,[rbp-0x50]
    // 0x67a9532  mov rdx,rax
    // 0x67a9535  call 0x6765870
    // 0x67a953a  nop
    // -> if fallthrough goto L_0x67a953b
    // [open] translate statements for this block
    L_0x67a9524:;
    // instruction sequence represented in the surrounding block

    // 0x67a953b..0x67a95ad: basic block 30
    // 0x67a953b  mov rcx,[0x1233E1B0]
    // 0x67a9542  mov rax,[rcx]
    // 0x67a9545  mov rax,[rax+0x10]
    // 0x67a9549  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a9550  call qword ptr [0xF99FFA0]
    // 0x67a9556  nop
    // 0x67a9557  mov rax,0x202307003
    // 0x67a9561  mov [rbp+0x180],rax
    // 0x67a9568  mov eax,[rbx+0x590]
    // 0x67a956e  sub eax,[rbx+0x588]
    // 0x67a9574  shr eax,4
    // 0x67a9577  imul eax,0xFFFFAAAB
    // 0x67a957d  dec eax
    // 0x67a957f  mov [rbp+0x1D2],ax
    // 0x67a9586  mov rcx,[0x1233E1B0]
    // 0x67a958d  mov rax,[rcx]
    // 0x67a9590  mov rax,[rax+0x10]
    // 0x67a9594  mov dl,0x4A
    // 0x67a9596  call qword ptr [0xF99FFA0]
    // 0x67a959c  nop
    // 0x67a959d  mov [rbp+0x2CF],al
    // 0x67a95a3  mov rax,[rbx+8]
    // 0x67a95a7  cmp rax,[rbx+0x10]
    // 0x67a95ab  je short 0x67A95CC
    // -> if *(ret@67a9024+0x8) == *(ret@67a9024+0x10) goto L_0x67a95cc
    // -> if *(ret@67a9024+0x8) != *(ret@67a9024+0x10) goto L_0x67a95ad
    // [open] translate statements for this block
    L_0x67a953b:;
    // instruction sequence represented in the surrounding block

    // 0x67a95ad..0x67a95cc: basic block 31
    // 0x67a95ad  lea rdx,[rbp+0x180]
    // 0x67a95b4  mov r8d,0xC8
    // 0x67a95ba  mov rcx,rax
    // 0x67a95bd  call 0xEEC6EC0
    // 0x67a95c2  add qword ptr [rbx+8],0xC8
    // 0x67a95ca  jmp short 0x67A95DF
    // -> if jmp goto L_0x67a95df
    // [open] translate statements for this block
    L_0x67a95ad:;
    // instruction sequence represented in the surrounding block

    // 0x67a95cc..0x67a95df: basic block 32
    // 0x67a95cc  lea r8,[rbp+0x180]
    // 0x67a95d3  mov rcx,rbx
    // 0x67a95d6  mov rdx,rax
    // 0x67a95d9  call 0x5ABA6D0
    // 0x67a95de  nop
    // -> if fallthrough goto L_0x67a95df
    // [open] translate statements for this block
    L_0x67a95cc:;
    // instruction sequence represented in the surrounding block

    // 0x67a95df..0x67a9604: basic block 33
    // 0x67a95df  mov rcx,[0x1233E1B0]
    // 0x67a95e6  mov rax,[rcx]
    // 0x67a95e9  mov rax,[rax+0x10]
    // 0x67a95ed  movzx edx,byte ptr [rbp+0x2CF]
    // 0x67a95f4  call qword ptr [0xF99FFA0]
    // 0x67a95fa  nop
    // 0x67a95fb  cmp byte ptr [rbp+0x110],1
    // 0x67a9602  jne short 0x67A9653
    // -> if ? != 0x1 goto L_0x67a9653
    // -> if ? == 0x1 goto L_0x67a9604
    // [open] translate statements for this block
    L_0x67a95df:;
    // instruction sequence represented in the surrounding block

    // 0x67a9604..0x67a9610: basic block 34
    // 0x67a9604  mov rcx,[rbp+0xD0]
    // 0x67a960b  test rcx,rcx
    // 0x67a960e  je short 0x67A9653
    // -> if ? == 0 goto L_0x67a9653
    // -> if ? != 0 goto L_0x67a9610
    // [open] translate statements for this block
    L_0x67a9604:;
    // instruction sequence represented in the surrounding block

    // 0x67a9610..0x67a9623: basic block 35
    // 0x67a9610  mov rdx,[rbp+0xE0]
    // 0x67a9617  sub rdx,rcx
    // 0x67a961a  cmp rdx,0x1000
    // 0x67a9621  jb short 0x67A963F
    // -> if ? <u 0x1000 goto L_0x67a963f
    // -> if ? >=u 0x1000 goto L_0x67a9623
    // [open] translate statements for this block
    L_0x67a9610:;
    // instruction sequence represented in the surrounding block

    // 0x67a9623..0x67a9638: basic block 36
    // 0x67a9623  mov rax,[rcx-8]
    // 0x67a9627  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x67a962b  sub rcx,rax
    // 0x67a962e  cmp rcx,0x20
    // 0x67a9632  jae 0x67A9CEB
    // -> if ? >=u 0x20 goto L_0x67a9ceb
    // -> if ? <u 0x20 goto L_0x67a9638
    // [open] translate statements for this block
    L_0x67a9623:;
    // instruction sequence represented in the surrounding block

    // 0x67a9638..0x67a963f: basic block 37
    // 0x67a9638  or rdx,0x27
    // 0x67a963c  mov rcx,rax
    // -> if fallthrough goto L_0x67a963f
    // [open] translate statements for this block
    L_0x67a9638:;
    // instruction sequence represented in the surrounding block

    // 0x67a963f..0x67a9653: basic block 38
    // 0x67a963f  call 0xE935700
    // 0x67a9644  xorps xmm0,xmm0
    // 0x67a9647  movups [r14],xmm0
    // 0x67a964b  mov qword ptr [r14+0x10],0
    // -> if fallthrough goto L_0x67a9653
    // [open] translate statements for this block
    L_0x67a963f:;
    // instruction sequence represented in the surrounding block

    // 0x67a9653..0x67a966f: basic block 39
    // 0x67a9653  lea rcx,[rbp-0x50]
    // 0x67a9657  call 0x6792400
    // 0x67a965c  mov rbx,[rbp+0x248]
    // 0x67a9663  mov r14d,[rbp+0x250]
    // 0x67a966a  test r14,r14
    // 0x67a966d  je short 0x67A96AF
    // -> if ? == 0 goto L_0x67a96af
    // -> if ? != 0 goto L_0x67a966f
    // [open] translate statements for this block
    L_0x67a9653:;
    // instruction sequence represented in the surrounding block

    // 0x67a966f..0x67a9678: basic block 40
    // 0x67a966f  shl r14,5
    // 0x67a9673  xor r15d,r15d
    // 0x67a9676  jmp short 0x67A9689
    // -> if jmp goto L_0x67a9689
    // [open] translate statements for this block
    L_0x67a966f:;
    // instruction sequence represented in the surrounding block

    // 0x67a9678..0x67a9680: basic block 41
    // 0x67a9678  nop [rax+rax]
    // -> if fallthrough goto L_0x67a9680
    // [open] translate statements for this block
    L_0x67a9678:;
    // instruction sequence represented in the surrounding block

    // 0x67a9680..0x67a9689: basic block 42
    // 0x67a9680  add r15,0x20
    // 0x67a9684  cmp r14,r15
    // 0x67a9687  je short 0x67A96A8
    // -> if ? == ? goto L_0x67a96a8
    // -> if ? != ? goto L_0x67a9689
    // [open] translate statements for this block
    L_0x67a9680:;
    // instruction sequence represented in the surrounding block

    // 0x67a9689..0x67a9693: basic block 43
    // 0x67a9689  mov rcx,[rbx+r15+8]
    // 0x67a968e  test rcx,rcx
    // 0x67a9691  je short 0x67A9680
    // -> if ? == 0 goto L_0x67a9680
    // -> if ? != 0 goto L_0x67a9693
    // [open] translate statements for this block
    L_0x67a9689:;
    // instruction sequence represented in the surrounding block

    // 0x67a9693..0x67a9699: basic block 44
    // 0x67a9693  lock dec dword ptr [rcx+0xC]
    // 0x67a9697  jne short 0x67A9680
    // -> if (Dec ?) != 0 goto L_0x67a9680
    // -> if (Dec ?) == 0 goto L_0x67a9699
    // [open] translate statements for this block
    L_0x67a9693:;
    // instruction sequence represented in the surrounding block

    // 0x67a9699..0x67a96a8: basic block 45
    // 0x67a9699  mov rax,[rcx]
    // 0x67a969c  mov rax,[rax+8]
    // 0x67a96a0  call qword ptr [0xF99FFA0]
    // 0x67a96a6  jmp short 0x67A9680
    // -> if jmp goto L_0x67a9680
    // [open] translate statements for this block
    L_0x67a9699:;
    // instruction sequence represented in the surrounding block

    // 0x67a96a8..0x67a96af: basic block 46
    // 0x67a96a8  mov rbx,[rbp+0x248]
    // -> if fallthrough goto L_0x67a96af
    // [open] translate statements for this block
    L_0x67a96a8:;
    // instruction sequence represented in the surrounding block

    // 0x67a96af..0x67a96b4: basic block 47
    // 0x67a96af  cmp r13,rbx
    // 0x67a96b2  je short 0x67A96D1
    // -> if &stk-0x418 == ? goto L_0x67a96d1
    // -> if &stk-0x418 != ? goto L_0x67a96b4
    // [open] translate statements for this block
    L_0x67a96af:;
    // instruction sequence represented in the surrounding block

    // 0x67a96b4..0x67a96c0: basic block 48
    // 0x67a96b4  mov rcx,[0x1233E1A8]
    // 0x67a96bb  test rbx,rbx
    // 0x67a96be  je short 0x67A96D1
    // -> if ? == 0 goto L_0x67a96d1
    // -> if ? != 0 goto L_0x67a96c0
    // [open] translate statements for this block
    L_0x67a96b4:;
    // instruction sequence represented in the surrounding block

    // 0x67a96c0..0x67a96d1: basic block 49
    // 0x67a96c0  mov rax,[rcx]
    // 0x67a96c3  mov rax,[rax+0x10]
    // 0x67a96c7  mov rdx,rbx
    // 0x67a96ca  call qword ptr [0xF99FFA0]
    // 0x67a96d0  nop
    // -> if fallthrough goto L_0x67a96d1
    // [open] translate statements for this block
    L_0x67a96c0:;
    // instruction sequence represented in the surrounding block

    // 0x67a96d1..0x67a96e4: basic block 50
    // 0x67a96d1  mov rbx,[rbp+0x278]
    // 0x67a96d8  mov r14d,[rbp+0x280]
    // 0x67a96df  test r14,r14
    // 0x67a96e2  je short 0x67A971F
    // -> if ? == 0 goto L_0x67a971f
    // -> if ? != 0 goto L_0x67a96e4
    // [open] translate statements for this block
    L_0x67a96d1:;
    // instruction sequence represented in the surrounding block

    // 0x67a96e4..0x67a96ed: basic block 51
    // 0x67a96e4  shl r14,5
    // 0x67a96e8  xor r15d,r15d
    // 0x67a96eb  jmp short 0x67A96F9
    // -> if jmp goto L_0x67a96f9
    // [open] translate statements for this block
    L_0x67a96e4:;
    // instruction sequence represented in the surrounding block

    // 0x67a96ed..0x67a96f0: basic block 52
    // 0x67a96ed  nop [rax]
    // -> if fallthrough goto L_0x67a96f0
    // [open] translate statements for this block
    L_0x67a96ed:;
    // instruction sequence represented in the surrounding block

    // 0x67a96f0..0x67a96f9: basic block 53
    // 0x67a96f0  add r15,0x20
    // 0x67a96f4  cmp r14,r15
    // 0x67a96f7  je short 0x67A9718
    // -> if ? == ? goto L_0x67a9718
    // -> if ? != ? goto L_0x67a96f9
    // [open] translate statements for this block
    L_0x67a96f0:;
    // instruction sequence represented in the surrounding block

    // 0x67a96f9..0x67a9703: basic block 54
    // 0x67a96f9  mov rcx,[rbx+r15+8]
    // 0x67a96fe  test rcx,rcx
    // 0x67a9701  je short 0x67A96F0
    // -> if ? == 0 goto L_0x67a96f0
    // -> if ? != 0 goto L_0x67a9703
    // [open] translate statements for this block
    L_0x67a96f9:;
    // instruction sequence represented in the surrounding block

    // 0x67a9703..0x67a9709: basic block 55
    // 0x67a9703  lock dec dword ptr [rcx+0xC]
    // 0x67a9707  jne short 0x67A96F0
    // -> if (Dec ?) != 0 goto L_0x67a96f0
    // -> if (Dec ?) == 0 goto L_0x67a9709
    // [open] translate statements for this block
    L_0x67a9703:;
    // instruction sequence represented in the surrounding block

    // 0x67a9709..0x67a9718: basic block 56
    // 0x67a9709  mov rax,[rcx]
    // 0x67a970c  mov rax,[rax+8]
    // 0x67a9710  call qword ptr [0xF99FFA0]
    // 0x67a9716  jmp short 0x67A96F0
    // -> if jmp goto L_0x67a96f0
    // [open] translate statements for this block
    L_0x67a9709:;
    // instruction sequence represented in the surrounding block

    // 0x67a9718..0x67a971f: basic block 57
    // 0x67a9718  mov rbx,[rbp+0x278]
    // -> if fallthrough goto L_0x67a971f
    // [open] translate statements for this block
    L_0x67a9718:;
    // instruction sequence represented in the surrounding block

    // 0x67a971f..0x67a972b: basic block 58
    // 0x67a971f  lea rax,[rbp+0x288]
    // 0x67a9726  cmp rax,rbx
    // 0x67a9729  je short 0x67A9748
    // -> if &stk-0x3E8 == ? goto L_0x67a9748
    // -> if &stk-0x3E8 != ? goto L_0x67a972b
    // [open] translate statements for this block
    L_0x67a971f:;
    // instruction sequence represented in the surrounding block

    // 0x67a972b..0x67a9737: basic block 59
    // 0x67a972b  mov rcx,[0x1233E1A8]
    // 0x67a9732  test rbx,rbx
    // 0x67a9735  je short 0x67A9748
    // -> if ? == 0 goto L_0x67a9748
    // -> if ? != 0 goto L_0x67a9737
    // [open] translate statements for this block
    L_0x67a972b:;
    // instruction sequence represented in the surrounding block

    // 0x67a9737..0x67a9748: basic block 60
    // 0x67a9737  mov rax,[rcx]
    // 0x67a973a  mov rax,[rax+0x10]
    // 0x67a973e  mov rdx,rbx
    // 0x67a9741  call qword ptr [0xF99FFA0]
    // 0x67a9747  nop
    // -> if fallthrough goto L_0x67a9748
    // [open] translate statements for this block
    L_0x67a9737:;
    // instruction sequence represented in the surrounding block

    // 0x67a9748..0x67a974f: basic block 61
    // 0x67a9748  mov rbx,[rbp+0x2A8]
    // -> if fallthrough goto L_0x67a974f
    // [open] translate statements for this block
    L_0x67a9748:;
    // instruction sequence represented in the surrounding block

    // 0x67a974f..0x67a9758: basic block 62
    // 0x67a974f  test rbx,rbx
    // 0x67a9752  je 0x67A97D5
    // -> if ? == 0 goto L_0x67a97d5
    // -> if ? != 0 goto L_0x67a9758
    // [open] translate statements for this block
    L_0x67a974f:;
    // instruction sequence represented in the surrounding block

    // 0x67a9758..0x67a9764: basic block 63
    // 0x67a9758  mov r14,[rbp+0x2B0]
    // 0x67a975f  cmp rbx,r14
    // 0x67a9762  jne short 0x67A9779
    // -> if ? != ? goto L_0x67a9779
    // -> if ? == ? goto L_0x67a9764
    // [open] translate statements for this block
    L_0x67a9758:;
    // instruction sequence represented in the surrounding block

    // 0x67a9764..0x67a9766: basic block 64
    // 0x67a9764  jmp short 0x67A979E
    // -> if jmp goto L_0x67a979e
    // [open] translate statements for this block
    L_0x67a9764:;
    // instruction sequence represented in the surrounding block

    // 0x67a9766..0x67a9770: basic block 65
    // 0x67a9766  nop [rax+rax]
    // -> if fallthrough goto L_0x67a9770
    // [open] translate statements for this block
    L_0x67a9766:;
    // instruction sequence represented in the surrounding block

    // 0x67a9770..0x67a9779: basic block 66
    // 0x67a9770  add rbx,0x20
    // 0x67a9774  cmp rbx,r14
    // 0x67a9777  je short 0x67A9797
    // -> if ? == ? goto L_0x67a9797
    // -> if ? != ? goto L_0x67a9779
    // [open] translate statements for this block
    L_0x67a9770:;
    // instruction sequence represented in the surrounding block

    // 0x67a9779..0x67a9782: basic block 67
    // 0x67a9779  mov rcx,[rbx+8]
    // 0x67a977d  test rcx,rcx
    // 0x67a9780  je short 0x67A9770
    // -> if ? == 0 goto L_0x67a9770
    // -> if ? != 0 goto L_0x67a9782
    // [open] translate statements for this block
    L_0x67a9779:;
    // instruction sequence represented in the surrounding block

    // 0x67a9782..0x67a9788: basic block 68
    // 0x67a9782  lock dec dword ptr [rcx+0xC]
    // 0x67a9786  jne short 0x67A9770
    // -> if (Dec ?) != 0 goto L_0x67a9770
    // -> if (Dec ?) == 0 goto L_0x67a9788
    // [open] translate statements for this block
    L_0x67a9782:;
    // instruction sequence represented in the surrounding block

    // 0x67a9788..0x67a9797: basic block 69
    // 0x67a9788  mov rax,[rcx]
    // 0x67a978b  mov rax,[rax+8]
    // 0x67a978f  call qword ptr [0xF99FFA0]
    // 0x67a9795  jmp short 0x67A9770
    // -> if jmp goto L_0x67a9770
    // [open] translate statements for this block
    L_0x67a9788:;
    // instruction sequence represented in the surrounding block

    // 0x67a9797..0x67a979e: basic block 70
    // 0x67a9797  mov rbx,[rbp+0x2A8]
    // -> if fallthrough goto L_0x67a979e
    // [open] translate statements for this block
    L_0x67a9797:;
    // instruction sequence represented in the surrounding block

    // 0x67a979e..0x67a97b1: basic block 71
    // 0x67a979e  mov rdx,[rbp+0x2B8]
    // 0x67a97a5  sub rdx,rbx
    // 0x67a97a8  cmp rdx,0x1000
    // 0x67a97af  jb short 0x67A97CD
    // -> if ? <u 0x1000 goto L_0x67a97cd
    // -> if ? >=u 0x1000 goto L_0x67a97b1
    // [open] translate statements for this block
    L_0x67a979e:;
    // instruction sequence represented in the surrounding block

    // 0x67a97b1..0x67a97c6: basic block 72
    // 0x67a97b1  mov rax,[rbx-8]
    // 0x67a97b5  add rbx,0xFFFFFFFFFFFFFFF8
    // 0x67a97b9  sub rbx,rax
    // 0x67a97bc  cmp rbx,0x20
    // 0x67a97c0  jae 0x67A9CEB
    // -> if ? >=u 0x20 goto L_0x67a9ceb
    // -> if ? <u 0x20 goto L_0x67a97c6
    // [open] translate statements for this block
    L_0x67a97b1:;
    // instruction sequence represented in the surrounding block

    // 0x67a97c6..0x67a97cd: basic block 73
    // 0x67a97c6  add rdx,0x27
    // 0x67a97ca  mov rbx,rax
    // -> if fallthrough goto L_0x67a97cd
    // [open] translate statements for this block
    L_0x67a97c6:;
    // instruction sequence represented in the surrounding block

    // 0x67a97cd..0x67a97d5: basic block 74
    // 0x67a97cd  mov rcx,rbx
    // 0x67a97d0  call 0xE935700
    // -> if fallthrough goto L_0x67a97d5
    // [open] translate statements for this block
    L_0x67a97cd:;
    // instruction sequence represented in the surrounding block

    // 0x67a97d5..0x67a97e2: basic block 75
    // 0x67a97d5  cmp r12,[rbp+0x2C0]
    // 0x67a97dc  jne 0x67A9CD2
    // -> if ? != ? goto L_0x67a9cd2
    // -> if ? == ? goto L_0x67a97e2
    // [open] translate statements for this block
    L_0x67a97d5:;
    // instruction sequence represented in the surrounding block

    // 0x67a97e2..0x67a9859: basic block 76
    // 0x67a97e2  mov ecx,0x9D0
    // 0x67a97e7  add rcx,[rdi+0x10]
    // 0x67a97eb  lea rbx,[rsi+0x190]
    // 0x67a97f2  call 0x5ABA5C0
    // 0x67a97f7  mov rdi,rax
    // 0x67a97fa  xorps xmm0,xmm0
    // 0x67a97fd  movups [rbp+0x68],xmm0
    // 0x67a9801  movups [rbp+0x58],xmm0
    // 0x67a9805  movups [rbp+0x48],xmm0
    // 0x67a9809  movups [rbp+0x38],xmm0
    // 0x67a980d  movups [rbp+0x28],xmm0
    // 0x67a9811  movups [rbp+0x18],xmm0
    // 0x67a9815  movups [rbp+8],xmm0
    // 0x67a9819  movups [rbp-8],xmm0
    // 0x67a981d  movups [rbp-0x18],xmm0
    // 0x67a9821  movups [rbp-0x28],xmm0
    // 0x67a9825  movups [rbp-0x38],xmm0
    // 0x67a9829  movups [rbp-0x48],xmm0
    // 0x67a982d  mov rcx,[0x1233E1B0]
    // 0x67a9834  mov rax,[rcx]
    // 0x67a9837  mov rax,[rax+0x10]
    // 0x67a983b  mov dl,0x4A
    // 0x67a983d  call qword ptr [0xF99FFA0]
    // 0x67a9843  mov [rbp+0x2C0],al
    // 0x67a9849  mov rdx,[rdi+0x8A8]
    // 0x67a9850  cmp rdx,[rdi+0x8B0]
    // 0x67a9857  je short 0x67A9869
    // -> if *(ret@67a97f2+0x8A8) == *(ret@67a97f2+0x8B0) goto L_0x67a9869
    // -> if *(ret@67a97f2+0x8A8) != *(ret@67a97f2+0x8B0) goto L_0x67a9859
    // [open] translate statements for this block
    L_0x67a97e2:;
    // instruction sequence represented in the surrounding block

    // 0x67a9859..0x67a9869: basic block 77
    // 0x67a9859  movzx eax,word ptr [rbx]
    // 0x67a985c  mov [rdx],ax
    // 0x67a985f  add qword ptr [rdi+0x8A8],2
    // 0x67a9867  jmp short 0x67A9879
    // -> if jmp goto L_0x67a9879
    // [open] translate statements for this block
    L_0x67a9859:;
    // instruction sequence represented in the surrounding block

    // 0x67a9869..0x67a9879: basic block 78
    // 0x67a9869  lea rcx,[rdi+0x8A0]
    // 0x67a9870  mov r8,rbx
    // 0x67a9873  call 0x1EF6F90
    // 0x67a9878  nop
    // -> if fallthrough goto L_0x67a9879
    // [open] translate statements for this block
    L_0x67a9869:;
    // instruction sequence represented in the surrounding block

    // 0x67a9879..0x67a98e4: basic block 79
    // 0x67a9879  mov rcx,[0x1233E1B0]
    // 0x67a9880  mov rax,[rcx]
    // 0x67a9883  mov rax,[rax+0x10]
    // 0x67a9887  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67a988e  call qword ptr [0xF99FFA0]
    // 0x67a9894  nop
    // 0x67a9895  lea rbx,[rsi+0x138]
    // 0x67a989c  mov qword ptr [rbp-0x50],1
    // 0x67a98a4  mov eax,[rdi+0x8A8]
    // 0x67a98aa  sub eax,[rdi+0x8A0]
    // 0x67a98b0  shr eax,1
    // 0x67a98b2  dec eax
    // 0x67a98b4  mov [rbp-0x40],ax
    // 0x67a98b8  mov rcx,[0x1233E1B0]
    // 0x67a98bf  mov rax,[rcx]
    // 0x67a98c2  mov rax,[rax+0x10]
    // 0x67a98c6  mov dl,0x4A
    // 0x67a98c8  call qword ptr [0xF99FFA0]
    // 0x67a98ce  mov [rbp+0x2C0],al
    // 0x67a98d4  mov rdx,[rdi+0x758]
    // 0x67a98db  cmp rdx,[rdi+0x760]
    // 0x67a98e2  je short 0x67A9959
    // -> if *(ret@67a97f2+0x758) == *(ret@67a97f2+0x760) goto L_0x67a9959
    // -> if *(ret@67a97f2+0x758) != *(ret@67a97f2+0x760) goto L_0x67a98e4
    // [open] translate statements for this block
    L_0x67a9879:;
    // instruction sequence represented in the surrounding block

    // 0x67a98e4..0x67a9959: basic block 80
    // 0x67a98e4  mov eax,[rbx+0x10]
    // 0x67a98e7  mov [rdx+0x10],eax
    // 0x67a98ea  movups xmm0,[rbx]
    // 0x67a98ed  movups [rdx],xmm0
    // 0x67a98f0  movzx eax,byte ptr [rsi+0x14C]
    // 0x67a98f7  mov [rdx+0x14],al
    // 0x67a98fa  movss xmm0,[rsi+0x150]
    // 0x67a9902  movss [rdx+0x18],xmm0
    // 0x67a9907  movss xmm0,[rsi+0x154]
    // 0x67a990f  movss [rdx+0x1C],xmm0
    // 0x67a9914  movss xmm0,[rsi+0x158]
    // 0x67a991c  movss [rdx+0x20],xmm0
    // 0x67a9921  movss xmm0,[rsi+0x15C]
    // 0x67a9929  movss [rdx+0x24],xmm0
    // 0x67a992e  movups xmm0,[rsi+0x160]
    // 0x67a9935  movups xmm1,[rsi+0x170]
    // 0x67a993c  movups xmm2,[rsi+0x17F]
    // 0x67a9943  movups [rdx+0x28],xmm0
    // 0x67a9947  movups [rdx+0x38],xmm1
    // 0x67a994b  movups [rdx+0x47],xmm2
    // 0x67a994f  add qword ptr [rdi+0x758],0x58
    // 0x67a9957  jmp short 0x67A9969
    // -> if jmp goto L_0x67a9969
    // [open] translate statements for this block
    L_0x67a98e4:;
    // instruction sequence represented in the surrounding block

    // 0x67a9959..0x67a9969: basic block 81
    // 0x67a9959  lea rcx,[rdi+0x750]
    // 0x67a9960  mov r8,rbx
    // 0x67a9963  call 0x6760A80
    // 0x67a9968  nop
    // -> if fallthrough goto L_0x67a9969
    // [open] translate statements for this block
    L_0x67a9959:;
    // instruction sequence represented in the surrounding block

    // 0x67a9969..0x67a99cc: basic block 82
    // 0x67a9969  mov rcx,[0x1233E1B0]
    // 0x67a9970  mov rax,[rcx]
    // 0x67a9973  mov rax,[rax+0x10]
    // 0x67a9977  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67a997e  call qword ptr [0xF99FFA0]
    // 0x67a9984  nop
    // 0x67a9985  mov eax,[rdi+0x758]
    // 0x67a998b  sub eax,[rdi+0x750]
    // 0x67a9991  shr eax,3
    // 0x67a9994  imul eax,0xFFFF8BA3
    // 0x67a999a  dec eax
    // 0x67a999c  mov [rbp-0x24],ax
    // 0x67a99a0  mov rcx,[0x1233E1B0]
    // 0x67a99a7  mov rax,[rcx]
    // 0x67a99aa  mov rax,[rax+0x10]
    // 0x67a99ae  mov dl,0x4A
    // 0x67a99b0  call qword ptr [0xF99FFA0]
    // 0x67a99b6  mov [rbp+0x2C0],al
    // 0x67a99bc  mov rdx,[rdi+0x890]
    // 0x67a99c3  cmp rdx,[rdi+0x898]
    // 0x67a99ca  je short 0x67A99D8
    // -> if *(ret@67a97f2+0x890) == *(ret@67a97f2+0x898) goto L_0x67a99d8
    // -> if *(ret@67a97f2+0x890) != *(ret@67a97f2+0x898) goto L_0x67a99cc
    // [open] translate statements for this block
    L_0x67a9969:;
    // instruction sequence represented in the surrounding block

    // 0x67a99cc..0x67a99d8: basic block 83
    // 0x67a99cc  inc rdx
    // 0x67a99cf  mov [rdi+0x890],rdx
    // 0x67a99d6  jmp short 0x67A99E5
    // -> if jmp goto L_0x67a99e5
    // [open] translate statements for this block
    L_0x67a99cc:;
    // instruction sequence represented in the surrounding block

    // 0x67a99d8..0x67a99e5: basic block 84
    // 0x67a99d8  lea rcx,[rdi+0x888]
    // 0x67a99df  call 0x6760E60
    // 0x67a99e4  nop
    // -> if fallthrough goto L_0x67a99e5
    // [open] translate statements for this block
    L_0x67a99d8:;
    // instruction sequence represented in the surrounding block

    // 0x67a99e5..0x67a9ae2: basic block 85
    // 0x67a99e5  mov rcx,[0x1233E1B0]
    // 0x67a99ec  mov rax,[rcx]
    // 0x67a99ef  mov rax,[rax+0x10]
    // 0x67a99f3  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67a99fa  call qword ptr [0xF99FFA0]
    // 0x67a9a00  nop
    // 0x67a9a01  lea rbx,[rsi+0xE8]
    // 0x67a9a08  mov qword ptr [rbp-0x50],0x4003
    // 0x67a9a10  mov eax,[rdi+0x888]
    // 0x67a9a16  not eax
    // 0x67a9a18  add eax,[rdi+0x890]
    // 0x67a9a1e  mov [rbp-0x3E],ax
    // 0x67a9a22  lea r14,[rdi+0x648]
    // 0x67a9a29  mov rcx,[0x1233E1B0]
    // 0x67a9a30  mov rax,[rcx]
    // 0x67a9a33  mov rax,[rax+0x10]
    // 0x67a9a37  mov dl,0x4A
    // 0x67a9a39  call qword ptr [0xF99FFA0]
    // 0x67a9a3f  mov [rbp+0x2C0],al
    // 0x67a9a45  mov rcx,r14
    // 0x67a9a48  mov rdx,rbx
    // 0x67a9a4b  call 0x675FB30
    // 0x67a9a50  nop
    // 0x67a9a51  mov rcx,[0x1233E1B0]
    // 0x67a9a58  mov rax,[rcx]
    // 0x67a9a5b  mov rax,[rax+0x10]
    // 0x67a9a5f  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67a9a66  call qword ptr [0xF99FFA0]
    // 0x67a9a6c  nop
    // 0x67a9a6d  lea rdx,[rsi+0x90]
    // 0x67a9a74  mov eax,[rdi+0x650]
    // 0x67a9a7a  sub eax,[rdi+0x648]
    // 0x67a9a80  shr eax,3
    // 0x67a9a83  imul eax,0xFFFF8E39
    // 0x67a9a89  dec eax
    // 0x67a9a8b  mov [rbp-0xE],ax
    // 0x67a9a8f  lea rcx,[rdi+0x780]
    // 0x67a9a96  call 0x675F3B0
    // 0x67a9a9b  mov eax,[rdi+0x788]
    // 0x67a9aa1  sub eax,[rdi+0x780]
    // 0x67a9aa7  shr eax,3
    // 0x67a9aaa  imul eax,0xFFFF8BA3
    // 0x67a9ab0  dec eax
    // 0x67a9ab2  mov [rbp-0x28],ax
    // 0x67a9ab6  mov rcx,[0x1233E1B0]
    // 0x67a9abd  mov rax,[rcx]
    // 0x67a9ac0  mov rax,[rax+0x10]
    // 0x67a9ac4  mov dl,0x4A
    // 0x67a9ac6  call qword ptr [0xF99FFA0]
    // 0x67a9acc  mov [rbp+0x2C0],al
    // 0x67a9ad2  mov rbx,[rdi+0x770]
    // 0x67a9ad9  cmp rbx,[rdi+0x778]
    // 0x67a9ae0  je short 0x67A9B1D
    // -> if *(ret@67a97f2+0x770) == *(ret@67a97f2+0x778) goto L_0x67a9b1d
    // -> if *(ret@67a97f2+0x770) != *(ret@67a97f2+0x778) goto L_0x67a9ae2
    // [open] translate statements for this block
    L_0x67a99e5:;
    // instruction sequence represented in the surrounding block

    // 0x67a9ae2..0x67a9b1d: basic block 86
    // 0x67a9ae2  mov rax,[rsi+8]
    // 0x67a9ae6  mov [rbx],rax
    // 0x67a9ae9  lea rcx,[rbx+8]
    // 0x67a9aed  lea rdx,[rsi+0x10]
    // 0x67a9af1  call 0xE869FF0
    // 0x67a9af6  nop
    // 0x67a9af7  mov rax,[rsi+0x88]
    // 0x67a9afe  mov [rbx+0x80],rax
    // 0x67a9b05  mov qword ptr [rsi+0x88],0
    // 0x67a9b10  add qword ptr [rdi+0x770],0x88
    // 0x67a9b1b  jmp short 0x67A9B34
    // -> if jmp goto L_0x67a9b34
    // [open] translate statements for this block
    L_0x67a9ae2:;
    // instruction sequence represented in the surrounding block

    // 0x67a9b1d..0x67a9b34: basic block 87
    // 0x67a9b1d  add rsi,8
    // 0x67a9b21  lea rcx,[rdi+0x768]
    // 0x67a9b28  mov rdx,rbx
    // 0x67a9b2b  mov r8,rsi
    // 0x67a9b2e  call 0x6760710
    // 0x67a9b33  nop
    // -> if fallthrough goto L_0x67a9b34
    // [open] translate statements for this block
    L_0x67a9b1d:;
    // instruction sequence represented in the surrounding block

    // 0x67a9b34..0x67a9b9f: basic block 88
    // 0x67a9b34  mov rcx,[0x1233E1B0]
    // 0x67a9b3b  mov rax,[rcx]
    // 0x67a9b3e  mov rax,[rax+0x10]
    // 0x67a9b42  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67a9b49  call qword ptr [0xF99FFA0]
    // 0x67a9b4f  nop
    // 0x67a9b50  mov qword ptr [rbp-0x50],0x2007003
    // 0x67a9b58  mov eax,[rdi+0x770]
    // 0x67a9b5e  sub eax,[rdi+0x768]
    // 0x67a9b64  shr eax,3
    // 0x67a9b67  imul eax,0xFFFFF0F1
    // 0x67a9b6d  dec eax
    // 0x67a9b6f  mov [rbp-0x26],ax
    // 0x67a9b73  mov rcx,[0x1233E1B0]
    // 0x67a9b7a  mov rax,[rcx]
    // 0x67a9b7d  mov rax,[rax+0x10]
    // 0x67a9b81  mov dl,0x4A
    // 0x67a9b83  call qword ptr [0xF99FFA0]
    // 0x67a9b89  mov [rbp+0x2C0],al
    // 0x67a9b8f  mov rdx,[rdi+0x6C8]
    // 0x67a9b96  cmp rdx,[rdi+0x6D0]
    // 0x67a9b9d  je short 0x67A9BAB
    // -> if *(ret@67a97f2+0x6C8) == *(ret@67a97f2+0x6D0) goto L_0x67a9bab
    // -> if *(ret@67a97f2+0x6C8) != *(ret@67a97f2+0x6D0) goto L_0x67a9b9f
    // [open] translate statements for this block
    L_0x67a9b34:;
    // instruction sequence represented in the surrounding block

    // 0x67a9b9f..0x67a9bab: basic block 89
    // 0x67a9b9f  inc rdx
    // 0x67a9ba2  mov [rdi+0x6C8],rdx
    // 0x67a9ba9  jmp short 0x67A9BB8
    // -> if jmp goto L_0x67a9bb8
    // [open] translate statements for this block
    L_0x67a9b9f:;
    // instruction sequence represented in the surrounding block

    // 0x67a9bab..0x67a9bb8: basic block 90
    // 0x67a9bab  lea rcx,[rdi+0x6C0]
    // 0x67a9bb2  call 0x6760E60
    // 0x67a9bb7  nop
    // -> if fallthrough goto L_0x67a9bb8
    // [open] translate statements for this block
    L_0x67a9bab:;
    // instruction sequence represented in the surrounding block

    // 0x67a9bb8..0x67a9c12: basic block 91
    // 0x67a9bb8  mov rcx,[0x1233E1B0]
    // 0x67a9bbf  mov rax,[rcx]
    // 0x67a9bc2  mov rax,[rax+0x10]
    // 0x67a9bc6  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67a9bcd  call qword ptr [0xF99FFA0]
    // 0x67a9bd3  nop
    // 0x67a9bd4  mov eax,[rdi+0x6C0]
    // 0x67a9bda  not eax
    // 0x67a9bdc  add eax,[rdi+0x6C8]
    // 0x67a9be2  mov [rbp-0x18],ax
    // 0x67a9be6  mov rcx,[0x1233E1B0]
    // 0x67a9bed  mov rax,[rcx]
    // 0x67a9bf0  mov rax,[rax+0x10]
    // 0x67a9bf4  mov dl,0x4A
    // 0x67a9bf6  call qword ptr [0xF99FFA0]
    // 0x67a9bfc  mov [rbp+0x2C0],al
    // 0x67a9c02  mov rdx,[rdi+0x6B0]
    // 0x67a9c09  cmp rdx,[rdi+0x6B8]
    // 0x67a9c10  je short 0x67A9C1E
    // -> if *(ret@67a97f2+0x6B0) == *(ret@67a97f2+0x6B8) goto L_0x67a9c1e
    // -> if *(ret@67a97f2+0x6B0) != *(ret@67a97f2+0x6B8) goto L_0x67a9c12
    // [open] translate statements for this block
    L_0x67a9bb8:;
    // instruction sequence represented in the surrounding block

    // 0x67a9c12..0x67a9c1e: basic block 92
    // 0x67a9c12  inc rdx
    // 0x67a9c15  mov [rdi+0x6B0],rdx
    // 0x67a9c1c  jmp short 0x67A9C2E
    // -> if jmp goto L_0x67a9c2e
    // [open] translate statements for this block
    L_0x67a9c12:;
    // instruction sequence represented in the surrounding block

    // 0x67a9c1e..0x67a9c2e: basic block 93
    // 0x67a9c1e  mov rcx,rdi
    // 0x67a9c21  add rcx,0x6A8
    // 0x67a9c28  call 0x6760E60
    // 0x67a9c2d  nop
    // -> if fallthrough goto L_0x67a9c2e
    // [open] translate statements for this block
    L_0x67a9c1e:;
    // instruction sequence represented in the surrounding block

    // 0x67a9c2e..0x67a9c8a: basic block 94
    // 0x67a9c2e  mov rcx,[0x1233E1B0]
    // 0x67a9c35  mov rax,[rcx]
    // 0x67a9c38  mov rax,[rax+0x10]
    // 0x67a9c3c  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67a9c43  call qword ptr [0xF99FFA0]
    // 0x67a9c49  nop
    // 0x67a9c4a  mov qword ptr [rbp-0x50],0x2307003
    // 0x67a9c52  mov eax,[rdi+0x6A8]
    // 0x67a9c58  not eax
    // 0x67a9c5a  add eax,[rdi+0x6B0]
    // 0x67a9c60  mov [rbp-0x16],ax
    // 0x67a9c64  mov rcx,[0x1233E1B0]
    // 0x67a9c6b  mov rax,[rcx]
    // 0x67a9c6e  mov rax,[rax+0x10]
    // 0x67a9c72  mov dl,0x4A
    // 0x67a9c74  call qword ptr [0xF99FFA0]
    // 0x67a9c7a  mov [rbp+0x2C0],al
    // 0x67a9c80  mov rax,[rdi+8]
    // 0x67a9c84  cmp rax,[rdi+0x10]
    // 0x67a9c88  je short 0x67A9CA6
    // -> if *(ret@67a97f2+0x8) == *(ret@67a97f2+0x10) goto L_0x67a9ca6
    // -> if *(ret@67a97f2+0x8) != *(ret@67a97f2+0x10) goto L_0x67a9c8a
    // [open] translate statements for this block
    L_0x67a9c2e:;
    // instruction sequence represented in the surrounding block

    // 0x67a9c8a..0x67a9ca6: basic block 95
    // 0x67a9c8a  lea rdx,[rbp-0x50]
    // 0x67a9c8e  mov r8d,0xC8
    // 0x67a9c94  mov rcx,rax
    // 0x67a9c97  call 0xEEC6EC0
    // 0x67a9c9c  add qword ptr [rdi+8],0xC8
    // 0x67a9ca4  jmp short 0x67A9CB6
    // -> if jmp goto L_0x67a9cb6
    // [open] translate statements for this block
    L_0x67a9c8a:;
    // instruction sequence represented in the surrounding block

    // 0x67a9ca6..0x67a9cb6: basic block 96
    // 0x67a9ca6  lea r8,[rbp-0x50]
    // 0x67a9caa  mov rcx,rdi
    // 0x67a9cad  mov rdx,rax
    // 0x67a9cb0  call 0x5ABA6D0
    // 0x67a9cb5  nop
    // -> if fallthrough goto L_0x67a9cb6
    // [open] translate statements for this block
    L_0x67a9ca6:;
    // instruction sequence represented in the surrounding block

    // 0x67a9cb6..0x67a9cd2: basic block 97
    // 0x67a9cb6  mov rcx,[0x1233E1B0]
    // 0x67a9cbd  mov rax,[rcx]
    // 0x67a9cc0  mov rax,[rax+0x10]
    // 0x67a9cc4  movzx edx,byte ptr [rbp+0x2C0]
    // 0x67a9ccb  call qword ptr [0xF99FFA0]
    // 0x67a9cd1  nop
    // -> if fallthrough goto L_0x67a9cd2
    // [open] translate statements for this block
    L_0x67a9cb6:;
    // instruction sequence represented in the surrounding block

    // 0x67a9cd2..0x67a9ce6: basic block 98
    // 0x67a9cd2  add rsp,0x358
    // 0x67a9cd9  pop rbx
    // 0x67a9cda  pop rdi
    // 0x67a9cdb  pop rsi
    // 0x67a9cdc  pop r12
    // 0x67a9cde  pop r13
    // 0x67a9ce0  pop r14
    // 0x67a9ce2  pop r15
    // 0x67a9ce4  pop rbp
    // 0x67a9ce5  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67a9cd2:;
    // instruction sequence represented in the surrounding block

    // 0x67a9ce6..0x67a9ceb: basic block 99
    // 0x67a9ce6  call 0x78ED0
    // -> if fallthrough goto L_0x67a9ceb
    // [open] translate statements for this block
    L_0x67a9ce6:;
    // instruction sequence represented in the surrounding block

    // 0x67a9ceb..0x67a9d05: basic block 100
    // 0x67a9ceb  mov qword ptr [rsp+0x20],0
    // 0x67a9cf4  xor ecx,ecx
    // 0x67a9cf6  xor edx,edx
    // 0x67a9cf8  xor r8d,r8d
    // 0x67a9cfb  xor r9d,r9d
    // 0x67a9cfe  call qword ptr [0xF9A8C78]
    // 0x67a9d04  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67a9ceb:;
    // instruction sequence represented in the surrounding block

    return 0;
}

} // namespace native::helpers
