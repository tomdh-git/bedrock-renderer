// LIFT 0x5696540 size 0x4a7 1.26.62.01 sub_5696540
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5696540.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5696540, "sub_5696540", 0x5696540, sub_5696540, nullptr);

// Verbatim call instructions from the disassembly of [0x5696540, 0x56969e7) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56965f7  call 0xA78940
0x5696621  call qword ptr [0xF99FFA0]
0x5696638  call qword ptr [0xF99FFA0]
0x56967a6  call 0xE93B480
0x569681f  call 0xA78940
0x569684c  call qword ptr [0xF99FFA0]
0x5696866  call qword ptr [0xF99FFA0]
0x569688f  call 0xEEC6DE0
0x56968f0  call 0x5689800
0x5696939  call 0xA78940
0x5696962  call qword ptr [0xF99FFA0]
0x5696978  call qword ptr [0xF99FFA0]
0x569699a  call 0xEEC6DE0
0x56969e1  call 0x75B60
#endif

// Ranges: every instruction of [0x5696540, 0x56969e7) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5696540(void* self) {
    // 0x5696540..0x5696586: basic block 0
    // 0x5696540  push rbp
    // 0x5696541  push r15
    // 0x5696543  push r14
    // 0x5696545  push r13
    // 0x5696547  push r12
    // 0x5696549  push rsi
    // 0x569654a  push rdi
    // 0x569654b  push rbx
    // 0x569654c  sub rsp,0xC8
    // 0x5696553  lea rbp,[rsp+0x80]
    // 0x569655b  movapd [rbp+0x30],xmm6
    // 0x5696560  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x5696568  mov rbx,r9
    // 0x569656b  mov r12,r8
    // 0x569656e  mov r14,rdx
    // 0x5696571  mov r15,[r8+0x40]
    // 0x5696575  add r12,0x40
    // 0x5696579  cmp r15,r12
    // 0x569657c  mov [rbp+0x18],rcx
    // 0x5696580  je 0x569665E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569665e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5696586
    // [open] translate statements for this block
    L_0x5696540:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x5696586..0x56965a0: basic block 1
    // 0x5696586  xor esi,esi
    // 0x5696588  mov rax,0x8F5C28F5C28F5C29
    // 0x5696592  mov rcx,r15
    // 0x5696595  nop [rax+rax]
    // -> if fallthrough goto L_0x56965a0
    // [open] translate statements for this block
    L_0x5696586:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x56965a0..0x56965bb: basic block 2
    // 0x56965a0  mov rdx,[rcx+0x18]
    // 0x56965a4  sub rdx,[rcx+0x10]
    // 0x56965a8  mov rcx,[rcx]
    // 0x56965ab  sar rdx,3
    // 0x56965af  imul rdx,rax
    // 0x56965b3  add rsi,rdx
    // 0x56965b6  cmp rcx,r12
    // 0x56965b9  jne short 0x56965A0
    // -> if ? != a2+0x40 goto L_0x56965a0
    // -> if ? == a2+0x40 goto L_0x56965bb
    // [open] translate statements for this block
    L_0x56965a0:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x56965bb..0x56965cb: basic block 3
    // 0x56965bb  mov rcx,[r14]
    // 0x56965be  test rsi,rsi
    // 0x56965c1  mov [rbp+0x20],rcx
    // 0x56965c5  je 0x5696665
    // -> if ? == 0 goto L_0x5696665
    // -> if ? != 0 goto L_0x56965cb
    // [open] translate statements for this block
    L_0x56965bb:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x56965cb..0x56965de: basic block 4
    // 0x56965cb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56965d5  cmp rsi,rax
    // 0x56965d8  jae 0x56969E1
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56969e1
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56965de
    // [open] translate statements for this block
    L_0x56965cb:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x56965de..0x5696611: basic block 5
    // 0x56965de  lea rax,[rsi*8]
    // 0x56965e6  lea r8,[rax+rax*2]
    // 0x56965ea  mov rcx,[rcx]
    // 0x56965ed  lea rdx,[rbp-0x58]
    // 0x56965f1  mov r9d,1
    // 0x56965f7  call 0xA78940
    // 0x56965fc  nop
    // 0x56965fd  mov rdi,[rbp-0x48]
    // 0x5696601  mov rax,[rbp-0x58]
    // 0x5696605  mov r15,[rbp-0x50]
    // 0x5696609  mov r13,[rax]
    // 0x569660c  test r15,r15
    // 0x569660f  je short 0x569663E
    // -> if ? == 0 goto L_0x569663e
    // -> if ? != 0 goto L_0x5696611
    // [open] translate statements for this block
    L_0x56965de:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x5696611..0x5696618: basic block 6
    // 0x5696611  lock dec dword ptr [r15+8]
    // 0x5696616  jne short 0x569663E
    // -> if (Dec ?) != 0 goto L_0x569663e
    // -> if (Dec ?) == 0 goto L_0x5696618
    // [open] translate statements for this block
    L_0x5696611:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x5696618..0x569662e: basic block 7
    // 0x5696618  mov rax,[r15]
    // 0x569661b  mov rax,[rax]
    // 0x569661e  mov rcx,r15
    // 0x5696621  call qword ptr [0xF99FFA0]
    // 0x5696627  lock dec dword ptr [r15+0xC]
    // 0x569662c  jne short 0x569663E
    // -> if (Dec ?) != 0 goto L_0x569663e
    // -> if (Dec ?) == 0 goto L_0x569662e
    // [open] translate statements for this block
    L_0x5696618:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x569662e..0x569663e: basic block 8
    // 0x569662e  mov rax,[r15]
    // 0x5696631  mov rax,[rax+8]
    // 0x5696635  mov rcx,r15
    // 0x5696638  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569663e
    // [open] translate statements for this block
    L_0x569662e:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x569663e..0x5696659: basic block 9
    // 0x569663e  add r13,rdi
    // 0x5696641  lea rax,[rsi+rsi*2]
    // 0x5696645  lea rsi,[rax*8]
    // 0x569664d  add rsi,r13
    // 0x5696650  mov r15,[r12]
    // 0x5696654  cmp r15,r12
    // 0x5696657  jne short 0x5696673
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5696673
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5696659
    // [open] translate statements for this block
    L_0x569663e:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x5696659..0x569665e: basic block 10
    // 0x5696659  jmp 0x56969A5
    // -> if jmp goto L_0x56969a5
    // [open] translate statements for this block
    L_0x5696659:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x569665e..0x5696665: basic block 11
    // 0x569665e  mov rax,[r14]
    // 0x5696661  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x5696665
    // [open] translate statements for this block
    L_0x569665e:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x5696665..0x5696673: basic block 12
    // 0x5696665  xor esi,esi
    // 0x5696667  xor r13d,r13d
    // 0x569666a  cmp r15,r12
    // 0x569666d  je 0x56969A5
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56969a5
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5696673
    // [open] translate statements for this block
    L_0x5696665:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x5696673..0x569668c: basic block 13
    // 0x5696673  mov [rbp-0x10],r12
    // 0x5696677  mov [rbp-8],r14
    // 0x569667b  movsd xmm6,[0xF25B278]
    // 0x5696683  mov r12,r13
    // 0x5696686  mov [rbp-0x18],rbx
    // 0x569668a  jmp short 0x569669D
    // -> if jmp goto L_0x569669d
    // [open] translate statements for this block
    L_0x5696673:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x569668c..0x5696690: basic block 14
    // 0x569668c  nop [rax]
    // -> if fallthrough goto L_0x5696690
    // [open] translate statements for this block
    L_0x569668c:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x5696690..0x569669d: basic block 15
    // 0x5696690  mov r15,[r15]
    // 0x5696693  cmp r15,[rbp-0x10]
    // 0x5696697  je 0x56968BF
    // -> if ? == ? goto L_0x56968bf
    // -> if ? != ? goto L_0x569669d
    // [open] translate statements for this block
    L_0x5696690:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x569669d..0x56966aa: basic block 16
    // 0x569669d  mov r14,[r15+0x10]
    // 0x56966a1  mov r8,[r15+0x18]
    // 0x56966a5  cmp r14,r8
    // 0x56966a8  je short 0x5696690
    // -> if ? == ? goto L_0x5696690
    // -> if ? != ? goto L_0x56966aa
    // [open] translate statements for this block
    L_0x569669d:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x56966aa..0x56966bf: basic block 17
    // 0x56966aa  lea rax,[r15+0x28]
    // 0x56966ae  mov [rbp],rax
    // 0x56966b2  mov [rbp+8],r8
    // 0x56966b6  mov [rbp-0x20],r15
    // 0x56966ba  jmp 0x5696756
    // -> if jmp goto L_0x5696756
    // [open] translate statements for this block
    L_0x56966aa:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x56966bf..0x56966c0: basic block 18
    // 0x56966bf  nop
    // -> if fallthrough goto L_0x56966c0
    // [open] translate statements for this block
    L_0x56966bf:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x56966c0..0x5696730: basic block 19
    // 0x56966c0  movzx eax,word ptr [r14+0x3E]
    // 0x56966c5  mov rcx,[r15+0x688]
    // 0x56966cc  lea rax,[rax+rax*2]
    // 0x56966d0  mov rdx,[rbp+0xB0]
    // 0x56966d7  mov rdx,[rdx]
    // 0x56966da  movss xmm0,[rcx+rax*4+8]
    // 0x56966e0  subss xmm0,[rdx+0xA0]
    // 0x56966e8  movss xmm1,[rcx+rax*4]
    // 0x56966ed  movss xmm2,[rcx+rax*4+4]
    // 0x56966f3  subss xmm2,[rdx+0x9C]
    // 0x56966fb  subss xmm1,[rdx+0x98]
    // 0x5696703  mulss xmm0,xmm0
    // 0x5696707  mulss xmm2,xmm2
    // 0x569670b  mulss xmm1,xmm1
    // 0x569670f  addss xmm1,xmm2
    // 0x5696713  addss xmm1,xmm0
    // 0x5696717  xorps xmm0,xmm0
    // 0x569671a  cvtss2sd xmm0,xmm1
    // 0x569671e  mulsd xmm0,xmm6
    // 0x5696722  cvttsd2si rdi,xmm0
    // 0x5696727  cmp r12,rsi
    // 0x569672a  je 0x56967BB
    // -> if ? == ? goto L_0x56967bb
    // -> if ? != ? goto L_0x5696730
    // [open] translate statements for this block
    L_0x56966c0:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x5696730..0x5696746: basic block 20
    // 0x5696730  mov [r12],rdi
    // 0x5696734  mov [r12+8],r14
    // 0x5696739  mov rax,[rbp]
    // 0x569673d  mov [r12+0x10],rax
    // 0x5696742  add r12,0x18
    // -> if fallthrough goto L_0x5696746
    // [open] translate statements for this block
    L_0x5696730:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x5696746..0x5696756: basic block 21
    // 0x5696746  add r14,0xC8
    // 0x569674d  cmp r14,r8
    // 0x5696750  je 0x5696690
    // -> if ? == ? goto L_0x5696690
    // -> if ? != ? goto L_0x5696756
    // [open] translate statements for this block
    L_0x5696746:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x5696756..0x5696765: basic block 22
    // 0x5696756  mov rax,[r14]
    // 0x5696759  mov ecx,eax
    // 0x569675b  not ecx
    // 0x569675d  test ecx,0x2807020
    // 0x5696763  jne short 0x5696746
    // -> if (? & 0x2807020) != 0 goto L_0x5696746
    // -> if (? & 0x2807020) == 0 goto L_0x5696765
    // [open] translate statements for this block
    L_0x5696756:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x5696765..0x5696771: basic block 23
    // 0x5696765  mov rcx,[r14+8]
    // 0x5696769  and ecx,0x800
    // 0x569676f  je short 0x5696746
    // -> if (? & 0x800) == 0 goto L_0x5696746
    // -> if (? & 0x800) != 0 goto L_0x5696771
    // [open] translate statements for this block
    L_0x5696765:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x5696771..0x5696779: basic block 24
    // 0x5696771  test al,1
    // 0x5696773  je 0x56966C0
    // -> if (? & 0x1) == 0 goto L_0x56966c0
    // -> if (? & 0x1) != 0 goto L_0x5696779
    // [open] translate statements for this block
    L_0x5696771:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x5696779..0x569678c: basic block 25
    // 0x5696779  mov rdi,[rbx]
    // 0x569677c  mov rcx,[rdi]
    // 0x569677f  mov rdx,[rdi+8]
    // 0x5696783  cmp rcx,rdx
    // 0x5696786  je 0x56966C0
    // -> if ? == ? goto L_0x56966c0
    // -> if ? != ? goto L_0x569678c
    // [open] translate statements for this block
    L_0x5696779:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x569678c..0x569679c: basic block 26
    // 0x569678c  mov rax,[r15+0x8B0]
    // 0x5696793  test rax,rax
    // 0x5696796  je 0x56966C0
    // -> if ? == 0 goto L_0x56966c0
    // -> if ? != 0 goto L_0x569679c
    // [open] translate statements for this block
    L_0x569678c:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x569679c..0x56967b9: basic block 27
    // 0x569679c  movzx r8d,word ptr [r14+0x10]
    // 0x56967a1  movzx r8d,word ptr [rax+r8*2]
    // 0x56967a6  call 0xE93B480
    // 0x56967ab  mov r8,[rbp+8]
    // 0x56967af  cmp rax,[rdi+8]
    // 0x56967b3  jne 0x56966C0
    // -> if ret@56967a6 != ? goto L_0x56966c0
    // -> if ret@56967a6 == ? goto L_0x56967b9
    // [open] translate statements for this block
    L_0x569679c:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x56967b9..0x56967bb: basic block 28
    // 0x56967b9  jmp short 0x5696746
    // -> if jmp goto L_0x5696746
    // [open] translate statements for this block
    L_0x56967b9:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x56967bb..0x5696839: basic block 29
    // 0x56967bb  mov [rbp-0x28],r13
    // 0x56967bf  sub r12,r13
    // 0x56967c2  mov rax,r12
    // 0x56967c5  sar rax,3
    // 0x56967c9  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56967d3  imul rax,rcx
    // 0x56967d7  lea rbx,[rax+1]
    // 0x56967db  mov r13,rax
    // 0x56967de  shr r13,1
    // 0x56967e1  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56967eb  mov rcx,rdx
    // 0x56967ee  sub rcx,r13
    // 0x56967f1  add r13,rax
    // 0x56967f4  cmp r13,rbx
    // 0x56967f7  cmovbe r13,rbx
    // 0x56967fb  cmp rax,rcx
    // 0x56967fe  cmova r13,rdx
    // 0x5696802  lea rax,[r13*8]
    // 0x569680a  lea r8,[rax+rax*2]
    // 0x569680e  mov rax,[rbp+0x20]
    // 0x5696812  mov rcx,[rax]
    // 0x5696815  mov r9d,1
    // 0x569681b  lea rdx,[rbp-0x58]
    // 0x569681f  call 0xA78940
    // 0x5696824  nop
    // 0x5696825  mov rcx,[rbp-0x48]
    // 0x5696829  mov rax,[rbp-0x58]
    // 0x569682d  mov rsi,[rbp-0x50]
    // 0x5696831  mov r15,[rax]
    // 0x5696834  test rsi,rsi
    // 0x5696837  je short 0x5696870
    // -> if ? == 0 goto L_0x5696870
    // -> if ? != 0 goto L_0x5696839
    // [open] translate statements for this block
    L_0x56967bb:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x5696839..0x569683f: basic block 30
    // 0x5696839  lock dec dword ptr [rsi+8]
    // 0x569683d  jne short 0x5696870
    // -> if (Dec ?) != 0 goto L_0x5696870
    // -> if (Dec ?) == 0 goto L_0x569683f
    // [open] translate statements for this block
    L_0x5696839:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x569683f..0x569685c: basic block 31
    // 0x569683f  mov rax,[rsi]
    // 0x5696842  mov rax,[rax]
    // 0x5696845  mov [rbp+0x10],rcx
    // 0x5696849  mov rcx,rsi
    // 0x569684c  call qword ptr [0xF99FFA0]
    // 0x5696852  mov rcx,[rbp+0x10]
    // 0x5696856  lock dec dword ptr [rsi+0xC]
    // 0x569685a  jne short 0x5696870
    // -> if (Dec ?) != 0 goto L_0x5696870
    // -> if (Dec ?) == 0 goto L_0x569685c
    // [open] translate statements for this block
    L_0x569683f:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x569685c..0x5696870: basic block 32
    // 0x569685c  mov rax,[rsi]
    // 0x569685f  mov rax,[rax+8]
    // 0x5696863  mov rcx,rsi
    // 0x5696866  call qword ptr [0xF99FFA0]
    // 0x569686c  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x5696870
    // [open] translate statements for this block
    L_0x569685c:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x5696870..0x56968bf: basic block 33
    // 0x5696870  add r15,rcx
    // 0x5696873  mov [r12+r15],rdi
    // 0x5696877  mov [r12+r15+8],r14
    // 0x569687c  mov rax,[rbp]
    // 0x5696880  mov [r12+r15+0x10],rax
    // 0x5696885  mov rcx,r15
    // 0x5696888  mov rdx,[rbp-0x28]
    // 0x569688c  mov r8,r12
    // 0x569688f  call 0xEEC6DE0
    // 0x5696894  lea rax,[rbx+rbx*2]
    // 0x5696898  lea r12,[r15+rax*8]
    // 0x569689c  lea rax,[r13*2]
    // 0x56968a4  add rax,r13
    // 0x56968a7  lea rsi,[r15+rax*8]
    // 0x56968ab  mov r13,r15
    // 0x56968ae  mov rbx,[rbp-0x18]
    // 0x56968b2  mov r15,[rbp-0x20]
    // 0x56968b6  mov r8,[rbp+8]
    // 0x56968ba  jmp 0x5696746
    // -> if jmp goto L_0x5696746
    // [open] translate statements for this block
    L_0x5696870:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x56968bf..0x56968cc: basic block 34
    // 0x56968bf  cmp r13,r12
    // 0x56968c2  mov r14,[rbp-8]
    // 0x56968c6  je 0x56969A5
    // -> if ? == ? goto L_0x56969a5
    // -> if ? != ? goto L_0x56968cc
    // [open] translate statements for this block
    L_0x56968bf:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x56968cc..0x5696929: basic block 35
    // 0x56968cc  mov rbx,r12
    // 0x56968cf  sub rbx,r13
    // 0x56968d2  mov rsi,rbx
    // 0x56968d5  sar rsi,3
    // 0x56968d9  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56968e3  imul rsi,rax
    // 0x56968e7  mov rcx,r13
    // 0x56968ea  mov rdx,r12
    // 0x56968ed  mov r8,rsi
    // 0x56968f0  call 0x5689800
    // 0x56968f5  mov r15,[rbp+0x18]
    // 0x56968f9  mov [r15],r14
    // 0x56968fc  mov rcx,[rbp+0x20]
    // 0x5696900  mov [r15+8],rcx
    // 0x5696904  xorpd xmm0,xmm0
    // 0x5696908  movupd [r15+0x10],xmm0
    // 0x569690e  mov qword ptr [r15+0x20],0
    // 0x5696916  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5696920  cmp rsi,rax
    // 0x5696923  jae 0x56969E1
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56969e1
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5696929
    // [open] translate statements for this block
    L_0x56968cc:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x5696929..0x5696953: basic block 36
    // 0x5696929  mov rcx,[rcx]
    // 0x569692c  lea rdx,[rbp-0x58]
    // 0x5696930  mov r9d,1
    // 0x5696936  mov r8,rbx
    // 0x5696939  call 0xA78940
    // 0x569693e  nop
    // 0x569693f  mov rdi,[rbp-0x48]
    // 0x5696943  mov rax,[rbp-0x58]
    // 0x5696947  mov rsi,[rbp-0x50]
    // 0x569694b  mov r14,[rax]
    // 0x569694e  test rsi,rsi
    // 0x5696951  je short 0x569697E
    // -> if ? == 0 goto L_0x569697e
    // -> if ? != 0 goto L_0x5696953
    // [open] translate statements for this block
    L_0x5696929:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x5696953..0x5696959: basic block 37
    // 0x5696953  lock dec dword ptr [rsi+8]
    // 0x5696957  jne short 0x569697E
    // -> if (Dec ?) != 0 goto L_0x569697e
    // -> if (Dec ?) == 0 goto L_0x5696959
    // [open] translate statements for this block
    L_0x5696953:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x5696959..0x569696e: basic block 38
    // 0x5696959  mov rax,[rsi]
    // 0x569695c  mov rax,[rax]
    // 0x569695f  mov rcx,rsi
    // 0x5696962  call qword ptr [0xF99FFA0]
    // 0x5696968  lock dec dword ptr [rsi+0xC]
    // 0x569696c  jne short 0x569697E
    // -> if (Dec ?) != 0 goto L_0x569697e
    // -> if (Dec ?) == 0 goto L_0x569696e
    // [open] translate statements for this block
    L_0x5696959:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x569696e..0x569697e: basic block 39
    // 0x569696e  mov rax,[rsi]
    // 0x5696971  mov rax,[rax+8]
    // 0x5696975  mov rcx,rsi
    // 0x5696978  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569697e
    // [open] translate statements for this block
    L_0x569696e:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x569697e..0x56969a5: basic block 40
    // 0x569697e  add r14,rdi
    // 0x5696981  mov [r15+0x10],r14
    // 0x5696985  mov [r15+0x18],r14
    // 0x5696989  lea rsi,[r14+rbx]
    // 0x569698d  mov [r15+0x20],rsi
    // 0x5696991  mov rcx,r14
    // 0x5696994  mov rdx,r13
    // 0x5696997  mov r8,rbx
    // 0x569699a  call 0xEEC6DE0
    // 0x569699f  mov [r15+0x18],rsi
    // 0x56969a3  jmp short 0x56969C6
    // -> if jmp goto L_0x56969c6
    // [open] translate statements for this block
    L_0x569697e:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x56969a5..0x56969c6: basic block 41
    // 0x56969a5  mov r15,[rbp+0x18]
    // 0x56969a9  mov [r15],r14
    // 0x56969ac  mov rax,[rbp+0x20]
    // 0x56969b0  mov [r15+8],rax
    // 0x56969b4  xorpd xmm0,xmm0
    // 0x56969b8  movupd [r15+0x10],xmm0
    // 0x56969be  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56969c6
    // [open] translate statements for this block
    L_0x56969a5:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x56969c6..0x56969e1: basic block 42
    // 0x56969c6  mov rax,r15
    // 0x56969c9  movaps xmm6,[rbp+0x30]
    // 0x56969cd  add rsp,0xC8
    // 0x56969d4  pop rbx
    // 0x56969d5  pop rdi
    // 0x56969d6  pop rsi
    // 0x56969d7  pop r12
    // 0x56969d9  pop r13
    // 0x56969db  pop r14
    // 0x56969dd  pop r15
    // 0x56969df  pop rbp
    // 0x56969e0  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56969c6:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0x56969e1..0x56969e7: basic block 43
    // 0x56969e1  call 0x75B60
    // 0x56969e6  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56969e1:;
    __debugbreak(); // [open] NOT LIFTED block 43

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
