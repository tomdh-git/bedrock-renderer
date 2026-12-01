// LIFT 0xa78940 size 0x540 1.26.62.01 sub_a78940
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_a78940.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_a78940, "sub_a78940", 0xa78940, sub_a78940, nullptr);

// Verbatim call instructions from the disassembly of [0xa78940, 0xa78e80) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xa78992  call 0xA78FC0
0xa789f0  call qword ptr [0xF99FFA0]
0xa78a06  call qword ptr [0xF99FFA0]
0xa78a2a  call 0xE943178
0xa78a47  call 0xA78FC0
0xa78a83  call 0xA79120
0xa78ae1  call 0xE94319C
0xa78ae9  call 0xE943170
0xa78afb  call 0xA79120
0xa78c99  call 0xA79330
0xa78cb4  call 0xA79700
0xa78d28  call qword ptr [0xF99FFA0]
0xa78d3e  call qword ptr [0xF99FFA0]
0xa78d48  call 0xE94319C
0xa78dd6  call qword ptr [0xF99FFA0]
0xa78dec  call qword ptr [0xF99FFA0]
0xa78e0a  call qword ptr [0xF99FFA0]
0xa78e20  call qword ptr [0xF99FFA0]
0xa78e44  call qword ptr [0xF99FFA0]
0xa78e5a  call qword ptr [0xF99FFA0]
0xa78e64  call 0xE943194
#endif

