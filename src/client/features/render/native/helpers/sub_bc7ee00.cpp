// LIFT 0xbc7ee00 size 0x54e 1.26.62.01 sub_bc7ee00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc7ee00.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc7ee00, "sub_bc7ee00", 0xbc7ee00, sub_bc7ee00, nullptr);

// Verbatim call instructions from the disassembly of [0xbc7ee00, 0xbc7f34e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc7ef0d  call 0x9D6D0
0xbc7ef52  call 0xBC431B0
0xbc7ef62  call 0x56BD700
0xbc7efa9  call qword ptr [0xF99FFA0]
0xbc7efc1  call qword ptr [0xF99FFA0]
0xbc7eff9  call qword ptr [0xF99FFA0]
0xbc7f012  call qword ptr [0xF99FFA0]
0xbc7f033  call qword ptr [0xF99FFA0]
0xbc7f04c  call qword ptr [0xF99FFA0]
0xbc7f08c  call 0xE935700
0xbc7f0aa  call 0x9D6D0
0xbc7f0e7  call 0xBC431B0
0xbc7f0f7  call 0x56BD700
0xbc7f13b  call qword ptr [0xF99FFA0]
0xbc7f151  call qword ptr [0xF99FFA0]
0xbc7f185  call qword ptr [0xF99FFA0]
0xbc7f19b  call qword ptr [0xF99FFA0]
0xbc7f1b9  call qword ptr [0xF99FFA0]
0xbc7f1cf  call qword ptr [0xF99FFA0]
0xbc7f20f  call 0xE935700
0xbc7f248  call 0xBC55EA0
0xbc7f2a3  call qword ptr [0xF99FFA0]
0xbc7f2b9  call qword ptr [0xF99FFA0]
0xbc7f2dc  call qword ptr [0xF9A8C78]
0xbc7f2e9  call 0xE938CB0
0xbc7f302  call 0xE935740
0xbc7f30e  call 0xE938D70
0xbc7f31f  call 0xE938CB0
0xbc7f338  call 0xE935740
0xbc7f344  call 0xE938D70
#endif

