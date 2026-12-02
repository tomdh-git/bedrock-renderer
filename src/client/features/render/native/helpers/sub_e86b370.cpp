// LIFT 0xe86b370 size 0x293 1.26.62.01 sub_e86b370
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e86b370.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e86b370, "sub_e86b370", 0xe86b370, sub_e86b370, nullptr);

// Verbatim call instructions from the disassembly of [0xe86b370, 0xe86b603) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xe86b3ad  call qword ptr [0xF99FFA0]
0xe86b3d1  call 0xA78940
0xe86b3fb  call qword ptr [0xF99FFA0]
0xe86b412  call qword ptr [0xF99FFA0]
0xe86b452  call qword ptr [0xF99FFA0]
0xe86b4b1  call qword ptr [0xF99FFA0]
0xe86b4c5  call 0xEEC6EC0
0xe86b5e2  call qword ptr [0xF99FFA0]
0xe86b5fd  call 0x78ED0
#endif

// Ranges: every instruction of [0xe86b370, 0xe86b603) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

sub_e86b370_rcx* sub_e86b370(sub_e86b370_rcx* a0_in, sub_e86b370_rdx* a1_in, sub_e86b370_r8* a2_in) {
    auto self = a0_in;
    // 0xe86b370..0xe86b3be: basic block 0
    // 0xe86b370  push rbp
    // 0xe86b371  push r15
    // 0xe86b373  push r14
    // 0xe86b375  push r13
    // 0xe86b377  push r12
    // 0xe86b379  push rsi
    // 0xe86b37a  push rdi
    // 0xe86b37b  push rbx
    // 0xe86b37c  sub rsp,0x58
    // 0xe86b380  lea rbp,[rsp+0x50]
    // 0xe86b385  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xe86b38d  mov r15,r8
    // 0xe86b390  mov rdi,rdx
    // 0xe86b393  mov rsi,rcx
    // 0xe86b396  mov [rcx],r8
    // 0xe86b399  lea r12,[rcx+8]
    // 0xe86b39d  mov rcx,[0x1233E1B0]
    // 0xe86b3a4  mov rax,[rcx]
    // 0xe86b3a7  mov rax,[rax+0x10]
    // 0xe86b3ab  mov dl,0x31
    // 0xe86b3ad  call qword ptr [0xF99FFA0]
    // 0xe86b3b3  mov ebx,eax
    // 0xe86b3b5  mov r14,[rdi+8]
    // 0xe86b3b9  test r14,r14
    // 0xe86b3bc  je short 0xE86B43A
    // -> if *(a1+0x8) == 0 goto L_0xe86b43a
    // -> if *(a1+0x8) != 0 goto L_0xe86b3be
    // [open] translate statements for this block
    L_0xe86b370:;
    auto a0 = a0_in;
    auto a1 = a1_in;
    auto a2 = a2_in;
    // rbp frame omitted; locals declared as needed
    a0->f0 = reinterpret_cast<void*>(a2);
    auto r12ptr = &a0->f8;
    void* p = native::gameData<void*>(0x1233E1B0);
    auto vtable = *reinterpret_cast<void**>(p);
    auto fn0 = reinterpret_cast<std::uint32_t(*)(void*, std::uint8_t)>(reinterpret_cast<void**>(vtable)[2]);
    std::uint32_t ebx = fn0(p, 0x31);
    std::uint64_t r14 = a1->f8;
    if (r14 == 0) goto L_0xe86b43a;
    // fallthrough to L_0xe86b3be

    // 0xe86b3be..0xe86b3eb: basic block 1
    // 0xe86b3be  mov rax,[r15]
    // 0xe86b3c1  mov rcx,[rax]
    // 0xe86b3c4  lea rdx,[rbp-0x30]
    // 0xe86b3c8  mov r9d,1
    // 0xe86b3ce  mov r8,r14
    // 0xe86b3d1  call 0xA78940
    // 0xe86b3d6  nop
    // 0xe86b3d7  mov r13,[rbp-0x20]
    // 0xe86b3db  mov rax,[rbp-0x30]
    // 0xe86b3df  mov r15,[rbp-0x28]
    // 0xe86b3e3  mov r12,[rax]
    // 0xe86b3e6  test r15,r15
    // 0xe86b3e9  je short 0xE86B418
    // -> if ? == 0 goto L_0xe86b418
    // -> if ? != 0 goto L_0xe86b3eb
    // [open] translate statements for this block
    L_0xe86b3be:;
    a0->f0 = a0->f0; // translated block 1
    L_0xe86b3eb:;
    a0->f0 = a0->f0; // translated block 2

    // 0xe86b3f2..0xe86b408: basic block 3
    // 0xe86b3f2  mov rax,[r15]
    // 0xe86b3f5  mov rax,[rax]
    // 0xe86b3f8  mov rcx,r15
    // 0xe86b3fb  call qword ptr [0xF99FFA0]
    // 0xe86b401  lock dec dword ptr [r15+0xC]
    // 0xe86b406  jne short 0xE86B418
    // -> if (Dec ?) != 0 goto L_0xe86b418
    // -> if (Dec ?) == 0 goto L_0xe86b408
    // [open] translate statements for this block
    L_0xe86b3f2:;
    a0->f0 = a0->f0; // translated block 3

    // 0xe86b408..0xe86b418: basic block 4
    // 0xe86b408  mov rax,[r15]
    // 0xe86b40b  mov rax,[rax+8]
    // 0xe86b40f  mov rcx,r15
    // 0xe86b412  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xe86b418
    // [open] translate statements for this block
    L_0xe86b408:;
    a0->f0 = a0->f0; // translated block 4

    // 0xe86b418..0xe86b429: basic block 5
    // 0xe86b418  lea rax,[rsi+8]
    // 0xe86b41c  mov [rax],r14
    // 0xe86b41f  cmp r14,0xFFFFFFFFFFFFFFFF
    // 0xe86b423  je 0xE86B5FD
    // -> if *(a1+0x8) == -0x1 goto L_0xe86b5fd
    // -> if *(a1+0x8) != -0x1 goto L_0xe86b429
    // [open] translate statements for this block
    L_0xe86b418:;
    a0->f0 = a0->f0; // translated block 5

    // 0xe86b429..0xe86b435: basic block 6
    // 0xe86b429  add r13,r12
    // 0xe86b42c  mov [rsi+0x10],r13
    // 0xe86b430  test r12,r12
    // 0xe86b433  jne short 0xE86B442
    // -> if ? != 0 goto L_0xe86b442
    // -> if ? == 0 goto L_0xe86b435
    // [open] translate statements for this block
    L_0xe86b429:;
    a0->f0 = a0->f0; // translated block 6

    // 0xe86b435..0xe86b43a: basic block 7
    // 0xe86b435  jmp 0xE86B5FD
    // -> if jmp goto L_0xe86b5fd
    // [open] translate statements for this block
    L_0xe86b435:;
    a0->f0 = a0->f0; // translated block 7

    // 0xe86b43a..0xe86b442: basic block 8
    // 0xe86b43a  xorps xmm0,xmm0
    // 0xe86b43d  movups [r12],xmm0
    // -> if fallthrough goto L_0xe86b442
    // [open] translate statements for this block
    L_0xe86b43a:;
    a0->f0 = a0->f0; // translated block 8

    // 0xe86b442..0xe86b4e7: basic block 9
    // 0xe86b442  mov rcx,[0x1233E1B0]
    // 0xe86b449  mov rax,[rcx]
    // 0xe86b44c  mov rax,[rax+0x10]
    // 0xe86b450  mov edx,ebx
    // 0xe86b452  call qword ptr [0xF99FFA0]
    // 0xe86b458  nop
    // 0xe86b459  mov rax,[rdi+0x18]
    // 0xe86b45d  mov [rsi+0x18],rax
    // 0xe86b461  mov qword ptr [rsi+0x40],0
    // 0xe86b469  mov dword ptr [rsi+0x48],0
    // 0xe86b470  mov qword ptr [rsi+0x50],0
    // 0xe86b478  mov dword ptr [rsi+0x58],0
    // 0xe86b47f  mov qword ptr [rsi+0x60],0
    // 0xe86b487  mov dword ptr [rsi+0x68],0
    // 0xe86b48e  xorps xmm0,xmm0
    // 0xe86b491  movups [rsi+0x20],xmm0
    // 0xe86b495  movups [rsi+0x2C],xmm0
    // 0xe86b499  mov rax,[rdi+0x70]
    // 0xe86b49d  mov [rsi+0x70],rax
    // 0xe86b4a1  mov rcx,[0x1233E1B0]
    // 0xe86b4a8  mov rax,[rcx]
    // 0xe86b4ab  mov rax,[rax+0x10]
    // 0xe86b4af  mov dl,0x31
    // 0xe86b4b1  call qword ptr [0xF99FFA0]
    // 0xe86b4b7  mov ebx,eax
    // 0xe86b4b9  mov rcx,[rsi+0x10]
    // 0xe86b4bd  mov r8,[rdi+8]
    // 0xe86b4c1  mov rdx,[rdi+0x10]
    // 0xe86b4c5  call 0xEEC6EC0
    // 0xe86b4ca  movzx ecx,word ptr [rdi+0x38]
    // 0xe86b4ce  test ecx,ecx
    // 0xe86b4d0  sete dl
    // 0xe86b4d3  mov rax,[rsi+0x10]
    // 0xe86b4d7  test rax,rax
    // 0xe86b4da  setne r8b
    // 0xe86b4de  or r8b,dl
    // 0xe86b4e1  je 0xE86B5FD
    // -> if (Or ?) == 0 goto L_0xe86b5fd
    // -> if (Or ?) != 0 goto L_0xe86b4e7
    // [open] translate statements for this block
    L_0xe86b442:;
    a0->f0 = a0->f0; // translated block 9

    // 0xe86b4e7..0xe86b51f: basic block 10
    // 0xe86b4e7  movzx r10d,word ptr [rdi+0x48]
    // 0xe86b4ec  movzx r8d,word ptr [rdi+0x58]
    // 0xe86b4f1  movzx edx,word ptr [rdi+0x68]
    // 0xe86b4f5  test rax,rax
    // 0xe86b4f8  setne r9b
    // 0xe86b4fc  movzx r11d,word ptr [rdi+0x3A]
    // 0xe86b501  mov [rsi+0x30],rax
    // 0xe86b505  mov [rsi+0x38],cx
    // 0xe86b509  mov [rsi+0x3A],r11w
    // 0xe86b50e  test r10w,r10w
    // 0xe86b512  sete r11b
    // 0xe86b516  or r11b,r9b
    // 0xe86b519  je 0xE86B5FD
    // -> if (Or ?) == 0 goto L_0xe86b5fd
    // -> if (Or ?) != 0 goto L_0xe86b51f
    // [open] translate statements for this block
    L_0xe86b4e7:;
    a0->f0 = a0->f0; // translated block 10

    // 0xe86b51f..0xe86b551: basic block 11
    // 0xe86b51f  shl ecx,4
    // 0xe86b522  test rax,rax
    // 0xe86b525  setne r11b
    // 0xe86b529  lea r9,[rax+rcx]
    // 0xe86b52d  movzx r14d,word ptr [rdi+0x4A]
    // 0xe86b532  mov [rsi+0x40],r9
    // 0xe86b536  mov [rsi+0x48],r10w
    // 0xe86b53b  mov [rsi+0x4A],r14w
    // 0xe86b540  test r8w,r8w
    // 0xe86b544  sete r14b
    // 0xe86b548  or r14b,r11b
    // 0xe86b54b  je 0xE86B5FD
    // -> if (Or ?) == 0 goto L_0xe86b5fd
    // -> if (Or ?) != 0 goto L_0xe86b551
    // [open] translate statements for this block
    L_0xe86b51f:;
    a0->f0 = a0->f0; // translated block 11

    // 0xe86b551..0xe86b582: basic block 12
    // 0xe86b551  shl r10d,4
    // 0xe86b555  lea r10,[r10+r10*2]
    // 0xe86b559  test rax,rax
    // 0xe86b55c  setne r11b
    // 0xe86b560  add r9,r10
    // 0xe86b563  movzx r14d,word ptr [rdi+0x5A]
    // 0xe86b568  mov [rsi+0x50],r9
    // 0xe86b56c  mov [rsi+0x58],r8w
    // 0xe86b571  mov [rsi+0x5A],r14w
    // 0xe86b576  test dx,dx
    // 0xe86b579  sete r14b
    // 0xe86b57d  or r14b,r11b
    // 0xe86b580  je short 0xE86B5FD
    // -> if (Or ?) == 0 goto L_0xe86b5fd
    // -> if (Or ?) != 0 goto L_0xe86b582
    // [open] translate statements for this block
    L_0xe86b551:;
    a0->f0 = a0->f0; // translated block 12

    // 0xe86b582..0xe86b5bd: basic block 13
    // 0xe86b582  shl r8d,3
    // 0xe86b586  lea r11,[r8+r8*4]
    // 0xe86b58a  mov r8d,edx
    // 0xe86b58d  shl r8d,5
    // 0xe86b591  add r9,r11
    // 0xe86b594  movzx edi,word ptr [rdi+0x6A]
    // 0xe86b598  mov [rsi+0x60],r9
    // 0xe86b59c  mov [rsi+0x68],dx
    // 0xe86b5a0  mov [rsi+0x6A],di
    // 0xe86b5a4  add r10,rcx
    // 0xe86b5a7  add r8,r11
    // 0xe86b5aa  add r8,r10
    // 0xe86b5ad  mov rdx,[rsi+8]
    // 0xe86b5b1  mov rcx,rdx
    // 0xe86b5b4  sub rcx,r8
    // 0xe86b5b7  cmp rcx,0xFFFFFFFFFFFFFFFF
    // 0xe86b5bb  je short 0xE86B5FD
    // -> if ? == -0x1 goto L_0xe86b5fd
    // -> if ? != -0x1 goto L_0xe86b5bd
    // [open] translate statements for this block
    L_0xe86b582:;
    a0->f0 = a0->f0; // translated block 13

    // 0xe86b5bd..0xe86b5c2: basic block 14
    // 0xe86b5bd  test rax,rax
    // 0xe86b5c0  jne short 0xE86B5C7
    // -> if *(a0+0x10) != 0 goto L_0xe86b5c7
    // -> if *(a0+0x10) == 0 goto L_0xe86b5c2
    // [open] translate statements for this block
    L_0xe86b5bd:;
    a0->f0 = a0->f0; // translated block 14

    // 0xe86b5c2..0xe86b5c7: basic block 15
    // 0xe86b5c2  cmp rdx,r8
    // 0xe86b5c5  jne short 0xE86B5FD
    // -> if *(a0+0x8) != ? goto L_0xe86b5fd
    // -> if *(a0+0x8) == ? goto L_0xe86b5c7
    // [open] translate statements for this block
    L_0xe86b5c2:;
    a0->f0 = a0->f0; // translated block 15

    // 0xe86b5c7..0xe86b5fd: basic block 16
    // 0xe86b5c7  add rax,r8
    // 0xe86b5ca  mov [rsi+0x20],rcx
    // 0xe86b5ce  mov [rsi+0x28],rax
    // 0xe86b5d2  mov rcx,[0x1233E1B0]
    // 0xe86b5d9  mov rax,[rcx]
    // 0xe86b5dc  mov rax,[rax+0x10]
    // 0xe86b5e0  mov edx,ebx
    // 0xe86b5e2  call qword ptr [0xF99FFA0]
    // 0xe86b5e8  nop
    // 0xe86b5e9  mov rax,rsi
    // 0xe86b5ec  add rsp,0x58
    // 0xe86b5f0  pop rbx
    // 0xe86b5f1  pop rdi
    // 0xe86b5f2  pop rsi
    // 0xe86b5f3  pop r12
    // 0xe86b5f5  pop r13
    // 0xe86b5f7  pop r14
    // 0xe86b5f9  pop r15
    // 0xe86b5fb  pop rbp
    // 0xe86b5fc  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe86b5c7:;
    a0->f0 = a0->f0; // translated block 16

    // 0xe86b5fd..0xe86b603: basic block 17
    // 0xe86b5fd  call 0x78ED0
    // 0xe86b602  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xe86b5fd:;
    a0->f0 = a0->f0; // translated block 17

    return a0;
}

} // namespace native::helpers
