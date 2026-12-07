// LIFT 0xbc7ba60 size 0x8fa 1.26.62.01 sub_bc7ba60
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc7ba60.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc7ba60, "sub_bc7ba60", 0xbc7ba60, sub_bc7ba60, nullptr);

// Verbatim call instructions from the disassembly of [0xbc7ba60, 0xbc7c35a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc7bae1  call 0xBC7C4E0
0xbc7bb51  call 0x9D6D0
0xbc7bb68  call 0xBC431B0
0xbc7bb80  call 0x56BD700
0xbc7bbc5  call qword ptr [0xF99FFA0]
0xbc7bbdc  call qword ptr [0xF99FFA0]
0xbc7bc14  call qword ptr [0xF99FFA0]
0xbc7bc2a  call qword ptr [0xF99FFA0]
0xbc7bc48  call qword ptr [0xF99FFA0]
0xbc7bc5e  call qword ptr [0xF99FFA0]
0xbc7bca4  call 0xE935700
0xbc7bd6d  call qword ptr [0xF99FFA0]
0xbc7bd96  call qword ptr [0xF99FFA0]
0xbc7bdca  call 0xEEC6EC0
0xbc7be0f  call 0x9D6D0
0xbc7be50  call 0xBC431B0
0xbc7be65  call 0x56BD700
0xbc7beab  call qword ptr [0xF99FFA0]
0xbc7bec2  call qword ptr [0xF99FFA0]
0xbc7befc  call qword ptr [0xF99FFA0]
0xbc7bf13  call qword ptr [0xF99FFA0]
0xbc7bf32  call qword ptr [0xF99FFA0]
0xbc7bf49  call qword ptr [0xF99FFA0]
0xbc7bf89  call 0xE935700
0xbc7c02f  call qword ptr [0xF99FFA0]
0xbc7c058  call qword ptr [0xF99FFA0]
0xbc7c083  call 0xEEC6EC0
0xbc7c0ab  call 0x9D6D0
0xbc7c0e3  call 0xBC431B0
0xbc7c0f8  call 0x56BD700
0xbc7c13c  call qword ptr [0xF99FFA0]
0xbc7c152  call qword ptr [0xF99FFA0]
0xbc7c18a  call qword ptr [0xF99FFA0]
0xbc7c1a0  call qword ptr [0xF99FFA0]
0xbc7c1be  call qword ptr [0xF99FFA0]
0xbc7c1d4  call qword ptr [0xF99FFA0]
0xbc7c214  call 0xE935700
0xbc7c257  call 0xE935700
0xbc7c29c  call 0xE935700
0xbc7c2d7  call 0xE935700
0xbc7c2f5  call 0x9BC830
0xbc7c304  call 0x9BC830
0xbc7c316  call 0x9BC830
0xbc7c325  call 0x9BC830
0xbc7c346  call qword ptr [0xF9A8C78]
0xbc7c34d  call 0x75720
0xbc7c353  call 0x75720
#endif

