// LIFT 0x5667fe0 size 0x515 1.26.62.01 sub_5667fe0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5667fe0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_5667fe0, "sub_5667fe0", 0x5667fe0, sub_5667fe0, nullptr);

// Verbatim call instructions from the disassembly of [0x5667fe0, 0x56684f5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56680b5  call 0x5698290
0x56680e5  call 0x5698290
0x5668115  call 0x5698290
0x566815d  call 0xE938CB0
0x566817d  call 0x79580
0x56681c0  call 0xE938CB0
0x56681e0  call 0x79580
0x5668223  call 0xE938CB0
0x5668243  call 0x79580
0x5668364  call 0x73150
0x5668370  call 0xE938D70
0x566842b  call 0x73150
0x5668437  call 0xE938D70
0x56684df  call 0x73150
0x56684eb  call 0xE938D70
#endif

// Ranges: every instruction of [0x5667fe0, 0x56684f5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_5667fe0(void* self) {
    // 0x5667fe0..0x5668032: basic block 0
    // 0x5667fe0  push rbp
    // 0x5667fe1  push r15
    // 0x5667fe3  push r14
    // 0x5667fe5  push r12
    // 0x5667fe7  push rsi
    // 0x5667fe8  push rdi
    // 0x5667fe9  push rbx
    // 0x5667fea  sub rsp,0x90
    // 0x5667ff1  lea rbp,[rsp+0x80]
    // 0x5667ff9  mov qword ptr [rbp+8],0xFFFFFFFFFFFFFFFE
    // 0x5668001  mov ebx,r9d
    // 0x5668004  mov r14d,r8d
    // 0x5668007  mov rdi,rdx
    // 0x566800a  mov rsi,rcx
    // 0x566800d  mov eax,[0x129CA3A8]
    // 0x5668013  mov ecx,[0x128767C8]
    // 0x5668019  mov rdx,gs:[0x58]
    // 0x5668022  mov rcx,[rdx+rcx*8]
    // 0x5668026  cmp eax,[rcx+4]
    // 0x566802c  jg 0x5668156
    // -> if *u32(&data_129ca3a8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5668156
    // -> if *u32(&data_129ca3a8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5668032
    // [open] translate statements for this block
    L_0x5667fe0:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x5668032..0x5668057: basic block 1
    // 0x5668032  mov eax,[0x129CA3B8]
    // 0x5668038  mov ecx,[0x128767C8]
    // 0x566803e  mov rdx,gs:[0x58]
    // 0x5668047  mov rcx,[rdx+rcx*8]
    // 0x566804b  cmp eax,[rcx+4]
    // 0x5668051  jg 0x56681B9
    // -> if *u32(&data_129ca3b8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x56681b9
    // -> if *u32(&data_129ca3b8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x5668057
    // [open] translate statements for this block
    L_0x5668032:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x5668057..0x566807c: basic block 2
    // 0x5668057  mov eax,[0x129CA3C8]
    // 0x566805d  mov ecx,[0x128767C8]
    // 0x5668063  mov rdx,gs:[0x58]
    // 0x566806c  mov rcx,[rdx+rcx*8]
    // 0x5668070  cmp eax,[rcx+4]
    // 0x5668076  jg 0x566821C
    // -> if *u32(&data_129ca3c8) >s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x566821c
    // -> if *u32(&data_129ca3c8) <=s *u32(*((*(gs(0x0)+0x58) + (*u32(&data_128767c8) * 0x8)))+0x4) goto L_0x566807c
    // [open] translate statements for this block
    L_0x5668057:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x566807c..0x5668156: basic block 3
    // 0x566807c  mov dword ptr [rbp-0xC],0
    // 0x5668083  mov byte ptr [rbp-8],0
    // 0x5668087  mov word ptr [rbp-0x10],0
    // 0x566808d  mov rax,0x300000001
    // 0x5668097  mov [rbp-4],rax
    // 0x566809b  mov [rbp-0x18],r14w
    // 0x56680a0  mov [rbp-0x16],bx
    // 0x56680a4  mov dword ptr [rbp-0x14],0x1C
    // 0x56680ab  lea r8,[rbp-0x18]
    // 0x56680af  mov rcx,rdi
    // 0x56680b2  mov rdx,rdi
    // 0x56680b5  call 0x5698290
    // 0x56680ba  mov rbx,rax
    // 0x56680bd  mov r15,[0x129CA3A0]
    // 0x56680c4  movups xmm0,[rbp-0x18]
    // 0x56680c8  movups xmm1,[rbp-0xC]
    // 0x56680cc  movaps [rbp-0x60],xmm0
    // 0x56680d0  movups [rbp-0x54],xmm1
    // 0x56680d4  mov dword ptr [rbp-0x5C],0xA
    // 0x56680db  lea r8,[rbp-0x60]
    // 0x56680df  mov rcx,rdi
    // 0x56680e2  mov rdx,rdi
    // 0x56680e5  call 0x5698290
    // 0x56680ea  mov r14,rax
    // 0x56680ed  mov r12,[0x129CA3B0]
    // 0x56680f4  movups xmm0,[rbp-0x18]
    // 0x56680f8  movups xmm1,[rbp-0xC]
    // 0x56680fc  movaps [rbp-0x40],xmm0
    // 0x5668100  movups [rbp-0x34],xmm1
    // 0x5668104  mov dword ptr [rbp-0x3C],0xC
    // 0x566810b  lea r8,[rbp-0x40]
    // 0x566810f  mov rcx,rdi
    // 0x5668112  mov rdx,rdi
    // 0x5668115  call 0x5698290
    // 0x566811a  mov rcx,[0x129CA3C0]
    // 0x5668121  mov [rsi],rcx
    // 0x5668124  mov [rsi+8],rax
    // 0x5668128  mov byte ptr [rsi+0x12],0
    // 0x566812c  mov [rsi+0x18],r12
    // 0x5668130  mov [rsi+0x20],r14
    // 0x5668134  mov byte ptr [rsi+0x2A],0
    // 0x5668138  mov [rsi+0x30],r15
    // 0x566813c  mov [rsi+0x38],rbx
    // 0x5668140  mov byte ptr [rsi+0x42],0
    // 0x5668144  add rsp,0x90
    // 0x566814b  pop rbx
    // 0x566814c  pop rdi
    // 0x566814d  pop rsi
    // 0x566814e  pop r12
    // 0x5668150  pop r14
    // 0x5668152  pop r15
    // 0x5668154  pop rbp
    // 0x5668155  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x566807c:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x5668156..0x566816f: basic block 4
    // 0x5668156  lea rcx,[0x129CA3A8]
    // 0x566815d  call 0xE938CB0
    // 0x5668162  cmp dword ptr [0x129CA3A8],0xFFFFFFFF
    // 0x5668169  jne 0x5668032
    // -> if *u32(&data_129ca3a8) != -0x1 goto L_0x5668032
    // -> if *u32(&data_129ca3a8) == -0x1 goto L_0x566816f
    // [open] translate statements for this block
    L_0x5668156:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x566816f..0x566818e: basic block 5
    // 0x566816f  lea rdx,[0xF7E41CA]
    // 0x5668176  lea r15,[rbp-0x18]
    // 0x566817a  mov rcx,r15
    // 0x566817d  call 0x79580
    // 0x5668182  nop
    // 0x5668183  mov rdx,[rbp-8]
    // 0x5668187  cmp qword ptr [rbp],0x10
    // 0x566818c  jb short 0x5668192
    // -> if ? <u 0x10 goto L_0x5668192
    // -> if ? >=u 0x10 goto L_0x566818e
    // [open] translate statements for this block
    L_0x566816f:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x566818e..0x5668192: basic block 6
    // 0x566818e  mov r15,[rbp-0x18]
    // -> if fallthrough goto L_0x5668192
    // [open] translate statements for this block
    L_0x566818e:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x5668192..0x566819b: basic block 7
    // 0x5668192  test rdx,rdx
    // 0x5668195  je 0x5668286
    // -> if ? == 0 goto L_0x5668286
    // -> if ? != 0 goto L_0x566819b
    // [open] translate statements for this block
    L_0x5668192:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x566819b..0x56681aa: basic block 8
    // 0x566819b  mov eax,edx
    // 0x566819d  and eax,7
    // 0x56681a0  cmp rdx,8
    // 0x56681a4  jae 0x56682B3
    // -> if ? >=u 0x8 goto L_0x56682b3
    // -> if ? <u 0x8 goto L_0x56681aa
    // [open] translate statements for this block
    L_0x566819b:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x56681aa..0x56681b9: basic block 9
    // 0x56681aa  mov rcx,0xCBF29CE484222325
    // 0x56681b4  jmp 0x5668339
    // -> if jmp goto L_0x5668339
    // [open] translate statements for this block
    L_0x56681aa:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x56681b9..0x56681d2: basic block 10
    // 0x56681b9  lea rcx,[0x129CA3B8]
    // 0x56681c0  call 0xE938CB0
    // 0x56681c5  cmp dword ptr [0x129CA3B8],0xFFFFFFFF
    // 0x56681cc  jne 0x5668057
    // -> if *u32(&data_129ca3b8) != -0x1 goto L_0x5668057
    // -> if *u32(&data_129ca3b8) == -0x1 goto L_0x56681d2
    // [open] translate statements for this block
    L_0x56681b9:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x56681d2..0x56681f1: basic block 11
    // 0x56681d2  lea rdx,[0xF7DDEC4]
    // 0x56681d9  lea r15,[rbp-0x18]
    // 0x56681dd  mov rcx,r15
    // 0x56681e0  call 0x79580
    // 0x56681e5  nop
    // 0x56681e6  mov rdx,[rbp-8]
    // 0x56681ea  cmp qword ptr [rbp],0x10
    // 0x56681ef  jb short 0x56681F5
    // -> if ? <u 0x10 goto L_0x56681f5
    // -> if ? >=u 0x10 goto L_0x56681f1
    // [open] translate statements for this block
    L_0x56681d2:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x56681f1..0x56681f5: basic block 12
    // 0x56681f1  mov r15,[rbp-0x18]
    // -> if fallthrough goto L_0x56681f5
    // [open] translate statements for this block
    L_0x56681f1:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x56681f5..0x56681fe: basic block 13
    // 0x56681f5  test rdx,rdx
    // 0x56681f8  je 0x5668295
    // -> if ? == 0 goto L_0x5668295
    // -> if ? != 0 goto L_0x56681fe
    // [open] translate statements for this block
    L_0x56681f5:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x56681fe..0x566820d: basic block 14
    // 0x56681fe  mov eax,edx
    // 0x5668200  and eax,7
    // 0x5668203  cmp rdx,8
    // 0x5668207  jae 0x566837A
    // -> if ? >=u 0x8 goto L_0x566837a
    // -> if ? <u 0x8 goto L_0x566820d
    // [open] translate statements for this block
    L_0x56681fe:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x566820d..0x566821c: basic block 15
    // 0x566820d  mov rcx,0xCBF29CE484222325
    // 0x5668217  jmp 0x5668400
    // -> if jmp goto L_0x5668400
    // [open] translate statements for this block
    L_0x566820d:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x566821c..0x5668235: basic block 16
    // 0x566821c  lea rcx,[0x129CA3C8]
    // 0x5668223  call 0xE938CB0
    // 0x5668228  cmp dword ptr [0x129CA3C8],0xFFFFFFFF
    // 0x566822f  jne 0x566807C
    // -> if *u32(&data_129ca3c8) != -0x1 goto L_0x566807c
    // -> if *u32(&data_129ca3c8) == -0x1 goto L_0x5668235
    // [open] translate statements for this block
    L_0x566821c:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x5668235..0x5668254: basic block 17
    // 0x5668235  lea rdx,[0xF7D9C07]
    // 0x566823c  lea r15,[rbp-0x18]
    // 0x5668240  mov rcx,r15
    // 0x5668243  call 0x79580
    // 0x5668248  nop
    // 0x5668249  mov r8,[rbp-8]
    // 0x566824d  cmp qword ptr [rbp],0x10
    // 0x5668252  jb short 0x5668258
    // -> if ? <u 0x10 goto L_0x5668258
    // -> if ? >=u 0x10 goto L_0x5668254
    // [open] translate statements for this block
    L_0x5668235:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x5668254..0x5668258: basic block 18
    // 0x5668254  mov r15,[rbp-0x18]
    // -> if fallthrough goto L_0x5668258
    // [open] translate statements for this block
    L_0x5668254:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x5668258..0x566825d: basic block 19
    // 0x5668258  test r8,r8
    // 0x566825b  je short 0x56682A4
    // -> if ? == 0 goto L_0x56682a4
    // -> if ? != 0 goto L_0x566825d
    // [open] translate statements for this block
    L_0x5668258:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x566825d..0x5668277: basic block 20
    // 0x566825d  mov eax,r8d
    // 0x5668260  and eax,7
    // 0x5668263  mov rcx,0x100000001B3
    // 0x566826d  cmp r8,8
    // 0x5668271  jae 0x5668441
    // -> if ? >=u 0x8 goto L_0x5668441
    // -> if ? <u 0x8 goto L_0x5668277
    // [open] translate statements for this block
    L_0x566825d:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x5668277..0x5668286: basic block 21
    // 0x5668277  mov rdx,0xCBF29CE484222325
    // 0x5668281  jmp 0x56684BD
    // -> if jmp goto L_0x56684bd
    // [open] translate statements for this block
    L_0x5668277:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x5668286..0x5668295: basic block 22
    // 0x5668286  mov rcx,0xCBF29CE484222325
    // 0x5668290  jmp 0x5668359
    // -> if jmp goto L_0x5668359
    // [open] translate statements for this block
    L_0x5668286:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x5668295..0x56682a4: basic block 23
    // 0x5668295  mov rcx,0xCBF29CE484222325
    // 0x566829f  jmp 0x5668420
    // -> if jmp goto L_0x5668420
    // [open] translate statements for this block
    L_0x5668295:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x56682a4..0x56682b3: basic block 24
    // 0x56682a4  mov rdx,0xCBF29CE484222325
    // 0x56682ae  jmp 0x56684D4
    // -> if jmp goto L_0x56684d4
    // [open] translate statements for this block
    L_0x56682a4:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x56682b3..0x56682cb: basic block 25
    // 0x56682b3  and rdx,0xFFFFFFFFFFFFFFF8
    // 0x56682b7  mov rcx,0xCBF29CE484222325
    // 0x56682c1  mov r8,0x100000001B3
    // -> if fallthrough goto L_0x56682cb
    // [open] translate statements for this block
    L_0x56682b3:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x56682cb..0x5668334: basic block 26
    // 0x56682cb  movzx r9d,byte ptr [r15]
    // 0x56682cf  imul rcx,r8
    // 0x56682d3  xor rcx,r9
    // 0x56682d6  movzx r9d,byte ptr [r15+1]
    // 0x56682db  imul rcx,r8
    // 0x56682df  xor rcx,r9
    // 0x56682e2  movzx r9d,byte ptr [r15+2]
    // 0x56682e7  imul rcx,r8
    // 0x56682eb  xor rcx,r9
    // 0x56682ee  movzx r9d,byte ptr [r15+3]
    // 0x56682f3  imul rcx,r8
    // 0x56682f7  xor rcx,r9
    // 0x56682fa  movzx r9d,byte ptr [r15+4]
    // 0x56682ff  imul rcx,r8
    // 0x5668303  xor rcx,r9
    // 0x5668306  movzx r9d,byte ptr [r15+5]
    // 0x566830b  imul rcx,r8
    // 0x566830f  xor rcx,r9
    // 0x5668312  movzx r9d,byte ptr [r15+6]
    // 0x5668317  imul rcx,r8
    // 0x566831b  xor rcx,r9
    // 0x566831e  movzx r9d,byte ptr [r15+7]
    // 0x5668323  imul rcx,r8
    // 0x5668327  xor rcx,r9
    // 0x566832a  add r15,8
    // 0x566832e  add rdx,0xFFFFFFFFFFFFFFF8
    // 0x5668332  jne short 0x56682CB
    // -> if (Add ?, -0x8) != 0 goto L_0x56682cb
    // -> if (Add ?, -0x8) == 0 goto L_0x5668334
    // [open] translate statements for this block
    L_0x56682cb:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x5668334..0x5668339: basic block 27
    // 0x5668334  test rax,rax
    // 0x5668337  je short 0x5668359
    // -> if ? == 0 goto L_0x5668359
    // -> if ? != 0 goto L_0x5668339
    // [open] translate statements for this block
    L_0x5668334:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x5668339..0x5668345: basic block 28
    // 0x5668339  xor edx,edx
    // 0x566833b  mov r8,0x100000001B3
    // -> if fallthrough goto L_0x5668345
    // [open] translate statements for this block
    L_0x5668339:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x5668345..0x5668359: basic block 29
    // 0x5668345  imul rcx,r8
    // 0x5668349  movzx r9d,byte ptr [r15+rdx]
    // 0x566834e  xor rcx,r9
    // 0x5668351  inc rdx
    // 0x5668354  cmp rax,rdx
    // 0x5668357  jne short 0x5668345
    // -> if ? != ? goto L_0x5668345
    // -> if ? == ? goto L_0x5668359
    // [open] translate statements for this block
    L_0x5668345:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x5668359..0x566837a: basic block 30
    // 0x5668359  mov [0x129CA3A0],rcx
    // 0x5668360  lea rcx,[rbp-0x18]
    // 0x5668364  call 0x73150
    // 0x5668369  lea rcx,[0x129CA3A8]
    // 0x5668370  call 0xE938D70
    // 0x5668375  jmp 0x5668032
    // -> if jmp goto L_0x5668032
    // [open] translate statements for this block
    L_0x5668359:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x566837a..0x5668392: basic block 31
    // 0x566837a  and rdx,0xFFFFFFFFFFFFFFF8
    // 0x566837e  mov rcx,0xCBF29CE484222325
    // 0x5668388  mov r8,0x100000001B3
    // -> if fallthrough goto L_0x5668392
    // [open] translate statements for this block
    L_0x566837a:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x5668392..0x56683fb: basic block 32
    // 0x5668392  movzx r9d,byte ptr [r15]
    // 0x5668396  imul rcx,r8
    // 0x566839a  xor rcx,r9
    // 0x566839d  movzx r9d,byte ptr [r15+1]
    // 0x56683a2  imul rcx,r8
    // 0x56683a6  xor rcx,r9
    // 0x56683a9  movzx r9d,byte ptr [r15+2]
    // 0x56683ae  imul rcx,r8
    // 0x56683b2  xor rcx,r9
    // 0x56683b5  movzx r9d,byte ptr [r15+3]
    // 0x56683ba  imul rcx,r8
    // 0x56683be  xor rcx,r9
    // 0x56683c1  movzx r9d,byte ptr [r15+4]
    // 0x56683c6  imul rcx,r8
    // 0x56683ca  xor rcx,r9
    // 0x56683cd  movzx r9d,byte ptr [r15+5]
    // 0x56683d2  imul rcx,r8
    // 0x56683d6  xor rcx,r9
    // 0x56683d9  movzx r9d,byte ptr [r15+6]
    // 0x56683de  imul rcx,r8
    // 0x56683e2  xor rcx,r9
    // 0x56683e5  movzx r9d,byte ptr [r15+7]
    // 0x56683ea  imul rcx,r8
    // 0x56683ee  xor rcx,r9
    // 0x56683f1  add r15,8
    // 0x56683f5  add rdx,0xFFFFFFFFFFFFFFF8
    // 0x56683f9  jne short 0x5668392
    // -> if (Add ?, -0x8) != 0 goto L_0x5668392
    // -> if (Add ?, -0x8) == 0 goto L_0x56683fb
    // [open] translate statements for this block
    L_0x5668392:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x56683fb..0x5668400: basic block 33
    // 0x56683fb  test rax,rax
    // 0x56683fe  je short 0x5668420
    // -> if ? == 0 goto L_0x5668420
    // -> if ? != 0 goto L_0x5668400
    // [open] translate statements for this block
    L_0x56683fb:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x5668400..0x566840c: basic block 34
    // 0x5668400  xor edx,edx
    // 0x5668402  mov r8,0x100000001B3
    // -> if fallthrough goto L_0x566840c
    // [open] translate statements for this block
    L_0x5668400:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x566840c..0x5668420: basic block 35
    // 0x566840c  imul rcx,r8
    // 0x5668410  movzx r9d,byte ptr [r15+rdx]
    // 0x5668415  xor rcx,r9
    // 0x5668418  inc rdx
    // 0x566841b  cmp rax,rdx
    // 0x566841e  jne short 0x566840C
    // -> if ? != ? goto L_0x566840c
    // -> if ? == ? goto L_0x5668420
    // [open] translate statements for this block
    L_0x566840c:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x5668420..0x5668441: basic block 36
    // 0x5668420  mov [0x129CA3B0],rcx
    // 0x5668427  lea rcx,[rbp-0x18]
    // 0x566842b  call 0x73150
    // 0x5668430  lea rcx,[0x129CA3B8]
    // 0x5668437  call 0xE938D70
    // 0x566843c  jmp 0x5668057
    // -> if jmp goto L_0x5668057
    // [open] translate statements for this block
    L_0x5668420:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x5668441..0x566844f: basic block 37
    // 0x5668441  and r8,0xFFFFFFFFFFFFFFF8
    // 0x5668445  mov rdx,0xCBF29CE484222325
    // -> if fallthrough goto L_0x566844f
    // [open] translate statements for this block
    L_0x5668441:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x566844f..0x56684b8: basic block 38
    // 0x566844f  movzx r9d,byte ptr [r15]
    // 0x5668453  imul rdx,rcx
    // 0x5668457  xor rdx,r9
    // 0x566845a  movzx r9d,byte ptr [r15+1]
    // 0x566845f  imul rdx,rcx
    // 0x5668463  xor rdx,r9
    // 0x5668466  movzx r9d,byte ptr [r15+2]
    // 0x566846b  imul rdx,rcx
    // 0x566846f  xor rdx,r9
    // 0x5668472  movzx r9d,byte ptr [r15+3]
    // 0x5668477  imul rdx,rcx
    // 0x566847b  xor rdx,r9
    // 0x566847e  movzx r9d,byte ptr [r15+4]
    // 0x5668483  imul rdx,rcx
    // 0x5668487  xor rdx,r9
    // 0x566848a  movzx r9d,byte ptr [r15+5]
    // 0x566848f  imul rdx,rcx
    // 0x5668493  xor rdx,r9
    // 0x5668496  movzx r9d,byte ptr [r15+6]
    // 0x566849b  imul rdx,rcx
    // 0x566849f  xor rdx,r9
    // 0x56684a2  movzx r9d,byte ptr [r15+7]
    // 0x56684a7  imul rdx,rcx
    // 0x56684ab  xor rdx,r9
    // 0x56684ae  add r15,8
    // 0x56684b2  add r8,0xFFFFFFFFFFFFFFF8
    // 0x56684b6  jne short 0x566844F
    // -> if (Add ?, -0x8) != 0 goto L_0x566844f
    // -> if (Add ?, -0x8) == 0 goto L_0x56684b8
    // [open] translate statements for this block
    L_0x566844f:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x56684b8..0x56684bd: basic block 39
    // 0x56684b8  test rax,rax
    // 0x56684bb  je short 0x56684D4
    // -> if ? == 0 goto L_0x56684d4
    // -> if ? != 0 goto L_0x56684bd
    // [open] translate statements for this block
    L_0x56684b8:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x56684bd..0x56684c0: basic block 40
    // 0x56684bd  xor r8d,r8d
    // -> if fallthrough goto L_0x56684c0
    // [open] translate statements for this block
    L_0x56684bd:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x56684c0..0x56684d4: basic block 41
    // 0x56684c0  movzx r9d,byte ptr [r15+r8]
    // 0x56684c5  imul rdx,rcx
    // 0x56684c9  xor rdx,r9
    // 0x56684cc  inc r8
    // 0x56684cf  cmp rax,r8
    // 0x56684d2  jne short 0x56684C0
    // -> if ? != ? goto L_0x56684c0
    // -> if ? == ? goto L_0x56684d4
    // [open] translate statements for this block
    L_0x56684c0:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x56684d4..0x56684f5: basic block 42
    // 0x56684d4  mov [0x129CA3C0],rdx
    // 0x56684db  lea rcx,[rbp-0x18]
    // 0x56684df  call 0x73150
    // 0x56684e4  lea rcx,[0x129CA3C8]
    // 0x56684eb  call 0xE938D70
    // 0x56684f0  jmp 0x566807C
    // -> if jmp goto L_0x566807c
    // [open] translate statements for this block
    L_0x56684d4:;
    __debugbreak(); // [open] NOT LIFTED block 42

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
