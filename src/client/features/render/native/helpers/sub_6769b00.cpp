// LIFT 0x6769b00 size 0x34f 1.26.62.01 sub_6769b00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6769b00.h"


namespace native::helpers {

LIFT_FN(sub_6769b00, "sub_6769b00", 0x6769b00, sub_6769b00, nullptr);

// Verbatim call instructions from the disassembly of [0x6769b00, 0x6769e4f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6769c22  call 0xE869FF0
0x6769e48  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0x6769b00, 0x6769e4f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6769b00(void* self) {
    // 0x6769b00..0x6769b6e: basic block 0
    // 0x6769b00  push rbp
    // 0x6769b01  push r14
    // 0x6769b03  push rsi
    // 0x6769b04  push rdi
    // 0x6769b05  push rbx
    // 0x6769b06  sub rsp,0xF0
    // 0x6769b0d  lea rbp,[rsp+0x80]
    // 0x6769b15  movaps [rbp+0x60],xmm12
    // 0x6769b1a  movaps [rbp+0x50],xmm11
    // 0x6769b1f  movaps [rbp+0x40],xmm10
    // 0x6769b24  movaps [rbp+0x30],xmm9
    // 0x6769b29  movaps [rbp+0x20],xmm8
    // 0x6769b2e  movaps [rbp+0x10],xmm7
    // 0x6769b32  movaps [rbp],xmm6
    // 0x6769b36  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x6769b3e  mov rsi,rdx
    // 0x6769b41  mov rax,[rcx+8]
    // 0x6769b45  mov rbx,[rcx+0x10]
    // 0x6769b49  mov r9,[rax]
    // 0x6769b4c  movzx edx,word ptr [r9+0x178]
    // 0x6769b54  movzx r8d,word ptr [r9+0x1CC]
    // 0x6769b5c  mov rax,[rcx+0x18]
    // 0x6769b60  movzx r14d,byte ptr [r9+0x98]
    // 0x6769b68  cmp r14b,0xFF
    // 0x6769b6c  je short 0x6769B81
    // -> if u8(*u8(*(*(a0+0x8))+0x98)) == 0xFF goto L_0x6769b81
    // -> if u8(*u8(*(*(a0+0x8))+0x98)) != 0xFF goto L_0x6769b6e
    // [open] translate statements for this block
    L_0x6769b00:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x6769b6e..0x6769b81: basic block 1
    // 0x6769b6e  movups xmm6,[r9+0x80]
    // 0x6769b76  movsd xmm7,[r9+0x90]
    // 0x6769b7f  jmp short 0x6769B81
    // -> if jmp goto L_0x6769b81
    // [open] translate statements for this block
    L_0x6769b6e:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x6769b81..0x6769c4e: basic block 2
    // 0x6769b81  movups xmm8,[r9+0x9C]
    // 0x6769b89  movups xmm9,[r9]
    // 0x6769b8d  movaps [rbp-0x50],xmm9
    // 0x6769b92  movups xmm10,[r9+0x10]
    // 0x6769b97  movaps [rbp-0x40],xmm10
    // 0x6769b9c  movups xmm11,[r9+0x20]
    // 0x6769ba1  movaps [rbp-0x30],xmm11
    // 0x6769ba6  movups xmm12,[r9+0x30]
    // 0x6769bab  movaps [rbp-0x20],xmm12
    // 0x6769bb0  mov byte ptr [rbp-0x10],0
    // 0x6769bb4  mov rdi,[rcx]
    // 0x6769bb7  mov [rsi],dx
    // 0x6769bba  mov [rsi+6],r8w
    // 0x6769bbf  movups xmm0,[rax]
    // 0x6769bc2  movups [rsi+8],xmm0
    // 0x6769bc6  mov ecx,[rax+0x10]
    // 0x6769bc9  mov [rsi+0x18],ecx
    // 0x6769bcc  movzx ecx,byte ptr [rax+0x14]
    // 0x6769bd0  mov [rsi+0x1C],cl
    // 0x6769bd3  movss xmm0,[rax+0x18]
    // 0x6769bd8  movss [rsi+0x20],xmm0
    // 0x6769bdd  movss xmm0,[rax+0x1C]
    // 0x6769be2  movss [rsi+0x24],xmm0
    // 0x6769be7  movss xmm0,[rax+0x20]
    // 0x6769bec  movss [rsi+0x28],xmm0
    // 0x6769bf1  movss xmm0,[rax+0x24]
    // 0x6769bf6  movss [rsi+0x2C],xmm0
    // 0x6769bfb  movups xmm0,[rax+0x28]
    // 0x6769bff  movups xmm1,[rax+0x38]
    // 0x6769c03  movups xmm2,[rax+0x47]
    // 0x6769c07  movups [rsi+0x30],xmm0
    // 0x6769c0b  movups [rsi+0x40],xmm1
    // 0x6769c0f  movups [rsi+0x4F],xmm2
    // 0x6769c13  mov rax,[rbx]
    // 0x6769c16  mov [rsi+0x60],rax
    // 0x6769c1a  lea rcx,[rsi+0x68]
    // 0x6769c1e  lea rdx,[rbx+8]
    // 0x6769c22  call 0xE869FF0
    // 0x6769c27  nop
    // 0x6769c28  mov rax,[rbx+0x80]
    // 0x6769c2f  mov [rsi+0xE0],rax
    // 0x6769c36  mov qword ptr [rbx+0x80],0
    // 0x6769c41  mov byte ptr [rsi+0x100],0xFF
    // 0x6769c48  cmp r14b,0xFF
    // 0x6769c4c  je short 0x6769C63
    // -> if u8(*u8(*(*(a0+0x8))+0x98)) == 0xFF goto L_0x6769c63
    // -> if u8(*u8(*(*(a0+0x8))+0x98)) != 0xFF goto L_0x6769c4e
    // [open] translate statements for this block
    L_0x6769b81:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x6769c4e..0x6769c63: basic block 3
    // 0x6769c4e  movups [rsi+0xE8],xmm6
    // 0x6769c55  movlps [rsi+0xF8],xmm7
    // 0x6769c5c  mov byte ptr [rsi+0x100],0
    // -> if fallthrough goto L_0x6769c63
    // [open] translate statements for this block
    L_0x6769c4e:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x6769c63..0x6769cd6: basic block 4
    // 0x6769c63  movups [rsi+0x104],xmm8
    // 0x6769c6b  movups [rsi+0x118],xmm9
    // 0x6769c73  movups [rsi+0x128],xmm10
    // 0x6769c7b  movups [rsi+0x138],xmm11
    // 0x6769c83  movups [rsi+0x148],xmm12
    // 0x6769c8b  mov byte ptr [rsi+0x158],0
    // 0x6769c92  movups xmm0,[rdi]
    // 0x6769c95  mov qword ptr [rdi+8],0
    // 0x6769c9d  movups [rsi+0x160],xmm0
    // 0x6769ca4  movups xmm0,[rdi+0x10]
    // 0x6769ca8  xorps xmm1,xmm1
    // 0x6769cab  movups [rdi+0x10],xmm1
    // 0x6769caf  movups [rsi+0x170],xmm0
    // 0x6769cb6  mov rax,[rdi+0x20]
    // 0x6769cba  mov [rsi+0x180],rax
    // 0x6769cc1  mov byte ptr [rsi+0x198],0xFF
    // 0x6769cc8  movzx eax,byte ptr [rdi+0x38]
    // 0x6769ccc  cmp rax,3
    // 0x6769cd0  ja 0x6769DCE
    // -> if *u8(*(a0)+0x38) >u 0x3 goto L_0x6769dce
    // -> if *u8(*(a0)+0x38) <=u 0x3 goto L_0x6769cd6
    // [open] translate statements for this block
    L_0x6769c63:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x6769cd6..0x6769cf2: basic block 5
    // 0x6769cd6  lea rcx,[rsi+0x188]
    // 0x6769cdd  lea rdx,[rdi+0x28]
    // 0x6769ce1  lea r8,[0xF2BFE84]
    // 0x6769ce8  movsxd r9,[r8+rax*4]
    // 0x6769cec  add r9,r8
    // 0x6769cef  jmp r9
    // -> if switch@6769cef index in [1] goto L_0x6769cf2
    // -> if switch@6769cef index in [2] goto L_0x6769cfa
    // -> if switch@6769cef index in [0] goto L_0x6769d00
    // -> if switch@6769cef index in [3] goto L_0x6769d21
    // [open] translate statements for this block
    L_0x6769cd6:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x6769cf2..0x6769cfa: basic block 6
    // 0x6769cf2  mov rdx,[rdx]
    // 0x6769cf5  mov [rcx],rdx
    // 0x6769cf8  jmp short 0x6769D00
    // -> if jmp goto L_0x6769d00
    // [open] translate statements for this block
    L_0x6769cf2:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x6769cfa..0x6769d00: basic block 7
    // 0x6769cfa  movups xmm0,[rdx]
    // 0x6769cfd  movups [rcx],xmm0
    // -> if fallthrough goto L_0x6769d00
    // [open] translate statements for this block
    L_0x6769cfa:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x6769d00..0x6769d06: basic block 8
    // 0x6769d00  mov [rsi+0x198],al
    // -> if fallthrough goto L_0x6769d06
    // [open] translate statements for this block
    L_0x6769d00:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x6769d06..0x6769d21: basic block 9
    // 0x6769d06  movups xmm0,[rdi+0x40]
    // 0x6769d0a  movups [rsi+0x1A0],xmm0
    // 0x6769d11  mov rax,[rdi+0x50]
    // 0x6769d15  mov [rsi+0x1B0],rax
    // 0x6769d1c  jmp 0x6769DE4
    // -> if jmp goto L_0x6769de4
    // [open] translate statements for this block
    L_0x6769d06:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x6769d21..0x6769d34: basic block 10
    // 0x6769d21  xorps xmm0,xmm0
    // 0x6769d24  movups [rcx],xmm0
    // 0x6769d27  mov rax,[rdi+0x30]
    // 0x6769d2b  test rax,rax
    // 0x6769d2e  je 0x6769E13
    // -> if *(*(a0)+0x30) == 0 goto L_0x6769e13
    // -> if *(*(a0)+0x30) != 0 goto L_0x6769d34
    // [open] translate statements for this block
    L_0x6769d21:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x6769d34..0x6769d66: basic block 11
    // 0x6769d34  lock inc dword ptr [rax+8]
    // 0x6769d38  cmp byte ptr [rbp-0x10],1
    // 0x6769d3c  movups xmm0,[rdi+0x28]
    // 0x6769d40  movups [rsi+0x188],xmm0
    // 0x6769d47  mov byte ptr [rsi+0x198],3
    // 0x6769d4e  movups xmm0,[rdi+0x40]
    // 0x6769d52  movups [rsi+0x1A0],xmm0
    // 0x6769d59  mov rax,[rdi+0x50]
    // 0x6769d5d  mov [rsi+0x1B0],rax
    // 0x6769d64  jne short 0x6769DE4
    // -> if 0x0 != 0x1 goto L_0x6769de4
    // -> if 0x0 == 0x1 goto L_0x6769d66
    // [open] translate statements for this block
    L_0x6769d34:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x6769d66..0x6769d6f: basic block 12
    // 0x6769d66  mov rcx,[rbp-0x50]
    // 0x6769d6a  test rcx,rcx
    // 0x6769d6d  je short 0x6769DE4
    // -> if ? == 0 goto L_0x6769de4
    // -> if ? != 0 goto L_0x6769d6f
    // [open] translate statements for this block
    L_0x6769d66:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x6769d6f..0x6769d7f: basic block 13
    // 0x6769d6f  mov rdx,[rbp-0x40]
    // 0x6769d73  sub rdx,rcx
    // 0x6769d76  cmp rdx,0x1000
    // 0x6769d7d  jb short 0x6769D9B
    // -> if ? <u 0x1000 goto L_0x6769d9b
    // -> if ? >=u 0x1000 goto L_0x6769d7f
    // [open] translate statements for this block
    L_0x6769d6f:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x6769d7f..0x6769d94: basic block 14
    // 0x6769d7f  mov rax,[rcx-8]
    // 0x6769d83  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x6769d87  sub rcx,rax
    // 0x6769d8a  cmp rcx,0x20
    // 0x6769d8e  jae 0x6769E35
    // -> if ? >=u 0x20 goto L_0x6769e35
    // -> if ? <u 0x20 goto L_0x6769d94
    // [open] translate statements for this block
    L_0x6769d7f:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x6769d94..0x6769d9b: basic block 15
    // 0x6769d94  or rdx,0x27
    // 0x6769d98  mov rcx,rax
    // -> if fallthrough goto L_0x6769d9b
    // [open] translate statements for this block
    L_0x6769d94:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x6769d9b..0x6769dce: basic block 16
    // 0x6769d9b  movaps xmm6,[rbp]
    // 0x6769d9f  movaps xmm7,[rbp+0x10]
    // 0x6769da3  movaps xmm8,[rbp+0x20]
    // 0x6769da8  movaps xmm9,[rbp+0x30]
    // 0x6769dad  movaps xmm10,[rbp+0x40]
    // 0x6769db2  movaps xmm11,[rbp+0x50]
    // 0x6769db7  movaps xmm12,[rbp+0x60]
    // 0x6769dbc  add rsp,0xF0
    // 0x6769dc3  pop rbx
    // 0x6769dc4  pop rdi
    // 0x6769dc5  pop rsi
    // 0x6769dc6  pop r14
    // 0x6769dc8  pop rbp
    // 0x6769dc9  jmp 0xE935700
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x6769d9b:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x6769dce..0x6769de4: basic block 17
    // 0x6769dce  mov rax,[rdi+0x50]
    // 0x6769dd2  mov [rsi+0x1B0],rax
    // 0x6769dd9  movups xmm0,[rdi+0x40]
    // 0x6769ddd  movups [rsi+0x1A0],xmm0
    // -> if fallthrough goto L_0x6769de4
    // [open] translate statements for this block
    L_0x6769dce:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x6769de4..0x6769e13: basic block 18
    // 0x6769de4  movaps xmm6,[rbp]
    // 0x6769de8  movaps xmm7,[rbp+0x10]
    // 0x6769dec  movaps xmm8,[rbp+0x20]
    // 0x6769df1  movaps xmm9,[rbp+0x30]
    // 0x6769df6  movaps xmm10,[rbp+0x40]
    // 0x6769dfb  movaps xmm11,[rbp+0x50]
    // 0x6769e00  movaps xmm12,[rbp+0x60]
    // 0x6769e05  add rsp,0xF0
    // 0x6769e0c  pop rbx
    // 0x6769e0d  pop rdi
    // 0x6769e0e  pop rsi
    // 0x6769e0f  pop r14
    // 0x6769e11  pop rbp
    // 0x6769e12  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x6769de4:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x6769e13..0x6769e35: basic block 19
    // 0x6769e13  mov rax,[rdi+0x28]
    // 0x6769e17  mov [rsi+0x188],rax
    // 0x6769e1e  mov qword ptr [rsi+0x190],0
    // 0x6769e29  mov byte ptr [rsi+0x198],3
    // 0x6769e30  jmp 0x6769D06
    // -> if jmp goto L_0x6769d06
    // [open] translate statements for this block
    L_0x6769e13:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x6769e35..0x6769e4f: basic block 20
    // 0x6769e35  mov qword ptr [rsp+0x20],0
    // 0x6769e3e  xor ecx,ecx
    // 0x6769e40  xor edx,edx
    // 0x6769e42  xor r8d,r8d
    // 0x6769e45  xor r9d,r9d
    // 0x6769e48  call qword ptr [0xF9A8C78]
    // 0x6769e4e  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x6769e35:;
    __debugbreak(); // [open] NOT LIFTED block 20

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
