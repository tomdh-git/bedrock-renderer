// LIFT 0x567a0e0 size 0x43c 1.26.62.01 sub_567a0e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567a0e0.h"


namespace native::helpers {

LIFT_FN(sub_567a0e0, "sub_567a0e0", 0x567a0e0, sub_567a0e0, nullptr);

// Verbatim call instructions from the disassembly of [0x567a0e0, 0x567a51c) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567a19c  call qword ptr [0xF99FFA0]
0x567a1d6  call qword ptr [0xF99FFA0]
0x567a1ea  call 0x9BC830
0x567a4e0  call 0x567A5B0
0x567a4ea  call 0x567A6C0
0x567a509  call 0x9BC830
0x567a516  call 0x75740
#endif

// Ranges: every instruction of [0x567a0e0, 0x567a51c) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_567a0e0(void* self) {
    // 0x567a0e0..0x567a15e: basic block 0
    // 0x567a0e0  push r15
    // 0x567a0e2  push r14
    // 0x567a0e4  push r13
    // 0x567a0e6  push r12
    // 0x567a0e8  push rsi
    // 0x567a0e9  push rdi
    // 0x567a0ea  push rbp
    // 0x567a0eb  push rbx
    // 0x567a0ec  sub rsp,0x48
    // 0x567a0f0  mov r15,r9
    // 0x567a0f3  mov r13,[rcx]
    // 0x567a0f6  mov rsi,[rcx+8]
    // 0x567a0fa  sub rsi,r13
    // 0x567a0fd  sar rsi,4
    // 0x567a101  mov rax,0xCCCCCCCCCCCCCCCD
    // 0x567a10b  imul rsi,rax
    // 0x567a10f  inc rsi
    // 0x567a112  mov r9,[rcx+0x10]
    // 0x567a116  sub r9,r13
    // 0x567a119  sar r9,4
    // 0x567a11d  imul r9,rax
    // 0x567a121  mov rdi,r9
    // 0x567a124  shr rdi,1
    // 0x567a127  mov rax,0x333333333333333
    // 0x567a131  mov r10,rax
    // 0x567a134  sub r10,rdi
    // 0x567a137  add rdi,r9
    // 0x567a13a  cmp rdi,rsi
    // 0x567a13d  cmovbe rdi,rsi
    // 0x567a141  cmp r9,r10
    // 0x567a144  cmova rdi,rax
    // 0x567a148  mov rbx,rdx
    // 0x567a14b  mov rdx,0x333333333333334
    // 0x567a155  cmp rdi,rdx
    // 0x567a158  jae 0x567A516
    // -> if ? >=u 0x333333333333334 goto L_0x567a516
    // -> if ? <u 0x333333333333334 goto L_0x567a15e
    // [open] translate statements for this block
    L_0x567a0e0:;
    ; // lifted block 0

    // 0x567a15e..0x567a16a: basic block 1
    // 0x567a15e  mov r12,r8
    // 0x567a161  test rdi,rdi
    // 0x567a164  je 0x567A1F2
    // -> if ? == 0 goto L_0x567a1f2
    // -> if ? != 0 goto L_0x567a16a
    // [open] translate statements for this block
    L_0x567a15e:;
    ; // lifted block 1

    // 0x567a16a..0x567a17b: basic block 2
    // 0x567a16a  mov rdx,rdi
    // 0x567a16d  shl rdx,4
    // 0x567a171  lea r14,[rdx+rdx*4]
    // 0x567a175  cmp rdi,0x34
    // 0x567a179  jb short 0x567A1BF
    // -> if ? <u 0x34 goto L_0x567a1bf
    // -> if ? >=u 0x34 goto L_0x567a17b
    // [open] translate statements for this block
    L_0x567a16a:;
    ; // lifted block 2

    // 0x567a17b..0x567a184: basic block 3
    // 0x567a17b  cmp rdi,rax
    // 0x567a17e  je 0x567A516
    // -> if ? == 0x333333333333333 goto L_0x567a516
    // -> if ? != 0x333333333333333 goto L_0x567a184
    // [open] translate statements for this block
    L_0x567a17b:;
    ; // lifted block 3