// Ranges: every instruction of [0xa78940, 0xa78e80) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_a78940(void* self) {
    // 0xa78940..0xa7897d: basic block 0
    // 0xa78940  push rbp
    // 0xa78941  push r15
    // 0xa78943  push r14
    // 0xa78945  push r13
    // 0xa78947  push r12
    // 0xa78949  push rsi
    // 0xa7894a  push rdi
    // 0xa7894b  push rbx
    // 0xa7894c  sub rsp,0xD8
    // 0xa78953  lea rbp,[rsp+0x80]
    // 0xa7895b  mov qword ptr [rbp+0x50],0xFFFFFFFFFFFFFFFE
    // 0xa78963  mov rdi,r9
    // 0xa78966  mov rbx,r8
    // 0xa78969  mov rsi,rdx
    // 0xa7896c  mov r15,rcx
    // 0xa7896f  mov eax,[rcx+0x90]
    // 0xa78975  test eax,eax
    // 0xa78977  jne 0xA78A1F
    // -> if *u32(a0+0x90) != 0 goto L_0xa78a1f
    // -> if *u32(a0+0x90) == 0 goto L_0xa7897d
    // [open] translate statements for this block
    L_0xa78940:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0xa7897d..0xa7899e: basic block 1
    // 0xa7897d  lock inc qword ptr [r15+8]
    // 0xa78982  mov rdx,rbp
    // 0xa78985  mov [rbp+0x48],r15
    // 0xa78989  mov rcx,r15
    // 0xa7898c  mov r8,rbx
    // 0xa7898f  mov r9,rdi
    // 0xa78992  call 0xA78FC0
    // 0xa78997  nop
    // 0xa78998  cmp byte ptr [rbp+0x30],1
    // 0xa7899c  jne short 0xA78A16
    // -> if ? != 0x1 goto L_0xa78a16
    // -> if ? == 0x1 goto L_0xa7899e
    // [open] translate statements for this block
    L_0xa7897d:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0xa7899e..0xa789b5: basic block 2
    // 0xa7899e  xorps xmm0,xmm0
    // 0xa789a1  movups [rsi],xmm0
    // 0xa789a4  mov rax,[rbp+8]
    // 0xa789a8  test rax,rax
    // 0xa789ab  mov rbx,[rbp+0x48]
    // 0xa789af  je 0xA78D52
    // -> if ? == 0 goto L_0xa78d52
    // -> if ? != 0 goto L_0xa789b5
    // [open] translate statements for this block
    L_0xa7899e:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0xa789b5..0xa789e1: basic block 3
    // 0xa789b5  lock inc dword ptr [rax+8]
    // 0xa789b9  mov rdi,[rbp+8]
    // 0xa789bd  movaps xmm0,[rbp]
    // 0xa789c1  test rdi,rdi
    // 0xa789c4  setne al
    // 0xa789c7  and al,[rbp+0x30]
    // 0xa789ca  movups [rsi],xmm0
    // 0xa789cd  movaps xmm0,[rbp+0x10]
    // 0xa789d1  movaps xmm1,[rbp+0x20]
    // 0xa789d5  movups [rsi+0x10],xmm0
    // 0xa789d9  movups [rsi+0x20],xmm1
    // 0xa789dd  cmp al,1
    // 0xa789df  jne short 0xA78A0C
    // -> if ? != 0x1 goto L_0xa78a0c
    // -> if ? == 0x1 goto L_0xa789e1
    // [open] translate statements for this block
    L_0xa789b5:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0xa789e1..0xa789e7: basic block 4
    // 0xa789e1  lock dec dword ptr [rdi+8]
    // 0xa789e5  jne short 0xA78A0C
    // -> if (Dec ?) != 0 goto L_0xa78a0c
    // -> if (Dec ?) == 0 goto L_0xa789e7
    // [open] translate statements for this block
    L_0xa789e1:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0xa789e7..0xa789fc: basic block 5
    // 0xa789e7  mov rax,[rdi]
    // 0xa789ea  mov rax,[rax]
    // 0xa789ed  mov rcx,rdi
    // 0xa789f0  call qword ptr [0xF99FFA0]
    // 0xa789f6  lock dec dword ptr [rdi+0xC]
    // 0xa789fa  jne short 0xA78A0C
    // -> if (Dec ?) != 0 goto L_0xa78a0c
    // -> if (Dec ?) == 0 goto L_0xa789fc
    // [open] translate statements for this block
    L_0xa789e7:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0xa789fc..0xa78a0c: basic block 6
    // 0xa789fc  mov rax,[rdi]
    // 0xa789ff  mov rax,[rax+8]
    // 0xa78a03  mov rcx,rdi
    // 0xa78a06  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa78a0c
    // [open] translate statements for this block
    L_0xa789fc:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0xa78a0c..0xa78a16: basic block 7
    // 0xa78a0c  lock dec qword ptr [rbx+8]
    // 0xa78a11  jmp 0xA78E69
    // -> if jmp goto L_0xa78e69
    // [open] translate statements for this block
    L_0xa78a0c:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0xa78a16..0xa78a1f: basic block 8
    // 0xa78a16  mov r15,[rbp+0x48]
    // 0xa78a1a  lock dec qword ptr [r15+8]
    // -> if fallthrough goto L_0xa78a1f
    // [open] translate statements for this block
    L_0xa78a16:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0xa78a1f..0xa78a3b: basic block 9
    // 0xa78a1f  lea rcx,[r15+0x88]
    // 0xa78a26  mov [rbp+0x40],rcx
    // 0xa78a2a  call 0xE943178
    // 0xa78a2f  mov eax,[r15+0x90]
    // 0xa78a36  cmp eax,1
    // 0xa78a39  jne short 0xA78A77
    // -> if ? != 0x1 goto L_0xa78a77
    // -> if ? == 0x1 goto L_0xa78a3b
    // [open] translate statements for this block
    L_0xa78a1f:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0xa78a3b..0xa78a53: basic block 10
    // 0xa78a3b  mov rdx,rbp
    // 0xa78a3e  mov rcx,r15
    // 0xa78a41  mov r8,rbx
    // 0xa78a44  mov r9,rdi
    // 0xa78a47  call 0xA78FC0
    // 0xa78a4c  nop
    // 0xa78a4d  cmp byte ptr [rbp+0x30],1
    // 0xa78a51  jne short 0xA78A77
    // -> if ? != 0x1 goto L_0xa78a77
    // -> if ? == 0x1 goto L_0xa78a53
    // [open] translate statements for this block
    L_0xa78a3b:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0xa78a53..0xa78a66: basic block 11
    // 0xa78a53  xorps xmm0,xmm0
    // 0xa78a56  movups [rsi],xmm0
    // 0xa78a59  mov rax,[rbp+8]
    // 0xa78a5d  test rax,rax
    // 0xa78a60  je 0xA78CED
    // -> if ? == 0 goto L_0xa78ced
    // -> if ? != 0 goto L_0xa78a66
    // [open] translate statements for this block
    L_0xa78a53:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0xa78a66..0xa78a77: basic block 12
    // 0xa78a66  lock inc dword ptr [rax+8]
    // 0xa78a6a  mov rdi,[rbp+8]
    // 0xa78a6e  movzx eax,byte ptr [rbp+0x30]
    // 0xa78a72  jmp 0xA78CF1
    // -> if jmp goto L_0xa78cf1
    // [open] translate statements for this block
    L_0xa78a66:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0xa78a77..0xa78a8f: basic block 13
    // 0xa78a77  mov rdx,rbp
    // 0xa78a7a  mov rcx,r15
    // 0xa78a7d  mov r8,rbx
    // 0xa78a80  mov r9,rdi
    // 0xa78a83  call 0xA79120
    // 0xa78a88  nop
    // 0xa78a89  cmp byte ptr [rbp+0x30],1
    // 0xa78a8d  jne short 0xA78AD7
    // -> if ? != 0x1 goto L_0xa78ad7
    // -> if ? == 0x1 goto L_0xa78a8f
    // [open] translate statements for this block
    L_0xa78a77:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0xa78a8f..0xa78aa2: basic block 14
    // 0xa78a8f  xorps xmm0,xmm0
    // 0xa78a92  movups [rsi],xmm0
    // 0xa78a95  mov rax,[rbp+8]
    // 0xa78a99  test rax,rax
    // 0xa78a9c  je 0xA78C6A
    // -> if ? == 0 goto L_0xa78c6a
    // -> if ? != 0 goto L_0xa78aa2
    // [open] translate statements for this block
    L_0xa78a8f:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0xa78aa2..0xa78ad2: basic block 15
    // 0xa78aa2  lock inc dword ptr [rax+8]
    // 0xa78aa6  mov rdi,[rbp+8]
    // 0xa78aaa  movaps xmm0,[rbp]
    // 0xa78aae  test rdi,rdi
    // 0xa78ab1  setne al
    // 0xa78ab4  and al,[rbp+0x30]
    // 0xa78ab7  movups [rsi],xmm0
    // 0xa78aba  movaps xmm0,[rbp+0x10]
    // 0xa78abe  movaps xmm1,[rbp+0x20]
    // 0xa78ac2  movups [rsi+0x10],xmm0
    // 0xa78ac6  movups [rsi+0x20],xmm1
    // 0xa78aca  cmp al,1
    // 0xa78acc  je 0xA78D19
    // -> if ? == 0x1 goto L_0xa78d19
    // -> if ? != 0x1 goto L_0xa78ad2
    // [open] translate statements for this block
    L_0xa78aa2:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0xa78ad2..0xa78ad7: basic block 16
    // 0xa78ad2  jmp 0xA78D44
    // -> if jmp goto L_0xa78d44
    // [open] translate statements for this block
    L_0xa78ad2:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0xa78ad7..0xa78b07: basic block 17
    // 0xa78ad7  lea r14,[r15+0x88]
    // 0xa78ade  mov rcx,r14
    // 0xa78ae1  call 0xE94319C
    // 0xa78ae6  mov rcx,r14
    // 0xa78ae9  call 0xE943170
    // 0xa78aee  nop
    // 0xa78aef  mov rdx,rbp
    // 0xa78af2  mov rcx,r15
    // 0xa78af5  mov r8,rbx
    // 0xa78af8  mov r9,rdi
    // 0xa78afb  call 0xA79120
    // 0xa78b00  nop
    // 0xa78b01  cmp byte ptr [rbp+0x30],1
    // 0xa78b05  jne short 0xA78B27
    // -> if ? != 0x1 goto L_0xa78b27
    // -> if ? == 0x1 goto L_0xa78b07
    // [open] translate statements for this block
    L_0xa78ad7:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0xa78b07..0xa78b1a: basic block 18
    // 0xa78b07  xorps xmm0,xmm0
    // 0xa78b0a  movups [rsi],xmm0
    // 0xa78b0d  mov rax,[rbp+8]
    // 0xa78b11  test rax,rax
    // 0xa78b14  je 0xA78D7B
    // -> if ? == 0 goto L_0xa78d7b
    // -> if ? != 0 goto L_0xa78b1a
    // [open] translate statements for this block
    L_0xa78b07:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0xa78b1a..0xa78b27: basic block 19
    // 0xa78b1a  lock inc dword ptr [rax+8]
    // 0xa78b1e  mov rax,[rbp+8]
    // 0xa78b22  jmp 0xA78D7D
    // -> if jmp goto L_0xa78d7d
    // [open] translate statements for this block
    L_0xa78b1a:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0xa78b27..0xa78b46: basic block 20
    // 0xa78b27  mov r8,[r15+0x10]
    // 0xa78b2b  mov rax,[r15+0x28]
    // 0xa78b2f  mov r9,[r15+0x30]
    // 0xa78b33  mov rdx,r9
    // 0xa78b36  sub rdx,rax
    // 0xa78b39  sar rdx,3
    // 0xa78b3d  test rdx,rdx
    // 0xa78b40  jle 0xA78C60
    // -> if ? <=s 0 goto L_0xa78c60
    // -> if ? >s 0 goto L_0xa78b46
    // [open] translate statements for this block
    L_0xa78b27:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0xa78b46..0xa78b56: basic block 21
    // 0xa78b46  mov r10,[r15+0x40]
    // 0xa78b4a  mov rcx,[r15+0x48]
    // 0xa78b4e  mov [rbp-0x28],rcx
    // 0xa78b52  mov [rbp+0x48],r15
    // -> if fallthrough goto L_0xa78b56
    // [open] translate statements for this block
    L_0xa78b46:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0xa78b56..0xa78b5e: basic block 22
    // 0xa78b56  add r8,r8
    // 0xa78b59  cmp r8,rbx
    // 0xa78b5c  jb short 0xA78B56
    // -> if ? <u a2 goto L_0xa78b56
    // -> if ? >=u a2 goto L_0xa78b5e
    // [open] translate statements for this block
    L_0xa78b56:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0xa78b5e..0xa78b69: basic block 23
    // 0xa78b5e  mov r14,rdx
    // 0xa78b61  mov r11,rax
    // 0xa78b64  mov r12,rdx
    // 0xa78b67  jmp short 0xA78B89
    // -> if jmp goto L_0xa78b89
    // [open] translate statements for this block
    L_0xa78b5e:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0xa78b69..0xa78b70: basic block 24
    // 0xa78b69  nop [rax]
    // -> if fallthrough goto L_0xa78b70
    // [open] translate statements for this block
    L_0xa78b69:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0xa78b70..0xa78b7d: basic block 25
    // 0xa78b70  add r15,8
    // 0xa78b74  not r12
    // 0xa78b77  add r12,r14
    // 0xa78b7a  mov r11,r15
    // -> if fallthrough goto L_0xa78b7d
    // [open] translate statements for this block
    L_0xa78b70:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0xa78b7d..0xa78b89: basic block 26
    // 0xa78b7d  mov r14,r12
    // 0xa78b80  test r12,r12
    // 0xa78b83  jle 0xA78C8E
    // -> if ? <=s 0 goto L_0xa78c8e
    // -> if ? >s 0 goto L_0xa78b89
    // [open] translate statements for this block
    L_0xa78b7d:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0xa78b89..0xa78b99: basic block 27
    // 0xa78b89  shr r12,1
    // 0xa78b8c  lea r15,[r11+r12*8]
    // 0xa78b90  mov r13,[r11+r12*8]
    // 0xa78b94  cmp r13,r8
    // 0xa78b97  jb short 0xA78B70
    // -> if ? <u ? goto L_0xa78b70
    // -> if ? >=u ? goto L_0xa78b99
    // [open] translate statements for this block
    L_0xa78b89:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0xa78b99..0xa78b9b: basic block 28
    // 0xa78b99  ja short 0xA78B7D
    // -> if ? >u ? goto L_0xa78b7d
    // -> if ? <=u ? goto L_0xa78b9b
    // [open] translate statements for this block
    L_0xa78b99:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0xa78b9b..0xa78ba8: basic block 29
    // 0xa78b9b  test r12,r12
    // 0xa78b9e  mov [rbp-0x20],r9
    // 0xa78ba2  mov [rbp-0x18],r10
    // 0xa78ba6  je short 0xA78BDB
    // -> if ? == 0 goto L_0xa78bdb
    // -> if ? != 0 goto L_0xa78ba8
    // [open] translate statements for this block
    L_0xa78b9b:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0xa78ba8..0xa78bb0: basic block 30
    // 0xa78ba8  mov rcx,r12
    // 0xa78bab  nop [rax+rax]
    // -> if fallthrough goto L_0xa78bb0
    // [open] translate statements for this block
    L_0xa78ba8:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0xa78bb0..0xa78bdb: basic block 31
    // 0xa78bb0  mov r9,r11
    // 0xa78bb3  mov r10,rcx
    // 0xa78bb6  shr r10,1
    // 0xa78bb9  mov r13,r10
    // 0xa78bbc  not r13
    // 0xa78bbf  add r13,rcx
    // 0xa78bc2  cmp [r11+r10*8],r8
    // 0xa78bc6  lea r11,[r11+r10*8+8]
    // 0xa78bcb  cmovae r11,r9
    // 0xa78bcf  cmovae r13,r10
    // 0xa78bd3  mov rcx,r13
    // 0xa78bd6  test r13,r13
    // 0xa78bd9  jg short 0xA78BB0
    // -> if ? >s 0 goto L_0xa78bb0
    // -> if ? <=s 0 goto L_0xa78bdb
    // [open] translate statements for this block
    L_0xa78bb0:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0xa78bdb..0xa78bf7: basic block 32
    // 0xa78bdb  shl r12,3
    // 0xa78bdf  shl r14,3
    // 0xa78be3  sub r14,r12
    // 0xa78be6  add r15,8
    // 0xa78bea  add r14,0xFFFFFFFFFFFFFFF8
    // 0xa78bee  sar r14,3
    // 0xa78bf2  test r14,r14
    // 0xa78bf5  jle short 0xA78C2B
    // -> if ? <=s 0 goto L_0xa78c2b
    // -> if ? >s 0 goto L_0xa78bf7
    // [open] translate statements for this block
    L_0xa78bdb:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0xa78bf7..0xa78c00: basic block 33
    // 0xa78bf7  nop [rax+rax]
    // -> if fallthrough goto L_0xa78c00
    // [open] translate statements for this block
    L_0xa78bf7:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0xa78c00..0xa78c2b: basic block 34
    // 0xa78c00  mov rcx,r15
    // 0xa78c03  mov r9,r14
    // 0xa78c06  shr r9,1
    // 0xa78c09  mov r10,r9
    // 0xa78c0c  not r10
    // 0xa78c0f  add r10,r14
    // 0xa78c12  cmp r8,[r15+r9*8]
    // 0xa78c16  lea r15,[r15+r9*8+8]
    // 0xa78c1b  cmovb r15,rcx
    // 0xa78c1f  cmovb r10,r9
    // 0xa78c23  mov r14,r10
    // 0xa78c26  test r10,r10
    // 0xa78c29  jg short 0xA78C00
    // -> if ? >s 0 goto L_0xa78c00
    // -> if ? <=s 0 goto L_0xa78c2b
    // [open] translate statements for this block
    L_0xa78c00:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0xa78c2b..0xa78c30: basic block 35
    // 0xa78c2b  cmp r11,r15
    // 0xa78c2e  je short 0xA78C8E
    // -> if ? == ? goto L_0xa78c8e
    // -> if ? != ? goto L_0xa78c30
    // [open] translate statements for this block
    L_0xa78c2b:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0xa78c30..0xa78c45: basic block 36
    // 0xa78c30  mov r9,[rbp-0x20]
    // 0xa78c34  cmp r11,r9
    // 0xa78c37  mov r15,[rbp+0x48]
    // 0xa78c3b  mov r10,[rbp-0x18]
    // 0xa78c3f  jne 0xA78B56
    // -> if ? != ? goto L_0xa78b56
    // -> if ? == ? goto L_0xa78c45
    // [open] translate statements for this block
    L_0xa78c30:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0xa78c45..0xa78c56: basic block 37
    // 0xa78c45  sub r11,rax
    // 0xa78c48  lea rcx,[r10+r11*2]
    // 0xa78c4c  cmp rcx,[rbp-0x28]
    // 0xa78c50  jne 0xA78B56
    // -> if ? != ? goto L_0xa78b56
    // -> if ? == ? goto L_0xa78c56
    // [open] translate statements for this block
    L_0xa78c45:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0xa78c56..0xa78c58: basic block 38
    // 0xa78c56  jmp short 0xA78C92
    // -> if jmp goto L_0xa78c92
    // [open] translate statements for this block
    L_0xa78c56:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0xa78c58..0xa78c60: basic block 39
    // 0xa78c58  nop [rax+rax]
    // -> if fallthrough goto L_0xa78c60
    // [open] translate statements for this block
    L_0xa78c58:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0xa78c60..0xa78c68: basic block 40
    // 0xa78c60  add r8,r8
    // 0xa78c63  cmp r8,rbx
    // 0xa78c66  jb short 0xA78C60
    // -> if ? <u a2 goto L_0xa78c60
    // -> if ? >=u a2 goto L_0xa78c68
    // [open] translate statements for this block
    L_0xa78c60:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0xa78c68..0xa78c6a: basic block 41
    // 0xa78c68  jmp short 0xA78C92
    // -> if jmp goto L_0xa78c92
    // [open] translate statements for this block
    L_0xa78c68:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0xa78c6a..0xa78c8e: basic block 42
    // 0xa78c6a  mov rax,[rbp]
    // 0xa78c6e  mov [rsi],rax
    // 0xa78c71  mov qword ptr [rsi+8],0
    // 0xa78c79  movaps xmm0,[rbp+0x10]
    // 0xa78c7d  movaps xmm1,[rbp+0x20]
    // 0xa78c81  movups [rsi+0x10],xmm0
    // 0xa78c85  movups [rsi+0x20],xmm1
    // 0xa78c89  jmp 0xA78D44
    // -> if jmp goto L_0xa78d44
    // [open] translate statements for this block
    L_0xa78c6a:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0xa78c8e..0xa78c92: basic block 43
    // 0xa78c8e  mov r15,[rbp+0x48]
    // -> if fallthrough goto L_0xa78c92
    // [open] translate statements for this block
    L_0xa78c8e:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0xa78c92..0xa78cc0: basic block 44
    // 0xa78c92  lea rdx,[rbp-0x10]
    // 0xa78c96  mov rcx,r15
    // 0xa78c99  call 0xA79330
    // 0xa78c9e  nop
    // 0xa78c9f  mov rax,[rbp-0x10]
    // 0xa78ca3  xchg [r15],rax
    // 0xa78ca6  mov rcx,[rbp-0x10]
    // 0xa78caa  lea rdx,[rbp-0x60]
    // 0xa78cae  mov r8,rbx
    // 0xa78cb1  mov r9,rdi
    // 0xa78cb4  call 0xA79700
    // 0xa78cb9  nop
    // 0xa78cba  cmp byte ptr [rbp-0x30],1
    // 0xa78cbe  jne short 0xA78CCD
    // -> if ? != 0x1 goto L_0xa78ccd
    // -> if ? == 0x1 goto L_0xa78cc0
    // [open] translate statements for this block
    L_0xa78c92:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0xa78cc0..0xa78ccd: basic block 45
    // 0xa78cc0  mov rax,[rbp-0x40]
    // 0xa78cc4  add rax,[rbp-0x48]
    // 0xa78cc8  lock add [r15+0x18],rax
    // -> if fallthrough goto L_0xa78ccd
    // [open] translate statements for this block
    L_0xa78cc0:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0xa78ccd..0xa78ce0: basic block 46
    // 0xa78ccd  xorps xmm0,xmm0
    // 0xa78cd0  movups [rsi],xmm0
    // 0xa78cd3  mov rax,[rbp-0x58]
    // 0xa78cd7  test rax,rax
    // 0xa78cda  je 0xA78D9D
    // -> if ? == 0 goto L_0xa78d9d
    // -> if ? != 0 goto L_0xa78ce0
    // [open] translate statements for this block
    L_0xa78ccd:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0xa78ce0..0xa78ced: basic block 47
    // 0xa78ce0  lock inc dword ptr [rax+8]
    // 0xa78ce4  mov rdi,[rbp-0x58]
    // 0xa78ce8  jmp 0xA78D9F
    // -> if jmp goto L_0xa78d9f
    // [open] translate statements for this block
    L_0xa78ce0:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0xa78ced..0xa78cf1: basic block 48
    // 0xa78ced  mov al,1
    // 0xa78cef  xor edi,edi
    // -> if fallthrough goto L_0xa78cf1
    // [open] translate statements for this block
    L_0xa78ced:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0xa78cf1..0xa78d19: basic block 49
    // 0xa78cf1  mov rcx,[rbp]
    // 0xa78cf5  mov [rsi],rcx
    // 0xa78cf8  mov [rsi+8],rdi
    // 0xa78cfc  movups xmm0,[rbp+0x10]
    // 0xa78d00  movups xmm1,[rbp+0x20]
    // 0xa78d04  movups [rsi+0x10],xmm0
    // 0xa78d08  movups [rsi+0x20],xmm1
    // 0xa78d0c  test rdi,rdi
    // 0xa78d0f  setne cl
    // 0xa78d12  and cl,al
    // 0xa78d14  cmp cl,1
    // 0xa78d17  jne short 0xA78D44
    // -> if ? != 0x1 goto L_0xa78d44
    // -> if ? == 0x1 goto L_0xa78d19
    // [open] translate statements for this block
    L_0xa78cf1:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0xa78d19..0xa78d1f: basic block 50
    // 0xa78d19  lock dec dword ptr [rdi+8]
    // 0xa78d1d  jne short 0xA78D44
    // -> if (Dec ?) != 0 goto L_0xa78d44
    // -> if (Dec ?) == 0 goto L_0xa78d1f
    // [open] translate statements for this block
    L_0xa78d19:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0xa78d1f..0xa78d34: basic block 51
    // 0xa78d1f  mov rax,[rdi]
    // 0xa78d22  mov rax,[rax]
    // 0xa78d25  mov rcx,rdi
    // 0xa78d28  call qword ptr [0xF99FFA0]
    // 0xa78d2e  lock dec dword ptr [rdi+0xC]
    // 0xa78d32  jne short 0xA78D44
    // -> if (Dec ?) != 0 goto L_0xa78d44
    // -> if (Dec ?) == 0 goto L_0xa78d34
    // [open] translate statements for this block
    L_0xa78d1f:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0xa78d34..0xa78d44: basic block 52
    // 0xa78d34  mov rax,[rdi]
    // 0xa78d37  mov rax,[rax+8]
    // 0xa78d3b  mov rcx,rdi
    // 0xa78d3e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa78d44
    // [open] translate statements for this block
    L_0xa78d34:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0xa78d44..0xa78d52: basic block 53
    // 0xa78d44  mov rcx,[rbp+0x40]
    // 0xa78d48  call 0xE94319C
    // 0xa78d4d  jmp 0xA78E69
    // -> if jmp goto L_0xa78e69
    // [open] translate statements for this block
    L_0xa78d44:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0xa78d52..0xa78d7b: basic block 54
    // 0xa78d52  mov rax,[rbp]
    // 0xa78d56  mov [rsi],rax
    // 0xa78d59  mov qword ptr [rsi+8],0
    // 0xa78d61  movaps xmm0,[rbp+0x10]
    // 0xa78d65  movaps xmm1,[rbp+0x20]
    // 0xa78d69  movups [rsi+0x10],xmm0
    // 0xa78d6d  movups [rsi+0x20],xmm1
    // 0xa78d71  lock dec qword ptr [rbx+8]
    // 0xa78d76  jmp 0xA78E69
    // -> if jmp goto L_0xa78e69
    // [open] translate statements for this block
    L_0xa78d52:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0xa78d7b..0xa78d7d: basic block 55
    // 0xa78d7b  xor eax,eax
    // -> if fallthrough goto L_0xa78d7d
    // [open] translate statements for this block
    L_0xa78d7b:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0xa78d7d..0xa78d9d: basic block 56
    // 0xa78d7d  mov rcx,[rbp]
    // 0xa78d81  mov [rsi],rcx
    // 0xa78d84  mov [rsi+8],rax
    // 0xa78d88  movups xmm0,[rbp+0x10]
    // 0xa78d8c  movups xmm1,[rbp+0x20]
    // 0xa78d90  movups [rsi+0x10],xmm0
    // 0xa78d94  movups [rsi+0x20],xmm1
    // 0xa78d98  jmp 0xA78E26
    // -> if jmp goto L_0xa78e26
    // [open] translate statements for this block
    L_0xa78d7d:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0xa78d9d..0xa78d9f: basic block 57
    // 0xa78d9d  xor edi,edi
    // -> if fallthrough goto L_0xa78d9f
    // [open] translate statements for this block
    L_0xa78d9d:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0xa78d9f..0xa78dc7: basic block 58
    // 0xa78d9f  mov rax,[rbp-0x60]
    // 0xa78da3  mov [rsi],rax
    // 0xa78da6  mov [rsi+8],rdi
    // 0xa78daa  movups xmm0,[rbp-0x50]
    // 0xa78dae  movups xmm1,[rbp-0x40]
    // 0xa78db2  movups [rsi+0x20],xmm1
    // 0xa78db6  movups [rsi+0x10],xmm0
    // 0xa78dba  test rdi,rdi
    // 0xa78dbd  setne al
    // 0xa78dc0  and al,[rbp-0x30]
    // 0xa78dc3  cmp al,1
    // 0xa78dc5  jne short 0xA78DF2
    // -> if ? != 0x1 goto L_0xa78df2
    // -> if ? == 0x1 goto L_0xa78dc7
    // [open] translate statements for this block
    L_0xa78d9f:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0xa78dc7..0xa78dcd: basic block 59
    // 0xa78dc7  lock dec dword ptr [rdi+8]
    // 0xa78dcb  jne short 0xA78DF2
    // -> if (Dec ?) != 0 goto L_0xa78df2
    // -> if (Dec ?) == 0 goto L_0xa78dcd
    // [open] translate statements for this block
    L_0xa78dc7:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0xa78dcd..0xa78de2: basic block 60
    // 0xa78dcd  mov rax,[rdi]
    // 0xa78dd0  mov rax,[rax]
    // 0xa78dd3  mov rcx,rdi
    // 0xa78dd6  call qword ptr [0xF99FFA0]
    // 0xa78ddc  lock dec dword ptr [rdi+0xC]
    // 0xa78de0  jne short 0xA78DF2
    // -> if (Dec ?) != 0 goto L_0xa78df2
    // -> if (Dec ?) == 0 goto L_0xa78de2
    // [open] translate statements for this block
    L_0xa78dcd:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0xa78de2..0xa78df2: basic block 61
    // 0xa78de2  mov rax,[rdi]
    // 0xa78de5  mov rax,[rax+8]
    // 0xa78de9  mov rcx,rdi
    // 0xa78dec  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa78df2
    // [open] translate statements for this block
    L_0xa78de2:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0xa78df2..0xa78dfb: basic block 62
    // 0xa78df2  mov rdi,[rbp-8]
    // 0xa78df6  test rdi,rdi
    // 0xa78df9  je short 0xA78E26
    // -> if ? == 0 goto L_0xa78e26
    // -> if ? != 0 goto L_0xa78dfb
    // [open] translate statements for this block
    L_0xa78df2:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0xa78dfb..0xa78e01: basic block 63
    // 0xa78dfb  lock dec dword ptr [rdi+8]
    // 0xa78dff  jne short 0xA78E26
    // -> if (Dec ?) != 0 goto L_0xa78e26
    // -> if (Dec ?) == 0 goto L_0xa78e01
    // [open] translate statements for this block
    L_0xa78dfb:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0xa78e01..0xa78e16: basic block 64
    // 0xa78e01  mov rax,[rdi]
    // 0xa78e04  mov rax,[rax]
    // 0xa78e07  mov rcx,rdi
    // 0xa78e0a  call qword ptr [0xF99FFA0]
    // 0xa78e10  lock dec dword ptr [rdi+0xC]
    // 0xa78e14  jne short 0xA78E26
    // -> if (Dec ?) != 0 goto L_0xa78e26
    // -> if (Dec ?) == 0 goto L_0xa78e16
    // [open] translate statements for this block
    L_0xa78e01:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0xa78e16..0xa78e26: basic block 65
    // 0xa78e16  mov rax,[rdi]
    // 0xa78e19  mov rax,[rax+8]
    // 0xa78e1d  mov rcx,rdi
    // 0xa78e20  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa78e26
    // [open] translate statements for this block
    L_0xa78e16:;
    __debugbreak(); // [open] NOT LIFTED block 65

    // 0xa78e26..0xa78e2c: basic block 66
    // 0xa78e26  cmp byte ptr [rbp+0x30],1
    // 0xa78e2a  jne short 0xA78E60
    // -> if ? != 0x1 goto L_0xa78e60
    // -> if ? == 0x1 goto L_0xa78e2c
    // [open] translate statements for this block
    L_0xa78e26:;
    __debugbreak(); // [open] NOT LIFTED block 66

    // 0xa78e2c..0xa78e35: basic block 67
    // 0xa78e2c  mov rdi,[rbp+8]
    // 0xa78e30  test rdi,rdi
    // 0xa78e33  je short 0xA78E60
    // -> if ? == 0 goto L_0xa78e60
    // -> if ? != 0 goto L_0xa78e35
    // [open] translate statements for this block
    L_0xa78e2c:;
    __debugbreak(); // [open] NOT LIFTED block 67

    // 0xa78e35..0xa78e3b: basic block 68
    // 0xa78e35  lock dec dword ptr [rdi+8]
    // 0xa78e39  jne short 0xA78E60
    // -> if (Dec ?) != 0 goto L_0xa78e60
    // -> if (Dec ?) == 0 goto L_0xa78e3b
    // [open] translate statements for this block
    L_0xa78e35:;
    __debugbreak(); // [open] NOT LIFTED block 68

    // 0xa78e3b..0xa78e50: basic block 69
    // 0xa78e3b  mov rax,[rdi]
    // 0xa78e3e  mov rax,[rax]
    // 0xa78e41  mov rcx,rdi
    // 0xa78e44  call qword ptr [0xF99FFA0]
    // 0xa78e4a  lock dec dword ptr [rdi+0xC]
    // 0xa78e4e  jne short 0xA78E60
    // -> if (Dec ?) != 0 goto L_0xa78e60
    // -> if (Dec ?) == 0 goto L_0xa78e50
    // [open] translate statements for this block
    L_0xa78e3b:;
    __debugbreak(); // [open] NOT LIFTED block 69

    // 0xa78e50..0xa78e60: basic block 70
    // 0xa78e50  mov rax,[rdi]
    // 0xa78e53  mov rax,[rax+8]
    // 0xa78e57  mov rcx,rdi
    // 0xa78e5a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xa78e60
    // [open] translate statements for this block
    L_0xa78e50:;
    __debugbreak(); // [open] NOT LIFTED block 70

    // 0xa78e60..0xa78e69: basic block 71
    // 0xa78e60  mov rcx,[rbp+0x40]
    // 0xa78e64  call 0xE943194
    // -> if fallthrough goto L_0xa78e69
    // [open] translate statements for this block
    L_0xa78e60:;
    __debugbreak(); // [open] NOT LIFTED block 71

    // 0xa78e69..0xa78e80: basic block 72
    // 0xa78e69  mov rax,rsi
    // 0xa78e6c  add rsp,0xD8
    // 0xa78e73  pop rbx
    // 0xa78e74  pop rdi
    // 0xa78e75  pop rsi
    // 0xa78e76  pop r12
    // 0xa78e78  pop r13
    // 0xa78e7a  pop r14
    // 0xa78e7c  pop r15
    // 0xa78e7e  pop rbp
    // 0xa78e7f  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xa78e69:;
    __debugbreak(); // [open] NOT LIFTED block 72

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
