// LIFT 0x6693320 size 0x4ff 1.26.62.01 sub_6693320
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6693320.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_6693320, "sub_6693320", 0x6693320, sub_6693320, nullptr);

// Verbatim call instructions from the disassembly of [0x6693320, 0x669381f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x66933e7  call qword ptr [0xF99FFA0]
0x6693409  call qword ptr [0xF99FFA0]
0x669351e  call qword ptr [0xF99FFA0]
0x669353b  call qword ptr [0xF99FFA0]
0x6693577  call qword ptr [0xF99FFA0]
0x6693590  call qword ptr [0xF99FFA0]
0x66935ed  call qword ptr [0xF99FFA0]
0x669364a  call 0x67CE200
0x6693677  call qword ptr [0xF99FFA0]
0x669368d  call qword ptr [0xF99FFA0]
0x66936ab  call qword ptr [0xF99FFA0]
0x66936c1  call qword ptr [0xF99FFA0]
0x66936df  call qword ptr [0xF99FFA0]
0x66936f5  call qword ptr [0xF99FFA0]
0x6693721  call 0xE938CB0
0x6693746  call 0xE935740
0x6693752  call 0xE938D70
0x669377e  call 0xE938CB0
0x66937a3  call 0xE935740
0x66937af  call 0xE938D70
0x66937d8  call 0xE938CB0
0x66937fa  call 0xE935740
0x6693806  call 0xE938D70
0x6693819  call 0x1166E0
#endif