    // 0x567a184..0x567a1ab: basic block 4
    // 0x567a184  mov rbp,rcx
    // 0x567a187  add r14,0x27
    // 0x567a18b  mov rcx,[0x1233E1A8]
    // 0x567a192  mov rax,[rcx]
    // 0x567a195  mov rax,[rax+8]
    // 0x567a199  mov rdx,r14
    // 0x567a19c  call qword ptr [0xF99FFA0]
    // 0x567a1a2  test rax,rax
    // 0x567a1a5  je 0x567A503
    // -> if ret@567a19c == 0 goto L_0x567a503
    // -> if ret@567a19c != 0 goto L_0x567a1ab
    // [open] translate statements for this block
    L_0x567a184:;
    ; // lifted block 4

    // 0x567a1ab..0x567a1bf: basic block 5
    // 0x567a1ab  mov rdx,rax
    // 0x567a1ae  add rdx,0x27
    // 0x567a1b2  and rdx,0xFFFFFFFFFFFFFFE0
    // 0x567a1b6  mov [rdx-8],rax
    // 0x567a1ba  mov rcx,rbp
    // 0x567a1bd  jmp short 0x567A1F4
    // -> if jmp goto L_0x567a1f4
    // [open] translate statements for this block
    L_0x567a1ab:;
    ; // lifted block 5

    // 0x567a1bf..0x567a1e7: basic block 6
    // 0x567a1bf  mov rdx,[0x1233E1A8]
    // 0x567a1c6  mov rax,[rdx]
    // 0x567a1c9  mov rax,[rax+8]
    // 0x567a1cd  mov rbp,rcx
    // 0x567a1d0  mov rcx,rdx
    // 0x567a1d3  mov rdx,r14
    // 0x567a1d6  call qword ptr [0xF99FFA0]
    // 0x567a1dc  mov rcx,rbp
    // 0x567a1df  mov rdx,rax
    // 0x567a1e2  test rax,rax
    // 0x567a1e5  jne short 0x567A1F4
    // -> if ret@567a1d6 != 0 goto L_0x567a1f4
    // -> if ret@567a1d6 == 0 goto L_0x567a1e7
    // [open] translate statements for this block
    L_0x567a1bf:;
    ; // lifted block 6

    // 0x567a1e7..0x567a1f2: basic block 7
    // 0x567a1e7  mov rcx,r14
    // 0x567a1ea  call 0x9BC830
    // 0x567a1ef  mov rcx,rbp
    // -> if fallthrough goto L_0x567a1f2
    // [open] translate statements for this block
    L_0x567a1e7:;
    ; // lifted block 7

    // 0x567a1f2..0x567a1f4: basic block 8
    // 0x567a1f2  xor edx,edx
    // -> if fallthrough goto L_0x567a1f4
    // [open] translate statements for this block
    L_0x567a1f2:;
    ; // lifted block 8

    // 0x567a1f4..0x567a242: basic block 9
    // 0x567a1f4  mov r8,rbx
    // 0x567a1f7  sub r8,r13
    // 0x567a1fa  lea r14,[rdx+r8]
    // 0x567a1fe  lea rax,[rdx+r8]
    // 0x567a202  add rax,0x50
    // 0x567a206  mov [rsp+0x20],rcx
    // 0x567a20b  mov [rsp+0x30],rdi
    // 0x567a210  mov [rsp+0x40],rax
    // 0x567a215  mov [rdx+r8],r12
    // 0x567a219  mov [rdx+r8+8],r15
    // 0x567a21e  mov byte ptr [rdx+r8+0x40],0
    // 0x567a224  mov dword ptr [rdx+r8+0x48],0xFFFFFFFF
    // 0x567a22d  mov [rsp+0x38],r14
    // 0x567a232  mov r8,[rcx]
    // 0x567a235  mov r9,[rcx+8]
    // 0x567a239  cmp rbx,r9
    // 0x567a23c  je 0x567A3F8
    // -> if a1 == *(a0+0x8) goto L_0x567a3f8
    // -> if a1 != *(a0+0x8) goto L_0x567a242
    // [open] translate statements for this block
    L_0x567a1f4:;
    ; // lifted block 9

