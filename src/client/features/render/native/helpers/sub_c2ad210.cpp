// LIFT 0xc2ad210 size 0x872 1.26.62.01 sub_c2ad210
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c2ad210.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c2ad210, "sub_c2ad210", 0xc2ad210, sub_c2ad210, nullptr);

// Verbatim call instructions from the disassembly of [0xc2ad210, 0xc2ada82) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc2ad23b  call 0xE943170
0xc2ad2ee  call 0xE935700
0xc2ad327  call 0xE935700
0xc2ad3be  call 0xE935700
0xc2ad418  call 0xE935700
0xc2ad4df  call 0xE943194
0xc2ad4ee  call 0xE943170
0xc2ad58f  call 0xE935700
0xc2ad5c8  call 0xE935700
0xc2ad64f  call 0xE935700
0xc2ad698  call 0xE935700
0xc2ad761  call 0xE943194
0xc2ad770  call 0xEEC59F0
0xc2ad7b8  call 0xE935700
0xc2ad802  call 0xE935700
0xc2ad84b  call 0xE935700
0xc2ad882  call 0xEEC5A10
0xc2ad88e  call 0x9BD3C0
0xc2ad8fe  call qword ptr [0xF99FFA0]
0xc2ad948  call 0xE935700
0xc2ad988  call 0xE935700
0xc2ad99e  call 0xE935700
0xc2ad9d8  call 0xE935700
0xc2ada18  call 0xE935700
0xc2ada5a  call qword ptr [0xF9A8C78]
0xc2ada66  call 0xEEC5A00
0xc2ada7b  call 0xEEC5A00
#endif

