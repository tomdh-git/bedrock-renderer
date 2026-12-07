// LIFT 0x568d480 size 0x2c1 1.26.62.01 sub_568d480
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_568d480.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_568d480, "sub_568d480", 0x568d480, sub_568d480, nullptr);

// Verbatim call instructions from the disassembly of [0x568d480, 0x568d741) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x568d6e8  call 0x568D750
0x568d73b  call 0xE951550
#endif

// Ranges: every instruction of [0x568d480, 0x568d741) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_568d480(void* self) {
    // 0x568d480..0x568d4ac: basic block 0
    // 0x568d480  push r15
    // 0x568d482  push r14
    // 0x568d484  push r12
    // 0x568d486  push rsi
    // 0x568d487  push rdi
    // 0x568d488  push rbx
    // 0x568d489  sub rsp,0x48
    // 0x568d48d  mov rax,[0x1230A0C0]
    // 0x568d494  xor rax,rsp
    // 0x568d497  mov [rsp+0x40],rax
    // 0x568d49c  mov r15,[rcx]
    // 0x568d49f  mov r14,[rcx+8]
    // 0x568d4a3  cmp r14,r15
    // 0x568d4a6  je 0x568D711
    // -> if *(a0+0x8) == *(a0) goto L_0x568d711
    // -> if *(a0+0x8) != *(a0) goto L_0x568d4ac
    // [open] translate statements for this block
    L_0x568d480:;
    __debugbreak(); // [open] NOT LIFTED block 0

    // 0x568d4ac..0x568d4c3: basic block 1
    // 0x568d4ac  mov rsi,r8
    // 0x568d4af  mov rdi,rcx
    // 0x568d4b2  lea rbx,[rsp+0x28]
    // 0x568d4b7  mov r12,0xAAAAAAAAAAAAAAAB
    // 0x568d4c1  jmp short 0x568D4F9
    // -> if jmp goto L_0x568d4f9
    // [open] translate statements for this block
    L_0x568d4ac:;
    __debugbreak(); // [open] NOT LIFTED block 1

    // 0x568d4c3..0x568d4d0: basic block 2
    // 0x568d4c3  nop [rax+rax]
    // -> if fallthrough goto L_0x568d4d0
    // [open] translate statements for this block
    L_0x568d4c3:;
    __debugbreak(); // [open] NOT LIFTED block 2

    // 0x568d4d0..0x568d4e4: basic block 3
    // 0x568d4d0  sub r14,r15
    // 0x568d4d3  add r14,0xFFFFFFFFFFFFFFE8
    // 0x568d4d7  mov rax,r14
    // 0x568d4da  mul r12
    // 0x568d4dd  shr rdx,4
    // 0x568d4e1  inc rdx
    // -> if fallthrough goto L_0x568d4e4
    // [open] translate statements for this block
    L_0x568d4d0:;
    __debugbreak(); // [open] NOT LIFTED block 3

    // 0x568d4e4..0x568d4f9: basic block 4
    // 0x568d4e4  lea rax,[rdx+rdx*2]
    // 0x568d4e8  lea r15,[r15+rax*8]
    // 0x568d4ec  mov r14,[rdi+8]
    // 0x568d4f0  cmp r15,r14
    // 0x568d4f3  je 0x568D711
    // -> if ? == *(a0+0x8) goto L_0x568d711
    // -> if ? != *(a0+0x8) goto L_0x568d4f9
    // [open] translate statements for this block
    L_0x568d4e4:;
    __debugbreak(); // [open] NOT LIFTED block 4

    // 0x568d4f9..0x568d502: basic block 5
    // 0x568d4f9  mov rax,[r15+8]
    // 0x568d4fd  test rax,rax
    // 0x568d500  je short 0x568D515
    // -> if ? == 0 goto L_0x568d515
    // -> if ? != 0 goto L_0x568d502
    // [open] translate statements for this block
    L_0x568d4f9:;
    __debugbreak(); // [open] NOT LIFTED block 5

    // 0x568d502..0x568d50b: basic block 6
    // 0x568d502  mov rdx,[r15+0x10]
    // 0x568d506  test rdx,rdx
    // 0x568d509  je short 0x568D515
    // -> if ? == 0 goto L_0x568d515
    // -> if ? != 0 goto L_0x568d50b
    // [open] translate statements for this block
    L_0x568d502:;
    __debugbreak(); // [open] NOT LIFTED block 6

    // 0x568d50b..0x568d515: basic block 7
    // 0x568d50b  test byte ptr [rax+1],0x40
    // 0x568d50f  jne 0x568D6FD
    // -> if (? & 0x40) != 0 goto L_0x568d6fd
    // -> if (? & 0x40) == 0 goto L_0x568d515
    // [open] translate statements for this block
    L_0x568d50b:;
    __debugbreak(); // [open] NOT LIFTED block 7

    // 0x568d515..0x568d517: basic block 8
    // 0x568d515  xor ecx,ecx
    // -> if fallthrough goto L_0x568d517
    // [open] translate statements for this block
    L_0x568d515:;
    __debugbreak(); // [open] NOT LIFTED block 8

    // 0x568d517..0x568d524: basic block 9
    // 0x568d517  lea rax,[r15+0x18]
    // 0x568d51b  cmp rax,r14
    // 0x568d51e  je 0x568D6D3
    // -> if ? == *(a0+0x8) goto L_0x568d6d3
    // -> if ? != *(a0+0x8) goto L_0x568d524
    // [open] translate statements for this block
    L_0x568d517:;
    __debugbreak(); // [open] NOT LIFTED block 9

    // 0x568d524..0x568d526: basic block 10
    // 0x568d524  mov edx,[rcx]
    // -> if fallthrough goto L_0x568d526
    // [open] translate statements for this block
    L_0x568d524:;
    __debugbreak(); // [open] NOT LIFTED block 10

    // 0x568d526..0x568d548: basic block 11
    // 0x568d526  mov r8,[rax+8]
    // 0x568d52a  mov r9,[rax+0x10]
    // 0x568d52e  movzx r10d,word ptr [r8+0x2C]
    // 0x568d533  mov r8,[r9+0x738]
    // 0x568d53a  imul r9,r10,0x58
    // 0x568d53e  cmp [r8+r9],edx
    // 0x568d542  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d548
    // [open] translate statements for this block
    L_0x568d526:;
    __debugbreak(); // [open] NOT LIFTED block 11

    // 0x568d548..0x568d55a: basic block 12
    // 0x568d548  add r8,r9
    // 0x568d54b  movzx r9d,byte ptr [r8+4]
    // 0x568d550  cmp r9b,[rcx+4]
    // 0x568d554  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d55a
    // [open] translate statements for this block
    L_0x568d548:;
    __debugbreak(); // [open] NOT LIFTED block 12

    // 0x568d55a..0x568d568: basic block 13
    // 0x568d55a  mov r9d,[r8+8]
    // 0x568d55e  cmp r9d,[rcx+8]
    // 0x568d562  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d568
    // [open] translate statements for this block
    L_0x568d55a:;
    __debugbreak(); // [open] NOT LIFTED block 13

    // 0x568d568..0x568d577: basic block 14
    // 0x568d568  movzx r9d,byte ptr [r8+0xC]
    // 0x568d56d  cmp r9b,[rcx+0xC]
    // 0x568d571  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d577
    // [open] translate statements for this block
    L_0x568d568:;
    __debugbreak(); // [open] NOT LIFTED block 14

    // 0x568d577..0x568d586: basic block 15
    // 0x568d577  movzx r9d,byte ptr [r8+0xD]
    // 0x568d57c  cmp r9b,[rcx+0xD]
    // 0x568d580  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d586
    // [open] translate statements for this block
    L_0x568d577:;
    __debugbreak(); // [open] NOT LIFTED block 15

    // 0x568d586..0x568d595: basic block 16
    // 0x568d586  movzx r9d,byte ptr [r8+0xE]
    // 0x568d58b  cmp r9b,[rcx+0xE]
    // 0x568d58f  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d595
    // [open] translate statements for this block
    L_0x568d586:;
    __debugbreak(); // [open] NOT LIFTED block 16

    // 0x568d595..0x568d5a3: basic block 17
    // 0x568d595  mov r9d,[r8+0x10]
    // 0x568d599  cmp r9d,[rcx+0x10]
    // 0x568d59d  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d5a3
    // [open] translate statements for this block
    L_0x568d595:;
    __debugbreak(); // [open] NOT LIFTED block 17

    // 0x568d5a3..0x568d5b2: basic block 18
    // 0x568d5a3  movzx r9d,byte ptr [r8+0x14]
    // 0x568d5a8  cmp r9b,[rcx+0x14]
    // 0x568d5ac  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d5b2
    // [open] translate statements for this block
    L_0x568d5a3:;
    __debugbreak(); // [open] NOT LIFTED block 18

    // 0x568d5b2..0x568d5c2: basic block 19
    // 0x568d5b2  movss xmm0,[r8+0x18]
    // 0x568d5b8  ucomiss xmm0,[rcx+0x18]
    // 0x568d5bc  jne 0x568D6D0
    // -> if fcmp(?) != goto L_0x568d6d0
    // -> if fcmp(?) == goto L_0x568d5c2
    // [open] translate statements for this block
    L_0x568d5b2:;
    __debugbreak(); // [open] NOT LIFTED block 19

    // 0x568d5c2..0x568d5c8: basic block 20
    // 0x568d5c2  jp 0x568D6D0
    // -> if fcmp(?) parity goto L_0x568d6d0
    // -> if fcmp(?) !parity goto L_0x568d5c8
    // [open] translate statements for this block
    L_0x568d5c2:;
    __debugbreak(); // [open] NOT LIFTED block 20

    // 0x568d5c8..0x568d5d8: basic block 21
    // 0x568d5c8  movss xmm0,[r8+0x1C]
    // 0x568d5ce  ucomiss xmm0,[rcx+0x1C]
    // 0x568d5d2  jne 0x568D6D0
    // -> if fcmp(?) != goto L_0x568d6d0
    // -> if fcmp(?) == goto L_0x568d5d8
    // [open] translate statements for this block
    L_0x568d5c8:;
    __debugbreak(); // [open] NOT LIFTED block 21

    // 0x568d5d8..0x568d5de: basic block 22
    // 0x568d5d8  jp 0x568D6D0
    // -> if fcmp(?) parity goto L_0x568d6d0
    // -> if fcmp(?) !parity goto L_0x568d5de
    // [open] translate statements for this block
    L_0x568d5d8:;
    __debugbreak(); // [open] NOT LIFTED block 22

    // 0x568d5de..0x568d5ee: basic block 23
    // 0x568d5de  movss xmm0,[r8+0x20]
    // 0x568d5e4  ucomiss xmm0,[rcx+0x20]
    // 0x568d5e8  jne 0x568D6D0
    // -> if fcmp(?) != goto L_0x568d6d0
    // -> if fcmp(?) == goto L_0x568d5ee
    // [open] translate statements for this block
    L_0x568d5de:;
    __debugbreak(); // [open] NOT LIFTED block 23

    // 0x568d5ee..0x568d5f4: basic block 24
    // 0x568d5ee  jp 0x568D6D0
    // -> if fcmp(?) parity goto L_0x568d6d0
    // -> if fcmp(?) !parity goto L_0x568d5f4
    // [open] translate statements for this block
    L_0x568d5ee:;
    __debugbreak(); // [open] NOT LIFTED block 24

    // 0x568d5f4..0x568d604: basic block 25
    // 0x568d5f4  movss xmm0,[r8+0x24]
    // 0x568d5fa  ucomiss xmm0,[rcx+0x24]
    // 0x568d5fe  jne 0x568D6D0
    // -> if fcmp(?) != goto L_0x568d6d0
    // -> if fcmp(?) == goto L_0x568d604
    // [open] translate statements for this block
    L_0x568d5f4:;
    __debugbreak(); // [open] NOT LIFTED block 25

    // 0x568d604..0x568d60a: basic block 26
    // 0x568d604  jp 0x568D6D0
    // -> if fcmp(?) parity goto L_0x568d6d0
    // -> if fcmp(?) !parity goto L_0x568d60a
    // [open] translate statements for this block
    L_0x568d604:;
    __debugbreak(); // [open] NOT LIFTED block 26

    // 0x568d60a..0x568d618: basic block 27
    // 0x568d60a  mov r9d,[r8+0x28]
    // 0x568d60e  cmp r9d,[rcx+0x28]
    // 0x568d612  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d618
    // [open] translate statements for this block
    L_0x568d60a:;
    __debugbreak(); // [open] NOT LIFTED block 27

    // 0x568d618..0x568d628: basic block 28
    // 0x568d618  movss xmm0,[r8+0x2C]
    // 0x568d61e  ucomiss xmm0,[rcx+0x2C]
    // 0x568d622  jne 0x568D6D0
    // -> if fcmp(?) != goto L_0x568d6d0
    // -> if fcmp(?) == goto L_0x568d628
    // [open] translate statements for this block
    L_0x568d618:;
    __debugbreak(); // [open] NOT LIFTED block 28

    // 0x568d628..0x568d62e: basic block 29
    // 0x568d628  jp 0x568D6D0
    // -> if fcmp(?) parity goto L_0x568d6d0
    // -> if fcmp(?) !parity goto L_0x568d62e
    // [open] translate statements for this block
    L_0x568d628:;
    __debugbreak(); // [open] NOT LIFTED block 29

    // 0x568d62e..0x568d63e: basic block 30
    // 0x568d62e  movss xmm0,[r8+0x30]
    // 0x568d634  ucomiss xmm0,[rcx+0x30]
    // 0x568d638  jne 0x568D6D0
    // -> if fcmp(?) != goto L_0x568d6d0
    // -> if fcmp(?) == goto L_0x568d63e
    // [open] translate statements for this block
    L_0x568d62e:;
    __debugbreak(); // [open] NOT LIFTED block 30

    // 0x568d63e..0x568d644: basic block 31
    // 0x568d63e  jp 0x568D6D0
    // -> if fcmp(?) parity goto L_0x568d6d0
    // -> if fcmp(?) !parity goto L_0x568d644
    // [open] translate statements for this block
    L_0x568d63e:;
    __debugbreak(); // [open] NOT LIFTED block 31

    // 0x568d644..0x568d653: basic block 32
    // 0x568d644  movzx r9d,byte ptr [r8+0x54]
    // 0x568d649  cmp r9b,[rcx+0x54]
    // 0x568d64d  jne 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d653
    // [open] translate statements for this block
    L_0x568d644:;
    __debugbreak(); // [open] NOT LIFTED block 32

    // 0x568d653..0x568d658: basic block 33
    // 0x568d653  test r9b,r9b
    // 0x568d656  je short 0x568D6C0
    // -> if ? == 0 goto L_0x568d6c0
    // -> if ? != 0 goto L_0x568d658
    // [open] translate statements for this block
    L_0x568d653:;
    __debugbreak(); // [open] NOT LIFTED block 33

    // 0x568d658..0x568d663: basic block 34
    // 0x568d658  movzx r9d,byte ptr [r8+0x55]
    // 0x568d65d  cmp r9b,[rcx+0x55]
    // 0x568d661  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d663
    // [open] translate statements for this block
    L_0x568d658:;
    __debugbreak(); // [open] NOT LIFTED block 34

    // 0x568d663..0x568d66e: basic block 35
    // 0x568d663  movzx r9d,byte ptr [r8+0x56]
    // 0x568d668  cmp r9b,[rcx+0x56]
    // 0x568d66c  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d66e
    // [open] translate statements for this block
    L_0x568d663:;
    __debugbreak(); // [open] NOT LIFTED block 35

    // 0x568d66e..0x568d679: basic block 36
    // 0x568d66e  movzx r9d,byte ptr [r8+0x34]
    // 0x568d673  cmp r9b,[rcx+0x34]
    // 0x568d677  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d679
    // [open] translate statements for this block
    L_0x568d66e:;
    __debugbreak(); // [open] NOT LIFTED block 36

    // 0x568d679..0x568d683: basic block 37
    // 0x568d679  mov r9d,[r8+0x38]
    // 0x568d67d  cmp r9d,[rcx+0x38]
    // 0x568d681  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d683
    // [open] translate statements for this block
    L_0x568d679:;
    __debugbreak(); // [open] NOT LIFTED block 37

    // 0x568d683..0x568d68d: basic block 38
    // 0x568d683  mov r9d,[r8+0x3C]
    // 0x568d687  cmp r9d,[rcx+0x3C]
    // 0x568d68b  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d68d
    // [open] translate statements for this block
    L_0x568d683:;
    __debugbreak(); // [open] NOT LIFTED block 38

    // 0x568d68d..0x568d697: basic block 39
    // 0x568d68d  mov r9d,[r8+0x40]
    // 0x568d691  cmp r9d,[rcx+0x40]
    // 0x568d695  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d697
    // [open] translate statements for this block
    L_0x568d68d:;
    __debugbreak(); // [open] NOT LIFTED block 39

    // 0x568d697..0x568d6a2: basic block 40
    // 0x568d697  movzx r9d,byte ptr [r8+0x44]
    // 0x568d69c  cmp r9b,[rcx+0x44]
    // 0x568d6a0  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d6a2
    // [open] translate statements for this block
    L_0x568d697:;
    __debugbreak(); // [open] NOT LIFTED block 40

    // 0x568d6a2..0x568d6ac: basic block 41
    // 0x568d6a2  mov r9d,[r8+0x48]
    // 0x568d6a6  cmp r9d,[rcx+0x48]
    // 0x568d6aa  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d6ac
    // [open] translate statements for this block
    L_0x568d6a2:;
    __debugbreak(); // [open] NOT LIFTED block 41

    // 0x568d6ac..0x568d6b6: basic block 42
    // 0x568d6ac  mov r9d,[r8+0x4C]
    // 0x568d6b0  cmp r9d,[rcx+0x4C]
    // 0x568d6b4  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d6b6
    // [open] translate statements for this block
    L_0x568d6ac:;
    __debugbreak(); // [open] NOT LIFTED block 42

    // 0x568d6b6..0x568d6c0: basic block 43
    // 0x568d6b6  mov r8d,[r8+0x50]
    // 0x568d6ba  cmp r8d,[rcx+0x50]
    // 0x568d6be  jne short 0x568D6D0
    // -> if ? != ? goto L_0x568d6d0
    // -> if ? == ? goto L_0x568d6c0
    // [open] translate statements for this block
    L_0x568d6b6:;
    __debugbreak(); // [open] NOT LIFTED block 43

    // 0x568d6c0..0x568d6cd: basic block 44
    // 0x568d6c0  add rax,0x18
    // 0x568d6c4  cmp rax,r14
    // 0x568d6c7  jne 0x568D526
    // -> if ? != *(a0+0x8) goto L_0x568d526
    // -> if ? == *(a0+0x8) goto L_0x568d6cd
    // [open] translate statements for this block
    L_0x568d6c0:;
    __debugbreak(); // [open] NOT LIFTED block 44

    // 0x568d6cd..0x568d6cf: basic block 45
    // 0x568d6cd  jmp short 0x568D6D3
    // -> if jmp goto L_0x568d6d3
    // [open] translate statements for this block
    L_0x568d6cd:;
    __debugbreak(); // [open] NOT LIFTED block 45

    // 0x568d6cf..0x568d6d0: basic block 46
    // 0x568d6cf  nop
    // -> if fallthrough goto L_0x568d6d0
    // [open] translate statements for this block
    L_0x568d6cf:;
    __debugbreak(); // [open] NOT LIFTED block 46

    // 0x568d6d0..0x568d6d3: basic block 47
    // 0x568d6d0  mov r14,rax
    // -> if fallthrough goto L_0x568d6d3
    // [open] translate statements for this block
    L_0x568d6d0:;
    __debugbreak(); // [open] NOT LIFTED block 47

    // 0x568d6d3..0x568d6f6: basic block 48
    // 0x568d6d3  mov [rsp+0x28],r15
    // 0x568d6d8  mov [rsp+0x30],r14
    // 0x568d6dd  mov [rsp+0x38],r15
    // 0x568d6e2  mov rcx,rsi
    // 0x568d6e5  mov rdx,rbx
    // 0x568d6e8  call 0x568D750
    // 0x568d6ed  cmp r15,r14
    // 0x568d6f0  jne 0x568D4D0
    // -> if ? != ? goto L_0x568d4d0
    // -> if ? == ? goto L_0x568d6f6
    // [open] translate statements for this block
    L_0x568d6d3:;
    __debugbreak(); // [open] NOT LIFTED block 48

    // 0x568d6f6..0x568d6fd: basic block 49
    // 0x568d6f6  xor edx,edx
    // 0x568d6f8  jmp 0x568D4E4
    // -> if jmp goto L_0x568d4e4
    // [open] translate statements for this block
    L_0x568d6f6:;
    __debugbreak(); // [open] NOT LIFTED block 49

    // 0x568d6fd..0x568d711: basic block 50
    // 0x568d6fd  movzx eax,word ptr [rax+0x2C]
    // 0x568d701  imul rcx,rax,0x58
    // 0x568d705  add rcx,[rdx+0x738]
    // 0x568d70c  jmp 0x568D517
    // -> if jmp goto L_0x568d517
    // [open] translate statements for this block
    L_0x568d6fd:;
    __debugbreak(); // [open] NOT LIFTED block 50

    // 0x568d711..0x568d725: basic block 51
    // 0x568d711  mov rax,[rsp+0x40]
    // 0x568d716  xor rax,rsp
    // 0x568d719  mov rcx,[0x1230A0C0]
    // 0x568d720  cmp rcx,rax
    // 0x568d723  jne short 0x568D733
    // -> if *(&data_1230a0c0) != ? goto L_0x568d733
    // -> if *(&data_1230a0c0) == ? goto L_0x568d725
    // [open] translate statements for this block
    L_0x568d711:;
    __debugbreak(); // [open] NOT LIFTED block 51

    // 0x568d725..0x568d733: basic block 52
    // 0x568d725  add rsp,0x48
    // 0x568d729  pop rbx
    // 0x568d72a  pop rdi
    // 0x568d72b  pop rsi
    // 0x568d72c  pop r12
    // 0x568d72e  pop r14
    // 0x568d730  pop r15
    // 0x568d732  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568d725:;
    __debugbreak(); // [open] NOT LIFTED block 52

    // 0x568d733..0x568d741: basic block 53
    // 0x568d733  mov rcx,[rsp+0x40]
    // 0x568d738  xor rcx,rsp
    // 0x568d73b  call 0xE951550
    // 0x568d740  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x568d733:;
    __debugbreak(); // [open] NOT LIFTED block 53

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
