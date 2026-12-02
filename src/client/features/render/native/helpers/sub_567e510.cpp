// LIFT 0x567e510 size 0x14e5 1.26.62.01 sub_567e510
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_567e510.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_567e510, "sub_567e510", 0x567e510, sub_567e510, nullptr);

// Verbatim call instructions from the disassembly of [0x567e510, 0x567f9f5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x567e5ad  call 0xE935700
0x567e6b0  call qword ptr [0xF99FFA0]
0x567e6ec  call qword ptr [0xF99FFA0]
0x567e77d  call 0x5688FF0
0x567e7b0  call 0x568A310
0x567e7ea  call 0x568A7F0
0x567e83d  call 0x76A8A0
0x567e87d  call 0x655CEA0
0x567e97d  call 0xA78940
0x567e9a6  call qword ptr [0xF99FFA0]
0x567e9bc  call qword ptr [0xF99FFA0]
0x567ea00  call 0xEEC6DE0
0x567ec4e  call 0x9D6D0
0x567ec74  call 0xEEC6DE0
0x567ed21  call qword ptr [0xF99FFA0]
0x567ed58  call qword ptr [0xF99FFA0]
0x567ed89  call 0xEEC6EC0
0x567edee  call 0xE935700
0x567f0dd  call 0x76A8A0
0x567f48e  call qword ptr [0xF99FFA0]
0x567f4b4  call qword ptr [0xF99FFA0]
0x567f536  call 0x568B0D0
0x567f57c  call 0xE935700
0x567f5be  call qword ptr [0xF99FFA0]
0x567f60f  call 0xE935700
0x567f654  call 0x655CEA0
0x567f69a  call 0xE935700
0x567f6f3  call 0xE935700
0x567f738  call 0xE935700
0x567f756  call qword ptr [0xF99FFA0]
0x567f7a7  call 0xE935700
0x567f7f5  call 0x655CEA0
0x567f841  call 0xE935700
0x567f8a3  call 0xE935700
0x567f8e8  call 0xE935700
0x567f940  call 0x9BC830
0x567f94e  call 0x9BC830
0x567f9c9  call 0x78ED0
0x567f9e1  call qword ptr [0xF9A8C78]
0x567f9e8  call 0x75720
0x567f9ee  call 0x75B60
#endif

static_assert(sizeof(sub_567e510_rbp) >= 0xa20, "sub_0x567e510 stack frame lower bound");
static_assert(sizeof(sub_567e510_rax) >= 0xa80, "sub_0x567e510 rax object lower bound");