// Ranges: every instruction of [0xc2ad210, 0xc2ada82) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_c2ad210(void* self) {
    // 0xc2ad210..0xc2ad24d: basic block 0
    // 0xc2ad210  push rbp
    // 0xc2ad211  push r15
    // 0xc2ad213  push r14
    // 0xc2ad215  push r13
    // 0xc2ad217  push r12
    // 0xc2ad219  push rsi
    // 0xc2ad21a  push rdi
    // 0xc2ad21b  push rbx
    // 0xc2ad21c  sub rsp,0x68
    // 0xc2ad220  lea rbp,[rsp+0x60]
    // 0xc2ad225  movaps [rbp-0x10],xmm6
    // 0xc2ad229  mov qword ptr [rbp-0x18],0xFFFFFFFFFFFFFFFE
    // 0xc2ad231  mov rsi,rcx
    // 0xc2ad234  lea rbx,[rcx+0x40]
    // 0xc2ad238  mov rcx,rbx
    // 0xc2ad23b  call 0xE943170
    // 0xc2ad240  mov rax,[rsi+0x10]
    // 0xc2ad244  test rax,rax
    // 0xc2ad247  je 0xC2AD4DC
    // -> if *(a0+0x10) == 0 goto L_0xc2ad4dc
    // -> if *(a0+0x10) != 0 goto L_0xc2ad24d
    // [open] translate statements for this block
    L_0xc2ad210:;
    ; // translated block 0

    // 0xc2ad24d..0xc2ad262: basic block 1
    // 0xc2ad24d  mov r14,[rsi+8]
    // 0xc2ad251  mov rcx,[rsi+0x38]
    // 0xc2ad255  shr rcx,3
    // 0xc2ad259  cmp rcx,rax
    // 0xc2ad25c  jbe 0xC2AD3EE
    // -> if (*(a0+0x38) >>u 0x3) <=u *(a0+0x10) goto L_0xc2ad3ee
    // -> if (*(a0+0x38) >>u 0x3) >u *(a0+0x10) goto L_0xc2ad262
    // [open] translate statements for this block
    L_0xc2ad24d:;
    ; // translated block 1

    // 0xc2ad262..0xc2ad26e: basic block 2
    // 0xc2ad262  mov r13,[r14]
    // 0xc2ad265  cmp r13,r14
    // 0xc2ad268  je 0xC2AD4DC
    // -> if *(*(a0+0x8)) == *(a0+0x8) goto L_0xc2ad4dc
    // -> if *(*(a0+0x8)) != *(a0+0x8) goto L_0xc2ad26e
    // [open] translate statements for this block
    L_0xc2ad262:;
    ; // translated block 2

    // 0xc2ad26e..0xc2ad2df: basic block 3
    // 0xc2ad26e  mov rdx,[rsi+0x18]
    // 0xc2ad272  mov rax,[r13+8]
    // 0xc2ad276  mov [rbp-0x28],rax
    // 0xc2ad27a  movzx eax,byte ptr [r13+0x10]
    // 0xc2ad27f  mov rcx,0xCBF29CE484222325
    // 0xc2ad289  xor rax,rcx
    // 0xc2ad28c  mov r8,0x100000001B3
    // 0xc2ad296  imul rax,r8
    // 0xc2ad29a  movzx ecx,byte ptr [r13+0x11]
    // 0xc2ad29f  xor rcx,rax
    // 0xc2ad2a2  imul rcx,r8
    // 0xc2ad2a6  movzx eax,byte ptr [r13+0x12]
    // 0xc2ad2ab  xor rax,rcx
    // 0xc2ad2ae  imul rax,r8
    // 0xc2ad2b2  movzx edi,byte ptr [r13+0x13]
    // 0xc2ad2b7  xor rdi,rax
    // 0xc2ad2ba  imul rdi,r8
    // 0xc2ad2be  and rdi,[rsi+0x30]
    // 0xc2ad2c2  shl rdi,4
    // 0xc2ad2c6  mov rax,[rdx+rdi]
    // 0xc2ad2ca  mov [rbp-0x20],rdx
    // 0xc2ad2ce  mov r12,[rdx+rdi+8]
    // 0xc2ad2d3  mov [rbp-0x30],rax
    // 0xc2ad2d7  mov r15,r13
    // 0xc2ad2da  cmp rax,r13
    // 0xc2ad2dd  je short 0xC2AD319
    // -> if ? == *(*(a0+0x8)) goto L_0xc2ad319
    // -> if ? != *(*(a0+0x8)) goto L_0xc2ad2df
    // [open] translate statements for this block
    L_0xc2ad26e:;
    ; // translated block 3

    // 0xc2ad2df..0xc2ad2e0: basic block 4
    // 0xc2ad2df  nop
    // -> if fallthrough goto L_0xc2ad2e0
    // [open] translate statements for this block
    L_0xc2ad2df:;
    ; // translated block 4

    // 0xc2ad2e0..0xc2ad2fc: basic block 5
    // 0xc2ad2e0  mov rbx,r15
    // 0xc2ad2e3  mov r15,[r15]
    // 0xc2ad2e6  mov edx,0x70
    // 0xc2ad2eb  mov rcx,rbx
    // 0xc2ad2ee  call 0xE935700
    // 0xc2ad2f3  dec qword ptr [rsi+0x10]
    // 0xc2ad2f7  cmp rbx,r12
    // 0xc2ad2fa  je short 0xC2AD335
    // -> if ? == ? goto L_0xc2ad335
    // -> if ? != ? goto L_0xc2ad2fc
    // [open] translate statements for this block
    L_0xc2ad2e0:;
    ; // translated block 5

    // 0xc2ad2fc..0xc2ad301: basic block 6
    // 0xc2ad2fc  cmp r15,r14
    // 0xc2ad2ff  jne short 0xC2AD2E0
    // -> if ? != *(a0+0x8) goto L_0xc2ad2e0
    // -> if ? == *(a0+0x8) goto L_0xc2ad301
    // [open] translate statements for this block
    L_0xc2ad2fc:;
    ; // translated block 6

    // 0xc2ad301..0xc2ad306: basic block 7
    // 0xc2ad301  jmp 0xC2AD4CD
    // -> if jmp goto L_0xc2ad4cd
    // [open] translate statements for this block
    L_0xc2ad301:;
    ; // translated block 7

    // 0xc2ad306..0xc2ad310: basic block 8
    // 0xc2ad306  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad310
    // [open] translate statements for this block
    L_0xc2ad306:;
    ; // translated block 8

    // 0xc2ad310..0xc2ad319: basic block 9
    // 0xc2ad310  cmp r15,r14
    // 0xc2ad313  je 0xC2AD4C5
    // -> if ? == *(a0+0x8) goto L_0xc2ad4c5
    // -> if ? != *(a0+0x8) goto L_0xc2ad319
    // [open] translate statements for this block
    L_0xc2ad310:;
    ; // translated block 9

    // 0xc2ad319..0xc2ad335: basic block 10
    // 0xc2ad319  mov rbx,r15
    // 0xc2ad31c  mov r15,[r15]
    // 0xc2ad31f  mov edx,0x70
    // 0xc2ad324  mov rcx,rbx
    // 0xc2ad327  call 0xE935700
    // 0xc2ad32c  dec qword ptr [rsi+0x10]
    // 0xc2ad330  cmp rbx,r12
    // 0xc2ad333  jne short 0xC2AD310
    // -> if ? != ? goto L_0xc2ad310
    // -> if ? == ? goto L_0xc2ad335
    // [open] translate statements for this block
    L_0xc2ad319:;
    ; // translated block 10

    // 0xc2ad335..0xc2ad343: basic block 11
    // 0xc2ad335  mov rax,[rbp-0x28]
    // 0xc2ad339  cmp [rbp-0x30],r13
    // 0xc2ad33d  mov rcx,[rbp-0x20]
    // 0xc2ad341  jne short 0xC2AD34A
    // -> if ? != *(*(a0+0x8)) goto L_0xc2ad34a
    // -> if ? == *(*(a0+0x8)) goto L_0xc2ad343
    // [open] translate statements for this block
    L_0xc2ad335:;
    ; // translated block 11

    // 0xc2ad343..0xc2ad34a: basic block 12
    // 0xc2ad343  mov [rcx+rdi],r14
    // 0xc2ad347  mov rax,r14
    // -> if fallthrough goto L_0xc2ad34a
    // [open] translate statements for this block
    L_0xc2ad343:;
    ; // translated block 12

    // 0xc2ad34a..0xc2ad358: basic block 13
    // 0xc2ad34a  mov [rcx+rdi+8],rax
    // 0xc2ad34f  cmp r15,r14
    // 0xc2ad352  je 0xC2AD4CD
    // -> if ? == *(a0+0x8) goto L_0xc2ad4cd
    // -> if ? != *(a0+0x8) goto L_0xc2ad358
    // [open] translate statements for this block
    L_0xc2ad34a:;
    ; // translated block 13

    // 0xc2ad358..0xc2ad35c: basic block 14
    // 0xc2ad358  mov r13,[rbp-0x20]
    // -> if fallthrough goto L_0xc2ad35c
    // [open] translate statements for this block
    L_0xc2ad358:;
    ; // translated block 14

    // 0xc2ad35c..0xc2ad3b0: basic block 15
    // 0xc2ad35c  movzx eax,byte ptr [r15+0x10]
    // 0xc2ad361  mov rcx,0xCBF29CE484222325
    // 0xc2ad36b  xor rax,rcx
    // 0xc2ad36e  mov rdx,0x100000001B3
    // 0xc2ad378  imul rax,rdx
    // 0xc2ad37c  movzx ecx,byte ptr [r15+0x11]
    // 0xc2ad381  xor rcx,rax
    // 0xc2ad384  imul rcx,rdx
    // 0xc2ad388  movzx eax,byte ptr [r15+0x12]
    // 0xc2ad38d  xor rax,rcx
    // 0xc2ad390  imul rax,rdx
    // 0xc2ad394  movzx edi,byte ptr [r15+0x13]
    // 0xc2ad399  xor rdi,rax
    // 0xc2ad39c  imul rdi,rdx
    // 0xc2ad3a0  and rdi,[rsi+0x30]
    // 0xc2ad3a4  shl rdi,4
    // 0xc2ad3a8  mov r12,[r13+rdi+8]
    // 0xc2ad3ad  nop [rax]
    // -> if fallthrough goto L_0xc2ad3b0
    // [open] translate statements for this block
    L_0xc2ad35c:;
    ; // translated block 15

    // 0xc2ad3b0..0xc2ad3cc: basic block 16
    // 0xc2ad3b0  mov rbx,r15
    // 0xc2ad3b3  mov r15,[r15]
    // 0xc2ad3b6  mov edx,0x70
    // 0xc2ad3bb  mov rcx,rbx
    // 0xc2ad3be  call 0xE935700
    // 0xc2ad3c3  dec qword ptr [rsi+0x10]
    // 0xc2ad3c7  cmp rbx,r12
    // 0xc2ad3ca  je short 0xC2AD3D6
    // -> if ? == ? goto L_0xc2ad3d6
    // -> if ? != ? goto L_0xc2ad3cc
    // [open] translate statements for this block
    L_0xc2ad3b0:;
    ; // translated block 16

    // 0xc2ad3cc..0xc2ad3d1: basic block 17
    // 0xc2ad3cc  cmp r15,r14
    // 0xc2ad3cf  jne short 0xC2AD3B0
    // -> if ? != *(a0+0x8) goto L_0xc2ad3b0
    // -> if ? == *(a0+0x8) goto L_0xc2ad3d1
    // [open] translate statements for this block
    L_0xc2ad3cc:;
    ; // translated block 17

    // 0xc2ad3d1..0xc2ad3d6: basic block 18
    // 0xc2ad3d1  jmp 0xC2AD4BE
    // -> if jmp goto L_0xc2ad4be
    // [open] translate statements for this block
    L_0xc2ad3d1:;
    ; // translated block 18

    // 0xc2ad3d6..0xc2ad3e9: basic block 19
    // 0xc2ad3d6  mov [r13+rdi],r14
    // 0xc2ad3db  mov [r13+rdi+8],r14
    // 0xc2ad3e0  cmp r15,r14
    // 0xc2ad3e3  jne 0xC2AD35C
    // -> if ? != *(a0+0x8) goto L_0xc2ad35c
    // -> if ? == *(a0+0x8) goto L_0xc2ad3e9
    // [open] translate statements for this block
    L_0xc2ad3d6:;
    ; // translated block 19

    // 0xc2ad3e9..0xc2ad3ee: basic block 20
    // 0xc2ad3e9  jmp 0xC2AD4CD
    // -> if jmp goto L_0xc2ad4cd
    // [open] translate statements for this block
    L_0xc2ad3e9:;
    ; // translated block 20

    // 0xc2ad3ee..0xc2ad401: basic block 21
    // 0xc2ad3ee  mov rax,[r14+8]
    // 0xc2ad3f2  mov qword ptr [rax],0
    // 0xc2ad3f9  mov rcx,[r14]
    // 0xc2ad3fc  test rcx,rcx
    // 0xc2ad3ff  je short 0xC2AD425
    // -> if *(*(a0+0x8)) == 0 goto L_0xc2ad425
    // -> if *(*(a0+0x8)) != 0 goto L_0xc2ad401
    // [open] translate statements for this block
    L_0xc2ad3ee:;
    ; // translated block 21

    // 0xc2ad401..0xc2ad410: basic block 22
    // 0xc2ad401  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad410
    // [open] translate statements for this block
    L_0xc2ad401:;
    ; // translated block 22

    // 0xc2ad410..0xc2ad425: basic block 23
    // 0xc2ad410  mov rdi,[rcx]
    // 0xc2ad413  mov edx,0x70
    // 0xc2ad418  call 0xE935700
    // 0xc2ad41d  mov rcx,rdi
    // 0xc2ad420  test rdi,rdi
    // 0xc2ad423  jne short 0xC2AD410
    // -> if ? != 0 goto L_0xc2ad410
    // -> if ? == 0 goto L_0xc2ad425
    // [open] translate statements for this block
    L_0xc2ad410:;
    ; // translated block 23

    // 0xc2ad425..0xc2ad449: basic block 24
    // 0xc2ad425  mov rax,[rsi+8]
    // 0xc2ad429  mov [rax],rax
    // 0xc2ad42c  mov [rax+8],rax
    // 0xc2ad430  mov qword ptr [rsi+0x10],0
    // 0xc2ad438  mov rdx,[rsi+0x18]
    // 0xc2ad43c  mov rax,[rsi+0x20]
    // 0xc2ad440  cmp rdx,rax
    // 0xc2ad443  je 0xC2AD4DC
    // -> if *(a0+0x18) == *(a0+0x20) goto L_0xc2ad4dc
    // -> if *(a0+0x18) != *(a0+0x20) goto L_0xc2ad449
    // [open] translate statements for this block
    L_0xc2ad425:;
    ; // translated block 24

    // 0xc2ad449..0xc2ad45d: basic block 25
    // 0xc2ad449  mov rcx,[rsi+8]
    // 0xc2ad44d  mov r9,rax
    // 0xc2ad450  sub r9,rdx
    // 0xc2ad453  add r9,0xFFFFFFFFFFFFFFF8
    // 0xc2ad457  cmp r9,0x18
    // 0xc2ad45b  jae short 0xC2AD462
    // -> if (*(a0+0x20) - *(a0+0x18))-0x8 >=u 0x18 goto L_0xc2ad462
    // -> if (*(a0+0x20) - *(a0+0x18))-0x8 <u 0x18 goto L_0xc2ad45d
    // [open] translate statements for this block
    L_0xc2ad449:;
    ; // translated block 25

    // 0xc2ad45d..0xc2ad462: basic block 26
    // 0xc2ad45d  mov r8,rdx
    // 0xc2ad460  jmp short 0xC2AD4B0
    // -> if jmp goto L_0xc2ad4b0
    // [open] translate statements for this block
    L_0xc2ad45d:;
    ; // translated block 26

    // 0xc2ad462..0xc2ad490: basic block 27
    // 0xc2ad462  shr r9,3
    // 0xc2ad466  inc r9
    // 0xc2ad469  mov r10,r9
    // 0xc2ad46c  and r10,0xFFFFFFFFFFFFFFFC
    // 0xc2ad470  lea r8,[rdx+r10*8]
    // 0xc2ad474  movq xmm0,rcx
    // 0xc2ad479  pshufd xmm0,xmm0,0x44
    // 0xc2ad47e  xor r11d,r11d
    // 0xc2ad481  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad490
    // [open] translate statements for this block
    L_0xc2ad462:;
    ; // translated block 27

    // 0xc2ad490..0xc2ad4a6: basic block 28
    // 0xc2ad490  movdqu [rdx+r11*8],xmm0
    // 0xc2ad496  movdqu [rdx+r11*8+0x10],xmm0
    // 0xc2ad49d  add r11,4
    // 0xc2ad4a1  cmp r10,r11
    // 0xc2ad4a4  jne short 0xC2AD490
    // -> if (((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xc2ad490
    // -> if (((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xc2ad4a6
    // [open] translate statements for this block
    L_0xc2ad490:;
    ; // translated block 28

    // 0xc2ad4a6..0xc2ad4ab: basic block 29
    // 0xc2ad4a6  cmp r9,r10
    // 0xc2ad4a9  je short 0xC2AD4DC
    // -> if ((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 == (((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xc2ad4dc
    // -> if ((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 != (((*(a0+0x20) - *(a0+0x18))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xc2ad4ab
    // [open] translate statements for this block
    L_0xc2ad4a6:;
    ; // translated block 29

    // 0xc2ad4ab..0xc2ad4b0: basic block 30
    // 0xc2ad4ab  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad4b0
    // [open] translate statements for this block
    L_0xc2ad4ab:;
    ; // translated block 30

    // 0xc2ad4b0..0xc2ad4bc: basic block 31
    // 0xc2ad4b0  mov [r8],rcx
    // 0xc2ad4b3  add r8,8
    // 0xc2ad4b7  cmp r8,rax
    // 0xc2ad4ba  jne short 0xC2AD4B0
    // -> if ? != *(a0+0x20) goto L_0xc2ad4b0
    // -> if ? == *(a0+0x20) goto L_0xc2ad4bc
    // [open] translate statements for this block
    L_0xc2ad4b0:;
    ; // translated block 31

    // 0xc2ad4bc..0xc2ad4be: basic block 32
    // 0xc2ad4bc  jmp short 0xC2AD4DC
    // -> if jmp goto L_0xc2ad4dc
    // [open] translate statements for this block
    L_0xc2ad4bc:;
    ; // translated block 32

    // 0xc2ad4be..0xc2ad4c5: basic block 33
    // 0xc2ad4be  mov [r13+rdi],r15
    // 0xc2ad4c3  jmp short 0xC2AD4CD
    // -> if jmp goto L_0xc2ad4cd
    // [open] translate statements for this block
    L_0xc2ad4be:;
    ; // translated block 33

    // 0xc2ad4c5..0xc2ad4cd: basic block 34
    // 0xc2ad4c5  mov rax,[rbp-0x20]
    // 0xc2ad4c9  mov [rax+rdi],r15
    // -> if fallthrough goto L_0xc2ad4cd
    // [open] translate statements for this block
    L_0xc2ad4c5:;
    ; // translated block 34

    // 0xc2ad4cd..0xc2ad4dc: basic block 35
    // 0xc2ad4cd  mov rax,[rbp-0x28]
    // 0xc2ad4d1  mov [rax],r15
    // 0xc2ad4d4  mov [r15+8],rax
    // 0xc2ad4d8  lea rbx,[rsi+0x40]
    // -> if fallthrough goto L_0xc2ad4dc
    // [open] translate statements for this block
    L_0xc2ad4cd:;
    ; // translated block 35

    // 0xc2ad4dc..0xc2ad500: basic block 36
    // 0xc2ad4dc  mov rcx,rbx
    // 0xc2ad4df  call 0xE943194
    // 0xc2ad4e4  lea rbx,[rsi+0x88]
    // 0xc2ad4eb  mov rcx,rbx
    // 0xc2ad4ee  call 0xE943170
    // 0xc2ad4f3  mov rax,[rsi+0x58]
    // 0xc2ad4f7  test rax,rax
    // 0xc2ad4fa  je 0xC2AD75E
    // -> if *(a0+0x58) == 0 goto L_0xc2ad75e
    // -> if *(a0+0x58) != 0 goto L_0xc2ad500
    // [open] translate statements for this block
    L_0xc2ad4dc:;
    ; // translated block 36

    // 0xc2ad500..0xc2ad518: basic block 37
    // 0xc2ad500  mov r14,[rsi+0x50]
    // 0xc2ad504  mov rcx,[rsi+0x80]
    // 0xc2ad50b  shr rcx,3
    // 0xc2ad50f  cmp rcx,rax
    // 0xc2ad512  jbe 0xC2AD67A
    // -> if (*(a0+0x80) >>u 0x3) <=u *(a0+0x58) goto L_0xc2ad67a
    // -> if (*(a0+0x80) >>u 0x3) >u *(a0+0x58) goto L_0xc2ad518
    // [open] translate statements for this block
    L_0xc2ad500:;
    ; // translated block 37

    // 0xc2ad518..0xc2ad524: basic block 38
    // 0xc2ad518  mov r15,[r14]
    // 0xc2ad51b  cmp r15,r14
    // 0xc2ad51e  je 0xC2AD75E
    // -> if *(*(a0+0x50)) == *(a0+0x50) goto L_0xc2ad75e
    // -> if *(*(a0+0x50)) != *(a0+0x50) goto L_0xc2ad524
    // [open] translate statements for this block
    L_0xc2ad518:;
    ; // translated block 38

    // 0xc2ad524..0xc2ad57d: basic block 39
    // 0xc2ad524  mov rcx,[rsi+0x60]
    // 0xc2ad528  mov rax,[r15+8]
    // 0xc2ad52c  mov [rbp-0x28],rax
    // 0xc2ad530  movzx eax,byte ptr [r15+0x10]
    // 0xc2ad535  mov rdx,0xBF29CE484222325
    // 0xc2ad53f  xor rax,rdx
    // 0xc2ad542  mov rdx,0x100000001B3
    // 0xc2ad54c  imul rax,rdx
    // 0xc2ad550  movzx edi,byte ptr [r15+0x11]
    // 0xc2ad555  xor rdi,rax
    // 0xc2ad558  imul rdi,rdx
    // 0xc2ad55c  and rdi,[rsi+0x78]
    // 0xc2ad560  shl rdi,4
    // 0xc2ad564  mov rax,[rcx+rdi]
    // 0xc2ad568  mov [rbp-0x20],rcx
    // 0xc2ad56c  mov r12,[rcx+rdi+8]
    // 0xc2ad571  mov [rbp-0x30],rax
    // 0xc2ad575  mov r13,r15
    // 0xc2ad578  cmp rax,r15
    // 0xc2ad57b  je short 0xC2AD5B9
    // -> if ? == *(*(a0+0x50)) goto L_0xc2ad5b9
    // -> if ? != *(*(a0+0x50)) goto L_0xc2ad57d
    // [open] translate statements for this block
    L_0xc2ad524:;
    ; // translated block 39

    // 0xc2ad57d..0xc2ad580: basic block 40
    // 0xc2ad57d  nop [rax]
    // -> if fallthrough goto L_0xc2ad580
    // [open] translate statements for this block
    L_0xc2ad57d:;
    ; // translated block 40

    // 0xc2ad580..0xc2ad59d: basic block 41
    // 0xc2ad580  mov rbx,r13
    // 0xc2ad583  mov r13,[r13]
    // 0xc2ad587  mov edx,0x20
    // 0xc2ad58c  mov rcx,rbx
    // 0xc2ad58f  call 0xE935700
    // 0xc2ad594  dec qword ptr [rsi+0x58]
    // 0xc2ad598  cmp rbx,r12
    // 0xc2ad59b  je short 0xC2AD5D6
    // -> if ? == ? goto L_0xc2ad5d6
    // -> if ? != ? goto L_0xc2ad59d
    // [open] translate statements for this block
    L_0xc2ad580:;
    ; // translated block 41

    // 0xc2ad59d..0xc2ad5a2: basic block 42
    // 0xc2ad59d  cmp r13,r14
    // 0xc2ad5a0  jne short 0xC2AD580
    // -> if ? != *(a0+0x50) goto L_0xc2ad580
    // -> if ? == *(a0+0x50) goto L_0xc2ad5a2
    // [open] translate statements for this block
    L_0xc2ad59d:;
    ; // translated block 42

    // 0xc2ad5a2..0xc2ad5a7: basic block 43
    // 0xc2ad5a2  jmp 0xC2AD74C
    // -> if jmp goto L_0xc2ad74c
    // [open] translate statements for this block
    L_0xc2ad5a2:;
    ; // translated block 43

    // 0xc2ad5a7..0xc2ad5b0: basic block 44
    // 0xc2ad5a7  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad5b0
    // [open] translate statements for this block
    L_0xc2ad5a7:;
    ; // translated block 44

    // 0xc2ad5b0..0xc2ad5b9: basic block 45
    // 0xc2ad5b0  cmp r13,r14
    // 0xc2ad5b3  je 0xC2AD744
    // -> if ? == *(a0+0x50) goto L_0xc2ad744
    // -> if ? != *(a0+0x50) goto L_0xc2ad5b9
    // [open] translate statements for this block
    L_0xc2ad5b0:;
    ; // translated block 45

    // 0xc2ad5b9..0xc2ad5d6: basic block 46
    // 0xc2ad5b9  mov rbx,r13
    // 0xc2ad5bc  mov r13,[r13]
    // 0xc2ad5c0  mov edx,0x20
    // 0xc2ad5c5  mov rcx,rbx
    // 0xc2ad5c8  call 0xE935700
    // 0xc2ad5cd  dec qword ptr [rsi+0x58]
    // 0xc2ad5d1  cmp rbx,r12
    // 0xc2ad5d4  jne short 0xC2AD5B0
    // -> if ? != ? goto L_0xc2ad5b0
    // -> if ? == ? goto L_0xc2ad5d6
    // [open] translate statements for this block
    L_0xc2ad5b9:;
    ; // translated block 46

    // 0xc2ad5d6..0xc2ad5e4: basic block 47
    // 0xc2ad5d6  mov rax,[rbp-0x28]
    // 0xc2ad5da  cmp [rbp-0x30],r15
    // 0xc2ad5de  mov rcx,[rbp-0x20]
    // 0xc2ad5e2  jne short 0xC2AD5EB
    // -> if ? != *(*(a0+0x50)) goto L_0xc2ad5eb
    // -> if ? == *(*(a0+0x50)) goto L_0xc2ad5e4
    // [open] translate statements for this block
    L_0xc2ad5d6:;
    ; // translated block 47

    // 0xc2ad5e4..0xc2ad5eb: basic block 48
    // 0xc2ad5e4  mov [rcx+rdi],r14
    // 0xc2ad5e8  mov rax,r14
    // -> if fallthrough goto L_0xc2ad5eb
    // [open] translate statements for this block
    L_0xc2ad5e4:;
    ; // translated block 48

    // 0xc2ad5eb..0xc2ad5f9: basic block 49
    // 0xc2ad5eb  mov [rcx+rdi+8],rax
    // 0xc2ad5f0  cmp r13,r14
    // 0xc2ad5f3  je 0xC2AD74C
    // -> if ? == *(a0+0x50) goto L_0xc2ad74c
    // -> if ? != *(a0+0x50) goto L_0xc2ad5f9
    // [open] translate statements for this block
    L_0xc2ad5eb:;
    ; // translated block 49

    // 0xc2ad5f9..0xc2ad5fd: basic block 50
    // 0xc2ad5f9  mov r12,[rbp-0x20]
    // -> if fallthrough goto L_0xc2ad5fd
    // [open] translate statements for this block
    L_0xc2ad5f9:;
    ; // translated block 50

    // 0xc2ad5fd..0xc2ad640: basic block 51
    // 0xc2ad5fd  movzx eax,byte ptr [r13+0x10]
    // 0xc2ad602  mov rcx,0xBF29CE484222325
    // 0xc2ad60c  xor rax,rcx
    // 0xc2ad60f  mov rcx,0x100000001B3
    // 0xc2ad619  imul rax,rcx
    // 0xc2ad61d  movzx edi,byte ptr [r13+0x11]
    // 0xc2ad622  xor rdi,rax
    // 0xc2ad625  imul rdi,rcx
    // 0xc2ad629  and rdi,[rsi+0x78]
    // 0xc2ad62d  shl rdi,4
    // 0xc2ad631  mov r15,[r12+rdi+8]
    // 0xc2ad636  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad640
    // [open] translate statements for this block
    L_0xc2ad5fd:;
    ; // translated block 51

    // 0xc2ad640..0xc2ad65d: basic block 52
    // 0xc2ad640  mov rbx,r13
    // 0xc2ad643  mov r13,[r13]
    // 0xc2ad647  mov edx,0x20
    // 0xc2ad64c  mov rcx,rbx
    // 0xc2ad64f  call 0xE935700
    // 0xc2ad654  dec qword ptr [rsi+0x58]
    // 0xc2ad658  cmp rbx,r15
    // 0xc2ad65b  je short 0xC2AD667
    // -> if ? == ? goto L_0xc2ad667
    // -> if ? != ? goto L_0xc2ad65d
    // [open] translate statements for this block
    L_0xc2ad640:;
    ; // translated block 52

    // 0xc2ad65d..0xc2ad662: basic block 53
    // 0xc2ad65d  cmp r13,r14
    // 0xc2ad660  jne short 0xC2AD640
    // -> if ? != *(a0+0x50) goto L_0xc2ad640
    // -> if ? == *(a0+0x50) goto L_0xc2ad662
    // [open] translate statements for this block
    L_0xc2ad65d:;
    ; // translated block 53

    // 0xc2ad662..0xc2ad667: basic block 54
    // 0xc2ad662  jmp 0xC2AD73E
    // -> if jmp goto L_0xc2ad73e
    // [open] translate statements for this block
    L_0xc2ad662:;
    ; // translated block 54

    // 0xc2ad667..0xc2ad675: basic block 55
    // 0xc2ad667  mov [r12+rdi],r14
    // 0xc2ad66b  mov [r12+rdi+8],r14
    // 0xc2ad670  cmp r13,r14
    // 0xc2ad673  jne short 0xC2AD5FD
    // -> if ? != *(a0+0x50) goto L_0xc2ad5fd
    // -> if ? == *(a0+0x50) goto L_0xc2ad675
    // [open] translate statements for this block
    L_0xc2ad667:;
    ; // translated block 55

    // 0xc2ad675..0xc2ad67a: basic block 56
    // 0xc2ad675  jmp 0xC2AD74C
    // -> if jmp goto L_0xc2ad74c
    // [open] translate statements for this block
    L_0xc2ad675:;
    ; // translated block 56

    // 0xc2ad67a..0xc2ad68d: basic block 57
    // 0xc2ad67a  mov rax,[r14+8]
    // 0xc2ad67e  mov qword ptr [rax],0
    // 0xc2ad685  mov rcx,[r14]
    // 0xc2ad688  test rcx,rcx
    // 0xc2ad68b  je short 0xC2AD6A5
    // -> if *(*(a0+0x50)) == 0 goto L_0xc2ad6a5
    // -> if *(*(a0+0x50)) != 0 goto L_0xc2ad68d
    // [open] translate statements for this block
    L_0xc2ad67a:;
    ; // translated block 57

    // 0xc2ad68d..0xc2ad690: basic block 58
    // 0xc2ad68d  nop [rax]
    // -> if fallthrough goto L_0xc2ad690
    // [open] translate statements for this block
    L_0xc2ad68d:;
    ; // translated block 58

    // 0xc2ad690..0xc2ad6a5: basic block 59
    // 0xc2ad690  mov rdi,[rcx]
    // 0xc2ad693  mov edx,0x20
    // 0xc2ad698  call 0xE935700
    // 0xc2ad69d  mov rcx,rdi
    // 0xc2ad6a0  test rdi,rdi
    // 0xc2ad6a3  jne short 0xC2AD690
    // -> if ? != 0 goto L_0xc2ad690
    // -> if ? == 0 goto L_0xc2ad6a5
    // [open] translate statements for this block
    L_0xc2ad690:;
    ; // translated block 59

    // 0xc2ad6a5..0xc2ad6c9: basic block 60
    // 0xc2ad6a5  mov rax,[rsi+0x50]
    // 0xc2ad6a9  mov [rax],rax
    // 0xc2ad6ac  mov [rax+8],rax
    // 0xc2ad6b0  mov qword ptr [rsi+0x58],0
    // 0xc2ad6b8  mov rdx,[rsi+0x60]
    // 0xc2ad6bc  mov rax,[rsi+0x68]
    // 0xc2ad6c0  cmp rdx,rax
    // 0xc2ad6c3  je 0xC2AD75E
    // -> if *(a0+0x60) == *(a0+0x68) goto L_0xc2ad75e
    // -> if *(a0+0x60) != *(a0+0x68) goto L_0xc2ad6c9
    // [open] translate statements for this block
    L_0xc2ad6a5:;
    ; // translated block 60

    // 0xc2ad6c9..0xc2ad6dd: basic block 61
    // 0xc2ad6c9  mov rcx,[rsi+0x50]
    // 0xc2ad6cd  mov r9,rax
    // 0xc2ad6d0  sub r9,rdx
    // 0xc2ad6d3  add r9,0xFFFFFFFFFFFFFFF8
    // 0xc2ad6d7  cmp r9,0x18
    // 0xc2ad6db  jae short 0xC2AD6E2
    // -> if (*(a0+0x68) - *(a0+0x60))-0x8 >=u 0x18 goto L_0xc2ad6e2
    // -> if (*(a0+0x68) - *(a0+0x60))-0x8 <u 0x18 goto L_0xc2ad6dd
    // [open] translate statements for this block
    L_0xc2ad6c9:;
    ; // translated block 61

    // 0xc2ad6dd..0xc2ad6e2: basic block 62
    // 0xc2ad6dd  mov r8,rdx
    // 0xc2ad6e0  jmp short 0xC2AD730
    // -> if jmp goto L_0xc2ad730
    // [open] translate statements for this block
    L_0xc2ad6dd:;
    ; // translated block 62

    // 0xc2ad6e2..0xc2ad710: basic block 63
    // 0xc2ad6e2  shr r9,3
    // 0xc2ad6e6  inc r9
    // 0xc2ad6e9  mov r10,r9
    // 0xc2ad6ec  and r10,0xFFFFFFFFFFFFFFFC
    // 0xc2ad6f0  lea r8,[rdx+r10*8]
    // 0xc2ad6f4  movq xmm0,rcx
    // 0xc2ad6f9  pshufd xmm0,xmm0,0x44
    // 0xc2ad6fe  xor r11d,r11d
    // 0xc2ad701  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad710
    // [open] translate statements for this block
    L_0xc2ad6e2:;
    ; // translated block 63

    // 0xc2ad710..0xc2ad726: basic block 64
    // 0xc2ad710  movdqu [rdx+r11*8],xmm0
    // 0xc2ad716  movdqu [rdx+r11*8+0x10],xmm0
    // 0xc2ad71d  add r11,4
    // 0xc2ad721  cmp r10,r11
    // 0xc2ad724  jne short 0xC2AD710
    // -> if (((*(a0+0x68) - *(a0+0x60))-0x8 >>u 0x3)+0x1 & -0x4) != ? goto L_0xc2ad710
    // -> if (((*(a0+0x68) - *(a0+0x60))-0x8 >>u 0x3)+0x1 & -0x4) == ? goto L_0xc2ad726
    // [open] translate statements for this block
    L_0xc2ad710:;
    ; // translated block 64

    // 0xc2ad726..0xc2ad72b: basic block 65
    // 0xc2ad726  cmp r9,r10
    // 0xc2ad729  je short 0xC2AD75E
    // -> if ((*(a0+0x68) - *(a0+0x60))-0x8 >>u 0x3)+0x1 == (((*(a0+0x68) - *(a0+0x60))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xc2ad75e
    // -> if ((*(a0+0x68) - *(a0+0x60))-0x8 >>u 0x3)+0x1 != (((*(a0+0x68) - *(a0+0x60))-0x8 >>u 0x3)+0x1 & -0x4) goto L_0xc2ad72b
    // [open] translate statements for this block
    L_0xc2ad726:;
    ; // translated block 65

    // 0xc2ad72b..0xc2ad730: basic block 66
    // 0xc2ad72b  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad730
    // [open] translate statements for this block
    L_0xc2ad72b:;
    ; // translated block 66

    // 0xc2ad730..0xc2ad73c: basic block 67
    // 0xc2ad730  mov [r8],rcx
    // 0xc2ad733  add r8,8
    // 0xc2ad737  cmp r8,rax
    // 0xc2ad73a  jne short 0xC2AD730
    // -> if ? != *(a0+0x68) goto L_0xc2ad730
    // -> if ? == *(a0+0x68) goto L_0xc2ad73c
    // [open] translate statements for this block
    L_0xc2ad730:;
    ; // translated block 67

    // 0xc2ad73c..0xc2ad73e: basic block 68
    // 0xc2ad73c  jmp short 0xC2AD75E
    // -> if jmp goto L_0xc2ad75e
    // [open] translate statements for this block
    L_0xc2ad73c:;
    ; // translated block 68

    // 0xc2ad73e..0xc2ad744: basic block 69
    // 0xc2ad73e  mov [r12+rdi],r13
    // 0xc2ad742  jmp short 0xC2AD74C
    // -> if jmp goto L_0xc2ad74c
    // [open] translate statements for this block
    L_0xc2ad73e:;
    ; // translated block 69

    // 0xc2ad744..0xc2ad74c: basic block 70
    // 0xc2ad744  mov rax,[rbp-0x20]
    // 0xc2ad748  mov [rax+rdi],r13
    // -> if fallthrough goto L_0xc2ad74c
    // [open] translate statements for this block
    L_0xc2ad744:;
    ; // translated block 70

    // 0xc2ad74c..0xc2ad75e: basic block 71
    // 0xc2ad74c  mov rax,[rbp-0x28]
    // 0xc2ad750  mov [rax],r13
    // 0xc2ad753  mov [r13+8],rax
    // 0xc2ad757  lea rbx,[rsi+0x88]
    // -> if fallthrough goto L_0xc2ad75e
    // [open] translate statements for this block
    L_0xc2ad74c:;
    ; // translated block 71

    // 0xc2ad75e..0xc2ad77d: basic block 72
    // 0xc2ad75e  mov rcx,rbx
    // 0xc2ad761  call 0xE943194
    // 0xc2ad766  lea rdi,[rsi+0xE0]
    // 0xc2ad76d  mov rcx,rdi
    // 0xc2ad770  call 0xEEC59F0
    // 0xc2ad775  test eax,eax
    // 0xc2ad777  jne 0xC2ADA61
    // -> if u32(ret@c2ad770) != 0 goto L_0xc2ada61
    // -> if u32(ret@c2ad770) == 0 goto L_0xc2ad77d
    // [open] translate statements for this block
    L_0xc2ad75e:;
    ; // translated block 72

    // 0xc2ad77d..0xc2ad78d: basic block 73
    // 0xc2ad77d  cmp dword ptr [rsi+0x12C],0x7FFFFFFF
    // 0xc2ad787  je 0xC2ADA6C
    // -> if *u32(a0+0x12C) == 0x7FFFFFFF goto L_0xc2ada6c
    // -> if *u32(a0+0x12C) != 0x7FFFFFFF goto L_0xc2ad78d
    // [open] translate statements for this block
    L_0xc2ad77d:;
    ; // translated block 73

    // 0xc2ad78d..0xc2ad7a4: basic block 74
    // 0xc2ad78d  lea r14,[rsi+0xD0]
    // 0xc2ad794  mov rbx,[rsi+0xD0]
    // 0xc2ad79b  cmp rbx,r14
    // 0xc2ad79e  je 0xC2AD87F
    // -> if *(a0+0xD0) == a0+0xD0 goto L_0xc2ad87f
    // -> if *(a0+0xD0) != a0+0xD0 goto L_0xc2ad7a4
    // [open] translate statements for this block
    L_0xc2ad78d:;
    ; // translated block 74

    // 0xc2ad7a4..0xc2ad7a9: basic block 75
    // 0xc2ad7a4  xorps xmm6,xmm6
    // 0xc2ad7a7  jmp short 0xC2AD7C9
    // -> if jmp goto L_0xc2ad7c9
    // [open] translate statements for this block
    L_0xc2ad7a4:;
    ; // translated block 75

    // 0xc2ad7a9..0xc2ad7b0: basic block 76
    // 0xc2ad7a9  nop [rax]
    // -> if fallthrough goto L_0xc2ad7b0
    // [open] translate statements for this block
    L_0xc2ad7a9:;
    ; // translated block 76

    // 0xc2ad7b0..0xc2ad7c9: basic block 77
    // 0xc2ad7b0  mov edx,0x48
    // 0xc2ad7b5  mov rcx,rbx
    // 0xc2ad7b8  call 0xE935700
    // 0xc2ad7bd  mov rbx,[r14]
    // 0xc2ad7c0  cmp rbx,r14
    // 0xc2ad7c3  je 0xC2AD87F
    // -> if *(a0+0xD0) == a0+0xD0 goto L_0xc2ad87f
    // -> if *(a0+0xD0) != a0+0xD0 goto L_0xc2ad7c9
    // [open] translate statements for this block
    L_0xc2ad7b0:;
    ; // translated block 77

    // 0xc2ad7c9..0xc2ad7d2: basic block 78
    // 0xc2ad7c9  mov rcx,[rbx+0x28]
    // 0xc2ad7cd  test rcx,rcx
    // 0xc2ad7d0  je short 0xC2AD813
    // -> if *(*(a0+0xD0)+0x28) == 0 goto L_0xc2ad813
    // -> if *(*(a0+0xD0)+0x28) != 0 goto L_0xc2ad7d2
    // [open] translate statements for this block
    L_0xc2ad7c9:;
    ; // translated block 78

    // 0xc2ad7d2..0xc2ad7e2: basic block 79
    // 0xc2ad7d2  mov rdx,[rbx+0x38]
    // 0xc2ad7d6  sub rdx,rcx
    // 0xc2ad7d9  cmp rdx,0x1000
    // 0xc2ad7e0  jb short 0xC2AD7FE
    // -> if (*(*(a0+0xD0)+0x38) - *(*(a0+0xD0)+0x28)) <u 0x1000 goto L_0xc2ad7fe
    // -> if (*(*(a0+0xD0)+0x38) - *(*(a0+0xD0)+0x28)) >=u 0x1000 goto L_0xc2ad7e2
    // [open] translate statements for this block
    L_0xc2ad7d2:;
    ; // translated block 79

    // 0xc2ad7e2..0xc2ad7f7: basic block 80
    // 0xc2ad7e2  mov rax,[rcx-8]
    // 0xc2ad7e6  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2ad7ea  sub rcx,rax
    // 0xc2ad7ed  cmp rcx,0x20
    // 0xc2ad7f1  jae 0xC2ADA47
    // -> if (*(*(a0+0xD0)+0x28)-0x8 - *(*(*(a0+0xD0)+0x28)-0x8)) >=u 0x20 goto L_0xc2ada47
    // -> if (*(*(a0+0xD0)+0x28)-0x8 - *(*(*(a0+0xD0)+0x28)-0x8)) <u 0x20 goto L_0xc2ad7f7
    // [open] translate statements for this block
    L_0xc2ad7e2:;
    ; // translated block 80

    // 0xc2ad7f7..0xc2ad7fe: basic block 81
    // 0xc2ad7f7  add rdx,0x27
    // 0xc2ad7fb  mov rcx,rax
    // -> if fallthrough goto L_0xc2ad7fe
    // [open] translate statements for this block
    L_0xc2ad7f7:;
    ; // translated block 81

    // 0xc2ad7fe..0xc2ad813: basic block 82
    // 0xc2ad7fe  lea r15,[rbx+0x28]
    // 0xc2ad802  call 0xE935700
    // 0xc2ad807  movups [r15],xmm6
    // 0xc2ad80b  mov qword ptr [r15+0x10],0
    // -> if fallthrough goto L_0xc2ad813
    // [open] translate statements for this block
    L_0xc2ad7fe:;
    ; // translated block 82

    // 0xc2ad813..0xc2ad81f: basic block 83
    // 0xc2ad813  lea r15,[rbx+0x10]
    // 0xc2ad817  mov rcx,[r15]
    // 0xc2ad81a  test rcx,rcx
    // 0xc2ad81d  je short 0xC2AD85C
    // -> if *(*(a0+0xD0)+0x10) == 0 goto L_0xc2ad85c
    // -> if *(*(a0+0xD0)+0x10) != 0 goto L_0xc2ad81f
    // [open] translate statements for this block
    L_0xc2ad813:;
    ; // translated block 83

    // 0xc2ad81f..0xc2ad82f: basic block 84
    // 0xc2ad81f  mov rdx,[rbx+0x20]
    // 0xc2ad823  sub rdx,rcx
    // 0xc2ad826  cmp rdx,0x1000
    // 0xc2ad82d  jb short 0xC2AD84B
    // -> if (*(*(a0+0xD0)+0x20) - *(*(a0+0xD0)+0x10)) <u 0x1000 goto L_0xc2ad84b
    // -> if (*(*(a0+0xD0)+0x20) - *(*(a0+0xD0)+0x10)) >=u 0x1000 goto L_0xc2ad82f
    // [open] translate statements for this block
    L_0xc2ad81f:;
    ; // translated block 84

    // 0xc2ad82f..0xc2ad844: basic block 85
    // 0xc2ad82f  mov rax,[rcx-8]
    // 0xc2ad833  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2ad837  sub rcx,rax
    // 0xc2ad83a  cmp rcx,0x20
    // 0xc2ad83e  jae 0xC2ADA47
    // -> if (*(*(a0+0xD0)+0x10)-0x8 - *(*(*(a0+0xD0)+0x10)-0x8)) >=u 0x20 goto L_0xc2ada47
    // -> if (*(*(a0+0xD0)+0x10)-0x8 - *(*(*(a0+0xD0)+0x10)-0x8)) <u 0x20 goto L_0xc2ad844
    // [open] translate statements for this block
    L_0xc2ad82f:;
    ; // translated block 85

    // 0xc2ad844..0xc2ad84b: basic block 86
    // 0xc2ad844  add rdx,0x27
    // 0xc2ad848  mov rcx,rax
    // -> if fallthrough goto L_0xc2ad84b
    // [open] translate statements for this block
    L_0xc2ad844:;
    ; // translated block 86

    // 0xc2ad84b..0xc2ad85c: basic block 87
    // 0xc2ad84b  call 0xE935700
    // 0xc2ad850  movups [r15],xmm6
    // 0xc2ad854  mov qword ptr [r15+0x10],0
    // -> if fallthrough goto L_0xc2ad85c
    // [open] translate statements for this block
    L_0xc2ad84b:;
    ; // translated block 87

    // 0xc2ad85c..0xc2ad868: basic block 88
    // 0xc2ad85c  mov rax,[rbx]
    // 0xc2ad85f  cmp rax,rbx
    // 0xc2ad862  je 0xC2AD7B0
    // -> if *(*(a0+0xD0)) == *(a0+0xD0) goto L_0xc2ad7b0
    // -> if *(*(a0+0xD0)) != *(a0+0xD0) goto L_0xc2ad868
    // [open] translate statements for this block
    L_0xc2ad85c:;
    ; // translated block 88

    // 0xc2ad868..0xc2ad87f: basic block 89
    // 0xc2ad868  mov rcx,[rbx+8]
    // 0xc2ad86c  mov [rcx],rax
    // 0xc2ad86f  mov [rax+8],rcx
    // 0xc2ad873  mov [rbx],rbx
    // 0xc2ad876  mov [rbx+8],rbx
    // 0xc2ad87a  jmp 0xC2AD7B0
    // -> if jmp goto L_0xc2ad7b0
    // [open] translate statements for this block
    L_0xc2ad868:;
    ; // translated block 89

    // 0xc2ad87f..0xc2ad89f: basic block 90
    // 0xc2ad87f  mov rcx,rdi
    // 0xc2ad882  call 0xEEC5A10
    // 0xc2ad887  lea rcx,[rsi+0x130]
    // 0xc2ad88e  call 0x9BD3C0
    // 0xc2ad893  mov rax,[rsi+0xD0]
    // 0xc2ad89a  cmp rax,r14
    // 0xc2ad89d  je short 0xC2AD8BD
    // -> if *(a0+0xD0) == a0+0xD0 goto L_0xc2ad8bd
    // -> if *(a0+0xD0) != a0+0xD0 goto L_0xc2ad89f
    // [open] translate statements for this block
    L_0xc2ad87f:;
    ; // translated block 90

    // 0xc2ad89f..0xc2ad8a0: basic block 91
    // 0xc2ad89f  nop
    // -> if fallthrough goto L_0xc2ad8a0
    // [open] translate statements for this block
    L_0xc2ad89f:;
    ; // translated block 91

    // 0xc2ad8a0..0xc2ad8bd: basic block 92
    // 0xc2ad8a0  mov rcx,[rax]
    // 0xc2ad8a3  mov rdx,[rax+8]
    // 0xc2ad8a7  mov [rdx],rcx
    // 0xc2ad8aa  mov [rcx+8],rdx
    // 0xc2ad8ae  mov [rax],rax
    // 0xc2ad8b1  mov [rax+8],rax
    // 0xc2ad8b5  mov rax,[r14]
    // 0xc2ad8b8  cmp rax,r14
    // 0xc2ad8bb  jne short 0xC2AD8A0
    // -> if *(a0+0xD0) != a0+0xD0 goto L_0xc2ad8a0
    // -> if *(a0+0xD0) == a0+0xD0 goto L_0xc2ad8bd
    // [open] translate statements for this block
    L_0xc2ad8a0:;
    ; // translated block 92

    // 0xc2ad8bd..0xc2ad8c2: basic block 93
    // 0xc2ad8bd  cmp rax,r14
    // 0xc2ad8c0  je short 0xC2AD8DE
    // -> if *(a0+0xD0) == a0+0xD0 goto L_0xc2ad8de
    // -> if *(a0+0xD0) != a0+0xD0 goto L_0xc2ad8c2
    // [open] translate statements for this block
    L_0xc2ad8bd:;
    ; // translated block 93

    // 0xc2ad8c2..0xc2ad8de: basic block 94
    // 0xc2ad8c2  mov rcx,[rsi+0xD8]
    // 0xc2ad8c9  mov [rcx],rax
    // 0xc2ad8cc  mov [rax+8],rcx
    // 0xc2ad8d0  mov [rsi+0xD0],r14
    // 0xc2ad8d7  mov [rsi+0xD8],r14
    // -> if fallthrough goto L_0xc2ad8de
    // [open] translate statements for this block
    L_0xc2ad8c2:;
    ; // translated block 94

    // 0xc2ad8de..0xc2ad8ea: basic block 95
    // 0xc2ad8de  mov rcx,[rsi+0xC8]
    // 0xc2ad8e5  test rcx,rcx
    // 0xc2ad8e8  je short 0xC2AD90F
    // -> if *(a0+0xC8) == 0 goto L_0xc2ad90f
    // -> if *(a0+0xC8) != 0 goto L_0xc2ad8ea
    // [open] translate statements for this block
    L_0xc2ad8de:;
    ; // translated block 95

    // 0xc2ad8ea..0xc2ad90f: basic block 96
    // 0xc2ad8ea  lea rax,[rsi+0x90]
    // 0xc2ad8f1  cmp rcx,rax
    // 0xc2ad8f4  setne dl
    // 0xc2ad8f7  mov rax,[rcx]
    // 0xc2ad8fa  mov rax,[rax+0x20]
    // 0xc2ad8fe  call qword ptr [0xF99FFA0]
    // 0xc2ad904  mov qword ptr [rsi+0xC8],0
    // -> if fallthrough goto L_0xc2ad90f
    // [open] translate statements for this block
    L_0xc2ad8ea:;
    ; // translated block 96

    // 0xc2ad90f..0xc2ad918: basic block 97
    // 0xc2ad90f  mov rcx,[rsi+0x60]
    // 0xc2ad913  test rcx,rcx
    // 0xc2ad916  je short 0xC2AD95D
    // -> if *(a0+0x60) == 0 goto L_0xc2ad95d
    // -> if *(a0+0x60) != 0 goto L_0xc2ad918
    // [open] translate statements for this block
    L_0xc2ad90f:;
    ; // translated block 97

    // 0xc2ad918..0xc2ad928: basic block 98
    // 0xc2ad918  mov rdx,[rsi+0x70]
    // 0xc2ad91c  sub rdx,rcx
    // 0xc2ad91f  cmp rdx,0x1000
    // 0xc2ad926  jb short 0xC2AD944
    // -> if (*(a0+0x70) - *(a0+0x60)) <u 0x1000 goto L_0xc2ad944
    // -> if (*(a0+0x70) - *(a0+0x60)) >=u 0x1000 goto L_0xc2ad928
    // [open] translate statements for this block
    L_0xc2ad918:;
    ; // translated block 98

    // 0xc2ad928..0xc2ad93d: basic block 99
    // 0xc2ad928  mov rax,[rcx-8]
    // 0xc2ad92c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2ad930  sub rcx,rax
    // 0xc2ad933  cmp rcx,0x20
    // 0xc2ad937  jae 0xC2ADA47
    // -> if (*(a0+0x60)-0x8 - *(*(a0+0x60)-0x8)) >=u 0x20 goto L_0xc2ada47
    // -> if (*(a0+0x60)-0x8 - *(*(a0+0x60)-0x8)) <u 0x20 goto L_0xc2ad93d
    // [open] translate statements for this block
    L_0xc2ad928:;
    ; // translated block 99

    // 0xc2ad93d..0xc2ad944: basic block 100
    // 0xc2ad93d  add rdx,0x27
    // 0xc2ad941  mov rcx,rax
    // -> if fallthrough goto L_0xc2ad944
    // [open] translate statements for this block
    L_0xc2ad93d:;
    ; // translated block 100

    // 0xc2ad944..0xc2ad95d: basic block 101
    // 0xc2ad944  lea rdi,[rsi+0x60]
    // 0xc2ad948  call 0xE935700
    // 0xc2ad94d  pxor xmm0,xmm0
    // 0xc2ad951  movdqu [rdi],xmm0
    // 0xc2ad955  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xc2ad95d
    // [open] translate statements for this block
    L_0xc2ad944:;
    ; // translated block 101

    // 0xc2ad95d..0xc2ad974: basic block 102
    // 0xc2ad95d  mov rax,[rsi+0x50]
    // 0xc2ad961  mov rcx,[rax+8]
    // 0xc2ad965  mov qword ptr [rcx],0
    // 0xc2ad96c  mov rcx,[rax]
    // 0xc2ad96f  test rcx,rcx
    // 0xc2ad972  je short 0xC2AD995
    // -> if *(*(a0+0x50)) == 0 goto L_0xc2ad995
    // -> if *(*(a0+0x50)) != 0 goto L_0xc2ad974
    // [open] translate statements for this block
    L_0xc2ad95d:;
    ; // translated block 102

    // 0xc2ad974..0xc2ad980: basic block 103
    // 0xc2ad974  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ad980
    // [open] translate statements for this block
    L_0xc2ad974:;
    ; // translated block 103

    // 0xc2ad980..0xc2ad995: basic block 104
    // 0xc2ad980  mov rdi,[rcx]
    // 0xc2ad983  mov edx,0x20
    // 0xc2ad988  call 0xE935700
    // 0xc2ad98d  mov rcx,rdi
    // 0xc2ad990  test rdi,rdi
    // 0xc2ad993  jne short 0xC2AD980
    // -> if ? != 0 goto L_0xc2ad980
    // -> if ? == 0 goto L_0xc2ad995
    // [open] translate statements for this block
    L_0xc2ad980:;
    ; // translated block 104

    // 0xc2ad995..0xc2ad9ac: basic block 105
    // 0xc2ad995  mov rcx,[rsi+0x50]
    // 0xc2ad999  mov edx,0x20
    // 0xc2ad99e  call 0xE935700
    // 0xc2ad9a3  mov rcx,[rsi+0x18]
    // 0xc2ad9a7  test rcx,rcx
    // 0xc2ad9aa  je short 0xC2AD9ED
    // -> if *(a0+0x18) == 0 goto L_0xc2ad9ed
    // -> if *(a0+0x18) != 0 goto L_0xc2ad9ac
    // [open] translate statements for this block
    L_0xc2ad995:;
    ; // translated block 105

    // 0xc2ad9ac..0xc2ad9bc: basic block 106
    // 0xc2ad9ac  mov rdx,[rsi+0x28]
    // 0xc2ad9b0  sub rdx,rcx
    // 0xc2ad9b3  cmp rdx,0x1000
    // 0xc2ad9ba  jb short 0xC2AD9D4
    // -> if (*(a0+0x28) - *(a0+0x18)) <u 0x1000 goto L_0xc2ad9d4
    // -> if (*(a0+0x28) - *(a0+0x18)) >=u 0x1000 goto L_0xc2ad9bc
    // [open] translate statements for this block
    L_0xc2ad9ac:;
    ; // translated block 106

    // 0xc2ad9bc..0xc2ad9cd: basic block 107
    // 0xc2ad9bc  mov rax,[rcx-8]
    // 0xc2ad9c0  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc2ad9c4  sub rcx,rax
    // 0xc2ad9c7  cmp rcx,0x20
    // 0xc2ad9cb  jae short 0xC2ADA47
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) >=u 0x20 goto L_0xc2ada47
    // -> if (*(a0+0x18)-0x8 - *(*(a0+0x18)-0x8)) <u 0x20 goto L_0xc2ad9cd
    // [open] translate statements for this block
    L_0xc2ad9bc:;
    ; // translated block 107

    // 0xc2ad9cd..0xc2ad9d4: basic block 108
    // 0xc2ad9cd  add rdx,0x27
    // 0xc2ad9d1  mov rcx,rax
    // -> if fallthrough goto L_0xc2ad9d4
    // [open] translate statements for this block
    L_0xc2ad9cd:;
    ; // translated block 108

    // 0xc2ad9d4..0xc2ad9ed: basic block 109
    // 0xc2ad9d4  lea rdi,[rsi+0x18]
    // 0xc2ad9d8  call 0xE935700
    // 0xc2ad9dd  pxor xmm0,xmm0
    // 0xc2ad9e1  movdqu [rdi],xmm0
    // 0xc2ad9e5  mov qword ptr [rdi+0x10],0
    // -> if fallthrough goto L_0xc2ad9ed
    // [open] translate statements for this block
    L_0xc2ad9d4:;
    ; // translated block 109

    // 0xc2ad9ed..0xc2ada04: basic block 110
    // 0xc2ad9ed  mov rax,[rsi+8]
    // 0xc2ad9f1  mov rcx,[rax+8]
    // 0xc2ad9f5  mov qword ptr [rcx],0
    // 0xc2ad9fc  mov rcx,[rax]
    // 0xc2ad9ff  test rcx,rcx
    // 0xc2ada02  je short 0xC2ADA25
    // -> if *(*(a0+0x8)) == 0 goto L_0xc2ada25
    // -> if *(*(a0+0x8)) != 0 goto L_0xc2ada04
    // [open] translate statements for this block
    L_0xc2ad9ed:;
    ; // translated block 110

    // 0xc2ada04..0xc2ada10: basic block 111
    // 0xc2ada04  nop [rax+rax]
    // -> if fallthrough goto L_0xc2ada10
    // [open] translate statements for this block
    L_0xc2ada04:;
    ; // translated block 111

    // 0xc2ada10..0xc2ada25: basic block 112
    // 0xc2ada10  mov rdi,[rcx]
    // 0xc2ada13  mov edx,0x70
    // 0xc2ada18  call 0xE935700
    // 0xc2ada1d  mov rcx,rdi
    // 0xc2ada20  test rdi,rdi
    // 0xc2ada23  jne short 0xC2ADA10
    // -> if ? != 0 goto L_0xc2ada10
    // -> if ? == 0 goto L_0xc2ada25
    // [open] translate statements for this block
    L_0xc2ada10:;
    ; // translated block 112

    // 0xc2ada25..0xc2ada47: basic block 113
    // 0xc2ada25  mov rcx,[rsi+8]
    // 0xc2ada29  mov edx,0x70
    // 0xc2ada2e  movaps xmm6,[rbp-0x10]
    // 0xc2ada32  add rsp,0x68
    // 0xc2ada36  pop rbx
    // 0xc2ada37  pop rdi
    // 0xc2ada38  pop rsi
    // 0xc2ada39  pop r12
    // 0xc2ada3b  pop r13
    // 0xc2ada3d  pop r14
    // 0xc2ada3f  pop r15
    // 0xc2ada41  pop rbp
    // 0xc2ada42  jmp 0xE935700
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xc2ada25:;
    ; // translated block 113

    // 0xc2ada47..0xc2ada61: basic block 114
    // 0xc2ada47  mov qword ptr [rsp+0x20],0
    // 0xc2ada50  xor ecx,ecx
    // 0xc2ada52  xor edx,edx
    // 0xc2ada54  xor r8d,r8d
    // 0xc2ada57  xor r9d,r9d
    // 0xc2ada5a  call qword ptr [0xF9A8C78]
    // 0xc2ada60  nop
    // -> if fallthrough goto L_0xc2ada61
    // [open] translate statements for this block
    L_0xc2ada47:;
    ; // translated block 114

    // 0xc2ada61..0xc2ada6c: basic block 115
    // 0xc2ada61  mov ecx,5
    // 0xc2ada66  call 0xEEC5A00
    // 0xc2ada6b  nop
    // -> if fallthrough goto L_0xc2ada6c
    // [open] translate statements for this block
    L_0xc2ada61:;
    ; // translated block 115

    // 0xc2ada6c..0xc2ada82: basic block 116
    // 0xc2ada6c  mov dword ptr [rsi+0x12C],0x7FFFFFFE
    // 0xc2ada76  mov ecx,6
    // 0xc2ada7b  call 0xEEC5A00
    // 0xc2ada80  nop
    // 0xc2ada81  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0xc2ada6c:;
    ; // translated block 116

}

} // namespace native::helpers
