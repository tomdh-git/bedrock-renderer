// LIFT 0xbc7f3d0 size 0x2c8 1.26.62.01 sub_bc7f3d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc7f3d0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_bc7f3d0, "sub_bc7f3d0", 0xbc7f3d0, sub_bc7f3d0, nullptr);

// Verbatim call instructions from the disassembly of [0xbc7f3d0, 0xbc7f698) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xbc7f4a9  call 0x9D6D0
0xbc7f4f4  call 0xBC431B0
0xbc7f504  call 0x56BD700
0xbc7f54b  call qword ptr [0xF99FFA0]
0xbc7f561  call qword ptr [0xF99FFA0]
0xbc7f599  call qword ptr [0xF99FFA0]
0xbc7f5af  call qword ptr [0xF99FFA0]
0xbc7f5cd  call qword ptr [0xF99FFA0]
0xbc7f5e3  call qword ptr [0xF99FFA0]
0xbc7f61f  call 0xE935700
0xbc7f647  call 0xE938CB0
0xbc7f664  call 0xE935740
0xbc7f670  call 0xE938D70
0xbc7f691  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xbc7f3d0, 0xbc7f698) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_bc7f3d0(void* self) {
    // 0xbc7f3d0..0xbc7f40e: basic block 0
    // 0xbc7f3d0  push rbp
    // 0xbc7f3d1  push r15
    // 0xbc7f3d3  push r14
    // 0xbc7f3d5  push r13
    // 0xbc7f3d7  push r12
    // 0xbc7f3d9  push rsi
    // 0xbc7f3da  push rdi
    // 0xbc7f3db  push rbx
    // 0xbc7f3dc  sub rsp,0x88
    // 0xbc7f3e3  lea rbp,[rsp+0x80]
    // 0xbc7f3eb  mov qword ptr [rbp],0xFFFFFFFFFFFFFFFE
    // 0xbc7f3f3  mov rdi,rdx
    // 0xbc7f3f6  mov rsi,rcx
    // 0xbc7f3f9  movzx r14d,r8w
    // 0xbc7f3fd  movzx r12d,r9w
    // 0xbc7f401  lea r8,[rcx+0x70]
    // 0xbc7f405  cmp byte ptr [rcx+0x80],1
    // 0xbc7f40c  jne short 0xBC7F468
    // -> if *u8(a0+0x80) != 0x1 goto L_0xbc7f468
    // -> if *u8(a0+0x80) == 0x1 goto L_0xbc7f40e
    // [open] translate statements for this block
    L_0xbc7f3d0:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0xbc7f40e..0xbc7f416: basic block 1
    // 0xbc7f40e  mov r15,[r8]
    // 0xbc7f411  test r15,r15
    // 0xbc7f414  je short 0xBC7F468
    // -> if *(a0+0x70) == 0 goto L_0xbc7f468
    // -> if *(a0+0x70) != 0 goto L_0xbc7f416
    // [open] translate statements for this block
    L_0xbc7f40e:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0xbc7f416..0xbc7f448: basic block 2
    // 0xbc7f416  mov r13d,[rsi+0x88]
    // 0xbc7f41d  mov ebx,[rsi+0x8C]
    // 0xbc7f423  mov eax,[0x129C13C0]
    // 0xbc7f429  mov ecx,[0x128767C8]
    // 0xbc7f42f  mov rdx,gs:[0x58]
    // 0xbc7f438  mov rcx,[rdx+rcx*8]
    // 0xbc7f43c  cmp eax,[rcx+4]
    // 0xbc7f442  jg 0xBC7F640
    // -> if *u32(&data_129c13c0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc7f640
    // -> if *u32(&data_129c13c0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0xbc7f448
    // [open] translate statements for this block
    L_0xbc7f416:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0xbc7f448..0xbc7f457: basic block 3
    // 0xbc7f448  lock inc word ptr [r15+0x10]
    // 0xbc7f44e  movzx eax,byte ptr [r15+0x12]
    // 0xbc7f453  test al,1
    // 0xbc7f455  je short 0xBC7F468
    // -> if (u8(*u8(*(a0+0x70)+0x12)) & 0x1) == 0 goto L_0xbc7f468
    // -> if (u8(*u8(*(a0+0x70)+0x12)) & 0x1) != 0 goto L_0xbc7f457
    // [open] translate statements for this block
    L_0xbc7f448:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0xbc7f457..0xbc7f45c: basic block 4
    // 0xbc7f457  cmp r13d,r14d
    // 0xbc7f45a  jne short 0xBC7F468
    // -> if *u32(a0+0x88) != u32(u32(u16(a2))) goto L_0xbc7f468
    // -> if *u32(a0+0x88) == u32(u32(u16(a2))) goto L_0xbc7f45c
    // [open] translate statements for this block
    L_0xbc7f457:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0xbc7f45c..0xbc7f461: basic block 5
    // 0xbc7f45c  cmp ebx,r12d
    // 0xbc7f45f  jne short 0xBC7F468
    // -> if *u32(a0+0x8C) != u32(u32(u16(a3))) goto L_0xbc7f468
    // -> if *u32(a0+0x8C) == u32(u32(u16(a3))) goto L_0xbc7f461
    // [open] translate statements for this block
    L_0xbc7f45c:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0xbc7f461..0xbc7f468: basic block 6
    // 0xbc7f461  xor eax,eax
    // 0xbc7f463  jmp 0xBC7F626
    // -> if jmp goto L_0xbc7f626
    // [open] translate statements for this block
    L_0xbc7f461:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0xbc7f468..0xbc7f49d: basic block 7
    // 0xbc7f468  mov eax,[rbp+0x70]
    // 0xbc7f46b  lea rbx,[rsi+0x88]
    // 0xbc7f472  mov [rsi+0x88],r14d
    // 0xbc7f479  mov [rsi+0x8C],r12d
    // 0xbc7f480  mov [rsi+0x90],eax
    // 0xbc7f486  lea rcx,[rsi+0xA0]
    // 0xbc7f48d  mov rax,[rsi+0xB8]
    // 0xbc7f494  mov r15,r8
    // 0xbc7f497  cmp rax,0xC
    // 0xbc7f49b  jae short 0xBC7F4B0
    // -> if *(a0+0xB8) >=u 0xC goto L_0xbc7f4b0
    // -> if *(a0+0xB8) <u 0xC goto L_0xbc7f49d
    // [open] translate statements for this block
    L_0xbc7f468:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0xbc7f49d..0xbc7f4b0: basic block 8
    // 0xbc7f49d  lea r9,[0xF7E402A]
    // 0xbc7f4a4  mov edx,0xC
    // 0xbc7f4a9  call 0x9D6D0
    // 0xbc7f4ae  jmp short 0xBC7F4E0
    // -> if jmp goto L_0xbc7f4e0
    // [open] translate statements for this block
    L_0xbc7f49d:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0xbc7f4b0..0xbc7f4b6: basic block 9
    // 0xbc7f4b0  cmp rax,0x10
    // 0xbc7f4b4  jb short 0xBC7F4BD
    // -> if *(a0+0xB8) <u 0x10 goto L_0xbc7f4bd
    // -> if *(a0+0xB8) >=u 0x10 goto L_0xbc7f4b6
    // [open] translate statements for this block
    L_0xbc7f4b0:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0xbc7f4b6..0xbc7f4bd: basic block 10
    // 0xbc7f4b6  mov rcx,[rsi+0xA0]
    // -> if fallthrough goto L_0xbc7f4bd
    // [open] translate statements for this block
    L_0xbc7f4b6:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0xbc7f4bd..0xbc7f4e0: basic block 11
    // 0xbc7f4bd  mov qword ptr [rsi+0xB0],0xC
    // 0xbc7f4c8  mov rax,0x6666754220525353
    // 0xbc7f4d2  mov [rcx],rax
    // 0xbc7f4d5  mov dword ptr [rcx+8],0x31207265
    // 0xbc7f4dc  mov byte ptr [rcx+0xC],0
    // -> if fallthrough goto L_0xbc7f4e0
    // [open] translate statements for this block
    L_0xbc7f4bd:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0xbc7f4e0..0xbc7f522: basic block 12
    // 0xbc7f4e0  mov dword ptr [rsi+0xC0],4
    // 0xbc7f4ea  lea r14,[rbp-0x50]
    // 0xbc7f4ee  mov rcx,r14
    // 0xbc7f4f1  mov rdx,rbx
    // 0xbc7f4f4  call 0xBC431B0
    // 0xbc7f4f9  nop
    // 0xbc7f4fa  lea rdx,[rbp-0x10]
    // 0xbc7f4fe  mov rcx,rdi
    // 0xbc7f501  mov r8,r14
    // 0xbc7f504  call 0x56BD700
    // 0xbc7f509  nop
    // 0xbc7f50a  mov rax,[rbp-0x10]
    // 0xbc7f50e  mov rdi,[rbp-8]
    // 0xbc7f512  xorps xmm0,xmm0
    // 0xbc7f515  movaps [rbp-0x10],xmm0
    // 0xbc7f519  cmp byte ptr [rsi+0x80],1
    // 0xbc7f520  jne short 0xBC7F569
    // -> if *u8(a0+0x80) != 0x1 goto L_0xbc7f569
    // -> if *u8(a0+0x80) == 0x1 goto L_0xbc7f522
    // [open] translate statements for this block
    L_0xbc7f4e0:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0xbc7f522..0xbc7f527: basic block 13
    // 0xbc7f522  test rdi,rdi
    // 0xbc7f525  je short 0xBC7F52B
    // -> if ? == 0 goto L_0xbc7f52b
    // -> if ? != 0 goto L_0xbc7f527
    // [open] translate statements for this block
    L_0xbc7f522:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0xbc7f527..0xbc7f52b: basic block 14
    // 0xbc7f527  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc7f52b
    // [open] translate statements for this block
    L_0xbc7f527:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0xbc7f52b..0xbc7f53c: basic block 15
    // 0xbc7f52b  mov [rsi+0x70],rax
    // 0xbc7f52f  mov rbx,[rsi+0x78]
    // 0xbc7f533  mov [rsi+0x78],rdi
    // 0xbc7f537  test rbx,rbx
    // 0xbc7f53a  je short 0xBC7F585
    // -> if *(a0+0x78) == 0 goto L_0xbc7f585
    // -> if *(a0+0x78) != 0 goto L_0xbc7f53c
    // [open] translate statements for this block
    L_0xbc7f52b:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0xbc7f53c..0xbc7f542: basic block 16
    // 0xbc7f53c  lock dec dword ptr [rbx+8]
    // 0xbc7f540  jne short 0xBC7F585
    // -> if (Dec *u32(*(a0+0x78)+0x8)) != 0 goto L_0xbc7f585
    // -> if (Dec *u32(*(a0+0x78)+0x8)) == 0 goto L_0xbc7f542
    // [open] translate statements for this block
    L_0xbc7f53c:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0xbc7f542..0xbc7f557: basic block 17
    // 0xbc7f542  mov rax,[rbx]
    // 0xbc7f545  mov rax,[rax]
    // 0xbc7f548  mov rcx,rbx
    // 0xbc7f54b  call qword ptr [0xF99FFA0]
    // 0xbc7f551  lock dec dword ptr [rbx+0xC]
    // 0xbc7f555  jne short 0xBC7F585
    // -> if (Dec *u32(*(a0+0x78)+0xC)) != 0 goto L_0xbc7f585
    // -> if (Dec *u32(*(a0+0x78)+0xC)) == 0 goto L_0xbc7f557
    // [open] translate statements for this block
    L_0xbc7f542:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0xbc7f557..0xbc7f569: basic block 18
    // 0xbc7f557  mov rax,[rbx]
    // 0xbc7f55a  mov rax,[rax+8]
    // 0xbc7f55e  mov rcx,rbx
    // 0xbc7f561  call qword ptr [0xF99FFA0]
    // 0xbc7f567  jmp short 0xBC7F585
    // -> if jmp goto L_0xbc7f585
    // [open] translate statements for this block
    L_0xbc7f557:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0xbc7f569..0xbc7f572: basic block 19
    // 0xbc7f569  movups [r15],xmm0
    // 0xbc7f56d  test rdi,rdi
    // 0xbc7f570  je short 0xBC7F576
    // -> if ? == 0 goto L_0xbc7f576
    // -> if ? != 0 goto L_0xbc7f572
    // [open] translate statements for this block
    L_0xbc7f569:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0xbc7f572..0xbc7f576: basic block 20
    // 0xbc7f572  lock inc dword ptr [rdi+8]
    // -> if fallthrough goto L_0xbc7f576
    // [open] translate statements for this block
    L_0xbc7f572:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0xbc7f576..0xbc7f585: basic block 21
    // 0xbc7f576  mov [rsi+0x70],rax
    // 0xbc7f57a  mov [rsi+0x78],rdi
    // 0xbc7f57e  mov byte ptr [rsi+0x80],1
    // -> if fallthrough goto L_0xbc7f585
    // [open] translate statements for this block
    L_0xbc7f576:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0xbc7f585..0xbc7f58a: basic block 22
    // 0xbc7f585  test rdi,rdi
    // 0xbc7f588  je short 0xBC7F5B5
    // -> if ? == 0 goto L_0xbc7f5b5
    // -> if ? != 0 goto L_0xbc7f58a
    // [open] translate statements for this block
    L_0xbc7f585:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0xbc7f58a..0xbc7f590: basic block 23
    // 0xbc7f58a  lock dec dword ptr [rdi+8]
    // 0xbc7f58e  jne short 0xBC7F5B5
    // -> if (Dec ?) != 0 goto L_0xbc7f5b5
    // -> if (Dec ?) == 0 goto L_0xbc7f590
    // [open] translate statements for this block
    L_0xbc7f58a:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0xbc7f590..0xbc7f5a5: basic block 24
    // 0xbc7f590  mov rax,[rdi]
    // 0xbc7f593  mov rax,[rax]
    // 0xbc7f596  mov rcx,rdi
    // 0xbc7f599  call qword ptr [0xF99FFA0]
    // 0xbc7f59f  lock dec dword ptr [rdi+0xC]
    // 0xbc7f5a3  jne short 0xBC7F5B5
    // -> if (Dec ?) != 0 goto L_0xbc7f5b5
    // -> if (Dec ?) == 0 goto L_0xbc7f5a5
    // [open] translate statements for this block
    L_0xbc7f590:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0xbc7f5a5..0xbc7f5b5: basic block 25
    // 0xbc7f5a5  mov rax,[rdi]
    // 0xbc7f5a8  mov rax,[rax+8]
    // 0xbc7f5ac  mov rcx,rdi
    // 0xbc7f5af  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f5b5
    // [open] translate statements for this block
    L_0xbc7f5a5:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0xbc7f5b5..0xbc7f5be: basic block 26
    // 0xbc7f5b5  mov rdi,[rbp-8]
    // 0xbc7f5b9  test rdi,rdi
    // 0xbc7f5bc  je short 0xBC7F5E9
    // -> if ? == 0 goto L_0xbc7f5e9
    // -> if ? != 0 goto L_0xbc7f5be
    // [open] translate statements for this block
    L_0xbc7f5b5:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0xbc7f5be..0xbc7f5c4: basic block 27
    // 0xbc7f5be  lock dec dword ptr [rdi+8]
    // 0xbc7f5c2  jne short 0xBC7F5E9
    // -> if (Dec ?) != 0 goto L_0xbc7f5e9
    // -> if (Dec ?) == 0 goto L_0xbc7f5c4
    // [open] translate statements for this block
    L_0xbc7f5be:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0xbc7f5c4..0xbc7f5d9: basic block 28
    // 0xbc7f5c4  mov rax,[rdi]
    // 0xbc7f5c7  mov rax,[rax]
    // 0xbc7f5ca  mov rcx,rdi
    // 0xbc7f5cd  call qword ptr [0xF99FFA0]
    // 0xbc7f5d3  lock dec dword ptr [rdi+0xC]
    // 0xbc7f5d7  jne short 0xBC7F5E9
    // -> if (Dec ?) != 0 goto L_0xbc7f5e9
    // -> if (Dec ?) == 0 goto L_0xbc7f5d9
    // [open] translate statements for this block
    L_0xbc7f5c4:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0xbc7f5d9..0xbc7f5e9: basic block 29
    // 0xbc7f5d9  mov rax,[rdi]
    // 0xbc7f5dc  mov rax,[rax+8]
    // 0xbc7f5e0  mov rcx,rdi
    // 0xbc7f5e3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0xbc7f5e9
    // [open] translate statements for this block
    L_0xbc7f5d9:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0xbc7f5e9..0xbc7f5f3: basic block 30
    // 0xbc7f5e9  mov rax,[rbp-0x20]
    // 0xbc7f5ed  cmp rax,0x10
    // 0xbc7f5f1  jb short 0xBC7F624
    // -> if ? <u 0x10 goto L_0xbc7f624
    // -> if ? >=u 0x10 goto L_0xbc7f5f3
    // [open] translate statements for this block
    L_0xbc7f5e9:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0xbc7f5f3..0xbc7f604: basic block 31
    // 0xbc7f5f3  mov rcx,[rbp-0x38]
    // 0xbc7f5f7  lea rdx,[rax+1]
    // 0xbc7f5fb  cmp rdx,0x1000
    // 0xbc7f602  jb short 0xBC7F61F
    // -> if ? <u 0x1000 goto L_0xbc7f61f
    // -> if ? >=u 0x1000 goto L_0xbc7f604
    // [open] translate statements for this block
    L_0xbc7f5f3:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0xbc7f604..0xbc7f615: basic block 32
    // 0xbc7f604  mov r8,[rcx-8]
    // 0xbc7f608  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xbc7f60c  sub rcx,r8
    // 0xbc7f60f  cmp rcx,0x20
    // 0xbc7f613  jae short 0xBC7F67E
    // -> if ? >=u 0x20 goto L_0xbc7f67e
    // -> if ? <u 0x20 goto L_0xbc7f615
    // [open] translate statements for this block
    L_0xbc7f604:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0xbc7f615..0xbc7f61f: basic block 33
    // 0xbc7f615  add rax,0x28
    // 0xbc7f619  mov rdx,rax
    // 0xbc7f61c  mov rcx,r8
    // -> if fallthrough goto L_0xbc7f61f
    // [open] translate statements for this block
    L_0xbc7f615:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0xbc7f61f..0xbc7f624: basic block 34
    // 0xbc7f61f  call 0xE935700
    // -> if fallthrough goto L_0xbc7f624
    // [open] translate statements for this block
    L_0xbc7f61f:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0xbc7f624..0xbc7f626: basic block 35
    // 0xbc7f624  mov al,1
    // -> if fallthrough goto L_0xbc7f626
    // [open] translate statements for this block
    L_0xbc7f624:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0xbc7f626..0xbc7f640: basic block 36
    // 0xbc7f626  mov [rsi+0xC9],al
    // 0xbc7f62c  add rsp,0x88
    // 0xbc7f633  pop rbx
    // 0xbc7f634  pop rdi
    // 0xbc7f635  pop rsi
    // 0xbc7f636  pop r12
    // 0xbc7f638  pop r13
    // 0xbc7f63a  pop r14
    // 0xbc7f63c  pop r15
    // 0xbc7f63e  pop rbp
    // 0xbc7f63f  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc7f626:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0xbc7f640..0xbc7f65d: basic block 37
    // 0xbc7f640  lea rcx,[0x129C13C0]
    // 0xbc7f647  call 0xE938CB0
    // 0xbc7f64c  lea r8,[rsi+0x70]
    // 0xbc7f650  cmp dword ptr [0x129C13C0],0xFFFFFFFF
    // 0xbc7f657  jne 0xBC7F448
    // -> if *u32(&data_129c13c0) != -0x1 goto L_0xbc7f448
    // -> if *u32(&data_129c13c0) == -0x1 goto L_0xbc7f65d
    // [open] translate statements for this block
    L_0xbc7f640:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0xbc7f65d..0xbc7f67e: basic block 38
    // 0xbc7f65d  lea rcx,[0x4E05030]
    // 0xbc7f664  call 0xE935740
    // 0xbc7f669  lea rcx,[0x129C13C0]
    // 0xbc7f670  call 0xE938D70
    // 0xbc7f675  lea r8,[rsi+0x70]
    // 0xbc7f679  jmp 0xBC7F448
    // -> if jmp goto L_0xbc7f448
    // [open] translate statements for this block
    L_0xbc7f65d:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0xbc7f67e..0xbc7f698: basic block 39
    // 0xbc7f67e  mov qword ptr [rsp+0x20],0
    // 0xbc7f687  xor ecx,ecx
    // 0xbc7f689  xor edx,edx
    // 0xbc7f68b  xor r8d,r8d
    // 0xbc7f68e  xor r9d,r9d
    // 0xbc7f691  call qword ptr [0xF9A8C78]
    // 0xbc7f697  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xbc7f67e:;
    __debugbreak(); // [open] NOT LIFTED block 39

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