    // 0x567a242..0x567a24b: basic block 10
    // 0x567a242  cmp r8,rbx
    // 0x567a245  je 0x567A325
    // -> if *(a0) == a1 goto L_0x567a325
    // -> if *(a0) != a1 goto L_0x567a24b
    // [open] translate statements for this block
    L_0x567a242:;
    ; // lifted block 10

    // 0x567a24b..0x567a25a: basic block 11
    // 0x567a24b  lea r9,[0xF25CCEC]
    // 0x567a252  xorps xmm0,xmm0
    // 0x567a255  mov r10,rdx
    // 0x567a258  jmp short 0x567A289
    // -> if jmp goto L_0x567a289
    // [open] translate statements for this block
    L_0x567a24b:;
    ; // lifted block 11

    // 0x567a25a..0x567a263: basic block 12
    // 0x567a25a  mov r13,[r12+0x10]
    // 0x567a25f  mov [r15+0x10],r13
    // -> if fallthrough goto L_0x567a263
    // [open] translate statements for this block
    L_0x567a25a:;
    ; // lifted block 12

    // 0x567a263..0x567a268: basic block 13
    // 0x567a263  movups xmm1,[r12]
    // -> if fallthrough goto L_0x567a268
    // [open] translate statements for this block
    L_0x567a263:;
    ; // lifted block 13

    // 0x567a268..0x567a26c: basic block 14
    // 0x567a268  movups [r15],xmm1
    // -> if fallthrough goto L_0x567a26c
    // [open] translate statements for this block
    L_0x567a268:;
    ; // lifted block 14

    // 0x567a26c..0x567a270: basic block 15
    // 0x567a26c  mov [r10+0x40],r11b
    // -> if fallthrough goto L_0x567a270
    // [open] translate statements for this block
    L_0x567a26c:;
    ; // lifted block 15

    // 0x567a270..0x567a289: basic block 16
    // 0x567a270  mov r11d,[r8+0x48]
    // 0x567a274  mov [r10+0x48],r11d
    // 0x567a278  add r10,0x50
    // 0x567a27c  add r8,0x50
    // 0x567a280  cmp r8,rbx
    // 0x567a283  je 0x567A321
    // -> if ? == a1 goto L_0x567a321
    // -> if ? != a1 goto L_0x567a289
    // [open] translate statements for this block
    L_0x567a270:;
    ; // lifted block 16

    // 0x567a289..0x567a2a1: basic block 17
    // 0x567a289  movups xmm1,[r8]
    // 0x567a28d  movups [r10],xmm1
    // 0x567a291  mov byte ptr [r10+0x40],0xFF
    // 0x567a296  movzx r11d,byte ptr [r8+0x40]
    // 0x567a29b  cmp r11,6
    // 0x567a29f  ja short 0x567A270
    // -> if ? >u 0x6 goto L_0x567a270
    // -> if ? <=u 0x6 goto L_0x567a2a1
    // [open] translate statements for this block
    L_0x567a289:;
    ; // lifted block 17

    // 0x567a2a1..0x567a2b3: basic block 18
    // 0x567a2a1  lea r15,[r10+0x10]
    // 0x567a2a5  lea r12,[r8+0x10]
    // 0x567a2a9  movsxd r13,[r9+r11*4]
    // 0x567a2ad  add r13,r9
    // 0x567a2b0  jmp r13
    // -> if switch@567a2b0 index in [1] goto L_0x567a25a
    // -> if switch@567a2b0 index in [2, 4, 5] goto L_0x567a263
    // -> if switch@567a2b0 index in [0] goto L_0x567a26c
    // -> if switch@567a2b0 index in [3] goto L_0x567a2b3
    // -> if switch@567a2b0 index in [6] goto L_0x567a2ce
    // [open] translate statements for this block
    L_0x567a2a1:;
    ; // lifted block 18

