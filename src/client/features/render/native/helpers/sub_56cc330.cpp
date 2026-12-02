// LIFT 0x56cc330 size 0x1b5 1.26.62.01 sub_56cc330
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cc330.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56cc330, "sub_56cc330", 0x56cc330, sub_56cc330, nullptr);

// Verbatim call instructions from the disassembly of [0x56cc330, 0x56cc4e5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56cc488  call 0x56CCCC0
0x56cc4df  call 0xE951550
#endif

// Ranges: every instruction of [0x56cc330, 0x56cc4e5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56cc330(void* self) {
    // 0x56cc330..0x56cc35d: basic block 0
    // 0x56cc330  push r15
    // 0x56cc332  push r14
    // 0x56cc334  push r12
    // 0x56cc336  push rsi
    // 0x56cc337  push rdi
    // 0x56cc338  push rbx
    // 0x56cc339  sub rsp,0x48
    // 0x56cc33d  mov rax,[0x1230A0C0]
    // 0x56cc344  xor rax,rsp
    // 0x56cc347  mov [rsp+0x40],rax
    // 0x56cc34c  mov r14,[rcx+0x10]
    // 0x56cc350  mov r15,[rcx+0x18]
    // 0x56cc354  cmp r14,r15
    // 0x56cc357  je 0x56CC4B5
    // -> if *(a0+0x10) == *(a0+0x18) goto L_0x56cc4b5
    // -> if *(a0+0x10) != *(a0+0x18) goto L_0x56cc35d
    // [open] translate statements for this block
    L_0x56cc330:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x56cc35d..0x56cc371: basic block 1
    // 0x56cc35d  mov rsi,r8
    // 0x56cc360  lea rdi,[rsp+0x28]
    // 0x56cc365  mov r12,0xAAAAAAAAAAAAAAAB
    // 0x56cc36f  jmp short 0x56CC3A5
    // -> if jmp goto L_0x56cc3a5
    // [open] translate statements for this block
    L_0x56cc35d:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x56cc371..0x56cc380: basic block 2
    // 0x56cc371  nop [rax+rax]
    // -> if fallthrough goto L_0x56cc380
    // [open] translate statements for this block
    L_0x56cc371:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x56cc380..0x56cc394: basic block 3
    // 0x56cc380  sub rbx,r14
    // 0x56cc383  add rbx,0xFFFFFFFFFFFFFFE8
    // 0x56cc387  mov rax,rbx
    // 0x56cc38a  mul r12
    // 0x56cc38d  shr rdx,4
    // 0x56cc391  inc rdx
    // -> if fallthrough goto L_0x56cc394
    // [open] translate statements for this block
    L_0x56cc380:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x56cc394..0x56cc3a5: basic block 4
    // 0x56cc394  lea rax,[rdx+rdx*2]
    // 0x56cc398  lea r14,[r14+rax*8]
    // 0x56cc39c  cmp r14,r15
    // 0x56cc39f  je 0x56CC4B5
    // -> if ? == *(a0+0x18) goto L_0x56cc4b5
    // -> if ? != *(a0+0x18) goto L_0x56cc3a5
    // [open] translate statements for this block
    L_0x56cc394:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x56cc3a5..0x56cc3ae: basic block 5
    // 0x56cc3a5  mov rax,[r14+8]
    // 0x56cc3a9  test rax,rax
    // 0x56cc3ac  je short 0x56CC3C1
    // -> if ? == 0 goto L_0x56cc3c1
    // -> if ? != 0 goto L_0x56cc3ae
    // [open] translate statements for this block
    L_0x56cc3a5:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x56cc3ae..0x56cc3b7: basic block 6
    // 0x56cc3ae  mov rcx,[r14+0x10]
    // 0x56cc3b2  test rcx,rcx
    // 0x56cc3b5  je short 0x56CC3C1
    // -> if ? == 0 goto L_0x56cc3c1
    // -> if ? != 0 goto L_0x56cc3b7
    // [open] translate statements for this block
    L_0x56cc3ae:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x56cc3b7..0x56cc3c1: basic block 7
    // 0x56cc3b7  test byte ptr [rax+2],1
    // 0x56cc3bb  jne 0x56CC49D
    // -> if (? & 0x1) != 0 goto L_0x56cc49d
    // -> if (? & 0x1) == 0 goto L_0x56cc3c1
    // [open] translate statements for this block
    L_0x56cc3b7:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x56cc3c1..0x56cc3c3: basic block 8
    // 0x56cc3c1  xor eax,eax
    // -> if fallthrough goto L_0x56cc3c3
    // [open] translate statements for this block
    L_0x56cc3c1:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x56cc3c3..0x56cc3d3: basic block 9
    // 0x56cc3c3  lea rcx,[r14+0x18]
    // 0x56cc3c7  mov rbx,r15
    // 0x56cc3ca  cmp rcx,r15
    // 0x56cc3cd  je 0x56CC473
    // -> if ? == *(a0+0x18) goto L_0x56cc473
    // -> if ? != *(a0+0x18) goto L_0x56cc3d3
    // [open] translate statements for this block
    L_0x56cc3c3:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x56cc3d3..0x56cc3e0: basic block 10
    // 0x56cc3d3  mov rdx,[rax]
    // 0x56cc3d6  nop [rax+rax]
    // -> if fallthrough goto L_0x56cc3e0
    // [open] translate statements for this block
    L_0x56cc3d3:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x56cc3e0..0x56cc3e9: basic block 11
    // 0x56cc3e0  mov r8,[rcx+8]
    // 0x56cc3e4  test r8,r8
    // 0x56cc3e7  je short 0x56CC3F9
    // -> if ? == 0 goto L_0x56cc3f9
    // -> if ? != 0 goto L_0x56cc3e9
    // [open] translate statements for this block
    L_0x56cc3e0:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x56cc3e9..0x56cc3f2: basic block 12
    // 0x56cc3e9  mov r9,[rcx+0x10]
    // 0x56cc3ed  test r9,r9
    // 0x56cc3f0  je short 0x56CC3F9
    // -> if ? == 0 goto L_0x56cc3f9
    // -> if ? != 0 goto L_0x56cc3f2
    // [open] translate statements for this block
    L_0x56cc3e9:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x56cc3f2..0x56cc3f9: basic block 13
    // 0x56cc3f2  test byte ptr [r8+2],1
    // 0x56cc3f7  jne short 0x56CC44E
    // -> if (? & 0x1) != 0 goto L_0x56cc44e
    // -> if (? & 0x1) == 0 goto L_0x56cc3f9
    // [open] translate statements for this block
    L_0x56cc3f2:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x56cc3f9..0x56cc401: basic block 14
    // 0x56cc3f9  xor r8d,r8d
    // 0x56cc3fc  cmp rdx,[r8]
    // 0x56cc3ff  jne short 0x56CC470
    // -> if ? != *(0x0) goto L_0x56cc470
    // -> if ? == *(0x0) goto L_0x56cc401
    // [open] translate statements for this block
    L_0x56cc3f9:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x56cc401..0x56cc40b: basic block 15
    // 0x56cc401  mov r9,[rax+0x10]
    // 0x56cc405  cmp r9,[r8+0x10]
    // 0x56cc409  jne short 0x56CC470
    // -> if ? != ? goto L_0x56cc470
    // -> if ? == ? goto L_0x56cc40b
    // [open] translate statements for this block
    L_0x56cc401:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x56cc40b..0x56cc417: basic block 16
    // 0x56cc40b  movss xmm0,[rax+0x20]
    // 0x56cc410  ucomiss xmm0,[r8+0x20]
    // 0x56cc415  jne short 0x56CC470
    // -> if fcmp(?) != goto L_0x56cc470
    // -> if fcmp(?) == goto L_0x56cc417
    // [open] translate statements for this block
    L_0x56cc40b:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x56cc417..0x56cc419: basic block 17
    // 0x56cc417  jp short 0x56CC470
    // -> if fcmp(?) parity goto L_0x56cc470
    // -> if fcmp(?) !parity goto L_0x56cc419
    // [open] translate statements for this block
    L_0x56cc417:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x56cc419..0x56cc425: basic block 18
    // 0x56cc419  movss xmm0,[rax+0x24]
    // 0x56cc41e  ucomiss xmm0,[r8+0x24]
    // 0x56cc423  jne short 0x56CC470
    // -> if fcmp(?) != goto L_0x56cc470
    // -> if fcmp(?) == goto L_0x56cc425
    // [open] translate statements for this block
    L_0x56cc419:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x56cc425..0x56cc427: basic block 19
    // 0x56cc425  jp short 0x56CC470
    // -> if fcmp(?) parity goto L_0x56cc470
    // -> if fcmp(?) !parity goto L_0x56cc427
    // [open] translate statements for this block
    L_0x56cc425:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x56cc427..0x56cc433: basic block 20
    // 0x56cc427  movss xmm0,[rax+0x28]
    // 0x56cc42c  ucomiss xmm0,[r8+0x28]
    // 0x56cc431  jne short 0x56CC470
    // -> if fcmp(?) != goto L_0x56cc470
    // -> if fcmp(?) == goto L_0x56cc433
    // [open] translate statements for this block
    L_0x56cc427:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x56cc433..0x56cc435: basic block 21
    // 0x56cc433  jp short 0x56CC470
    // -> if fcmp(?) parity goto L_0x56cc470
    // -> if fcmp(?) !parity goto L_0x56cc435
    // [open] translate statements for this block
    L_0x56cc433:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x56cc435..0x56cc441: basic block 22
    // 0x56cc435  movss xmm0,[rax+0x2C]
    // 0x56cc43a  ucomiss xmm0,[r8+0x2C]
    // 0x56cc43f  jne short 0x56CC470
    // -> if fcmp(?) != goto L_0x56cc470
    // -> if fcmp(?) == goto L_0x56cc441
    // [open] translate statements for this block
    L_0x56cc435:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x56cc441..0x56cc443: basic block 23
    // 0x56cc441  jp short 0x56CC470
    // -> if fcmp(?) parity goto L_0x56cc470
    // -> if fcmp(?) !parity goto L_0x56cc443
    // [open] translate statements for this block
    L_0x56cc441:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x56cc443..0x56cc44c: basic block 24
    // 0x56cc443  add rcx,0x18
    // 0x56cc447  cmp rcx,r15
    // 0x56cc44a  jne short 0x56CC3E0
    // -> if ? != *(a0+0x18) goto L_0x56cc3e0
    // -> if ? == *(a0+0x18) goto L_0x56cc44c
    // [open] translate statements for this block
    L_0x56cc443:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x56cc44c..0x56cc44e: basic block 25
    // 0x56cc44c  jmp short 0x56CC4B0
    // -> if jmp goto L_0x56cc4b0
    // [open] translate statements for this block
    L_0x56cc44c:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x56cc44e..0x56cc463: basic block 26
    // 0x56cc44e  movzx r8d,word ptr [r8+0x30]
    // 0x56cc453  shl r8d,6
    // 0x56cc457  add r8,[r9+0x708]
    // 0x56cc45e  cmp rdx,[r8]
    // 0x56cc461  je short 0x56CC401
    // -> if ? == ? goto L_0x56cc401
    // -> if ? != ? goto L_0x56cc463
    // [open] translate statements for this block
    L_0x56cc44e:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x56cc463..0x56cc470: basic block 27
    // 0x56cc463  nop [rax+rax]
    // -> if fallthrough goto L_0x56cc470
    // [open] translate statements for this block
    L_0x56cc463:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x56cc470..0x56cc473: basic block 28
    // 0x56cc470  mov rbx,rcx
    // -> if fallthrough goto L_0x56cc473
    // [open] translate statements for this block
    L_0x56cc470:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x56cc473..0x56cc496: basic block 29
    // 0x56cc473  mov [rsp+0x28],r14
    // 0x56cc478  mov [rsp+0x30],rbx
    // 0x56cc47d  mov [rsp+0x38],r14
    // 0x56cc482  mov rcx,rsi
    // 0x56cc485  mov rdx,rdi
    // 0x56cc488  call 0x56CCCC0
    // 0x56cc48d  cmp r14,rbx
    // 0x56cc490  jne 0x56CC380
    // -> if ? != ? goto L_0x56cc380
    // -> if ? == ? goto L_0x56cc496
    // [open] translate statements for this block
    L_0x56cc473:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x56cc496..0x56cc49d: basic block 30
    // 0x56cc496  xor edx,edx
    // 0x56cc498  jmp 0x56CC394
    // -> if jmp goto L_0x56cc394
    // [open] translate statements for this block
    L_0x56cc496:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x56cc49d..0x56cc4b0: basic block 31
    // 0x56cc49d  movzx eax,word ptr [rax+0x30]
    // 0x56cc4a1  shl eax,6
    // 0x56cc4a4  add rax,[rcx+0x708]
    // 0x56cc4ab  jmp 0x56CC3C3
    // -> if jmp goto L_0x56cc3c3
    // [open] translate statements for this block
    L_0x56cc49d:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x56cc4b0..0x56cc4b5: basic block 32
    // 0x56cc4b0  mov rbx,r15
    // 0x56cc4b3  jmp short 0x56CC473
    // -> if jmp goto L_0x56cc473
    // [open] translate statements for this block
    L_0x56cc4b0:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x56cc4b5..0x56cc4c9: basic block 33
    // 0x56cc4b5  mov rax,[rsp+0x40]
    // 0x56cc4ba  xor rax,rsp
    // 0x56cc4bd  mov rcx,[0x1230A0C0]
    // 0x56cc4c4  cmp rcx,rax
    // 0x56cc4c7  jne short 0x56CC4D7
    // -> if *(&data_1230a0c0) != ? goto L_0x56cc4d7
    // -> if *(&data_1230a0c0) == ? goto L_0x56cc4c9
    // [open] translate statements for this block
    L_0x56cc4b5:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x56cc4c9..0x56cc4d7: basic block 34
    // 0x56cc4c9  add rsp,0x48
    // 0x56cc4cd  pop rbx
    // 0x56cc4ce  pop rdi
    // 0x56cc4cf  pop rsi
    // 0x56cc4d0  pop r12
    // 0x56cc4d2  pop r14
    // 0x56cc4d4  pop r15
    // 0x56cc4d6  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56cc4c9:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x56cc4d7..0x56cc4e5: basic block 35
    // 0x56cc4d7  mov rcx,[rsp+0x40]
    // 0x56cc4dc  xor rcx,rsp
    // 0x56cc4df  call 0xE951550
    // 0x56cc4e4  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x56cc4d7:;
    __debugbreak(); // [open] NOT LIFTED block 35

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
