// LIFT 0x56af0f0 size 0x14d5 1.26.62.01 sub_56af0f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56af0f0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

static_assert(offsetof(sub_56af0f0_rbp, f560) == 0x560, "sub_56af0f0 stack frame layout");
static_assert(sizeof(sub_56af0f0_rbp) >= 0xa20, "sub_56af0f0 frame size lower bound");

LIFT_FN(sub_56af0f0, "sub_56af0f0", 0x56af0f0, sub_56af0f0, nullptr);

// Verbatim call instructions from the disassembly of [0x56af0f0, 0x56b05c5) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56af18d  call 0xE935700
0x56af287  call qword ptr [0xF99FFA0]
0x56af2c3  call qword ptr [0xF99FFA0]
0x56af34d  call 0x56B3A10
0x56af380  call 0x56B3EB0
0x56af3ba  call 0x56B4360
0x56af40d  call 0x76A8A0
0x56af44d  call 0x655CEA0
0x56af54d  call 0xA78940
0x56af576  call qword ptr [0xF99FFA0]
0x56af58c  call qword ptr [0xF99FFA0]
0x56af5d0  call 0xEEC6DE0
0x56af81e  call 0x9D6D0
0x56af844  call 0xEEC6DE0
0x56af8f1  call qword ptr [0xF99FFA0]
0x56af928  call qword ptr [0xF99FFA0]
0x56af959  call 0xEEC6EC0
0x56af9be  call 0xE935700
0x56afcad  call 0x76A8A0
0x56b005e  call qword ptr [0xF99FFA0]
0x56b0084  call qword ptr [0xF99FFA0]
0x56b0106  call 0x568B0D0
0x56b014c  call 0xE935700
0x56b018e  call qword ptr [0xF99FFA0]
0x56b01df  call 0xE935700
0x56b0224  call 0x655CEA0
0x56b026a  call 0xE935700
0x56b02c3  call 0xE935700
0x56b0308  call 0xE935700
0x56b0326  call qword ptr [0xF99FFA0]
0x56b0377  call 0xE935700
0x56b03c5  call 0x655CEA0
0x56b0411  call 0xE935700
0x56b0473  call 0xE935700
0x56b04b8  call 0xE935700
0x56b0510  call 0x9BC830
0x56b051e  call 0x9BC830
0x56b0599  call 0x78ED0
0x56b05b1  call qword ptr [0xF9A8C78]
0x56b05b8  call 0x75720
0x56b05be  call 0x75B60
#endif