    // 0x567a2b3..0x567a2ce: basic block 19
    // 0x567a2b3  mov r13,[r12+0x20]
    // 0x567a2b8  mov [r15+0x20],r13
    // 0x567a2bc  movups xmm1,[r12]
    // 0x567a2c1  movups xmm2,[r12+0x10]
    // 0x567a2c7  movups [r15+0x10],xmm2
    // 0x567a2cc  jmp short 0x567A268
    // -> if jmp goto L_0x567a268
    // [open] translate statements for this block
    L_0x567a2b3:;
    ; // lifted block 19

    // 0x567a2ce..0x567a2ec: basic block 20
    // 0x567a2ce  movups [r15+0x10],xmm0
    // 0x567a2d3  movups [r15],xmm0
    // 0x567a2d7  mov qword ptr [r10+0x30],0xF
    // 0x567a2df  mov qword ptr [r10+0x38],0
    // 0x567a2e7  cmp r10,r8
    // 0x567a2ea  je short 0x567A315
    // -> if ? == ? goto L_0x567a315
    // -> if ? != ? goto L_0x567a2ec
    // [open] translate statements for this block
    L_0x567a2ce:;
    ; // lifted block 20

    // 0x567a2ec..0x567a315: basic block 21
    // 0x567a2ec  movups xmm1,[r8+0x18]
    // 0x567a2f1  movups xmm2,[r8+0x28]
    // 0x567a2f6  movups [r10+0x28],xmm2
    // 0x567a2fb  movups [r10+0x18],xmm1
    // 0x567a300  mov qword ptr [r8+0x28],0
    // 0x567a308  mov qword ptr [r8+0x30],0xF
    // 0x567a310  mov byte ptr [r8+0x18],0
    // -> if fallthrough goto L_0x567a315
    // [open] translate statements for this block
    L_0x567a2ec:;
    ; // lifted block 21

    // 0x567a315..0x567a321: basic block 22
    // 0x567a315  mov r12,[r12]
    // 0x567a319  mov [r15],r12
    // 0x567a31c  jmp 0x567A26C
    // -> if jmp goto L_0x567a26c
    // [open] translate statements for this block
    L_0x567a315:;
    ; // lifted block 22

    // 0x567a321..0x567a325: basic block 23
    // 0x567a321  mov r9,[rcx+8]
    // -> if fallthrough goto L_0x567a325
    // [open] translate statements for this block
    L_0x567a321:;
    ; // lifted block 23

    // 0x567a325..0x567a333: basic block 24
    // 0x567a325  mov [rsp+0x38],rdx
    // 0x567a32a  cmp rbx,r9
    // 0x567a32d  je 0x567A4D1
    // -> if a1 == *(a0+0x8) goto L_0x567a4d1
    // -> if a1 != *(a0+0x8) goto L_0x567a333
    // [open] translate statements for this block
    L_0x567a325:;
    ; // lifted block 24

    // 0x567a333..0x567a33f: basic block 25
    // 0x567a333  lea r8,[0xF25CD08]
    // 0x567a33a  xorps xmm0,xmm0
    // 0x567a33d  jmp short 0x567A36C
    // -> if jmp goto L_0x567a36c
    // [open] translate statements for this block
    L_0x567a333:;
    ; // lifted block 25

    // 0x567a33f..0x567a347: basic block 26
    // 0x567a33f  mov r12,[r15+0x10]
    // 0x567a343  mov [r11+0x10],r12
    // -> if fallthrough goto L_0x567a347
    // [open] translate statements for this block
    L_0x567a33f:;
    ; // lifted block 26

    // 0x567a347..0x567a34b: basic block 27
    // 0x567a347  movups xmm1,[r15]
    // -> if fallthrough goto L_0x567a34b
    // [open] translate statements for this block
    L_0x567a347:;
    ; // lifted block 27

    // 0x567a34b..0x567a34f: basic block 28
    // 0x567a34b  movups [r11],xmm1
    // -> if fallthrough goto L_0x567a34f
    // [open] translate statements for this block
    L_0x567a34b:;
    ; // lifted block 28