// Ranges: every instruction of [0xbc7ee00, 0xbc7f34e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc7ee00(void* self) {
    // 0xbc7ee00..0xbc7ee3a: basic block 0
    // 0xbc7ee00  push rbp
    // 0xbc7ee01  push r15
    // 0xbc7ee03  push r14
    // 0xbc7ee05  push r13
    // 0xbc7ee07  push r12
    // 0xbc7ee09  push rsi
    // 0xbc7ee0a  push rdi
    // 0xbc7ee0b  push rbx
    // 0xbc7ee0c  sub rsp,0x88
    // 0xbc7ee13  lea rbp,[rsp+0x80]
    // 0xbc7ee1b  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc7ee23  mov rdi,rdx
    // 0xbc7ee26  mov rsi,rcx
    // 0xbc7ee29  movzx r15d,r8w
    // 0xbc7ee2d  movzx r12d,r9w
    // 0xbc7ee31  mov r14b,1
    // 0xbc7ee34  cmp byte ptr [rcx+0x10],1
    // 0xbc7ee38  jne short 0xBC7EE8E
    // -> if *u8(a0+0x10) != 0x1 goto L_0xbc7ee8e
    // -> if *u8(a0+0x10) == 0x1 goto L_0xbc7ee3a
    // [open] translate statements for this block
    L_0xbc7ee00:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0xbc7ee3a..0xbc7ee42: basic block 1
    // 0xbc7ee3a  mov rbx,[rsi]
    // 0xbc7ee3d  test rbx,rbx
    // 0xbc7ee40  je short 0xBC7EE8E
    // -> if *(a0) == 0 goto L_0xbc7ee8e
    // -> if *(a0) != 0 goto L_0xbc7ee42
    // [open] translate statements for this block
    L_0xbc7ee3a:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0xbc7ee42..0xbc7ee6f: basic block 2
    // 0xbc7ee42  mov r14d,[rsi+0x30]
    // 0xbc7ee46  mov r13d,[rsi+0x34]
    // 0xbc7ee4a  mov eax,[0x129C13C0]
    // 0xbc7ee50  mov ecx,[0x128767C8]
    // 0xbc7ee56  mov rdx,gs:[0x58]
    // 0xbc7ee5f  mov rcx,[rdx+rcx*8]
    // 0xbc7ee63  cmp eax,[rcx+4]
    // 0xbc7ee69  jg 0xBC7F2E2
    // -> if *u32(&data_129c13c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc7f2e2
    // -> if *u32(&data_129c13c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc7ee6f
    // [open] translate statements for this block
    L_0xbc7ee42:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0xbc7ee6f..0xbc7ee8e: basic block 3
    // 0xbc7ee6f  cmp r13d,r12d
    // 0xbc7ee72  setne al
    // 0xbc7ee75  cmp r14d,r15d
    // 0xbc7ee78  setne r14b
    // 0xbc7ee7c  lock inc word ptr [rbx+0x10]
    // 0xbc7ee81  movzx ecx,byte ptr [rbx+0x12]
    // 0xbc7ee85  xor cl,1
    // 0xbc7ee88  or r14b,al
    // 0xbc7ee8b  or r14b,cl
    // -> if fallthrough goto L_0xbc7ee8e
    // [open] translate statements for this block
    L_0xbc7ee6f:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0xbc7ee8e..0xbc7ee98: basic block 4
    // 0xbc7ee8e  lea rbx,[rsi+0x18]
    // 0xbc7ee92  cmp byte ptr [rsi+0x28],1
    // 0xbc7ee96  jne short 0xBC7EEDD
    // -> if *u8(a0+0x28) != 0x1 goto L_0xbc7eedd
    // -> if *u8(a0+0x28) == 0x1 goto L_0xbc7ee98
    // [open] translate statements for this block
    L_0xbc7ee8e:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0xbc7ee98..0xbc7eea0: basic block 5
    // 0xbc7ee98  mov r13,[rbx]
    // 0xbc7ee9b  test r13,r13
    // 0xbc7ee9e  je short 0xBC7EEDD
    // -> if *(a0+0x18) == 0 goto L_0xbc7eedd
    // -> if *(a0+0x18) != 0 goto L_0xbc7eea0
    // [open] translate statements for this block
    L_0xbc7ee98:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0xbc7eea0..0xbc7eec5: basic block 6
    // 0xbc7eea0  mov eax,[0x129C13C0]
    // 0xbc7eea6  mov ecx,[0x128767C8]
    // 0xbc7eeac  mov rdx,gs:[0x58]
    // 0xbc7eeb5  mov rcx,[rdx+rcx*8]
    // 0xbc7eeb9  cmp eax,[rcx+4]
    // 0xbc7eebf  jg 0xBC7F318
    // -> if *u32(&data_129c13c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc7f318
    // -> if *u32(&data_129c13c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc7eec5
    // [open] translate statements for this block
    L_0xbc7eea0:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0xbc7eec5..0xbc7eedd: basic block 7
    // 0xbc7eec5  lock inc word ptr [r13+0x10]
    // 0xbc7eecb  movzx eax,byte ptr [r13+0x12]
    // 0xbc7eed0  not al
    // 0xbc7eed2  or al,r14b
    // 0xbc7eed5  test al,1
    // 0xbc7eed7  je 0xBC7F232
    // -> if (? & 0x1) == 0 goto L_0xbc7f232
    // -> if (? & 0x1) != 0 goto L_0xbc7eedd
    // [open] translate statements for this block
    L_0xbc7eec5:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0xbc7eedd..0xbc7eefe: basic block 8
    // 0xbc7eedd  lea r14,[rsi+0x30]
    // 0xbc7eee1  mov [rsi+0x30],r15d
    // 0xbc7eee5  mov [rsi+0x34],r12d
    // 0xbc7eee9  mov dword ptr [rsi+0x38],0xA
    // 0xbc7eef0  lea r15,[rsi+0x48]
    // 0xbc7eef4  mov rcx,[rsi+0x60]
    // 0xbc7eef8  cmp rcx,0xC
    // 0xbc7eefc  jae short 0xBC7EF14
    // -> if *(a0+0x60) >=u 0xC goto L_0xbc7ef14
    // -> if *(a0+0x60) <u 0xC goto L_0xbc7eefe
    // [open] translate statements for this block
    L_0xbc7eedd:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0xbc7eefe..0xbc7ef14: basic block 9
    // 0xbc7eefe  lea r9,[0xF7E402A]
    // 0xbc7ef05  mov edx,0xC
    // 0xbc7ef0a  mov rcx,r15
    // 0xbc7ef0d  call 0x9D6D0
    // 0xbc7ef12  jmp short 0xBC7EF41
    // -> if jmp goto L_0xbc7ef41
    // [open] translate statements for this block
    L_0xbc7eefe:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0xbc7ef14..0xbc7ef1d: basic block 10
    // 0xbc7ef14  mov rax,r15
    // 0xbc7ef17  cmp rcx,0x10
    // 0xbc7ef1b  jb short 0xBC7EF21
    // -> if *(a0+0x60) <u 0x10 goto L_0xbc7ef21
    // -> if *(a0+0x60) >=u 0x10 goto L_0xbc7ef1d
    // [open] translate statements for this block
    L_0xbc7ef14:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0xbc7ef1d..0xbc7ef21: basic block 11
    // 0xbc7ef1d  mov rax,[rsi+0x48]
    // -> if fallthrough goto L_0xbc7ef21
    // [open] translate statements for this block
    L_0xbc7ef1d:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0xbc7ef21..0xbc7ef41: basic block 12
    // 0xbc7ef21  mov qword ptr [rsi+0x58],0xC
    // 0xbc7ef29  mov rcx,0x6666754220525353
    // 0xbc7ef33  mov [rax],rcx
    // 0xbc7ef36  mov dword ptr [rax+8],0x31207265
    // 0xbc7ef3d  mov byte ptr [rax+0xC],0
    // -> if fallthrough goto L_0xbc7ef41
    // [open] translate statements for this block
    L_0xbc7ef21:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0xbc7ef41..0xbc7ef7d: basic block 13
    // 0xbc7ef41  mov dword ptr [rsi+0x68],4
    // 0xbc7ef48  lea r12,[rbp-0x50]
    // 0xbc7ef4c  mov rcx,r12
    // 0xbc7ef4f  mov rdx,r14
    // 0xbc7ef52  call 0xBC431B0
    // 0xbc7ef57  nop
    // 0xbc7ef58  lea rdx,[rbp-0x10]
    // 0xbc7ef5c  mov rcx,rdi
    // 0xbc7ef5f  mov r8,r12
    // 0xbc7ef62  call 0x56BD700
    // 0xbc7ef67  nop
    // 0xbc7ef68  mov rax,[rbp-0x10]
    // 0xbc7ef6c  mov r12,[rbp-8]
    // 0xbc7ef70  xorps xmm0,xmm0
    // 0xbc7ef73  movaps [rbp-0x10],xmm0
    // 0xbc7ef77  cmp byte ptr [rsi+0x10],1
    // 0xbc7ef7b  jne short 0xBC7EFC9
    // -> if *u8(a0+0x10) != 0x1 goto L_0xbc7efc9
    // -> if *u8(a0+0x10) == 0x1 goto L_0xbc7ef7d
    // [open] translate statements for this block
    L_0xbc7ef41:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0xbc7ef7d..0xbc7ef82: basic block 14
    // 0xbc7ef7d  test r12,r12
    // 0xbc7ef80  je short 0xBC7EF88
    // -> if ? == 0 goto L_0xbc7ef88
    // -> if ? != 0 goto L_0xbc7ef82
    // [open] translate statements for this block
    L_0xbc7ef7d:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0xbc7ef82..0xbc7ef88: basic block 15
    // 0xbc7ef82  lock inc dword ptr [r12+8]
    // -> if fallthrough goto L_0xbc7ef88
    // [open] translate statements for this block
    L_0xbc7ef82:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0xbc7ef88..0xbc7ef98: basic block 16
    // 0xbc7ef88  mov [rsi],rax
    // 0xbc7ef8b  mov r13,[rsi+8]
    // 0xbc7ef8f  mov [rsi+8],r12
    // 0xbc7ef93  test r13,r13
    // 0xbc7ef96  je short 0xBC7EFE2
    // -> if *(a0+0x8) == 0 goto L_0xbc7efe2
    // -> if *(a0+0x8) != 0 goto L_0xbc7ef98
    // [open] translate statements for this block
    L_0xbc7ef88:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0xbc7ef98..0xbc7ef9f: basic block 17
    // 0xbc7ef98  lock dec dword ptr [r13+8]
    // 0xbc7ef9d  jne short 0xBC7EFE2
    // -> if (Dec *u32(*(a0+0x8)+0x8)) != 0 goto L_0xbc7efe2
    // -> if (Dec *u32(*(a0+0x8)+0x8)) == 0 goto L_0xbc7ef9f
    // [open] translate statements for this block
    L_0xbc7ef98:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0xbc7ef9f..0xbc7efb6: basic block 18
    // 0xbc7ef9f  mov rax,[r13]
    // 0xbc7efa3  mov rax,[rax]
    // 0xbc7efa6  mov rcx,r13
    // 0xbc7efa9  call qword ptr [0xF99FFA0]
    // 0xbc7efaf  lock dec dword ptr [r13+0xC]
    // 0xbc7efb4  jne short 0xBC7EFE2
    // -> if (Dec *u32(*(a0+0x8)+0xC)) != 0 goto L_0xbc7efe2
    // -> if (Dec *u32(*(a0+0x8)+0xC)) == 0 goto L_0xbc7efb6
    // [open] translate statements for this block
    L_0xbc7ef9f:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0xbc7efb6..0xbc7efc9: basic block 19
    // 0xbc7efb6  mov rax,[r13]
    // 0xbc7efba  mov rax,[rax+8]
    // 0xbc7efbe  mov rcx,r13
    // 0xbc7efc1  call qword ptr [0xF99FFA0]
    // 0xbc7efc7  jmp short 0xBC7EFE2
    // -> if jmp goto L_0xbc7efe2
    // [open] translate statements for this block
    L_0xbc7efb6:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0xbc7efc9..0xbc7efd1: basic block 20
    // 0xbc7efc9  movups [rsi],xmm0
    // 0xbc7efcc  test r12,r12
    // 0xbc7efcf  je short 0xBC7EFD7
    // -> if ? == 0 goto L_0xbc7efd7
    // -> if ? != 0 goto L_0xbc7efd1
    // [open] translate statements for this block
    L_0xbc7efc9:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0xbc7efd1..0xbc7efd7: basic block 21
    // 0xbc7efd1  lock inc dword ptr [r12+8]
    // -> if fallthrough goto L_0xbc7efd7
    // [open] translate statements for this block
    L_0xbc7efd1:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0xbc7efd7..0xbc7efe2: basic block 22
    // 0xbc7efd7  mov [rsi],rax
    // 0xbc7efda  mov [rsi+8],r12
    // 0xbc7efde  mov byte ptr [rsi+0x10],1
    // -> if fallthrough goto L_0xbc7efe2
    // [open] translate statements for this block
    L_0xbc7efd7:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0xbc7efe2..0xbc7efe7: basic block 23
    // 0xbc7efe2  test r12,r12
    // 0xbc7efe5  je short 0xBC7F018
    // -> if ? == 0 goto L_0xbc7f018
    // -> if ? != 0 goto L_0xbc7efe7
    // [open] translate statements for this block
    L_0xbc7efe2:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0xbc7efe7..0xbc7efef: basic block 24
    // 0xbc7efe7  lock dec dword ptr [r12+8]
    // 0xbc7efed  jne short 0xBC7F018
    // -> if (Dec ?) != 0 goto L_0xbc7f018
    // -> if (Dec ?) == 0 goto L_0xbc7efef
    // [open] translate statements for this block
    L_0xbc7efe7:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0xbc7efef..0xbc7f007: basic block 25
    // 0xbc7efef  mov rax,[r12]
    // 0xbc7eff3  mov rax,[rax]
    // 0xbc7eff6  mov rcx,r12
    // 0xbc7eff9  call qword ptr [0xF99FFA0]
    // 0xbc7efff  lock dec dword ptr [r12+0xC]
    // 0xbc7f005  jne short 0xBC7F018
    // -> if (Dec ?) != 0 goto L_0xbc7f018
    // -> if (Dec ?) == 0 goto L_0xbc7f007
    // [open] translate statements for this block
    L_0xbc7efef:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0xbc7f007..0xbc7f018: basic block 26
    // 0xbc7f007  mov rax,[r12]
    // 0xbc7f00b  mov rax,[rax+8]
    // 0xbc7f00f  mov rcx,r12
    // 0xbc7f012  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f018
    // [open] translate statements for this block
    L_0xbc7f007:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0xbc7f018..0xbc7f021: basic block 27
    // 0xbc7f018  mov r12,[rbp-8]
    // 0xbc7f01c  test r12,r12
    // 0xbc7f01f  je short 0xBC7F052
    // -> if ? == 0 goto L_0xbc7f052
    // -> if ? != 0 goto L_0xbc7f021
    // [open] translate statements for this block
    L_0xbc7f018:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0xbc7f021..0xbc7f029: basic block 28
    // 0xbc7f021  lock dec dword ptr [r12+8]
    // 0xbc7f027  jne short 0xBC7F052
    // -> if (Dec ?) != 0 goto L_0xbc7f052
    // -> if (Dec ?) == 0 goto L_0xbc7f029
    // [open] translate statements for this block
    L_0xbc7f021:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0xbc7f029..0xbc7f041: basic block 29
    // 0xbc7f029  mov rax,[r12]
    // 0xbc7f02d  mov rax,[rax]
    // 0xbc7f030  mov rcx,r12
    // 0xbc7f033  call qword ptr [0xF99FFA0]
    // 0xbc7f039  lock dec dword ptr [r12+0xC]
    // 0xbc7f03f  jne short 0xBC7F052
    // -> if (Dec ?) != 0 goto L_0xbc7f052
    // -> if (Dec ?) == 0 goto L_0xbc7f041
    // [open] translate statements for this block
    L_0xbc7f029:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0xbc7f041..0xbc7f052: basic block 30
    // 0xbc7f041  mov rax,[r12]
    // 0xbc7f045  mov rax,[rax+8]
    // 0xbc7f049  mov rcx,r12
    // 0xbc7f04c  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f052
    // [open] translate statements for this block
    L_0xbc7f041:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0xbc7f052..0xbc7f05c: basic block 31
    // 0xbc7f052  mov rax,[rbp-0x20]
    // 0xbc7f056  cmp rax,0x10
    // 0xbc7f05a  jb short 0xBC7F091
    // -> if ? <u 0x10 goto L_0xbc7f091
    // -> if ? >=u 0x10 goto L_0xbc7f05c
    // [open] translate statements for this block
    L_0xbc7f052:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0xbc7f05c..0xbc7f06d: basic block 32
    // 0xbc7f05c  mov rcx,[rbp-0x38]
    // 0xbc7f060  lea rdx,[rax+1]
    // 0xbc7f064  cmp rdx,0x1000
    // 0xbc7f06b  jb short 0xBC7F08C
    // -> if ? <u 0x1000 goto L_0xbc7f08c
    // -> if ? >=u 0x1000 goto L_0xbc7f06d
    // [open] translate statements for this block
    L_0xbc7f05c:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0xbc7f06d..0xbc7f082: basic block 33
    // 0xbc7f06d  mov r8,[rcx-8]
    // 0xbc7f071  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7f075  sub rcx,r8
    // 0xbc7f078  cmp rcx,0x20
    // 0xbc7f07c  jae 0xBC7F2C9
    // -> if ? >=u 0x20 goto L_0xbc7f2c9
    // -> if ? <u 0x20 goto L_0xbc7f082
    // [open] translate statements for this block
    L_0xbc7f06d:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0xbc7f082..0xbc7f08c: basic block 34
    // 0xbc7f082  add rax,0x28
    // 0xbc7f086  mov rdx,rax
    // 0xbc7f089  mov rcx,r8
    // -> if fallthrough goto L_0xbc7f08c
    // [open] translate statements for this block
    L_0xbc7f082:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0xbc7f08c..0xbc7f091: basic block 35
    // 0xbc7f08c  call 0xE935700
    // -> if fallthrough goto L_0xbc7f091
    // [open] translate statements for this block
    L_0xbc7f08c:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0xbc7f091..0xbc7f09b: basic block 36
    // 0xbc7f091  mov rax,[rsi+0x60]
    // 0xbc7f095  cmp rax,0xC
    // 0xbc7f099  jae short 0xBC7F0B1
    // -> if *(a0+0x60) >=u 0xC goto L_0xbc7f0b1
    // -> if *(a0+0x60) <u 0xC goto L_0xbc7f09b
    // [open] translate statements for this block
    L_0xbc7f091:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0xbc7f09b..0xbc7f0b1: basic block 37
    // 0xbc7f09b  lea r9,[0xF7DDB56]
    // 0xbc7f0a2  mov edx,0xC
    // 0xbc7f0a7  mov rcx,r15
    // 0xbc7f0aa  call 0x9D6D0
    // 0xbc7f0af  jmp short 0xBC7F0DD
    // -> if jmp goto L_0xbc7f0dd
    // [open] translate statements for this block
    L_0xbc7f09b:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0xbc7f0b1..0xbc7f0b7: basic block 38
    // 0xbc7f0b1  cmp rax,0x10
    // 0xbc7f0b5  jb short 0xBC7F0BB
    // -> if *(a0+0x60) <u 0x10 goto L_0xbc7f0bb
    // -> if *(a0+0x60) >=u 0x10 goto L_0xbc7f0b7
    // [open] translate statements for this block
    L_0xbc7f0b1:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0xbc7f0b7..0xbc7f0bb: basic block 39
    // 0xbc7f0b7  mov r15,[rsi+0x48]
    // -> if fallthrough goto L_0xbc7f0bb
    // [open] translate statements for this block
    L_0xbc7f0b7:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0xbc7f0bb..0xbc7f0dd: basic block 40
    // 0xbc7f0bb  mov qword ptr [rsi+0x58],0xC
    // 0xbc7f0c3  mov rax,0x6666754220525353
    // 0xbc7f0cd  mov [r15],rax
    // 0xbc7f0d0  mov dword ptr [r15+8],0x32207265
    // 0xbc7f0d8  mov byte ptr [r15+0xC],0
    // -> if fallthrough goto L_0xbc7f0dd
    // [open] translate statements for this block
    L_0xbc7f0bb:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0xbc7f0dd..0xbc7f112: basic block 41
    // 0xbc7f0dd  lea r15,[rbp-0x50]
    // 0xbc7f0e1  mov rcx,r15
    // 0xbc7f0e4  mov rdx,r14
    // 0xbc7f0e7  call 0xBC431B0
    // 0xbc7f0ec  nop
    // 0xbc7f0ed  lea rdx,[rbp-0x10]
    // 0xbc7f0f1  mov rcx,rdi
    // 0xbc7f0f4  mov r8,r15
    // 0xbc7f0f7  call 0x56BD700
    // 0xbc7f0fc  nop
    // 0xbc7f0fd  mov rax,[rbp-0x10]
    // 0xbc7f101  mov rdi,[rbp-8]
    // 0xbc7f105  xorps xmm0,xmm0
    // 0xbc7f108  movaps [rbp-0x10],xmm0
    // 0xbc7f10c  cmp byte ptr [rsi+0x28],1
    // 0xbc7f110  jne short 0xBC7F159
    // -> if *u8(a0+0x28) != 0x1 goto L_0xbc7f159
    // -> if *u8(a0+0x28) == 0x1 goto L_0xbc7f112
    // [open] translate statements for this block
    L_0xbc7f0dd:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0xbc7f112..0xbc7f117: basic block 42
    // 0xbc7f112  test rdi,rdi
    // 0xbc7f115  je short 0xBC7F11B
    // -> if ? == 0 goto L_0xbc7f11b
    // -> if ? != 0 goto L_0xbc7f117
    // [open] translate statements for this block
    L_0xbc7f112:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0xbc7f117..0xbc7f11b: basic block 43
    // 0xbc7f117  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc7f11b
    // [open] translate statements for this block
    L_0xbc7f117:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0xbc7f11b..0xbc7f12c: basic block 44
    // 0xbc7f11b  mov [rsi+0x18],rax
    // 0xbc7f11f  mov rbx,[rsi+0x20]
    // 0xbc7f123  mov [rsi+0x20],rdi
    // 0xbc7f127  test rbx,rbx
    // 0xbc7f12a  je short 0xBC7F171
    // -> if *(a0+0x20) == 0 goto L_0xbc7f171
    // -> if *(a0+0x20) != 0 goto L_0xbc7f12c
    // [open] translate statements for this block
    L_0xbc7f11b:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0xbc7f12c..0xbc7f132: basic block 45
    // 0xbc7f12c  lock dec dword ptr [rbx+8]
    // 0xbc7f130  jne short 0xBC7F171
    // -> if (Dec *u32(*(a0+0x20)+0x8)) != 0 goto L_0xbc7f171
    // -> if (Dec *u32(*(a0+0x20)+0x8)) == 0 goto L_0xbc7f132
    // [open] translate statements for this block
    L_0xbc7f12c:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0xbc7f132..0xbc7f147: basic block 46
    // 0xbc7f132  mov rax,[rbx]
    // 0xbc7f135  mov rax,[rax]
    // 0xbc7f138  mov rcx,rbx
    // 0xbc7f13b  call qword ptr [0xF99FFA0]
    // 0xbc7f141  lock dec dword ptr [rbx+0xC]
    // 0xbc7f145  jne short 0xBC7F171
    // -> if (Dec *u32(*(a0+0x20)+0xC)) != 0 goto L_0xbc7f171
    // -> if (Dec *u32(*(a0+0x20)+0xC)) == 0 goto L_0xbc7f147
    // [open] translate statements for this block
    L_0xbc7f132:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0xbc7f147..0xbc7f159: basic block 47
    // 0xbc7f147  mov rax,[rbx]
    // 0xbc7f14a  mov rax,[rax+8]
    // 0xbc7f14e  mov rcx,rbx
    // 0xbc7f151  call qword ptr [0xF99FFA0]
    // 0xbc7f157  jmp short 0xBC7F171
    // -> if jmp goto L_0xbc7f171
    // [open] translate statements for this block
    L_0xbc7f147:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0xbc7f159..0xbc7f161: basic block 48
    // 0xbc7f159  movups [rbx],xmm0
    // 0xbc7f15c  test rdi,rdi
    // 0xbc7f15f  je short 0xBC7F165
    // -> if ? == 0 goto L_0xbc7f165
    // -> if ? != 0 goto L_0xbc7f161
    // [open] translate statements for this block
    L_0xbc7f159:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0xbc7f161..0xbc7f165: basic block 49
    // 0xbc7f161  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc7f165
    // [open] translate statements for this block
    L_0xbc7f161:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0xbc7f165..0xbc7f171: basic block 50
    // 0xbc7f165  mov [rsi+0x18],rax
    // 0xbc7f169  mov [rsi+0x20],rdi
    // 0xbc7f16d  mov byte ptr [rsi+0x28],1
    // -> if fallthrough goto L_0xbc7f171
    // [open] translate statements for this block
    L_0xbc7f165:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0xbc7f171..0xbc7f176: basic block 51
    // 0xbc7f171  test rdi,rdi
    // 0xbc7f174  je short 0xBC7F1A1
    // -> if ? == 0 goto L_0xbc7f1a1
    // -> if ? != 0 goto L_0xbc7f176
    // [open] translate statements for this block
    L_0xbc7f171:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0xbc7f176..0xbc7f17c: basic block 52
    // 0xbc7f176  lock dec dword ptr [rdi+8]
    // 0xbc7f17a  jne short 0xBC7F1A1
    // -> if (Dec ?) != 0 goto L_0xbc7f1a1
    // -> if (Dec ?) == 0 goto L_0xbc7f17c
    // [open] translate statements for this block
    L_0xbc7f176:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0xbc7f17c..0xbc7f191: basic block 53
    // 0xbc7f17c  mov rax,[rdi]
    // 0xbc7f17f  mov rax,[rax]
    // 0xbc7f182  mov rcx,rdi
    // 0xbc7f185  call qword ptr [0xF99FFA0]
    // 0xbc7f18b  lock dec dword ptr [rdi+0xC]
    // 0xbc7f18f  jne short 0xBC7F1A1
    // -> if (Dec ?) != 0 goto L_0xbc7f1a1
    // -> if (Dec ?) == 0 goto L_0xbc7f191
    // [open] translate statements for this block
    L_0xbc7f17c:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0xbc7f191..0xbc7f1a1: basic block 54
    // 0xbc7f191  mov rax,[rdi]
    // 0xbc7f194  mov rax,[rax+8]
    // 0xbc7f198  mov rcx,rdi
    // 0xbc7f19b  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f1a1
    // [open] translate statements for this block
    L_0xbc7f191:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0xbc7f1a1..0xbc7f1aa: basic block 55
    // 0xbc7f1a1  mov rdi,[rbp-8]
    // 0xbc7f1a5  test rdi,rdi
    // 0xbc7f1a8  je short 0xBC7F1D5
    // -> if ? == 0 goto L_0xbc7f1d5
    // -> if ? != 0 goto L_0xbc7f1aa
    // [open] translate statements for this block
    L_0xbc7f1a1:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0xbc7f1aa..0xbc7f1b0: basic block 56
    // 0xbc7f1aa  lock dec dword ptr [rdi+8]
    // 0xbc7f1ae  jne short 0xBC7F1D5
    // -> if (Dec ?) != 0 goto L_0xbc7f1d5
    // -> if (Dec ?) == 0 goto L_0xbc7f1b0
    // [open] translate statements for this block
    L_0xbc7f1aa:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0xbc7f1b0..0xbc7f1c5: basic block 57
    // 0xbc7f1b0  mov rax,[rdi]
    // 0xbc7f1b3  mov rax,[rax]
    // 0xbc7f1b6  mov rcx,rdi
    // 0xbc7f1b9  call qword ptr [0xF99FFA0]
    // 0xbc7f1bf  lock dec dword ptr [rdi+0xC]
    // 0xbc7f1c3  jne short 0xBC7F1D5
    // -> if (Dec ?) != 0 goto L_0xbc7f1d5
    // -> if (Dec ?) == 0 goto L_0xbc7f1c5
    // [open] translate statements for this block
    L_0xbc7f1b0:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0xbc7f1c5..0xbc7f1d5: basic block 58
    // 0xbc7f1c5  mov rax,[rdi]
    // 0xbc7f1c8  mov rax,[rax+8]
    // 0xbc7f1cc  mov rcx,rdi
    // 0xbc7f1cf  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f1d5
    // [open] translate statements for this block
    L_0xbc7f1c5:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0xbc7f1d5..0xbc7f1df: basic block 59
    // 0xbc7f1d5  mov rax,[rbp-0x20]
    // 0xbc7f1d9  cmp rax,0x10
    // 0xbc7f1dd  jb short 0xBC7F214
    // -> if ? <u 0x10 goto L_0xbc7f214
    // -> if ? >=u 0x10 goto L_0xbc7f1df
    // [open] translate statements for this block
    L_0xbc7f1d5:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0xbc7f1df..0xbc7f1f0: basic block 60
    // 0xbc7f1df  mov rcx,[rbp-0x38]
    // 0xbc7f1e3  lea rdx,[rax+1]
    // 0xbc7f1e7  cmp rdx,0x1000
    // 0xbc7f1ee  jb short 0xBC7F20F
    // -> if ? <u 0x1000 goto L_0xbc7f20f
    // -> if ? >=u 0x1000 goto L_0xbc7f1f0
    // [open] translate statements for this block
    L_0xbc7f1df:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0xbc7f1f0..0xbc7f205: basic block 61
    // 0xbc7f1f0  mov r8,[rcx-8]
    // 0xbc7f1f4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7f1f8  sub rcx,r8
    // 0xbc7f1fb  cmp rcx,0x20
    // 0xbc7f1ff  jae 0xBC7F2C9
    // -> if ? >=u 0x20 goto L_0xbc7f2c9
    // -> if ? <u 0x20 goto L_0xbc7f205
    // [open] translate statements for this block
    L_0xbc7f1f0:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0xbc7f205..0xbc7f20f: basic block 62
    // 0xbc7f205  add rax,0x28
    // 0xbc7f209  mov rdx,rax
    // 0xbc7f20c  mov rcx,r8
    // -> if fallthrough goto L_0xbc7f20f
    // [open] translate statements for this block
    L_0xbc7f205:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0xbc7f20f..0xbc7f214: basic block 63
    // 0xbc7f20f  call 0xE935700
    // -> if fallthrough goto L_0xbc7f214
    // [open] translate statements for this block
    L_0xbc7f20f:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0xbc7f214..0xbc7f217: basic block 64
    // 0xbc7f214  xor r14d,r14d
    // -> if fallthrough goto L_0xbc7f217
    // [open] translate statements for this block
    L_0xbc7f214:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0xbc7f217..0xbc7f232: basic block 65
    // 0xbc7f217  mov [rsi+0xC8],r14b
    // 0xbc7f21e  add rsp,0x88
    // 0xbc7f225  pop rbx
    // 0xbc7f226  pop rdi
    // 0xbc7f227  pop rsi
    // 0xbc7f228  pop r12
    // 0xbc7f22a  pop r13
    // 0xbc7f22c  pop r14
    // 0xbc7f22e  pop r15
    // 0xbc7f230  pop rbp
    // 0xbc7f231  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc7f217:;
    __debugbreak(); // [open] NOT LIFTED block 65

    // 0xbc7f232..0xbc7f23b: basic block 66
    // 0xbc7f232  movzx eax,byte ptr [rsi+0x10]
    // 0xbc7f236  cmp al,[rsi+0x28]
    // 0xbc7f239  jne short 0xBC7F24F
    // -> if u8(*u8(a0+0x10)) != *u8(a0+0x28) goto L_0xbc7f24f
    // -> if u8(*u8(a0+0x10)) == *u8(a0+0x28) goto L_0xbc7f23b
    // [open] translate statements for this block
    L_0xbc7f232:;
    __debugbreak(); // [open] NOT LIFTED block 66

    // 0xbc7f23b..0xbc7f242: basic block 67
    // 0xbc7f23b  mov r14b,1
    // 0xbc7f23e  test al,al
    // 0xbc7f240  je short 0xBC7F217
    // -> if u8(*u8(a0+0x10)) == 0 goto L_0xbc7f217
    // -> if u8(*u8(a0+0x10)) != 0 goto L_0xbc7f242
    // [open] translate statements for this block
    L_0xbc7f23b:;
    __debugbreak(); // [open] NOT LIFTED block 67

    // 0xbc7f242..0xbc7f24f: basic block 68
    // 0xbc7f242  mov rcx,rsi
    // 0xbc7f245  mov rdx,rbx
    // 0xbc7f248  call 0xBC55EA0
    // 0xbc7f24d  jmp short 0xBC7F217
    // -> if jmp goto L_0xbc7f217
    // [open] translate statements for this block
    L_0xbc7f242:;
    __debugbreak(); // [open] NOT LIFTED block 68

    // 0xbc7f24f..0xbc7f26b: basic block 69
    // 0xbc7f24f  test al,al
    // 0xbc7f251  mov r15,rbx
    // 0xbc7f254  cmovne r15,rsi
    // 0xbc7f258  cmove rbx,rsi
    // 0xbc7f25c  xorps xmm0,xmm0
    // 0xbc7f25f  movups [rbx],xmm0
    // 0xbc7f262  mov rax,[r15+8]
    // 0xbc7f266  test rax,rax
    // 0xbc7f269  je short 0xBC7F26F
    // -> if ? == 0 goto L_0xbc7f26f
    // -> if ? != 0 goto L_0xbc7f26b
    // [open] translate statements for this block
    L_0xbc7f24f:;
    __debugbreak(); // [open] NOT LIFTED block 69

    // 0xbc7f26b..0xbc7f26f: basic block 70
    // 0xbc7f26b  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0xbc7f26f
    // [open] translate statements for this block
    L_0xbc7f26b:;
    __debugbreak(); // [open] NOT LIFTED block 70

    // 0xbc7f26f..0xbc7f28b: basic block 71
    // 0xbc7f26f  mov rax,[r15]
    // 0xbc7f272  mov [rbx],rax
    // 0xbc7f275  mov rax,[r15+8]
    // 0xbc7f279  mov [rbx+8],rax
    // 0xbc7f27d  mov byte ptr [rbx+0x10],1
    // 0xbc7f281  mov r14b,1
    // 0xbc7f284  cmp byte ptr [r15+0x10],1
    // 0xbc7f289  jne short 0xBC7F217
    // -> if ? != 0x1 goto L_0xbc7f217
    // -> if ? == 0x1 goto L_0xbc7f28b
    // [open] translate statements for this block
    L_0xbc7f26f:;
    __debugbreak(); // [open] NOT LIFTED block 71

    // 0xbc7f28b..0xbc7f294: basic block 72
    // 0xbc7f28b  mov rdi,[r15+8]
    // 0xbc7f28f  test rdi,rdi
    // 0xbc7f292  je short 0xBC7F2BF
    // -> if ? == 0 goto L_0xbc7f2bf
    // -> if ? != 0 goto L_0xbc7f294
    // [open] translate statements for this block
    L_0xbc7f28b:;
    __debugbreak(); // [open] NOT LIFTED block 72

    // 0xbc7f294..0xbc7f29a: basic block 73
    // 0xbc7f294  lock dec dword ptr [rdi+8]
    // 0xbc7f298  jne short 0xBC7F2BF
    // -> if (Dec ?) != 0 goto L_0xbc7f2bf
    // -> if (Dec ?) == 0 goto L_0xbc7f29a
    // [open] translate statements for this block
    L_0xbc7f294:;
    __debugbreak(); // [open] NOT LIFTED block 73

    // 0xbc7f29a..0xbc7f2af: basic block 74
    // 0xbc7f29a  mov rax,[rdi]
    // 0xbc7f29d  mov rax,[rax]
    // 0xbc7f2a0  mov rcx,rdi
    // 0xbc7f2a3  call qword ptr [0xF99FFA0]
    // 0xbc7f2a9  lock dec dword ptr [rdi+0xC]
    // 0xbc7f2ad  jne short 0xBC7F2BF
    // -> if (Dec ?) != 0 goto L_0xbc7f2bf
    // -> if (Dec ?) == 0 goto L_0xbc7f2af
    // [open] translate statements for this block
    L_0xbc7f29a:;
    __debugbreak(); // [open] NOT LIFTED block 74

    // 0xbc7f2af..0xbc7f2bf: basic block 75
    // 0xbc7f2af  mov rax,[rdi]
    // 0xbc7f2b2  mov rax,[rax+8]
    // 0xbc7f2b6  mov rcx,rdi
    // 0xbc7f2b9  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f2bf
    // [open] translate statements for this block
    L_0xbc7f2af:;
    __debugbreak(); // [open] NOT LIFTED block 75

    // 0xbc7f2bf..0xbc7f2c9: basic block 76
    // 0xbc7f2bf  mov byte ptr [r15+0x10],0
    // 0xbc7f2c4  jmp 0xBC7F217
    // -> if jmp goto L_0xbc7f217
    // [open] translate statements for this block
    L_0xbc7f2bf:;
    __debugbreak(); // [open] NOT LIFTED block 76

    // 0xbc7f2c9..0xbc7f2e2: basic block 77
    // 0xbc7f2c9  mov qword ptr [rsp+0x20],0
    // 0xbc7f2d2  xor ecx,ecx
    // 0xbc7f2d4  xor edx,edx
    // 0xbc7f2d6  xor r8d,r8d
    // 0xbc7f2d9  xor r9d,r9d
    // 0xbc7f2dc  call qword ptr [0xF9A8C78]
    // -> if fallthrough goto L_0xbc7f2e2
    // [open] translate statements for this block
    L_0xbc7f2c9:;
    __debugbreak(); // [open] NOT LIFTED block 77

    // 0xbc7f2e2..0xbc7f2fb: basic block 78
    // 0xbc7f2e2  lea rcx,[0x129C13C0]
    // 0xbc7f2e9  call 0xE938CB0
    // 0xbc7f2ee  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0xbc7f2f5  jne 0xBC7EE6F
    // -> if *u32(&data_129c13c0) != -0x1 goto L_0xbc7ee6f
    // -> if *u32(&data_129c13c0) == -0x1 goto L_0xbc7f2fb
    // [open] translate statements for this block
    L_0xbc7f2e2:;
    __debugbreak(); // [open] NOT LIFTED block 78

    // 0xbc7f2fb..0xbc7f318: basic block 79
    // 0xbc7f2fb  lea rcx,[0x4E05030]
    // 0xbc7f302  call 0xE935740
    // 0xbc7f307  lea rcx,[0x129C13C0]
    // 0xbc7f30e  call 0xE938D70
    // 0xbc7f313  jmp 0xBC7EE6F
    // -> if jmp goto L_0xbc7ee6f
    // [open] translate statements for this block
    L_0xbc7f2fb:;
    __debugbreak(); // [open] NOT LIFTED block 79

    // 0xbc7f318..0xbc7f331: basic block 80
    // 0xbc7f318  lea rcx,[0x129C13C0]
    // 0xbc7f31f  call 0xE938CB0
    // 0xbc7f324  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0xbc7f32b  jne 0xBC7EEC5
    // -> if *u32(&data_129c13c0) != -0x1 goto L_0xbc7eec5
    // -> if *u32(&data_129c13c0) == -0x1 goto L_0xbc7f331
    // [open] translate statements for this block
    L_0xbc7f318:;
    __debugbreak(); // [open] NOT LIFTED block 80

    // 0xbc7f331..0xbc7f34e: basic block 81
    // 0xbc7f331  lea rcx,[0x4E05030]
    // 0xbc7f338  call 0xE935740
    // 0xbc7f33d  lea rcx,[0x129C13C0]
    // 0xbc7f344  call 0xE938D70
    // 0xbc7f349  jmp 0xBC7EEC5
    // -> if jmp goto L_0xbc7eec5
    // [open] translate statements for this block
    L_0xbc7f331:;
    __debugbreak(); // [open] NOT LIFTED block 81

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
