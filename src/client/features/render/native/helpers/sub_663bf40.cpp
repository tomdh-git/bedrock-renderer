// LIFT 0x663bf40 size 0x2fe 1.26.62.01 sub_663bf40
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_663bf40.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_663bf40, "sub_663bf40", 0x663bf40, sub_663bf40, nullptr);

// Verbatim call instructions from the disassembly of [0x663bf40, 0x663c23e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x663bf8f  call qword ptr [0xF99FFA0]
0x663c090  call qword ptr [0xF99FFA0]
0x663c0dc  call 0x663C280
0x663c147  call qword ptr [0xF99FFA0]
0x663c15d  call qword ptr [0xF99FFA0]
0x663c195  call qword ptr [0xF99FFA0]
0x663c1ab  call qword ptr [0xF99FFA0]
0x663c217  call 0x9BC830
0x663c237  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x663bf40, 0x663c23e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_663bf40(void* self) {
    // 0x663bf40..0x663bf9e: basic block 0
    // 0x663bf40  push rbp
    // 0x663bf41  push r15
    // 0x663bf43  push r14
    // 0x663bf45  push r12
    // 0x663bf47  push rsi
    // 0x663bf48  push rdi
    // 0x663bf49  push rbx
    // 0x663bf4a  sub rsp,0x100
    // 0x663bf51  lea rbp,[rsp+0x80]
    // 0x663bf59  mov qword ptr [rbp+0x78],0xFFFFFFFFFFFFFFFE
    // 0x663bf61  mov rdi,r9
    // 0x663bf64  mov r14,r8
    // 0x663bf67  mov rsi,rdx
    // 0x663bf6a  mov rbx,rcx
    // 0x663bf6d  mov r15,[rbp+0xE0]
    // 0x663bf74  mov qword ptr [rbp+0x50],0
    // 0x663bf7c  mov rcx,[0x1233E1A8]
    // 0x663bf83  mov rax,[rcx]
    // 0x663bf86  mov rax,[rax+8]
    // 0x663bf8a  mov edx,0x20
    // 0x663bf8f  call qword ptr [0xF99FFA0]
    // 0x663bf95  test rax,rax
    // 0x663bf98  je 0x663C20F
    // -> if ret@663bf8f == 0 goto L_0x663c20f
    // -> if ret@663bf8f != 0 goto L_0x663bf9e
    // [open] translate statements for this block
    L_0x663bf40:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x663bf9e..0x663c09b: basic block 1
    // 0x663bf9e  mov [rbp+0x48],rax
    // 0x663bfa2  mov qword ptr [rbp+0x58],0x1E
    // 0x663bfaa  mov qword ptr [rbp+0x60],0x1F
    // 0x663bfb2  movups xmm0,[0xF56ED3E]
    // 0x663bfb9  movups [rax+0xE],xmm0
    // 0x663bfbd  movups xmm0,[0xF56ED30]
    // 0x663bfc4  movups [rax],xmm0
    // 0x663bfc7  mov byte ptr [rax+0x1E],0
    // 0x663bfcb  mov rax,[r14+8]
    // 0x663bfcf  mov rcx,[r14]
    // 0x663bfd2  add rcx,rax
    // 0x663bfd5  mov [rbp+0x30],rax
    // 0x663bfd9  mov [rbp+0x38],rcx
    // 0x663bfdd  mov [rbp+0x40],rax
    // 0x663bfe1  mov rax,[rbx+0xF0]
    // 0x663bfe8  mov [rbp-0x48],rax
    // 0x663bfec  mov eax,[0x12ADF818]
    // 0x663bff2  add eax,0xFFFFFFF9
    // 0x663bff5  cmp eax,2
    // 0x663bff8  setb [rbp-0x40]
    // 0x663bffc  mov rax,[rbx+0x380]
    // 0x663c003  mov [rbp-0x38],rax
    // 0x663c007  lea rax,[rbx+0x100]
    // 0x663c00e  mov [rbp-0x30],rax
    // 0x663c012  mov rax,[rbx+0x260]
    // 0x663c019  mov [rbp-0x28],rax
    // 0x663c01d  mov rax,[rbx+0x28]
    // 0x663c021  mov rax,[rax+0x18]
    // 0x663c025  movq xmm0,rax
    // 0x663c02a  pshufd xmm0,xmm0,0x44
    // 0x663c02f  movdqa xmm1,[0xF2BDDE0]
    // 0x663c037  paddq xmm1,xmm0
    // 0x663c03b  paddq xmm0,[0xF2BDDF0]
    // 0x663c043  movdqu [rbp-0x10],xmm0
    // 0x663c048  movdqu [rbp-0x20],xmm1
    // 0x663c04d  lea rcx,[rax+0xE60]
    // 0x663c054  mov [rbp],rcx
    // 0x663c058  add rax,0x20
    // 0x663c05c  mov [rbp+8],rax
    // 0x663c060  movups xmm0,[rbx+0x268]
    // 0x663c067  movups [rbp+0x10],xmm0
    // 0x663c06b  mov rax,[rbx+0x20]
    // 0x663c06f  mov rax,[rax+0x3A8]
    // 0x663c076  mov [rbp+0x20],rax
    // 0x663c07a  mov eax,[rbx+0x36C]
    // 0x663c080  mov [rbp+0x28],eax
    // 0x663c083  mov rax,[rbx]
    // 0x663c086  mov rax,[rax+0x230]
    // 0x663c08d  mov rcx,rbx
    // 0x663c090  call qword ptr [0xF99FFA0]
    // 0x663c096  nop
    // 0x663c097  test al,al
    // 0x663c099  je short 0x663C0B0
    // -> if u8(ret@663c090) == 0 goto L_0x663c0b0
    // -> if u8(ret@663c090) != 0 goto L_0x663c09b
    // [open] translate statements for this block
    L_0x663bf9e:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x663c09b..0x663c0a7: basic block 2
    // 0x663c09b  mov rax,[rbx+0x358]
    // 0x663c0a2  test rax,rax
    // 0x663c0a5  je short 0x663C0B0
    // -> if *(a0+0x358) == 0 goto L_0x663c0b0
    // -> if *(a0+0x358) != 0 goto L_0x663c0a7
    // [open] translate statements for this block
    L_0x663c09b:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x663c0a7..0x663c0b0: basic block 3
    // 0x663c0a7  movzx eax,byte ptr [rax+0x6A1]
    // 0x663c0ae  jmp short 0x663C0B2
    // -> if jmp goto L_0x663c0b2
    // [open] translate statements for this block
    L_0x663c0a7:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x663c0b0..0x663c0b2: basic block 4
    // 0x663c0b0  xor eax,eax
    // -> if fallthrough goto L_0x663c0b2
    // [open] translate statements for this block
    L_0x663c0b0:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x663c0b2..0x663c0eb: basic block 5
    // 0x663c0b2  mov [rbp+0x2C],al
    // 0x663c0b5  movzx eax,byte ptr [rbx+0x370]
    // 0x663c0bc  mov [rbp+0x2D],al
    // 0x663c0bf  lea rax,[rbp+0x48]
    // 0x663c0c3  mov [rsp+0x28],rax
    // 0x663c0c8  mov [rsp+0x20],r15
    // 0x663c0cd  lea rcx,[rbp+0x68]
    // 0x663c0d1  lea rdx,[rbp-0x48]
    // 0x663c0d5  lea r8,[rbp+0x30]
    // 0x663c0d9  mov r9,rdi
    // 0x663c0dc  call 0x663C280
    // 0x663c0e1  nop
    // 0x663c0e2  cmp byte ptr [rsi+0x88],1
    // 0x663c0e9  jne short 0x663C0FE
    // -> if *u8(a1+0x88) != 0x1 goto L_0x663c0fe
    // -> if *u8(a1+0x88) == 0x1 goto L_0x663c0eb
    // [open] translate statements for this block
    L_0x663c0b2:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x663c0eb..0x663c0f4: basic block 6
    // 0x663c0eb  mov rax,[rbp+0x70]
    // 0x663c0ef  test rax,rax
    // 0x663c0f2  je short 0x663C11B
    // -> if ? == 0 goto L_0x663c11b
    // -> if ? != 0 goto L_0x663c0f4
    // [open] translate statements for this block
    L_0x663c0eb:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x663c0f4..0x663c0fe: basic block 7
    // 0x663c0f4  lock inc dword ptr [rax+8]
    // 0x663c0f8  mov rax,[rbp+0x70]
    // 0x663c0fc  jmp short 0x663C11D
    // -> if jmp goto L_0x663c11d
    // [open] translate statements for this block
    L_0x663c0f4:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x663c0fe..0x663c111: basic block 8
    // 0x663c0fe  lea rax,[rsi+0x78]
    // 0x663c102  xorps xmm0,xmm0
    // 0x663c105  movups [rax],xmm0
    // 0x663c108  mov rax,[rbp+0x70]
    // 0x663c10c  test rax,rax
    // 0x663c10f  je short 0x663C165
    // -> if ? == 0 goto L_0x663c165
    // -> if ? != 0 goto L_0x663c111
    // [open] translate statements for this block
    L_0x663c0fe:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x663c111..0x663c11b: basic block 9
    // 0x663c111  lock inc dword ptr [rax+8]
    // 0x663c115  mov rax,[rbp+0x70]
    // 0x663c119  jmp short 0x663C167
    // -> if jmp goto L_0x663c167
    // [open] translate statements for this block
    L_0x663c111:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x663c11b..0x663c11d: basic block 10
    // 0x663c11b  xor eax,eax
    // -> if fallthrough goto L_0x663c11d
    // [open] translate statements for this block
    L_0x663c11b:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x663c11d..0x663c138: basic block 11
    // 0x663c11d  mov rcx,[rbp+0x68]
    // 0x663c121  mov [rsi+0x78],rcx
    // 0x663c125  mov rdi,[rsi+0x80]
    // 0x663c12c  mov [rsi+0x80],rax
    // 0x663c133  test rdi,rdi
    // 0x663c136  je short 0x663C17D
    // -> if *(a1+0x80) == 0 goto L_0x663c17d
    // -> if *(a1+0x80) != 0 goto L_0x663c138
    // [open] translate statements for this block
    L_0x663c11d:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x663c138..0x663c13e: basic block 12
    // 0x663c138  lock dec dword ptr [rdi+8]
    // 0x663c13c  jne short 0x663C17D
    // -> if (Dec *u32(*(a1+0x80)+0x8)) != 0 goto L_0x663c17d
    // -> if (Dec *u32(*(a1+0x80)+0x8)) == 0 goto L_0x663c13e
    // [open] translate statements for this block
    L_0x663c138:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x663c13e..0x663c153: basic block 13
    // 0x663c13e  mov rax,[rdi]
    // 0x663c141  mov rax,[rax]
    // 0x663c144  mov rcx,rdi
    // 0x663c147  call qword ptr [0xF99FFA0]
    // 0x663c14d  lock dec dword ptr [rdi+0xC]
    // 0x663c151  jne short 0x663C17D
    // -> if (Dec *u32(*(a1+0x80)+0xC)) != 0 goto L_0x663c17d
    // -> if (Dec *u32(*(a1+0x80)+0xC)) == 0 goto L_0x663c153
    // [open] translate statements for this block
    L_0x663c13e:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x663c153..0x663c165: basic block 14
    // 0x663c153  mov rax,[rdi]
    // 0x663c156  mov rax,[rax+8]
    // 0x663c15a  mov rcx,rdi
    // 0x663c15d  call qword ptr [0xF99FFA0]
    // 0x663c163  jmp short 0x663C17D
    // -> if jmp goto L_0x663c17d
    // [open] translate statements for this block
    L_0x663c153:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x663c165..0x663c167: basic block 15
    // 0x663c165  xor eax,eax
    // -> if fallthrough goto L_0x663c167
    // [open] translate statements for this block
    L_0x663c165:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x663c167..0x663c17d: basic block 16
    // 0x663c167  mov rcx,[rbp+0x68]
    // 0x663c16b  mov [rsi+0x78],rcx
    // 0x663c16f  mov [rsi+0x80],rax
    // 0x663c176  mov byte ptr [rsi+0x88],1
    // -> if fallthrough goto L_0x663c17d
    // [open] translate statements for this block
    L_0x663c167:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x663c17d..0x663c186: basic block 17
    // 0x663c17d  mov rsi,[rbp+0x70]
    // 0x663c181  test rsi,rsi
    // 0x663c184  je short 0x663C1B1
    // -> if ? == 0 goto L_0x663c1b1
    // -> if ? != 0 goto L_0x663c186
    // [open] translate statements for this block
    L_0x663c17d:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x663c186..0x663c18c: basic block 18
    // 0x663c186  lock dec dword ptr [rsi+8]
    // 0x663c18a  jne short 0x663C1B1
    // -> if (Dec ?) != 0 goto L_0x663c1b1
    // -> if (Dec ?) == 0 goto L_0x663c18c
    // [open] translate statements for this block
    L_0x663c186:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x663c18c..0x663c1a1: basic block 19
    // 0x663c18c  mov rax,[rsi]
    // 0x663c18f  mov rax,[rax]
    // 0x663c192  mov rcx,rsi
    // 0x663c195  call qword ptr [0xF99FFA0]
    // 0x663c19b  lock dec dword ptr [rsi+0xC]
    // 0x663c19f  jne short 0x663C1B1
    // -> if (Dec ?) != 0 goto L_0x663c1b1
    // -> if (Dec ?) == 0 goto L_0x663c1a1
    // [open] translate statements for this block
    L_0x663c18c:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x663c1a1..0x663c1b1: basic block 20
    // 0x663c1a1  mov rax,[rsi]
    // 0x663c1a4  mov rax,[rax+8]
    // 0x663c1a8  mov rcx,rsi
    // 0x663c1ab  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x663c1b1
    // [open] translate statements for this block
    L_0x663c1a1:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x663c1b1..0x663c1bb: basic block 21
    // 0x663c1b1  mov rax,[rbp+0x60]
    // 0x663c1b5  cmp rax,0x10
    // 0x663c1b9  jb short 0x663C1FD
    // -> if ? <u 0x10 goto L_0x663c1fd
    // -> if ? >=u 0x10 goto L_0x663c1bb
    // [open] translate statements for this block
    L_0x663c1b1:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x663c1bb..0x663c1cc: basic block 22
    // 0x663c1bb  mov rcx,[rbp+0x48]
    // 0x663c1bf  lea rdx,[rax+1]
    // 0x663c1c3  cmp rdx,0x1000
    // 0x663c1ca  jb short 0x663C1E7
    // -> if ? <u 0x1000 goto L_0x663c1e7
    // -> if ? >=u 0x1000 goto L_0x663c1cc
    // [open] translate statements for this block
    L_0x663c1bb:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x663c1cc..0x663c1dd: basic block 23
    // 0x663c1cc  mov r8,[rcx-8]
    // 0x663c1d0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x663c1d4  sub rcx,r8
    // 0x663c1d7  cmp rcx,0x20
    // 0x663c1db  jae short 0x663C224
    // -> if ? >=u 0x20 goto L_0x663c224
    // -> if ? <u 0x20 goto L_0x663c1dd
    // [open] translate statements for this block
    L_0x663c1cc:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x663c1dd..0x663c1e7: basic block 24
    // 0x663c1dd  add rax,0x28
    // 0x663c1e1  mov rdx,rax
    // 0x663c1e4  mov rcx,r8
    // -> if fallthrough goto L_0x663c1e7
    // [open] translate statements for this block
    L_0x663c1dd:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x663c1e7..0x663c1fd: basic block 25
    // 0x663c1e7  add rsp,0x100
    // 0x663c1ee  pop rbx
    // 0x663c1ef  pop rdi
    // 0x663c1f0  pop rsi
    // 0x663c1f1  pop r12
    // 0x663c1f3  pop r14
    // 0x663c1f5  pop r15
    // 0x663c1f7  pop rbp
    // 0x663c1f8  jmp 0xE935700
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x663c1e7:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x663c1fd..0x663c20f: basic block 26
    // 0x663c1fd  add rsp,0x100
    // 0x663c204  pop rbx
    // 0x663c205  pop rdi
    // 0x663c206  pop rsi
    // 0x663c207  pop r12
    // 0x663c209  pop r14
    // 0x663c20b  pop r15
    // 0x663c20d  pop rbp
    // 0x663c20e  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x663c1fd:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x663c20f..0x663c224: basic block 27
    // 0x663c20f  mov ecx,0x20
    // 0x663c214  mov r12,rax
    // 0x663c217  call 0x9BC830
    // 0x663c21c  mov rax,r12
    // 0x663c21f  jmp 0x663BF9E
    // -> if jmp goto L_0x663bf9e
    // [open] translate statements for this block
    L_0x663c20f:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x663c224..0x663c23e: basic block 28
    // 0x663c224  mov qword ptr [rsp+0x20],0
    // 0x663c22d  xor ecx,ecx
    // 0x663c22f  xor edx,edx
    // 0x663c231  xor r8d,r8d
    // 0x663c234  xor r9d,r9d
    // 0x663c237  call qword ptr [0xF9A8C78]
    // 0x663c23d  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x663c224:;
    __debugbreak(); // [open] NOT LIFTED block 28

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