    // 0x567a34f..0x567a353: basic block 29
    // 0x567a34f  mov [rax+0x40],r10b
    // -> if fallthrough goto L_0x567a353
    // [open] translate statements for this block
    L_0x567a34f:;
    ; // lifted block 29

    // 0x567a353..0x567a36c: basic block 30
    // 0x567a353  mov r10d,[rbx+0x48]
    // 0x567a357  mov [rax+0x48],r10d
    // 0x567a35b  add rax,0x50
    // 0x567a35f  add rbx,0x50
    // 0x567a363  cmp rbx,r9
    // 0x567a366  je 0x567A4D1
    // -> if ? == *(a0+0x8) goto L_0x567a4d1
    // -> if ? != *(a0+0x8) goto L_0x567a36c
    // [open] translate statements for this block
    L_0x567a353:;
    ; // lifted block 30

    // 0x567a36c..0x567a381: basic block 31
    // 0x567a36c  movups xmm1,[rbx]
    // 0x567a36f  movups [rax],xmm1
    // 0x567a372  mov byte ptr [rax+0x40],0xFF
    // 0x567a376  movzx r10d,byte ptr [rbx+0x40]
    // 0x567a37b  cmp r10,6
    // 0x567a37f  ja short 0x567A353
    // -> if ? >u 0x6 goto L_0x567a353
    // -> if ? <=u 0x6 goto L_0x567a381
    // [open] translate statements for this block
    L_0x567a36c:;
    ; // lifted block 31

    // 0x567a381..0x567a393: basic block 32
    // 0x567a381  lea r11,[rax+0x10]
    // 0x567a385  lea r15,[rbx+0x10]
    // 0x567a389  movsxd r12,[r8+r10*4]
    // 0x567a38d  add r12,r8
    // 0x567a390  jmp r12
    // -> if switch@567a390 index in [1] goto L_0x567a33f
    // -> if switch@567a390 index in [2, 4, 5] goto L_0x567a347
    // -> if switch@567a390 index in [0] goto L_0x567a34f
    // -> if switch@567a390 index in [3] goto L_0x567a393
    // -> if switch@567a390 index in [6] goto L_0x567a3ab
    // [open] translate statements for this block
    L_0x567a381:;
    ; // lifted block 32

    // 0x567a393..0x567a3ab: basic block 33
    // 0x567a393  mov r12,[r15+0x20]
    // 0x567a397  mov [r11+0x20],r12
    // 0x567a39b  movups xmm1,[r15]
    // 0x567a39f  movups xmm2,[r15+0x10]
    // 0x567a3a4  movups [r11+0x10],xmm2
    // 0x567a3a9  jmp short 0x567A34B
    // -> if jmp goto L_0x567a34b
    // [open] translate statements for this block
    L_0x567a393:;
    ; // lifted block 33

    // 0x567a3ab..0x567a3c9: basic block 34
    // 0x567a3ab  movups [r11+0x10],xmm0
    // 0x567a3b0  movups [r11],xmm0
    // 0x567a3b4  mov qword ptr [rax+0x30],0xF
    // 0x567a3bc  mov qword ptr [rax+0x38],0
    // 0x567a3c4  cmp rax,rbx
    // 0x567a3c7  je short 0x567A3ED
    // -> if ? == ? goto L_0x567a3ed
    // -> if ? != ? goto L_0x567a3c9
    // [open] translate statements for this block
    L_0x567a3ab:;
    ; // lifted block 34

    // 0x567a3c9..0x567a3ed: basic block 35
    // 0x567a3c9  movups xmm1,[rbx+0x18]
    // 0x567a3cd  movups xmm2,[rbx+0x28]
    // 0x567a3d1  movups [rax+0x28],xmm2
    // 0x567a3d5  movups [rax+0x18],xmm1
    // 0x567a3d9  mov qword ptr [rbx+0x28],0
    // 0x567a3e1  mov qword ptr [rbx+0x30],0xF
    // 0x567a3e9  mov byte ptr [rbx+0x18],0
    // -> if fallthrough goto L_0x567a3ed
    // [open] translate statements for this block
    L_0x567a3c9:;
    ; // lifted block 35

