// LIFT 0x569cbf0 size 0x4b6 1.26.62.01 sub_569cbf0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569cbf0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_569cbf0, "sub_569cbf0", 0x569cbf0, sub_569cbf0, nullptr);

// Verbatim call instructions from the disassembly of [0x569cbf0, 0x569d0a6) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569cca7  call 0xA78940
0x569ccd1  call qword ptr [0xF99FFA0]
0x569cce8  call qword ptr [0xF99FFA0]
0x569ce49  call 0xE93B480
0x569ced0  call 0xA78940
0x569cefd  call qword ptr [0xF99FFA0]
0x569cf17  call qword ptr [0xF99FFA0]
0x569cf40  call 0xEEC6DE0
0x569cfa7  call 0x5689800
0x569cff4  call 0xA78940
0x569d01d  call qword ptr [0xF99FFA0]
0x569d033  call qword ptr [0xF99FFA0]
0x569d055  call 0xEEC6DE0
0x569d0a0  call 0x75B60
#endif

// Ranges: every instruction of [0x569cbf0, 0x569d0a6) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_569cbf0(void* self) {
    // 0x569cbf0..0x569cc3a: basic block 0
    // 0x569cbf0  push rbp
    // 0x569cbf1  push r15
    // 0x569cbf3  push r14
    // 0x569cbf5  push r13
    // 0x569cbf7  push r12
    // 0x569cbf9  push rsi
    // 0x569cbfa  push rdi
    // 0x569cbfb  push rbx
    // 0x569cbfc  sub rsp,0xC8
    // 0x569cc03  lea rbp,[rsp+0x80]
    // 0x569cc0b  movapd [rbp+0x30],xmm6
    // 0x569cc10  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x569cc18  mov r13,r9
    // 0x569cc1b  mov r14,r8
    // 0x569cc1e  mov rbx,rdx
    // 0x569cc21  mov r9,[r8+0x40]
    // 0x569cc25  add r14,0x40
    // 0x569cc29  cmp r9,r14
    // 0x569cc2c  mov [rbp+0x10],rcx
    // 0x569cc30  mov [rbp+0x18],rdx
    // 0x569cc34  je 0x569CD09
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569cd09
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569cc3a
    // [open] translate statements for this block
    L_0x569cbf0:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x569cc3a..0x569cc50: basic block 1
    // 0x569cc3a  xor esi,esi
    // 0x569cc3c  mov rax,0x8F5C28F5C28F5C29
    // 0x569cc46  mov rcx,r9
    // 0x569cc49  nop [rax]
    // -> if fallthrough goto L_0x569cc50
    // [open] translate statements for this block
    L_0x569cc3a:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x569cc50..0x569cc6b: basic block 2
    // 0x569cc50  mov rdx,[rcx+0x18]
    // 0x569cc54  sub rdx,[rcx+0x10]
    // 0x569cc58  mov rcx,[rcx]
    // 0x569cc5b  sar rdx,3
    // 0x569cc5f  imul rdx,rax
    // 0x569cc63  add rsi,rdx
    // 0x569cc66  cmp rcx,r14
    // 0x569cc69  jne short 0x569CC50
    // -> if ? != a2+0x40 goto L_0x569cc50
    // -> if ? == a2+0x40 goto L_0x569cc6b
    // [open] translate statements for this block
    L_0x569cc50:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x569cc6b..0x569cc7b: basic block 3
    // 0x569cc6b  mov rcx,[rbx]
    // 0x569cc6e  test rsi,rsi
    // 0x569cc71  mov [rbp+0x20],rcx
    // 0x569cc75  je 0x569CD10
    // -> if ? == 0 goto L_0x569cd10
    // -> if ? != 0 goto L_0x569cc7b
    // [open] translate statements for this block
    L_0x569cc6b:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x569cc7b..0x569cc8e: basic block 4
    // 0x569cc7b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569cc85  cmp rsi,rax
    // 0x569cc88  jae 0x569D0A0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569d0a0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569cc8e
    // [open] translate statements for this block
    L_0x569cc7b:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x569cc8e..0x569ccc1: basic block 5
    // 0x569cc8e  lea rax,[rsi*8]
    // 0x569cc96  lea r8,[rax+rax*2]
    // 0x569cc9a  mov rcx,[rcx]
    // 0x569cc9d  lea rdx,[rbp-0x58]
    // 0x569cca1  mov r9d,1
    // 0x569cca7  call 0xA78940
    // 0x569ccac  nop
    // 0x569ccad  mov rdi,[rbp-0x48]
    // 0x569ccb1  mov rax,[rbp-0x58]
    // 0x569ccb5  mov r15,[rbp-0x50]
    // 0x569ccb9  mov r12,[rax]
    // 0x569ccbc  test r15,r15
    // 0x569ccbf  je short 0x569CCEE
    // -> if ? == 0 goto L_0x569ccee
    // -> if ? != 0 goto L_0x569ccc1
    // [open] translate statements for this block
    L_0x569cc8e:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x569ccc1..0x569ccc8: basic block 6
    // 0x569ccc1  lock dec dword ptr [r15+8]
    // 0x569ccc6  jne short 0x569CCEE
    // -> if (Dec ?) != 0 goto L_0x569ccee
    // -> if (Dec ?) == 0 goto L_0x569ccc8
    // [open] translate statements for this block
    L_0x569ccc1:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x569ccc8..0x569ccde: basic block 7
    // 0x569ccc8  mov rax,[r15]
    // 0x569cccb  mov rax,[rax]
    // 0x569ccce  mov rcx,r15
    // 0x569ccd1  call qword ptr [0xF99FFA0]
    // 0x569ccd7  lock dec dword ptr [r15+0xC]
    // 0x569ccdc  jne short 0x569CCEE
    // -> if (Dec ?) != 0 goto L_0x569ccee
    // -> if (Dec ?) == 0 goto L_0x569ccde
    // [open] translate statements for this block
    L_0x569ccc8:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x569ccde..0x569ccee: basic block 8
    // 0x569ccde  mov rax,[r15]
    // 0x569cce1  mov rax,[rax+8]
    // 0x569cce5  mov rcx,r15
    // 0x569cce8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569ccee
    // [open] translate statements for this block
    L_0x569ccde:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x569ccee..0x569cd04: basic block 9
    // 0x569ccee  mov r15,r12
    // 0x569ccf1  add r15,rdi
    // 0x569ccf4  lea rax,[rsi+rsi*2]
    // 0x569ccf8  lea rsi,[r15+rax*8]
    // 0x569ccfc  mov r9,[r14]
    // 0x569ccff  cmp r9,r14
    // 0x569cd02  jne short 0x569CD1E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569cd1e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569cd04
    // [open] translate statements for this block
    L_0x569ccee:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x569cd04..0x569cd09: basic block 10
    // 0x569cd04  jmp 0x569D060
    // -> if jmp goto L_0x569d060
    // [open] translate statements for this block
    L_0x569cd04:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x569cd09..0x569cd10: basic block 11
    // 0x569cd09  mov rax,[rbx]
    // 0x569cd0c  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x569cd10
    // [open] translate statements for this block
    L_0x569cd09:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x569cd10..0x569cd1e: basic block 12
    // 0x569cd10  xor esi,esi
    // 0x569cd12  xor r15d,r15d
    // 0x569cd15  cmp r9,r14
    // 0x569cd18  je 0x569D060
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569d060
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569cd1e
    // [open] translate statements for this block
    L_0x569cd10:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x569cd1e..0x569cd3d: basic block 13
    // 0x569cd1e  mov [rbp-0x18],r14
    // 0x569cd22  mov r8,0x2000002807020
    // 0x569cd2c  movsd xmm6,[0xF25B278]
    // 0x569cd34  mov r12,r15
    // 0x569cd37  mov [rbp-0x20],r13
    // 0x569cd3b  jmp short 0x569CD4D
    // -> if jmp goto L_0x569cd4d
    // [open] translate statements for this block
    L_0x569cd1e:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x569cd3d..0x569cd40: basic block 14
    // 0x569cd3d  nop [rax]
    // -> if fallthrough goto L_0x569cd40
    // [open] translate statements for this block
    L_0x569cd3d:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x569cd40..0x569cd4d: basic block 15
    // 0x569cd40  mov r9,[r9]
    // 0x569cd43  cmp r9,[rbp-0x18]
    // 0x569cd47  je 0x569CF77
    // -> if ? == ? goto L_0x569cf77
    // -> if ? != ? goto L_0x569cd4d
    // [open] translate statements for this block
    L_0x569cd40:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x569cd4d..0x569cd5a: basic block 16
    // 0x569cd4d  mov rbx,[r9+0x10]
    // 0x569cd51  mov r10,[r9+0x18]
    // 0x569cd55  cmp rbx,r10
    // 0x569cd58  je short 0x569CD40
    // -> if ? == ? goto L_0x569cd40
    // -> if ? != ? goto L_0x569cd5a
    // [open] translate statements for this block
    L_0x569cd4d:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x569cd5a..0x569cd6f: basic block 17
    // 0x569cd5a  lea rax,[r9+0x28]
    // 0x569cd5e  mov [rbp-0x10],rax
    // 0x569cd62  mov [rbp-8],r9
    // 0x569cd66  mov [rbp],r10
    // 0x569cd6a  jmp 0x569CE05
    // -> if jmp goto L_0x569ce05
    // [open] translate statements for this block
    L_0x569cd5a:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x569cd6f..0x569cd70: basic block 18
    // 0x569cd6f  nop
    // -> if fallthrough goto L_0x569cd70
    // [open] translate statements for this block
    L_0x569cd6f:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x569cd70..0x569cddf: basic block 19
    // 0x569cd70  movzx eax,word ptr [rbx+0x3E]
    // 0x569cd74  mov rcx,[r9+0x688]
    // 0x569cd7b  lea rax,[rax+rax*2]
    // 0x569cd7f  mov rdx,[rbp+0xB0]
    // 0x569cd86  mov rdx,[rdx]
    // 0x569cd89  movss xmm0,[rcx+rax*4+8]
    // 0x569cd8f  subss xmm0,[rdx+0xA0]
    // 0x569cd97  movss xmm1,[rcx+rax*4]
    // 0x569cd9c  movss xmm2,[rcx+rax*4+4]
    // 0x569cda2  subss xmm2,[rdx+0x9C]
    // 0x569cdaa  subss xmm1,[rdx+0x98]
    // 0x569cdb2  mulss xmm0,xmm0
    // 0x569cdb6  mulss xmm2,xmm2
    // 0x569cdba  mulss xmm1,xmm1
    // 0x569cdbe  addss xmm1,xmm2
    // 0x569cdc2  addss xmm1,xmm0
    // 0x569cdc6  xorps xmm0,xmm0
    // 0x569cdc9  cvtss2sd xmm0,xmm1
    // 0x569cdcd  mulsd xmm0,xmm6
    // 0x569cdd1  cvttsd2si r14,xmm0
    // 0x569cdd6  cmp r12,rsi
    // 0x569cdd9  je 0x569CE6C
    // -> if ? == ? goto L_0x569ce6c
    // -> if ? != ? goto L_0x569cddf
    // [open] translate statements for this block
    L_0x569cd70:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x569cddf..0x569cdf5: basic block 20
    // 0x569cddf  mov [r12],r14
    // 0x569cde3  mov [r12+8],rbx
    // 0x569cde8  mov rax,[rbp-0x10]
    // 0x569cdec  mov [r12+0x10],rax
    // 0x569cdf1  add r12,0x18
    // -> if fallthrough goto L_0x569cdf5
    // [open] translate statements for this block
    L_0x569cddf:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x569cdf5..0x569ce05: basic block 21
    // 0x569cdf5  add rbx,0xC8
    // 0x569cdfc  cmp rbx,r10
    // 0x569cdff  je 0x569CD40
    // -> if ? == ? goto L_0x569cd40
    // -> if ? != ? goto L_0x569ce05
    // [open] translate statements for this block
    L_0x569cdf5:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x569ce05..0x569ce13: basic block 22
    // 0x569ce05  mov rax,[rbx]
    // 0x569ce08  mov rcx,rax
    // 0x569ce0b  not rcx
    // 0x569ce0e  test rcx,r8
    // 0x569ce11  jne short 0x569CDF5
    // -> if (? & 0x2000002807020) != 0 goto L_0x569cdf5
    // -> if (? & 0x2000002807020) == 0 goto L_0x569ce13
    // [open] translate statements for this block
    L_0x569ce05:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x569ce13..0x569ce1b: basic block 23
    // 0x569ce13  test al,1
    // 0x569ce15  je 0x569CD70
    // -> if (? & 0x1) == 0 goto L_0x569cd70
    // -> if (? & 0x1) != 0 goto L_0x569ce1b
    // [open] translate statements for this block
    L_0x569ce13:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x569ce1b..0x569ce2f: basic block 24
    // 0x569ce1b  mov rdi,[r13]
    // 0x569ce1f  mov rcx,[rdi]
    // 0x569ce22  mov rdx,[rdi+8]
    // 0x569ce26  cmp rcx,rdx
    // 0x569ce29  je 0x569CD70
    // -> if ? == ? goto L_0x569cd70
    // -> if ? != ? goto L_0x569ce2f
    // [open] translate statements for this block
    L_0x569ce1b:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x569ce2f..0x569ce3f: basic block 25
    // 0x569ce2f  mov rax,[r9+0x8B0]
    // 0x569ce36  test rax,rax
    // 0x569ce39  je 0x569CD70
    // -> if ? == 0 goto L_0x569cd70
    // -> if ? != 0 goto L_0x569ce3f
    // [open] translate statements for this block
    L_0x569ce2f:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x569ce3f..0x569ce6a: basic block 26
    // 0x569ce3f  movzx r8d,word ptr [rbx+0x10]
    // 0x569ce44  movzx r8d,word ptr [rax+r8*2]
    // 0x569ce49  call 0xE93B480
    // 0x569ce4e  mov r10,[rbp]
    // 0x569ce52  mov r8,0x2000002807020
    // 0x569ce5c  mov r9,[rbp-8]
    // 0x569ce60  cmp rax,[rdi+8]
    // 0x569ce64  jne 0x569CD70
    // -> if ret@569ce49 != ? goto L_0x569cd70
    // -> if ret@569ce49 == ? goto L_0x569ce6a
    // [open] translate statements for this block
    L_0x569ce3f:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x569ce6a..0x569ce6c: basic block 27
    // 0x569ce6a  jmp short 0x569CDF5
    // -> if jmp goto L_0x569cdf5
    // [open] translate statements for this block
    L_0x569ce6a:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x569ce6c..0x569ceea: basic block 28
    // 0x569ce6c  mov [rbp-0x28],r15
    // 0x569ce70  sub r12,r15
    // 0x569ce73  mov rax,r12
    // 0x569ce76  sar rax,3
    // 0x569ce7a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x569ce84  imul rax,rcx
    // 0x569ce88  lea rdi,[rax+1]
    // 0x569ce8c  mov r13,rax
    // 0x569ce8f  shr r13,1
    // 0x569ce92  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569ce9c  mov rcx,rdx
    // 0x569ce9f  sub rcx,r13
    // 0x569cea2  add r13,rax
    // 0x569cea5  cmp r13,rdi
    // 0x569cea8  cmovbe r13,rdi
    // 0x569ceac  cmp rax,rcx
    // 0x569ceaf  cmova r13,rdx
    // 0x569ceb3  lea rax,[r13*8]
    // 0x569cebb  lea r8,[rax+rax*2]
    // 0x569cebf  mov rax,[rbp+0x20]
    // 0x569cec3  mov rcx,[rax]
    // 0x569cec6  mov r9d,1
    // 0x569cecc  lea rdx,[rbp-0x58]
    // 0x569ced0  call 0xA78940
    // 0x569ced5  nop
    // 0x569ced6  mov rcx,[rbp-0x48]
    // 0x569ceda  mov rax,[rbp-0x58]
    // 0x569cede  mov rsi,[rbp-0x50]
    // 0x569cee2  mov r15,[rax]
    // 0x569cee5  test rsi,rsi
    // 0x569cee8  je short 0x569CF21
    // -> if ? == 0 goto L_0x569cf21
    // -> if ? != 0 goto L_0x569ceea
    // [open] translate statements for this block
    L_0x569ce6c:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x569ceea..0x569cef0: basic block 29
    // 0x569ceea  lock dec dword ptr [rsi+8]
    // 0x569ceee  jne short 0x569CF21
    // -> if (Dec ?) != 0 goto L_0x569cf21
    // -> if (Dec ?) == 0 goto L_0x569cef0
    // [open] translate statements for this block
    L_0x569ceea:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x569cef0..0x569cf0d: basic block 30
    // 0x569cef0  mov rax,[rsi]
    // 0x569cef3  mov rax,[rax]
    // 0x569cef6  mov [rbp+8],rcx
    // 0x569cefa  mov rcx,rsi
    // 0x569cefd  call qword ptr [0xF99FFA0]
    // 0x569cf03  mov rcx,[rbp+8]
    // 0x569cf07  lock dec dword ptr [rsi+0xC]
    // 0x569cf0b  jne short 0x569CF21
    // -> if (Dec ?) != 0 goto L_0x569cf21
    // -> if (Dec ?) == 0 goto L_0x569cf0d
    // [open] translate statements for this block
    L_0x569cef0:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x569cf0d..0x569cf21: basic block 31
    // 0x569cf0d  mov rax,[rsi]
    // 0x569cf10  mov rax,[rax+8]
    // 0x569cf14  mov rcx,rsi
    // 0x569cf17  call qword ptr [0xF99FFA0]
    // 0x569cf1d  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x569cf21
    // [open] translate statements for this block
    L_0x569cf0d:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x569cf21..0x569cf77: basic block 32
    // 0x569cf21  add r15,rcx
    // 0x569cf24  mov [r12+r15],r14
    // 0x569cf28  mov [r12+r15+8],rbx
    // 0x569cf2d  mov rax,[rbp-0x10]
    // 0x569cf31  mov [r12+r15+0x10],rax
    // 0x569cf36  mov rcx,r15
    // 0x569cf39  mov rdx,[rbp-0x28]
    // 0x569cf3d  mov r8,r12
    // 0x569cf40  call 0xEEC6DE0
    // 0x569cf45  lea rax,[rdi+rdi*2]
    // 0x569cf49  lea r12,[r15+rax*8]
    // 0x569cf4d  lea rax,[r13*2]
    // 0x569cf55  add rax,r13
    // 0x569cf58  lea rsi,[r15+rax*8]
    // 0x569cf5c  mov r13,[rbp-0x20]
    // 0x569cf60  mov r9,[rbp-8]
    // 0x569cf64  mov r8,0x2000002807020
    // 0x569cf6e  mov r10,[rbp]
    // 0x569cf72  jmp 0x569CDF5
    // -> if jmp goto L_0x569cdf5
    // [open] translate statements for this block
    L_0x569cf21:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x569cf77..0x569cf80: basic block 33
    // 0x569cf77  cmp r15,r12
    // 0x569cf7a  je 0x569D060
    // -> if ? == ? goto L_0x569d060
    // -> if ? != ? goto L_0x569cf80
    // [open] translate statements for this block
    L_0x569cf77:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x569cf80..0x569cfe4: basic block 34
    // 0x569cf80  mov rbx,r12
    // 0x569cf83  sub rbx,r15
    // 0x569cf86  mov rsi,rbx
    // 0x569cf89  sar rsi,3
    // 0x569cf8d  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x569cf97  imul rsi,rax
    // 0x569cf9b  mov r13,r15
    // 0x569cf9e  mov rcx,r15
    // 0x569cfa1  mov rdx,r12
    // 0x569cfa4  mov r8,rsi
    // 0x569cfa7  call 0x5689800
    // 0x569cfac  mov r15,[rbp+0x10]
    // 0x569cfb0  mov rax,[rbp+0x18]
    // 0x569cfb4  mov [r15],rax
    // 0x569cfb7  mov rcx,[rbp+0x20]
    // 0x569cfbb  mov [r15+8],rcx
    // 0x569cfbf  xorpd xmm0,xmm0
    // 0x569cfc3  movupd [r15+0x10],xmm0
    // 0x569cfc9  mov qword ptr [r15+0x20],0
    // 0x569cfd1  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569cfdb  cmp rsi,rax
    // 0x569cfde  jae 0x569D0A0
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569d0a0
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569cfe4
    // [open] translate statements for this block
    L_0x569cf80:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x569cfe4..0x569d00e: basic block 35
    // 0x569cfe4  mov rcx,[rcx]
    // 0x569cfe7  lea rdx,[rbp-0x58]
    // 0x569cfeb  mov r9d,1
    // 0x569cff1  mov r8,rbx
    // 0x569cff4  call 0xA78940
    // 0x569cff9  nop
    // 0x569cffa  mov rdi,[rbp-0x48]
    // 0x569cffe  mov rax,[rbp-0x58]
    // 0x569d002  mov rsi,[rbp-0x50]
    // 0x569d006  mov r14,[rax]
    // 0x569d009  test rsi,rsi
    // 0x569d00c  je short 0x569D039
    // -> if ? == 0 goto L_0x569d039
    // -> if ? != 0 goto L_0x569d00e
    // [open] translate statements for this block
    L_0x569cfe4:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x569d00e..0x569d014: basic block 36
    // 0x569d00e  lock dec dword ptr [rsi+8]
    // 0x569d012  jne short 0x569D039
    // -> if (Dec ?) != 0 goto L_0x569d039
    // -> if (Dec ?) == 0 goto L_0x569d014
    // [open] translate statements for this block
    L_0x569d00e:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x569d014..0x569d029: basic block 37
    // 0x569d014  mov rax,[rsi]
    // 0x569d017  mov rax,[rax]
    // 0x569d01a  mov rcx,rsi
    // 0x569d01d  call qword ptr [0xF99FFA0]
    // 0x569d023  lock dec dword ptr [rsi+0xC]
    // 0x569d027  jne short 0x569D039
    // -> if (Dec ?) != 0 goto L_0x569d039
    // -> if (Dec ?) == 0 goto L_0x569d029
    // [open] translate statements for this block
    L_0x569d014:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x569d029..0x569d039: basic block 38
    // 0x569d029  mov rax,[rsi]
    // 0x569d02c  mov rax,[rax+8]
    // 0x569d030  mov rcx,rsi
    // 0x569d033  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569d039
    // [open] translate statements for this block
    L_0x569d029:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x569d039..0x569d060: basic block 39
    // 0x569d039  add r14,rdi
    // 0x569d03c  mov [r15+0x10],r14
    // 0x569d040  mov [r15+0x18],r14
    // 0x569d044  lea rsi,[r14+rbx]
    // 0x569d048  mov [r15+0x20],rsi
    // 0x569d04c  mov rcx,r14
    // 0x569d04f  mov rdx,r13
    // 0x569d052  mov r8,rbx
    // 0x569d055  call 0xEEC6DE0
    // 0x569d05a  mov [r15+0x18],rsi
    // 0x569d05e  jmp short 0x569D085
    // -> if jmp goto L_0x569d085
    // [open] translate statements for this block
    L_0x569d039:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x569d060..0x569d085: basic block 40
    // 0x569d060  mov r15,[rbp+0x10]
    // 0x569d064  mov rax,[rbp+0x18]
    // 0x569d068  mov [r15],rax
    // 0x569d06b  mov rax,[rbp+0x20]
    // 0x569d06f  mov [r15+8],rax
    // 0x569d073  xorpd xmm0,xmm0
    // 0x569d077  movupd [r15+0x10],xmm0
    // 0x569d07d  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x569d085
    // [open] translate statements for this block
    L_0x569d060:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x569d085..0x569d0a0: basic block 41
    // 0x569d085  mov rax,r15
    // 0x569d088  movaps xmm6,[rbp+0x30]
    // 0x569d08c  add rsp,0xC8
    // 0x569d093  pop rbx
    // 0x569d094  pop rdi
    // 0x569d095  pop rsi
    // 0x569d096  pop r12
    // 0x569d098  pop r13
    // 0x569d09a  pop r14
    // 0x569d09c  pop r15
    // 0x569d09e  pop rbp
    // 0x569d09f  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x569d085:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x569d0a0..0x569d0a6: basic block 42
    // 0x569d0a0  call 0x75B60
    // 0x569d0a5  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x569d0a0:;
    __debugbreak(); // [open] NOT LIFTED block 42

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