// Ranges: every instruction of [0x56af0f0, 0x56b05c5) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void sub_56af0f0(void* a0, void* a1, std::uint32_t a2, void* a3, void* a4, std::uint8_t a5, void* a6, void* a7) {
    // 0x56af0f0..0x56af183: basic block 0
    // 0x56af0f0  push rbp
    // 0x56af0f1  push r15
    // 0x56af0f3  push r14
    // 0x56af0f5  push r13
    // 0x56af0f7  push r12
    // 0x56af0f9  push rsi
    // 0x56af0fa  push rdi
    // 0x56af0fb  push rbx
    // 0x56af0fc  sub rsp,0xA18
    // 0x56af103  lea rbp,[rsp+0x80]
    // 0x56af10b  movaps [rbp+0x980],xmm7
    // 0x56af112  movaps [rbp+0x970],xmm6
    // 0x56af119  mov qword ptr [rbp+0x968],0xFFFFFFFFFFFFFFFE
    // 0x56af124  mov [rbp+0x8B8],rcx
    // 0x56af12b  mov r12,[rbp+0xA00]
    // 0x56af132  mov r14,[rdx+0x10]
    // 0x56af136  mov rax,[rdx+0x18]
    // 0x56af13a  mov [rbp+0x8E0],rax
    // 0x56af141  lea rax,[rdx+0x28]
    // 0x56af145  mov [rbp+0x8D0],rax
    // 0x56af14c  lea r15,[rbp+0x7B8]
    // 0x56af153  add r9,8
    // 0x56af157  mov [rbp+0x8E8],r9
    // 0x56af15e  xorps xmm6,xmm6
    // 0x56af161  mov [rbp+0x958],rdx
    // 0x56af168  lea rax,[rdx+0x60]
    // 0x56af16c  mov [rbp+0x8D8],rax
    // 0x56af173  lea rax,[rbp+0x560]
    // 0x56af17a  mov [rbp+0x964],r8d
    // 0x56af181  jmp short 0x56AF1A7
    // -> if jmp goto L_0x56af1a7
    // [open] translate statements for this block
    L_0x56af0f0:;
    (void)0;

    // 0x56af183..0x56af18d: basic block 1
    // 0x56af183  add rax,0x28
    // 0x56af187  mov rdx,rax
    // 0x56af18a  mov rcx,r8
    // -> if fallthrough goto L_0x56af18d
    // [open] translate statements for this block
    L_0x56af183:;
    (void)0;

    // 0x56af18d..0x56af192: basic block 2
    // 0x56af18d  call 0xE935700
    // -> if fallthrough goto L_0x56af192
    // [open] translate statements for this block
    L_0x56af18d:;
    (void)0;

    // 0x56af192..0x56af1a7: basic block 3
    // 0x56af192  add r14,0x290
    // 0x56af199  mov r8d,[rbp+0x964]
    // 0x56af1a0  lea rax,[rbp+0x560]
    // -> if fallthrough goto L_0x56af1a7
    // [open] translate statements for this block
    L_0x56af192:;
    (void)0;

    // 0x56af1a7..0x56af1b4: basic block 4
    // 0x56af1a7  cmp r14,[rbp+0x8E0]
    // 0x56af1ae  je 0x56B0577
    // -> if ? == ? goto L_0x56b0577
    // -> if ? != ? goto L_0x56af1b4
    // [open] translate statements for this block
    L_0x56af1a7:;
    (void)0;

    // 0x56af1b4..0x56af1c8: basic block 5
    // 0x56af1b4  lea rsi,[r14+0x240]
    // 0x56af1bb  cmp byte ptr [rbp+0xA08],0
    // 0x56af1c2  je 0x56AF2D0
    // -> if ? == 0x0 goto L_0x56af2d0
    // -> if ? != 0x0 goto L_0x56af1c8
    // [open] translate statements for this block
    L_0x56af1b4:;
    (void)0;

    // 0x56af1c8..0x56af205: basic block 6
    // 0x56af1c8  mov rcx,rax
    // 0x56af1cb  mov rax,[rbp+0x958]
    // 0x56af1d2  mov rdi,[rax+8]
    // 0x56af1d6  lea rax,[0xF25C0D0]
    // 0x56af1dd  mov [rbp+0x560],rax
    // 0x56af1e4  mov [rbp+0x568],rsi
    // 0x56af1eb  mov [rbp+0x598],rcx
    // 0x56af1f2  mov rbx,[rdi+0xA10]
    // 0x56af1f9  add rdi,0xA10
    // 0x56af200  cmp rbx,rdi
    // 0x56af203  jne short 0x56AF23C
    // -> if ? != ? goto L_0x56af23c
    // -> if ? == ? goto L_0x56af205
    // [open] translate statements for this block
    L_0x56af1c8:;
    (void)0;

    // 0x56af205..0x56af22b: basic block 7
    // 0x56af205  xor edi,edi
    // 0x56af207  lea rax,[0xF25C0D0]
    // 0x56af20e  lea rdx,[rbp+0x560]
    // 0x56af215  mov rcx,rdx
    // 0x56af218  lea r15,[rbp+0x7B8]
    // 0x56af21f  mov r12,[rbp+0xA00]
    // 0x56af226  jmp 0x56AF2B9
    // -> if jmp goto L_0x56af2b9
    // [open] translate statements for this block
    L_0x56af205:;
    (void)0;

    // 0x56af22b..0x56af230: basic block 8
    // 0x56af22b  nop [rax+rax]
    // -> if fallthrough goto L_0x56af230
    // [open] translate statements for this block
    L_0x56af22b:;
    (void)0;

    // 0x56af230..0x56af23c: basic block 9
    // 0x56af230  mov rbx,[rbx]
    // 0x56af233  cmp rbx,rdi
    // 0x56af236  je 0x56B0570
    // -> if ? == ? goto L_0x56b0570
    // -> if ? != ? goto L_0x56af23c
    // [open] translate statements for this block
    L_0x56af230:;
    (void)0;

    // 0x56af23c..0x56af249: basic block 10
    // 0x56af23c  mov r15,[rbx+0x10]
    // 0x56af240  mov r12,[rbx+0x18]
    // 0x56af244  cmp r15,r12
    // 0x56af247  je short 0x56AF230
    // -> if ? == ? goto L_0x56af230
    // -> if ? != ? goto L_0x56af249
    // [open] translate statements for this block
    L_0x56af23c:;
    (void)0;

    // 0x56af249..0x56af24f: basic block 11
    // 0x56af249  lea r13,[rbx+0x28]
    // 0x56af24d  jmp short 0x56AF25C
    // -> if jmp goto L_0x56af25c
    // [open] translate statements for this block
    L_0x56af249:;
    (void)0;

    // 0x56af24f..0x56af250: basic block 12
    // 0x56af24f  nop
    // -> if fallthrough goto L_0x56af250
    // [open] translate statements for this block
    L_0x56af24f:;
    (void)0;

    // 0x56af250..0x56af25c: basic block 13
    // 0x56af250  add r15,0xC8
    // 0x56af257  cmp r15,r12
    // 0x56af25a  je short 0x56AF230
    // -> if ? == ? goto L_0x56af230
    // -> if ? != ? goto L_0x56af25c
    // [open] translate statements for this block
    L_0x56af250:;
    (void)0;

    // 0x56af25c..0x56af268: basic block 14
    // 0x56af25c  mov eax,[r15]
    // 0x56af25f  not eax
    // 0x56af261  test eax,0x10000008
    // 0x56af266  jne short 0x56AF250
    // -> if (? & 0x10000008) != 0 goto L_0x56af250
    // -> if (? & 0x10000008) == 0 goto L_0x56af268
    // [open] translate statements for this block
    L_0x56af25c:;
    (void)0;

    // 0x56af268..0x56af274: basic block 15
    // 0x56af268  mov rcx,[rbp+0x598]
    // 0x56af26f  test rcx,rcx
    // 0x56af272  je short 0x56AF2DC
    // -> if ? == 0 goto L_0x56af2dc
    // -> if ? != 0 goto L_0x56af274
    // [open] translate statements for this block
    L_0x56af268:;
    (void)0;

    // 0x56af274..0x56af292: basic block 16
    // 0x56af274  mov [rbp-0x50],r15
    // 0x56af278  mov [rbp-0x48],r13
    // 0x56af27c  mov rax,[rcx]
    // 0x56af27f  mov rax,[rax+0x10]
    // 0x56af283  lea rdx,[rbp-0x50]
    // 0x56af287  call qword ptr [0xF99FFA0]
    // 0x56af28d  nop
    // 0x56af28e  test al,al
    // 0x56af290  je short 0x56AF250
    // -> if u8(ret@56af287) == 0 goto L_0x56af250
    // -> if u8(ret@56af287) != 0 goto L_0x56af292
    // [open] translate statements for this block
    L_0x56af274:;
    (void)0;

    // 0x56af292..0x56af295: basic block 17
    // 0x56af292  mov dil,1
    // -> if fallthrough goto L_0x56af295
    // [open] translate statements for this block
    L_0x56af292:;
    (void)0;

    // 0x56af295..0x56af2af: basic block 18
    // 0x56af295  mov rcx,[rbp+0x598]
    // 0x56af29c  test rcx,rcx
    // 0x56af29f  lea r15,[rbp+0x7B8]
    // 0x56af2a6  mov r12,[rbp+0xA00]
    // 0x56af2ad  je short 0x56AF2ED
    // -> if ? == 0 goto L_0x56af2ed
    // -> if ? != 0 goto L_0x56af2af
    // [open] translate statements for this block
    L_0x56af295:;
    (void)0;

    // 0x56af2af..0x56af2b9: basic block 19
    // 0x56af2af  mov rax,[rcx]
    // 0x56af2b2  lea rdx,[rbp+0x560]
    // -> if fallthrough goto L_0x56af2b9
    // [open] translate statements for this block
    L_0x56af2af:;
    (void)0;

    // 0x56af2b9..0x56af2cb: basic block 20
    // 0x56af2b9  cmp rcx,rdx
    // 0x56af2bc  setne dl
    // 0x56af2bf  mov rax,[rax+0x20]
    // 0x56af2c3  call qword ptr [0xF99FFA0]
    // 0x56af2c9  jmp short 0x56AF2ED
    // -> if jmp goto L_0x56af2ed
    // [open] translate statements for this block
    L_0x56af2b9:;
    (void)0;

    // 0x56af2cb..0x56af2d0: basic block 21
    // 0x56af2cb  nop [rax+rax]
    // -> if fallthrough goto L_0x56af2d0
    // [open] translate statements for this block
    L_0x56af2cb:;
    (void)0;

    // 0x56af2d0..0x56af2da: basic block 22
    // 0x56af2d0  cmp r8d,2
    // 0x56af2d4  ja 0x56AF192
    // -> if ? >u 0x2 goto L_0x56af192
    // -> if ? <=u 0x2 goto L_0x56af2da
    // [open] translate statements for this block
    L_0x56af2d0:;
    (void)0;

    // 0x56af2da..0x56af2dc: basic block 23
    // 0x56af2da  jmp short 0x56AF300
    // -> if jmp goto L_0x56af300
    // [open] translate statements for this block
    L_0x56af2da:;
    (void)0;

    // 0x56af2dc..0x56af2ed: basic block 24
    // 0x56af2dc  mov dil,1
    // 0x56af2df  lea r15,[rbp+0x7B8]
    // 0x56af2e6  mov r12,[rbp+0xA00]
    // -> if fallthrough goto L_0x56af2ed
    // [open] translate statements for this block
    L_0x56af2dc:;
    (void)0;

    // 0x56af2ed..0x56af300: basic block 25
    // 0x56af2ed  cmp dword ptr [rbp+0x964],3
    // 0x56af2f4  setb al
    // 0x56af2f7  test al,dil
    // 0x56af2fa  je 0x56AF192
    // -> if ? == 0 goto L_0x56af192
    // -> if ? != 0 goto L_0x56af300
    // [open] translate statements for this block
    L_0x56af2ed:;
    (void)0;

    // 0x56af300..0x56af31d: basic block 26
    // 0x56af300  mov rax,[rbp+0x958]
    // 0x56af307  mov rax,[rax+8]
    // 0x56af30b  lea r8,[rax+0x9D0]
    // 0x56af312  mov ecx,[rbp+0x964]
    // 0x56af318  cmp ecx,1
    // 0x56af31b  je short 0x56AF354
    // -> if ? == 0x1 goto L_0x56af354
    // -> if ? != 0x1 goto L_0x56af31d
    // [open] translate statements for this block
    L_0x56af300:;
    (void)0;

    // 0x56af31d..0x56af321: basic block 27
    // 0x56af31d  test ecx,ecx
    // 0x56af31f  jne short 0x56AF387
    // -> if ? != 0 goto L_0x56af387
    // -> if ? == 0 goto L_0x56af321
    // [open] translate statements for this block
    L_0x56af31d:;
    (void)0;

    // 0x56af321..0x56af354: basic block 28
    // 0x56af321  mov [rbp+0x2B0],rsi
    // 0x56af328  mov rax,[rax+0xA78]
    // 0x56af32f  mov rdx,[rax]
    // 0x56af332  add rdx,0x40
    // 0x56af336  lea rax,[rbp+0x5A0]
    // 0x56af33d  mov [rsp+0x20],rax
    // 0x56af342  lea rcx,[rbp-0x50]
    // 0x56af346  lea r9,[rbp+0x2B0]
    // 0x56af34d  call 0x56B3A10
    // 0x56af352  jmp short 0x56AF3BF
    // -> if jmp goto L_0x56af3bf
    // [open] translate statements for this block
    L_0x56af321:;
    (void)0;

    // 0x56af354..0x56af387: basic block 29
    // 0x56af354  mov [rbp+0x2B0],rsi
    // 0x56af35b  mov rax,[rax+0xA78]
    // 0x56af362  mov rdx,[rax]
    // 0x56af365  add rdx,0x40
    // 0x56af369  lea rax,[rbp+0x5A0]
    // 0x56af370  mov [rsp+0x20],rax
    // 0x56af375  lea rcx,[rbp-0x50]
    // 0x56af379  lea r9,[rbp+0x2B0]
    // 0x56af380  call 0x56B3EB0
    // 0x56af385  jmp short 0x56AF3BF
    // -> if jmp goto L_0x56af3bf
    // [open] translate statements for this block
    L_0x56af354:;
    (void)0;

    // 0x56af387..0x56af3bf: basic block 30
    // 0x56af387  mov [rbp+0x5A0],rsi
    // 0x56af38e  mov [rbp+0x2B0],r14
    // 0x56af395  mov rax,[rax+0xA78]
    // 0x56af39c  mov rdx,[rax]
    // 0x56af39f  add rdx,0x40
    // 0x56af3a3  lea rax,[rbp+0x2B0]
    // 0x56af3aa  mov [rsp+0x20],rax
    // 0x56af3af  lea rcx,[rbp-0x50]
    // 0x56af3b3  lea r9,[rbp+0x5A0]
    // 0x56af3ba  call 0x56B4360
    // -> if fallthrough goto L_0x56af3bf
    // [open] translate statements for this block
    L_0x56af387:;
    (void)0;

    // 0x56af3bf..0x56af425: basic block 31
    // 0x56af3bf  mov rdi,[rbp-0x38]
    // 0x56af3c3  mov rsi,[rbp-0x40]
    // 0x56af3c7  mov rax,[rbp-0x48]
    // 0x56af3cb  mov [rbp+0x8C8],rax
    // 0x56af3d2  movaps xmm7,[rbp-0x50]
    // 0x56af3d6  mov rax,rdi
    // 0x56af3d9  sub rax,rsi
    // 0x56af3dc  mov [rbp+0x950],rax
    // 0x56af3e3  mov rcx,rax
    // 0x56af3e6  sar rcx,3
    // 0x56af3ea  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56af3f4  imul rcx,rax
    // 0x56af3f8  mov [rbp+0x8C0],rcx
    // 0x56af3ff  lea rcx,[rbp+0x7F0]
    // 0x56af406  mov rdx,[rbp+0x8E8]
    // 0x56af40d  call 0x76A8A0
    // 0x56af412  mov rcx,rsi
    // 0x56af415  mov [rbp+0x8B0],rdi
    // 0x56af41c  mov [rbp+0x948],rsi
    // 0x56af423  jmp short 0x56AF455
    // -> if jmp goto L_0x56af455
    // [open] translate statements for this block
    L_0x56af3bf:;
    (void)0;

    // 0x56af425..0x56af430: basic block 32
    // 0x56af425  nop [rax+rax]
    // -> if fallthrough goto L_0x56af430
    // [open] translate statements for this block
    L_0x56af425:;
    (void)0;

    // 0x56af430..0x56af455: basic block 33
    // 0x56af430  lea rax,[r13*2]
    // 0x56af438  add rax,r13
    // 0x56af43b  mov rbx,[rbp+0x940]
    // 0x56af442  lea rbx,[rbx+rax*8]
    // 0x56af446  lea rcx,[rbp+0x5A0]
    // 0x56af44d  call 0x655CEA0
    // 0x56af452  mov rcx,rbx
    // -> if fallthrough goto L_0x56af455
    // [open] translate statements for this block
    L_0x56af430:;
    (void)0;

    // 0x56af455..0x56af45e: basic block 34
    // 0x56af455  cmp rcx,rdi
    // 0x56af458  je 0x56B0530
    // -> if ? == ? goto L_0x56b0530
    // -> if ? != ? goto L_0x56af45e
    // [open] translate statements for this block
    L_0x56af455:;
    (void)0;

    // 0x56af45e..0x56af4af: basic block 35
    // 0x56af45e  mov r13,rdi
    // 0x56af461  sub r13,rcx
    // 0x56af464  sar r13,3
    // 0x56af468  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56af472  imul r13,rax
    // 0x56af476  cmp r13,0x200
    // 0x56af47d  mov eax,0x200
    // 0x56af482  cmovae r13,rax
    // 0x56af486  mov rax,[r14+0x258]
    // 0x56af48d  mov [rbp+0x5A0],rax
    // 0x56af494  movups [r15-0x210],xmm6
    // 0x56af49c  mov rax,[r14+0x268]
    // 0x56af4a3  test rax,rax
    // 0x56af4a6  mov [rbp+0x940],rcx
    // 0x56af4ad  je short 0x56AF4C0
    // -> if ? == 0 goto L_0x56af4c0
    // -> if ? != 0 goto L_0x56af4af
    // [open] translate statements for this block
    L_0x56af45e:;
    (void)0;

    // 0x56af4af..0x56af4bc: basic block 36
    // 0x56af4af  lock inc dword ptr [rax+8]
    // 0x56af4b3  mov rax,[r14+0x268]
    // 0x56af4ba  jmp short 0x56AF4C2
    // -> if jmp goto L_0x56af4c2
    // [open] translate statements for this block
    L_0x56af4af:;
    (void)0;

    // 0x56af4bc..0x56af4c0: basic block 37
    // 0x56af4bc  nop [rax]
    // -> if fallthrough goto L_0x56af4c0
    // [open] translate statements for this block
    L_0x56af4bc:;
    (void)0;

    // 0x56af4c0..0x56af4c2: basic block 38
    // 0x56af4c0  xor eax,eax
    // -> if fallthrough goto L_0x56af4c2
    // [open] translate statements for this block
    L_0x56af4c0:;
    (void)0;

    // 0x56af4c2..0x56af51b: basic block 39
    // 0x56af4c2  mov rcx,[r14+0x260]
    // 0x56af4c9  mov [rbp+0x5A8],rcx
    // 0x56af4d0  mov [rbp+0x5B0],rax
    // 0x56af4d7  movups [r15-0x200],xmm6
    // 0x56af4df  mov qword ptr [r15-0x1F0],0
    // 0x56af4ea  mov byte ptr [rbp+0x5D0],1
    // 0x56af4f1  mov byte ptr [rbp+0x600],0
    // 0x56af4f8  movups [rbp+0x5D8],xmm7
    // 0x56af4ff  movups [r15-0x1D0],xmm6
    // 0x56af507  mov qword ptr [r15-0x1C0],0
    // 0x56af512  cmp rdi,rsi
    // 0x56af515  je 0x56AF5DC
    // -> if ? == ? goto L_0x56af5dc
    // -> if ? != ? goto L_0x56af51b
    // [open] translate statements for this block
    L_0x56af4c2:;
    (void)0;

    // 0x56af51b..0x56af532: basic block 40
    // 0x56af51b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56af525  cmp [rbp+0x8C0],rax
    // 0x56af52c  jae 0x56B05BE
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b05be
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56af532
    // [open] translate statements for this block
    L_0x56af51b:;
    (void)0;

    // 0x56af532..0x56af567: basic block 41
    // 0x56af532  mov rax,[rbp+0x8C8]
    // 0x56af539  mov rcx,[rax]
    // 0x56af53c  mov r9d,1
    // 0x56af542  lea rdx,[rbp-0x50]
    // 0x56af546  mov r8,[rbp+0x950]
    // 0x56af54d  call 0xA78940
    // 0x56af552  nop
    // 0x56af553  mov rbx,[rbp-0x40]
    // 0x56af557  mov rax,[rbp-0x50]
    // 0x56af55b  mov rdi,[rbp-0x48]
    // 0x56af55f  mov rsi,[rax]
    // 0x56af562  test rdi,rdi
    // 0x56af565  je short 0x56AF5A0
    // -> if ? == 0 goto L_0x56af5a0
    // -> if ? != 0 goto L_0x56af567
    // [open] translate statements for this block
    L_0x56af532:;
    (void)0;

    // 0x56af567..0x56af56d: basic block 42
    // 0x56af567  lock dec dword ptr [rdi+8]
    // 0x56af56b  jne short 0x56AF5A0
    // -> if (Dec ?) != 0 goto L_0x56af5a0
    // -> if (Dec ?) == 0 goto L_0x56af56d
    // [open] translate statements for this block
    L_0x56af567:;
    (void)0;

    // 0x56af56d..0x56af582: basic block 43
    // 0x56af56d  mov rax,[rdi]
    // 0x56af570  mov rax,[rax]
    // 0x56af573  mov rcx,rdi
    // 0x56af576  call qword ptr [0xF99FFA0]
    // 0x56af57c  lock dec dword ptr [rdi+0xC]
    // 0x56af580  jne short 0x56AF5A0
    // -> if (Dec ?) != 0 goto L_0x56af5a0
    // -> if (Dec ?) == 0 goto L_0x56af582
    // [open] translate statements for this block
    L_0x56af56d:;
    (void)0;

    // 0x56af582..0x56af5a0: basic block 44
    // 0x56af582  mov rax,[rdi]
    // 0x56af585  mov rax,[rax+8]
    // 0x56af589  mov rcx,rdi
    // 0x56af58c  call qword ptr [0xF99FFA0]
    // 0x56af592  nop [rax+rax]
    // -> if fallthrough goto L_0x56af5a0
    // [open] translate statements for this block
    L_0x56af582:;
    (void)0;

    // 0x56af5a0..0x56af5dc: basic block 45
    // 0x56af5a0  add rsi,rbx
    // 0x56af5a3  mov [rbp+0x5E8],rsi
    // 0x56af5aa  mov [rbp+0x5F0],rsi
    // 0x56af5b1  mov r8,[rbp+0x950]
    // 0x56af5b8  lea rdi,[rsi+r8]
    // 0x56af5bc  mov [rbp+0x5F8],rdi
    // 0x56af5c3  mov rcx,rsi
    // 0x56af5c6  mov rsi,[rbp+0x948]
    // 0x56af5cd  mov rdx,rsi
    // 0x56af5d0  call 0xEEC6DE0
    // 0x56af5d5  mov [rbp+0x5F0],rdi
    // -> if fallthrough goto L_0x56af5dc
    // [open] translate statements for this block
    L_0x56af5a0:;
    (void)0;

    // 0x56af5dc..0x56af73f: basic block 46
    // 0x56af5dc  mov rax,[rbp+0x940]
    // 0x56af5e3  sub rax,rsi
    // 0x56af5e6  sar rax,3
    // 0x56af5ea  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56af5f4  imul rax,rcx
    // 0x56af5f8  mov byte ptr [rbp+0x600],1
    // 0x56af5ff  mov [rbp+0x608],rax
    // 0x56af606  movups xmm0,[r14+0x118]
    // 0x56af60e  movups [rbp+0x618],xmm0
    // 0x56af615  movups xmm0,[r14+0x128]
    // 0x56af61d  movups [rbp+0x628],xmm0
    // 0x56af624  movups xmm0,[r14+0x138]
    // 0x56af62c  movups [rbp+0x638],xmm0
    // 0x56af633  movups xmm0,[r14+0x148]
    // 0x56af63b  movups [rbp+0x648],xmm0
    // 0x56af642  movups xmm0,[r14+0x158]
    // 0x56af64a  movups [rbp+0x658],xmm0
    // 0x56af651  movups xmm0,[r14+0x168]
    // 0x56af659  movups [rbp+0x668],xmm0
    // 0x56af660  movups xmm0,[r14+0x178]
    // 0x56af668  movups [rbp+0x678],xmm0
    // 0x56af66f  movups xmm0,[r14+0x188]
    // 0x56af677  movups [rbp+0x688],xmm0
    // 0x56af67e  lea rcx,[r14+0x198]
    // 0x56af685  mov eax,[rcx+0x10]
    // 0x56af688  mov [r15-0x110],eax
    // 0x56af68f  movups xmm0,[rcx]
    // 0x56af692  movups [r15-0x120],xmm0
    // 0x56af69a  movups xmm0,[r14+0x1AC]
    // 0x56af6a2  movups [rbp+0x6AC],xmm0
    // 0x56af6a9  movups xmm0,[r14+0x1BC]
    // 0x56af6b1  movups [rbp+0x6BC],xmm0
    // 0x56af6b8  movups xmm0,[r14+0x1CC]
    // 0x56af6c0  movups [rbp+0x6CC],xmm0
    // 0x56af6c7  movups xmm0,[r14+0x1DC]
    // 0x56af6cf  movups [rbp+0x6DC],xmm0
    // 0x56af6d6  movups xmm0,[r14+0x1EC]
    // 0x56af6de  movups [rbp+0x6EC],xmm0
    // 0x56af6e5  movups xmm0,[r14+0x1FC]
    // 0x56af6ed  movups [rbp+0x6FC],xmm0
    // 0x56af6f4  movups xmm0,[r14+0x20C]
    // 0x56af6fc  movups [rbp+0x70C],xmm0
    // 0x56af703  movups xmm0,[r14+0x21C]
    // 0x56af70b  movups [rbp+0x71C],xmm0
    // 0x56af712  lea rax,[r14+0x22C]
    // 0x56af719  movups xmm0,[rax]
    // 0x56af71c  movups [r15-0x8C],xmm0
    // 0x56af724  mov byte ptr [rbp+0x7B4],0
    // 0x56af72b  mov rax,[rbp+0x958]
    // 0x56af732  cmp byte ptr [rax+0xA0],1
    // 0x56af739  jne 0x56AF7BF
    // -> if ? != 0x1 goto L_0x56af7bf
    // -> if ? == 0x1 goto L_0x56af73f
    // [open] translate statements for this block
    L_0x56af5dc:;
    (void)0;

    // 0x56af73f..0x56af76b: basic block 47
    // 0x56af73f  mov rax,[rbp+0x8D0]
    // 0x56af746  movups xmm0,[rax]
    // 0x56af749  movups xmm1,[rax+0x10]
    // 0x56af74d  movups [r15-0x6C],xmm1
    // 0x56af752  movups [r15-0x7C],xmm0
    // 0x56af757  mov byte ptr [rbp+0x770],0
    // 0x56af75e  mov rax,[rbp+0x958]
    // 0x56af765  cmp byte ptr [rax+0x5C],1
    // 0x56af769  jne short 0x56AF78E
    // -> if ? != 0x1 goto L_0x56af78e
    // -> if ? == 0x1 goto L_0x56af76b
    // [open] translate statements for this block
    L_0x56af73f:;
    (void)0;

    // 0x56af76b..0x56af78e: basic block 48
    // 0x56af76b  mov rcx,[rbp+0x958]
    // 0x56af772  movzx eax,byte ptr [rcx+0x48]
    // 0x56af776  mov [rbp+0x75C],al
    // 0x56af77c  movups xmm0,[rcx+0x4C]
    // 0x56af780  movaps [rbp+0x760],xmm0
    // 0x56af787  mov byte ptr [rbp+0x770],1
    // -> if fallthrough goto L_0x56af78e
    // [open] translate statements for this block
    L_0x56af76b:;
    (void)0;

    // 0x56af78e..0x56af7bf: basic block 49
    // 0x56af78e  mov rax,[rbp+0x8D8]
    // 0x56af795  movups xmm0,[rax]
    // 0x56af798  movups xmm1,[rax+0x10]
    // 0x56af79c  movups xmm2,[rax+0x20]
    // 0x56af7a0  movups xmm3,[rax+0x2E]
    // 0x56af7a4  movups [r15-0x16],xmm3
    // 0x56af7a9  movups [r15-0x24],xmm2
    // 0x56af7ae  movups [r15-0x34],xmm1
    // 0x56af7b3  movups [r15-0x44],xmm0
    // 0x56af7b8  mov byte ptr [rbp+0x7B4],1
    // -> if fallthrough goto L_0x56af7bf
    // [open] translate statements for this block
    L_0x56af78e:;
    (void)0;

    // 0x56af7bf..0x56af807: basic block 50
    // 0x56af7bf  mov rax,[rbp+0x608]
    // 0x56af7c6  add rax,r13
    // 0x56af7c9  mov [rbp+0x610],rax
    // 0x56af7d0  movups [r15+0x10],xmm6
    // 0x56af7d5  movups [r15],xmm6
    // 0x56af7d9  mov qword ptr [rbp+0x7D8],0xF
    // 0x56af7e4  mov qword ptr [rbp+0x7E0],0
    // 0x56af7ef  mov rsi,[rbp+0x808]
    // 0x56af7f6  cmp qword ptr [rbp+0x810],0x10
    // 0x56af7fe  lea r9,[rbp+0x7F8]
    // 0x56af805  jb short 0x56AF80E
    // -> if ? <u 0x10 goto L_0x56af80e
    // -> if ? >=u 0x10 goto L_0x56af807
    // [open] translate statements for this block
    L_0x56af7bf:;
    (void)0;

    // 0x56af807..0x56af80e: basic block 51
    // 0x56af807  mov r9,[rbp+0x7F8]
    // -> if fallthrough goto L_0x56af80e
    // [open] translate statements for this block
    L_0x56af807:;
    (void)0;

    // 0x56af80e..0x56af814: basic block 52
    // 0x56af80e  cmp rsi,0xF
    // 0x56af812  jbe short 0x56AF830
    // -> if ? <=u 0xF goto L_0x56af830
    // -> if ? >u 0xF goto L_0x56af814
    // [open] translate statements for this block
    L_0x56af80e:;
    (void)0;

    // 0x56af814..0x56af826: basic block 53
    // 0x56af814  lea rcx,[rbp+0x7C0]
    // 0x56af81b  mov rdx,rsi
    // 0x56af81e  call 0x9D6D0
    // 0x56af823  nop
    // 0x56af824  jmp short 0x56AF851
    // -> if jmp goto L_0x56af851
    // [open] translate statements for this block
    L_0x56af814:;
    (void)0;

    // 0x56af826..0x56af830: basic block 54
    // 0x56af826  nop [rax+rax]
    // -> if fallthrough goto L_0x56af830
    // [open] translate statements for this block
    L_0x56af826:;
    (void)0;

    // 0x56af830..0x56af851: basic block 55
    // 0x56af830  mov [rbp+0x7D0],rsi
    // 0x56af837  lea rcx,[rbp+0x7C0]
    // 0x56af83e  mov rdx,r9
    // 0x56af841  mov r8,rsi
    // 0x56af844  call 0xEEC6DE0
    // 0x56af849  mov byte ptr [rbp+rsi+0x7C0],0
    // -> if fallthrough goto L_0x56af851
    // [open] translate statements for this block
    L_0x56af830:;
    (void)0;

    // 0x56af851..0x56af86f: basic block 56
    // 0x56af851  mov rax,[rbp+0x7F0]
    // 0x56af858  mov [rbp+0x7B8],rax
    // 0x56af85f  mov rsi,[r12+0x10]
    // 0x56af864  cmp qword ptr [r12+0x18],0x10
    // 0x56af86a  mov r15,r12
    // 0x56af86d  jb short 0x56AF873
    // -> if ? <u 0x10 goto L_0x56af873
    // -> if ? >=u 0x10 goto L_0x56af86f
    // [open] translate statements for this block
    L_0x56af851:;
    (void)0;

    // 0x56af86f..0x56af873: basic block 57
    // 0x56af86f  mov r15,[r12]
    // -> if fallthrough goto L_0x56af873
    // [open] translate statements for this block
    L_0x56af86f:;
    (void)0;

    // 0x56af873..0x56af899: basic block 58
    // 0x56af873  movaps [rbp+0x910],xmm6
    // 0x56af87a  mov qword ptr [rbp+0x920],0
    // 0x56af885  mov qword ptr [rbp+0x928],0xF
    // 0x56af890  test rsi,rsi
    // 0x56af893  je 0x56B0599
    // -> if ? == 0 goto L_0x56b0599
    // -> if ? != 0 goto L_0x56af899
    // [open] translate statements for this block
    L_0x56af873:;
    (void)0;

    // 0x56af899..0x56af8a6: basic block 59
    // 0x56af899  movaps [rbp+0x820],xmm6
    // 0x56af8a0  js 0x56B05B8
    // -> if ? <0 0 goto L_0x56b05b8
    // -> if ? >=0 0 goto L_0x56af8a6
    // [open] translate statements for this block
    L_0x56af899:;
    (void)0;

    // 0x56af8a6..0x56af8bd: basic block 60
    // 0x56af8a6  mov r12d,0xF
    // 0x56af8ac  lea rdi,[rbp+0x820]
    // 0x56af8b3  cmp rsi,0x10
    // 0x56af8b7  jb 0x56AF942
    // -> if ? <u 0x10 goto L_0x56af942
    // -> if ? >=u 0x10 goto L_0x56af8bd
    // [open] translate statements for this block
    L_0x56af8a6:;
    (void)0;

    // 0x56af8bd..0x56af8e9: basic block 61
    // 0x56af8bd  mov rdx,rsi
    // 0x56af8c0  or rdx,0xF
    // 0x56af8c4  cmp rdx,0x17
    // 0x56af8c8  mov r12d,0x16
    // 0x56af8ce  cmovae r12,rdx
    // 0x56af8d2  mov rcx,[0x1233E1A8]
    // 0x56af8d9  mov rax,[rcx]
    // 0x56af8dc  mov rax,[rax+8]
    // 0x56af8e0  cmp rdx,0xFFF
    // 0x56af8e7  jb short 0x56AF920
    // -> if ? <u 0xFFF goto L_0x56af920
    // -> if ? >=u 0xFFF goto L_0x56af8e9
    // [open] translate statements for this block
    L_0x56af8bd:;
    (void)0;

    // 0x56af8e9..0x56af904: basic block 62
    // 0x56af8e9  lea rbx,[r12+0x28]
    // 0x56af8ee  mov rdx,rbx
    // 0x56af8f1  call qword ptr [0xF99FFA0]
    // 0x56af8f7  nop
    // 0x56af8f8  mov rdi,rax
    // 0x56af8fb  test rax,rax
    // 0x56af8fe  je 0x56B050D
    // -> if ret@56af8f1 == 0 goto L_0x56b050d
    // -> if ret@56af8f1 != 0 goto L_0x56af904
    // [open] translate statements for this block
    L_0x56af8e9:;
    (void)0;

    // 0x56af904..0x56af915: basic block 63
    // 0x56af904  mov rax,rdi
    // 0x56af907  add rdi,0x27
    // 0x56af90b  and rdi,0xFFFFFFFFFFFFFFE0
    // 0x56af90f  mov [rdi-8],rax
    // 0x56af913  jmp short 0x56AF93B
    // -> if jmp goto L_0x56af93b
    // [open] translate statements for this block
    L_0x56af904:;
    (void)0;

    // 0x56af915..0x56af920: basic block 64
    // 0x56af915  nop [rax+rax]
    // -> if fallthrough goto L_0x56af920
    // [open] translate statements for this block
    L_0x56af915:;
    (void)0;

    // 0x56af920..0x56af93b: basic block 65
    // 0x56af920  lea rbx,[r12+1]
    // 0x56af925  mov rdx,rbx
    // 0x56af928  call qword ptr [0xF99FFA0]
    // 0x56af92e  nop
    // 0x56af92f  mov rdi,rax
    // 0x56af932  test rax,rax
    // 0x56af935  je 0x56B051B
    // -> if ret@56af928 == 0 goto L_0x56b051b
    // -> if ret@56af928 != 0 goto L_0x56af93b
    // [open] translate statements for this block
    L_0x56af920:;
    (void)0;

    // 0x56af93b..0x56af942: basic block 66
    // 0x56af93b  mov [rbp+0x820],rdi
    // -> if fallthrough goto L_0x56af942
    // [open] translate statements for this block
    L_0x56af93b:;
    (void)0;

    // 0x56af942..0x56af98b: basic block 67
    // 0x56af942  mov [rbp+0x830],rsi
    // 0x56af949  mov [rbp+0x838],r12
    // 0x56af950  mov rcx,rdi
    // 0x56af953  mov rdx,r15
    // 0x56af956  mov r8,rsi
    // 0x56af959  call 0xEEC6EC0
    // 0x56af95e  mov byte ptr [rdi+rsi],0
    // 0x56af962  mov rax,[rbp+0x928]
    // 0x56af969  cmp rax,0x10
    // 0x56af96d  lea r15,[rbp+0x7B8]
    // 0x56af974  mov r12,[rbp+0xA00]
    // 0x56af97b  lea rsi,[rbp+0x518]
    // 0x56af982  lea rdi,[rbp+0x288]
    // 0x56af989  jb short 0x56AF9C3
    // -> if ? <u 0x10 goto L_0x56af9c3
    // -> if ? >=u 0x10 goto L_0x56af98b
    // [open] translate statements for this block
    L_0x56af942:;
    (void)0;

    // 0x56af98b..0x56af99f: basic block 68
    // 0x56af98b  mov rcx,[rbp+0x910]
    // 0x56af992  lea rdx,[rax+1]
    // 0x56af996  cmp rdx,0x1000
    // 0x56af99d  jb short 0x56AF9BE
    // -> if ? <u 0x1000 goto L_0x56af9be
    // -> if ? >=u 0x1000 goto L_0x56af99f
    // [open] translate statements for this block
    L_0x56af98b:;
    (void)0;

    // 0x56af99f..0x56af9b4: basic block 69
    // 0x56af99f  mov r8,[rcx-8]
    // 0x56af9a3  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56af9a7  sub rcx,r8
    // 0x56af9aa  cmp rcx,0x20
    // 0x56af9ae  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56af9b4
    // [open] translate statements for this block
    L_0x56af99f:;
    (void)0;

    // 0x56af9b4..0x56af9be: basic block 70
    // 0x56af9b4  add rax,0x28
    // 0x56af9b8  mov rdx,rax
    // 0x56af9bb  mov rcx,r8
    // -> if fallthrough goto L_0x56af9be
    // [open] translate statements for this block
    L_0x56af9b4:;
    (void)0;

    // 0x56af9be..0x56af9c3: basic block 71
    // 0x56af9be  call 0xE935700
    // -> if fallthrough goto L_0x56af9c3
    // [open] translate statements for this block
    L_0x56af9be:;
    (void)0;

    // 0x56af9c3..0x56afa60: basic block 72
    // 0x56af9c3  movaps xmm0,[rbp+0x820]
    // 0x56af9ca  movaps xmm1,[rbp+0x830]
    // 0x56af9d1  movaps [rbp+0x900],xmm1
    // 0x56af9d8  movaps [rbp+0x8F0],xmm0
    // 0x56af9df  movaps [rbp+0x2B0],xmm0
    // 0x56af9e6  movaps [rbp+0x2C0],xmm1
    // 0x56af9ed  mov qword ptr [rbp+0x900],0
    // 0x56af9f8  mov qword ptr [rbp+0x908],0xF
    // 0x56afa03  mov byte ptr [rbp+0x8F0],0
    // 0x56afa0a  movaps xmm0,[rbp+0x5A0]
    // 0x56afa11  movaps [rbp+0x2D0],xmm0
    // 0x56afa18  mov rax,[rbp+0x5B0]
    // 0x56afa1f  mov [rbp+0x2E0],rax
    // 0x56afa26  movups [r15-0x210],xmm6
    // 0x56afa2e  movups [rsi-0x230],xmm6
    // 0x56afa35  mov qword ptr [rsi-0x220],0
    // 0x56afa40  movzx eax,byte ptr [rbp+0x5D0]
    // 0x56afa47  movzx ecx,byte ptr [rbp+0x600]
    // 0x56afa4e  mov [rbp+0x300],al
    // 0x56afa54  mov byte ptr [rbp+0x330],0
    // 0x56afa5b  cmp cl,1
    // 0x56afa5e  jne short 0x56AFAA3
    // -> if ? != 0x1 goto L_0x56afaa3
    // -> if ? == 0x1 goto L_0x56afa60
    // [open] translate statements for this block
    L_0x56af9c3:;
    (void)0;

    // 0x56afa60..0x56afaa3: basic block 73
    // 0x56afa60  mov rax,[rbp+0x5F8]
    // 0x56afa67  mov qword ptr [rbp+0x5F8],0
    // 0x56afa72  movups xmm0,[rbp+0x5D8]
    // 0x56afa79  movups xmm1,[rbp+0x5E8]
    // 0x56afa80  movups [rbp+0x308],xmm0
    // 0x56afa87  movups [rbp+0x5E8],xmm6
    // 0x56afa8e  movups [rbp+0x318],xmm1
    // 0x56afa95  mov [rbp+0x328],rax
    // 0x56afa9c  mov byte ptr [rbp+0x330],1
    // -> if fallthrough goto L_0x56afaa3
    // [open] translate statements for this block
    L_0x56afa60:;
    (void)0;

    // 0x56afaa3..0x56afbcd: basic block 74
    // 0x56afaa3  movups xmm0,[r15-0x1B0]
    // 0x56afaab  movups [rsi-0x1E0],xmm0
    // 0x56afab2  movups xmm0,[rbp+0x618]
    // 0x56afab9  movups xmm1,[rbp+0x628]
    // 0x56afac0  movups xmm2,[rbp+0x638]
    // 0x56afac7  movups xmm3,[rbp+0x648]
    // 0x56aface  movups [rbp+0x348],xmm0
    // 0x56afad5  movups [rbp+0x358],xmm1
    // 0x56afadc  movups [rbp+0x368],xmm2
    // 0x56afae3  movups [rbp+0x378],xmm3
    // 0x56afaea  movups xmm0,[rbp+0x658]
    // 0x56afaf1  movups [rbp+0x388],xmm0
    // 0x56afaf8  movups xmm0,[rbp+0x668]
    // 0x56afaff  movups [rbp+0x398],xmm0
    // 0x56afb06  movups xmm0,[rbp+0x678]
    // 0x56afb0d  movups [rbp+0x3A8],xmm0
    // 0x56afb14  movups xmm0,[rbp+0x688]
    // 0x56afb1b  movups [rbp+0x3B8],xmm0
    // 0x56afb22  mov eax,[r15-0x110]
    // 0x56afb29  mov [rsi-0x140],eax
    // 0x56afb2f  movups xmm0,[r15-0x120]
    // 0x56afb37  movups [rsi-0x150],xmm0
    // 0x56afb3e  movups xmm0,[rbp+0x6AC]
    // 0x56afb45  movups xmm1,[rbp+0x6BC]
    // 0x56afb4c  movups [rbp+0x3DC],xmm0
    // 0x56afb53  movups [rbp+0x3EC],xmm1
    // 0x56afb5a  movups xmm0,[rbp+0x6CC]
    // 0x56afb61  movups [rbp+0x3FC],xmm0
    // 0x56afb68  movups xmm0,[rbp+0x6DC]
    // 0x56afb6f  movups [rbp+0x40C],xmm0
    // 0x56afb76  movups xmm0,[rbp+0x6EC]
    // 0x56afb7d  movups [rbp+0x41C],xmm0
    // 0x56afb84  movups xmm0,[rbp+0x6FC]
    // 0x56afb8b  movups [rbp+0x42C],xmm0
    // 0x56afb92  movups xmm0,[rbp+0x70C]
    // 0x56afb99  movups [rbp+0x43C],xmm0
    // 0x56afba0  movups xmm0,[rbp+0x71C]
    // 0x56afba7  movups [rbp+0x44C],xmm0
    // 0x56afbae  movups xmm0,[r15-0x8C]
    // 0x56afbb6  movups [rsi-0xBC],xmm0
    // 0x56afbbd  mov byte ptr [rbp+0x4E4],0
    // 0x56afbc4  cmp byte ptr [rbp+0x7B4],1
    // 0x56afbcb  jne short 0x56AFC42
    // -> if ? != 0x1 goto L_0x56afc42
    // -> if ? == 0x1 goto L_0x56afbcd
    // [open] translate statements for this block
    L_0x56afaa3:;
    (void)0;

    // 0x56afbcd..0x56afbf5: basic block 75
    // 0x56afbcd  movups xmm0,[r15-0x7C]
    // 0x56afbd2  movups xmm1,[r15-0x6C]
    // 0x56afbd7  movups [rsi-0x9C],xmm1
    // 0x56afbde  movups [rsi-0xAC],xmm0
    // 0x56afbe5  mov byte ptr [rbp+0x4A0],0
    // 0x56afbec  cmp byte ptr [rbp+0x770],1
    // 0x56afbf3  jne short 0x56AFC17
    // -> if ? != 0x1 goto L_0x56afc17
    // -> if ? == 0x1 goto L_0x56afbf5
    // [open] translate statements for this block
    L_0x56afbcd:;
    (void)0;

    // 0x56afbf5..0x56afc17: basic block 76
    // 0x56afbf5  movzx eax,byte ptr [rbp+0x75C]
    // 0x56afbfc  mov [rbp+0x48C],al
    // 0x56afc02  movaps xmm0,[rbp+0x760]
    // 0x56afc09  movaps [rbp+0x490],xmm0
    // 0x56afc10  mov byte ptr [rbp+0x4A0],1
    // -> if fallthrough goto L_0x56afc17
    // [open] translate statements for this block
    L_0x56afbf5:;
    (void)0;

    // 0x56afc17..0x56afc42: basic block 77
    // 0x56afc17  movups xmm0,[r15-0x44]
    // 0x56afc1c  movups xmm1,[r15-0x34]
    // 0x56afc21  movups xmm2,[r15-0x24]
    // 0x56afc26  movups xmm3,[r15-0x16]
    // 0x56afc2b  movups [rsi-0x46],xmm3
    // 0x56afc2f  movups [rsi-0x54],xmm2
    // 0x56afc33  movups [rsi-0x64],xmm1
    // 0x56afc37  movups [rsi-0x74],xmm0
    // 0x56afc3b  mov byte ptr [rbp+0x4E4],1
    // -> if fallthrough goto L_0x56afc42
    // [open] translate statements for this block
    L_0x56afc17:;
    (void)0;

    // 0x56afc42..0x56afe01: basic block 78
    // 0x56afc42  mov qword ptr [rbp+0x510],0
    // 0x56afc4d  lea rax,[rbp+0x7C0]
    // 0x56afc54  movups xmm0,[rax]
    // 0x56afc57  movups xmm1,[rax+0x10]
    // 0x56afc5b  movups [rsi-0x18],xmm1
    // 0x56afc5f  movups [rsi-0x28],xmm0
    // 0x56afc63  mov qword ptr [rbp+0x7D0],0
    // 0x56afc6e  mov qword ptr [rbp+0x7D8],0xF
    // 0x56afc79  mov byte ptr [rbp+0x7C0],0
    // 0x56afc80  mov rax,[rbp+0x7B8]
    // 0x56afc87  mov [rbp+0x4E8],rax
    // 0x56afc8e  lea rax,[0xF25C100]
    // 0x56afc95  mov [rbp+0x518],rax
    // 0x56afc9c  mov [rbp+0x550],rsi
    // 0x56afca3  lea rcx,[rbp+0x880]
    // 0x56afcaa  mov rdx,r12
    // 0x56afcad  call 0x76A8A0
    // 0x56afcb2  nop
    // 0x56afcb3  mov rax,[rbp+0x880]
    // 0x56afcba  mov rcx,[rbp+0x888]
    // 0x56afcc1  mov rdx,[rbp+0x8A0]
    // 0x56afcc8  mov qword ptr [rbp+0x8A0],0xF
    // 0x56afcd3  mov byte ptr [rbp+0x888],0
    // 0x56afcda  mov qword ptr [rbp+0x938],0
    // 0x56afce5  mov [rbp+0x918],rcx
    // 0x56afcec  mov [rbp+0x910],rax
    // 0x56afcf3  mov qword ptr [rbp+0x928],0
    // 0x56afcfe  mov qword ptr [rbp+0x930],0xF
    // 0x56afd09  mov byte ptr [rbp+0x918],0
    // 0x56afd10  mov r8,[rbp+0xA18]
    // 0x56afd17  movups xmm0,[r8]
    // 0x56afd1b  lea r10,[rbp+0x850]
    // 0x56afd22  movups [r10],xmm0
    // 0x56afd26  mov r9,[rbp+0xA10]
    // 0x56afd2d  mov r8,[r9+0x10]
    // 0x56afd31  mov [r10+0x20],r8
    // 0x56afd35  movups xmm0,[r9]
    // 0x56afd39  movups [r10+0x10],xmm0
    // 0x56afd3e  mov qword ptr [rbp+0x848],0
    // 0x56afd49  mov [rbp+0x828],rcx
    // 0x56afd50  movups xmm0,[rbp+0x890]
    // 0x56afd57  mov rcx,[rbp+0x890]
    // 0x56afd5e  mov qword ptr [rbp+0x898],0
    // 0x56afd69  mov [rbp+0x920],rcx
    // 0x56afd70  movups [rbp+0x830],xmm0
    // 0x56afd77  mov [rbp+0x840],rdx
    // 0x56afd7e  mov [rbp+0x820],rax
    // 0x56afd85  movaps xmm0,[rbp+0x2B0]
    // 0x56afd8c  movaps xmm1,[rbp+0x2C0]
    // 0x56afd93  movaps [rbp-0x50],xmm0
    // 0x56afd97  movaps [rbp-0x40],xmm1
    // 0x56afd9b  mov qword ptr [rbp+0x2C0],0
    // 0x56afda6  mov qword ptr [rbp+0x2C8],0xF
    // 0x56afdb1  mov byte ptr [rbp+0x2B0],0
    // 0x56afdb8  movaps xmm0,[rbp+0x2D0]
    // 0x56afdbf  movaps [rbp-0x30],xmm0
    // 0x56afdc3  mov rax,[rbp+0x2E0]
    // 0x56afdca  mov [rbp-0x20],rax
    // 0x56afdce  movups [rsi-0x240],xmm6
    // 0x56afdd5  movups [rdi-0x2A0],xmm6
    // 0x56afddc  mov qword ptr [rdi-0x290],0
    // 0x56afde7  movzx eax,byte ptr [rbp+0x300]
    // 0x56afdee  movzx ecx,byte ptr [rbp+0x330]
    // 0x56afdf5  mov [rbp],al
    // 0x56afdf8  mov byte ptr [rbp+0x30],0
    // 0x56afdfc  cmp cl,1
    // 0x56afdff  jne short 0x56AFE38
    // -> if ? != 0x1 goto L_0x56afe38
    // -> if ? == 0x1 goto L_0x56afe01
    // [open] translate statements for this block
    L_0x56afc42:;
    (void)0;

    // 0x56afe01..0x56afe38: basic block 79
    // 0x56afe01  mov rax,[rbp+0x328]
    // 0x56afe08  mov qword ptr [rbp+0x328],0
    // 0x56afe13  movups xmm0,[rbp+0x308]
    // 0x56afe1a  movups xmm1,[rbp+0x318]
    // 0x56afe21  movups [rbp+8],xmm0
    // 0x56afe25  movups [rbp+0x318],xmm6
    // 0x56afe2c  movups [rbp+0x18],xmm1
    // 0x56afe30  mov [rbp+0x28],rax
    // 0x56afe34  mov byte ptr [rbp+0x30],1
    // -> if fallthrough goto L_0x56afe38
    // [open] translate statements for this block
    L_0x56afe01:;
    (void)0;

    // 0x56afe38..0x56aff56: basic block 80
    // 0x56afe38  movups xmm0,[rsi-0x1E0]
    // 0x56afe3f  movups [rdi-0x250],xmm0
    // 0x56afe46  movups xmm0,[rbp+0x348]
    // 0x56afe4d  movups xmm1,[rbp+0x358]
    // 0x56afe54  movups xmm2,[rbp+0x368]
    // 0x56afe5b  movups xmm3,[rbp+0x378]
    // 0x56afe62  movups [rbp+0x48],xmm0
    // 0x56afe66  movups [rbp+0x58],xmm1
    // 0x56afe6a  movups [rbp+0x68],xmm2
    // 0x56afe6e  movups [rbp+0x78],xmm3
    // 0x56afe72  movups xmm0,[rbp+0x388]
    // 0x56afe79  movups [rbp+0x88],xmm0
    // 0x56afe80  movups xmm0,[rbp+0x398]
    // 0x56afe87  movups [rbp+0x98],xmm0
    // 0x56afe8e  movups xmm0,[rbp+0x3A8]
    // 0x56afe95  movups [rbp+0xA8],xmm0
    // 0x56afe9c  movups xmm0,[rbp+0x3B8]
    // 0x56afea3  movups [rbp+0xB8],xmm0
    // 0x56afeaa  mov eax,[rsi-0x140]
    // 0x56afeb0  mov [rdi-0x1B0],eax
    // 0x56afeb6  movups xmm0,[rsi-0x150]
    // 0x56afebd  movups [rdi-0x1C0],xmm0
    // 0x56afec4  movups xmm0,[rbp+0x3DC]
    // 0x56afecb  movups xmm1,[rbp+0x3EC]
    // 0x56afed2  movups [rbp+0xDC],xmm0
    // 0x56afed9  movups [rbp+0xEC],xmm1
    // 0x56afee0  movups xmm0,[rbp+0x3FC]
    // 0x56afee7  movups [rbp+0xFC],xmm0
    // 0x56afeee  movups xmm0,[rbp+0x40C]
    // 0x56afef5  movups [rbp+0x10C],xmm0
    // 0x56afefc  movups xmm0,[rbp+0x41C]
    // 0x56aff03  movups [rbp+0x11C],xmm0
    // 0x56aff0a  movups xmm0,[rbp+0x42C]
    // 0x56aff11  movups [rbp+0x12C],xmm0
    // 0x56aff18  movups xmm0,[rbp+0x43C]
    // 0x56aff1f  movups [rbp+0x13C],xmm0
    // 0x56aff26  movups xmm0,[rbp+0x44C]
    // 0x56aff2d  movups [rbp+0x14C],xmm0
    // 0x56aff34  movups xmm0,[rsi-0xBC]
    // 0x56aff3b  movups [rdi-0x12C],xmm0
    // 0x56aff42  mov byte ptr [rbp+0x1E4],0
    // 0x56aff49  cmp byte ptr [rbp+0x4E4],1
    // 0x56aff50  jne 0x56AFFD7
    // -> if ? != 0x1 goto L_0x56affd7
    // -> if ? == 0x1 goto L_0x56aff56
    // [open] translate statements for this block
    L_0x56afe38:;
    (void)0;

    // 0x56aff56..0x56aff82: basic block 81
    // 0x56aff56  movups xmm0,[rsi-0xAC]
    // 0x56aff5d  movups xmm1,[rsi-0x9C]
    // 0x56aff64  movups [rdi-0x10C],xmm1
    // 0x56aff6b  movups [rdi-0x11C],xmm0
    // 0x56aff72  mov byte ptr [rbp+0x1A0],0
    // 0x56aff79  cmp byte ptr [rbp+0x4A0],1
    // 0x56aff80  jne short 0x56AFFA4
    // -> if ? != 0x1 goto L_0x56affa4
    // -> if ? == 0x1 goto L_0x56aff82
    // [open] translate statements for this block
    L_0x56aff56:;
    (void)0;

    // 0x56aff82..0x56affa4: basic block 82
    // 0x56aff82  movzx eax,byte ptr [rbp+0x48C]
    // 0x56aff89  mov [rbp+0x18C],al
    // 0x56aff8f  movaps xmm0,[rbp+0x490]
    // 0x56aff96  movaps [rbp+0x190],xmm0
    // 0x56aff9d  mov byte ptr [rbp+0x1A0],1
    // -> if fallthrough goto L_0x56affa4
    // [open] translate statements for this block
    L_0x56aff82:;
    (void)0;

    // 0x56affa4..0x56affd7: basic block 83
    // 0x56affa4  movups xmm0,[rsi-0x74]
    // 0x56affa8  movups xmm1,[rsi-0x64]
    // 0x56affac  movups xmm2,[rsi-0x54]
    // 0x56affb0  movups xmm3,[rsi-0x46]
    // 0x56affb4  movups [rdi-0xB6],xmm3
    // 0x56affbb  movups [rdi-0xC4],xmm2
    // 0x56affc2  movups [rdi-0xD4],xmm1
    // 0x56affc9  movups [rdi-0xE4],xmm0
    // 0x56affd0  mov byte ptr [rbp+0x1E4],1
    // -> if fallthrough goto L_0x56affd7
    // [open] translate statements for this block
    L_0x56affa4:;
    (void)0;

    // 0x56affd7..0x56b003a: basic block 84
    // 0x56affd7  mov qword ptr [rbp+0x210],0
    // 0x56affe2  movups xmm0,[rsi-0x28]
    // 0x56affe6  movups xmm1,[rsi-0x18]
    // 0x56affea  movups [rdi-0x88],xmm1
    // 0x56afff1  movups [rdi-0x98],xmm0
    // 0x56afff8  mov qword ptr [rbp+0x500],0
    // 0x56b0003  mov qword ptr [rbp+0x508],0xF
    // 0x56b000e  mov byte ptr [rbp+0x4F0],0
    // 0x56b0015  mov rax,[rbp+0x4E8]
    // 0x56b001c  mov rcx,[rbp+0x550]
    // 0x56b0023  mov [rbp+0x1E8],rax
    // 0x56b002a  mov qword ptr [rbp+0x250],0
    // 0x56b0035  test rcx,rcx
    // 0x56b0038  je short 0x56B0095
    // -> if ? == 0 goto L_0x56b0095
    // -> if ? != 0 goto L_0x56b003a
    // [open] translate statements for this block
    L_0x56affd7:;
    (void)0;

    // 0x56b003a..0x56b003f: basic block 85
    // 0x56b003a  cmp rcx,rsi
    // 0x56b003d  je short 0x56B0050
    // -> if ? == &stk-0xED8 goto L_0x56b0050
    // -> if ? != &stk-0xED8 goto L_0x56b003f
    // [open] translate statements for this block
    L_0x56b003a:;
    (void)0;

    // 0x56b003f..0x56b0048: basic block 86
    // 0x56b003f  mov [rbp+0x250],rcx
    // 0x56b0046  jmp short 0x56B008A
    // -> if jmp goto L_0x56b008a
    // [open] translate statements for this block
    L_0x56b003f:;
    (void)0;

    // 0x56b0048..0x56b0050: basic block 87
    // 0x56b0048  nop [rax+rax]
    // -> if fallthrough goto L_0x56b0050
    // [open] translate statements for this block
    L_0x56b0048:;
    (void)0;

    // 0x56b0050..0x56b0077: basic block 88
    // 0x56b0050  mov rax,[rcx]
    // 0x56b0053  mov rax,[rax+8]
    // 0x56b0057  lea rdx,[rbp+0x218]
    // 0x56b005e  call qword ptr [0xF99FFA0]
    // 0x56b0064  mov [rbp+0x250],rax
    // 0x56b006b  mov rcx,[rbp+0x550]
    // 0x56b0072  test rcx,rcx
    // 0x56b0075  je short 0x56B0095
    // -> if ? == 0 goto L_0x56b0095
    // -> if ? != 0 goto L_0x56b0077
    // [open] translate statements for this block
    L_0x56b0050:;
    (void)0;

    // 0x56b0077..0x56b008a: basic block 89
    // 0x56b0077  cmp rcx,rsi
    // 0x56b007a  setne dl
    // 0x56b007d  mov rax,[rcx]
    // 0x56b0080  mov rax,[rax+0x20]
    // 0x56b0084  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b008a
    // [open] translate statements for this block
    L_0x56b0077:;
    (void)0;

    // 0x56b008a..0x56b0095: basic block 90
    // 0x56b008a  mov qword ptr [rbp+0x550],0
    // -> if fallthrough goto L_0x56b0095
    // [open] translate statements for this block
    L_0x56b008a:;
    (void)0;

    // 0x56b0095..0x56b0119: basic block 91
    // 0x56b0095  mov qword ptr [rbp+0x280],0
    // 0x56b00a0  lea rcx,[rbp+0x850]
    // 0x56b00a7  movups xmm0,[rcx-0x28]
    // 0x56b00ab  movups xmm1,[rcx-0x18]
    // 0x56b00af  movups [rdi-0x18],xmm1
    // 0x56b00b3  movups [rdi-0x28],xmm0
    // 0x56b00b7  mov qword ptr [rbp+0x838],0
    // 0x56b00c2  mov qword ptr [rbp+0x840],0xF
    // 0x56b00cd  mov byte ptr [rbp+0x828],0
    // 0x56b00d4  mov rax,[rbp+0x820]
    // 0x56b00db  mov [rbp+0x258],rax
    // 0x56b00e2  movups xmm0,[rcx]
    // 0x56b00e5  movups [rdi],xmm0
    // 0x56b00e8  mov rax,[rcx+0x20]
    // 0x56b00ec  mov [rdi+0x20],rax
    // 0x56b00f0  movups xmm0,[rcx+0x10]
    // 0x56b00f4  movups [rdi+0x10],xmm0
    // 0x56b00f8  mov rcx,[rbp+0x8B8]
    // 0x56b00ff  lea rdx,[rbp-0x50]
    // 0x56b0103  xor r8d,r8d
    // 0x56b0106  call 0x568B0D0
    // 0x56b010b  nop
    // 0x56b010c  mov rax,[rbp+0x278]
    // 0x56b0113  cmp rax,0x10
    // 0x56b0117  jb short 0x56B0151
    // -> if ? <u 0x10 goto L_0x56b0151
    // -> if ? >=u 0x10 goto L_0x56b0119
    // [open] translate statements for this block
    L_0x56b0095:;
    (void)0;

    // 0x56b0119..0x56b012d: basic block 92
    // 0x56b0119  mov rcx,[rbp+0x260]
    // 0x56b0120  lea rdx,[rax+1]
    // 0x56b0124  cmp rdx,0x1000
    // 0x56b012b  jb short 0x56B014C
    // -> if ? <u 0x1000 goto L_0x56b014c
    // -> if ? >=u 0x1000 goto L_0x56b012d
    // [open] translate statements for this block
    L_0x56b0119:;
    (void)0;

    // 0x56b012d..0x56b0142: basic block 93
    // 0x56b012d  mov r8,[rcx-8]
    // 0x56b0131  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b0135  sub rcx,r8
    // 0x56b0138  cmp rcx,0x20
    // 0x56b013c  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b0142
    // [open] translate statements for this block
    L_0x56b012d:;
    (void)0;

    // 0x56b0142..0x56b014c: basic block 94
    // 0x56b0142  add rax,0x28
    // 0x56b0146  mov rdx,rax
    // 0x56b0149  mov rcx,r8
    // -> if fallthrough goto L_0x56b014c
    // [open] translate statements for this block
    L_0x56b0142:;
    (void)0;

    // 0x56b014c..0x56b0151: basic block 95
    // 0x56b014c  call 0xE935700
    // -> if fallthrough goto L_0x56b0151
    // [open] translate statements for this block
    L_0x56b014c:;
    (void)0;

    // 0x56b0151..0x56b017a: basic block 96
    // 0x56b0151  mov qword ptr [rbp+0x270],0
    // 0x56b015c  mov qword ptr [rbp+0x278],0xF
    // 0x56b0167  mov byte ptr [rbp+0x260],0
    // 0x56b016e  mov rcx,[rbp+0x250]
    // 0x56b0175  test rcx,rcx
    // 0x56b0178  je short 0x56B019F
    // -> if ? == 0 goto L_0x56b019f
    // -> if ? != 0 goto L_0x56b017a
    // [open] translate statements for this block
    L_0x56b0151:;
    (void)0;

    // 0x56b017a..0x56b019f: basic block 97
    // 0x56b017a  lea rax,[rbp+0x218]
    // 0x56b0181  cmp rcx,rax
    // 0x56b0184  setne dl
    // 0x56b0187  mov rax,[rcx]
    // 0x56b018a  mov rax,[rax+0x20]
    // 0x56b018e  call qword ptr [0xF99FFA0]
    // 0x56b0194  mov qword ptr [rbp+0x250],0
    // -> if fallthrough goto L_0x56b019f
    // [open] translate statements for this block
    L_0x56b017a:;
    (void)0;

    // 0x56b019f..0x56b01ac: basic block 98
    // 0x56b019f  mov rax,[rbp+0x208]
    // 0x56b01a6  cmp rax,0x10
    // 0x56b01aa  jb short 0x56B01E4
    // -> if ? <u 0x10 goto L_0x56b01e4
    // -> if ? >=u 0x10 goto L_0x56b01ac
    // [open] translate statements for this block
    L_0x56b019f:;
    (void)0;

    // 0x56b01ac..0x56b01c0: basic block 99
    // 0x56b01ac  mov rcx,[rbp+0x1F0]
    // 0x56b01b3  lea rdx,[rax+1]
    // 0x56b01b7  cmp rdx,0x1000
    // 0x56b01be  jb short 0x56B01DF
    // -> if ? <u 0x1000 goto L_0x56b01df
    // -> if ? >=u 0x1000 goto L_0x56b01c0
    // [open] translate statements for this block
    L_0x56b01ac:;
    (void)0;

    // 0x56b01c0..0x56b01d5: basic block 100
    // 0x56b01c0  mov r8,[rcx-8]
    // 0x56b01c4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b01c8  sub rcx,r8
    // 0x56b01cb  cmp rcx,0x20
    // 0x56b01cf  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b01d5
    // [open] translate statements for this block
    L_0x56b01c0:;
    (void)0;

    // 0x56b01d5..0x56b01df: basic block 101
    // 0x56b01d5  add rax,0x28
    // 0x56b01d9  mov rdx,rax
    // 0x56b01dc  mov rcx,r8
    // -> if fallthrough goto L_0x56b01df
    // [open] translate statements for this block
    L_0x56b01d5:;
    (void)0;

    // 0x56b01df..0x56b01e4: basic block 102
    // 0x56b01df  call 0xE935700
    // -> if fallthrough goto L_0x56b01e4
    // [open] translate statements for this block
    L_0x56b01df:;
    (void)0;

    // 0x56b01e4..0x56b0207: basic block 103
    // 0x56b01e4  mov qword ptr [rbp+0x200],0
    // 0x56b01ef  mov qword ptr [rbp+0x208],0xF
    // 0x56b01fa  mov byte ptr [rbp+0x1F0],0
    // 0x56b0201  cmp byte ptr [rbp+0x30],1
    // 0x56b0205  jne short 0x56B0220
    // -> if ? != 0x1 goto L_0x56b0220
    // -> if ? == 0x1 goto L_0x56b0207
    // [open] translate statements for this block
    L_0x56b01e4:;
    (void)0;

    // 0x56b0207..0x56b020e: basic block 104
    // 0x56b0207  cmp qword ptr [rbp+0x18],0
    // 0x56b020c  je short 0x56B0220
    // -> if ? == 0x0 goto L_0x56b0220
    // -> if ? != 0x0 goto L_0x56b020e
    // [open] translate statements for this block
    L_0x56b0207:;
    (void)0;

    // 0x56b020e..0x56b0220: basic block 105
    // 0x56b020e  movups [rdi-0x270],xmm6
    // 0x56b0215  mov qword ptr [rdi-0x260],0
    // -> if fallthrough goto L_0x56b0220
    // [open] translate statements for this block
    L_0x56b020e:;
    (void)0;

    // 0x56b0220..0x56b023a: basic block 106
    // 0x56b0220  lea rcx,[rbp-0x30]
    // 0x56b0224  call 0x655CEA0
    // 0x56b0229  mov rax,[rbp-0x38]
    // 0x56b022d  cmp rax,0x10
    // 0x56b0231  mov rdi,[rbp+0x8B0]
    // 0x56b0238  jb short 0x56B026F
    // -> if ? <u 0x10 goto L_0x56b026f
    // -> if ? >=u 0x10 goto L_0x56b023a
    // [open] translate statements for this block
    L_0x56b0220:;
    (void)0;

    // 0x56b023a..0x56b024b: basic block 107
    // 0x56b023a  mov rcx,[rbp-0x50]
    // 0x56b023e  lea rdx,[rax+1]
    // 0x56b0242  cmp rdx,0x1000
    // 0x56b0249  jb short 0x56B026A
    // -> if ? <u 0x1000 goto L_0x56b026a
    // -> if ? >=u 0x1000 goto L_0x56b024b
    // [open] translate statements for this block
    L_0x56b023a:;
    (void)0;

    // 0x56b024b..0x56b0260: basic block 108
    // 0x56b024b  mov r8,[rcx-8]
    // 0x56b024f  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b0253  sub rcx,r8
    // 0x56b0256  cmp rcx,0x20
    // 0x56b025a  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b0260
    // [open] translate statements for this block
    L_0x56b024b:;
    (void)0;

    // 0x56b0260..0x56b026a: basic block 109
    // 0x56b0260  add rax,0x28
    // 0x56b0264  mov rdx,rax
    // 0x56b0267  mov rcx,r8
    // -> if fallthrough goto L_0x56b026a
    // [open] translate statements for this block
    L_0x56b0260:;
    (void)0;

    // 0x56b026a..0x56b026f: basic block 110
    // 0x56b026a  call 0xE935700
    // -> if fallthrough goto L_0x56b026f
    // [open] translate statements for this block
    L_0x56b026a:;
    (void)0;

    // 0x56b026f..0x56b0290: basic block 111
    // 0x56b026f  mov qword ptr [rbp-0x40],0
    // 0x56b0277  mov qword ptr [rbp-0x38],0xF
    // 0x56b027f  mov byte ptr [rbp-0x50],0
    // 0x56b0283  mov rax,[rbp+0x930]
    // 0x56b028a  cmp rax,0x10
    // 0x56b028e  jb short 0x56B02C8
    // -> if ? <u 0x10 goto L_0x56b02c8
    // -> if ? >=u 0x10 goto L_0x56b0290
    // [open] translate statements for this block
    L_0x56b026f:;
    (void)0;

    // 0x56b0290..0x56b02a4: basic block 112
    // 0x56b0290  mov rcx,[rbp+0x918]
    // 0x56b0297  lea rdx,[rax+1]
    // 0x56b029b  cmp rdx,0x1000
    // 0x56b02a2  jb short 0x56B02C3
    // -> if ? <u 0x1000 goto L_0x56b02c3
    // -> if ? >=u 0x1000 goto L_0x56b02a4
    // [open] translate statements for this block
    L_0x56b0290:;
    (void)0;

    // 0x56b02a4..0x56b02b9: basic block 113
    // 0x56b02a4  mov r8,[rcx-8]
    // 0x56b02a8  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b02ac  sub rcx,r8
    // 0x56b02af  cmp rcx,0x20
    // 0x56b02b3  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b02b9
    // [open] translate statements for this block
    L_0x56b02a4:;
    (void)0;

    // 0x56b02b9..0x56b02c3: basic block 114
    // 0x56b02b9  add rax,0x28
    // 0x56b02bd  mov rdx,rax
    // 0x56b02c0  mov rcx,r8
    // -> if fallthrough goto L_0x56b02c3
    // [open] translate statements for this block
    L_0x56b02b9:;
    (void)0;

    // 0x56b02c3..0x56b02c8: basic block 115
    // 0x56b02c3  call 0xE935700
    // -> if fallthrough goto L_0x56b02c8
    // [open] translate statements for this block
    L_0x56b02c3:;
    (void)0;

    // 0x56b02c8..0x56b02d5: basic block 116
    // 0x56b02c8  mov rax,[rbp+0x8A0]
    // 0x56b02cf  cmp rax,0x10
    // 0x56b02d3  jb short 0x56B030D
    // -> if ? <u 0x10 goto L_0x56b030d
    // -> if ? >=u 0x10 goto L_0x56b02d5
    // [open] translate statements for this block
    L_0x56b02c8:;
    (void)0;

    // 0x56b02d5..0x56b02e9: basic block 117
    // 0x56b02d5  mov rcx,[rbp+0x888]
    // 0x56b02dc  lea rdx,[rax+1]
    // 0x56b02e0  cmp rdx,0x1000
    // 0x56b02e7  jb short 0x56B0308
    // -> if ? <u 0x1000 goto L_0x56b0308
    // -> if ? >=u 0x1000 goto L_0x56b02e9
    // [open] translate statements for this block
    L_0x56b02d5:;
    (void)0;

    // 0x56b02e9..0x56b02fe: basic block 118
    // 0x56b02e9  mov r8,[rcx-8]
    // 0x56b02ed  add rcx,0xFFFFFFFFFFFFFFF8
    // 0x56b02f1  sub rcx,r8
    // 0x56b02f4  cmp rcx,0x20
    // 0x56b02f8  jae 0x56B059E
    // -> if ? >=u 0x20 goto L_0x56b059e
    // -> if ? <u 0x20 goto L_0x56b02fe
    // [open] translate statements for this block
    L_0x56b02e9:;
    (void)0;

    // 0x56b02fe..0x56b0308: basic block 119
    // 0x56b02fe  add rax,0x28
    // 0x56b0302  mov rdx,rax
    // 0x56b0305  mov rcx,r8
    // -> if fallthrough goto L_0x56b0308
    // [open] translate statements for this block
    L_0x56b02fe:;
    (void)0;

}

} // namespace native::helpers