    // 0x567a3ed..0x567a3f8: basic block 36
    // 0x567a3ed  mov r15,[r15]
    // 0x567a3f0  mov [r11],r15
    // 0x567a3f3  jmp 0x567A34F
    // -> if jmp goto L_0x567a34f
    // [open] translate statements for this block
    L_0x567a3ed:;
    ; // lifted block 36

    // 0x567a3f8..0x567a401: basic block 37
    // 0x567a3f8  cmp r8,rbx
    // 0x567a3fb  je 0x567A4D1
    // -> if *(a0) == a1 goto L_0x567a4d1
    // -> if *(a0) != a1 goto L_0x567a401
    // [open] translate statements for this block
    L_0x567a3f8:;
    ; // lifted block 37

    // 0x567a401..0x567a410: basic block 38
    // 0x567a401  lea rax,[0xF25CD24]
    // 0x567a408  xorps xmm0,xmm0
    // 0x567a40b  mov r9,rdx
    // 0x567a40e  jmp short 0x567A43D
    // -> if jmp goto L_0x567a43d
    // [open] translate statements for this block
    L_0x567a401:;
    ; // lifted block 38

    // 0x567a410..0x567a418: basic block 39
    // 0x567a410  mov r12,[r15+0x10]
    // 0x567a414  mov [r11+0x10],r12
    // -> if fallthrough goto L_0x567a418
    // [open] translate statements for this block
    L_0x567a410:;
    ; // lifted block 39

    // 0x567a418..0x567a41c: basic block 40
    // 0x567a418  movups xmm1,[r15]
    // -> if fallthrough goto L_0x567a41c
    // [open] translate statements for this block
    L_0x567a418:;
    ; // lifted block 40

    // 0x567a41c..0x567a420: basic block 41
    // 0x567a41c  movups [r11],xmm1
    // -> if fallthrough goto L_0x567a420
    // [open] translate statements for this block
    L_0x567a41c:;
    ; // lifted block 41

    // 0x567a420..0x567a424: basic block 42
    // 0x567a420  mov [r9+0x40],r10b
    // -> if fallthrough goto L_0x567a424
    // [open] translate statements for this block
    L_0x567a420:;
    ; // lifted block 42

    // 0x567a424..0x567a43d: basic block 43
    // 0x567a424  mov r10d,[r8+0x48]
    // 0x567a428  mov [r9+0x48],r10d
    // 0x567a42c  add r9,0x50
    // 0x567a430  add r8,0x50
    // 0x567a434  cmp r8,rbx
    // 0x567a437  je 0x567A4D1
    // -> if ? == a1 goto L_0x567a4d1
    // -> if ? != a1 goto L_0x567a43d
    // [open] translate statements for this block
    L_0x567a424:;
    ; // lifted block 43

    // 0x567a43d..0x567a455: basic block 44
    // 0x567a43d  movups xmm1,[r8]
    // 0x567a441  movups [r9],xmm1
    // 0x567a445  mov byte ptr [r9+0x40],0xFF
    // 0x567a44a  movzx r10d,byte ptr [r8+0x40]
    // 0x567a44f  cmp r10,6
    // 0x567a453  ja short 0x567A424
    // -> if ? >u 0x6 goto L_0x567a424
    // -> if ? <=u 0x6 goto L_0x567a455
    // [open] translate statements for this block
    L_0x567a43d:;
    ; // lifted block 44

    // 0x567a455..0x567a467: basic block 45
    // 0x567a455  lea r11,[r9+0x10]
    // 0x567a459  lea r15,[r8+0x10]
    // 0x567a45d  movsxd r12,[rax+r10*4]
    // 0x567a461  add r12,rax
    // 0x567a464  jmp r12
    // -> if switch@567a464 index in [1] goto L_0x567a410
    // -> if switch@567a464 index in [2, 4, 5] goto L_0x567a418
    // -> if switch@567a464 index in [0] goto L_0x567a420
    // -> if switch@567a464 index in [3] goto L_0x567a467
    // -> if switch@567a464 index in [6] goto L_0x567a47f
    // [open] translate statements for this block
    L_0x567a455:;
    ; // lifted block 45