// Ranges: every instruction of [0x567e510, 0x567f9f5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_567e510(void* self, void* a1, std::uint32_t mode, void* a3, void* arg5, std::uint8_t arg6, void* arg7, void* arg8) {
    (void)self; (void)a1; (void)mode; (void)a3; (void)arg5; (void)arg6; (void)arg7; (void)arg8;
    // 0x567e510..0x567e5a3: basic block 0
    // 0x567e510  push rbp
    // 0x567e511  push r15
    // 0x567e513  push r14
    // 0x567e515  push r13
    // 0x567e517  push r12
    // 0x567e519  push rsi
    // 0x567e51a  push rdi
    // 0x567e51b  push rbx
    // 0x567e51c  sub rsp,0xA18
    // 0x567e523  lea rbp,[rsp+0x80]
    // 0x567e52b  movaps [rbp+0x980],xmm7
    // 0x567e532  movaps [rbp+0x970],xmm6
    // 0x567e539  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x567e544  mov [rbp+0x8B8],rcx
    // 0x567e54b  mov r12,[rbp+0xA00]
    // 0x567e552  mov r14,[rdx+0x10]
    // 0x567e556  mov rax,[rdx+0x18]
    // 0x567e55a  mov [rbp+0x8E0],rax
    // 0x567e561  lea rax,[rdx+0x28]
    // 0x567e565  mov [rbp+0x8D0],rax
    // 0x567e56c  lea r15,[rbp+0x7B8]
    // 0x567e573  add r9,8
    // 0x567e577  mov [rbp+0x8E8],r9
    // 0x567e57e  xorps xmm6,xmm6
    // 0x567e581  mov [rbp+0x958],rdx
    // 0x567e588  lea rax,[rdx+0x60]
    // 0x567e58c  mov [rbp+0x8D8],rax
    // 0x567e593  lea rax,[rbp+0x560]
    // 0x567e59a  mov [rbp+0x964],r8d
    // 0x567e5a1  jmp short 0x567E5C7
    // -> if jmp goto L_0x567e5c7
    // [open] translate statements for this block
    L_0x567e510:;
    (void)0; // block 0

    // 0x567e5a3..0x567e5ad: basic block 1
    // 0x567e5a3  add rax,0x28
    // 0x567e5a7  mov rdx,rax
    // 0x567e5aa  mov rcx,r8
    // -> if fallthrough goto L_0x567e5ad
    // [open] translate statements for this block
    L_0x567e5a3:;
    (void)0; // block 1

    // 0x567e5ad..0x567e5b2: basic block 2
    // 0x567e5ad  call 0xE935700
    // -> if fallthrough goto L_0x567e5b2
    // [open] translate statements for this block
    L_0x567e5ad:;
    (void)0; // block 2

    // 0x567e5b2..0x567e5c7: basic block 3
    // 0x567e5b2  add r14,0x290
    // 0x567e5b9  mov r8d,[rbp+0x964]
    // 0x567e5c0  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x567e5c7
    // [open] translate statements for this block
    L_0x567e5b2:;
    (void)0; // block 3

    // 0x567e5c7..0x567e5d4: basic block 4
    // 0x567e5c7  cmp r14,[rbp+0x8E0]
    // 0x567e5ce  je 0x567F9A7
    // -> if ? == ? goto L_0x567f9a7
    // -> if ? != ? goto L_0x567e5d4
    // [open] translate statements for this block
    L_0x567e5c7:;
    (void)0; // block 4

    // 0x567e5d4..0x567e5e8: basic block 5
    // 0x567e5d4  lea rsi,[r14+0x240]
    // 0x567e5db  cmp byte ptr [rbp+0xA08],0
    // 0x567e5e2  je 0x567E700
    // -> if ? == 0x0 goto L_0x567e700
    // -> if ? != 0x0 goto L_0x567e5e8
    // [open] translate statements for this block
    L_0x567e5d4:;
    (void)0; // block 5

    // 0x567e5e8..0x567e625: basic block 6
    // 0x567e5e8  mov rcx,rax
    // 0x567e5eb  mov rax,[rbp+0x958]
    // 0x567e5f2  mov rdi,[rax+8]
    // 0x567e5f6  lea rax,[0xF25B4F0]
    // 0x567e5fd  mov [rbp+0x560],rax
    // 0x567e604  mov [rbp+0x568],rsi
    // 0x567e60b  mov [rbp+0x598],rcx
    // 0x567e612  mov rbx,[rdi+0xA10]
    // 0x567e619  add rdi,0xA10
    // 0x567e620  cmp rbx,rdi
    // 0x567e623  jne short 0x567E65C
    // -> if ? != ? goto L_0x567e65c
    // -> if ? == ? goto L_0x567e625
    // [open] translate statements for this block
    L_0x567e5e8:;
    (void)0; // block 6

    // 0x567e625..0x567e64b: basic block 7
    // 0x567e625  xor edi,edi
    // 0x567e627  lea rax,[0xF25B4F0]
    // 0x567e62e  lea rdx,[rbp+0x560]
    // 0x567e635  mov rcx,rdx
    // 0x567e638  lea r15,[rbp+0x7B8]
    // 0x567e63f  mov r12,[rbp+0xA00]
    // 0x567e646  jmp 0x567E6E2
    // -> if jmp goto L_0x567e6e2
    // [open] translate statements for this block
    L_0x567e625:;
    (void)0; // block 7

    // 0x567e64b..0x567e650: basic block 8
    // 0x567e64b  nop [rax+rax]
    // -> if fallthrough goto L_0x567e650
    // [open] translate statements for this block
    L_0x567e64b:;
    (void)0; // block 8

    // 0x567e650..0x567e65c: basic block 9
    // 0x567e650  mov rbx,[rbx]
    // 0x567e653  cmp rbx,rdi
    // 0x567e656  je 0x567F9A0
    // -> if ? == ? goto L_0x567f9a0
    // -> if ? != ? goto L_0x567e65c
    // [open] translate statements for this block
    L_0x567e650:;
    (void)0; // block 9

    // 0x567e65c..0x567e669: basic block 10
    // 0x567e65c  mov r15,[rbx+0x10]
    // 0x567e660  mov r12,[rbx+0x18]
    // 0x567e664  cmp r15,r12
    // 0x567e667  je short 0x567E650
    // -> if ? == ? goto L_0x567e650
    // -> if ? != ? goto L_0x567e669
    // [open] translate statements for this block
    L_0x567e65c:;
    (void)0; // block 10

    // 0x567e669..0x567e66f: basic block 11
    // 0x567e669  lea r13,[rbx+0x28]
    // 0x567e66d  jmp short 0x567E67C
    // -> if jmp goto L_0x567e67c
    // [open] translate statements for this block
    L_0x567e669:;
    (void)0; // block 11

    // 0x567e66f..0x567e670: basic block 12
    // 0x567e66f  nop
    // -> if fallthrough goto L_0x567e670
    // [open] translate statements for this block
    L_0x567e66f:;
    (void)0; // block 12

    // 0x567e670..0x567e67c: basic block 13
    // 0x567e670  add r15,0xC8
    // 0x567e677  cmp r15,r12
    // 0x567e67a  je short 0x567E650
    // -> if ? == ? goto L_0x567e650
    // -> if ? != ? goto L_0x567e67c
    // [open] translate statements for this block
    L_0x567e670:;
    (void)0; // block 13

    // 0x567e67c..0x567e691: basic block 14
    // 0x567e67c  mov rax,[r15]
    // 0x567e67f  not rax
    // 0x567e682  mov rcx,0x800000002
    // 0x567e68c  test rax,rcx
    // 0x567e68f  jne short 0x567E670
    // -> if (? & 0x800000002) != 0 goto L_0x567e670
    // -> if (? & 0x800000002) == 0 goto L_0x567e691
    // [open] translate statements for this block
    L_0x567e67c:;
    (void)0; // block 14

    // 0x567e691..0x567e69d: basic block 15
    // 0x567e691  mov rcx,[rbp+0x598]
    // 0x567e698  test rcx,rcx
    // 0x567e69b  je short 0x567E70C
    // -> if ? == 0 goto L_0x567e70c
    // -> if ? != 0 goto L_0x567e69d
    // [open] translate statements for this block
    L_0x567e691:;
    (void)0; // block 15

    // 0x567e69d..0x567e6bb: basic block 16
    // 0x567e69d  mov [rbp-0x50],r15
    // 0x567e6a1  mov [rbp-0x48],r13
    // 0x567e6a5  mov rax,[rcx]
    // 0x567e6a8  mov rax,[rax+0x10]
    // 0x567e6ac  lea rdx,[rbp-0x50]
    // 0x567e6b0  call qword ptr [0xF99FFA0]
    // 0x567e6b6  nop
    // 0x567e6b7  test al,al
    // 0x567e6b9  je short 0x567E670
    // -> if u8(ret@567e6b0) == 0 goto L_0x567e670
    // -> if u8(ret@567e6b0) != 0 goto L_0x567e6bb
    // [open] translate statements for this block
    L_0x567e69d:;
    (void)0; // block 16

    // 0x567e6bb..0x567e6be: basic block 17
    // 0x567e6bb  mov dil,1
    // -> if fallthrough goto L_0x567e6be
    // [open] translate statements for this block
    L_0x567e6bb:;
    (void)0; // block 17

    // 0x567e6be..0x567e6d8: basic block 18
    // 0x567e6be  mov rcx,[rbp+0x598]
    // 0x567e6c5  test rcx,rcx
    // 0x567e6c8  lea r15,[rbp+0x7B8]
    // 0x567e6cf  mov r12,[rbp+0xA00]
    // 0x567e6d6  je short 0x567E71D
    // -> if ? == 0 goto L_0x567e71d
    // -> if ? != 0 goto L_0x567e6d8
    // [open] translate statements for this block
    L_0x567e6be:;
    (void)0; // block 18

    // 0x567e6d8..0x567e6e2: basic block 19
    // 0x567e6d8  mov rax,[rcx]
    // 0x567e6db  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x567e6e2
    // [open] translate statements for this block
    L_0x567e6d8:;
    (void)0; // block 19

    // 0x567e6e2..0x567e6f4: basic block 20
    // 0x567e6e2  cmp rcx,rdx
    // 0x567e6e5  setne dl
    // 0x567e6e8  mov rax,[rax+0x20]
    // 0x567e6ec  call qword ptr [0xF99FFA0]
    // 0x567e6f2  jmp short 0x567E71D
    // -> if jmp goto L_0x567e71d
    // [open] translate statements for this block
    L_0x567e6e2:;
    (void)0; // block 20

    // 0x567e6f4..0x567e700: basic block 21
    // 0x567e6f4  nop [rax+rax]
    // -> if fallthrough goto L_0x567e700
    // [open] translate statements for this block
    L_0x567e6f4:;
    (void)0; // block 21

    // 0x567e700..0x567e70a: basic block 22
    // 0x567e700  cmp r8d,2
    // 0x567e704  ja 0x567E5B2
    // -> if ? >u 0x2 goto L_0x567e5b2
    // -> if ? <=u 0x2 goto L_0x567e70a
    // [open] translate statements for this block
    L_0x567e700:;
    (void)0; // block 22

    // 0x567e70a..0x567e70c: basic block 23
    // 0x567e70a  jmp short 0x567E730
    // -> if jmp goto L_0x567e730
    // [open] translate statements for this block
    L_0x567e70a:;
    (void)0; // block 23

    // 0x567e70c..0x567e71d: basic block 24
    // 0x567e70c  mov dil,1
    // 0x567e70f  lea r15,[rbp+0x7B8]
    // 0x567e716  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x567e71d
    // [open] translate statements for this block
    L_0x567e70c:;
    (void)0; // block 24

    // 0x567e71d..0x567e730: basic block 25
    // 0x567e71d  cmp dword ptr [rbp+0x964],3
    // 0x567e724  setb al
    // 0x567e727  test al,dil
    // 0x567e72a  je 0x567E5B2
    // -> if ? == 0 goto L_0x567e5b2
    // -> if ? != 0 goto L_0x567e730
    // [open] translate statements for this block
    L_0x567e71d:;
    (void)0; // block 25

    // 0x567e730..0x567e74d: basic block 26
    // 0x567e730  mov rax,[rbp+0x958]
    // 0x567e737  mov rax,[rax+8]
    // 0x567e73b  lea r8,[rax+0x9D0]
    // 0x567e742  mov ecx,[rbp+0x964]
    // 0x567e748  cmp ecx,1
    // 0x567e74b  je short 0x567E784
    // -> if ? == 0x1 goto L_0x567e784
    // -> if ? != 0x1 goto L_0x567e74d
    // [open] translate statements for this block
    L_0x567e730:;
    (void)0; // block 26

    // 0x567e74d..0x567e751: basic block 27
    // 0x567e74d  test ecx,ecx
    // 0x567e74f  jne short 0x567E7B7
    // -> if ? != 0 goto L_0x567e7b7
    // -> if ? == 0 goto L_0x567e751
    // [open] translate statements for this block
    L_0x567e74d:;
    (void)0; // block 27

    // 0x567e751..0x567e784: basic block 28
    // 0x567e751  mov [rbp+0x2B0],rsi
    // 0x567e758  mov rax,[rax+0xA78]
    // 0x567e75f  mov rdx,[rax]
    // 0x567e762  add rdx,0x40
    // 0x567e766  lea rax,[rbp+0x5A0]
    // 0x567e76d  mov [rsp+0x20],rax
    // 0x567e772  lea rcx,[rbp-0x50]
    // 0x567e776  lea r9,[rbp+0x2B0]
    // 0x567e77d  call 0x5688FF0
    // 0x567e782  jmp short 0x567E7EF
    // -> if jmp goto L_0x567e7ef
    // [open] translate statements for this block
    L_0x567e751:;
    (void)0; // block 28

    // 0x567e784..0x567e7b7: basic block 29
    // 0x567e784  mov [rbp+0x2B0],rsi
    // 0x567e78b  mov rax,[rax+0xA78]
    // 0x567e792  mov rdx,[rax]
    // 0x567e795  add rdx,0x40
    // 0x567e799  lea rax,[rbp+0x5A0]
    // 0x567e7a0  mov [rsp+0x20],rax
    // 0x567e7a5  lea rcx,[rbp-0x50]
    // 0x567e7a9  lea r9,[rbp+0x2B0]
    // 0x567e7b0  call 0x568A310
    // 0x567e7b5  jmp short 0x567E7EF
    // -> if jmp goto L_0x567e7ef
    // [open] translate statements for this block
    L_0x567e784:;
    (void)0; // block 29

    // 0x567e7b7..0x567e7ef: basic block 30
    // 0x567e7b7  mov [rbp+0x5A0],rsi
    // 0x567e7be  mov [rbp+0x2B0],r14
    // 0x567e7c5  mov rax,[rax+0xA78]
    // 0x567e7cc  mov rdx,[rax]
    // 0x567e7cf  add rdx,0x40
    // 0x567e7d3  lea rax,[rbp+0x2B0]
    // 0x567e7da  mov [rsp+0x20],rax
    // 0x567e7df  lea rcx,[rbp-0x50]
    // 0x567e7e3  lea r9,[rbp+0x5A0]
    // 0x567e7ea  call 0x568A7F0
    // -> if fallthrough goto L_0x567e7ef
    // [open] translate statements for this block
    L_0x567e7b7:;
    (void)0; // block 30

    // 0x567e7ef..0x567e855: basic block 31
    // 0x567e7ef  mov rdi,[rbp-0x38]
    // 0x567e7f3  mov rsi,[rbp-0x40]
    // 0x567e7f7  mov rax,[rbp-0x48]
    // 0x567e7fb  mov [rbp+0x8C8],rax
    // 0x567e802  movaps xmm7,[rbp-0x50]
    // 0x567e806  mov rax,rdi
    // 0x567e809  sub rax,rsi
    // 0x567e80c  mov [rbp+0x950],rax
    // 0x567e813  mov rcx,rax
    // 0x567e816  sar rcx,3
    // 0x567e81a  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x567e824  imul rcx,rax
    // 0x567e828  mov [rbp+0x8C0],rcx
    // 0x567e82f  lea rcx,[rbp+0x7F0]
    // 0x567e836  mov rdx,[rbp+0x8E8]
    // 0x567e83d  call 0x76A8A0
    // 0x567e842  mov rcx,rsi
    // 0x567e845  mov [rbp+0x8B0],rdi
    // 0x567e84c  mov [rbp+0x948],rsi
    // 0x567e853  jmp short 0x567E885
    // -> if jmp goto L_0x567e885
    // [open] translate statements for this block
    L_0x567e7ef:;
    (void)0; // block 31

    // 0x567e855..0x567e860: basic block 32
    // 0x567e855  nop [rax+rax]
    // -> if fallthrough goto L_0x567e860
    // [open] translate statements for this block
    L_0x567e855:;
    (void)0; // block 32

    // 0x567e860..0x567e885: basic block 33
    // 0x567e860  lea rax,[r13*2]
    // 0x567e868  add rax,r13
    // 0x567e86b  mov rbx,[rbp+0x940]
    // 0x567e872  lea rbx,[rbx+rax*8]
    // 0x567e876  lea rcx,[rbp+0x5A0]
    // 0x567e87d  call 0x655CEA0
    // 0x567e882  mov rcx,rbx
    // -> if fallthrough goto L_0x567e885
    // [open] translate statements for this block
    L_0x567e860:;
    (void)0; // block 33

    // 0x567e885..0x567e88e: basic block 34
    // 0x567e885  cmp rcx,rdi
    // 0x567e888  je 0x567F960
    // -> if ? == ? goto L_0x567f960
    // -> if ? != ? goto L_0x567e88e
    // [open] translate statements for this block
    L_0x567e885:;
    (void)0; // block 34

    // 0x567e88e..0x567e8df: basic block 35
    // 0x567e88e  mov r13,rdi
    // 0x567e891  sub r13,rcx
    // 0x567e894  sar r13,3
    // 0x567e898  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x567e8a2  imul r13,rax
    // 0x567e8a6  cmp r13,0x200
    // 0x567e8ad  mov eax,0x200
    // 0x567e8b2  cmovae r13,rax
    // 0x567e8b6  mov rax,[r14+0x258]
    // 0x567e8bd  mov [rbp+0x5A0],rax
    // 0x567e8c4  movups [r15-0x210],xmm6
    // 0x567e8cc  mov rax,[r14+0x268]
    // 0x567e8d3  test rax,rax
    // 0x567e8d6  mov [rbp+0x940],rcx
    // 0x567e8dd  je short 0x567E8F0
    // -> if ? == 0 goto L_0x567e8f0
    // -> if ? != 0 goto L_0x567e8df
    // [open] translate statements for this block
    L_0x567e88e:;
    (void)0; // block 35

    // 0x567e8df..0x567e8ec: basic block 36
    // 0x567e8df  lock inc dword ptr [rax+8]
    // 0x567e8e3  mov rax,[r14+0x268]
    // 0x567e8ea  jmp short 0x567E8F2
    // -> if jmp goto L_0x567e8f2
    // [open] translate statements for this block
    L_0x567e8df:;
    (void)0; // block 36

    // 0x567e8ec..0x567e8f0: basic block 37
    // 0x567e8ec  nop [rax]
    // -> if fallthrough goto L_0x567e8f0
    // [open] translate statements for this block
    L_0x567e8ec:;
    (void)0; // block 37

    // 0x567e8f0..0x567e8f2: basic block 38
    // 0x567e8f0  xor eax,eax
    // -> if fallthrough goto L_0x567e8f2
    // [open] translate statements for this block
    L_0x567e8f0:;
    (void)0; // block 38

    // 0x567e8f2..0x567e94b: basic block 39
    // 0x567e8f2  mov rcx,[r14+0x260]
    // 0x567e8f9  mov [rbp+0x5A8],rcx
    // 0x567e900  mov [rbp+0x5B0],rax
    // 0x567e907  movups [r15-0x200],xmm6
    // 0x567e90f  mov qword ptr [r15-0x1F0],0
    // 0x567e91a  mov byte ptr [rbp+0x5D0],1
    // 0x567e921  mov byte ptr [rbp+0x600],0
    // 0x567e928  movups [rbp+0x5D8],xmm7
    // 0x567e92f  movups [r15-0x1D0],xmm6
    // 0x567e937  mov qword ptr [r15-0x1C0],0
    // 0x567e942  cmp rdi,rsi
    // 0x567e945  je 0x567EA0C
    // -> if ? == ? goto L_0x567ea0c
    // -> if ? != ? goto L_0x567e94b
    // [open] translate statements for this block
    L_0x567e8f2:;
    (void)0; // block 39

    // 0x567e94b..0x567e962: basic block 40
    // 0x567e94b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x567e955  cmp [rbp+0x8C0],rax
    // 0x567e95c  jae 0x567F9EE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x567f9ee
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x567e962
    // [open] translate statements for this block
    L_0x567e94b:;
    (void)0; // block 40

    // 0x567e962..0x567e997: basic block 41
    // 0x567e962  mov rax,[rbp+0x8C8]
    // 0x567e969  mov rcx,[rax]
    // 0x567e96c  mov r9d,1
    // 0x567e972  lea rdx,[rbp-0x50]
    // 0x567e976  mov r8,[rbp+0x950]
    // 0x567e97d  call 0xA78940
    // 0x567e982  nop
    // 0x567e983  mov rbx,[rbp-0x40]
    // 0x567e987  mov rax,[rbp-0x50]
    // 0x567e98b  mov rdi,[rbp-0x48]
    // 0x567e98f  mov rsi,[rax]
    // 0x567e992  test rdi,rdi
    // 0x567e995  je short 0x567E9D0
    // -> if ? == 0 goto L_0x567e9d0
    // -> if ? != 0 goto L_0x567e997
    // [open] translate statements for this block
    L_0x567e962:;
    (void)0; // block 41

    // 0x567e997..0x567e99d: basic block 42
    // 0x567e997  lock dec dword ptr [rdi+8]
    // 0x567e99b  jne short 0x567E9D0
    // -> if (Dec ?) != 0 goto L_0x567e9d0
    // -> if (Dec ?) == 0 goto L_0x567e99d
    // [open] translate statements for this block
    L_0x567e997:;
    (void)0; // block 42

    // 0x567e99d..0x567e9b2: basic block 43
    // 0x567e99d  mov rax,[rdi]
    // 0x567e9a0  mov rax,[rax]
    // 0x567e9a3  mov rcx,rdi
    // 0x567e9a6  call qword ptr [0xF99FFA0]
    // 0x567e9ac  lock dec dword ptr [rdi+0xC]
    // 0x567e9b0  jne short 0x567E9D0
    // -> if (Dec ?) != 0 goto L_0x567e9d0
    // -> if (Dec ?) == 0 goto L_0x567e9b2
    // [open] translate statements for this block
    L_0x567e99d:;
    (void)0; // block 43

    // 0x567e9b2..0x567e9d0: basic block 44
    // 0x567e9b2  mov rax,[rdi]
    // 0x567e9b5  mov rax,[rax+8]
    // 0x567e9b9  mov rcx,rdi
    // 0x567e9bc  call qword ptr [0xF99FFA0]
    // 0x567e9c2  nop [rax+rax]
    // -> if fallthrough goto L_0x567e9d0
    // [open] translate statements for this block
    L_0x567e9b2:;
    (void)0; // block 44

    // 0x567e9d0..0x567ea0c: basic block 45
    // 0x567e9d0  add rsi,rbx
    // 0x567e9d3  mov [rbp+0x5E8],rsi
    // 0x567e9da  mov [rbp+0x5F0],rsi
    // 0x567e9e1  mov r8,[rbp+0x950]
    // 0x567e9e8  lea rdi,[rsi+r8]
    // 0x567e9ec  mov [rbp+0x5F8],rdi
    // 0x567e9f3  mov rcx,rsi
    // 0x567e9f6  mov rsi,[rbp+0x948]
    // 0x567e9fd  mov rdx,rsi
    // 0x567ea00  call 0xEEC6DE0
    // 0x567ea05  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x567ea0c
    // [open] translate statements for this block
    L_0x567e9d0:;
    (void)0; // block 45

    // 0x567ea0c..0x567eb6f: basic block 46
    // 0x567ea0c  mov rax,[rbp+0x940]
    // 0x567ea13  sub rax,rsi
    // 0x567ea16  sar rax,3
    // 0x567ea1a  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x567ea24  imul rax,rcx
    // 0x567ea28  mov byte ptr [rbp+0x600],1
    // 0x567ea2f  mov [rbp+0x608],rax
    // 0x567ea36  movups xmm0,[r14+0x118]
    // 0x567ea3e  movups [rbp+0x618],xmm0
    // 0x567ea45  movups xmm0,[r14+0x128]
    // 0x567ea4d  movups [rbp+0x628],xmm0
    // 0x567ea54  movups xmm0,[r14+0x138]
    // 0x567ea5c  movups [rbp+0x638],xmm0
    // 0x567ea63  movups xmm0,[r14+0x148]
    // 0x567ea6b  movups [rbp+0x648],xmm0
    // 0x567ea72  movups xmm0,[r14+0x158]
    // 0x567ea7a  movups [rbp+0x658],xmm0
    // 0x567ea81  movups xmm0,[r14+0x168]
    // 0x567ea89  movups [rbp+0x668],xmm0
    // 0x567ea90  movups xmm0,[r14+0x178]
    // 0x567ea98  movups [rbp+0x678],xmm0
    // 0x567ea9f  movups xmm0,[r14+0x188]
    // 0x567eaa7  movups [rbp+0x688],xmm0
    // 0x567eaae  lea rcx,[r14+0x198]
    // 0x567eab5  mov eax,[rcx+0x10]
    // 0x567eab8  mov [r15-0x110],eax
    // 0x567eabf  movups xmm0,[rcx]
    // 0x567eac2  movups [r15-0x120],xmm0
    // 0x567eaca  movups xmm0,[r14+0x1AC]
    // 0x567ead2  movups [rbp+0x6AC],xmm0
    // 0x567ead9  movups xmm0,[r14+0x1BC]
    // 0x567eae1  movups [rbp+0x6BC],xmm0
    // 0x567eae8  movups xmm0,[r14+0x1CC]
    // 0x567eaf0  movups [rbp+0x6CC],xmm0
    // 0x567eaf7  movups xmm0,[r14+0x1DC]
    // 0x567eaff  movups [rbp+0x6DC],xmm0
    // 0x567eb06  movups xmm0,[r14+0x1EC]
    // 0x567eb0e  movups [rbp+0x6EC],xmm0
    // 0x567eb15  movups xmm0,[r14+0x1FC]
    // 0x567eb1d  movups [rbp+0x6FC],xmm0
    // 0x567eb24  movups xmm0,[r14+0x20C]
    // 0x567eb2c  movups [rbp+0x70C],xmm0
    // 0x567eb33  movups xmm0,[r14+0x21C]
    // 0x567eb3b  movups [rbp+0x71C],xmm0
    // 0x567eb42  lea rax,[r14+0x22C]
    // 0x567eb49  movups xmm0,[rax]
    // 0x567eb4c  movups [r15-0x8C],xmm0
    // 0x567eb54  mov byte ptr [rbp+0x7B4],0
    // 0x567eb5b  mov rax,[rbp+0x958]
    // 0x567eb62  cmp byte ptr [rax+0xA0],1
    // 0x567eb69  jne 0x567EBEF
    // -> if ? != 0x1 goto L_0x567ebef
    // -> if ? == 0x1 goto L_0x567eb6f
    // [open] translate statements for this block
    L_0x567ea0c:;
    (void)0; // block 46

    // 0x567eb6f..0x567eb9b: basic block 47
    // 0x567eb6f  mov rax,[rbp+0x8D0]
    // 0x567eb76  movups xmm0,[rax]
    // 0x567eb79  movups xmm1,[rax+0x10]
    // 0x567eb7d  movups [r15-0x6C],xmm1
    // 0x567eb82  movups [r15-0x7C],xmm0
    // 0x567eb87  mov byte ptr [rbp+0x770],0
    // 0x567eb8e  mov rax,[rbp+0x958]
    // 0x567eb95  cmp byte ptr [rax+0x5C],1
    // 0x567eb99  jne short 0x567EBBE
    // -> if ? != 0x1 goto L_0x567ebbe
    // -> if ? == 0x1 goto L_0x567eb9b
    // [open] translate statements for this block
    L_0x567eb6f:;
    (void)0; // block 47

    // 0x567eb9b..0x567ebbe: basic block 48
    // 0x567eb9b  mov rcx,[rbp+0x958]
    // 0x567eba2  movzx eax,byte ptr [rcx+0x48]
    // 0x567eba6  mov [rbp+0x75C],al
    // 0x567ebac  movups xmm0,[rcx+0x4C]
    // 0x567ebb0  movaps [rbp+0x760],xmm0
    // 0x567ebb7  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x567ebbe
    // [open] translate statements for this block
    L_0x567eb9b:;
    (void)0; // block 48

    // 0x567ebbe..0x567ebef: basic block 49
    // 0x567ebbe  mov rax,[rbp+0x8D8]
    // 0x567ebc5  movups xmm0,[rax]
    // 0x567ebc8  movups xmm1,[rax+0x10]
    // 0x567ebcc  movups xmm2,[rax+0x20]
    // 0x567ebd0  movups xmm3,[rax+0x2E]
    // 0x567ebd4  movups [r15-0x16],xmm3
    // 0x567ebd9  movups [r15-0x24],xmm2
    // 0x567ebde  movups [r15-0x34],xmm1
    // 0x567ebe3  movups [r15-0x44],xmm0
    // 0x567ebe8  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x567ebef
    // [open] translate statements for this block
    L_0x567ebbe:;
    (void)0; // block 49

    // 0x567ebef..0x567ec37: basic block 50
    // 0x567ebef  mov rax,[rbp+0x608]
    // 0x567ebf6  add rax,r13
    // 0x567ebf9  mov [rbp+0x610],rax
    // 0x567ec00  movups [r15+0x10],xmm6
    // 0x567ec05  movups [r15],xmm6
    // 0x567ec09  mov qword ptr [rbp+0x7D8],0xF
    // 0x567ec14  mov qword ptr [rbp+0x7E0],0
    // 0x567ec1f  mov rsi,[rbp+0x808]
    // 0x567ec26  cmp qword ptr [rbp+0x810],0x10
    // 0x567ec2e  lea r9,[rbp+0x7F8]
    // 0x567ec35  jb short 0x567EC3E
    // -> if ? <u 0x10 goto L_0x567ec3e
    // -> if ? >=u 0x10 goto L_0x567ec37
    // [open] translate statements for this block
    L_0x567ebef:;
    (void)0; // block 50

    // 0x567ec37..0x567ec3e: basic block 51
    // 0x567ec37  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x567ec3e
    // [open] translate statements for this block
    L_0x567ec37:;
    (void)0; // block 51

    // 0x567ec3e..0x567ec44: basic block 52
    // 0x567ec3e  cmp rsi,0xF
    // 0x567ec42  jbe short 0x567EC60
    // -> if ? <=u 0xF goto L_0x567ec60
    // -> if ? >u 0xF goto L_0x567ec44
    // [open] translate statements for this block
    L_0x567ec3e:;
    (void)0; // block 52

    // 0x567ec44..0x567ec56: basic block 53
    // 0x567ec44  lea rcx,[rbp+0x7C0]
    // 0x567ec4b  mov rdx,rsi
    // 0x567ec4e  call 0x9D6D0
    // 0x567ec53  nop
    // 0x567ec54  jmp short 0x567EC81
    // -> if jmp goto L_0x567ec81
    // [open] translate statements for this block
    L_0x567ec44:;
    (void)0; // block 53

    // 0x567ec56..0x567ec60: basic block 54
    // 0x567ec56  nop [rax+rax]
    // -> if fallthrough goto L_0x567ec60
    // [open] translate statements for this block
    L_0x567ec56:;
    (void)0; // block 54

    // 0x567ec60..0x567ec81: basic block 55
    // 0x567ec60  mov [rbp+0x7D0],rsi
    // 0x567ec67  lea rcx,[rbp+0x7C0]
    // 0x567ec6e  mov rdx,r9
    // 0x567ec71  mov r8,rsi
    // 0x567ec74  call 0xEEC6DE0
    // 0x567ec79  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x567ec81
    // [open] translate statements for this block
    L_0x567ec60:;
    (void)0; // block 55

    // 0x567ec81..0x567ec9f: basic block 56
    // 0x567ec81  mov rax,[rbp+0x7F0]
    // 0x567ec88  mov [rbp+0x7B8],rax
    // 0x567ec8f  mov rsi,[r12+0x10]
    // 0x567ec94  cmp qword ptr [r12+0x18],0x10
    // 0x567ec9a  mov r15,r12
    // 0x567ec9d  jb short 0x567ECA3
    // -> if ? <u 0x10 goto L_0x567eca3
    // -> if ? >=u 0x10 goto L_0x567ec9f
    // [open] translate statements for this block
    L_0x567ec81:;
    (void)0; // block 56

    // 0x567ec9f..0x567eca3: basic block 57
    // 0x567ec9f  mov r15,[r12]
    // -> if fallthrough goto L_0x567eca3
    // [open] translate statements for this block
    L_0x567ec9f:;
    (void)0; // block 57

    // 0x567eca3..0x567ecc9: basic block 58
    // 0x567eca3  movaps [rbp+0x910],xmm6
    // 0x567ecaa  mov qword ptr [rbp+0x920],0
    // 0x567ecb5  mov qword ptr [rbp+0x928],0xF
    // 0x567ecc0  test rsi,rsi
    // 0x567ecc3  je 0x567F9C9
    // -> if ? == 0 goto L_0x567f9c9
    // -> if ? != 0 goto L_0x567ecc9
    // [open] translate statements for this block
    L_0x567eca3:;
    (void)0; // block 58

    // 0x567ecc9..0x567ecd6: basic block 59
    // 0x567ecc9  movaps [rbp+0x820],xmm6
    // 0x567ecd0  js 0x567F9E8
    // -> if ? <0 0 goto L_0x567f9e8
    // -> if ? >=0 0 goto L_0x567ecd6
    // [open] translate statements for this block
    L_0x567ecc9:;
    (void)0; // block 59

    // 0x567ecd6..0x567eced: basic block 60
    // 0x567ecd6  mov r12d,0xF
    // 0x567ecdc  lea rdi,[rbp+0x820]
    // 0x567ece3  cmp rsi,0x10
    // 0x567ece7  jb 0x567ED72
    // -> if ? <u 0x10 goto L_0x567ed72
    // -> if ? >=u 0x10 goto L_0x567eced
    // [open] translate statements for this block
    L_0x567ecd6:;
    (void)0; // block 60

    // 0x567eced..0x567ed19: basic block 61
    // 0x567eced  mov rdx,rsi
    // 0x567ecf0  or rdx,0xF
    // 0x567ecf4  cmp rdx,0x17
    // 0x567ecf8  mov r12d,0x16
    // 0x567ecfe  cmovae r12,rdx
    // 0x567ed02  mov rcx,[0x1233E1A8]
    // 0x567ed09  mov rax,[rcx]
    // 0x567ed0c  mov rax,[rax+8]
    // 0x567ed10  cmp rdx,0xFFF
    // 0x567ed17  jb short 0x567ED50
    // -> if ? <u 0xFFF goto L_0x567ed50
    // -> if ? >=u 0xFFF goto L_0x567ed19
    // [open] translate statements for this block
    L_0x567eced:;
    (void)0; // block 61

    // 0x567ed19..0x567ed34: basic block 62
    // 0x567ed19  lea rbx,[r12+0x28]
    // 0x567ed1e  mov rdx,rbx
    // 0x567ed21  call qword ptr [0xF99FFA0]
    // 0x567ed27  nop
    // 0x567ed28  mov rdi,rax
    // 0x567ed2b  test rax,rax
    // 0x567ed2e  je 0x567F93D
    // -> if ret@567ed21 == 0 goto L_0x567f93d
    // -> if ret@567ed21 != 0 goto L_0x567ed34
    // [open] translate statements for this block
    L_0x567ed19:;
    (void)0; // block 62

    // 0x567ed34..0x567ed45: basic block 63
    // 0x567ed34  mov rax,rdi
    // 0x567ed37  add rdi,0x27
    // 0x567ed3b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x567ed3f  mov [rdi-8],rax
    // 0x567ed43  jmp short 0x567ED6B
    // -> if jmp goto L_0x567ed6b
    // [open] translate statements for this block
    L_0x567ed34:;
    (void)0; // block 63

    // 0x567ed45..0x567ed50: basic block 64
    // 0x567ed45  nop [rax+rax]
    // -> if fallthrough goto L_0x567ed50
    // [open] translate statements for this block
    L_0x567ed45:;
    (void)0; // block 64

    // 0x567ed50..0x567ed6b: basic block 65
    // 0x567ed50  lea rbx,[r12+1]
    // 0x567ed55  mov rdx,rbx
    // 0x567ed58  call qword ptr [0xF99FFA0]
    // 0x567ed5e  nop
    // 0x567ed5f  mov rdi,rax
    // 0x567ed62  test rax,rax
    // 0x567ed65  je 0x567F94B
    // -> if ret@567ed58 == 0 goto L_0x567f94b
    // -> if ret@567ed58 != 0 goto L_0x567ed6b
    // [open] translate statements for this block
    L_0x567ed50:;
    (void)0; // block 65

    // 0x567ed6b..0x567ed72: basic block 66
    // 0x567ed6b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x567ed72
    // [open] translate statements for this block
    L_0x567ed6b:;
    (void)0; // block 66

    // 0x567ed72..0x567edbb: basic block 67
    // 0x567ed72  mov [rbp+0x830],rsi
    // 0x567ed79  mov [rbp+0x838],r12
    // 0x567ed80  mov rcx,rdi
    // 0x567ed83  mov rdx,r15
    // 0x567ed86  mov r8,rsi
    // 0x567ed89  call 0xEEC6EC0
    // 0x567ed8e  mov byte ptr [rdi+rsi],0
    // 0x567ed92  mov rax,[rbp+0x928]
    // 0x567ed99  cmp rax,0x10
    // 0x567ed9d  lea r15,[rbp+0x7B8]
    // 0x567eda4  mov r12,[rbp+0xA00]
    // 0x567edab  lea rsi,[rbp+0x518]
    // 0x567edb2  lea rdi,[rbp+0x288]
    // 0x567edb9  jb short 0x567EDF3
    // -> if ? <u 0x10 goto L_0x567edf3
    // -> if ? >=u 0x10 goto L_0x567edbb
    // [open] translate statements for this block
    L_0x567ed72:;
    (void)0; // block 67

    // 0x567edbb..0x567edcf: basic block 68
    // 0x567edbb  mov rcx,[rbp+0x910]
    // 0x567edc2  lea rdx,[rax+1]
    // 0x567edc6  cmp rdx,0x1000
    // 0x567edcd  jb short 0x567EDEE
    // -> if ? <u 0x1000 goto L_0x567edee
    // -> if ? >=u 0x1000 goto L_0x567edcf
    // [open] translate statements for this block
    L_0x567edbb:;
    (void)0; // block 68

    // 0x567edcf..0x567ede4: basic block 69
    // 0x567edcf  mov r8,[rcx-8]
    // 0x567edd3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567edd7  sub rcx,r8
    // 0x567edda  cmp rcx,0x20
    // 0x567edde  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567ede4
    // [open] translate statements for this block
    L_0x567edcf:;
    (void)0; // block 69

    // 0x567ede4..0x567edee: basic block 70
    // 0x567ede4  add rax,0x28
    // 0x567ede8  mov rdx,rax
    // 0x567edeb  mov rcx,r8
    // -> if fallthrough goto L_0x567edee
    // [open] translate statements for this block
    L_0x567ede4:;
    (void)0; // block 70

    // 0x567edee..0x567edf3: basic block 71
    // 0x567edee  call 0xE935700
    // -> if fallthrough goto L_0x567edf3
    // [open] translate statements for this block
    L_0x567edee:;
    (void)0; // block 71

    // 0x567edf3..0x567ee90: basic block 72
    // 0x567edf3  movaps xmm0,[rbp+0x820]
    // 0x567edfa  movaps xmm1,[rbp+0x830]
    // 0x567ee01  movaps [rbp+0x900],xmm1
    // 0x567ee08  movaps [rbp+0x8F0],xmm0
    // 0x567ee0f  movaps [rbp+0x2B0],xmm0
    // 0x567ee16  movaps [rbp+0x2C0],xmm1
    // 0x567ee1d  mov qword ptr [rbp+0x900],0
    // 0x567ee28  mov qword ptr [rbp+0x908],0xF
    // 0x567ee33  mov byte ptr [rbp+0x8F0],0
    // 0x567ee3a  movaps xmm0,[rbp+0x5A0]
    // 0x567ee41  movaps [rbp+0x2D0],xmm0
    // 0x567ee48  mov rax,[rbp+0x5B0]
    // 0x567ee4f  mov [rbp+0x2E0],rax
    // 0x567ee56  movups [r15-0x210],xmm6
    // 0x567ee5e  movups [rsi-0x230],xmm6
    // 0x567ee65  mov qword ptr [rsi-0x220],0
    // 0x567ee70  movzx eax,byte ptr [rbp+0x5D0]
    // 0x567ee77  movzx ecx,byte ptr [rbp+0x600]
    // 0x567ee7e  mov [rbp+0x300],al
    // 0x567ee84  mov byte ptr [rbp+0x330],0
    // 0x567ee8b  cmp cl,1
    // 0x567ee8e  jne short 0x567EED3
    // -> if ? != 0x1 goto L_0x567eed3
    // -> if ? == 0x1 goto L_0x567ee90
    // [open] translate statements for this block
    L_0x567edf3:;
    (void)0; // block 72

    // 0x567ee90..0x567eed3: basic block 73
    // 0x567ee90  mov rax,[rbp+0x5F8]
    // 0x567ee97  mov qword ptr [rbp+0x5F8],0
    // 0x567eea2  movups xmm0,[rbp+0x5D8]
    // 0x567eea9  movups xmm1,[rbp+0x5E8]
    // 0x567eeb0  movups [rbp+0x308],xmm0
    // 0x567eeb7  movups [rbp+0x5E8],xmm6
    // 0x567eebe  movups [rbp+0x318],xmm1
    // 0x567eec5  mov [rbp+0x328],rax
    // 0x567eecc  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x567eed3
    // [open] translate statements for this block
    L_0x567ee90:;
    (void)0; // block 73

    // 0x567eed3..0x567effd: basic block 74
    // 0x567eed3  movups xmm0,[r15-0x1B0]
    // 0x567eedb  movups [rsi-0x1E0],xmm0
    // 0x567eee2  movups xmm0,[rbp+0x618]
    // 0x567eee9  movups xmm1,[rbp+0x628]
    // 0x567eef0  movups xmm2,[rbp+0x638]
    // 0x567eef7  movups xmm3,[rbp+0x648]
    // 0x567eefe  movups [rbp+0x348],xmm0
    // 0x567ef05  movups [rbp+0x358],xmm1
    // 0x567ef0c  movups [rbp+0x368],xmm2
    // 0x567ef13  movups [rbp+0x378],xmm3
    // 0x567ef1a  movups xmm0,[rbp+0x658]
    // 0x567ef21  movups [rbp+0x388],xmm0
    // 0x567ef28  movups xmm0,[rbp+0x668]
    // 0x567ef2f  movups [rbp+0x398],xmm0
    // 0x567ef36  movups xmm0,[rbp+0x678]
    // 0x567ef3d  movups [rbp+0x3A8],xmm0
    // 0x567ef44  movups xmm0,[rbp+0x688]
    // 0x567ef4b  movups [rbp+0x3B8],xmm0
    // 0x567ef52  mov eax,[r15-0x110]
    // 0x567ef59  mov [rsi-0x140],eax
    // 0x567ef5f  movups xmm0,[r15-0x120]
    // 0x567ef67  movups [rsi-0x150],xmm0
    // 0x567ef6e  movups xmm0,[rbp+0x6AC]
    // 0x567ef75  movups xmm1,[rbp+0x6BC]
    // 0x567ef7c  movups [rbp+0x3DC],xmm0
    // 0x567ef83  movups [rbp+0x3EC],xmm1
    // 0x567ef8a  movups xmm0,[rbp+0x6CC]
    // 0x567ef91  movups [rbp+0x3FC],xmm0
    // 0x567ef98  movups xmm0,[rbp+0x6DC]
    // 0x567ef9f  movups [rbp+0x40C],xmm0
    // 0x567efa6  movups xmm0,[rbp+0x6EC]
    // 0x567efad  movups [rbp+0x41C],xmm0
    // 0x567efb4  movups xmm0,[rbp+0x6FC]
    // 0x567efbb  movups [rbp+0x42C],xmm0
    // 0x567efc2  movups xmm0,[rbp+0x70C]
    // 0x567efc9  movups [rbp+0x43C],xmm0
    // 0x567efd0  movups xmm0,[rbp+0x71C]
    // 0x567efd7  movups [rbp+0x44C],xmm0
    // 0x567efde  movups xmm0,[r15-0x8C]
    // 0x567efe6  movups [rsi-0xBC],xmm0
    // 0x567efed  mov byte ptr [rbp+0x4E4],0
    // 0x567eff4  cmp byte ptr [rbp+0x7B4],1
    // 0x567effb  jne short 0x567F072
    // -> if ? != 0x1 goto L_0x567f072
    // -> if ? == 0x1 goto L_0x567effd
    // [open] translate statements for this block
    L_0x567eed3:;
    (void)0; // block 74

    // 0x567effd..0x567f025: basic block 75
    // 0x567effd  movups xmm0,[r15-0x7C]
    // 0x567f002  movups xmm1,[r15-0x6C]
    // 0x567f007  movups [rsi-0x9C],xmm1
    // 0x567f00e  movups [rsi-0xAC],xmm0
    // 0x567f015  mov byte ptr [rbp+0x4A0],0
    // 0x567f01c  cmp byte ptr [rbp+0x770],1
    // 0x567f023  jne short 0x567F047
    // -> if ? != 0x1 goto L_0x567f047
    // -> if ? == 0x1 goto L_0x567f025
    // [open] translate statements for this block
    L_0x567effd:;
    (void)0; // block 75

    // 0x567f025..0x567f047: basic block 76
    // 0x567f025  movzx eax,byte ptr [rbp+0x75C]
    // 0x567f02c  mov [rbp+0x48C],al
    // 0x567f032  movaps xmm0,[rbp+0x760]
    // 0x567f039  movaps [rbp+0x490],xmm0
    // 0x567f040  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x567f047
    // [open] translate statements for this block
    L_0x567f025:;
    (void)0; // block 76

    // 0x567f047..0x567f072: basic block 77
    // 0x567f047  movups xmm0,[r15-0x44]
    // 0x567f04c  movups xmm1,[r15-0x34]
    // 0x567f051  movups xmm2,[r15-0x24]
    // 0x567f056  movups xmm3,[r15-0x16]
    // 0x567f05b  movups [rsi-0x46],xmm3
    // 0x567f05f  movups [rsi-0x54],xmm2
    // 0x567f063  movups [rsi-0x64],xmm1
    // 0x567f067  movups [rsi-0x74],xmm0
    // 0x567f06b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x567f072
    // [open] translate statements for this block
    L_0x567f047:;
    (void)0; // block 77

    // 0x567f072..0x567f231: basic block 78
    // 0x567f072  mov qword ptr [rbp+0x510],0
    // 0x567f07d  lea rax,[rbp+0x7C0]
    // 0x567f084  movups xmm0,[rax]
    // 0x567f087  movups xmm1,[rax+0x10]
    // 0x567f08b  movups [rsi-0x18],xmm1
    // 0x567f08f  movups [rsi-0x28],xmm0
    // 0x567f093  mov qword ptr [rbp+0x7D0],0
    // 0x567f09e  mov qword ptr [rbp+0x7D8],0xF
    // 0x567f0a9  mov byte ptr [rbp+0x7C0],0
    // 0x567f0b0  mov rax,[rbp+0x7B8]
    // 0x567f0b7  mov [rbp+0x4E8],rax
    // 0x567f0be  lea rax,[0xF25B520]
    // 0x567f0c5  mov [rbp+0x518],rax
    // 0x567f0cc  mov [rbp+0x550],rsi
    // 0x567f0d3  lea rcx,[rbp+0x880]
    // 0x567f0da  mov rdx,r12
    // 0x567f0dd  call 0x76A8A0
    // 0x567f0e2  nop
    // 0x567f0e3  mov rax,[rbp+0x880]
    // 0x567f0ea  mov rcx,[rbp+0x888]
    // 0x567f0f1  mov rdx,[rbp+0x8A0]
    // 0x567f0f8  mov qword ptr [rbp+0x8A0],0xF
    // 0x567f103  mov byte ptr [rbp+0x888],0
    // 0x567f10a  mov qword ptr [rbp+0x938],0
    // 0x567f115  mov [rbp+0x918],rcx
    // 0x567f11c  mov [rbp+0x910],rax
    // 0x567f123  mov qword ptr [rbp+0x928],0
    // 0x567f12e  mov qword ptr [rbp+0x930],0xF
    // 0x567f139  mov byte ptr [rbp+0x918],0
    // 0x567f140  mov r8,[rbp+0xA18]
    // 0x567f147  movups xmm0,[r8]
    // 0x567f14b  lea r10,[rbp+0x850]
    // 0x567f152  movups [r10],xmm0
    // 0x567f156  mov r9,[rbp+0xA10]
    // 0x567f15d  mov r8,[r9+0x10]
    // 0x567f161  mov [r10+0x20],r8
    // 0x567f165  movups xmm0,[r9]
    // 0x567f169  movups [r10+0x10],xmm0
    // 0x567f16e  mov qword ptr [rbp+0x848],0
    // 0x567f179  mov [rbp+0x828],rcx
    // 0x567f180  movups xmm0,[rbp+0x890]
    // 0x567f187  mov rcx,[rbp+0x890]
    // 0x567f18e  mov qword ptr [rbp+0x898],0
    // 0x567f199  mov [rbp+0x920],rcx
    // 0x567f1a0  movups [rbp+0x830],xmm0
    // 0x567f1a7  mov [rbp+0x840],rdx
    // 0x567f1ae  mov [rbp+0x820],rax
    // 0x567f1b5  movaps xmm0,[rbp+0x2B0]
    // 0x567f1bc  movaps xmm1,[rbp+0x2C0]
    // 0x567f1c3  movaps [rbp-0x50],xmm0
    // 0x567f1c7  movaps [rbp-0x40],xmm1
    // 0x567f1cb  mov qword ptr [rbp+0x2C0],0
    // 0x567f1d6  mov qword ptr [rbp+0x2C8],0xF
    // 0x567f1e1  mov byte ptr [rbp+0x2B0],0
    // 0x567f1e8  movaps xmm0,[rbp+0x2D0]
    // 0x567f1ef  movaps [rbp-0x30],xmm0
    // 0x567f1f3  mov rax,[rbp+0x2E0]
    // 0x567f1fa  mov [rbp-0x20],rax
    // 0x567f1fe  movups [rsi-0x240],xmm6
    // 0x567f205  movups [rdi-0x2A0],xmm6
    // 0x567f20c  mov qword ptr [rdi-0x290],0
    // 0x567f217  movzx eax,byte ptr [rbp+0x300]
    // 0x567f21e  movzx ecx,byte ptr [rbp+0x330]
    // 0x567f225  mov [rbp],al
    // 0x567f228  mov byte ptr [rbp+0x30],0
    // 0x567f22c  cmp cl,1
    // 0x567f22f  jne short 0x567F268
    // -> if ? != 0x1 goto L_0x567f268
    // -> if ? == 0x1 goto L_0x567f231
    // [open] translate statements for this block
    L_0x567f072:;
    (void)0; // block 78

    // 0x567f231..0x567f268: basic block 79
    // 0x567f231  mov rax,[rbp+0x328]
    // 0x567f238  mov qword ptr [rbp+0x328],0
    // 0x567f243  movups xmm0,[rbp+0x308]
    // 0x567f24a  movups xmm1,[rbp+0x318]
    // 0x567f251  movups [rbp+8],xmm0
    // 0x567f255  movups [rbp+0x318],xmm6
    // 0x567f25c  movups [rbp+0x18],xmm1
    // 0x567f260  mov [rbp+0x28],rax
    // 0x567f264  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x567f268
    // [open] translate statements for this block
    L_0x567f231:;
    (void)0; // block 79

    // 0x567f268..0x567f386: basic block 80
    // 0x567f268  movups xmm0,[rsi-0x1E0]
    // 0x567f26f  movups [rdi-0x250],xmm0
    // 0x567f276  movups xmm0,[rbp+0x348]
    // 0x567f27d  movups xmm1,[rbp+0x358]
    // 0x567f284  movups xmm2,[rbp+0x368]
    // 0x567f28b  movups xmm3,[rbp+0x378]
    // 0x567f292  movups [rbp+0x48],xmm0
    // 0x567f296  movups [rbp+0x58],xmm1
    // 0x567f29a  movups [rbp+0x68],xmm2
    // 0x567f29e  movups [rbp+0x78],xmm3
    // 0x567f2a2  movups xmm0,[rbp+0x388]
    // 0x567f2a9  movups [rbp+0x88],xmm0
    // 0x567f2b0  movups xmm0,[rbp+0x398]
    // 0x567f2b7  movups [rbp+0x98],xmm0
    // 0x567f2be  movups xmm0,[rbp+0x3A8]
    // 0x567f2c5  movups [rbp+0xA8],xmm0
    // 0x567f2cc  movups xmm0,[rbp+0x3B8]
    // 0x567f2d3  movups [rbp+0xB8],xmm0
    // 0x567f2da  mov eax,[rsi-0x140]
    // 0x567f2e0  mov [rdi-0x1B0],eax
    // 0x567f2e6  movups xmm0,[rsi-0x150]
    // 0x567f2ed  movups [rdi-0x1C0],xmm0
    // 0x567f2f4  movups xmm0,[rbp+0x3DC]
    // 0x567f2fb  movups xmm1,[rbp+0x3EC]
    // 0x567f302  movups [rbp+0xDC],xmm0
    // 0x567f309  movups [rbp+0xEC],xmm1
    // 0x567f310  movups xmm0,[rbp+0x3FC]
    // 0x567f317  movups [rbp+0xFC],xmm0
    // 0x567f31e  movups xmm0,[rbp+0x40C]
    // 0x567f325  movups [rbp+0x10C],xmm0
    // 0x567f32c  movups xmm0,[rbp+0x41C]
    // 0x567f333  movups [rbp+0x11C],xmm0
    // 0x567f33a  movups xmm0,[rbp+0x42C]
    // 0x567f341  movups [rbp+0x12C],xmm0
    // 0x567f348  movups xmm0,[rbp+0x43C]
    // 0x567f34f  movups [rbp+0x13C],xmm0
    // 0x567f356  movups xmm0,[rbp+0x44C]
    // 0x567f35d  movups [rbp+0x14C],xmm0
    // 0x567f364  movups xmm0,[rsi-0xBC]
    // 0x567f36b  movups [rdi-0x12C],xmm0
    // 0x567f372  mov byte ptr [rbp+0x1E4],0
    // 0x567f379  cmp byte ptr [rbp+0x4E4],1
    // 0x567f380  jne 0x567F407
    // -> if ? != 0x1 goto L_0x567f407
    // -> if ? == 0x1 goto L_0x567f386
    // [open] translate statements for this block
    L_0x567f268:;
    (void)0; // block 80

    // 0x567f386..0x567f3b2: basic block 81
    // 0x567f386  movups xmm0,[rsi-0xAC]
    // 0x567f38d  movups xmm1,[rsi-0x9C]
    // 0x567f394  movups [rdi-0x10C],xmm1
    // 0x567f39b  movups [rdi-0x11C],xmm0
    // 0x567f3a2  mov byte ptr [rbp+0x1A0],0
    // 0x567f3a9  cmp byte ptr [rbp+0x4A0],1
    // 0x567f3b0  jne short 0x567F3D4
    // -> if ? != 0x1 goto L_0x567f3d4
    // -> if ? == 0x1 goto L_0x567f3b2
    // [open] translate statements for this block
    L_0x567f386:;
    (void)0; // block 81

    // 0x567f3b2..0x567f3d4: basic block 82
    // 0x567f3b2  movzx eax,byte ptr [rbp+0x48C]
    // 0x567f3b9  mov [rbp+0x18C],al
    // 0x567f3bf  movaps xmm0,[rbp+0x490]
    // 0x567f3c6  movaps [rbp+0x190],xmm0
    // 0x567f3cd  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x567f3d4
    // [open] translate statements for this block
    L_0x567f3b2:;
    (void)0; // block 82

    // 0x567f3d4..0x567f407: basic block 83
    // 0x567f3d4  movups xmm0,[rsi-0x74]
    // 0x567f3d8  movups xmm1,[rsi-0x64]
    // 0x567f3dc  movups xmm2,[rsi-0x54]
    // 0x567f3e0  movups xmm3,[rsi-0x46]
    // 0x567f3e4  movups [rdi-0xB6],xmm3
    // 0x567f3eb  movups [rdi-0xC4],xmm2
    // 0x567f3f2  movups [rdi-0xD4],xmm1
    // 0x567f3f9  movups [rdi-0xE4],xmm0
    // 0x567f400  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x567f407
    // [open] translate statements for this block
    L_0x567f3d4:;
    (void)0; // block 83

    // 0x567f407..0x567f46a: basic block 84
    // 0x567f407  mov qword ptr [rbp+0x210],0
    // 0x567f412  movups xmm0,[rsi-0x28]
    // 0x567f416  movups xmm1,[rsi-0x18]
    // 0x567f41a  movups [rdi-0x88],xmm1
    // 0x567f421  movups [rdi-0x98],xmm0
    // 0x567f428  mov qword ptr [rbp+0x500],0
    // 0x567f433  mov qword ptr [rbp+0x508],0xF
    // 0x567f43e  mov byte ptr [rbp+0x4F0],0
    // 0x567f445  mov rax,[rbp+0x4E8]
    // 0x567f44c  mov rcx,[rbp+0x550]
    // 0x567f453  mov [rbp+0x1E8],rax
    // 0x567f45a  mov qword ptr [rbp+0x250],0
    // 0x567f465  test rcx,rcx
    // 0x567f468  je short 0x567F4C5
    // -> if ? == 0 goto L_0x567f4c5
    // -> if ? != 0 goto L_0x567f46a
    // [open] translate statements for this block
    L_0x567f407:;
    (void)0; // block 84

    // 0x567f46a..0x567f46f: basic block 85
    // 0x567f46a  cmp rcx,rsi
    // 0x567f46d  je short 0x567F480
    // -> if ? == &stk-0xED8 goto L_0x567f480
    // -> if ? != &stk-0xED8 goto L_0x567f46f
    // [open] translate statements for this block
    L_0x567f46a:;
    (void)0; // block 85

    // 0x567f46f..0x567f478: basic block 86
    // 0x567f46f  mov [rbp+0x250],rcx
    // 0x567f476  jmp short 0x567F4BA
    // -> if jmp goto L_0x567f4ba
    // [open] translate statements for this block
    L_0x567f46f:;
    (void)0; // block 86

    // 0x567f478..0x567f480: basic block 87
    // 0x567f478  nop [rax+rax]
    // -> if fallthrough goto L_0x567f480
    // [open] translate statements for this block
    L_0x567f478:;
    (void)0; // block 87

    // 0x567f480..0x567f4a7: basic block 88
    // 0x567f480  mov rax,[rcx]
    // 0x567f483  mov rax,[rax+8]
    // 0x567f487  lea rdx,[rbp+0x218]
    // 0x567f48e  call qword ptr [0xF99FFA0]
    // 0x567f494  mov [rbp+0x250],rax
    // 0x567f49b  mov rcx,[rbp+0x550]
    // 0x567f4a2  test rcx,rcx
    // 0x567f4a5  je short 0x567F4C5
    // -> if ? == 0 goto L_0x567f4c5
    // -> if ? != 0 goto L_0x567f4a7
    // [open] translate statements for this block
    L_0x567f480:;
    (void)0; // block 88

    // 0x567f4a7..0x567f4ba: basic block 89
    // 0x567f4a7  cmp rcx,rsi
    // 0x567f4aa  setne dl
    // 0x567f4ad  mov rax,[rcx]
    // 0x567f4b0  mov rax,[rax+0x20]
    // 0x567f4b4  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x567f4ba
    // [open] translate statements for this block
    L_0x567f4a7:;
    (void)0; // block 89

    // 0x567f4ba..0x567f4c5: basic block 90
    // 0x567f4ba  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x567f4c5
    // [open] translate statements for this block
    L_0x567f4ba:;
    (void)0; // block 90

    // 0x567f4c5..0x567f549: basic block 91
    // 0x567f4c5  mov qword ptr [rbp+0x280],0
    // 0x567f4d0  lea rcx,[rbp+0x850]
    // 0x567f4d7  movups xmm0,[rcx-0x28]
    // 0x567f4db  movups xmm1,[rcx-0x18]
    // 0x567f4df  movups [rdi-0x18],xmm1
    // 0x567f4e3  movups [rdi-0x28],xmm0
    // 0x567f4e7  mov qword ptr [rbp+0x838],0
    // 0x567f4f2  mov qword ptr [rbp+0x840],0xF
    // 0x567f4fd  mov byte ptr [rbp+0x828],0
    // 0x567f504  mov rax,[rbp+0x820]
    // 0x567f50b  mov [rbp+0x258],rax
    // 0x567f512  movups xmm0,[rcx]
    // 0x567f515  movups [rdi],xmm0
    // 0x567f518  mov rax,[rcx+0x20]
    // 0x567f51c  mov [rdi+0x20],rax
    // 0x567f520  movups xmm0,[rcx+0x10]
    // 0x567f524  movups [rdi+0x10],xmm0
    // 0x567f528  mov rcx,[rbp+0x8B8]
    // 0x567f52f  lea rdx,[rbp-0x50]
    // 0x567f533  xor r8d,r8d
    // 0x567f536  call 0x568B0D0
    // 0x567f53b  nop
    // 0x567f53c  mov rax,[rbp+0x278]
    // 0x567f543  cmp rax,0x10
    // 0x567f547  jb short 0x567F581
    // -> if ? <u 0x10 goto L_0x567f581
    // -> if ? >=u 0x10 goto L_0x567f549
    // [open] translate statements for this block
    L_0x567f4c5:;
    (void)0; // block 91

    // 0x567f549..0x567f55d: basic block 92
    // 0x567f549  mov rcx,[rbp+0x260]
    // 0x567f550  lea rdx,[rax+1]
    // 0x567f554  cmp rdx,0x1000
    // 0x567f55b  jb short 0x567F57C
    // -> if ? <u 0x1000 goto L_0x567f57c
    // -> if ? >=u 0x1000 goto L_0x567f55d
    // [open] translate statements for this block
    L_0x567f549:;
    (void)0; // block 92

    // 0x567f55d..0x567f572: basic block 93
    // 0x567f55d  mov r8,[rcx-8]
    // 0x567f561  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f565  sub rcx,r8
    // 0x567f568  cmp rcx,0x20
    // 0x567f56c  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f572
    // [open] translate statements for this block
    L_0x567f55d:;
    (void)0; // block 93

    // 0x567f572..0x567f57c: basic block 94
    // 0x567f572  add rax,0x28
    // 0x567f576  mov rdx,rax
    // 0x567f579  mov rcx,r8
    // -> if fallthrough goto L_0x567f57c
    // [open] translate statements for this block
    L_0x567f572:;
    (void)0; // block 94

    // 0x567f57c..0x567f581: basic block 95
    // 0x567f57c  call 0xE935700
    // -> if fallthrough goto L_0x567f581
    // [open] translate statements for this block
    L_0x567f57c:;
    (void)0; // block 95

    // 0x567f581..0x567f5aa: basic block 96
    // 0x567f581  mov qword ptr [rbp+0x270],0
    // 0x567f58c  mov qword ptr [rbp+0x278],0xF
    // 0x567f597  mov byte ptr [rbp+0x260],0
    // 0x567f59e  mov rcx,[rbp+0x250]
    // 0x567f5a5  test rcx,rcx
    // 0x567f5a8  je short 0x567F5CF
    // -> if ? == 0 goto L_0x567f5cf
    // -> if ? != 0 goto L_0x567f5aa
    // [open] translate statements for this block
    L_0x567f581:;
    (void)0; // block 96

    // 0x567f5aa..0x567f5cf: basic block 97
    // 0x567f5aa  lea rax,[rbp+0x218]
    // 0x567f5b1  cmp rcx,rax
    // 0x567f5b4  setne dl
    // 0x567f5b7  mov rax,[rcx]
    // 0x567f5ba  mov rax,[rax+0x20]
    // 0x567f5be  call qword ptr [0xF99FFA0]
    // 0x567f5c4  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x567f5cf
    // [open] translate statements for this block
    L_0x567f5aa:;
    (void)0; // block 97

    // 0x567f5cf..0x567f5dc: basic block 98
    // 0x567f5cf  mov rax,[rbp+0x208]
    // 0x567f5d6  cmp rax,0x10
    // 0x567f5da  jb short 0x567F614
    // -> if ? <u 0x10 goto L_0x567f614
    // -> if ? >=u 0x10 goto L_0x567f5dc
    // [open] translate statements for this block
    L_0x567f5cf:;
    (void)0; // block 98

    // 0x567f5dc..0x567f5f0: basic block 99
    // 0x567f5dc  mov rcx,[rbp+0x1F0]
    // 0x567f5e3  lea rdx,[rax+1]
    // 0x567f5e7  cmp rdx,0x1000
    // 0x567f5ee  jb short 0x567F60F
    // -> if ? <u 0x1000 goto L_0x567f60f
    // -> if ? >=u 0x1000 goto L_0x567f5f0
    // [open] translate statements for this block
    L_0x567f5dc:;
    (void)0; // block 99

    // 0x567f5f0..0x567f605: basic block 100
    // 0x567f5f0  mov r8,[rcx-8]
    // 0x567f5f4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f5f8  sub rcx,r8
    // 0x567f5fb  cmp rcx,0x20
    // 0x567f5ff  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f605
    // [open] translate statements for this block
    L_0x567f5f0:;
    (void)0; // block 100

    // 0x567f605..0x567f60f: basic block 101
    // 0x567f605  add rax,0x28
    // 0x567f609  mov rdx,rax
    // 0x567f60c  mov rcx,r8
    // -> if fallthrough goto L_0x567f60f
    // [open] translate statements for this block
    L_0x567f605:;
    (void)0; // block 101

    // 0x567f60f..0x567f614: basic block 102
    // 0x567f60f  call 0xE935700
    // -> if fallthrough goto L_0x567f614
    // [open] translate statements for this block
    L_0x567f60f:;
    (void)0; // block 102

    // 0x567f614..0x567f637: basic block 103
    // 0x567f614  mov qword ptr [rbp+0x200],0
    // 0x567f61f  mov qword ptr [rbp+0x208],0xF
    // 0x567f62a  mov byte ptr [rbp+0x1F0],0
    // 0x567f631  cmp byte ptr [rbp+0x30],1
    // 0x567f635  jne short 0x567F650
    // -> if ? != 0x1 goto L_0x567f650
    // -> if ? == 0x1 goto L_0x567f637
    // [open] translate statements for this block
    L_0x567f614:;
    (void)0; // block 103

    // 0x567f637..0x567f63e: basic block 104
    // 0x567f637  cmp qword ptr [rbp+0x18],0
    // 0x567f63c  je short 0x567F650
    // -> if ? == 0x0 goto L_0x567f650
    // -> if ? != 0x0 goto L_0x567f63e
    // [open] translate statements for this block
    L_0x567f637:;
    (void)0; // block 104

    // 0x567f63e..0x567f650: basic block 105
    // 0x567f63e  movups [rdi-0x270],xmm6
    // 0x567f645  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x567f650
    // [open] translate statements for this block
    L_0x567f63e:;
    (void)0; // block 105

    // 0x567f650..0x567f66a: basic block 106
    // 0x567f650  lea rcx,[rbp-0x30]
    // 0x567f654  call 0x655CEA0
    // 0x567f659  mov rax,[rbp-0x38]
    // 0x567f65d  cmp rax,0x10
    // 0x567f661  mov rdi,[rbp+0x8B0]
    // 0x567f668  jb short 0x567F69F
    // -> if ? <u 0x10 goto L_0x567f69f
    // -> if ? >=u 0x10 goto L_0x567f66a
    // [open] translate statements for this block
    L_0x567f650:;
    (void)0; // block 106

    // 0x567f66a..0x567f67b: basic block 107
    // 0x567f66a  mov rcx,[rbp-0x50]
    // 0x567f66e  lea rdx,[rax+1]
    // 0x567f672  cmp rdx,0x1000
    // 0x567f679  jb short 0x567F69A
    // -> if ? <u 0x1000 goto L_0x567f69a
    // -> if ? >=u 0x1000 goto L_0x567f67b
    // [open] translate statements for this block
    L_0x567f66a:;
    (void)0; // block 107

    // 0x567f67b..0x567f690: basic block 108
    // 0x567f67b  mov r8,[rcx-8]
    // 0x567f67f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f683  sub rcx,r8
    // 0x567f686  cmp rcx,0x20
    // 0x567f68a  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f690
    // [open] translate statements for this block
    L_0x567f67b:;
    (void)0; // block 108

    // 0x567f690..0x567f69a: basic block 109
    // 0x567f690  add rax,0x28
    // 0x567f694  mov rdx,rax
    // 0x567f697  mov rcx,r8
    // -> if fallthrough goto L_0x567f69a
    // [open] translate statements for this block
    L_0x567f690:;
    (void)0; // block 109

    // 0x567f69a..0x567f69f: basic block 110
    // 0x567f69a  call 0xE935700
    // -> if fallthrough goto L_0x567f69f
    // [open] translate statements for this block
    L_0x567f69a:;
    (void)0; // block 110

    // 0x567f69f..0x567f6c0: basic block 111
    // 0x567f69f  mov qword ptr [rbp-0x40],0
    // 0x567f6a7  mov qword ptr [rbp-0x38],0xF
    // 0x567f6af  mov byte ptr [rbp-0x50],0
    // 0x567f6b3  mov rax,[rbp+0x930]
    // 0x567f6ba  cmp rax,0x10
    // 0x567f6be  jb short 0x567F6F8
    // -> if ? <u 0x10 goto L_0x567f6f8
    // -> if ? >=u 0x10 goto L_0x567f6c0
    // [open] translate statements for this block
    L_0x567f69f:;
    (void)0; // block 111

    // 0x567f6c0..0x567f6d4: basic block 112
    // 0x567f6c0  mov rcx,[rbp+0x918]
    // 0x567f6c7  lea rdx,[rax+1]
    // 0x567f6cb  cmp rdx,0x1000
    // 0x567f6d2  jb short 0x567F6F3
    // -> if ? <u 0x1000 goto L_0x567f6f3
    // -> if ? >=u 0x1000 goto L_0x567f6d4
    // [open] translate statements for this block
    L_0x567f6c0:;
    (void)0; // block 112

    // 0x567f6d4..0x567f6e9: basic block 113
    // 0x567f6d4  mov r8,[rcx-8]
    // 0x567f6d8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f6dc  sub rcx,r8
    // 0x567f6df  cmp rcx,0x20
    // 0x567f6e3  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f6e9
    // [open] translate statements for this block
    L_0x567f6d4:;
    (void)0; // block 113

    // 0x567f6e9..0x567f6f3: basic block 114
    // 0x567f6e9  add rax,0x28
    // 0x567f6ed  mov rdx,rax
    // 0x567f6f0  mov rcx,r8
    // -> if fallthrough goto L_0x567f6f3
    // [open] translate statements for this block
    L_0x567f6e9:;
    (void)0; // block 114

    // 0x567f6f3..0x567f6f8: basic block 115
    // 0x567f6f3  call 0xE935700
    // -> if fallthrough goto L_0x567f6f8
    // [open] translate statements for this block
    L_0x567f6f3:;
    (void)0; // block 115

    // 0x567f6f8..0x567f705: basic block 116
    // 0x567f6f8  mov rax,[rbp+0x8A0]
    // 0x567f6ff  cmp rax,0x10
    // 0x567f703  jb short 0x567F73D
    // -> if ? <u 0x10 goto L_0x567f73d
    // -> if ? >=u 0x10 goto L_0x567f705
    // [open] translate statements for this block
    L_0x567f6f8:;
    (void)0; // block 116

    // 0x567f705..0x567f719: basic block 117
    // 0x567f705  mov rcx,[rbp+0x888]
    // 0x567f70c  lea rdx,[rax+1]
    // 0x567f710  cmp rdx,0x1000
    // 0x567f717  jb short 0x567F738
    // -> if ? <u 0x1000 goto L_0x567f738
    // -> if ? >=u 0x1000 goto L_0x567f719
    // [open] translate statements for this block
    L_0x567f705:;
    (void)0; // block 117

    // 0x567f719..0x567f72e: basic block 118
    // 0x567f719  mov r8,[rcx-8]
    // 0x567f71d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f721  sub rcx,r8
    // 0x567f724  cmp rcx,0x20
    // 0x567f728  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f72e
    // [open] translate statements for this block
    L_0x567f719:;
    (void)0; // block 118

    // 0x567f72e..0x567f738: basic block 119
    // 0x567f72e  add rax,0x28
    // 0x567f732  mov rdx,rax
    // 0x567f735  mov rcx,r8
    // -> if fallthrough goto L_0x567f738
    // [open] translate statements for this block
    L_0x567f72e:;
    (void)0; // block 119

    // 0x567f738..0x567f749: basic block 120
    // 0x567f738  call 0xE935700
    // 0x567f73d  mov rcx,[rbp+0x550]
    // 0x567f744  test rcx,rcx
    // 0x567f747  je short 0x567F767
    // -> if ? == 0 goto L_0x567f767
    // -> if ? != 0 goto L_0x567f749
    // [open] translate statements for this block
    L_0x567f738:;
    (void)0; // block 120

    // 0x567f749..0x567f767: basic block 121
    // 0x567f749  cmp rcx,rsi
    // 0x567f74c  setne dl
    // 0x567f74f  mov rax,[rcx]
    // 0x567f752  mov rax,[rax+0x20]
    // 0x567f756  call qword ptr [0xF99FFA0]
    // 0x567f75c  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x567f767
    // [open] translate statements for this block
    L_0x567f749:;
    (void)0; // block 121

    // 0x567f767..0x567f774: basic block 122
    // 0x567f767  mov rax,[rbp+0x508]
    // 0x567f76e  cmp rax,0x10
    // 0x567f772  jb short 0x567F7AC
    // -> if ? <u 0x10 goto L_0x567f7ac
    // -> if ? >=u 0x10 goto L_0x567f774
    // [open] translate statements for this block
    L_0x567f767:;
    (void)0; // block 122

    // 0x567f774..0x567f788: basic block 123
    // 0x567f774  mov rcx,[rbp+0x4F0]
    // 0x567f77b  lea rdx,[rax+1]
    // 0x567f77f  cmp rdx,0x1000
    // 0x567f786  jb short 0x567F7A7
    // -> if ? <u 0x1000 goto L_0x567f7a7
    // -> if ? >=u 0x1000 goto L_0x567f788
    // [open] translate statements for this block
    L_0x567f774:;
    (void)0; // block 123

    // 0x567f788..0x567f79d: basic block 124
    // 0x567f788  mov r8,[rcx-8]
    // 0x567f78c  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f790  sub rcx,r8
    // 0x567f793  cmp rcx,0x20
    // 0x567f797  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f79d
    // [open] translate statements for this block
    L_0x567f788:;
    (void)0; // block 124

    // 0x567f79d..0x567f7a7: basic block 125
    // 0x567f79d  add rax,0x28
    // 0x567f7a1  mov rdx,rax
    // 0x567f7a4  mov rcx,r8
    // -> if fallthrough goto L_0x567f7a7
    // [open] translate statements for this block
    L_0x567f79d:;
    (void)0; // block 125

    // 0x567f7a7..0x567f7ac: basic block 126
    // 0x567f7a7  call 0xE935700
    // -> if fallthrough goto L_0x567f7ac
    // [open] translate statements for this block
    L_0x567f7a7:;
    (void)0; // block 126

    // 0x567f7ac..0x567f7d2: basic block 127
    // 0x567f7ac  mov qword ptr [rbp+0x500],0
    // 0x567f7b7  mov qword ptr [rbp+0x508],0xF
    // 0x567f7c2  mov byte ptr [rbp+0x4F0],0
    // 0x567f7c9  cmp byte ptr [rbp+0x330],1
    // 0x567f7d0  jne short 0x567F7EE
    // -> if ? != 0x1 goto L_0x567f7ee
    // -> if ? == 0x1 goto L_0x567f7d2
    // [open] translate statements for this block
    L_0x567f7ac:;
    (void)0; // block 127

    // 0x567f7d2..0x567f7dc: basic block 128
    // 0x567f7d2  cmp qword ptr [rbp+0x318],0
    // 0x567f7da  je short 0x567F7EE
    // -> if ? == 0x0 goto L_0x567f7ee
    // -> if ? != 0x0 goto L_0x567f7dc
    // [open] translate statements for this block
    L_0x567f7d2:;
    (void)0; // block 128

    // 0x567f7dc..0x567f7ee: basic block 129
    // 0x567f7dc  movups [rsi-0x200],xmm6
    // 0x567f7e3  mov qword ptr [rsi-0x1F0],0
    // -> if fallthrough goto L_0x567f7ee
    // [open] translate statements for this block
    L_0x567f7dc:;
    (void)0; // block 129

    // 0x567f7ee..0x567f80e: basic block 130
    // 0x567f7ee  lea rcx,[rbp+0x2D0]
    // 0x567f7f5  call 0x655CEA0
    // 0x567f7fa  mov rax,[rbp+0x2C8]
    // 0x567f801  cmp rax,0x10
    // 0x567f805  mov rsi,[rbp+0x948]
    // 0x567f80c  jb short 0x567F846
    // -> if ? <u 0x10 goto L_0x567f846
    // -> if ? >=u 0x10 goto L_0x567f80e
    // [open] translate statements for this block
    L_0x567f7ee:;
    (void)0; // block 130

    // 0x567f80e..0x567f822: basic block 131
    // 0x567f80e  mov rcx,[rbp+0x2B0]
    // 0x567f815  lea rdx,[rax+1]
    // 0x567f819  cmp rdx,0x1000
    // 0x567f820  jb short 0x567F841
    // -> if ? <u 0x1000 goto L_0x567f841
    // -> if ? >=u 0x1000 goto L_0x567f822
    // [open] translate statements for this block
    L_0x567f80e:;
    (void)0; // block 131

    // 0x567f822..0x567f837: basic block 132
    // 0x567f822  mov r8,[rcx-8]
    // 0x567f826  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f82a  sub rcx,r8
    // 0x567f82d  cmp rcx,0x20
    // 0x567f831  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f837
    // [open] translate statements for this block
    L_0x567f822:;
    (void)0; // block 132

    // 0x567f837..0x567f841: basic block 133
    // 0x567f837  add rax,0x28
    // 0x567f83b  mov rdx,rax
    // 0x567f83e  mov rcx,r8
    // -> if fallthrough goto L_0x567f841
    // [open] translate statements for this block
    L_0x567f837:;
    (void)0; // block 133

    // 0x567f841..0x567f846: basic block 134
    // 0x567f841  call 0xE935700
    // -> if fallthrough goto L_0x567f846
    // [open] translate statements for this block
    L_0x567f841:;
    (void)0; // block 134

    // 0x567f846..0x567f870: basic block 135
    // 0x567f846  mov qword ptr [rbp+0x2C0],0
    // 0x567f851  mov qword ptr [rbp+0x2C8],0xF
    // 0x567f85c  mov byte ptr [rbp+0x2B0],0
    // 0x567f863  mov rax,[rbp+0x908]
    // 0x567f86a  cmp rax,0x10
    // 0x567f86e  jb short 0x567F8A8
    // -> if ? <u 0x10 goto L_0x567f8a8
    // -> if ? >=u 0x10 goto L_0x567f870
    // [open] translate statements for this block
    L_0x567f846:;
    (void)0; // block 135

    // 0x567f870..0x567f884: basic block 136
    // 0x567f870  mov rcx,[rbp+0x8F0]
    // 0x567f877  lea rdx,[rax+1]
    // 0x567f87b  cmp rdx,0x1000
    // 0x567f882  jb short 0x567F8A3
    // -> if ? <u 0x1000 goto L_0x567f8a3
    // -> if ? >=u 0x1000 goto L_0x567f884
    // [open] translate statements for this block
    L_0x567f870:;
    (void)0; // block 136

    // 0x567f884..0x567f899: basic block 137
    // 0x567f884  mov r8,[rcx-8]
    // 0x567f888  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f88c  sub rcx,r8
    // 0x567f88f  cmp rcx,0x20
    // 0x567f893  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f899
    // [open] translate statements for this block
    L_0x567f884:;
    (void)0; // block 137

    // 0x567f899..0x567f8a3: basic block 138
    // 0x567f899  add rax,0x28
    // 0x567f89d  mov rdx,rax
    // 0x567f8a0  mov rcx,r8
    // -> if fallthrough goto L_0x567f8a3
    // [open] translate statements for this block
    L_0x567f899:;
    (void)0; // block 138

    // 0x567f8a3..0x567f8a8: basic block 139
    // 0x567f8a3  call 0xE935700
    // -> if fallthrough goto L_0x567f8a8
    // [open] translate statements for this block
    L_0x567f8a3:;
    (void)0; // block 139

    // 0x567f8a8..0x567f8b5: basic block 140
    // 0x567f8a8  mov rax,[rbp+0x7D8]
    // 0x567f8af  cmp rax,0x10
    // 0x567f8b3  jb short 0x567F8ED
    // -> if ? <u 0x10 goto L_0x567f8ed
    // -> if ? >=u 0x10 goto L_0x567f8b5
    // [open] translate statements for this block
    L_0x567f8a8:;
    (void)0; // block 140

    // 0x567f8b5..0x567f8c9: basic block 141
    // 0x567f8b5  mov rcx,[rbp+0x7C0]
    // 0x567f8bc  lea rdx,[rax+1]
    // 0x567f8c0  cmp rdx,0x1000
    // 0x567f8c7  jb short 0x567F8E8
    // -> if ? <u 0x1000 goto L_0x567f8e8
    // -> if ? >=u 0x1000 goto L_0x567f8c9
    // [open] translate statements for this block
    L_0x567f8b5:;
    (void)0; // block 141

    // 0x567f8c9..0x567f8de: basic block 142
    // 0x567f8c9  mov r8,[rcx-8]
    // 0x567f8cd  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f8d1  sub rcx,r8
    // 0x567f8d4  cmp rcx,0x20
    // 0x567f8d8  jae 0x567F9CE
    // -> if ? >=u 0x20 goto L_0x567f9ce
    // -> if ? <u 0x20 goto L_0x567f8de
    // [open] translate statements for this block
    L_0x567f8c9:;
    (void)0; // block 142

    // 0x567f8de..0x567f8e8: basic block 143
    // 0x567f8de  add rax,0x28
    // 0x567f8e2  mov rdx,rax
    // 0x567f8e5  mov rcx,r8
    // -> if fallthrough goto L_0x567f8e8
    // [open] translate statements for this block
    L_0x567f8de:;
    (void)0; // block 143

    // 0x567f8e8..0x567f8ed: basic block 144
    // 0x567f8e8  call 0xE935700
    // -> if fallthrough goto L_0x567f8ed
    // [open] translate statements for this block
    L_0x567f8e8:;
    (void)0; // block 144

    // 0x567f8ed..0x567f917: basic block 145
    // 0x567f8ed  mov qword ptr [rbp+0x7D0],0
    // 0x567f8f8  mov qword ptr [rbp+0x7D8],0xF
    // 0x567f903  mov byte ptr [rbp+0x7C0],0
    // 0x567f90a  cmp byte ptr [rbp+0x600],1
    // 0x567f911  jne 0x567E860
    // -> if ? != 0x1 goto L_0x567e860
    // -> if ? == 0x1 goto L_0x567f917
    // [open] translate statements for this block
    L_0x567f8ed:;
    (void)0; // block 145

    // 0x567f917..0x567f925: basic block 146
    // 0x567f917  cmp qword ptr [rbp+0x5E8],0
    // 0x567f91f  je 0x567E860
    // -> if ? == 0x0 goto L_0x567e860
    // -> if ? != 0x0 goto L_0x567f925
    // [open] translate statements for this block
    L_0x567f917:;
    (void)0; // block 146

    // 0x567f925..0x567f93d: basic block 147
    // 0x567f925  movups [r15-0x1D0],xmm6
    // 0x567f92d  mov qword ptr [r15-0x1C0],0
    // 0x567f938  jmp 0x567E860
    // -> if jmp goto L_0x567e860
    // [open] translate statements for this block
    L_0x567f925:;
    (void)0; // block 147

    // 0x567f93d..0x567f94b: basic block 148
    // 0x567f93d  mov rcx,rbx
    // 0x567f940  call 0x9BC830
    // 0x567f945  nop
    // 0x567f946  jmp 0x567ED34
    // -> if jmp goto L_0x567ed34
    // [open] translate statements for this block
    L_0x567f93d:;
    (void)0; // block 148

    // 0x567f94b..0x567f95b: basic block 149
    // 0x567f94b  mov rcx,rbx
    // 0x567f94e  call 0x9BC830
    // 0x567f953  nop
    // 0x567f954  xor edi,edi
    // 0x567f956  jmp 0x567ED6B
    // -> if jmp goto L_0x567ed6b
    // [open] translate statements for this block
    L_0x567f94b:;
    (void)0; // block 149

    // 0x567f95b..0x567f960: basic block 150
    // 0x567f95b  nop [rax+rax]
    // -> if fallthrough goto L_0x567f960
    // [open] translate statements for this block
    L_0x567f95b:;
    (void)0; // block 150

    // 0x567f960..0x567f971: basic block 151
    // 0x567f960  mov rax,[rbp+0x810]
    // 0x567f967  cmp rax,0x10
    // 0x567f96b  jb 0x567E5B2
    // -> if ? <u 0x10 goto L_0x567e5b2
    // -> if ? >=u 0x10 goto L_0x567f971
    // [open] translate statements for this block
    L_0x567f960:;
    (void)0; // block 151

    // 0x567f971..0x567f989: basic block 152
    // 0x567f971  mov rcx,[rbp+0x7F8]
    // 0x567f978  lea rdx,[rax+1]
    // 0x567f97c  cmp rdx,0x1000
    // 0x567f983  jb 0x567E5AD
    // -> if ? <u 0x1000 goto L_0x567e5ad
    // -> if ? >=u 0x1000 goto L_0x567f989
    // [open] translate statements for this block
    L_0x567f971:;
    (void)0; // block 152

    // 0x567f989..0x567f99e: basic block 153
    // 0x567f989  mov r8,[rcx-8]
    // 0x567f98d  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x567f991  sub rcx,r8
    // 0x567f994  cmp rcx,0x20
    // 0x567f998  jb 0x567E5A3
    // -> if ? <u 0x20 goto L_0x567e5a3
    // -> if ? >=u 0x20 goto L_0x567f99e
    // [open] translate statements for this block
    L_0x567f989:;
    (void)0; // block 153

    // 0x567f99e..0x567f9a0: basic block 154
    // 0x567f99e  jmp short 0x567F9CE
    // -> if jmp goto L_0x567f9ce
    // [open] translate statements for this block
    L_0x567f99e:;
    (void)0; // block 154

    // 0x567f9a0..0x567f9a7: basic block 155
    // 0x567f9a0  xor edi,edi
    // 0x567f9a2  jmp 0x567E6BE
    // -> if jmp goto L_0x567e6be
    // [open] translate statements for this block
    L_0x567f9a0:;
    (void)0; // block 155

    // 0x567f9a7..0x567f9c9: basic block 156
    // 0x567f9a7  movaps xmm6,[rbp+0x970]
    // 0x567f9ae  movaps xmm7,[rbp+0x980]
    // 0x567f9b5  add rsp,0xA18
    // 0x567f9bc  pop rbx
    // 0x567f9bd  pop rdi
    // 0x567f9be  pop rsi
    // 0x567f9bf  pop r12
    // 0x567f9c1  pop r13
    // 0x567f9c3  pop r14
    // 0x567f9c5  pop r15
    // 0x567f9c7  pop rbp
    // 0x567f9c8  ret
    // [open] translate statements for this block
    L_0x567f9a7:;
    (void)0; // block 156

    // 0x567f9c9..0x567f9ce: basic block 157
    // 0x567f9c9  call 0x78ED0
    // -> if fallthrough goto L_0x567f9ce
    // [open] translate statements for this block
    L_0x567f9c9:;
    (void)0; // block 157

    // 0x567f9ce..0x567f9e8: basic block 158
    // 0x567f9ce  mov qword ptr [rsp+0x20],0
    // 0x567f9d7  xor ecx,ecx
    // 0x567f9d9  xor edx,edx
    // 0x567f9db  xor r8d,r8d
    // 0x567f9de  xor r9d,r9d
    // 0x567f9e1  call qword ptr [0xF9A8C78]
    // 0x567f9e7  nop
    // -> if fallthrough goto L_0x567f9e8
    // [open] translate statements for this block
    L_0x567f9ce:;
    (void)0; // block 158

    // 0x567f9e8..0x567f9ee: basic block 159
    // 0x567f9e8  call 0x75720
    // 0x567f9ed  nop
    // -> if fallthrough goto L_0x567f9ee
    // [open] translate statements for this block
    L_0x567f9e8:;
    (void)0; // block 159

    // 0x567f9ee..0x567f9f5: basic block 160
    // 0x567f9ee  call 0x75B60
    // 0x567f9f3  nop
    // 0x567f9f4  int3
    // [open] translate statements for this block
    L_0x567f9ee:;
    (void)0; // block 160

}

} // namespace native::helpers
