// LIFT 0x568c640 size 0x4ea 1.26.62.01 sub_568c640
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568c640.h"


namespace native::helpers {

LIFT_FN(sub_568c640, "sub_568c640", 0x568c640, sub_568c640, nullptr);

// Verbatim call instructions from the disassembly of [0x568c640, 0x568cb2a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568c6fc  call qword ptr [0xF99FFA0]
0x568c736  call qword ptr [0xF99FFA0]
0x568c74a  call 0x9BC830
0x568ca7e  call 0x567A5B0
0x568ca88  call 0x567A6C0
0x568cb17  call 0x9BC830
0x568cb24  call 0x75740
#endif

// Ranges: every instruction of [0x568c640, 0x568cb2a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_568c640(void* self) {
    // 0x568c640..0x568c6be: basic block 0
    // 0x568c640  push r15
    // 0x568c642  push r14
    // 0x568c644  push r13
    // 0x568c646  push r12
    // 0x568c648  push rsi
    // 0x568c649  push rdi
    // 0x568c64a  push rbp
    // 0x568c64b  push rbx
    // 0x568c64c  sub rsp,0x48
    // 0x568c650  mov r15,r9
    // 0x568c653  mov r13,[rcx]
    // 0x568c656  mov rsi,[rcx+8]
    // 0x568c65a  sub rsi,r13
    // 0x568c65d  sar rsi,4
    // 0x568c661  mov rax,0xCCCCCCCCCCCCCCCD
    // 0x568c66b  imul rsi,rax
    // 0x568c66f  inc rsi
    // 0x568c672  mov r9,[rcx+0x10]
    // 0x568c676  sub r9,r13
    // 0x568c679  sar r9,4
    // 0x568c67d  imul r9,rax
    // 0x568c681  mov rdi,r9
    // 0x568c684  shr rdi,1
    // 0x568c687  mov rax,0x333333333333333
    // 0x568c691  mov r10,rax
    // 0x568c694  sub r10,rdi
    // 0x568c697  add rdi,r9
    // 0x568c69a  cmp rdi,rsi
    // 0x568c69d  cmovbe rdi,rsi
    // 0x568c6a1  cmp r9,r10
    // 0x568c6a4  cmova rdi,rax
    // 0x568c6a8  mov rbx,rdx
    // 0x568c6ab  mov rdx,0x333333333333334
    // 0x568c6b5  cmp rdi,rdx
    // 0x568c6b8  jae 0x568CB24
    // -> if ? >=u 0x333333333333334 goto L_0x568cb24
    // -> if ? <u 0x333333333333334 goto L_0x568c6be
    // [open] translate statements for this block
    L_0x568c640:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x568c6be..0x568c6ca: basic block 1
    // 0x568c6be  mov r12,r8
    // 0x568c6c1  test rdi,rdi
    // 0x568c6c4  je 0x568C752
    // -> if ? == 0 goto L_0x568c752
    // -> if ? != 0 goto L_0x568c6ca
    // [open] translate statements for this block
    L_0x568c6be:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x568c6ca..0x568c6db: basic block 2
    // 0x568c6ca  mov rdx,rdi
    // 0x568c6cd  shl rdx,4
    // 0x568c6d1  lea r14,[rdx+rdx*4]
    // 0x568c6d5  cmp rdi,0x34
    // 0x568c6d9  jb short 0x568C71F
    // -> if ? <u 0x34 goto L_0x568c71f
    // -> if ? >=u 0x34 goto L_0x568c6db
    // [open] translate statements for this block
    L_0x568c6ca:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x568c6db..0x568c6e4: basic block 3
    // 0x568c6db  cmp rdi,rax
    // 0x568c6de  je 0x568CB24
    // -> if ? == 0x333333333333333 goto L_0x568cb24
    // -> if ? != 0x333333333333333 goto L_0x568c6e4
    // [open] translate statements for this block
    L_0x568c6db:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x568c6e4..0x568c70b: basic block 4
    // 0x568c6e4  mov rbp,rcx
    // 0x568c6e7  add r14,0x27
    // 0x568c6eb  mov rcx,[0x1233E1A8]
    // 0x568c6f2  mov rax,[rcx]
    // 0x568c6f5  mov rax,[rax+8]
    // 0x568c6f9  mov rdx,r14
    // 0x568c6fc  call qword ptr [0xF99FFA0]
    // 0x568c702  test rax,rax
    // 0x568c705  je 0x568CB11
    // -> if ret@568c6fc == 0 goto L_0x568cb11
    // -> if ret@568c6fc != 0 goto L_0x568c70b
    // [open] translate statements for this block
    L_0x568c6e4:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x568c70b..0x568c71f: basic block 5
    // 0x568c70b  mov rdx,rax
    // 0x568c70e  add rdx,0x27
    // 0x568c712  and rdx,0xFFFFFFFFFFFFFFE0
    // 0x568c716  mov [rdx-8],rax
    // 0x568c71a  mov rcx,rbp
    // 0x568c71d  jmp short 0x568C754
    // -> if jmp goto L_0x568c754
    // [open] translate statements for this block
    L_0x568c70b:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x568c71f..0x568c747: basic block 6
    // 0x568c71f  mov rdx,[0x1233E1A8]
    // 0x568c726  mov rax,[rdx]
    // 0x568c729  mov rax,[rax+8]
    // 0x568c72d  mov rbp,rcx
    // 0x568c730  mov rcx,rdx
    // 0x568c733  mov rdx,r14
    // 0x568c736  call qword ptr [0xF99FFA0]
    // 0x568c73c  mov rcx,rbp
    // 0x568c73f  mov rdx,rax
    // 0x568c742  test rax,rax
    // 0x568c745  jne short 0x568C754
    // -> if ret@568c736 != 0 goto L_0x568c754
    // -> if ret@568c736 == 0 goto L_0x568c747
    // [open] translate statements for this block
    L_0x568c71f:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x568c747..0x568c752: basic block 7
    // 0x568c747  mov rcx,r14
    // 0x568c74a  call 0x9BC830
    // 0x568c74f  mov rcx,rbp
    // -> if fallthrough goto L_0x568c752
    // [open] translate statements for this block
    L_0x568c747:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x568c752..0x568c754: basic block 8
    // 0x568c752  xor edx,edx
    // -> if fallthrough goto L_0x568c754
    // [open] translate statements for this block
    L_0x568c752:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x568c754..0x568c797: basic block 9
    // 0x568c754  mov r9,[rsp+0xB0]
    // 0x568c75c  mov r10,rbx
    // 0x568c75f  sub r10,r13
    // 0x568c762  lea r14,[rdx+r10]
    // 0x568c766  lea rax,[rdx+r10]
    // 0x568c76a  add rax,0x50
    // 0x568c76e  mov [rsp+0x20],rcx
    // 0x568c773  mov [rsp+0x30],rdi
    // 0x568c778  mov [rsp+0x40],rax
    // 0x568c77d  mov [rdx+r10],r12
    // 0x568c781  mov [rdx+r10+8],r15
    // 0x568c786  mov byte ptr [rdx+r10+0x40],0xFF
    // 0x568c78c  movzx r8d,byte ptr [r9+0x30]
    // 0x568c791  cmp r8,6
    // 0x568c795  ja short 0x568C7C3
    // -> if ? >u 0x6 goto L_0x568c7c3
    // -> if ? <=u 0x6 goto L_0x568c797
    // [open] translate statements for this block
    L_0x568c754:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x568c797..0x568c7af: basic block 10
    // 0x568c797  add r10,rdx
    // 0x568c79a  add r10,0x10
    // 0x568c79e  lea r11,[0xF25CFCC]
    // 0x568c7a5  movsxd r15,[r11+r8*4]
    // 0x568c7a9  add r15,r11
    // 0x568c7ac  jmp r15
    // -> if switch@568c7ac index in [1] goto L_0x568c7af
    // -> if switch@568c7ac index in [2, 4, 5] goto L_0x568c7b7
    // -> if switch@568c7ac index in [0] goto L_0x568c7bf
    // -> if switch@568c7ac index in [3] goto L_0x568caa1
    // -> if switch@568c7ac index in [6] goto L_0x568cabc
    // [open] translate statements for this block
    L_0x568c797:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x568c7af..0x568c7b7: basic block 11
    // 0x568c7af  mov r11,[r9+0x10]
    // 0x568c7b3  mov [r10+0x10],r11
    // -> if fallthrough goto L_0x568c7b7
    // [open] translate statements for this block
    L_0x568c7af:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x568c7b7..0x568c7bb: basic block 12
    // 0x568c7b7  movups xmm0,[r9]
    // -> if fallthrough goto L_0x568c7bb
    // [open] translate statements for this block
    L_0x568c7b7:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x568c7bb..0x568c7bf: basic block 13
    // 0x568c7bb  movups [r10],xmm0
    // -> if fallthrough goto L_0x568c7bf
    // [open] translate statements for this block
    L_0x568c7bb:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x568c7bf..0x568c7c3: basic block 14
    // 0x568c7bf  mov [r14+0x40],r8b
    // -> if fallthrough goto L_0x568c7c3
    // [open] translate statements for this block
    L_0x568c7bf:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x568c7c3..0x568c7e0: basic block 15
    // 0x568c7c3  mov dword ptr [r14+0x48],0xFFFFFFFF
    // 0x568c7cb  mov [rsp+0x38],r14
    // 0x568c7d0  mov r8,[rcx]
    // 0x568c7d3  mov r9,[rcx+8]
    // 0x568c7d7  cmp rbx,r9
    // 0x568c7da  je 0x568C996
    // -> if a1 == *(a0+0x8) goto L_0x568c996
    // -> if a1 != *(a0+0x8) goto L_0x568c7e0
    // [open] translate statements for this block
    L_0x568c7c3:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x568c7e0..0x568c7e9: basic block 16
    // 0x568c7e0  cmp r8,rbx
    // 0x568c7e3  je 0x568C8C3
    // -> if *(a0) == a1 goto L_0x568c8c3
    // -> if *(a0) != a1 goto L_0x568c7e9
    // [open] translate statements for this block
    L_0x568c7e0:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x568c7e9..0x568c7f8: basic block 17
    // 0x568c7e9  lea r9,[0xF25CFE8]
    // 0x568c7f0  xorps xmm0,xmm0
    // 0x568c7f3  mov r10,rdx
    // 0x568c7f6  jmp short 0x568C827
    // -> if jmp goto L_0x568c827
    // [open] translate statements for this block
    L_0x568c7e9:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x568c7f8..0x568c801: basic block 18
    // 0x568c7f8  mov r13,[r12+0x10]
    // 0x568c7fd  mov [r15+0x10],r13
    // -> if fallthrough goto L_0x568c801
    // [open] translate statements for this block
    L_0x568c7f8:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x568c801..0x568c806: basic block 19
    // 0x568c801  movups xmm1,[r12]
    // -> if fallthrough goto L_0x568c806
    // [open] translate statements for this block
    L_0x568c801:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x568c806..0x568c80a: basic block 20
    // 0x568c806  movups [r15],xmm1
    // -> if fallthrough goto L_0x568c80a
    // [open] translate statements for this block
    L_0x568c806:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x568c80a..0x568c80e: basic block 21
    // 0x568c80a  mov [r10+0x40],r11b
    // -> if fallthrough goto L_0x568c80e
    // [open] translate statements for this block
    L_0x568c80a:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x568c80e..0x568c827: basic block 22
    // 0x568c80e  mov r11d,[r8+0x48]
    // 0x568c812  mov [r10+0x48],r11d
    // 0x568c816  add r10,0x50
    // 0x568c81a  add r8,0x50
    // 0x568c81e  cmp r8,rbx
    // 0x568c821  je 0x568C8BF
    // -> if ? == a1 goto L_0x568c8bf
    // -> if ? != a1 goto L_0x568c827
    // [open] translate statements for this block
    L_0x568c80e:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x568c827..0x568c83f: basic block 23
    // 0x568c827  movups xmm1,[r8]
    // 0x568c82b  movups [r10],xmm1
    // 0x568c82f  mov byte ptr [r10+0x40],0xFF
    // 0x568c834  movzx r11d,byte ptr [r8+0x40]
    // 0x568c839  cmp r11,6
    // 0x568c83d  ja short 0x568C80E
    // -> if ? >u 0x6 goto L_0x568c80e
    // -> if ? <=u 0x6 goto L_0x568c83f
    // [open] translate statements for this block
    L_0x568c827:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x568c83f..0x568c851: basic block 24
    // 0x568c83f  lea r15,[r10+0x10]
    // 0x568c843  lea r12,[r8+0x10]
    // 0x568c847  movsxd r13,[r9+r11*4]
    // 0x568c84b  add r13,r9
    // 0x568c84e  jmp r13
    // -> if switch@568c84e index in [1] goto L_0x568c7f8
    // -> if switch@568c84e index in [2, 4, 5] goto L_0x568c801
    // -> if switch@568c84e index in [0] goto L_0x568c80a
    // -> if switch@568c84e index in [3] goto L_0x568c851
    // -> if switch@568c84e index in [6] goto L_0x568c86c
    // [open] translate statements for this block
    L_0x568c83f:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x568c851..0x568c86c: basic block 25
    // 0x568c851  mov r13,[r12+0x20]
    // 0x568c856  mov [r15+0x20],r13
    // 0x568c85a  movups xmm1,[r12]
    // 0x568c85f  movups xmm2,[r12+0x10]
    // 0x568c865  movups [r15+0x10],xmm2
    // 0x568c86a  jmp short 0x568C806
    // -> if jmp goto L_0x568c806
    // [open] translate statements for this block
    L_0x568c851:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x568c86c..0x568c88a: basic block 26
    // 0x568c86c  movups [r15+0x10],xmm0
    // 0x568c871  movups [r15],xmm0
    // 0x568c875  mov qword ptr [r10+0x30],0xF
    // 0x568c87d  mov qword ptr [r10+0x38],0
    // 0x568c885  cmp r10,r8
    // 0x568c888  je short 0x568C8B3
    // -> if ? == ? goto L_0x568c8b3
    // -> if ? != ? goto L_0x568c88a
    // [open] translate statements for this block
    L_0x568c86c:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x568c88a..0x568c8b3: basic block 27
    // 0x568c88a  movups xmm1,[r8+0x18]
    // 0x568c88f  movups xmm2,[r8+0x28]
    // 0x568c894  movups [r10+0x28],xmm2
    // 0x568c899  movups [r10+0x18],xmm1
    // 0x568c89e  mov qword ptr [r8+0x28],0
    // 0x568c8a6  mov qword ptr [r8+0x30],0xF
    // 0x568c8ae  mov byte ptr [r8+0x18],0
    // -> if fallthrough goto L_0x568c8b3
    // [open] translate statements for this block
    L_0x568c88a:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x568c8b3..0x568c8bf: basic block 28
    // 0x568c8b3  mov r12,[r12]
    // 0x568c8b7  mov [r15],r12
    // 0x568c8ba  jmp 0x568C80A
    // -> if jmp goto L_0x568c80a
    // [open] translate statements for this block
    L_0x568c8b3:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x568c8bf..0x568c8c3: basic block 29
    // 0x568c8bf  mov r9,[rcx+8]
    // -> if fallthrough goto L_0x568c8c3
    // [open] translate statements for this block
    L_0x568c8bf:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x568c8c3..0x568c8d1: basic block 30
    // 0x568c8c3  mov [rsp+0x38],rdx
    // 0x568c8c8  cmp rbx,r9
    // 0x568c8cb  je 0x568CA6F
    // -> if a1 == *(a0+0x8) goto L_0x568ca6f
    // -> if a1 != *(a0+0x8) goto L_0x568c8d1
    // [open] translate statements for this block
    L_0x568c8c3:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x568c8d1..0x568c8dd: basic block 31
    // 0x568c8d1  lea r8,[0xF25D004]
    // 0x568c8d8  xorps xmm0,xmm0
    // 0x568c8db  jmp short 0x568C90A
    // -> if jmp goto L_0x568c90a
    // [open] translate statements for this block
    L_0x568c8d1:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x568c8dd..0x568c8e5: basic block 32
    // 0x568c8dd  mov r12,[r15+0x10]
    // 0x568c8e1  mov [r11+0x10],r12
    // -> if fallthrough goto L_0x568c8e5
    // [open] translate statements for this block
    L_0x568c8dd:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x568c8e5..0x568c8e9: basic block 33
    // 0x568c8e5  movups xmm1,[r15]
    // -> if fallthrough goto L_0x568c8e9
    // [open] translate statements for this block
    L_0x568c8e5:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x568c8e9..0x568c8ed: basic block 34
    // 0x568c8e9  movups [r11],xmm1
    // -> if fallthrough goto L_0x568c8ed
    // [open] translate statements for this block
    L_0x568c8e9:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x568c8ed..0x568c8f1: basic block 35
    // 0x568c8ed  mov [rax+0x40],r10b
    // -> if fallthrough goto L_0x568c8f1
    // [open] translate statements for this block
    L_0x568c8ed:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x568c8f1..0x568c90a: basic block 36
    // 0x568c8f1  mov r10d,[rbx+0x48]
    // 0x568c8f5  mov [rax+0x48],r10d
    // 0x568c8f9  add rax,0x50
    // 0x568c8fd  add rbx,0x50
    // 0x568c901  cmp rbx,r9
    // 0x568c904  je 0x568CA6F
    // -> if ? == *(a0+0x8) goto L_0x568ca6f
    // -> if ? != *(a0+0x8) goto L_0x568c90a
    // [open] translate statements for this block
    L_0x568c8f1:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x568c90a..0x568c91f: basic block 37
    // 0x568c90a  movups xmm1,[rbx]
    // 0x568c90d  movups [rax],xmm1
    // 0x568c910  mov byte ptr [rax+0x40],0xFF
    // 0x568c914  movzx r10d,byte ptr [rbx+0x40]
    // 0x568c919  cmp r10,6
    // 0x568c91d  ja short 0x568C8F1
    // -> if ? >u 0x6 goto L_0x568c8f1
    // -> if ? <=u 0x6 goto L_0x568c91f
    // [open] translate statements for this block
    L_0x568c90a:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x568c91f..0x568c931: basic block 38
    // 0x568c91f  lea r11,[rax+0x10]
    // 0x568c923  lea r15,[rbx+0x10]
    // 0x568c927  movsxd r12,[r8+r10*4]
    // 0x568c92b  add r12,r8
    // 0x568c92e  jmp r12
    // -> if switch@568c92e index in [1] goto L_0x568c8dd
    // -> if switch@568c92e index in [2, 4, 5] goto L_0x568c8e5
    // -> if switch@568c92e index in [0] goto L_0x568c8ed
    // -> if switch@568c92e index in [3] goto L_0x568c931
    // -> if switch@568c92e index in [6] goto L_0x568c949
    // [open] translate statements for this block
    L_0x568c91f:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x568c931..0x568c949: basic block 39
    // 0x568c931  mov r12,[r15+0x20]
    // 0x568c935  mov [r11+0x20],r12
    // 0x568c939  movups xmm1,[r15]
    // 0x568c93d  movups xmm2,[r15+0x10]
    // 0x568c942  movups [r11+0x10],xmm2
    // 0x568c947  jmp short 0x568C8E9
    // -> if jmp goto L_0x568c8e9
    // [open] translate statements for this block
    L_0x568c931:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x568c949..0x568c967: basic block 40
    // 0x568c949  movups [r11+0x10],xmm0
    // 0x568c94e  movups [r11],xmm0
    // 0x568c952  mov qword ptr [rax+0x30],0xF
    // 0x568c95a  mov qword ptr [rax+0x38],0
    // 0x568c962  cmp rax,rbx
    // 0x568c965  je short 0x568C98B
    // -> if ? == ? goto L_0x568c98b
    // -> if ? != ? goto L_0x568c967
    // [open] translate statements for this block
    L_0x568c949:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x568c967..0x568c98b: basic block 41
    // 0x568c967  movups xmm1,[rbx+0x18]
    // 0x568c96b  movups xmm2,[rbx+0x28]
    // 0x568c96f  movups [rax+0x28],xmm2
    // 0x568c973  movups [rax+0x18],xmm1
    // 0x568c977  mov qword ptr [rbx+0x28],0
    // 0x568c97f  mov qword ptr [rbx+0x30],0xF
    // 0x568c987  mov byte ptr [rbx+0x18],0
    // -> if fallthrough goto L_0x568c98b
    // [open] translate statements for this block
    L_0x568c967:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x568c98b..0x568c996: basic block 42
    // 0x568c98b  mov r15,[r15]
    // 0x568c98e  mov [r11],r15
    // 0x568c991  jmp 0x568C8ED
    // -> if jmp goto L_0x568c8ed
    // [open] translate statements for this block
    L_0x568c98b:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0x568c996..0x568c99f: basic block 43
    // 0x568c996  cmp r8,rbx
    // 0x568c999  je 0x568CA6F
    // -> if *(a0) == a1 goto L_0x568ca6f
    // -> if *(a0) != a1 goto L_0x568c99f
    // [open] translate statements for this block
    L_0x568c996:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0x568c99f..0x568c9ae: basic block 44
    // 0x568c99f  lea rax,[0xF25D020]
    // 0x568c9a6  xorps xmm0,xmm0
    // 0x568c9a9  mov r9,rdx
    // 0x568c9ac  jmp short 0x568C9DB
    // -> if jmp goto L_0x568c9db
    // [open] translate statements for this block
    L_0x568c99f:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0x568c9ae..0x568c9b6: basic block 45
    // 0x568c9ae  mov r12,[r15+0x10]
    // 0x568c9b2  mov [r11+0x10],r12
    // -> if fallthrough goto L_0x568c9b6
    // [open] translate statements for this block
    L_0x568c9ae:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0x568c9b6..0x568c9ba: basic block 46
    // 0x568c9b6  movups xmm1,[r15]
    // -> if fallthrough goto L_0x568c9ba
    // [open] translate statements for this block
    L_0x568c9b6:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0x568c9ba..0x568c9be: basic block 47
    // 0x568c9ba  movups [r11],xmm1
    // -> if fallthrough goto L_0x568c9be
    // [open] translate statements for this block
    L_0x568c9ba:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0x568c9be..0x568c9c2: basic block 48
    // 0x568c9be  mov [r9+0x40],r10b
    // -> if fallthrough goto L_0x568c9c2
    // [open] translate statements for this block
    L_0x568c9be:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0x568c9c2..0x568c9db: basic block 49
    // 0x568c9c2  mov r10d,[r8+0x48]
    // 0x568c9c6  mov [r9+0x48],r10d
    // 0x568c9ca  add r9,0x50
    // 0x568c9ce  add r8,0x50
    // 0x568c9d2  cmp r8,rbx
    // 0x568c9d5  je 0x568CA6F
    // -> if ? == a1 goto L_0x568ca6f
    // -> if ? != a1 goto L_0x568c9db
    // [open] translate statements for this block
    L_0x568c9c2:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0x568c9db..0x568c9f3: basic block 50
    // 0x568c9db  movups xmm1,[r8]
    // 0x568c9df  movups [r9],xmm1
    // 0x568c9e3  mov byte ptr [r9+0x40],0xFF
    // 0x568c9e8  movzx r10d,byte ptr [r8+0x40]
    // 0x568c9ed  cmp r10,6
    // 0x568c9f1  ja short 0x568C9C2
    // -> if ? >u 0x6 goto L_0x568c9c2
    // -> if ? <=u 0x6 goto L_0x568c9f3
    // [open] translate statements for this block
    L_0x568c9db:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0x568c9f3..0x568ca05: basic block 51
    // 0x568c9f3  lea r11,[r9+0x10]
    // 0x568c9f7  lea r15,[r8+0x10]
    // 0x568c9fb  movsxd r12,[rax+r10*4]
    // 0x568c9ff  add r12,rax
    // 0x568ca02  jmp r12
    // -> if switch@568ca02 index in [1] goto L_0x568c9ae
    // -> if switch@568ca02 index in [2, 4, 5] goto L_0x568c9b6
    // -> if switch@568ca02 index in [0] goto L_0x568c9be
    // -> if switch@568ca02 index in [3] goto L_0x568ca05
    // -> if switch@568ca02 index in [6] goto L_0x568ca1d
    // [open] translate statements for this block
    L_0x568c9f3:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0x568ca05..0x568ca1d: basic block 52
    // 0x568ca05  mov r12,[r15+0x20]
    // 0x568ca09  mov [r11+0x20],r12
    // 0x568ca0d  movups xmm1,[r15]
    // 0x568ca11  movups xmm2,[r15+0x10]
    // 0x568ca16  movups [r11+0x10],xmm2
    // 0x568ca1b  jmp short 0x568C9BA
    // -> if jmp goto L_0x568c9ba
    // [open] translate statements for this block
    L_0x568ca05:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0x568ca1d..0x568ca3b: basic block 53
    // 0x568ca1d  movups [r11+0x10],xmm0
    // 0x568ca22  movups [r11],xmm0
    // 0x568ca26  mov qword ptr [r9+0x30],0xF
    // 0x568ca2e  mov qword ptr [r9+0x38],0
    // 0x568ca36  cmp r9,r8
    // 0x568ca39  je short 0x568CA64
    // -> if ? == ? goto L_0x568ca64
    // -> if ? != ? goto L_0x568ca3b
    // [open] translate statements for this block
    L_0x568ca1d:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0x568ca3b..0x568ca64: basic block 54
    // 0x568ca3b  movups xmm1,[r8+0x18]
    // 0x568ca40  movups xmm2,[r8+0x28]
    // 0x568ca45  movups [r9+0x28],xmm2
    // 0x568ca4a  movups [r9+0x18],xmm1
    // 0x568ca4f  mov qword ptr [r8+0x28],0
    // 0x568ca57  mov qword ptr [r8+0x30],0xF
    // 0x568ca5f  mov byte ptr [r8+0x18],0
    // -> if fallthrough goto L_0x568ca64
    // [open] translate statements for this block
    L_0x568ca3b:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0x568ca64..0x568ca6f: basic block 55
    // 0x568ca64  mov r15,[r15]
    // 0x568ca67  mov [r11],r15
    // 0x568ca6a  jmp 0x568C9BE
    // -> if jmp goto L_0x568c9be
    // [open] translate statements for this block
    L_0x568ca64:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0x568ca6f..0x568caa1: basic block 56
    // 0x568ca6f  mov qword ptr [rsp+0x28],0
    // 0x568ca78  mov r8,rsi
    // 0x568ca7b  mov r9,rdi
    // 0x568ca7e  call 0x567A5B0
    // 0x568ca83  lea rcx,[rsp+0x20]
    // 0x568ca88  call 0x567A6C0
    // 0x568ca8d  mov rax,r14
    // 0x568ca90  add rsp,0x48
    // 0x568ca94  pop rbx
    // 0x568ca95  pop rbp
    // 0x568ca96  pop rdi
    // 0x568ca97  pop rsi
    // 0x568ca98  pop r12
    // 0x568ca9a  pop r13
    // 0x568ca9c  pop r14
    // 0x568ca9e  pop r15
    // 0x568caa0  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568ca6f:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0x568caa1..0x568cabc: basic block 57
    // 0x568caa1  mov r11,[r9+0x20]
    // 0x568caa5  mov [r10+0x20],r11
    // 0x568caa9  movups xmm0,[r9]
    // 0x568caad  movups xmm1,[r9+0x10]
    // 0x568cab2  movups [r10+0x10],xmm1
    // 0x568cab7  jmp 0x568C7BB
    // -> if jmp goto L_0x568c7bb
    // [open] translate statements for this block
    L_0x568caa1:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0x568cabc..0x568cadd: basic block 58
    // 0x568cabc  xorps xmm0,xmm0
    // 0x568cabf  movups [r10+0x10],xmm0
    // 0x568cac4  movups [r10],xmm0
    // 0x568cac8  mov qword ptr [r14+0x30],0xF
    // 0x568cad0  mov qword ptr [r14+0x38],0
    // 0x568cad8  cmp r10,r9
    // 0x568cadb  je short 0x568CB06
    // -> if ? == ? goto L_0x568cb06
    // -> if ? != ? goto L_0x568cadd
    // [open] translate statements for this block
    L_0x568cabc:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0x568cadd..0x568cb06: basic block 59
    // 0x568cadd  movups xmm0,[r9+8]
    // 0x568cae2  movups xmm1,[r9+0x18]
    // 0x568cae7  movups [r14+0x28],xmm1
    // 0x568caec  movups [r14+0x18],xmm0
    // 0x568caf1  mov qword ptr [r9+0x18],0
    // 0x568caf9  mov qword ptr [r9+0x20],0xF
    // 0x568cb01  mov byte ptr [r9+8],0
    // -> if fallthrough goto L_0x568cb06
    // [open] translate statements for this block
    L_0x568cadd:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0x568cb06..0x568cb11: basic block 60
    // 0x568cb06  mov r9,[r9]
    // 0x568cb09  mov [r10],r9
    // 0x568cb0c  jmp 0x568C7BF
    // -> if jmp goto L_0x568c7bf
    // [open] translate statements for this block
    L_0x568cb06:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0x568cb11..0x568cb24: basic block 61
    // 0x568cb11  mov rcx,r14
    // 0x568cb14  mov r14,rax
    // 0x568cb17  call 0x9BC830
    // 0x568cb1c  mov rax,r14
    // 0x568cb1f  jmp 0x568C70B
    // -> if jmp goto L_0x568c70b
    // [open] translate statements for this block
    L_0x568cb11:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0x568cb24..0x568cb2a: basic block 62
    // 0x568cb24  call 0x75740
    // 0x568cb29  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568cb24:;
    __debugbreak(); // [open] NOT LIFTED block 62

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
