// LIFT 0x67da040 size 0x6ad 1.26.62.01 sub_67da040
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67da040.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_67da040, "sub_67da040", 0x67da040, sub_67da040, nullptr);

// Verbatim call instructions from the disassembly of [0x67da040, 0x67da6ed) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x67da086  call qword ptr [0xF99FFA0]
0x67da098  call 0xEEC59F0
0x67da1b7  call 0x567D280
0x67da210  call 0x58F330
0x67da21c  call 0x567CF50
0x67da22c  call 0x567D9F0
0x67da23f  call 0x567D280
0x67da2e4  call 0x4E019A0
0x67da332  call qword ptr [0xF99FFA0]
0x67da390  call qword ptr [0xF99FFA0]
0x67da3a7  call qword ptr [0xF99FFA0]
0x67da3f3  call qword ptr [0xF99FFA0]
0x67da41b  call qword ptr [0xF99FFA0]
0x67da44c  call 0xEEC6EC0
0x67da475  call 0x9B020
0x67da4d2  call 0x567DBB0
0x67da4fd  call qword ptr [0xF99FFA0]
0x67da50f  call 0x567E2B0
0x67da520  call 0x567E2B0
0x67da542  call 0xBCBF730
0x67da54f  call 0x82BE0
0x67da558  call 0x82BE0
0x67da58d  call qword ptr [0xF99FFA0]
0x67da5a3  call qword ptr [0xF99FFA0]
0x67da5c4  call qword ptr [0xF99FFA0]
0x67da5da  call qword ptr [0xF99FFA0]
0x67da5e7  call 0x82BE0
0x67da61f  call 0xEEC5A10
0x67da634  call qword ptr [0xF99FFA0]
0x67da657  call 0x9BC830
0x67da666  call 0x9BC830
0x67da675  call 0x9BC830
0x67da688  call 0xEEC5A00
0x67da69e  call 0xEEC5A00
0x67da6a4  call 0x75720
0x67da6b1  call 0xE938CB0
0x67da6ca  call 0x567DB00
0x67da6d7  call 0xE935740
0x67da6e3  call 0xE938D70
#endif