// Ranges: every instruction of [0x6693320, 0x669381f) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_6693320(void* self) {
    // 0x6693320..0x669334b: basic block 0
    // 0x6693320  push rbp
    // 0x6693321  push r15
    // 0x6693323  push r14
    // 0x6693325  push r12
    // 0x6693327  push rsi
    // 0x6693328  push rdi
    // 0x6693329  push rbx
    // 0x669332a  sub rsp,0x60
    // 0x669332e  lea rbp,[rsp+0x60]
    // 0x6693333  mov qword ptr [rbp-8],0xFFFFFFFFFFFFFFFE
    // 0x669333b  mov rsi,[r8+0x1B0]
    // 0x6693342  test rsi,rsi
    // 0x6693345  je 0x66936FC
    // -> if *(a2+0x1B0) == 0 goto L_0x66936fc
    // -> if *(a2+0x1B0) != 0 goto L_0x669334b
    // [open] translate statements for this block
    L_0x6693320:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x669334b..0x6693372: basic block 1
    // 0x669334b  mov eax,[0x129C13BC]
    // 0x6693351  mov r10d,[0x128767C8]
    // 0x6693358  mov r11,gs:[0x58]
    // 0x6693361  mov r10,[r11+r10*8]
    // 0x6693365  cmp eax,[r10+4]
    // 0x669336c  jg 0x669370B
    // -> if *u32(&data_129c13bc) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x669370b
    // -> if *u32(&data_129c13bc) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6693372
    // [open] translate statements for this block
    L_0x669334b:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x6693372..0x6693383: basic block 2
    // 0x6693372  lock inc word ptr [rsi+0x10]
    // 0x6693377  movzx eax,byte ptr [rsi+0x12]
    // 0x669337b  test al,1
    // 0x669337d  je 0x66936FC
    // -> if (u8(*u8(*(a2+0x1B0)+0x12)) & 0x1) == 0 goto L_0x66936fc
    // -> if (u8(*u8(*(a2+0x1B0)+0x12)) & 0x1) != 0 goto L_0x6693383
    // [open] translate statements for this block
    L_0x6693372:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x6693383..0x669338f: basic block 3
    // 0x6693383  mov rax,[r8+0x1B0]
    // 0x669338a  test rax,rax
    // 0x669338d  je short 0x6693393
    // -> if *(a2+0x1B0) == 0 goto L_0x6693393
    // -> if *(a2+0x1B0) != 0 goto L_0x669338f
    // [open] translate statements for this block
    L_0x6693383:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x669338f..0x6693393: basic block 4
    // 0x669338f  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0x6693393
    // [open] translate statements for this block
    L_0x669338f:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x6693393..0x669339f: basic block 5
    // 0x6693393  mov rax,[r8+0x1B8]
    // 0x669339a  test rax,rax
    // 0x669339d  je short 0x66933AC
    // -> if *(a2+0x1B8) == 0 goto L_0x66933ac
    // -> if *(a2+0x1B8) != 0 goto L_0x669339f
    // [open] translate statements for this block
    L_0x6693393:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x669339f..0x66933ac: basic block 6
    // 0x669339f  lock inc dword ptr [rax+8]
    // 0x66933a3  mov rsi,[r8+0x1B8]
    // 0x66933aa  jmp short 0x66933AE
    // -> if jmp goto L_0x66933ae
    // [open] translate statements for this block
    L_0x669339f:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x66933ac..0x66933ae: basic block 7
    // 0x66933ac  xor esi,esi
    // -> if fallthrough goto L_0x66933ae
    // [open] translate statements for this block
    L_0x66933ac:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x66933ae..0x66933ba: basic block 8
    // 0x66933ae  mov rax,[r8+0x1B0]
    // 0x66933b5  test rax,rax
    // 0x66933b8  je short 0x66933C5
    // -> if *(a2+0x1B0) == 0 goto L_0x66933c5
    // -> if *(a2+0x1B0) != 0 goto L_0x66933ba
    // [open] translate statements for this block
    L_0x66933ae:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x66933ba..0x66933c3: basic block 9
    // 0x66933ba  mov rbx,[rax+0x18]
    // 0x66933be  test rsi,rsi
    // 0x66933c1  jne short 0x66933CC
    // -> if ? != 0 goto L_0x66933cc
    // -> if ? == 0 goto L_0x66933c3
    // [open] translate statements for this block
    L_0x66933ba:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x66933c3..0x66933c5: basic block 10
    // 0x66933c3  jmp short 0x669341B
    // -> if jmp goto L_0x669341b
    // [open] translate statements for this block
    L_0x66933c3:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x66933c5..0x66933cc: basic block 11
    // 0x66933c5  xor ebx,ebx
    // 0x66933c7  test rsi,rsi
    // 0x66933ca  je short 0x669341B
    // -> if ? == 0 goto L_0x669341b
    // -> if ? != 0 goto L_0x66933cc
    // [open] translate statements for this block
    L_0x66933c5:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x66933cc..0x66933d2: basic block 12
    // 0x66933cc  lock dec dword ptr [rsi+8]
    // 0x66933d0  jne short 0x669341B
    // -> if (Dec ?, ?) != 0 goto L_0x669341b
    // -> if (Dec ?, ?) == 0 goto L_0x66933d2
    // [open] translate statements for this block
    L_0x66933cc:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x66933d2..0x66933ff: basic block 13
    // 0x66933d2  mov rax,[rsi]
    // 0x66933d5  mov rax,[rax]
    // 0x66933d8  mov rdi,rcx
    // 0x66933db  mov rcx,rsi
    // 0x66933de  mov r15d,r9d
    // 0x66933e1  mov r12,rdx
    // 0x66933e4  mov r14,r8
    // 0x66933e7  call qword ptr [0xF99FFA0]
    // 0x66933ed  mov r8,r14
    // 0x66933f0  mov rdx,r12
    // 0x66933f3  mov r9d,r15d
    // 0x66933f6  mov rcx,rdi
    // 0x66933f9  lock dec dword ptr [rsi+0xC]
    // 0x66933fd  jne short 0x669341B
    // -> if (Dec ?, ?) != 0 goto L_0x669341b
    // -> if (Dec ?, ?) == 0 goto L_0x66933ff
    // [open] translate statements for this block
    L_0x66933d2:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x66933ff..0x669341b: basic block 14
    // 0x66933ff  mov rax,[rsi]
    // 0x6693402  mov rax,[rax+8]
    // 0x6693406  mov rcx,rsi
    // 0x6693409  call qword ptr [0xF99FFA0]
    // 0x669340f  mov r8,r14
    // 0x6693412  mov rdx,r12
    // 0x6693415  mov r9d,r15d
    // 0x6693418  mov rcx,rdi
    // -> if fallthrough goto L_0x669341b
    // [open] translate statements for this block
    L_0x66933ff:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x669341b..0x6693424: basic block 15
    // 0x669341b  test rbx,rbx
    // 0x669341e  je 0x66936FC
    // -> if ? == 0 goto L_0x66936fc
    // -> if ? != 0 goto L_0x6693424
    // [open] translate statements for this block
    L_0x669341b:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x6693424..0x669342c: basic block 16
    // 0x6693424  mov rsi,[r8]
    // 0x6693427  test rsi,rsi
    // 0x669342a  je short 0x6693486
    // -> if *(a2) == 0 goto L_0x6693486
    // -> if *(a2) != 0 goto L_0x669342c
    // [open] translate statements for this block
    L_0x6693424:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x669342c..0x6693453: basic block 17
    // 0x669342c  mov eax,[0x129C13BC]
    // 0x6693432  mov r10d,[0x128767C8]
    // 0x6693439  mov r11,gs:[0x58]
    // 0x6693442  mov r10,[r11+r10*8]
    // 0x6693446  cmp eax,[r10+4]
    // 0x669344d  jg 0x6693768
    // -> if *u32(&data_129c13bc) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6693768
    // -> if *u32(&data_129c13bc) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x6693453
    // [open] translate statements for this block
    L_0x669342c:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x6693453..0x6693460: basic block 18
    // 0x6693453  lock inc word ptr [rsi+0x10]
    // 0x6693458  movzx eax,byte ptr [rsi+0x12]
    // 0x669345c  test al,1
    // 0x669345e  je short 0x6693486
    // -> if (u8(*u8(*(a2)+0x12)) & 0x1) == 0 goto L_0x6693486
    // -> if (u8(*u8(*(a2)+0x12)) & 0x1) != 0 goto L_0x6693460
    // [open] translate statements for this block
    L_0x6693453:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x6693460..0x6693468: basic block 19
    // 0x6693460  mov rax,[r8]
    // 0x6693463  test rax,rax
    // 0x6693466  je short 0x669346C
    // -> if *(a2) == 0 goto L_0x669346c
    // -> if *(a2) != 0 goto L_0x6693468
    // [open] translate statements for this block
    L_0x6693460:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x6693468..0x669346c: basic block 20
    // 0x6693468  movzx eax,word ptr [rax+0x10]
    // -> if fallthrough goto L_0x669346c
    // [open] translate statements for this block
    L_0x6693468:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x669346c..0x6693479: basic block 21
    // 0x669346c  mov rax,[r8+8]
    // 0x6693470  test rax,rax
    // 0x6693473  je 0x6693549
    // -> if *(a2+0x8) == 0 goto L_0x6693549
    // -> if *(a2+0x8) != 0 goto L_0x6693479
    // [open] translate statements for this block
    L_0x669346c:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x6693479..0x6693486: basic block 22
    // 0x6693479  lock inc dword ptr [rax+8]
    // 0x669347d  mov rsi,[r8+8]
    // 0x6693481  jmp 0x669354B
    // -> if jmp goto L_0x669354b
    // [open] translate statements for this block
    L_0x6693479:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x6693486..0x669349c: basic block 23
    // 0x6693486  xor edi,edi
    // 0x6693488  cmp byte ptr [rbx+0x28],2
    // 0x669348c  cmove rdi,rbx
    // 0x6693490  mov rsi,[rbx]
    // 0x6693493  test rsi,rsi
    // 0x6693496  je 0x66936FC
    // -> if ? == 0 goto L_0x66936fc
    // -> if ? != 0 goto L_0x669349c
    // [open] translate statements for this block
    L_0x6693486:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x669349c..0x66934c3: basic block 24
    // 0x669349c  mov eax,[0x129441AC]
    // 0x66934a2  mov r8d,[0x128767C8]
    // 0x66934a9  mov r10,gs:[0x58]
    // 0x66934b2  mov r8,[r10+r8*8]
    // 0x66934b6  cmp eax,[r8+4]
    // 0x66934bd  jg 0x66937C5
    // -> if *u32(&data_129441ac) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66937c5
    // -> if *u32(&data_129441ac) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x66934c3
    // [open] translate statements for this block
    L_0x669349c:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x66934c3..0x66934cd: basic block 25
    // 0x66934c3  cmp byte ptr [rsi+0x10],1
    // 0x66934c7  jne 0x66936FC
    // -> if ? != 0x1 goto L_0x66936fc
    // -> if ? == 0x1 goto L_0x66934cd
    // [open] translate statements for this block
    L_0x66934c3:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x66934cd..0x66934e8: basic block 26
    // 0x66934cd  mov rsi,[rdx+0x38]
    // 0x66934d1  xorps xmm0,xmm0
    // 0x66934d4  movaps [rbp-0x30],xmm0
    // 0x66934d8  mov rax,[rdi+8]
    // 0x66934dc  mov r14,rcx
    // 0x66934df  test rax,rax
    // 0x66934e2  je 0x669361F
    // -> if ? == 0 goto L_0x669361f
    // -> if ? != 0 goto L_0x66934e8
    // [open] translate statements for this block
    L_0x66934cd:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x66934e8..0x6693508: basic block 27
    // 0x66934e8  lock inc dword ptr [rax+8]
    // 0x66934ec  mov rax,[rdi+8]
    // 0x66934f0  mov rdi,[rbp-0x28]
    // 0x66934f4  mov rcx,[rbx]
    // 0x66934f7  mov [rbp-0x30],rcx
    // 0x66934fb  mov [rbp-0x28],rax
    // 0x66934ff  test rdi,rdi
    // 0x6693502  je 0x669362E
    // -> if ? == 0 goto L_0x669362e
    // -> if ? != 0 goto L_0x6693508
    // [open] translate statements for this block
    L_0x66934e8:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x6693508..0x6693512: basic block 28
    // 0x6693508  lock dec dword ptr [rdi+8]
    // 0x669350c  jne 0x669362E
    // -> if (Dec ?, ?) != 0 goto L_0x669362e
    // -> if (Dec ?, ?) == 0 goto L_0x6693512
    // [open] translate statements for this block
    L_0x6693508:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x6693512..0x6693531: basic block 29
    // 0x6693512  mov rax,[rdi]
    // 0x6693515  mov rax,[rax]
    // 0x6693518  mov rcx,rdi
    // 0x669351b  mov ebx,r9d
    // 0x669351e  call qword ptr [0xF99FFA0]
    // 0x6693524  mov r9d,ebx
    // 0x6693527  lock dec dword ptr [rdi+0xC]
    // 0x669352b  jne 0x669362E
    // -> if (Dec ?, ?) != 0 goto L_0x669362e
    // -> if (Dec ?, ?) == 0 goto L_0x6693531
    // [open] translate statements for this block
    L_0x6693512:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x6693531..0x6693549: basic block 30
    // 0x6693531  mov rax,[rdi]
    // 0x6693534  mov rax,[rax+8]
    // 0x6693538  mov rcx,rdi
    // 0x669353b  call qword ptr [0xF99FFA0]
    // 0x6693541  mov r9d,ebx
    // 0x6693544  jmp 0x669362E
    // -> if jmp goto L_0x669362e
    // [open] translate statements for this block
    L_0x6693531:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x6693549..0x669354b: basic block 31
    // 0x6693549  xor esi,esi
    // -> if fallthrough goto L_0x669354b
    // [open] translate statements for this block
    L_0x6693549:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x669354b..0x6693553: basic block 32
    // 0x669354b  mov rax,[r8]
    // 0x669354e  test rax,rax
    // 0x6693551  je short 0x669355E
    // -> if *(a2) == 0 goto L_0x669355e
    // -> if *(a2) != 0 goto L_0x6693553
    // [open] translate statements for this block
    L_0x669354b:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x6693553..0x669355c: basic block 33
    // 0x6693553  mov rdi,[rax+0x18]
    // 0x6693557  test rsi,rsi
    // 0x669355a  jne short 0x6693565
    // -> if ? != 0 goto L_0x6693565
    // -> if ? == 0 goto L_0x669355c
    // [open] translate statements for this block
    L_0x6693553:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x669355c..0x669355e: basic block 34
    // 0x669355c  jmp short 0x6693599
    // -> if jmp goto L_0x6693599
    // [open] translate statements for this block
    L_0x669355c:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x669355e..0x6693565: basic block 35
    // 0x669355e  xor edi,edi
    // 0x6693560  test rsi,rsi
    // 0x6693563  je short 0x6693599
    // -> if ? == 0 goto L_0x6693599
    // -> if ? != 0 goto L_0x6693565
    // [open] translate statements for this block
    L_0x669355e:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x6693565..0x669356b: basic block 36
    // 0x6693565  lock dec dword ptr [rsi+8]
    // 0x6693569  jne short 0x6693599
    // -> if (Dec ?, ?) != 0 goto L_0x6693599
    // -> if (Dec ?, ?) == 0 goto L_0x669356b
    // [open] translate statements for this block
    L_0x6693565:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x669356b..0x6693586: basic block 37
    // 0x669356b  mov rax,[rsi]
    // 0x669356e  mov rax,[rax]
    // 0x6693571  mov r14,rcx
    // 0x6693574  mov rcx,rsi
    // 0x6693577  call qword ptr [0xF99FFA0]
    // 0x669357d  mov rcx,r14
    // 0x6693580  lock dec dword ptr [rsi+0xC]
    // 0x6693584  jne short 0x6693599
    // -> if (Dec ?, ?) != 0 goto L_0x6693599
    // -> if (Dec ?, ?) == 0 goto L_0x6693586
    // [open] translate statements for this block
    L_0x669356b:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x6693586..0x6693599: basic block 38
    // 0x6693586  mov rax,[rsi]
    // 0x6693589  mov rax,[rax+8]
    // 0x669358d  mov rcx,rsi
    // 0x6693590  call qword ptr [0xF99FFA0]
    // 0x6693596  mov rcx,r14
    // -> if fallthrough goto L_0x6693599
    // [open] translate statements for this block
    L_0x6693586:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x6693599..0x66935a2: basic block 39
    // 0x6693599  test rdi,rdi
    // 0x669359c  je 0x66936FC
    // -> if ? == 0 goto L_0x66936fc
    // -> if ? != 0 goto L_0x66935a2
    // [open] translate statements for this block
    L_0x6693599:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x66935a2..0x66935c7: basic block 40
    // 0x66935a2  movsx rax,byte ptr [rbx+0x28]
    // 0x66935a7  movsx rdx,byte ptr [rdi+0x28]
    // 0x66935ac  lea rax,[rax+rax*4]
    // 0x66935b0  add rax,rdx
    // 0x66935b3  add rax,6
    // 0x66935b7  lea rdx,[0xF2BF6E0]
    // 0x66935be  movsxd rax,[rdx+rax*4]
    // 0x66935c2  add rax,rdx
    // 0x66935c5  jmp rax
    // -> if switch@66935c5 index in [6, 7, 8, 9, 11, 12, 13, 14, 16, 17, 18, 19, 21, 22, 23, 24] goto L_0x66935c7
    // -> if switch@66935c5 index in [0, 1, 2, 3, 4, 5, 10, 15, 20] goto L_0x6693819
    // [open] translate statements for this block
    L_0x66935a2:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x66935c7..0x66935da: basic block 41
    // 0x66935c7  xorps xmm0,xmm0
    // 0x66935ca  mov rsi,[rcx+8]
    // 0x66935ce  movups [rcx],xmm0
    // 0x66935d1  test rsi,rsi
    // 0x66935d4  je 0x66936FC
    // -> if *(a0+0x8) == 0 goto L_0x66936fc
    // -> if *(a0+0x8) != 0 goto L_0x66935da
    // [open] translate statements for this block
    L_0x66935c7:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x66935da..0x66935e4: basic block 42
    // 0x66935da  lock dec dword ptr [rsi+8]
    // 0x66935de  jne 0x66936FC
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) != 0 goto L_0x66936fc
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) == 0 goto L_0x66935e4
    // [open] translate statements for this block
    L_0x66935da:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0x66935e4..0x66935fd: basic block 43
    // 0x66935e4  mov rax,[rsi]
    // 0x66935e7  mov rax,[rax]
    // 0x66935ea  mov rcx,rsi
    // 0x66935ed  call qword ptr [0xF99FFA0]
    // 0x66935f3  lock dec dword ptr [rsi+0xC]
    // 0x66935f7  jne 0x66936FC
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) != 0 goto L_0x66936fc
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) == 0 goto L_0x66935fd
    // [open] translate statements for this block
    L_0x66935e4:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0x66935fd..0x669361f: basic block 44
    // 0x66935fd  mov rax,[rsi]
    // 0x6693600  mov rax,[rax+8]
    // 0x6693604  mov rdx,[0xF99FFA0]
    // 0x669360b  mov rcx,rsi
    // 0x669360e  add rsp,0x60
    // 0x6693612  pop rbx
    // 0x6693613  pop rdi
    // 0x6693614  pop rsi
    // 0x6693615  pop r12
    // 0x6693617  pop r14
    // 0x6693619  pop r15
    // 0x669361b  pop rbp
    // 0x669361c  jmp rdx
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66935fd:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0x669361f..0x669362e: basic block 45
    // 0x669361f  mov rax,[rbx]
    // 0x6693622  mov [rbp-0x30],rax
    // 0x6693626  mov qword ptr [rbp-0x28],0
    // -> if fallthrough goto L_0x669362e
    // [open] translate statements for this block
    L_0x669361f:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0x669362e..0x6693668: basic block 46
    // 0x669362e  mov [rbp-0x20],r9d
    // 0x6693632  mov dword ptr [rbp-0x1C],0
    // 0x6693639  mov word ptr [rbp-0x18],1
    // 0x669363f  lea rdx,[rbp-0x40]
    // 0x6693643  lea r8,[rbp-0x30]
    // 0x6693647  mov rcx,rsi
    // 0x669364a  call 0x67CE200
    // 0x669364f  nop
    // 0x6693650  movaps xmm0,[rbp-0x40]
    // 0x6693654  xorps xmm1,xmm1
    // 0x6693657  movaps [rbp-0x40],xmm1
    // 0x669365b  mov rsi,[r14+8]
    // 0x669365f  movups [r14],xmm0
    // 0x6693663  test rsi,rsi
    // 0x6693666  je short 0x6693693
    // -> if *(a0+0x8) == 0 goto L_0x6693693
    // -> if *(a0+0x8) != 0 goto L_0x6693668
    // [open] translate statements for this block
    L_0x669362e:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0x6693668..0x669366e: basic block 47
    // 0x6693668  lock dec dword ptr [rsi+8]
    // 0x669366c  jne short 0x6693693
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) != 0 goto L_0x6693693
    // -> if (Dec *u32(*(a0+0x8)+0x8), ?) == 0 goto L_0x669366e
    // [open] translate statements for this block
    L_0x6693668:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0x669366e..0x6693683: basic block 48
    // 0x669366e  mov rax,[rsi]
    // 0x6693671  mov rax,[rax]
    // 0x6693674  mov rcx,rsi
    // 0x6693677  call qword ptr [0xF99FFA0]
    // 0x669367d  lock dec dword ptr [rsi+0xC]
    // 0x6693681  jne short 0x6693693
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) != 0 goto L_0x6693693
    // -> if (Dec *u32(*(a0+0x8)+0xC), ?) == 0 goto L_0x6693683
    // [open] translate statements for this block
    L_0x669366e:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0x6693683..0x6693693: basic block 49
    // 0x6693683  mov rax,[rsi]
    // 0x6693686  mov rax,[rax+8]
    // 0x669368a  mov rcx,rsi
    // 0x669368d  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x6693693
    // [open] translate statements for this block
    L_0x6693683:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0x6693693..0x669369c: basic block 50
    // 0x6693693  mov rsi,[rbp-0x38]
    // 0x6693697  test rsi,rsi
    // 0x669369a  je short 0x66936C7
    // -> if ? == 0 goto L_0x66936c7
    // -> if ? != 0 goto L_0x669369c
    // [open] translate statements for this block
    L_0x6693693:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0x669369c..0x66936a2: basic block 51
    // 0x669369c  lock dec dword ptr [rsi+8]
    // 0x66936a0  jne short 0x66936C7
    // -> if (Dec ?, ?) != 0 goto L_0x66936c7
    // -> if (Dec ?, ?) == 0 goto L_0x66936a2
    // [open] translate statements for this block
    L_0x669369c:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0x66936a2..0x66936b7: basic block 52
    // 0x66936a2  mov rax,[rsi]
    // 0x66936a5  mov rax,[rax]
    // 0x66936a8  mov rcx,rsi
    // 0x66936ab  call qword ptr [0xF99FFA0]
    // 0x66936b1  lock dec dword ptr [rsi+0xC]
    // 0x66936b5  jne short 0x66936C7
    // -> if (Dec ?, ?) != 0 goto L_0x66936c7
    // -> if (Dec ?, ?) == 0 goto L_0x66936b7
    // [open] translate statements for this block
    L_0x66936a2:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0x66936b7..0x66936c7: basic block 53
    // 0x66936b7  mov rax,[rsi]
    // 0x66936ba  mov rax,[rax+8]
    // 0x66936be  mov rcx,rsi
    // 0x66936c1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x66936c7
    // [open] translate statements for this block
    L_0x66936b7:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0x66936c7..0x66936d0: basic block 54
    // 0x66936c7  mov rsi,[rbp-0x28]
    // 0x66936cb  test rsi,rsi
    // 0x66936ce  je short 0x66936FC
    // -> if ? == 0 goto L_0x66936fc
    // -> if ? != 0 goto L_0x66936d0
    // [open] translate statements for this block
    L_0x66936c7:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0x66936d0..0x66936d6: basic block 55
    // 0x66936d0  lock dec dword ptr [rsi+8]
    // 0x66936d4  jne short 0x66936FC
    // -> if (Dec ?, ?) != 0 goto L_0x66936fc
    // -> if (Dec ?, ?) == 0 goto L_0x66936d6
    // [open] translate statements for this block
    L_0x66936d0:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0x66936d6..0x66936eb: basic block 56
    // 0x66936d6  mov rax,[rsi]
    // 0x66936d9  mov rax,[rax]
    // 0x66936dc  mov rcx,rsi
    // 0x66936df  call qword ptr [0xF99FFA0]
    // 0x66936e5  lock dec dword ptr [rsi+0xC]
    // 0x66936e9  jne short 0x66936FC
    // -> if (Dec ?, ?) != 0 goto L_0x66936fc
    // -> if (Dec ?, ?) == 0 goto L_0x66936eb
    // [open] translate statements for this block
    L_0x66936d6:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0x66936eb..0x66936fc: basic block 57
    // 0x66936eb  mov rax,[rsi]
    // 0x66936ee  mov rax,[rax+8]
    // 0x66936f2  mov rcx,rsi
    // 0x66936f5  call qword ptr [0xF99FFA0]
    // 0x66936fb  nop
    // -> if fallthrough goto L_0x66936fc
    // [open] translate statements for this block
    L_0x66936eb:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0x66936fc..0x669370b: basic block 58
    // 0x66936fc  add rsp,0x60
    // 0x6693700  pop rbx
    // 0x6693701  pop rdi
    // 0x6693702  pop rsi
    // 0x6693703  pop r12
    // 0x6693705  pop r14
    // 0x6693707  pop r15
    // 0x6693709  pop rbp
    // 0x669370a  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x66936fc:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0x669370b..0x669373f: basic block 59
    // 0x669370b  lea rax,[0x129C13BC]
    // 0x6693712  mov rdi,rcx
    // 0x6693715  mov rcx,rax
    // 0x6693718  mov ebx,r9d
    // 0x669371b  mov r14,rdx
    // 0x669371e  mov r15,r8
    // 0x6693721  call 0xE938CB0
    // 0x6693726  mov r8,r15
    // 0x6693729  mov rdx,r14
    // 0x669372c  mov r9d,ebx
    // 0x669372f  mov rcx,rdi
    // 0x6693732  cmp dword ptr [0x129C13BC],0xFFFFFFFF
    // 0x6693739  jne 0x6693372
    // -> if *u32(&data_129c13bc) != -0x1 goto L_0x6693372
    // -> if *u32(&data_129c13bc) == -0x1 goto L_0x669373f
    // [open] translate statements for this block
    L_0x669370b:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0x669373f..0x6693768: basic block 60
    // 0x669373f  lea rcx,[0x4E04790]
    // 0x6693746  call 0xE935740
    // 0x669374b  lea rcx,[0x129C13BC]
    // 0x6693752  call 0xE938D70
    // 0x6693757  mov r8,r15
    // 0x669375a  mov rdx,r14
    // 0x669375d  mov r9d,ebx
    // 0x6693760  mov rcx,rdi
    // 0x6693763  jmp 0x6693372
    // -> if jmp goto L_0x6693372
    // [open] translate statements for this block
    L_0x669373f:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0x6693768..0x669379c: basic block 61
    // 0x6693768  lea rax,[0x129C13BC]
    // 0x669376f  mov rdi,rcx
    // 0x6693772  mov rcx,rax
    // 0x6693775  mov r14d,r9d
    // 0x6693778  mov r15,rdx
    // 0x669377b  mov r12,r8
    // 0x669377e  call 0xE938CB0
    // 0x6693783  mov r8,r12
    // 0x6693786  mov rdx,r15
    // 0x6693789  mov r9d,r14d
    // 0x669378c  mov rcx,rdi
    // 0x669378f  cmp dword ptr [0x129C13BC],0xFFFFFFFF
    // 0x6693796  jne 0x6693453
    // -> if *u32(&data_129c13bc) != -0x1 goto L_0x6693453
    // -> if *u32(&data_129c13bc) == -0x1 goto L_0x669379c
    // [open] translate statements for this block
    L_0x6693768:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0x669379c..0x66937c5: basic block 62
    // 0x669379c  lea rcx,[0x4E04790]
    // 0x66937a3  call 0xE935740
    // 0x66937a8  lea rcx,[0x129C13BC]
    // 0x66937af  call 0xE938D70
    // 0x66937b4  mov r8,r12
    // 0x66937b7  mov rdx,r15
    // 0x66937ba  mov r9d,r14d
    // 0x66937bd  mov rcx,rdi
    // 0x66937c0  jmp 0x6693453
    // -> if jmp goto L_0x6693453
    // [open] translate statements for this block
    L_0x669379c:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0x66937c5..0x66937f3: basic block 63
    // 0x66937c5  lea rax,[0x129441AC]
    // 0x66937cc  mov r14,rcx
    // 0x66937cf  mov rcx,rax
    // 0x66937d2  mov r15d,r9d
    // 0x66937d5  mov r12,rdx
    // 0x66937d8  call 0xE938CB0
    // 0x66937dd  mov rdx,r12
    // 0x66937e0  mov r9d,r15d
    // 0x66937e3  mov rcx,r14
    // 0x66937e6  cmp dword ptr [0x129441AC],0xFFFFFFFF
    // 0x66937ed  jne 0x66934C3
    // -> if *u32(&data_129441ac) != -0x1 goto L_0x66934c3
    // -> if *u32(&data_129441ac) == -0x1 goto L_0x66937f3
    // [open] translate statements for this block
    L_0x66937c5:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0x66937f3..0x6693819: basic block 64
    // 0x66937f3  lea rcx,[0x1F59570]
    // 0x66937fa  call 0xE935740
    // 0x66937ff  lea rcx,[0x129441AC]
    // 0x6693806  call 0xE938D70
    // 0x669380b  mov rdx,r12
    // 0x669380e  mov r9d,r15d
    // 0x6693811  mov rcx,r14
    // 0x6693814  jmp 0x66934C3
    // -> if jmp goto L_0x66934c3
    // [open] translate statements for this block
    L_0x66937f3:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0x6693819..0x669381f: basic block 65
    // 0x6693819  call 0x1166E0
    // 0x669381e  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x6693819:;
    __debugbreak(); // [open] NOT LIFTED block 65

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
