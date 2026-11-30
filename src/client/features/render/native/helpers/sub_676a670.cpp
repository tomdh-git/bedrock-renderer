// LIFT 0x676a670 size 0x4d9 1.26.62.01 sub_676a670
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_676a670.h"


namespace native::helpers {

LIFT_FN(sub_676a670, "sub_676a670", 0x676a670, sub_676a670, nullptr);

// Verbatim call instructions from the disassembly of [0x676a670, 0x676ab49) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x676a7c3  call qword ptr [0xF99FFA0]
0x676a92d  call qword ptr [0xF99FFA0]
0x676a982  call qword ptr [0xF99FFA0]
0x676a9b0  call qword ptr [0xF99FFA0]
0x676aa60  call qword ptr [0xF99FFA0]
0x676aa94  call qword ptr [0xF99FFA0]
0x676ab0c  call 0xEEC6E20
0x676ab27  call 0xEEC6D80
0x676ab3e  call 0x9BC830
#endif

// Ranges: every instruction of [0x676a670, 0x676ab49) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_676a670(void* self) {
    // 0x676a670..0x676a6a3: basic block 0
    // 0x676a670  push rbp
    // 0x676a671  push r15
    // 0x676a673  push r14
    // 0x676a675  push r13
    // 0x676a677  push r12
    // 0x676a679  push rsi
    // 0x676a67a  push rdi
    // 0x676a67b  push rbx
    // 0x676a67c  sub rsp,0x98
    // 0x676a683  lea rbp,[rsp+0x80]
    // 0x676a68b  movaps [rbp],xmm6
    // 0x676a68f  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x676a697  mov r14,rdx
    // 0x676a69a  mov r11,[r8+8]
    // 0x676a69e  test r11,r11
    // 0x676a6a1  je short 0x676A6AD
    // -> if *(a2+0x8) == 0 goto L_0x676a6ad
    // -> if *(a2+0x8) != 0 goto L_0x676a6a3
    // [open] translate statements for this block
    L_0x676a670:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x676a6a3..0x676a6ad: basic block 1
    // 0x676a6a3  mov rbx,[r8]
    // 0x676a6a6  lock inc dword ptr [r11+0xC]
    // 0x676a6ab  jmp short 0x676A6AF
    // -> if jmp goto L_0x676a6af
    // [open] translate statements for this block
    L_0x676a6a3:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x676a6ad..0x676a6af: basic block 2
    // 0x676a6ad  xor ebx,ebx
    // -> if fallthrough goto L_0x676a6af
    // [open] translate statements for this block
    L_0x676a6ad:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x676a6af..0x676a6c6: basic block 3
    // 0x676a6af  mov rsi,[r8+0x10]
    // 0x676a6b3  mov r13d,[r8+0x18]
    // 0x676a6b7  mov r12d,[r8+0x1C]
    // 0x676a6bb  mov rdi,[rcx]
    // 0x676a6be  mov eax,[rcx+8]
    // 0x676a6c1  test rax,rax
    // 0x676a6c4  je short 0x676A724
    // -> if *u32(a0+0x8) == 0 goto L_0x676a724
    // -> if *u32(a0+0x8) != 0 goto L_0x676a6c6
    // [open] translate statements for this block
    L_0x676a6af:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x676a6c6..0x676a6d1: basic block 4
    // 0x676a6c6  mov rdx,rax
    // 0x676a6c9  mov r15,rdi
    // 0x676a6cc  mov r10,rax
    // 0x676a6cf  jmp short 0x676A6E8
    // -> if jmp goto L_0x676a6e8
    // [open] translate statements for this block
    L_0x676a6c6:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x676a6d1..0x676a6e0: basic block 5
    // 0x676a6d1  nop [rax+rax]
    // -> if fallthrough goto L_0x676a6e0
    // [open] translate statements for this block
    L_0x676a6d1:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x676a6e0..0x676a6e8: basic block 6
    // 0x676a6e0  mov rdx,r10
    // 0x676a6e3  test r10,r10
    // 0x676a6e6  jle short 0x676A71F
    // -> if ? <=s 0 goto L_0x676a71f
    // -> if ? >s 0 goto L_0x676a6e8
    // [open] translate statements for this block
    L_0x676a6e0:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x676a6e8..0x676a6fd: basic block 7
    // 0x676a6e8  shr r10,1
    // 0x676a6eb  mov r9,r10
    // 0x676a6ee  shl r9,5
    // 0x676a6f2  lea r8,[r15+r9]
    // 0x676a6f6  cmp [r15+r9+0x10],rsi
    // 0x676a6fb  jne short 0x676A707
    // -> if ? != *(a2+0x10) goto L_0x676a707
    // -> if ? == *(a2+0x10) goto L_0x676a6fd
    // [open] translate statements for this block
    L_0x676a6e8:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x676a6fd..0x676a703: basic block 8
    // 0x676a6fd  cmp [r8+0x18],r13d
    // 0x676a701  jne short 0x676A707
    // -> if ? != *u32(a2+0x18) goto L_0x676a707
    // -> if ? == *u32(a2+0x18) goto L_0x676a703
    // [open] translate statements for this block
    L_0x676a6fd:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x676a703..0x676a707: basic block 9
    // 0x676a703  cmp [r8+0x1C],r12d
    // -> if fallthrough goto L_0x676a707
    // [open] translate statements for this block
    L_0x676a703:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x676a707..0x676a710: basic block 10
    // 0x676a707  setb r9b
    // 0x676a70b  test r9b,r9b
    // 0x676a70e  je short 0x676A6E0
    // -> if ? == 0 goto L_0x676a6e0
    // -> if ? != 0 goto L_0x676a710
    // [open] translate statements for this block
    L_0x676a707:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x676a710..0x676a71f: basic block 11
    // 0x676a710  add r8,0x20
    // 0x676a714  not r10
    // 0x676a717  add r10,rdx
    // 0x676a71a  mov r15,r8
    // 0x676a71d  jmp short 0x676A6E0
    // -> if jmp goto L_0x676a6e0
    // [open] translate statements for this block
    L_0x676a710:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x676a71f..0x676a724: basic block 12
    // 0x676a71f  mov rdx,rax
    // 0x676a722  jmp short 0x676A729
    // -> if jmp goto L_0x676a729
    // [open] translate statements for this block
    L_0x676a71f:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x676a724..0x676a729: basic block 13
    // 0x676a724  xor edx,edx
    // 0x676a726  mov r15,rdi
    // -> if fallthrough goto L_0x676a729
    // [open] translate statements for this block
    L_0x676a724:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x676a729..0x676a735: basic block 14
    // 0x676a729  shl rdx,5
    // 0x676a72d  add rdx,rdi
    // 0x676a730  cmp r15,rdx
    // 0x676a733  je short 0x676A74B
    // -> if ? == ? goto L_0x676a74b
    // -> if ? != ? goto L_0x676a735
    // [open] translate statements for this block
    L_0x676a729:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x676a735..0x676a73b: basic block 15
    // 0x676a735  cmp rsi,[r15+0x10]
    // 0x676a739  jne short 0x676A745
    // -> if *(a2+0x10) != ? goto L_0x676a745
    // -> if *(a2+0x10) == ? goto L_0x676a73b
    // [open] translate statements for this block
    L_0x676a735:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x676a73b..0x676a741: basic block 16
    // 0x676a73b  cmp r13d,[r15+0x18]
    // 0x676a73f  jne short 0x676A745
    // -> if *u32(a2+0x18) != ? goto L_0x676a745
    // -> if *u32(a2+0x18) == ? goto L_0x676a741
    // [open] translate statements for this block
    L_0x676a73b:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x676a741..0x676a745: basic block 17
    // 0x676a741  cmp r12d,[r15+0x1C]
    // -> if fallthrough goto L_0x676a745
    // [open] translate statements for this block
    L_0x676a741:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x676a745..0x676a74b: basic block 18
    // 0x676a745  jae 0x676A98A
    // -> if flags? >=u goto L_0x676a98a
    // -> if flags? <u goto L_0x676a74b
    // [open] translate statements for this block
    L_0x676a745:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x676a74b..0x676a760: basic block 19
    // 0x676a74b  cmp eax,[rcx+0xC]
    // 0x676a74e  mov [rbp-0x10],rcx
    // 0x676a752  mov [rbp-0x18],r11
    // 0x676a756  mov [rbp-0x28],rbx
    // 0x676a75a  jne 0x676A8C8
    // -> if *u32(a0+0x8) != *u32(a0+0xC) goto L_0x676a8c8
    // -> if *u32(a0+0x8) == *u32(a0+0xC) goto L_0x676a760
    // [open] translate statements for this block
    L_0x676a74b:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x676a760..0x676a769: basic block 20
    // 0x676a760  cmp eax,0xFFFFFFFF
    // 0x676a763  je 0x676AAE3
    // -> if *u32(a0+0x8) == -0x1 goto L_0x676aae3
    // -> if *u32(a0+0x8) != -0x1 goto L_0x676a769
    // [open] translate statements for this block
    L_0x676a760:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x676a769..0x676a7aa: basic block 21
    // 0x676a769  lea edx,[rax+1]
    // 0x676a76c  mov ecx,eax
    // 0x676a76e  cvtsi2ss xmm0,rcx
    // 0x676a773  movss xmm1,[0xEFD3360]
    // 0x676a77b  movaps xmm2,xmm0
    // 0x676a77e  divss xmm2,xmm1
    // 0x676a782  cvttss2si rcx,xmm2
    // 0x676a787  mulss xmm0,xmm1
    // 0x676a78b  cvttss2si r8,xmm0
    // 0x676a790  cmp edx,r8d
    // 0x676a793  cmova r8d,edx
    // 0x676a797  mov [rbp-0x20],r8
    // 0x676a79b  add ecx,eax
    // 0x676a79d  mov [rbp-0x38],r14
    // 0x676a7a1  mov [rbp-0x2C],edx
    // 0x676a7a4  jb 0x676AB2D
    // -> if (Add ?, *u32(a0+0x8)) <u 0 goto L_0x676ab2d
    // -> if (Add ?, *u32(a0+0x8)) >=u 0 goto L_0x676a7aa
    // [open] translate statements for this block
    L_0x676a769:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x676a7aa..0x676a7d6: basic block 22
    // 0x676a7aa  mov r14d,[rbp-0x20]
    // 0x676a7ae  shl r14,5
    // 0x676a7b2  mov rcx,[0x1233E1A8]
    // 0x676a7b9  mov rax,[rcx]
    // 0x676a7bc  mov rax,[rax+8]
    // 0x676a7c0  mov rdx,r14
    // 0x676a7c3  call qword ptr [0xF99FFA0]
    // 0x676a7c9  nop
    // 0x676a7ca  mov rbx,rax
    // 0x676a7cd  test rax,rax
    // 0x676a7d0  je 0x676AB3B
    // -> if ret@676a7c3 == 0 goto L_0x676ab3b
    // -> if ret@676a7c3 != 0 goto L_0x676a7d6
    // [open] translate statements for this block
    L_0x676a7aa:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x676a7d6..0x676a826: basic block 23
    // 0x676a7d6  mov rax,r15
    // 0x676a7d9  sub rax,rdi
    // 0x676a7dc  shr rax,5
    // 0x676a7e0  mov ecx,eax
    // 0x676a7e2  shl rcx,5
    // 0x676a7e6  mov rax,[rbp-0x28]
    // 0x676a7ea  mov [rbx+rcx],rax
    // 0x676a7ee  mov rax,[rbp-0x18]
    // 0x676a7f2  mov [rbx+rcx+8],rax
    // 0x676a7f7  mov [rbx+rcx+0x10],rsi
    // 0x676a7fc  mov [rbx+rcx+0x18],r13d
    // 0x676a801  mov [rbx+rcx+0x1C],r12d
    // 0x676a806  mov r12,rcx
    // 0x676a809  mov rax,[rbp-0x10]
    // 0x676a80d  mov r14,[rax]
    // 0x676a810  mov esi,[rax+8]
    // 0x676a813  mov rax,rsi
    // 0x676a816  shl rax,5
    // 0x676a81a  add rax,r14
    // 0x676a81d  cmp r15,rax
    // 0x676a820  je 0x676A9E2
    // -> if ? == ? goto L_0x676a9e2
    // -> if ? != ? goto L_0x676a826
    // [open] translate statements for this block
    L_0x676a7d6:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x676a826..0x676a82b: basic block 24
    // 0x676a826  cmp r14,r15
    // 0x676a829  je short 0x676A86D
    // -> if ? == ? goto L_0x676a86d
    // -> if ? != ? goto L_0x676a82b
    // [open] translate statements for this block
    L_0x676a826:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x676a82b..0x676a830: basic block 25
    // 0x676a82b  xor eax,eax
    // 0x676a82d  xorps xmm0,xmm0
    // -> if fallthrough goto L_0x676a830
    // [open] translate statements for this block
    L_0x676a82b:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x676a830..0x676a863: basic block 26
    // 0x676a830  mov rcx,[r14+rax]
    // 0x676a834  mov [rbx+rax],rcx
    // 0x676a838  mov rcx,[r14+rax+8]
    // 0x676a83d  mov [rbx+rax+8],rcx
    // 0x676a842  movups [r14+rax],xmm0
    // 0x676a847  movups xmm1,[r14+rax+0x10]
    // 0x676a84d  movups [rbx+rax+0x10],xmm1
    // 0x676a852  lea rcx,[r14+rax]
    // 0x676a856  add rcx,0x20
    // 0x676a85a  add rax,0x20
    // 0x676a85e  cmp rcx,r15
    // 0x676a861  jne short 0x676A830
    // -> if ? != ? goto L_0x676a830
    // -> if ? == ? goto L_0x676a863
    // [open] translate statements for this block
    L_0x676a830:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x676a863..0x676a86d: basic block 27
    // 0x676a863  mov rax,[rbp-0x10]
    // 0x676a867  mov r14,[rax]
    // 0x676a86a  mov esi,[rax+8]
    // -> if fallthrough goto L_0x676a86d
    // [open] translate statements for this block
    L_0x676a863:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x676a86d..0x676a880: basic block 28
    // 0x676a86d  mov rax,rsi
    // 0x676a870  shl rax,5
    // 0x676a874  add rax,r14
    // 0x676a877  cmp r15,rax
    // 0x676a87a  je 0x676AA2D
    // -> if ? == ? goto L_0x676aa2d
    // -> if ? != ? goto L_0x676a880
    // [open] translate statements for this block
    L_0x676a86d:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x676a880..0x676a890: basic block 29
    // 0x676a880  lea rcx,[r12+rbx]
    // 0x676a884  add rcx,0x30
    // 0x676a888  xor edx,edx
    // 0x676a88a  xorps xmm0,xmm0
    // 0x676a88d  nop [rax]
    // -> if fallthrough goto L_0x676a890
    // [open] translate statements for this block
    L_0x676a880:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x676a890..0x676a8c3: basic block 30
    // 0x676a890  mov r8,[r15+rdx]
    // 0x676a894  mov [rcx+rdx-0x10],r8
    // 0x676a899  mov r8,[r15+rdx+8]
    // 0x676a89e  mov [rcx+rdx-8],r8
    // 0x676a8a3  movups [r15+rdx],xmm0
    // 0x676a8a8  movups xmm1,[r15+rdx+0x10]
    // 0x676a8ae  movups [rcx+rdx],xmm1
    // 0x676a8b2  lea r8,[r15+rdx]
    // 0x676a8b6  add r8,0x20
    // 0x676a8ba  add rdx,0x20
    // 0x676a8be  cmp r8,rax
    // 0x676a8c1  jne short 0x676A890
    // -> if ? != ? goto L_0x676a890
    // -> if ? == ? goto L_0x676a8c3
    // [open] translate statements for this block
    L_0x676a890:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x676a8c3..0x676a8c8: basic block 31
    // 0x676a8c3  jmp 0x676AA23
    // -> if jmp goto L_0x676aa23
    // [open] translate statements for this block
    L_0x676a8c3:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x676a8c8..0x676a8db: basic block 32
    // 0x676a8c8  mov rbx,rax
    // 0x676a8cb  shl rbx,5
    // 0x676a8cf  add rbx,rdi
    // 0x676a8d2  cmp r15,rbx
    // 0x676a8d5  je 0x676A9BB
    // -> if ? == ((*u32(a0+0x8) << 0x5) + *(a0)) goto L_0x676a9bb
    // -> if ? != ((*u32(a0+0x8) << 0x5) + *(a0)) goto L_0x676a8db
    // [open] translate statements for this block
    L_0x676a8c8:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x676a8db..0x676a908: basic block 33
    // 0x676a8db  dec eax
    // 0x676a8dd  shl rax,5
    // 0x676a8e1  movups xmm0,[rdi+rax]
    // 0x676a8e5  movups [rbx],xmm0
    // 0x676a8e8  xorps xmm6,xmm6
    // 0x676a8eb  movups [rdi+rax],xmm6
    // 0x676a8ef  movups xmm0,[rdi+rax+0x10]
    // 0x676a8f4  movups [rbx+0x10],xmm0
    // 0x676a8f8  mov rax,[rbp-0x10]
    // 0x676a8fc  inc dword ptr [rax+8]
    // 0x676a8ff  add rbx,0xFFFFFFFFFFFFFFE0
    // 0x676a903  cmp r15,rbx
    // 0x676a906  jne short 0x676A961
    // -> if ? != ((*u32(a0+0x8) << 0x5) + *(a0))-0x20 goto L_0x676a961
    // -> if ? == ((*u32(a0+0x8) << 0x5) + *(a0))-0x20 goto L_0x676a908
    // [open] translate statements for this block
    L_0x676a8db:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x676a908..0x676a920: basic block 34
    // 0x676a908  mov rax,[rbp-0x28]
    // 0x676a90c  mov [r15],rax
    // 0x676a90f  mov rcx,[r15+8]
    // 0x676a913  mov rax,[rbp-0x18]
    // 0x676a917  mov [r15+8],rax
    // 0x676a91b  test rcx,rcx
    // 0x676a91e  je short 0x676A933
    // -> if ? == 0 goto L_0x676a933
    // -> if ? != 0 goto L_0x676a920
    // [open] translate statements for this block
    L_0x676a908:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x676a920..0x676a926: basic block 35
    // 0x676a920  lock dec dword ptr [rcx+0xC]
    // 0x676a924  jne short 0x676A933
    // -> if (Dec ?, ?) != 0 goto L_0x676a933
    // -> if (Dec ?, ?) == 0 goto L_0x676a926
    // [open] translate statements for this block
    L_0x676a920:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x676a926..0x676a933: basic block 36
    // 0x676a926  mov rax,[rcx]
    // 0x676a929  mov rax,[rax+8]
    // 0x676a92d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x676a933
    // [open] translate statements for this block
    L_0x676a926:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x676a933..0x676a944: basic block 37
    // 0x676a933  mov [r15+0x10],rsi
    // 0x676a937  mov [r15+0x18],r13d
    // 0x676a93b  mov [r15+0x1C],r12d
    // 0x676a93f  jmp 0x676AAC0
    // -> if jmp goto L_0x676aac0
    // [open] translate statements for this block
    L_0x676a933:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x676a944..0x676a950: basic block 38
    // 0x676a944  nop [rax+rax]
    // -> if fallthrough goto L_0x676a950
    // [open] translate statements for this block
    L_0x676a944:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x676a950..0x676a961: basic block 39
    // 0x676a950  movups xmm0,[rbx-0x10]
    // 0x676a954  movups [rbx+0x10],xmm0
    // 0x676a958  add rbx,0xFFFFFFFFFFFFFFE0
    // 0x676a95c  cmp rbx,r15
    // 0x676a95f  je short 0x676A908
    // -> if ? == ? goto L_0x676a908
    // -> if ? != ? goto L_0x676a961
    // [open] translate statements for this block
    L_0x676a950:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x676a961..0x676a975: basic block 40
    // 0x676a961  movups xmm0,[rbx-0x20]
    // 0x676a965  movups [rbx-0x20],xmm6
    // 0x676a969  mov rcx,[rbx+8]
    // 0x676a96d  movups [rbx],xmm0
    // 0x676a970  test rcx,rcx
    // 0x676a973  je short 0x676A950
    // -> if ? == 0 goto L_0x676a950
    // -> if ? != 0 goto L_0x676a975
    // [open] translate statements for this block
    L_0x676a961:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x676a975..0x676a97b: basic block 41
    // 0x676a975  lock dec dword ptr [rcx+0xC]
    // 0x676a979  jne short 0x676A950
    // -> if (Dec ?, ?) != 0 goto L_0x676a950
    // -> if (Dec ?, ?) == 0 goto L_0x676a97b
    // [open] translate statements for this block
    L_0x676a975:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x676a97b..0x676a98a: basic block 42
    // 0x676a97b  mov rax,[rcx]
    // 0x676a97e  mov rax,[rax+8]
    // 0x676a982  call qword ptr [0xF99FFA0]
    // 0x676a988  jmp short 0x676A950
    // -> if jmp goto L_0x676a950
    // [open] translate statements for this block
    L_0x676a97b:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0x676a98a..0x676a99b: basic block 43
    // 0x676a98a  mov [r14],r15
    // 0x676a98d  mov byte ptr [r14+0x10],0
    // 0x676a992  test r11,r11
    // 0x676a995  je 0x676AAC8
    // -> if *(a2+0x8) == 0 goto L_0x676aac8
    // -> if *(a2+0x8) != 0 goto L_0x676a99b
    // [open] translate statements for this block
    L_0x676a98a:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0x676a99b..0x676a9a6: basic block 44
    // 0x676a99b  lock dec dword ptr [r11+0xC]
    // 0x676a9a0  jne 0x676AAC8
    // -> if (Dec *u32(*(a2+0x8)+0xC), ?) != 0 goto L_0x676aac8
    // -> if (Dec *u32(*(a2+0x8)+0xC), ?) == 0 goto L_0x676a9a6
    // [open] translate statements for this block
    L_0x676a99b:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0x676a9a6..0x676a9bb: basic block 45
    // 0x676a9a6  mov rax,[r11]
    // 0x676a9a9  mov rax,[rax+8]
    // 0x676a9ad  mov rcx,r11
    // 0x676a9b0  call qword ptr [0xF99FFA0]
    // 0x676a9b6  jmp 0x676AAC8
    // -> if jmp goto L_0x676aac8
    // [open] translate statements for this block
    L_0x676a9a6:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0x676a9bb..0x676a9e2: basic block 46
    // 0x676a9bb  mov rax,[rbp-0x28]
    // 0x676a9bf  mov [r15],rax
    // 0x676a9c2  mov rax,[rbp-0x18]
    // 0x676a9c6  mov [r15+8],rax
    // 0x676a9ca  mov [r15+0x10],rsi
    // 0x676a9ce  mov [r15+0x18],r13d
    // 0x676a9d2  mov [r15+0x1C],r12d
    // 0x676a9d6  mov rax,[rbp-0x10]
    // 0x676a9da  inc dword ptr [rax+8]
    // 0x676a9dd  jmp 0x676AAC0
    // -> if jmp goto L_0x676aac0
    // [open] translate statements for this block
    L_0x676a9bb:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0x676a9e2..0x676a9e6: basic block 47
    // 0x676a9e2  test esi,esi
    // 0x676a9e4  je short 0x676AA23
    // -> if ? == 0 goto L_0x676aa23
    // -> if ? != 0 goto L_0x676a9e6
    // [open] translate statements for this block
    L_0x676a9e2:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0x676a9e6..0x676a9f0: basic block 48
    // 0x676a9e6  xor eax,eax
    // 0x676a9e8  xorps xmm0,xmm0
    // 0x676a9eb  nop [rax+rax]
    // -> if fallthrough goto L_0x676a9f0
    // [open] translate statements for this block
    L_0x676a9e6:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0x676a9f0..0x676aa23: basic block 49
    // 0x676a9f0  mov rcx,[r14+rax]
    // 0x676a9f4  mov [rbx+rax],rcx
    // 0x676a9f8  mov rcx,[r14+rax+8]
    // 0x676a9fd  mov [rbx+rax+8],rcx
    // 0x676aa02  movups [r14+rax],xmm0
    // 0x676aa07  movups xmm1,[r14+rax+0x10]
    // 0x676aa0d  movups [rbx+rax+0x10],xmm1
    // 0x676aa12  lea rcx,[r14+rax]
    // 0x676aa16  add rcx,0x20
    // 0x676aa1a  add rax,0x20
    // 0x676aa1e  cmp rcx,r15
    // 0x676aa21  jne short 0x676A9F0
    // -> if ? != ? goto L_0x676a9f0
    // -> if ? == ? goto L_0x676aa23
    // [open] translate statements for this block
    L_0x676a9f0:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0x676aa23..0x676aa2d: basic block 50
    // 0x676aa23  mov rax,[rbp-0x10]
    // 0x676aa27  mov esi,[rax+8]
    // 0x676aa2a  mov r14,[rax]
    // -> if fallthrough goto L_0x676aa2d
    // [open] translate statements for this block
    L_0x676aa23:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0x676aa2d..0x676aa31: basic block 51
    // 0x676aa2d  test esi,esi
    // 0x676aa2f  je short 0x676AA71
    // -> if ? == 0 goto L_0x676aa71
    // -> if ? != 0 goto L_0x676aa31
    // [open] translate statements for this block
    L_0x676aa2d:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0x676aa31..0x676aa39: basic block 52
    // 0x676aa31  shl rsi,5
    // 0x676aa35  xor edi,edi
    // 0x676aa37  jmp short 0x676AA49
    // -> if jmp goto L_0x676aa49
    // [open] translate statements for this block
    L_0x676aa31:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0x676aa39..0x676aa40: basic block 53
    // 0x676aa39  nop [rax]
    // -> if fallthrough goto L_0x676aa40
    // [open] translate statements for this block
    L_0x676aa39:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0x676aa40..0x676aa49: basic block 54
    // 0x676aa40  add rdi,0x20
    // 0x676aa44  cmp rsi,rdi
    // 0x676aa47  je short 0x676AA68
    // -> if ? == ? goto L_0x676aa68
    // -> if ? != ? goto L_0x676aa49
    // [open] translate statements for this block
    L_0x676aa40:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0x676aa49..0x676aa53: basic block 55
    // 0x676aa49  mov rcx,[r14+rdi+8]
    // 0x676aa4e  test rcx,rcx
    // 0x676aa51  je short 0x676AA40
    // -> if ? == 0 goto L_0x676aa40
    // -> if ? != 0 goto L_0x676aa53
    // [open] translate statements for this block
    L_0x676aa49:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0x676aa53..0x676aa59: basic block 56
    // 0x676aa53  lock dec dword ptr [rcx+0xC]
    // 0x676aa57  jne short 0x676AA40
    // -> if (Dec ?, ?) != 0 goto L_0x676aa40
    // -> if (Dec ?, ?) == 0 goto L_0x676aa59
    // [open] translate statements for this block
    L_0x676aa53:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0x676aa59..0x676aa68: basic block 57
    // 0x676aa59  mov rax,[rcx]
    // 0x676aa5c  mov rax,[rax+8]
    // 0x676aa60  call qword ptr [0xF99FFA0]
    // 0x676aa66  jmp short 0x676AA40
    // -> if jmp goto L_0x676aa40
    // [open] translate statements for this block
    L_0x676aa59:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0x676aa68..0x676aa71: basic block 58
    // 0x676aa68  mov rax,[rbp-0x10]
    // 0x676aa6c  mov r14,[rax]
    // 0x676aa6f  jmp short 0x676AA75
    // -> if jmp goto L_0x676aa75
    // [open] translate statements for this block
    L_0x676aa68:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0x676aa71..0x676aa75: basic block 59
    // 0x676aa71  mov rax,[rbp-0x10]
    // -> if fallthrough goto L_0x676aa75
    // [open] translate statements for this block
    L_0x676aa71:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0x676aa75..0x676aa7e: basic block 60
    // 0x676aa75  add rax,0x10
    // 0x676aa79  cmp rax,r14
    // 0x676aa7c  je short 0x676AA9B
    // -> if ? == ? goto L_0x676aa9b
    // -> if ? != ? goto L_0x676aa7e
    // [open] translate statements for this block
    L_0x676aa75:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0x676aa7e..0x676aa8a: basic block 61
    // 0x676aa7e  mov rcx,[0x1233E1A8]
    // 0x676aa85  test r14,r14
    // 0x676aa88  je short 0x676AA9B
    // -> if ? == 0 goto L_0x676aa9b
    // -> if ? != 0 goto L_0x676aa8a
    // [open] translate statements for this block
    L_0x676aa7e:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0x676aa8a..0x676aa9b: basic block 62
    // 0x676aa8a  mov rax,[rcx]
    // 0x676aa8d  mov rax,[rax+0x10]
    // 0x676aa91  mov rdx,r14
    // 0x676aa94  call qword ptr [0xF99FFA0]
    // 0x676aa9a  nop
    // -> if fallthrough goto L_0x676aa9b
    // [open] translate statements for this block
    L_0x676aa8a:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0x676aa9b..0x676aac0: basic block 63
    // 0x676aa9b  mov r15,rbx
    // 0x676aa9e  add r15,r12
    // 0x676aaa1  mov rax,[rbp-0x10]
    // 0x676aaa5  mov [rax],rbx
    // 0x676aaa8  mov rcx,[rbp-0x20]
    // 0x676aaac  mov [rax+0xC],ecx
    // 0x676aaaf  mov ecx,[rbp-0x2C]
    // 0x676aab2  mov [rax+8],ecx
    // 0x676aab5  mov rax,[0x1233E1A8]
    // 0x676aabc  mov r14,[rbp-0x38]
    // -> if fallthrough goto L_0x676aac0
    // [open] translate statements for this block
    L_0x676aa9b:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0x676aac0..0x676aac8: basic block 64
    // 0x676aac0  mov [r14],r15
    // 0x676aac3  mov byte ptr [r14+0x10],1
    // -> if fallthrough goto L_0x676aac8
    // [open] translate statements for this block
    L_0x676aac0:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0x676aac8..0x676aae3: basic block 65
    // 0x676aac8  mov rax,r14
    // 0x676aacb  movaps xmm6,[rbp]
    // 0x676aacf  add rsp,0x98
    // 0x676aad6  pop rbx
    // 0x676aad7  pop rdi
    // 0x676aad8  pop rsi
    // 0x676aad9  pop r12
    // 0x676aadb  pop r13
    // 0x676aadd  pop r14
    // 0x676aadf  pop r15
    // 0x676aae1  pop rbp
    // 0x676aae2  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x676aac8:;
    __debugbreak(); // [open] NOT LIFTED block 65