// Ranges: every instruction of [0xbc7ba60, 0xbc7c35a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc7ba60(void* self) {
    // 0xbc7ba60..0xbc7babf: basic block 0
    // 0xbc7ba60  push rbp
    // 0xbc7ba61  push r15
    // 0xbc7ba63  push r14
    // 0xbc7ba65  push r13
    // 0xbc7ba67  push r12
    // 0xbc7ba69  push rsi
    // 0xbc7ba6a  push rdi
    // 0xbc7ba6b  push rbx
    // 0xbc7ba6c  sub rsp,0x158
    // 0xbc7ba73  lea rbp,[rsp+0x80]
    // 0xbc7ba7b  mov qword ptr [rbp+0xD0],0xFFFFFFFFFFFFFFFE
    // 0xbc7ba86  mov [rbp+0x88],r9
    // 0xbc7ba8d  mov r9,rdx
    // 0xbc7ba90  mov rsi,rcx
    // 0xbc7ba93  movzx eax,word ptr [r8+4]
    // 0xbc7ba98  mov ecx,[rdx]
    // 0xbc7ba9a  mov r10d,[rdx+4]
    // 0xbc7ba9e  add eax,ecx
    // 0xbc7baa0  dec eax
    // 0xbc7baa2  cdq
    // 0xbc7baa3  idiv ecx
    // 0xbc7baa5  mov ecx,eax
    // 0xbc7baa7  movzx eax,word ptr [r8+6]
    // 0xbc7baac  add eax,r10d
    // 0xbc7baaf  dec eax
    // 0xbc7bab1  cdq
    // 0xbc7bab2  idiv r10d
    // 0xbc7bab5  mov edx,[r9+8]
    // 0xbc7bab9  cmp byte ptr [rsi+0x20],1
    // 0xbc7babd  jne short 0xBC7BAEF
    // -> if *u8(a0+0x20) != 0x1 goto L_0xbc7baef
    // -> if *u8(a0+0x20) == 0x1 goto L_0xbc7babf
    // [open] translate statements for this block
    L_0xbc7ba60:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0xbc7babf..0xbc7bac5: basic block 1
    // 0xbc7babf  cmp byte ptr [rsi+0x38],1
    // 0xbc7bac3  jne short 0xBC7BAEF
    // -> if *u8(a0+0x38) != 0x1 goto L_0xbc7baef
    // -> if *u8(a0+0x38) == 0x1 goto L_0xbc7bac5
    // [open] translate statements for this block
    L_0xbc7babf:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0xbc7bac5..0xbc7bacb: basic block 2
    // 0xbc7bac5  cmp byte ptr [rsi+0x50],1
    // 0xbc7bac9  jne short 0xBC7BAEF
    // -> if *u8(a0+0x50) != 0x1 goto L_0xbc7baef
    // -> if *u8(a0+0x50) == 0x1 goto L_0xbc7bacb
    // [open] translate statements for this block
    L_0xbc7bac5:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0xbc7bacb..0xbc7bacf: basic block 3
    // 0xbc7bacb  cmp [rsi],ecx
    // 0xbc7bacd  jne short 0xBC7BAEF
    // -> if *u32(a0) != ? goto L_0xbc7baef
    // -> if *u32(a0) == ? goto L_0xbc7bacf
    // [open] translate statements for this block
    L_0xbc7bacb:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0xbc7bacf..0xbc7bad4: basic block 4
    // 0xbc7bacf  cmp [rsi+4],eax
    // 0xbc7bad2  jne short 0xBC7BAEF
    // -> if *u32(a0+0x4) != ? goto L_0xbc7baef
    // -> if *u32(a0+0x4) == ? goto L_0xbc7bad4
    // [open] translate statements for this block
    L_0xbc7bacf:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0xbc7bad4..0xbc7bad9: basic block 5
    // 0xbc7bad4  cmp [rsi+8],edx
    // 0xbc7bad7  jne short 0xBC7BAEF
    // -> if *u32(a0+0x8) != *u32(a1+0x8) goto L_0xbc7baef
    // -> if *u32(a0+0x8) == *u32(a1+0x8) goto L_0xbc7bad9
    // [open] translate statements for this block
    L_0xbc7bad4:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0xbc7bad9..0xbc7baef: basic block 6
    // 0xbc7bad9  lea rcx,[rsi+0x28]
    // 0xbc7badd  lea rdx,[rsi+0x40]
    // 0xbc7bae1  call 0xBC7C4E0
    // 0xbc7bae6  mov byte ptr [rsi+0x58],1
    // 0xbc7baea  jmp 0xBC7C2DD
    // -> if jmp goto L_0xbc7c2dd
    // [open] translate statements for this block
    L_0xbc7bad9:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0xbc7baef..0xbc7bb9b: basic block 7
    // 0xbc7baef  mov [rsi],ecx
    // 0xbc7baf1  mov [rsi+4],eax
    // 0xbc7baf4  mov [rsi+8],edx
    // 0xbc7baf7  mov dword ptr [rbp+0xB],0
    // 0xbc7bafe  mov dword ptr [rbp+8],0
    // 0xbc7bb05  mov dword ptr [rbp+0x14],1
    // 0xbc7bb0c  lea r14,[rbp+0x18]
    // 0xbc7bb10  xorps xmm0,xmm0
    // 0xbc7bb13  movups [rbp+0x18],xmm0
    // 0xbc7bb17  mov qword ptr [rbp+0x28],0
    // 0xbc7bb1f  mov qword ptr [rbp+0x30],0xF
    // 0xbc7bb27  mov dword ptr [rbp+0x38],0
    // 0xbc7bb2e  mov byte ptr [rbp+0x3D],0
    // 0xbc7bb32  mov [rbp],ecx
    // 0xbc7bb35  mov [rbp+4],eax
    // 0xbc7bb38  mov [rbp+0x10],edx
    // 0xbc7bb3b  mov dword ptr [rbp+8],0xA
    // 0xbc7bb42  lea r9,[0xF56EDF0]
    // 0xbc7bb49  mov edx,0x11
    // 0xbc7bb4e  mov rcx,r14
    // 0xbc7bb51  call 0x9D6D0
    // 0xbc7bb56  nop
    // 0xbc7bb57  mov dword ptr [rbp+0x38],8
    // 0xbc7bb5e  lea rcx,[rbp+0x90]
    // 0xbc7bb65  mov rdx,rbp
    // 0xbc7bb68  call 0xBC431B0
    // 0xbc7bb6d  nop
    // 0xbc7bb6e  lea rdx,[rbp+0x40]
    // 0xbc7bb72  lea r8,[rbp+0x90]
    // 0xbc7bb79  mov rcx,[rbp+0x88]
    // 0xbc7bb80  call 0x56BD700
    // 0xbc7bb85  nop
    // 0xbc7bb86  mov rax,[rbp+0x40]
    // 0xbc7bb8a  mov rbx,[rbp+0x48]
    // 0xbc7bb8e  xorps xmm0,xmm0
    // 0xbc7bb91  movaps [rbp+0x40],xmm0
    // 0xbc7bb95  cmp byte ptr [rsi+0x20],1
    // 0xbc7bb99  jne short 0xBC7BBE4
    // -> if *u8(a0+0x20) != 0x1 goto L_0xbc7bbe4
    // -> if *u8(a0+0x20) == 0x1 goto L_0xbc7bb9b
    // [open] translate statements for this block
    L_0xbc7baef:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0xbc7bb9b..0xbc7bba0: basic block 8
    // 0xbc7bb9b  test rbx,rbx
    // 0xbc7bb9e  je short 0xBC7BBA4
    // -> if ? == 0 goto L_0xbc7bba4
    // -> if ? != 0 goto L_0xbc7bba0
    // [open] translate statements for this block
    L_0xbc7bb9b:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0xbc7bba0..0xbc7bba4: basic block 9
    // 0xbc7bba0  lock inc dword ptr [rbx+8]
    // -> if fallthrough goto L_0xbc7bba4
    // [open] translate statements for this block
    L_0xbc7bba0:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0xbc7bba4..0xbc7bbb5: basic block 10
    // 0xbc7bba4  mov [rsi+0x10],rax
    // 0xbc7bba8  mov r15,[rsi+0x18]
    // 0xbc7bbac  mov [rsi+0x18],rbx
    // 0xbc7bbb0  test r15,r15
    // 0xbc7bbb3  je short 0xBC7BC00
    // -> if *(a0+0x18) == 0 goto L_0xbc7bc00
    // -> if *(a0+0x18) != 0 goto L_0xbc7bbb5
    // [open] translate statements for this block
    L_0xbc7bba4:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0xbc7bbb5..0xbc7bbbc: basic block 11
    // 0xbc7bbb5  lock dec dword ptr [r15+8]
    // 0xbc7bbba  jne short 0xBC7BC00
    // -> if (Dec *u32(*(a0+0x18)+0x8)) != 0 goto L_0xbc7bc00
    // -> if (Dec *u32(*(a0+0x18)+0x8)) == 0 goto L_0xbc7bbbc
    // [open] translate statements for this block
    L_0xbc7bbb5:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0xbc7bbbc..0xbc7bbd2: basic block 12
    // 0xbc7bbbc  mov rax,[r15]
    // 0xbc7bbbf  mov rax,[rax]
    // 0xbc7bbc2  mov rcx,r15
    // 0xbc7bbc5  call qword ptr [0xF99FFA0]
    // 0xbc7bbcb  lock dec dword ptr [r15+0xC]
    // 0xbc7bbd0  jne short 0xBC7BC00
    // -> if (Dec *u32(*(a0+0x18)+0xC)) != 0 goto L_0xbc7bc00
    // -> if (Dec *u32(*(a0+0x18)+0xC)) == 0 goto L_0xbc7bbd2
    // [open] translate statements for this block
    L_0xbc7bbbc:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0xbc7bbd2..0xbc7bbe4: basic block 13
    // 0xbc7bbd2  mov rax,[r15]
    // 0xbc7bbd5  mov rax,[rax+8]
    // 0xbc7bbd9  mov rcx,r15
    // 0xbc7bbdc  call qword ptr [0xF99FFA0]
    // 0xbc7bbe2  jmp short 0xBC7BC00
    // -> if jmp goto L_0xbc7bc00
    // [open] translate statements for this block
    L_0xbc7bbd2:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0xbc7bbe4..0xbc7bbf0: basic block 14
    // 0xbc7bbe4  lea rcx,[rsi+0x10]
    // 0xbc7bbe8  movups [rcx],xmm0
    // 0xbc7bbeb  test rbx,rbx
    // 0xbc7bbee  je short 0xBC7BBF4
    // -> if ? == 0 goto L_0xbc7bbf4
    // -> if ? != 0 goto L_0xbc7bbf0
    // [open] translate statements for this block
    L_0xbc7bbe4:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0xbc7bbf0..0xbc7bbf4: basic block 15
    // 0xbc7bbf0  lock inc dword ptr [rbx+8]
    // -> if fallthrough goto L_0xbc7bbf4
    // [open] translate statements for this block
    L_0xbc7bbf0:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0xbc7bbf4..0xbc7bc00: basic block 16
    // 0xbc7bbf4  mov [rsi+0x10],rax
    // 0xbc7bbf8  mov [rsi+0x18],rbx
    // 0xbc7bbfc  mov byte ptr [rsi+0x20],1
    // -> if fallthrough goto L_0xbc7bc00
    // [open] translate statements for this block
    L_0xbc7bbf4:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0xbc7bc00..0xbc7bc05: basic block 17
    // 0xbc7bc00  test rbx,rbx
    // 0xbc7bc03  je short 0xBC7BC30
    // -> if ? == 0 goto L_0xbc7bc30
    // -> if ? != 0 goto L_0xbc7bc05
    // [open] translate statements for this block
    L_0xbc7bc00:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0xbc7bc05..0xbc7bc0b: basic block 18
    // 0xbc7bc05  lock dec dword ptr [rbx+8]
    // 0xbc7bc09  jne short 0xBC7BC30
    // -> if (Dec ?) != 0 goto L_0xbc7bc30
    // -> if (Dec ?) == 0 goto L_0xbc7bc0b
    // [open] translate statements for this block
    L_0xbc7bc05:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0xbc7bc0b..0xbc7bc20: basic block 19
    // 0xbc7bc0b  mov rax,[rbx]
    // 0xbc7bc0e  mov rax,[rax]
    // 0xbc7bc11  mov rcx,rbx
    // 0xbc7bc14  call qword ptr [0xF99FFA0]
    // 0xbc7bc1a  lock dec dword ptr [rbx+0xC]
    // 0xbc7bc1e  jne short 0xBC7BC30
    // -> if (Dec ?) != 0 goto L_0xbc7bc30
    // -> if (Dec ?) == 0 goto L_0xbc7bc20
    // [open] translate statements for this block
    L_0xbc7bc0b:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0xbc7bc20..0xbc7bc30: basic block 20
    // 0xbc7bc20  mov rax,[rbx]
    // 0xbc7bc23  mov rax,[rax+8]
    // 0xbc7bc27  mov rcx,rbx
    // 0xbc7bc2a  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7bc30
    // [open] translate statements for this block
    L_0xbc7bc20:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0xbc7bc30..0xbc7bc39: basic block 21
    // 0xbc7bc30  mov rbx,[rbp+0x48]
    // 0xbc7bc34  test rbx,rbx
    // 0xbc7bc37  je short 0xBC7BC64
    // -> if ? == 0 goto L_0xbc7bc64
    // -> if ? != 0 goto L_0xbc7bc39
    // [open] translate statements for this block
    L_0xbc7bc30:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0xbc7bc39..0xbc7bc3f: basic block 22
    // 0xbc7bc39  lock dec dword ptr [rbx+8]
    // 0xbc7bc3d  jne short 0xBC7BC64
    // -> if (Dec ?) != 0 goto L_0xbc7bc64
    // -> if (Dec ?) == 0 goto L_0xbc7bc3f
    // [open] translate statements for this block
    L_0xbc7bc39:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0xbc7bc3f..0xbc7bc54: basic block 23
    // 0xbc7bc3f  mov rax,[rbx]
    // 0xbc7bc42  mov rax,[rax]
    // 0xbc7bc45  mov rcx,rbx
    // 0xbc7bc48  call qword ptr [0xF99FFA0]
    // 0xbc7bc4e  lock dec dword ptr [rbx+0xC]
    // 0xbc7bc52  jne short 0xBC7BC64
    // -> if (Dec ?) != 0 goto L_0xbc7bc64
    // -> if (Dec ?) == 0 goto L_0xbc7bc54
    // [open] translate statements for this block
    L_0xbc7bc3f:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0xbc7bc54..0xbc7bc64: basic block 24
    // 0xbc7bc54  mov rax,[rbx]
    // 0xbc7bc57  mov rax,[rax+8]
    // 0xbc7bc5b  mov rcx,rbx
    // 0xbc7bc5e  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7bc64
    // [open] translate statements for this block
    L_0xbc7bc54:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0xbc7bc64..0xbc7bc71: basic block 25
    // 0xbc7bc64  mov rax,[rbp+0xC0]
    // 0xbc7bc6b  cmp rax,0x10
    // 0xbc7bc6f  jb short 0xBC7BCA9
    // -> if ? <u 0x10 goto L_0xbc7bca9
    // -> if ? >=u 0x10 goto L_0xbc7bc71
    // [open] translate statements for this block
    L_0xbc7bc64:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0xbc7bc71..0xbc7bc85: basic block 26
    // 0xbc7bc71  mov rcx,[rbp+0xA8]
    // 0xbc7bc78  lea rdx,[rax+1]
    // 0xbc7bc7c  cmp rdx,0x1000
    // 0xbc7bc83  jb short 0xBC7BCA4
    // -> if ? <u 0x1000 goto L_0xbc7bca4
    // -> if ? >=u 0x1000 goto L_0xbc7bc85
    // [open] translate statements for this block
    L_0xbc7bc71:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0xbc7bc85..0xbc7bc9a: basic block 27
    // 0xbc7bc85  mov r8,[rcx-8]
    // 0xbc7bc89  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7bc8d  sub rcx,r8
    // 0xbc7bc90  cmp rcx,0x20
    // 0xbc7bc94  jae 0xBC7C333
    // -> if ? >=u 0x20 goto L_0xbc7c333
    // -> if ? <u 0x20 goto L_0xbc7bc9a
    // [open] translate statements for this block
    L_0xbc7bc85:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0xbc7bc9a..0xbc7bca4: basic block 28
    // 0xbc7bc9a  add rax,0x28
    // 0xbc7bc9e  mov rdx,rax
    // 0xbc7bca1  mov rcx,r8
    // -> if fallthrough goto L_0xbc7bca4
    // [open] translate statements for this block
    L_0xbc7bc9a:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0xbc7bca4..0xbc7bca9: basic block 29
    // 0xbc7bca4  call 0xE935700
    // -> if fallthrough goto L_0xbc7bca9
    // [open] translate statements for this block
    L_0xbc7bca4:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0xbc7bca9..0xbc7bcdb: basic block 30
    // 0xbc7bca9  mov rax,[rbp+0x10]
    // 0xbc7bcad  mov [rbp+0xA0],rax
    // 0xbc7bcb4  movups xmm0,[rbp]
    // 0xbc7bcb8  movaps [rbp+0x90],xmm0
    // 0xbc7bcbf  xorps xmm0,xmm0
    // 0xbc7bcc2  movups [rbp+0xA8],xmm0
    // 0xbc7bcc9  movups [rbp+0xB8],xmm0
    // 0xbc7bcd0  mov r15,[rbp+0x28]
    // 0xbc7bcd4  cmp qword ptr [rbp+0x30],0x10
    // 0xbc7bcd9  jb short 0xBC7BCDF
    // -> if ? <u 0x10 goto L_0xbc7bcdf
    // -> if ? >=u 0x10 goto L_0xbc7bcdb
    // [open] translate statements for this block
    L_0xbc7bca9:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0xbc7bcdb..0xbc7bcdf: basic block 31
    // 0xbc7bcdb  mov r14,[rbp+0x18]
    // -> if fallthrough goto L_0xbc7bcdf
    // [open] translate statements for this block
    L_0xbc7bcdb:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0xbc7bcdf..0xbc7bce8: basic block 32
    // 0xbc7bcdf  test r15,r15
    // 0xbc7bce2  js 0xBC7C34D
    // -> if ? <0 0 goto L_0xbc7c34d
    // -> if ? >=0 0 goto L_0xbc7bce8
    // [open] translate statements for this block
    L_0xbc7bcdf:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0xbc7bce8..0xbc7bcf9: basic block 33
    // 0xbc7bce8  lea r13,[rbp+0x38]
    // 0xbc7bcec  lea rbx,[rbp+0xA8]
    // 0xbc7bcf3  cmp r15,0xF
    // 0xbc7bcf7  ja short 0xBC7BD3E
    // -> if ? >u 0xF goto L_0xbc7bd3e
    // -> if ? <=u 0xF goto L_0xbc7bcf9
    // [open] translate statements for this block
    L_0xbc7bce8:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0xbc7bcf9..0xbc7bd3e: basic block 34
    // 0xbc7bcf9  mov [rbp+0xB8],r15
    // 0xbc7bd00  mov qword ptr [rbp+0xC0],0xF
    // 0xbc7bd0b  movups xmm0,[r14]
    // 0xbc7bd0f  movups [rbx],xmm0
    // 0xbc7bd12  lea rdi,[rbp+0xC8]
    // 0xbc7bd19  movzx eax,word ptr [r13+4]
    // 0xbc7bd1e  mov [rbp+0xCC],ax
    // 0xbc7bd25  mov eax,[r13]
    // 0xbc7bd29  mov [rbp+0xC8],eax
    // 0xbc7bd2f  mov dword ptr [rbp+0x98],0x29
    // 0xbc7bd39  jmp 0xBC7BE00
    // -> if jmp goto L_0xbc7be00
    // [open] translate statements for this block
    L_0xbc7bcf9:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0xbc7bd3e..0xbc7bd69: basic block 35
    // 0xbc7bd3e  mov rdx,r15
    // 0xbc7bd41  or rdx,0xF
    // 0xbc7bd45  cmp rdx,0x17
    // 0xbc7bd49  mov edi,0x16
    // 0xbc7bd4e  cmovae rdi,rdx
    // 0xbc7bd52  mov rcx,[0x1233E1A8]
    // 0xbc7bd59  mov rax,[rcx]
    // 0xbc7bd5c  mov rax,[rax+8]
    // 0xbc7bd60  cmp rdx,0xFFF
    // 0xbc7bd67  jb short 0xBC7BD92
    // -> if ? <u 0xFFF goto L_0xbc7bd92
    // -> if ? >=u 0xFFF goto L_0xbc7bd69
    // [open] translate statements for this block
    L_0xbc7bd3e:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0xbc7bd69..0xbc7bd80: basic block 36
    // 0xbc7bd69  lea rdx,[rdi+0x28]
    // 0xbc7bd6d  call qword ptr [0xF99FFA0]
    // 0xbc7bd73  nop
    // 0xbc7bd74  mov r12,rax
    // 0xbc7bd77  test rax,rax
    // 0xbc7bd7a  je 0xBC7C2F1
    // -> if ret@bc7bd6d == 0 goto L_0xbc7c2f1
    // -> if ret@bc7bd6d != 0 goto L_0xbc7bd80
    // [open] translate statements for this block
    L_0xbc7bd69:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0xbc7bd80..0xbc7bd92: basic block 37
    // 0xbc7bd80  mov rax,r12
    // 0xbc7bd83  add r12,0x27
    // 0xbc7bd87  and r12,0xFFFFFFFFFFFFFFE0
    // 0xbc7bd8b  mov [r12-8],rax
    // 0xbc7bd90  jmp short 0xBC7BDA9
    // -> if jmp goto L_0xbc7bda9
    // [open] translate statements for this block
    L_0xbc7bd80:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0xbc7bd92..0xbc7bda9: basic block 38
    // 0xbc7bd92  lea rdx,[rdi+1]
    // 0xbc7bd96  call qword ptr [0xF99FFA0]
    // 0xbc7bd9c  nop
    // 0xbc7bd9d  mov r12,rax
    // 0xbc7bda0  test rax,rax
    // 0xbc7bda3  je 0xBC7C300
    // -> if ret@bc7bd96 == 0 goto L_0xbc7c300
    // -> if ret@bc7bd96 != 0 goto L_0xbc7bda9
    // [open] translate statements for this block
    L_0xbc7bd92:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0xbc7bda9..0xbc7be00: basic block 39
    // 0xbc7bda9  mov [rbp+0xA8],r12
    // 0xbc7bdb0  mov [rbp+0xB8],r15
    // 0xbc7bdb7  mov [rbp+0xC0],rdi
    // 0xbc7bdbe  inc r15
    // 0xbc7bdc1  mov rcx,r12
    // 0xbc7bdc4  mov rdx,r14
    // 0xbc7bdc7  mov r8,r15
    // 0xbc7bdca  call 0xEEC6EC0
    // 0xbc7bdcf  cmp qword ptr [rbp+0xC0],0x18
    // 0xbc7bdd7  lea rdi,[rbp+0xC8]
    // 0xbc7bdde  mov eax,[r13]
    // 0xbc7bde2  mov [rbp+0xC8],eax
    // 0xbc7bde8  movzx eax,word ptr [r13+4]
    // 0xbc7bded  mov [rbp+0xCC],ax
    // 0xbc7bdf4  mov dword ptr [rbp+0x98],0x29
    // 0xbc7bdfe  jae short 0xBC7BE17
    // -> if ? >=u 0x18 goto L_0xbc7be17
    // -> if ? <u 0x18 goto L_0xbc7be00
    // [open] translate statements for this block
    L_0xbc7bda9:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0xbc7be00..0xbc7be17: basic block 40
    // 0xbc7be00  lea r9,[0xF7E3FFE]
    // 0xbc7be07  mov edx,0x18
    // 0xbc7be0c  mov rcx,rbx
    // 0xbc7be0f  call 0x9D6D0
    // 0xbc7be14  nop
    // 0xbc7be15  jmp short 0xBC7BE45
    // -> if jmp goto L_0xbc7be45
    // [open] translate statements for this block
    L_0xbc7be00:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0xbc7be17..0xbc7be45: basic block 41
    // 0xbc7be17  mov rax,[rbp+0xA8]
    // 0xbc7be1e  mov qword ptr [rbp+0xB8],0x18
    // 0xbc7be29  movups xmm0,[0xF7E3FFE]
    // 0xbc7be30  movups [rax],xmm0
    // 0xbc7be33  mov rcx,0x3120726566667542
    // 0xbc7be3d  mov [rax+0x10],rcx
    // 0xbc7be41  mov byte ptr [rax+0x18],0
    // -> if fallthrough goto L_0xbc7be45
    // [open] translate statements for this block
    L_0xbc7be17:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0xbc7be45..0xbc7be80: basic block 42
    // 0xbc7be45  lea rcx,[rbp+0x40]
    // 0xbc7be49  lea rdx,[rbp+0x90]
    // 0xbc7be50  call 0xBC431B0
    // 0xbc7be55  nop
    // 0xbc7be56  lea rdx,[rbp-0x50]
    // 0xbc7be5a  lea r8,[rbp+0x40]
    // 0xbc7be5e  mov rcx,[rbp+0x88]
    // 0xbc7be65  call 0x56BD700
    // 0xbc7be6a  nop
    // 0xbc7be6b  mov rax,[rbp-0x50]
    // 0xbc7be6f  mov r14,[rbp-0x48]
    // 0xbc7be73  xorps xmm0,xmm0
    // 0xbc7be76  movaps [rbp-0x50],xmm0
    // 0xbc7be7a  cmp byte ptr [rsi+0x38],1
    // 0xbc7be7e  jne short 0xBC7BECA
    // -> if *u8(a0+0x38) != 0x1 goto L_0xbc7beca
    // -> if *u8(a0+0x38) == 0x1 goto L_0xbc7be80
    // [open] translate statements for this block
    L_0xbc7be45:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0xbc7be80..0xbc7be85: basic block 43
    // 0xbc7be80  test r14,r14
    // 0xbc7be83  je short 0xBC7BE8A
    // -> if ? == 0 goto L_0xbc7be8a
    // -> if ? != 0 goto L_0xbc7be85
    // [open] translate statements for this block
    L_0xbc7be80:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0xbc7be85..0xbc7be8a: basic block 44
    // 0xbc7be85  lock inc dword ptr [r14+8]
    // -> if fallthrough goto L_0xbc7be8a
    // [open] translate statements for this block
    L_0xbc7be85:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0xbc7be8a..0xbc7be9b: basic block 45
    // 0xbc7be8a  mov [rsi+0x28],rax
    // 0xbc7be8e  mov r15,[rsi+0x30]
    // 0xbc7be92  mov [rsi+0x30],r14
    // 0xbc7be96  test r15,r15
    // 0xbc7be99  je short 0xBC7BEE7
    // -> if *(a0+0x30) == 0 goto L_0xbc7bee7
    // -> if *(a0+0x30) != 0 goto L_0xbc7be9b
    // [open] translate statements for this block
    L_0xbc7be8a:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0xbc7be9b..0xbc7bea2: basic block 46
    // 0xbc7be9b  lock dec dword ptr [r15+8]
    // 0xbc7bea0  jne short 0xBC7BEE7
    // -> if (Dec *u32(*(a0+0x30)+0x8)) != 0 goto L_0xbc7bee7
    // -> if (Dec *u32(*(a0+0x30)+0x8)) == 0 goto L_0xbc7bea2
    // [open] translate statements for this block
    L_0xbc7be9b:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0xbc7bea2..0xbc7beb8: basic block 47
    // 0xbc7bea2  mov rax,[r15]
    // 0xbc7bea5  mov rax,[rax]
    // 0xbc7bea8  mov rcx,r15
    // 0xbc7beab  call qword ptr [0xF99FFA0]
    // 0xbc7beb1  lock dec dword ptr [r15+0xC]
    // 0xbc7beb6  jne short 0xBC7BEE7
    // -> if (Dec *u32(*(a0+0x30)+0xC)) != 0 goto L_0xbc7bee7
    // -> if (Dec *u32(*(a0+0x30)+0xC)) == 0 goto L_0xbc7beb8
    // [open] translate statements for this block
    L_0xbc7bea2:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0xbc7beb8..0xbc7beca: basic block 48
    // 0xbc7beb8  mov rax,[r15]
    // 0xbc7bebb  mov rax,[rax+8]
    // 0xbc7bebf  mov rcx,r15
    // 0xbc7bec2  call qword ptr [0xF99FFA0]
    // 0xbc7bec8  jmp short 0xBC7BEE7
    // -> if jmp goto L_0xbc7bee7
    // [open] translate statements for this block
    L_0xbc7beb8:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0xbc7beca..0xbc7bed6: basic block 49
    // 0xbc7beca  lea rcx,[rsi+0x28]
    // 0xbc7bece  movups [rcx],xmm0
    // 0xbc7bed1  test r14,r14
    // 0xbc7bed4  je short 0xBC7BEDB
    // -> if ? == 0 goto L_0xbc7bedb
    // -> if ? != 0 goto L_0xbc7bed6
    // [open] translate statements for this block
    L_0xbc7beca:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0xbc7bed6..0xbc7bedb: basic block 50
    // 0xbc7bed6  lock inc dword ptr [r14+8]
    // -> if fallthrough goto L_0xbc7bedb
    // [open] translate statements for this block
    L_0xbc7bed6:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0xbc7bedb..0xbc7bee7: basic block 51
    // 0xbc7bedb  mov [rsi+0x28],rax
    // 0xbc7bedf  mov [rsi+0x30],r14
    // 0xbc7bee3  mov byte ptr [rsi+0x38],1
    // -> if fallthrough goto L_0xbc7bee7
    // [open] translate statements for this block
    L_0xbc7bedb:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0xbc7bee7..0xbc7beec: basic block 52
    // 0xbc7bee7  test r14,r14
    // 0xbc7beea  je short 0xBC7BF19
    // -> if ? == 0 goto L_0xbc7bf19
    // -> if ? != 0 goto L_0xbc7beec
    // [open] translate statements for this block
    L_0xbc7bee7:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0xbc7beec..0xbc7bef3: basic block 53
    // 0xbc7beec  lock dec dword ptr [r14+8]
    // 0xbc7bef1  jne short 0xBC7BF19
    // -> if (Dec ?) != 0 goto L_0xbc7bf19
    // -> if (Dec ?) == 0 goto L_0xbc7bef3
    // [open] translate statements for this block
    L_0xbc7beec:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0xbc7bef3..0xbc7bf09: basic block 54
    // 0xbc7bef3  mov rax,[r14]
    // 0xbc7bef6  mov rax,[rax]
    // 0xbc7bef9  mov rcx,r14
    // 0xbc7befc  call qword ptr [0xF99FFA0]
    // 0xbc7bf02  lock dec dword ptr [r14+0xC]
    // 0xbc7bf07  jne short 0xBC7BF19
    // -> if (Dec ?) != 0 goto L_0xbc7bf19
    // -> if (Dec ?) == 0 goto L_0xbc7bf09
    // [open] translate statements for this block
    L_0xbc7bef3:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0xbc7bf09..0xbc7bf19: basic block 55
    // 0xbc7bf09  mov rax,[r14]
    // 0xbc7bf0c  mov rax,[rax+8]
    // 0xbc7bf10  mov rcx,r14
    // 0xbc7bf13  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7bf19
    // [open] translate statements for this block
    L_0xbc7bf09:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0xbc7bf19..0xbc7bf22: basic block 56
    // 0xbc7bf19  mov r14,[rbp-0x48]
    // 0xbc7bf1d  test r14,r14
    // 0xbc7bf20  je short 0xBC7BF4F
    // -> if ? == 0 goto L_0xbc7bf4f
    // -> if ? != 0 goto L_0xbc7bf22
    // [open] translate statements for this block
    L_0xbc7bf19:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0xbc7bf22..0xbc7bf29: basic block 57
    // 0xbc7bf22  lock dec dword ptr [r14+8]
    // 0xbc7bf27  jne short 0xBC7BF4F
    // -> if (Dec ?) != 0 goto L_0xbc7bf4f
    // -> if (Dec ?) == 0 goto L_0xbc7bf29
    // [open] translate statements for this block
    L_0xbc7bf22:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0xbc7bf29..0xbc7bf3f: basic block 58
    // 0xbc7bf29  mov rax,[r14]
    // 0xbc7bf2c  mov rax,[rax]
    // 0xbc7bf2f  mov rcx,r14
    // 0xbc7bf32  call qword ptr [0xF99FFA0]
    // 0xbc7bf38  lock dec dword ptr [r14+0xC]
    // 0xbc7bf3d  jne short 0xBC7BF4F
    // -> if (Dec ?) != 0 goto L_0xbc7bf4f
    // -> if (Dec ?) == 0 goto L_0xbc7bf3f
    // [open] translate statements for this block
    L_0xbc7bf29:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0xbc7bf3f..0xbc7bf4f: basic block 59
    // 0xbc7bf3f  mov rax,[r14]
    // 0xbc7bf42  mov rax,[rax+8]
    // 0xbc7bf46  mov rcx,r14
    // 0xbc7bf49  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7bf4f
    // [open] translate statements for this block
    L_0xbc7bf3f:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0xbc7bf4f..0xbc7bf59: basic block 60
    // 0xbc7bf4f  mov rax,[rbp+0x70]
    // 0xbc7bf53  cmp rax,0x10
    // 0xbc7bf57  jb short 0xBC7BF8E
    // -> if ? <u 0x10 goto L_0xbc7bf8e
    // -> if ? >=u 0x10 goto L_0xbc7bf59
    // [open] translate statements for this block
    L_0xbc7bf4f:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0xbc7bf59..0xbc7bf6a: basic block 61
    // 0xbc7bf59  mov rcx,[rbp+0x58]
    // 0xbc7bf5d  lea rdx,[rax+1]
    // 0xbc7bf61  cmp rdx,0x1000
    // 0xbc7bf68  jb short 0xBC7BF89
    // -> if ? <u 0x1000 goto L_0xbc7bf89
    // -> if ? >=u 0x1000 goto L_0xbc7bf6a
    // [open] translate statements for this block
    L_0xbc7bf59:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0xbc7bf6a..0xbc7bf7f: basic block 62
    // 0xbc7bf6a  mov r8,[rcx-8]
    // 0xbc7bf6e  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7bf72  sub rcx,r8
    // 0xbc7bf75  cmp rcx,0x20
    // 0xbc7bf79  jae 0xBC7C333
    // -> if ? >=u 0x20 goto L_0xbc7c333
    // -> if ? <u 0x20 goto L_0xbc7bf7f
    // [open] translate statements for this block
    L_0xbc7bf6a:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0xbc7bf7f..0xbc7bf89: basic block 63
    // 0xbc7bf7f  add rax,0x28
    // 0xbc7bf83  mov rdx,rax
    // 0xbc7bf86  mov rcx,r8
    // -> if fallthrough goto L_0xbc7bf89
    // [open] translate statements for this block
    L_0xbc7bf7f:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0xbc7bf89..0xbc7bf8e: basic block 64
    // 0xbc7bf89  call 0xE935700
    // -> if fallthrough goto L_0xbc7bf8e
    // [open] translate statements for this block
    L_0xbc7bf89:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0xbc7bf8e..0xbc7bfc0: basic block 65
    // 0xbc7bf8e  mov rax,[rbp+0xA0]
    // 0xbc7bf95  mov [rbp+0x50],rax
    // 0xbc7bf99  movaps xmm0,[rbp+0x90]
    // 0xbc7bfa0  movaps [rbp+0x40],xmm0
    // 0xbc7bfa4  xorps xmm0,xmm0
    // 0xbc7bfa7  movups [rbp+0x58],xmm0
    // 0xbc7bfab  movups [rbp+0x68],xmm0
    // 0xbc7bfaf  mov r15,[rbp+0xB8]
    // 0xbc7bfb6  cmp qword ptr [rbp+0xC0],0x10
    // 0xbc7bfbe  jb short 0xBC7BFC7
    // -> if ? <u 0x10 goto L_0xbc7bfc7
    // -> if ? >=u 0x10 goto L_0xbc7bfc0
    // [open] translate statements for this block
    L_0xbc7bf8e:;
    __debugbreak(); // [open] NOT LIFTED block 65

    // 0xbc7bfc0..0xbc7bfc7: basic block 66
    // 0xbc7bfc0  mov rbx,[rbp+0xA8]
    // -> if fallthrough goto L_0xbc7bfc7
    // [open] translate statements for this block
    L_0xbc7bfc0:;
    __debugbreak(); // [open] NOT LIFTED block 66

    // 0xbc7bfc7..0xbc7bfd0: basic block 67
    // 0xbc7bfc7  test r15,r15
    // 0xbc7bfca  js 0xBC7C353
    // -> if ? <0 0 goto L_0xbc7c353
    // -> if ? >=0 0 goto L_0xbc7bfd0
    // [open] translate statements for this block
    L_0xbc7bfc7:;
    __debugbreak(); // [open] NOT LIFTED block 67

    // 0xbc7bfd0..0xbc7bfda: basic block 68
    // 0xbc7bfd0  lea r14,[rbp+0x58]
    // 0xbc7bfd4  cmp r15,0xF
    // 0xbc7bfd8  ja short 0xBC7BFFF
    // -> if ? >u 0xF goto L_0xbc7bfff
    // -> if ? <=u 0xF goto L_0xbc7bfda
    // [open] translate statements for this block
    L_0xbc7bfd0:;
    __debugbreak(); // [open] NOT LIFTED block 68

    // 0xbc7bfda..0xbc7bfff: basic block 69
    // 0xbc7bfda  mov [rbp+0x68],r15
    // 0xbc7bfde  mov qword ptr [rbp+0x70],0xF
    // 0xbc7bfe6  movups xmm0,[rbx]
    // 0xbc7bfe9  movups [r14],xmm0
    // 0xbc7bfed  movzx eax,word ptr [rdi+4]
    // 0xbc7bff1  mov [rbp+0x7C],ax
    // 0xbc7bff5  mov eax,[rdi]
    // 0xbc7bff7  mov [rbp+0x78],eax
    // 0xbc7bffa  jmp 0xBC7C09C
    // -> if jmp goto L_0xbc7c09c
    // [open] translate statements for this block
    L_0xbc7bfda:;
    __debugbreak(); // [open] NOT LIFTED block 69

    // 0xbc7bfff..0xbc7c02b: basic block 70
    // 0xbc7bfff  mov rdx,r15
    // 0xbc7c002  or rdx,0xF
    // 0xbc7c006  cmp rdx,0x17
    // 0xbc7c00a  mov r13d,0x16
    // 0xbc7c010  cmovae r13,rdx
    // 0xbc7c014  mov rcx,[0x1233E1A8]
    // 0xbc7c01b  mov rax,[rcx]
    // 0xbc7c01e  mov rax,[rax+8]
    // 0xbc7c022  cmp rdx,0xFFF
    // 0xbc7c029  jb short 0xBC7C054
    // -> if ? <u 0xFFF goto L_0xbc7c054
    // -> if ? >=u 0xFFF goto L_0xbc7c02b
    // [open] translate statements for this block
    L_0xbc7bfff:;
    __debugbreak(); // [open] NOT LIFTED block 70

    // 0xbc7c02b..0xbc7c042: basic block 71
    // 0xbc7c02b  lea rdx,[r13+0x28]
    // 0xbc7c02f  call qword ptr [0xF99FFA0]
    // 0xbc7c035  nop
    // 0xbc7c036  mov r12,rax
    // 0xbc7c039  test rax,rax
    // 0xbc7c03c  je 0xBC7C312
    // -> if ret@bc7c02f == 0 goto L_0xbc7c312
    // -> if ret@bc7c02f != 0 goto L_0xbc7c042
    // [open] translate statements for this block
    L_0xbc7c02b:;
    __debugbreak(); // [open] NOT LIFTED block 71

    // 0xbc7c042..0xbc7c054: basic block 72
    // 0xbc7c042  mov rax,r12
    // 0xbc7c045  add r12,0x27
    // 0xbc7c049  and r12,0xFFFFFFFFFFFFFFE0
    // 0xbc7c04d  mov [r12-8],rax
    // 0xbc7c052  jmp short 0xBC7C06B
    // -> if jmp goto L_0xbc7c06b
    // [open] translate statements for this block
    L_0xbc7c042:;
    __debugbreak(); // [open] NOT LIFTED block 72

    // 0xbc7c054..0xbc7c06b: basic block 73
    // 0xbc7c054  lea rdx,[r13+1]
    // 0xbc7c058  call qword ptr [0xF99FFA0]
    // 0xbc7c05e  nop
    // 0xbc7c05f  mov r12,rax
    // 0xbc7c062  test rax,rax
    // 0xbc7c065  je 0xBC7C321
    // -> if ret@bc7c058 == 0 goto L_0xbc7c321
    // -> if ret@bc7c058 != 0 goto L_0xbc7c06b
    // [open] translate statements for this block
    L_0xbc7c054:;
    __debugbreak(); // [open] NOT LIFTED block 73

    // 0xbc7c06b..0xbc7c09c: basic block 74
    // 0xbc7c06b  mov [rbp+0x58],r12
    // 0xbc7c06f  mov [rbp+0x68],r15
    // 0xbc7c073  mov [rbp+0x70],r13
    // 0xbc7c077  inc r15
    // 0xbc7c07a  mov rcx,r12
    // 0xbc7c07d  mov rdx,rbx
    // 0xbc7c080  mov r8,r15
    // 0xbc7c083  call 0xEEC6EC0
    // 0xbc7c088  cmp qword ptr [rbp+0x70],0x18
    // 0xbc7c08d  mov eax,[rdi]
    // 0xbc7c08f  mov [rbp+0x78],eax
    // 0xbc7c092  movzx eax,word ptr [rdi+4]
    // 0xbc7c096  mov [rbp+0x7C],ax
    // 0xbc7c09a  jae short 0xBC7C0B3
    // -> if ? >=u 0x18 goto L_0xbc7c0b3
    // -> if ? <u 0x18 goto L_0xbc7c09c
    // [open] translate statements for this block
    L_0xbc7c06b:;
    __debugbreak(); // [open] NOT LIFTED block 74

    // 0xbc7c09c..0xbc7c0b3: basic block 75
    // 0xbc7c09c  lea r9,[0xF7DDB2A]
    // 0xbc7c0a3  mov edx,0x18
    // 0xbc7c0a8  mov rcx,r14
    // 0xbc7c0ab  call 0x9D6D0
    // 0xbc7c0b0  nop
    // 0xbc7c0b1  jmp short 0xBC7C0DB
    // -> if jmp goto L_0xbc7c0db
    // [open] translate statements for this block
    L_0xbc7c09c:;
    __debugbreak(); // [open] NOT LIFTED block 75

    // 0xbc7c0b3..0xbc7c0db: basic block 76
    // 0xbc7c0b3  mov rax,[rbp+0x58]
    // 0xbc7c0b7  mov qword ptr [rbp+0x68],0x18
    // 0xbc7c0bf  movups xmm0,[0xF7DDB2A]
    // 0xbc7c0c6  movups [rax],xmm0
    // 0xbc7c0c9  mov rcx,0x3220726566667542
    // 0xbc7c0d3  mov [rax+0x10],rcx
    // 0xbc7c0d7  mov byte ptr [rax+0x18],0
    // -> if fallthrough goto L_0xbc7c0db
    // [open] translate statements for this block
    L_0xbc7c0b3:;
    __debugbreak(); // [open] NOT LIFTED block 76

    // 0xbc7c0db..0xbc7c113: basic block 77
    // 0xbc7c0db  lea rcx,[rbp-0x50]
    // 0xbc7c0df  lea rdx,[rbp+0x40]
    // 0xbc7c0e3  call 0xBC431B0
    // 0xbc7c0e8  nop
    // 0xbc7c0e9  lea rdx,[rbp-0x10]
    // 0xbc7c0ed  lea r8,[rbp-0x50]
    // 0xbc7c0f1  mov rcx,[rbp+0x88]
    // 0xbc7c0f8  call 0x56BD700
    // 0xbc7c0fd  nop
    // 0xbc7c0fe  mov rax,[rbp-0x10]
    // 0xbc7c102  mov rdi,[rbp-8]
    // 0xbc7c106  xorps xmm0,xmm0
    // 0xbc7c109  movaps [rbp-0x10],xmm0
    // 0xbc7c10d  cmp byte ptr [rsi+0x50],1
    // 0xbc7c111  jne short 0xBC7C15A
    // -> if *u8(a0+0x50) != 0x1 goto L_0xbc7c15a
    // -> if *u8(a0+0x50) == 0x1 goto L_0xbc7c113
    // [open] translate statements for this block
    L_0xbc7c0db:;
    __debugbreak(); // [open] NOT LIFTED block 77

    // 0xbc7c113..0xbc7c118: basic block 78
    // 0xbc7c113  test rdi,rdi
    // 0xbc7c116  je short 0xBC7C11C
    // -> if ? == 0 goto L_0xbc7c11c
    // -> if ? != 0 goto L_0xbc7c118
    // [open] translate statements for this block
    L_0xbc7c113:;
    __debugbreak(); // [open] NOT LIFTED block 78

    // 0xbc7c118..0xbc7c11c: basic block 79
    // 0xbc7c118  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc7c11c
    // [open] translate statements for this block
    L_0xbc7c118:;
    __debugbreak(); // [open] NOT LIFTED block 79

    // 0xbc7c11c..0xbc7c12d: basic block 80
    // 0xbc7c11c  mov [rsi+0x40],rax
    // 0xbc7c120  mov rbx,[rsi+0x48]
    // 0xbc7c124  mov [rsi+0x48],rdi
    // 0xbc7c128  test rbx,rbx
    // 0xbc7c12b  je short 0xBC7C176
    // -> if *(a0+0x48) == 0 goto L_0xbc7c176
    // -> if *(a0+0x48) != 0 goto L_0xbc7c12d
    // [open] translate statements for this block
    L_0xbc7c11c:;
    __debugbreak(); // [open] NOT LIFTED block 80

    // 0xbc7c12d..0xbc7c133: basic block 81
    // 0xbc7c12d  lock dec dword ptr [rbx+8]
    // 0xbc7c131  jne short 0xBC7C176
    // -> if (Dec *u32(*(a0+0x48)+0x8)) != 0 goto L_0xbc7c176
    // -> if (Dec *u32(*(a0+0x48)+0x8)) == 0 goto L_0xbc7c133
    // [open] translate statements for this block
    L_0xbc7c12d:;
    __debugbreak(); // [open] NOT LIFTED block 81

    // 0xbc7c133..0xbc7c148: basic block 82
    // 0xbc7c133  mov rax,[rbx]
    // 0xbc7c136  mov rax,[rax]
    // 0xbc7c139  mov rcx,rbx
    // 0xbc7c13c  call qword ptr [0xF99FFA0]
    // 0xbc7c142  lock dec dword ptr [rbx+0xC]
    // 0xbc7c146  jne short 0xBC7C176
    // -> if (Dec *u32(*(a0+0x48)+0xC)) != 0 goto L_0xbc7c176
    // -> if (Dec *u32(*(a0+0x48)+0xC)) == 0 goto L_0xbc7c148
    // [open] translate statements for this block
    L_0xbc7c133:;
    __debugbreak(); // [open] NOT LIFTED block 82

    // 0xbc7c148..0xbc7c15a: basic block 83
    // 0xbc7c148  mov rax,[rbx]
    // 0xbc7c14b  mov rax,[rax+8]
    // 0xbc7c14f  mov rcx,rbx
    // 0xbc7c152  call qword ptr [0xF99FFA0]
    // 0xbc7c158  jmp short 0xBC7C176
    // -> if jmp goto L_0xbc7c176
    // [open] translate statements for this block
    L_0xbc7c148:;
    __debugbreak(); // [open] NOT LIFTED block 83

    // 0xbc7c15a..0xbc7c166: basic block 84
    // 0xbc7c15a  lea rcx,[rsi+0x40]
    // 0xbc7c15e  movups [rcx],xmm0
    // 0xbc7c161  test rdi,rdi
    // 0xbc7c164  je short 0xBC7C16A
    // -> if ? == 0 goto L_0xbc7c16a
    // -> if ? != 0 goto L_0xbc7c166
    // [open] translate statements for this block
    L_0xbc7c15a:;
    __debugbreak(); // [open] NOT LIFTED block 84

    // 0xbc7c166..0xbc7c16a: basic block 85
    // 0xbc7c166  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc7c16a
    // [open] translate statements for this block
    L_0xbc7c166:;
    __debugbreak(); // [open] NOT LIFTED block 85

    // 0xbc7c16a..0xbc7c176: basic block 86
    // 0xbc7c16a  mov [rsi+0x40],rax
    // 0xbc7c16e  mov [rsi+0x48],rdi
    // 0xbc7c172  mov byte ptr [rsi+0x50],1
    // -> if fallthrough goto L_0xbc7c176
    // [open] translate statements for this block
    L_0xbc7c16a:;
    __debugbreak(); // [open] NOT LIFTED block 86

    // 0xbc7c176..0xbc7c17b: basic block 87
    // 0xbc7c176  test rdi,rdi
    // 0xbc7c179  je short 0xBC7C1A6
    // -> if ? == 0 goto L_0xbc7c1a6
    // -> if ? != 0 goto L_0xbc7c17b
    // [open] translate statements for this block
    L_0xbc7c176:;
    __debugbreak(); // [open] NOT LIFTED block 87

    // 0xbc7c17b..0xbc7c181: basic block 88
    // 0xbc7c17b  lock dec dword ptr [rdi+8]
    // 0xbc7c17f  jne short 0xBC7C1A6
    // -> if (Dec ?) != 0 goto L_0xbc7c1a6
    // -> if (Dec ?) == 0 goto L_0xbc7c181
    // [open] translate statements for this block
    L_0xbc7c17b:;
    __debugbreak(); // [open] NOT LIFTED block 88

    // 0xbc7c181..0xbc7c196: basic block 89
    // 0xbc7c181  mov rax,[rdi]
    // 0xbc7c184  mov rax,[rax]
    // 0xbc7c187  mov rcx,rdi
    // 0xbc7c18a  call qword ptr [0xF99FFA0]
    // 0xbc7c190  lock dec dword ptr [rdi+0xC]
    // 0xbc7c194  jne short 0xBC7C1A6
    // -> if (Dec ?) != 0 goto L_0xbc7c1a6
    // -> if (Dec ?) == 0 goto L_0xbc7c196
    // [open] translate statements for this block
    L_0xbc7c181:;
    __debugbreak(); // [open] NOT LIFTED block 89

    // 0xbc7c196..0xbc7c1a6: basic block 90
    // 0xbc7c196  mov rax,[rdi]
    // 0xbc7c199  mov rax,[rax+8]
    // 0xbc7c19d  mov rcx,rdi
    // 0xbc7c1a0  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7c1a6
    // [open] translate statements for this block
    L_0xbc7c196:;
    __debugbreak(); // [open] NOT LIFTED block 90

    // 0xbc7c1a6..0xbc7c1af: basic block 91
    // 0xbc7c1a6  mov rdi,[rbp-8]
    // 0xbc7c1aa  test rdi,rdi
    // 0xbc7c1ad  je short 0xBC7C1DA
    // -> if ? == 0 goto L_0xbc7c1da
    // -> if ? != 0 goto L_0xbc7c1af
    // [open] translate statements for this block
    L_0xbc7c1a6:;
    __debugbreak(); // [open] NOT LIFTED block 91

    // 0xbc7c1af..0xbc7c1b5: basic block 92
    // 0xbc7c1af  lock dec dword ptr [rdi+8]
    // 0xbc7c1b3  jne short 0xBC7C1DA
    // -> if (Dec ?) != 0 goto L_0xbc7c1da
    // -> if (Dec ?) == 0 goto L_0xbc7c1b5
    // [open] translate statements for this block
    L_0xbc7c1af:;
    __debugbreak(); // [open] NOT LIFTED block 92

    // 0xbc7c1b5..0xbc7c1ca: basic block 93
    // 0xbc7c1b5  mov rax,[rdi]
    // 0xbc7c1b8  mov rax,[rax]
    // 0xbc7c1bb  mov rcx,rdi
    // 0xbc7c1be  call qword ptr [0xF99FFA0]
    // 0xbc7c1c4  lock dec dword ptr [rdi+0xC]
    // 0xbc7c1c8  jne short 0xBC7C1DA
    // -> if (Dec ?) != 0 goto L_0xbc7c1da
    // -> if (Dec ?) == 0 goto L_0xbc7c1ca
    // [open] translate statements for this block
    L_0xbc7c1b5:;
    __debugbreak(); // [open] NOT LIFTED block 93

    // 0xbc7c1ca..0xbc7c1da: basic block 94
    // 0xbc7c1ca  mov rax,[rdi]
    // 0xbc7c1cd  mov rax,[rax+8]
    // 0xbc7c1d1  mov rcx,rdi
    // 0xbc7c1d4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7c1da
    // [open] translate statements for this block
    L_0xbc7c1ca:;
    __debugbreak(); // [open] NOT LIFTED block 94

    // 0xbc7c1da..0xbc7c1e4: basic block 95
    // 0xbc7c1da  mov rax,[rbp-0x20]
    // 0xbc7c1de  cmp rax,0x10
    // 0xbc7c1e2  jb short 0xBC7C219
    // -> if ? <u 0x10 goto L_0xbc7c219
    // -> if ? >=u 0x10 goto L_0xbc7c1e4
    // [open] translate statements for this block
    L_0xbc7c1da:;
    __debugbreak(); // [open] NOT LIFTED block 95

    // 0xbc7c1e4..0xbc7c1f5: basic block 96
    // 0xbc7c1e4  mov rcx,[rbp-0x38]
    // 0xbc7c1e8  lea rdx,[rax+1]
    // 0xbc7c1ec  cmp rdx,0x1000
    // 0xbc7c1f3  jb short 0xBC7C214
    // -> if ? <u 0x1000 goto L_0xbc7c214
    // -> if ? >=u 0x1000 goto L_0xbc7c1f5
    // [open] translate statements for this block
    L_0xbc7c1e4:;
    __debugbreak(); // [open] NOT LIFTED block 96

    // 0xbc7c1f5..0xbc7c20a: basic block 97
    // 0xbc7c1f5  mov r8,[rcx-8]
    // 0xbc7c1f9  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7c1fd  sub rcx,r8
    // 0xbc7c200  cmp rcx,0x20
    // 0xbc7c204  jae 0xBC7C333
    // -> if ? >=u 0x20 goto L_0xbc7c333
    // -> if ? <u 0x20 goto L_0xbc7c20a
    // [open] translate statements for this block
    L_0xbc7c1f5:;
    __debugbreak(); // [open] NOT LIFTED block 97

    // 0xbc7c20a..0xbc7c214: basic block 98
    // 0xbc7c20a  add rax,0x28
    // 0xbc7c20e  mov rdx,rax
    // 0xbc7c211  mov rcx,r8
    // -> if fallthrough goto L_0xbc7c214
    // [open] translate statements for this block
    L_0xbc7c20a:;
    __debugbreak(); // [open] NOT LIFTED block 98

    // 0xbc7c214..0xbc7c219: basic block 99
    // 0xbc7c214  call 0xE935700
    // -> if fallthrough goto L_0xbc7c219
    // [open] translate statements for this block
    L_0xbc7c214:;
    __debugbreak(); // [open] NOT LIFTED block 99

    // 0xbc7c219..0xbc7c227: basic block 100
    // 0xbc7c219  mov byte ptr [rsi+0x58],0
    // 0xbc7c21d  mov rax,[rbp+0x70]
    // 0xbc7c221  cmp rax,0x10
    // 0xbc7c225  jb short 0xBC7C25C
    // -> if ? <u 0x10 goto L_0xbc7c25c
    // -> if ? >=u 0x10 goto L_0xbc7c227
    // [open] translate statements for this block
    L_0xbc7c219:;
    __debugbreak(); // [open] NOT LIFTED block 100

    // 0xbc7c227..0xbc7c238: basic block 101
    // 0xbc7c227  mov rcx,[rbp+0x58]
    // 0xbc7c22b  lea rdx,[rax+1]
    // 0xbc7c22f  cmp rdx,0x1000
    // 0xbc7c236  jb short 0xBC7C257
    // -> if ? <u 0x1000 goto L_0xbc7c257
    // -> if ? >=u 0x1000 goto L_0xbc7c238
    // [open] translate statements for this block
    L_0xbc7c227:;
    __debugbreak(); // [open] NOT LIFTED block 101

    // 0xbc7c238..0xbc7c24d: basic block 102
    // 0xbc7c238  mov r8,[rcx-8]
    // 0xbc7c23c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7c240  sub rcx,r8
    // 0xbc7c243  cmp rcx,0x20
    // 0xbc7c247  jae 0xBC7C333
    // -> if ? >=u 0x20 goto L_0xbc7c333
    // -> if ? <u 0x20 goto L_0xbc7c24d
    // [open] translate statements for this block
    L_0xbc7c238:;
    __debugbreak(); // [open] NOT LIFTED block 102

    // 0xbc7c24d..0xbc7c257: basic block 103
    // 0xbc7c24d  add rax,0x28
    // 0xbc7c251  mov rdx,rax
    // 0xbc7c254  mov rcx,r8
    // -> if fallthrough goto L_0xbc7c257
    // [open] translate statements for this block
    L_0xbc7c24d:;
    __debugbreak(); // [open] NOT LIFTED block 103

    // 0xbc7c257..0xbc7c25c: basic block 104
    // 0xbc7c257  call 0xE935700
    // -> if fallthrough goto L_0xbc7c25c
    // [open] translate statements for this block
    L_0xbc7c257:;
    __debugbreak(); // [open] NOT LIFTED block 104

    // 0xbc7c25c..0xbc7c269: basic block 105
    // 0xbc7c25c  mov rax,[rbp+0xC0]
    // 0xbc7c263  cmp rax,0x10
    // 0xbc7c267  jb short 0xBC7C2A1
    // -> if ? <u 0x10 goto L_0xbc7c2a1
    // -> if ? >=u 0x10 goto L_0xbc7c269
    // [open] translate statements for this block
    L_0xbc7c25c:;
    __debugbreak(); // [open] NOT LIFTED block 105

    // 0xbc7c269..0xbc7c27d: basic block 106
    // 0xbc7c269  mov rcx,[rbp+0xA8]
    // 0xbc7c270  lea rdx,[rax+1]
    // 0xbc7c274  cmp rdx,0x1000
    // 0xbc7c27b  jb short 0xBC7C29C
    // -> if ? <u 0x1000 goto L_0xbc7c29c
    // -> if ? >=u 0x1000 goto L_0xbc7c27d
    // [open] translate statements for this block
    L_0xbc7c269:;
    __debugbreak(); // [open] NOT LIFTED block 106

    // 0xbc7c27d..0xbc7c292: basic block 107
    // 0xbc7c27d  mov r8,[rcx-8]
    // 0xbc7c281  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7c285  sub rcx,r8
    // 0xbc7c288  cmp rcx,0x20
    // 0xbc7c28c  jae 0xBC7C333
    // -> if ? >=u 0x20 goto L_0xbc7c333
    // -> if ? <u 0x20 goto L_0xbc7c292
    // [open] translate statements for this block
    L_0xbc7c27d:;
    __debugbreak(); // [open] NOT LIFTED block 107

    // 0xbc7c292..0xbc7c29c: basic block 108
    // 0xbc7c292  add rax,0x28
    // 0xbc7c296  mov rdx,rax
    // 0xbc7c299  mov rcx,r8
    // -> if fallthrough goto L_0xbc7c29c
    // [open] translate statements for this block
    L_0xbc7c292:;
    __debugbreak(); // [open] NOT LIFTED block 108

    // 0xbc7c29c..0xbc7c2a1: basic block 109
    // 0xbc7c29c  call 0xE935700
    // -> if fallthrough goto L_0xbc7c2a1
    // [open] translate statements for this block
    L_0xbc7c29c:;
    __debugbreak(); // [open] NOT LIFTED block 109

    // 0xbc7c2a1..0xbc7c2ab: basic block 110
    // 0xbc7c2a1  mov rax,[rbp+0x30]
    // 0xbc7c2a5  cmp rax,0x10
    // 0xbc7c2a9  jb short 0xBC7C2DD
    // -> if ? <u 0x10 goto L_0xbc7c2dd
    // -> if ? >=u 0x10 goto L_0xbc7c2ab
    // [open] translate statements for this block
    L_0xbc7c2a1:;
    __debugbreak(); // [open] NOT LIFTED block 110

    // 0xbc7c2ab..0xbc7c2bc: basic block 111
    // 0xbc7c2ab  mov rcx,[rbp+0x18]
    // 0xbc7c2af  lea rdx,[rax+1]
    // 0xbc7c2b3  cmp rdx,0x1000
    // 0xbc7c2ba  jb short 0xBC7C2D7
    // -> if ? <u 0x1000 goto L_0xbc7c2d7
    // -> if ? >=u 0x1000 goto L_0xbc7c2bc
    // [open] translate statements for this block
    L_0xbc7c2ab:;
    __debugbreak(); // [open] NOT LIFTED block 111

    // 0xbc7c2bc..0xbc7c2cd: basic block 112
    // 0xbc7c2bc  mov r8,[rcx-8]
    // 0xbc7c2c0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7c2c4  sub rcx,r8
    // 0xbc7c2c7  cmp rcx,0x20
    // 0xbc7c2cb  jae short 0xBC7C333
    // -> if ? >=u 0x20 goto L_0xbc7c333
    // -> if ? <u 0x20 goto L_0xbc7c2cd
    // [open] translate statements for this block
    L_0xbc7c2bc:;
    __debugbreak(); // [open] NOT LIFTED block 112

    // 0xbc7c2cd..0xbc7c2d7: basic block 113
    // 0xbc7c2cd  add rax,0x28
    // 0xbc7c2d1  mov rdx,rax
    // 0xbc7c2d4  mov rcx,r8
    // -> if fallthrough goto L_0xbc7c2d7
    // [open] translate statements for this block
    L_0xbc7c2cd:;
    __debugbreak(); // [open] NOT LIFTED block 113

    // 0xbc7c2d7..0xbc7c2dd: basic block 114
    // 0xbc7c2d7  call 0xE935700
    // 0xbc7c2dc  nop
    // -> if fallthrough goto L_0xbc7c2dd
    // [open] translate statements for this block
    L_0xbc7c2d7:;
    __debugbreak(); // [open] NOT LIFTED block 114

    // 0xbc7c2dd..0xbc7c2f1: basic block 115
    // 0xbc7c2dd  add rsp,0x158
    // 0xbc7c2e4  pop rbx
    // 0xbc7c2e5  pop rdi
    // 0xbc7c2e6  pop rsi
    // 0xbc7c2e7  pop r12
    // 0xbc7c2e9  pop r13
    // 0xbc7c2eb  pop r14
    // 0xbc7c2ed  pop r15
    // 0xbc7c2ef  pop rbp
    // 0xbc7c2f0  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc7c2dd:;
    __debugbreak(); // [open] NOT LIFTED block 115

    // 0xbc7c2f1..0xbc7c300: basic block 116
    // 0xbc7c2f1  lea rcx,[rdi+0x28]
    // 0xbc7c2f5  call 0x9BC830
    // 0xbc7c2fa  nop
    // 0xbc7c2fb  jmp 0xBC7BD80
    // -> if jmp goto L_0xbc7bd80
    // [open] translate statements for this block
    L_0xbc7c2f1:;
    __debugbreak(); // [open] NOT LIFTED block 116

    // 0xbc7c300..0xbc7c312: basic block 117
    // 0xbc7c300  lea rcx,[rdi+1]
    // 0xbc7c304  call 0x9BC830
    // 0xbc7c309  nop
    // 0xbc7c30a  xor r12d,r12d
    // 0xbc7c30d  jmp 0xBC7BDA9
    // -> if jmp goto L_0xbc7bda9
    // [open] translate statements for this block
    L_0xbc7c300:;
    __debugbreak(); // [open] NOT LIFTED block 117

    // 0xbc7c312..0xbc7c321: basic block 118
    // 0xbc7c312  lea rcx,[r13+0x28]
    // 0xbc7c316  call 0x9BC830
    // 0xbc7c31b  nop
    // 0xbc7c31c  jmp 0xBC7C042
    // -> if jmp goto L_0xbc7c042
    // [open] translate statements for this block
    L_0xbc7c312:;
    __debugbreak(); // [open] NOT LIFTED block 118

    // 0xbc7c321..0xbc7c333: basic block 119
    // 0xbc7c321  lea rcx,[r13+1]
    // 0xbc7c325  call 0x9BC830
    // 0xbc7c32a  nop
    // 0xbc7c32b  xor r12d,r12d
    // 0xbc7c32e  jmp 0xBC7C06B
    // -> if jmp goto L_0xbc7c06b
    // [open] translate statements for this block
    L_0xbc7c321:;
    __debugbreak(); // [open] NOT LIFTED block 119

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