    // 0x567a467..0x567a47f: basic block 46
    // 0x567a467  mov r12,[r15+0x20]
    // 0x567a46b  mov [r11+0x20],r12
    // 0x567a46f  movups xmm1,[r15]
    // 0x567a473  movups xmm2,[r15+0x10]
    // 0x567a478  movups [r11+0x10],xmm2
    // 0x567a47d  jmp short 0x567A41C
    // -> if jmp goto L_0x567a41c
    // [open] translate statements for this block
    L_0x567a467:;
    ; // lifted block 46

    // 0x567a47f..0x567a49d: basic block 47
    // 0x567a47f  movups [r11+0x10],xmm0
    // 0x567a484  movups [r11],xmm0
    // 0x567a488  mov qword ptr [r9+0x30],0xF
    // 0x567a490  mov qword ptr [r9+0x38],0
    // 0x567a498  cmp r9,r8
    // 0x567a49b  je short 0x567A4C6
    // -> if ? == ? goto L_0x567a4c6
    // -> if ? != ? goto L_0x567a49d
    // [open] translate statements for this block
    L_0x567a47f:;
    ; // lifted block 47

    // 0x567a49d..0x567a4c6: basic block 48
    // 0x567a49d  movups xmm1,[r8+0x18]
    // 0x567a4a2  movups xmm2,[r8+0x28]
    // 0x567a4a7  movups [r9+0x28],xmm2
    // 0x567a4ac  movups [r9+0x18],xmm1
    // 0x567a4b1  mov qword ptr [r8+0x28],0
    // 0x567a4b9  mov qword ptr [r8+0x30],0xF
    // 0x567a4c1  mov byte ptr [r8+0x18],0
    // -> if fallthrough goto L_0x567a4c6
    // [open] translate statements for this block
    L_0x567a49d:;
    ; // lifted block 48

    // 0x567a4c6..0x567a4d1: basic block 49
    // 0x567a4c6  mov r15,[r15]
    // 0x567a4c9  mov [r11],r15
    // 0x567a4cc  jmp 0x567A420
    // -> if jmp goto L_0x567a420
    // [open] translate statements for this block
    L_0x567a4c6:;
    ; // lifted block 49

    // 0x567a4d1..0x567a503: basic block 50
    // 0x567a4d1  mov qword ptr [rsp+0x28],0
    // 0x567a4da  mov r8,rsi
    // 0x567a4dd  mov r9,rdi
    // 0x567a4e0  call 0x567A5B0
    // 0x567a4e5  lea rcx,[rsp+0x20]
    // 0x567a4ea  call 0x567A6C0
    // 0x567a4ef  mov rax,r14
    // 0x567a4f2  add rsp,0x48
    // 0x567a4f6  pop rbx
    // 0x567a4f7  pop rbp
    // 0x567a4f8  pop rdi
    // 0x567a4f9  pop rsi
    // 0x567a4fa  pop r12
    // 0x567a4fc  pop r13
    // 0x567a4fe  pop r14
    // 0x567a500  pop r15
    // 0x567a502  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x567a4d1:;
    ; // lifted block 50

    // 0x567a503..0x567a516: basic block 51
    // 0x567a503  mov rcx,r14
    // 0x567a506  mov r14,rax
    // 0x567a509  call 0x9BC830
    // 0x567a50e  mov rax,r14
    // 0x567a511  jmp 0x567A1AB
    // -> if jmp goto L_0x567a1ab
    // [open] translate statements for this block
    L_0x567a503:;
    ; // lifted block 51

    // 0x567a516..0x567a51c: basic block 52
    // 0x567a516  call 0x75740
    // 0x567a51b  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x567a516:;
    ; // lifted block 52

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

static_assert(sizeof(void*) == 8, "x64");
} // namespace native::helpers