// Ranges: every instruction of [0x67da040, 0x67da6ed) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_67da040(void* self) {
    // 0x67da040..0x67da0ac: basic block 0
    // 0x67da040  push rbp
    // 0x67da041  push r15
    // 0x67da043  push r14
    // 0x67da045  push r13
    // 0x67da047  push r12
    // 0x67da049  push rsi
    // 0x67da04a  push rdi
    // 0x67da04b  push rbx
    // 0x67da04c  sub rsp,0x2B8
    // 0x67da053  lea rbp,[rsp+0x80]
    // 0x67da05b  mov qword ptr [rbp+0x230],0xFFFFFFFFFFFFFFFE
    // 0x67da066  mov [rbp+0x208],r9
    // 0x67da06d  mov rbx,r8
    // 0x67da070  mov rsi,rdx
    // 0x67da073  mov r14,rcx
    // 0x67da076  mov rcx,[0x1233E1B0]
    // 0x67da07d  mov rax,[rcx]
    // 0x67da080  mov rax,[rax+0x10]
    // 0x67da084  mov dl,0x30
    // 0x67da086  call qword ptr [0xF99FFA0]
    // 0x67da08c  mov edi,eax
    // 0x67da08e  lea r12,[r14+0x98]
    // 0x67da095  mov rcx,r12
    // 0x67da098  call 0xEEC59F0
    // 0x67da09d  test eax,eax
    // 0x67da09f  mov [rbp+0x22F],dil
    // 0x67da0a6  jne 0x67DA683
    // -> if u32(ret@67da098) != 0 goto L_0x67da683
    // -> if u32(ret@67da098) == 0 goto L_0x67da0ac
    // [open] translate statements for this block
    L_0x67da040:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x67da0ac..0x67da0bd: basic block 1
    // 0x67da0ac  cmp dword ptr [r14+0xE4],0x7FFFFFFF
    // 0x67da0b7  je 0x67DA68E
    // -> if *u32(a0+0xE4) == 0x7FFFFFFF goto L_0x67da68e
    // -> if *u32(a0+0xE4) != 0x7FFFFFFF goto L_0x67da0bd
    // [open] translate statements for this block
    L_0x67da0ac:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x67da0bd..0x67da174: basic block 2
    // 0x67da0bd  mov rax,[rbx]
    // 0x67da0c0  movzx ecx,byte ptr [rbx+8]
    // 0x67da0c4  mov rdx,0xCBF29CE484222325
    // 0x67da0ce  xor rdx,rcx
    // 0x67da0d1  mov rcx,0x100000001B3
    // 0x67da0db  imul rdx,rcx
    // 0x67da0df  movzx r8d,byte ptr [rbx+9]
    // 0x67da0e4  xor r8,rdx
    // 0x67da0e7  imul r8,rcx
    // 0x67da0eb  movzx edx,byte ptr [rbx+0xA]
    // 0x67da0ef  xor rdx,r8
    // 0x67da0f2  imul rdx,rcx
    // 0x67da0f6  movzx r8d,byte ptr [rbx+0xB]
    // 0x67da0fb  xor r8,rdx
    // 0x67da0fe  imul r8,rcx
    // 0x67da102  movzx edx,byte ptr [rbx+0xC]
    // 0x67da106  xor rdx,r8
    // 0x67da109  imul rdx,rcx
    // 0x67da10d  movzx r8d,byte ptr [rbx+0xD]
    // 0x67da112  xor r8,rdx
    // 0x67da115  imul r8,rcx
    // 0x67da119  movzx edx,byte ptr [rbx+0xE]
    // 0x67da11d  xor rdx,r8
    // 0x67da120  imul rdx,rcx
    // 0x67da124  movzx r8d,byte ptr [rbx+0xF]
    // 0x67da129  xor r8,rdx
    // 0x67da12c  imul r8,rcx
    // 0x67da130  mov rcx,rax
    // 0x67da133  shl rcx,6
    // 0x67da137  mov r9,rax
    // 0x67da13a  shr r9,2
    // 0x67da13e  add r9,rcx
    // 0x67da141  mov edx,0x9E3779B9
    // 0x67da146  add rdx,r9
    // 0x67da149  add rdx,r8
    // 0x67da14c  xor rdx,rax
    // 0x67da14f  and rdx,[r14+0x70]
    // 0x67da153  mov rcx,[r14+0x48]
    // 0x67da157  mov r8,[r14+0x58]
    // 0x67da15b  shl rdx,4
    // 0x67da15f  mov r15,[r8+rdx+8]
    // 0x67da164  cmp r15,rcx
    // 0x67da167  mov [rbp+0x220],r12
    // 0x67da16e  je 0x67DA200
    // -> if ? == *(a0+0x48) goto L_0x67da200
    // -> if ? != *(a0+0x48) goto L_0x67da174
    // [open] translate statements for this block
    L_0x67da0bd:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x67da174..0x67da182: basic block 3
    // 0x67da174  mov rdx,[r8+rdx]
    // 0x67da178  mov r8,[rbx+8]
    // 0x67da17c  cmp rax,[r15+0x10]
    // 0x67da180  je short 0x67DA19F
    // -> if *(a2) == ? goto L_0x67da19f
    // -> if *(a2) != ? goto L_0x67da182
    // [open] translate statements for this block
    L_0x67da174:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x67da182..0x67da190: basic block 4
    // 0x67da182  nop [rax+rax]
    // -> if fallthrough goto L_0x67da190
    // [open] translate statements for this block
    L_0x67da182:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x67da190..0x67da195: basic block 5
    // 0x67da190  cmp r15,rdx
    // 0x67da193  je short 0x67DA200
    // -> if ? == ? goto L_0x67da200
    // -> if ? != ? goto L_0x67da195
    // [open] translate statements for this block
    L_0x67da190:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x67da195..0x67da19f: basic block 6
    // 0x67da195  mov r15,[r15+8]
    // 0x67da199  cmp rax,[r15+0x10]
    // 0x67da19d  jne short 0x67DA190
    // -> if *(a2) != ? goto L_0x67da190
    // -> if *(a2) == ? goto L_0x67da19f
    // [open] translate statements for this block
    L_0x67da195:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x67da19f..0x67da1a5: basic block 7
    // 0x67da19f  cmp r8,[r15+0x18]
    // 0x67da1a3  jne short 0x67DA190
    // -> if *(a2+0x8) != ? goto L_0x67da190
    // -> if *(a2+0x8) == ? goto L_0x67da1a5
    // [open] translate statements for this block
    L_0x67da19f:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x67da1a5..0x67da1aa: basic block 8
    // 0x67da1a5  cmp r15,rcx
    // 0x67da1a8  je short 0x67DA200
    // -> if ? == *(a0+0x48) goto L_0x67da200
    // -> if ? != *(a0+0x48) goto L_0x67da1aa
    // [open] translate statements for this block
    L_0x67da1a5:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x67da1aa..0x67da1d4: basic block 9
    // 0x67da1aa  lea rdx,[rbp+0x110]
    // 0x67da1b1  mov rcx,r14
    // 0x67da1b4  mov r8,rbx
    // 0x67da1b7  call 0x567D280
    // 0x67da1bc  nop
    // 0x67da1bd  mov r8,[rbp+0x110]
    // 0x67da1c4  mov rdx,[r14+0x88]
    // 0x67da1cb  cmp rdx,[r14+0x90]
    // 0x67da1d2  je short 0x67DA205
    // -> if *(a0+0x88) == *(a0+0x90) goto L_0x67da205
    // -> if *(a0+0x88) != *(a0+0x90) goto L_0x67da1d4
    // [open] translate statements for this block
    L_0x67da1aa:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x67da1d4..0x67da1e3: basic block 10
    // 0x67da1d4  xorps xmm0,xmm0
    // 0x67da1d7  movups [rdx],xmm0
    // 0x67da1da  mov rax,[r8+0x28]
    // 0x67da1de  test rax,rax
    // 0x67da1e1  je short 0x67DA1E7
    // -> if ? == 0 goto L_0x67da1e7
    // -> if ? != 0 goto L_0x67da1e3
    // [open] translate statements for this block
    L_0x67da1d4:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x67da1e3..0x67da1e7: basic block 11
    // 0x67da1e3  lock inc dword ptr [rax+8]
    // -> if fallthrough goto L_0x67da1e7
    // [open] translate statements for this block
    L_0x67da1e3:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x67da1e7..0x67da200: basic block 12
    // 0x67da1e7  mov rax,[r8+0x20]
    // 0x67da1eb  mov [rdx],rax
    // 0x67da1ee  mov rax,[r8+0x28]
    // 0x67da1f2  mov [rdx+8],rax
    // 0x67da1f6  add qword ptr [r14+0x88],0x10
    // 0x67da1fe  jmp short 0x67DA216
    // -> if jmp goto L_0x67da216
    // [open] translate statements for this block
    L_0x67da1e7:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x67da200..0x67da205: basic block 13
    // 0x67da200  xor r12d,r12d
    // 0x67da203  jmp short 0x67DA232
    // -> if jmp goto L_0x67da232
    // [open] translate statements for this block
    L_0x67da200:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x67da205..0x67da216: basic block 14
    // 0x67da205  add r8,0x20
    // 0x67da209  lea rcx,[r14+0x80]
    // 0x67da210  call 0x58F330
    // 0x67da215  nop
    // -> if fallthrough goto L_0x67da216
    // [open] translate statements for this block
    L_0x67da205:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x67da216..0x67da232: basic block 15
    // 0x67da216  mov rcx,r14
    // 0x67da219  mov rdx,rbx
    // 0x67da21c  call 0x567CF50
    // 0x67da221  nop
    // 0x67da222  lea rcx,[r14+0x40]
    // 0x67da226  mov r12b,1
    // 0x67da229  mov rdx,r15
    // 0x67da22c  call 0x567D9F0
    // 0x67da231  nop
    // -> if fallthrough goto L_0x67da232
    // [open] translate statements for this block
    L_0x67da216:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x67da232..0x67da259: basic block 16
    // 0x67da232  lea rdx,[rbp+0x110]
    // 0x67da239  mov rcx,r14
    // 0x67da23c  mov r8,rbx
    // 0x67da23f  call 0x567D280
    // 0x67da244  nop
    // 0x67da245  mov r13,[rbp+0x110]
    // 0x67da24c  mov rbx,[r13+0x20]
    // 0x67da250  test rbx,rbx
    // 0x67da253  je 0x67DA31F
    // -> if ? == 0 goto L_0x67da31f
    // -> if ? != 0 goto L_0x67da259
    // [open] translate statements for this block
    L_0x67da232:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x67da259..0x67da25e: basic block 17
    // 0x67da259  mov byte ptr [r13+0x30],1
    // -> if fallthrough goto L_0x67da25e
    // [open] translate statements for this block
    L_0x67da259:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x67da25e..0x67da266: basic block 18
    // 0x67da25e  mov rdi,[rbx]
    // 0x67da261  test rdi,rdi
    // 0x67da264  je short 0x67DA295
    // -> if ? == 0 goto L_0x67da295
    // -> if ? != 0 goto L_0x67da266
    // [open] translate statements for this block
    L_0x67da25e:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x67da266..0x67da28b: basic block 19
    // 0x67da266  mov eax,[0x129CA5E0]
    // 0x67da26c  mov ecx,[0x128767C8]
    // 0x67da272  mov rdx,gs:[0x58]
    // 0x67da27b  mov rcx,[rdx+rcx*8]
    // 0x67da27f  cmp eax,[rcx+4]
    // 0x67da285  jg 0x67DA6AA
    // -> if *u32(&data_129ca5e0) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x67da6aa
    // -> if *u32(&data_129ca5e0) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x67da28b
    // [open] translate statements for this block
    L_0x67da266:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x67da28b..0x67da295: basic block 20
    // 0x67da28b  cmp byte ptr [rdi+0x10],0
    // 0x67da28f  jne 0x67DA5EC
    // -> if ? != 0x0 goto L_0x67da5ec
    // -> if ? == 0x0 goto L_0x67da295
    // [open] translate statements for this block
    L_0x67da28b:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x67da295..0x67da2c9: basic block 21
    // 0x67da295  mov rax,[rbp+0x2A8]
    // 0x67da29c  mov rcx,[rbp+0x2A0]
    // 0x67da2a3  mov r14,[rcx]
    // 0x67da2a6  mov rbx,[rcx+8]
    // 0x67da2aa  lea rcx,[rbp+0x30]
    // 0x67da2ae  mov [rbp+0x20],rcx
    // 0x67da2b2  mov rcx,0x700000000
    // 0x67da2bc  mov [rbp+0x28],rcx
    // 0x67da2c0  lea rcx,[rbp+0x20]
    // 0x67da2c4  cmp rcx,rax
    // 0x67da2c7  je short 0x67DA2EA
    // -> if &stk-0x510 == ? goto L_0x67da2ea
    // -> if &stk-0x510 != ? goto L_0x67da2c9
    // [open] translate statements for this block
    L_0x67da295:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x67da2c9..0x67da2ea: basic block 22
    // 0x67da2c9  mov rcx,[rax]
    // 0x67da2cc  mov edx,[rax+8]
    // 0x67da2cf  mov [rbp+0x110],rcx
    // 0x67da2d6  lea rcx,[rbp+0x20]
    // 0x67da2da  lea r8,[rbp+0x110]
    // 0x67da2e1  mov r9,r8
    // 0x67da2e4  call 0x4E019A0
    // 0x67da2e9  nop
    // -> if fallthrough goto L_0x67da2ea
    // [open] translate statements for this block
    L_0x67da2c9:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x67da2ea..0x67da304: basic block 23
    // 0x67da2ea  xorps xmm0,xmm0
    // 0x67da2ed  movaps [rbp+0x1A0],xmm0
    // 0x67da2f4  movaps [rbp+0x190],xmm0
    // 0x67da2fb  test rbx,rbx
    // 0x67da2fe  js 0x67DA6A4
    // -> if ? <0 0 goto L_0x67da6a4
    // -> if ? >=0 0 goto L_0x67da304
    // [open] translate statements for this block
    L_0x67da2ea:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x67da304..0x67da30e: basic block 24
    // 0x67da304  cmp rbx,0x10
    // 0x67da308  jae 0x67DA3C4
    // -> if ? >=u 0x10 goto L_0x67da3c4
    // -> if ? <u 0x10 goto L_0x67da30e
    // [open] translate statements for this block
    L_0x67da304:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x67da30e..0x67da31f: basic block 25
    // 0x67da30e  lea r15,[rbp+0x190]
    // 0x67da315  mov edi,0xF
    // 0x67da31a  jmp 0x67DA435
    // -> if jmp goto L_0x67da435
    // [open] translate statements for this block
    L_0x67da30e:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x67da31f..0x67da345: basic block 26
    // 0x67da31f  mov rcx,[0x1233E1A8]
    // 0x67da326  mov rax,[rcx]
    // 0x67da329  mov rax,[rax+8]
    // 0x67da32d  mov edx,0x20
    // 0x67da332  call qword ptr [0xF99FFA0]
    // 0x67da338  nop
    // 0x67da339  mov rbx,rax
    // 0x67da33c  test rax,rax
    // 0x67da33f  je 0x67DA652
    // -> if ret@67da332 == 0 goto L_0x67da652
    // -> if ret@67da332 != 0 goto L_0x67da345
    // [open] translate statements for this block
    L_0x67da31f:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x67da345..0x67da380: basic block 27
    // 0x67da345  mov rax,rbx
    // 0x67da348  mov rcx,0x100000001
    // 0x67da352  mov [rbx+8],rcx
    // 0x67da356  lea rcx,[0xF09AA70]
    // 0x67da35d  mov [rbx],rcx
    // 0x67da360  add rbx,0x10
    // 0x67da364  xorps xmm0,xmm0
    // 0x67da367  movups [rax+0x10],xmm0
    // 0x67da36b  mov [r13+0x20],rbx
    // 0x67da36f  mov r14,[r13+0x28]
    // 0x67da373  mov [r13+0x28],rax
    // 0x67da377  test r14,r14
    // 0x67da37a  je 0x67DA259
    // -> if ? == 0 goto L_0x67da259
    // -> if ? != 0 goto L_0x67da380
    // [open] translate statements for this block
    L_0x67da345:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x67da380..0x67da387: basic block 28
    // 0x67da380  lock dec dword ptr [r14+8]
    // 0x67da385  jne short 0x67DA3AD
    // -> if (Dec ?) != 0 goto L_0x67da3ad
    // -> if (Dec ?) == 0 goto L_0x67da387
    // [open] translate statements for this block
    L_0x67da380:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x67da387..0x67da39d: basic block 29
    // 0x67da387  mov rax,[r14]
    // 0x67da38a  mov rax,[rax]
    // 0x67da38d  mov rcx,r14
    // 0x67da390  call qword ptr [0xF99FFA0]
    // 0x67da396  lock dec dword ptr [r14+0xC]
    // 0x67da39b  jne short 0x67DA3AD
    // -> if (Dec ?) != 0 goto L_0x67da3ad
    // -> if (Dec ?) == 0 goto L_0x67da39d
    // [open] translate statements for this block
    L_0x67da387:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x67da39d..0x67da3ad: basic block 30
    // 0x67da39d  mov rax,[r14]
    // 0x67da3a0  mov rax,[rax+8]
    // 0x67da3a4  mov rcx,r14
    // 0x67da3a7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67da3ad
    // [open] translate statements for this block
    L_0x67da39d:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x67da3ad..0x67da3bf: basic block 31
    // 0x67da3ad  mov rbx,[r13+0x20]
    // 0x67da3b1  mov byte ptr [r13+0x30],1
    // 0x67da3b6  test rbx,rbx
    // 0x67da3b9  jne 0x67DA25E
    // -> if ? != 0 goto L_0x67da25e
    // -> if ? == 0 goto L_0x67da3bf
    // [open] translate statements for this block
    L_0x67da3ad:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x67da3bf..0x67da3c4: basic block 32
    // 0x67da3bf  jmp 0x67DA5EC
    // -> if jmp goto L_0x67da5ec
    // [open] translate statements for this block
    L_0x67da3bf:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x67da3c4..0x67da3ef: basic block 33
    // 0x67da3c4  mov rdx,rbx
    // 0x67da3c7  or rdx,0xF
    // 0x67da3cb  cmp rdx,0x17
    // 0x67da3cf  mov edi,0x16
    // 0x67da3d4  cmovae rdi,rdx
    // 0x67da3d8  mov rcx,[0x1233E1A8]
    // 0x67da3df  mov rax,[rcx]
    // 0x67da3e2  mov rax,[rax+8]
    // 0x67da3e6  cmp rdx,0xFFF
    // 0x67da3ed  jb short 0x67DA417
    // -> if ? <u 0xFFF goto L_0x67da417
    // -> if ? >=u 0xFFF goto L_0x67da3ef
    // [open] translate statements for this block
    L_0x67da3c4:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x67da3ef..0x67da406: basic block 34
    // 0x67da3ef  lea rdx,[rdi+0x28]
    // 0x67da3f3  call qword ptr [0xF99FFA0]
    // 0x67da3f9  nop
    // 0x67da3fa  mov r15,rax
    // 0x67da3fd  test rax,rax
    // 0x67da400  je 0x67DA662
    // -> if ret@67da3f3 == 0 goto L_0x67da662
    // -> if ret@67da3f3 != 0 goto L_0x67da406
    // [open] translate statements for this block
    L_0x67da3ef:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x67da406..0x67da417: basic block 35
    // 0x67da406  mov rax,r15
    // 0x67da409  add r15,0x27
    // 0x67da40d  and r15,0xFFFFFFFFFFFFFFE0
    // 0x67da411  mov [r15-8],rax
    // 0x67da415  jmp short 0x67DA42E
    // -> if jmp goto L_0x67da42e
    // [open] translate statements for this block
    L_0x67da406:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x67da417..0x67da42e: basic block 36
    // 0x67da417  lea rdx,[rdi+1]
    // 0x67da41b  call qword ptr [0xF99FFA0]
    // 0x67da421  nop
    // 0x67da422  mov r15,rax
    // 0x67da425  test rax,rax
    // 0x67da428  je 0x67DA671
    // -> if ret@67da41b == 0 goto L_0x67da671
    // -> if ret@67da41b != 0 goto L_0x67da42e
    // [open] translate statements for this block
    L_0x67da417:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x67da42e..0x67da435: basic block 37
    // 0x67da42e  mov [rbp+0x190],r15
    // -> if fallthrough goto L_0x67da435
    // [open] translate statements for this block
    L_0x67da42e:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x67da435..0x67da49c: basic block 38
    // 0x67da435  mov [rbp+0x1A0],rbx
    // 0x67da43c  mov [rbp+0x1A8],rdi
    // 0x67da443  mov rcx,r15
    // 0x67da446  mov rdx,r14
    // 0x67da449  mov r8,rbx
    // 0x67da44c  call 0xEEC6EC0
    // 0x67da451  mov byte ptr [r15+rbx],0
    // 0x67da456  lea rcx,[rbp+0x1B0]
    // 0x67da45d  mov dword ptr [rbp+0x110],0
    // 0x67da467  lea rdx,[rbp+0x110]
    // 0x67da46e  lea r8,[rbp+0x210]
    // 0x67da475  call 0x9B020
    // 0x67da47a  nop
    // 0x67da47b  xorps xmm0,xmm0
    // 0x67da47e  movaps [rbp+0x1F0],xmm0
    // 0x67da485  mov qword ptr [rbp+0x200],0
    // 0x67da490  mov rbx,[rbp+0x20]
    // 0x67da494  mov edi,[rbp+0x28]
    // 0x67da497  test rdi,rdi
    // 0x67da49a  je short 0x67DA4DE
    // -> if ? == 0 goto L_0x67da4de
    // -> if ? != 0 goto L_0x67da49c
    // [open] translate statements for this block
    L_0x67da435:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x67da49c..0x67da4ad: basic block 39
    // 0x67da49c  shl rdi,5
    // 0x67da4a0  add rbx,0x10
    // 0x67da4a4  lea r14,[rbp+0x110]
    // 0x67da4ab  jmp short 0x67DA4BA
    // -> if jmp goto L_0x67da4ba
    // [open] translate statements for this block
    L_0x67da49c:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x67da4ad..0x67da4b0: basic block 40
    // 0x67da4ad  nop [rax]
    // -> if fallthrough goto L_0x67da4b0
    // [open] translate statements for this block
    L_0x67da4ad:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x67da4b0..0x67da4ba: basic block 41
    // 0x67da4b0  add rbx,0x20
    // 0x67da4b4  add rdi,0xFFFFFFFFFFFFFFE0
    // 0x67da4b8  je short 0x67DA4DA
    // -> if (Add ?, -0x20) == 0 goto L_0x67da4da
    // -> if (Add ?, -0x20) != 0 goto L_0x67da4ba
    // [open] translate statements for this block
    L_0x67da4b0:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x67da4ba..0x67da4c1: basic block 42
    // 0x67da4ba  cmp qword ptr [rbx-8],0
    // 0x67da4bf  je short 0x67DA4B0
    // -> if ? == 0x0 goto L_0x67da4b0
    // -> if ? != 0x0 goto L_0x67da4c1
    // [open] translate statements for this block
    L_0x67da4ba:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0x67da4c1..0x67da4da: basic block 43
    // 0x67da4c1  lea r8,[rbx-0x10]
    // 0x67da4c5  lea rcx,[rbp+0x1B0]
    // 0x67da4cc  mov rdx,r14
    // 0x67da4cf  mov r9,rbx
    // 0x67da4d2  call 0x567DBB0
    // 0x67da4d7  nop
    // 0x67da4d8  jmp short 0x67DA4B0
    // -> if jmp goto L_0x67da4b0
    // [open] translate statements for this block
    L_0x67da4c1:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0x67da4da..0x67da4de: basic block 44
    // 0x67da4da  mov rbx,[rbp+0x20]
    // -> if fallthrough goto L_0x67da4de
    // [open] translate statements for this block
    L_0x67da4da:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0x67da4de..0x67da4e7: basic block 45
    // 0x67da4de  lea rax,[rbp+0x30]
    // 0x67da4e2  cmp rax,rbx
    // 0x67da4e5  je short 0x67DA504
    // -> if &stk-0x500 == ? goto L_0x67da504
    // -> if &stk-0x500 != ? goto L_0x67da4e7
    // [open] translate statements for this block
    L_0x67da4de:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0x67da4e7..0x67da4f3: basic block 46
    // 0x67da4e7  mov rcx,[0x1233E1A8]
    // 0x67da4ee  test rbx,rbx
    // 0x67da4f1  je short 0x67DA504
    // -> if ? == 0 goto L_0x67da504
    // -> if ? != 0 goto L_0x67da4f3
    // [open] translate statements for this block
    L_0x67da4e7:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0x67da4f3..0x67da504: basic block 47
    // 0x67da4f3  mov rax,[rcx]
    // 0x67da4f6  mov rax,[rax+0x10]
    // 0x67da4fa  mov rdx,rbx
    // 0x67da4fd  call qword ptr [0xF99FFA0]
    // 0x67da503  nop
    // -> if fallthrough goto L_0x67da504
    // [open] translate statements for this block
    L_0x67da4f3:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0x67da504..0x67da57e: basic block 48
    // 0x67da504  lea rcx,[rbp-0x58]
    // 0x67da508  lea rdx,[rbp+0x190]
    // 0x67da50f  call 0x567E2B0
    // 0x67da514  nop
    // 0x67da515  lea rcx,[rbp+0x110]
    // 0x67da51c  lea rdx,[rbp-0x58]
    // 0x67da520  call 0x567E2B0
    // 0x67da525  nop
    // 0x67da526  mov [rbp+0x188],r12b
    // 0x67da52d  lea rdx,[rbp+0x210]
    // 0x67da534  lea r8,[rbp+0x110]
    // 0x67da53b  mov rcx,[rbp+0x208]
    // 0x67da542  call 0xBCBF730
    // 0x67da547  nop
    // 0x67da548  lea rcx,[rbp+0x110]
    // 0x67da54f  call 0x82BE0
    // 0x67da554  lea rcx,[rbp-0x58]
    // 0x67da558  call 0x82BE0
    // 0x67da55d  mov rax,[r13+0x20]
    // 0x67da561  movaps xmm0,[rbp+0x210]
    // 0x67da568  xorps xmm1,xmm1
    // 0x67da56b  movaps [rbp+0x210],xmm1
    // 0x67da572  mov rdi,[rax+8]
    // 0x67da576  movups [rax],xmm0
    // 0x67da579  test rdi,rdi
    // 0x67da57c  je short 0x67DA5A9
    // -> if ? == 0 goto L_0x67da5a9
    // -> if ? != 0 goto L_0x67da57e
    // [open] translate statements for this block
    L_0x67da504:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0x67da57e..0x67da584: basic block 49
    // 0x67da57e  lock dec dword ptr [rdi+8]
    // 0x67da582  jne short 0x67DA5A9
    // -> if (Dec ?) != 0 goto L_0x67da5a9
    // -> if (Dec ?) == 0 goto L_0x67da584
    // [open] translate statements for this block
    L_0x67da57e:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0x67da584..0x67da599: basic block 50
    // 0x67da584  mov rax,[rdi]
    // 0x67da587  mov rax,[rax]
    // 0x67da58a  mov rcx,rdi
    // 0x67da58d  call qword ptr [0xF99FFA0]
    // 0x67da593  lock dec dword ptr [rdi+0xC]
    // 0x67da597  jne short 0x67DA5A9
    // -> if (Dec ?) != 0 goto L_0x67da5a9
    // -> if (Dec ?) == 0 goto L_0x67da599
    // [open] translate statements for this block
    L_0x67da584:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0x67da599..0x67da5a9: basic block 51
    // 0x67da599  mov rax,[rdi]
    // 0x67da59c  mov rax,[rax+8]
    // 0x67da5a0  mov rcx,rdi
    // 0x67da5a3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67da5a9
    // [open] translate statements for this block
    L_0x67da599:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0x67da5a9..0x67da5b5: basic block 52
    // 0x67da5a9  mov rdi,[rbp+0x218]
    // 0x67da5b0  test rdi,rdi
    // 0x67da5b3  je short 0x67DA5E0
    // -> if ? == 0 goto L_0x67da5e0
    // -> if ? != 0 goto L_0x67da5b5
    // [open] translate statements for this block
    L_0x67da5a9:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0x67da5b5..0x67da5bb: basic block 53
    // 0x67da5b5  lock dec dword ptr [rdi+8]
    // 0x67da5b9  jne short 0x67DA5E0
    // -> if (Dec ?) != 0 goto L_0x67da5e0
    // -> if (Dec ?) == 0 goto L_0x67da5bb
    // [open] translate statements for this block
    L_0x67da5b5:;
    __debugbreak(); // [open] NOT LIFTED block 53

    // 0x67da5bb..0x67da5d0: basic block 54
    // 0x67da5bb  mov rax,[rdi]
    // 0x67da5be  mov rax,[rax]
    // 0x67da5c1  mov rcx,rdi
    // 0x67da5c4  call qword ptr [0xF99FFA0]
    // 0x67da5ca  lock dec dword ptr [rdi+0xC]
    // 0x67da5ce  jne short 0x67DA5E0
    // -> if (Dec ?) != 0 goto L_0x67da5e0
    // -> if (Dec ?) == 0 goto L_0x67da5d0
    // [open] translate statements for this block
    L_0x67da5bb:;
    __debugbreak(); // [open] NOT LIFTED block 54

    // 0x67da5d0..0x67da5e0: basic block 55
    // 0x67da5d0  mov rax,[rdi]
    // 0x67da5d3  mov rax,[rax+8]
    // 0x67da5d7  mov rcx,rdi
    // 0x67da5da  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x67da5e0
    // [open] translate statements for this block
    L_0x67da5d0:;
    __debugbreak(); // [open] NOT LIFTED block 55

    // 0x67da5e0..0x67da5ec: basic block 56
    // 0x67da5e0  lea rcx,[rbp+0x190]
    // 0x67da5e7  call 0x82BE0
    // -> if fallthrough goto L_0x67da5ec
    // [open] translate statements for this block
    L_0x67da5e0:;
    __debugbreak(); // [open] NOT LIFTED block 56

    // 0x67da5ec..0x67da5fb: basic block 57
    // 0x67da5ec  xorps xmm0,xmm0
    // 0x67da5ef  movups [rsi],xmm0
    // 0x67da5f2  mov rax,[r13+0x28]
    // 0x67da5f6  test rax,rax
    // 0x67da5f9  je short 0x67DA605
    // -> if ? == 0 goto L_0x67da605
    // -> if ? != 0 goto L_0x67da5fb
    // [open] translate statements for this block
    L_0x67da5ec:;
    __debugbreak(); // [open] NOT LIFTED block 57

    // 0x67da5fb..0x67da605: basic block 58
    // 0x67da5fb  lock inc dword ptr [rax+8]
    // 0x67da5ff  mov rax,[r13+0x28]
    // 0x67da603  jmp short 0x67DA607
    // -> if jmp goto L_0x67da607
    // [open] translate statements for this block
    L_0x67da5fb:;
    __debugbreak(); // [open] NOT LIFTED block 58

    // 0x67da605..0x67da607: basic block 59
    // 0x67da605  xor eax,eax
    // -> if fallthrough goto L_0x67da607
    // [open] translate statements for this block
    L_0x67da605:;
    __debugbreak(); // [open] NOT LIFTED block 59

    // 0x67da607..0x67da652: basic block 60
    // 0x67da607  mov bl,[rbp+0x22F]
    // 0x67da60d  mov rcx,[r13+0x20]
    // 0x67da611  mov [rsi],rcx
    // 0x67da614  mov [rsi+8],rax
    // 0x67da618  mov rcx,[rbp+0x220]
    // 0x67da61f  call 0xEEC5A10
    // 0x67da624  mov rcx,[0x1233E1B0]
    // 0x67da62b  mov rax,[rcx]
    // 0x67da62e  mov rax,[rax+0x10]
    // 0x67da632  mov edx,ebx
    // 0x67da634  call qword ptr [0xF99FFA0]
    // 0x67da63a  nop
    // 0x67da63b  mov rax,rsi
    // 0x67da63e  add rsp,0x2B8
    // 0x67da645  pop rbx
    // 0x67da646  pop rdi
    // 0x67da647  pop rsi
    // 0x67da648  pop r12
    // 0x67da64a  pop r13
    // 0x67da64c  pop r14
    // 0x67da64e  pop r15
    // 0x67da650  pop rbp
    // 0x67da651  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x67da607:;
    __debugbreak(); // [open] NOT LIFTED block 60

    // 0x67da652..0x67da662: basic block 61
    // 0x67da652  mov ecx,0x20
    // 0x67da657  call 0x9BC830
    // 0x67da65c  nop
    // 0x67da65d  jmp 0x67DA345
    // -> if jmp goto L_0x67da345
    // [open] translate statements for this block
    L_0x67da652:;
    __debugbreak(); // [open] NOT LIFTED block 61

    // 0x67da662..0x67da671: basic block 62
    // 0x67da662  lea rcx,[rdi+0x28]
    // 0x67da666  call 0x9BC830
    // 0x67da66b  nop
    // 0x67da66c  jmp 0x67DA406
    // -> if jmp goto L_0x67da406
    // [open] translate statements for this block
    L_0x67da662:;
    __debugbreak(); // [open] NOT LIFTED block 62

    // 0x67da671..0x67da683: basic block 63
    // 0x67da671  lea rcx,[rdi+1]
    // 0x67da675  call 0x9BC830
    // 0x67da67a  nop
    // 0x67da67b  xor r15d,r15d
    // 0x67da67e  jmp 0x67DA42E
    // -> if jmp goto L_0x67da42e
    // [open] translate statements for this block
    L_0x67da671:;
    __debugbreak(); // [open] NOT LIFTED block 63

    // 0x67da683..0x67da68e: basic block 64
    // 0x67da683  mov ecx,5
    // 0x67da688  call 0xEEC5A00
    // 0x67da68d  nop
    // -> if fallthrough goto L_0x67da68e
    // [open] translate statements for this block
    L_0x67da683:;
    __debugbreak(); // [open] NOT LIFTED block 64

    // 0x67da68e..0x67da6a4: basic block 65
    // 0x67da68e  mov dword ptr [r14+0xE4],0x7FFFFFFE
    // 0x67da699  mov ecx,6
    // 0x67da69e  call 0xEEC5A00
    // 0x67da6a3  nop
    // -> if fallthrough goto L_0x67da6a4
    // [open] translate statements for this block
    L_0x67da68e:;
    __debugbreak(); // [open] NOT LIFTED block 65

    // 0x67da6a4..0x67da6aa: basic block 66
    // 0x67da6a4  call 0x75720
    // 0x67da6a9  nop
    // -> if fallthrough goto L_0x67da6aa
    // [open] translate statements for this block
    L_0x67da6a4:;
    __debugbreak(); // [open] NOT LIFTED block 66

    // 0x67da6aa..0x67da6c3: basic block 67
    // 0x67da6aa  lea rcx,[0x129CA5E0]
    // 0x67da6b1  call 0xE938CB0
    // 0x67da6b6  cmp dword ptr [0x129CA5E0],0xFFFFFFFF
    // 0x67da6bd  jne 0x67DA28B
    // -> if *u32(&data_129ca5e0) != -0x1 goto L_0x67da28b
    // -> if *u32(&data_129ca5e0) == -0x1 goto L_0x67da6c3
    // [open] translate statements for this block
    L_0x67da6aa:;
    __debugbreak(); // [open] NOT LIFTED block 67

    // 0x67da6c3..0x67da6ed: basic block 68
    // 0x67da6c3  lea rcx,[0x129CA568]
    // 0x67da6ca  call 0x567DB00
    // 0x67da6cf  nop
    // 0x67da6d0  lea rcx,[0x567DBA0]
    // 0x67da6d7  call 0xE935740
    // 0x67da6dc  lea rcx,[0x129CA5E0]
    // 0x67da6e3  call 0xE938D70
    // 0x67da6e8  jmp 0x67DA28B
    // -> if jmp goto L_0x67da28b
    // [open] translate statements for this block
    L_0x67da6c3:;
    __debugbreak(); // [open] NOT LIFTED block 68

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