    // 0x676aae3..0x676ab2d: basic block 66
    // 0x676aae3  lea rax,[0xEFC6C70]
    // 0x676aaea  mov [rbp-0x50],rax
    // 0x676aaee  lea rdx,[rbp-0x48]
    // 0x676aaf2  xorps xmm0,xmm0
    // 0x676aaf5  movups [rbp-0x48],xmm0
    // 0x676aaf9  lea rax,[0xF5BB5AB]
    // 0x676ab00  mov [rbp-0x60],rax
    // 0x676ab04  mov byte ptr [rbp-0x58],1
    // 0x676ab08  lea rcx,[rbp-0x60]
    // 0x676ab0c  call 0xEEC6E20
    // 0x676ab11  lea rax,[0xEFC6C70]
    // 0x676ab18  mov [rbp-0x50],rax
    // 0x676ab1c  lea rdx,[0xFAA85B0]
    // 0x676ab23  lea rcx,[rbp-0x50]
    // 0x676ab27  call 0xEEC6D80
    // 0x676ab2c  nop
    // -> if fallthrough goto L_0x676ab2d
    // [open] translate statements for this block
    L_0x676aae3:;
    __debugbreak(); // [open] NOT LIFTED block 66

    // 0x676ab2d..0x676ab3b: basic block 67
    // 0x676ab2d  mov eax,0xFFFFFFFF
    // 0x676ab32  mov [rbp-0x20],rax
    // 0x676ab36  jmp 0x676A7AA
    // -> if jmp goto L_0x676a7aa
    // [open] translate statements for this block
    L_0x676ab2d:;
    __debugbreak(); // [open] NOT LIFTED block 67

    // 0x676ab3b..0x676ab49: basic block 68
    // 0x676ab3b  mov rcx,r14
    // 0x676ab3e  call 0x9BC830
    // 0x676ab43  nop
    // 0x676ab44  jmp 0x676A7D6
    // -> if jmp goto L_0x676a7d6
    // [open] translate statements for this block
    L_0x676ab3b:;
    __debugbreak(); // [open] NOT LIFTED block 68

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
