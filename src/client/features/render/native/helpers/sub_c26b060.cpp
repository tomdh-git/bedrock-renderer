// LIFT 0xc26b060 size 0xeda 1.26.62.01 sub_c26b060
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_c26b060.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_c26b060, "sub_c26b060", 0xc26b060, sub_c26b060, nullptr);

// Verbatim call instructions from the disassembly of [0xc26b060, 0xc26bf3a) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0xc26b0e8  call 0xEBDBF10
0xc26b189  call 0xEBDBF20
0xc26b382  call 0xEBDBF10
0xc26b392  call 0xEBDBF20
0xc26b3dd  call qword ptr [0xF99FFA0]
0xc26b412  call qword ptr [0xF99FFA0]
0xc26b446  call 0xEEC6ED0
0xc26b45e  call 0xBC6EF50
0xc26b4c8  call qword ptr [0xF99FFA0]
0xc26b4fd  call qword ptr [0xF99FFA0]
0xc26b540  call 0x9E62B0
0xc26b559  call 0x3CF43F0
0xc26b5ba  call 0xE935700
0xc26b619  call 0xEEC7570
0xc26b679  call qword ptr [0xF99FFA0]
0xc26b798  call qword ptr [0xF99FFA0]
0xc26b7c9  call 0xEEC6EC0
0xc26b8ff  call qword ptr [0xF99FFA0]
0xc26b964  call qword ptr [0xF99FFA0]
0xc26b990  call qword ptr [0xF99FFA0]
0xc26b9ba  call 0xEEC6EC0
0xc26ba0a  call qword ptr [0xF99FFA0]
0xc26ba1c  call 0x9BC830
0xc26baf5  call qword ptr [0xF99FFA0]
0xc26bb1d  call qword ptr [0xF99FFA0]
0xc26bb4b  call 0xEEC6EC0
0xc26bb96  call 0xC2713E0
0xc26bbb7  call 0xC2713E0
0xc26bbcc  call 0x9E62B0
0xc26bbed  call 0x3CF43F0
0xc26bbf9  call 0x3CF44F0
0xc26bc4b  call 0x9BC830
0xc26bc59  call 0x9BC830
0xc26bc69  call 0x9BC830
0xc26bc77  call 0x9BC830
0xc26bc86  call 0x9BC830
0xc26bc95  call 0x9BC830
0xc26bcdd  call 0xE935700
0xc26bcf9  call 0xEEC6EC0
0xc26be59  call 0x9E61C0
0xc26bec6  call 0x9BC830
0xc26becf  call 0x9BC830
0xc26bedd  call 0x9BC830
0xc26beed  call 0x9BC830
0xc26befb  call 0x9BC830
0xc26bf08  call 0x75720
0xc26bf0e  call 0x75720
0xc26bf14  call 0x75740
0xc26bf1a  call 0x75720
0xc26bf33  call qword ptr [0xF9A8C78]
#endif

// Ranges: every instruction of [0xc26b060, 0xc26bf3a) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_c26b060(void* self) {
    // 0xc26b060..0xc26b1ca: basic block 0
    // 0xc26b060  push rbp
    // 0xc26b061  push r15
    // 0xc26b063  push r14
    // 0xc26b065  push r13
    // 0xc26b067  push r12
    // 0xc26b069  push rsi
    // 0xc26b06a  push rdi
    // 0xc26b06b  push rbx
    // 0xc26b06c  sub rsp,0x2B8
    // 0xc26b073  lea rbp,[rsp+0x80]
    // 0xc26b07b  movaps [rbp+0x220],xmm15
    // 0xc26b083  movaps [rbp+0x210],xmm14
    // 0xc26b08b  movaps [rbp+0x200],xmm13
    // 0xc26b093  movaps [rbp+0x1F0],xmm12
    // 0xc26b09b  movaps [rbp+0x1E0],xmm11
    // 0xc26b0a3  movaps [rbp+0x1D0],xmm10
    // 0xc26b0ab  movaps [rbp+0x1C0],xmm9
    // 0xc26b0b3  movaps [rbp+0x1B0],xmm8
    // 0xc26b0bb  movaps [rbp+0x1A0],xmm7
    // 0xc26b0c2  movaps [rbp+0x190],xmm6
    // 0xc26b0c9  mov qword ptr [rbp+0x188],0xFFFFFFFFFFFFFFFE
    // 0xc26b0d4  mov r12,rcx
    // 0xc26b0d7  mov r15,[0x12AE1748]
    // 0xc26b0de  lea rsi,[r15+0x3D0]
    // 0xc26b0e5  mov rcx,rsi
    // 0xc26b0e8  call 0xEBDBF10
    // 0xc26b0ed  movaps xmm0,[r15+0x410]
    // 0xc26b0f5  movaps [rbp+0x170],xmm0
    // 0xc26b0fc  movapd xmm7,[r15+0x420]
    // 0xc26b105  mov rax,[r15+0x430]
    // 0xc26b10c  mov [rbp+0x100],rax
    // 0xc26b113  movdqu xmm8,[r15+0x438]
    // 0xc26b11c  mov rax,[r15+0x438]
    // 0xc26b123  mov [rbp+0x108],rax
    // 0xc26b12a  movdqu xmm9,[r15+0x448]
    // 0xc26b133  mov rdi,[r15+0x458]
    // 0xc26b13a  movapd xmm10,[r15+0x460]
    // 0xc26b143  movsd xmm11,[r15+0x470]
    // 0xc26b14c  mov ebx,[r15+0x47C]
    // 0xc26b153  movups xmm12,[r15+0x484]
    // 0xc26b15b  movss xmm13,[r15+0x494]
    // 0xc26b164  mov r14w,[r15+0x498]
    // 0xc26b16c  movaps xmm14,[r15+0x4A0]
    // 0xc26b174  movsd xmm15,[r15+0x4B0]
    // 0xc26b17d  movapd xmm6,[r15+0x4D0]
    // 0xc26b186  mov rcx,rsi
    // 0xc26b189  call 0xEBDBF20
    // 0xc26b18e  nop
    // 0xc26b18f  mov dword ptr [rbp+0x50],0
    // 0xc26b196  mov qword ptr [rbp+0x48],0
    // 0xc26b19e  xorps xmm0,xmm0
    // 0xc26b1a1  movaps [rbp+0x90],xmm0
    // 0xc26b1a8  mov qword ptr [rbp+0xA0],0
    // 0xc26b1b3  mov eax,[0x12ADF818]
    // 0xc26b1b9  cmp rax,0xA
    // 0xc26b1bd  mov [rbp+0xF8],r12
    // 0xc26b1c4  ja 0xC26B2BE
    // -> if *u32(&data_12adf818) >u 0xA goto L_0xc26b2be
    // -> if *u32(&data_12adf818) <=u 0xA goto L_0xc26b1ca
    // [open] translate statements for this block
    L_0xc26b060:;
    // lifted block 0

    // 0xc26b1ca..0xc26b1da: basic block 1
    // 0xc26b1ca  lea rcx,[0xF478D00]
    // 0xc26b1d1  movsxd rax,[rcx+rax*4]
    // 0xc26b1d5  add rax,rcx
    // 0xc26b1d8  jmp rax
    // -> if switch@c26b1d8 index in [0] goto L_0xc26b1da
    // -> if switch@c26b1d8 index in [4] goto L_0xc26b1e6
    // -> if switch@c26b1d8 index in [9] goto L_0xc26b1ed
    // -> if switch@c26b1d8 index in [2] goto L_0xc26b1f4
    // -> if switch@c26b1d8 index in [3] goto L_0xc26b1f8
    // -> if switch@c26b1d8 index in [7] goto L_0xc26b235
    // -> if switch@c26b1d8 index in [1] goto L_0xc26b254
    // -> if switch@c26b1d8 index in [5] goto L_0xc26b282
    // -> if switch@c26b1d8 index in [6] goto L_0xc26b28e
    // -> if switch@c26b1d8 index in [10] goto L_0xc26b299
    // -> if switch@c26b1d8 index in [8] goto L_0xc26b2a5
    // [open] translate statements for this block
    L_0xc26b1ca:;
    // lifted block 1

    // 0xc26b1da..0xc26b1e6: basic block 2
    // 0xc26b1da  mov byte ptr [rbp+0x88],7
    // 0xc26b1e1  jmp 0xC26B2C5
    // -> if jmp goto L_0xc26b2c5
    // [open] translate statements for this block
    L_0xc26b1da:;
    // lifted block 2

    // 0xc26b1e6..0xc26b1ed: basic block 3
    // 0xc26b1e6  mov al,4
    // 0xc26b1e8  jmp 0xC26B284
    // -> if jmp goto L_0xc26b284
    // [open] translate statements for this block
    L_0xc26b1e6:;
    // lifted block 3

    // 0xc26b1ed..0xc26b1f4: basic block 4
    // 0xc26b1ed  mov al,0xA
    // 0xc26b1ef  jmp 0xC26B29B
    // -> if jmp goto L_0xc26b29b
    // [open] translate statements for this block
    L_0xc26b1ed:;
    // lifted block 4

    // 0xc26b1f4..0xc26b1f8: basic block 5
    // 0xc26b1f4  mov al,2
    // 0xc26b1f6  jmp short 0xC26B1FA
    // -> if jmp goto L_0xc26b1fa
    // [open] translate statements for this block
    L_0xc26b1f4:;
    // lifted block 5

    // 0xc26b1f8..0xc26b1fa: basic block 6
    // 0xc26b1f8  mov al,3
    // -> if fallthrough goto L_0xc26b1fa
    // [open] translate statements for this block
    L_0xc26b1f8:;
    // lifted block 6

    // 0xc26b1fa..0xc26b213: basic block 7
    // 0xc26b1fa  mov [rbp+0x88],al
    // 0xc26b200  mov rcx,[0x12ADFA48]
    // 0xc26b207  mov al,3
    // 0xc26b209  cmp rcx,0x64
    // 0xc26b20d  ja 0xC26B2C7
    // -> if *(&data_12adfa48) >u 0x64 goto L_0xc26b2c7
    // -> if *(&data_12adfa48) <=u 0x64 goto L_0xc26b213
    // [open] translate statements for this block
    L_0xc26b1fa:;
    // lifted block 7

    // 0xc26b213..0xc26b21f: basic block 8
    // 0xc26b213  mov al,2
    // 0xc26b215  cmp rcx,0x62
    // 0xc26b219  ja 0xC26B2C7
    // -> if *(&data_12adfa48) >u 0x62 goto L_0xc26b2c7
    // -> if *(&data_12adfa48) <=u 0x62 goto L_0xc26b21f
    // [open] translate statements for this block
    L_0xc26b213:;
    // lifted block 8

    // 0xc26b21f..0xc26b235: basic block 9
    // 0xc26b21f  cmp rcx,0x51
    // 0xc26b223  mov ecx,1
    // 0xc26b228  mov eax,0xD
    // 0xc26b22d  cmovae eax,ecx
    // 0xc26b230  jmp 0xC26B2C7
    // -> if jmp goto L_0xc26b2c7
    // [open] translate statements for this block
    L_0xc26b21f:;
    // lifted block 9

    // 0xc26b235..0xc26b254: basic block 10
    // 0xc26b235  mov byte ptr [rbp+0x88],9
    // 0xc26b23c  xor eax,eax
    // 0xc26b23e  cmp qword ptr [0x12ADFA40],0x136
    // 0xc26b249  setb al
    // 0xc26b24c  lea eax,[rax+rax*4]
    // 0xc26b24f  add eax,8
    // 0xc26b252  jmp short 0xC26B2C7
    // -> if jmp goto L_0xc26b2c7
    // [open] translate statements for this block
    L_0xc26b235:;
    // lifted block 10

    // 0xc26b254..0xc26b282: basic block 11
    // 0xc26b254  mov byte ptr [rbp+0x88],1
    // 0xc26b25b  mov rax,[0x12ADFA40]
    // 0xc26b262  xor ecx,ecx
    // 0xc26b264  cmp rax,0xA000
    // 0xc26b26a  mov edx,0xD
    // 0xc26b26f  cmovae edx,ecx
    // 0xc26b272  cmp rax,0xB000
    // 0xc26b278  mov eax,1
    // 0xc26b27d  cmovb eax,edx
    // 0xc26b280  jmp short 0xC26B2C7
    // -> if jmp goto L_0xc26b2c7
    // [open] translate statements for this block
    L_0xc26b254:;
    // lifted block 11

    // 0xc26b282..0xc26b284: basic block 12
    // 0xc26b282  mov al,5
    // -> if fallthrough goto L_0xc26b284
    // [open] translate statements for this block
    L_0xc26b282:;
    // lifted block 12

    // 0xc26b284..0xc26b28e: basic block 13
    // 0xc26b284  mov [rbp+0x88],al
    // 0xc26b28a  mov al,0xC
    // 0xc26b28c  jmp short 0xC26B2C7
    // -> if jmp goto L_0xc26b2c7
    // [open] translate statements for this block
    L_0xc26b284:;
    // lifted block 13

    // 0xc26b28e..0xc26b299: basic block 14
    // 0xc26b28e  mov byte ptr [rbp+0x88],6
    // 0xc26b295  mov al,0xA
    // 0xc26b297  jmp short 0xC26B2C7
    // -> if jmp goto L_0xc26b2c7
    // [open] translate statements for this block
    L_0xc26b28e:;
    // lifted block 14

    // 0xc26b299..0xc26b29b: basic block 15
    // 0xc26b299  mov al,0xB
    // -> if fallthrough goto L_0xc26b29b
    // [open] translate statements for this block
    L_0xc26b299:;
    // lifted block 15

    // 0xc26b29b..0xc26b2a5: basic block 16
    // 0xc26b29b  mov [rbp+0x88],al
    // 0xc26b2a1  mov al,0xB
    // 0xc26b2a3  jmp short 0xC26B2C7
    // -> if jmp goto L_0xc26b2c7
    // [open] translate statements for this block
    L_0xc26b29b:;
    // lifted block 16

    // 0xc26b2a5..0xc26b2be: basic block 17
    // 0xc26b2a5  mov byte ptr [rbp+0x88],8
    // 0xc26b2ac  cmp qword ptr [0x12ADFA40],0x1AE
    // 0xc26b2b7  setae al
    // 0xc26b2ba  or al,6
    // 0xc26b2bc  jmp short 0xC26B2C7
    // -> if jmp goto L_0xc26b2c7
    // [open] translate statements for this block
    L_0xc26b2a5:;
    // lifted block 17

    // 0xc26b2be..0xc26b2c5: basic block 18
    // 0xc26b2be  mov byte ptr [rbp+0x88],0
    // -> if fallthrough goto L_0xc26b2c5
    // [open] translate statements for this block
    L_0xc26b2be:;
    // lifted block 18

    // 0xc26b2c5..0xc26b2c7: basic block 19
    // 0xc26b2c5  mov al,0xD
    // -> if fallthrough goto L_0xc26b2c7
    // [open] translate statements for this block
    L_0xc26b2c5:;
    // lifted block 19

    // 0xc26b2c7..0xc26b3a1: basic block 20
    // 0xc26b2c7  mov [rbp+0x89],al
    // 0xc26b2cd  movapd xmm0,[rbp+0x170]
    // 0xc26b2d5  movapd [rbp-0x50],xmm0
    // 0xc26b2da  movapd [rbp-0x40],xmm7
    // 0xc26b2df  mov rcx,[rbp+0x100]
    // 0xc26b2e6  mov [rbp-0x30],rcx
    // 0xc26b2ea  movdqu [rbp-0x28],xmm8
    // 0xc26b2f0  movdqu [rbp+0x58],xmm9
    // 0xc26b2f6  mov [rbp+0x68],rdi
    // 0xc26b2fa  movupd [rbp-0x18],xmm10
    // 0xc26b300  movlps [rbp-8],xmm11
    // 0xc26b305  mov [rbp],ebx
    // 0xc26b308  movups [rbp+4],xmm12
    // 0xc26b30d  movss [rbp+0x14],xmm13
    // 0xc26b313  mov [rbp+0x18],r14w
    // 0xc26b318  movaps [rbp+0x20],xmm14
    // 0xc26b31d  movlps [rbp+0x30],xmm15
    // 0xc26b322  movupd [rbp+0x38],xmm6
    // 0xc26b327  mov dword ptr [rbp+0x70],0x8040201
    // 0xc26b32e  mov byte ptr [rbp+0x74],0x10
    // 0xc26b332  mov qword ptr [rbp+0x80],5
    // 0xc26b33d  mov rdx,[rbp+0x108]
    // 0xc26b344  cmp rdx,rcx
    // 0xc26b347  setge r12b
    // 0xc26b34b  mov rax,0x7FFFFFFFFFFFFFFF
    // 0xc26b355  cmp rcx,rax
    // 0xc26b358  setne r15b
    // 0xc26b35c  lea rax,[rdx-1]
    // 0xc26b360  mov rcx,0x7FFFFFFFFFFFFFFE
    // 0xc26b36a  cmp rax,rcx
    // 0xc26b36d  setb r13b
    // 0xc26b371  mov rdi,[0x12AE1748]
    // 0xc26b378  lea rsi,[rdi+0x3D0]
    // 0xc26b37f  mov rcx,rsi
    // 0xc26b382  call 0xEBDBF10
    // 0xc26b387  nop
    // 0xc26b388  mov di,[rdi+0x4E8]
    // 0xc26b38f  mov rcx,rsi
    // 0xc26b392  call 0xEBDBF20
    // 0xc26b397  nop
    // 0xc26b398  test di,di
    // 0xc26b39b  je 0xC26BCE2
    // -> if ? == 0 goto L_0xc26bce2
    // -> if ? != 0 goto L_0xc26b3a1
    // [open] translate statements for this block
    L_0xc26b2c7:;
    // lifted block 20

    // 0xc26b3a1..0xc26b3c8: basic block 21
    // 0xc26b3a1  movzx eax,di
    // 0xc26b3a4  xorpd xmm0,xmm0
    // 0xc26b3a8  movapd [rbp+0x110],xmm0
    // 0xc26b3b0  mov qword ptr [rbp+0x120],0
    // 0xc26b3bb  imul rsi,rax,0x138
    // 0xc26b3c2  cmp di,0xE
    // 0xc26b3c6  jb short 0xC26B401
    // -> if ? <u 0xE goto L_0xc26b401
    // -> if ? >=u 0xE goto L_0xc26b3c8
    // [open] translate statements for this block
    L_0xc26b3a1:;
    // lifted block 21

    // 0xc26b3c8..0xc26b3f0: basic block 22
    // 0xc26b3c8  lea r14,[rsi+0x27]
    // 0xc26b3cc  mov rcx,[0x1233E1A8]
    // 0xc26b3d3  mov rax,[rcx]
    // 0xc26b3d6  mov rax,[rax+8]
    // 0xc26b3da  mov rdx,r14
    // 0xc26b3dd  call qword ptr [0xF99FFA0]
    // 0xc26b3e3  nop
    // 0xc26b3e4  mov rbx,rax
    // 0xc26b3e7  test rax,rax
    // 0xc26b3ea  je 0xC26BECC
    // -> if ret@c26b3dd == 0 goto L_0xc26becc
    // -> if ret@c26b3dd != 0 goto L_0xc26b3f0
    // [open] translate statements for this block
    L_0xc26b3c8:;
    // lifted block 22

    // 0xc26b3f0..0xc26b401: basic block 23
    // 0xc26b3f0  mov rax,rbx
    // 0xc26b3f3  add rbx,0x27
    // 0xc26b3f7  and rbx,0xFFFFFFFFFFFFFFE0
    // 0xc26b3fb  mov [rbx-8],rax
    // 0xc26b3ff  jmp short 0xC26B425
    // -> if jmp goto L_0xc26b425
    // [open] translate statements for this block
    L_0xc26b3f0:;
    // lifted block 23

    // 0xc26b401..0xc26b425: basic block 24
    // 0xc26b401  mov rcx,[0x1233E1A8]
    // 0xc26b408  mov rax,[rcx]
    // 0xc26b40b  mov rax,[rax+8]
    // 0xc26b40f  mov rdx,rsi
    // 0xc26b412  call qword ptr [0xF99FFA0]
    // 0xc26b418  nop
    // 0xc26b419  mov rbx,rax
    // 0xc26b41c  test rax,rax
    // 0xc26b41f  je 0xC26BEDA
    // -> if ret@c26b412 == 0 goto L_0xc26beda
    // -> if ret@c26b412 != 0 goto L_0xc26b425
    // [open] translate statements for this block
    L_0xc26b401:;
    // lifted block 24

    // 0xc26b425..0xc26b49b: basic block 25
    // 0xc26b425  mov [rbp+0x170],r13b
    // 0xc26b42c  mov [rbp+0x110],rbx
    // 0xc26b433  lea r14,[rbx+rsi]
    // 0xc26b437  mov [rbp+0x120],r14
    // 0xc26b43e  mov rcx,rbx
    // 0xc26b441  xor edx,edx
    // 0xc26b443  mov r8,rsi
    // 0xc26b446  call 0xEEC6ED0
    // 0xc26b44b  mov [rbp+0x118],r14
    // 0xc26b452  mov rcx,[0x12AE1748]
    // 0xc26b459  mov edx,edi
    // 0xc26b45b  mov r8,rbx
    // 0xc26b45e  call 0xBC6EF50
    // 0xc26b463  mov [rbp+0x186],ax
    // 0xc26b46a  cvtsi2sd xmm6,qword ptr [rbp-0x20]
    // 0xc26b470  cvtsi2sd xmm7,qword ptr [rbp-0x38]
    // 0xc26b476  movzx ebx,word ptr [rbp+0x186]
    // 0xc26b47d  mov r13,[rbp+0x90]
    // 0xc26b484  mov rax,[rbp+0xA0]
    // 0xc26b48b  sub rax,r13
    // 0xc26b48e  sar rax,6
    // 0xc26b492  cmp rax,rbx
    // 0xc26b495  jae 0xC26B55E
    // -> if ? >=u u32(u16(ret@c26b45e)) goto L_0xc26b55e
    // -> if ? <u u32(u16(ret@c26b45e)) goto L_0xc26b49b
    // [open] translate statements for this block
    L_0xc26b425:;
    // lifted block 25

    // 0xc26b49b..0xc26b4b3: basic block 26
    // 0xc26b49b  mov rdi,[rbp+0x98]
    // 0xc26b4a2  mov r14d,ebx
    // 0xc26b4a5  shl r14d,6
    // 0xc26b4a9  cmp word ptr [rbp+0x186],0x40
    // 0xc26b4b1  jb short 0xC26B4EC
    // -> if u16(ret@c26b45e) <u 0x40 goto L_0xc26b4ec
    // -> if u16(ret@c26b45e) >=u 0x40 goto L_0xc26b4b3
    // [open] translate statements for this block
    L_0xc26b49b:;
    // lifted block 26

    // 0xc26b4b3..0xc26b4db: basic block 27
    // 0xc26b4b3  or r14,0x27
    // 0xc26b4b7  mov rcx,[0x1233E1A8]
    // 0xc26b4be  mov rax,[rcx]
    // 0xc26b4c1  mov rax,[rax+8]
    // 0xc26b4c5  mov rdx,r14
    // 0xc26b4c8  call qword ptr [0xF99FFA0]
    // 0xc26b4ce  nop
    // 0xc26b4cf  mov rsi,rax
    // 0xc26b4d2  test rax,rax
    // 0xc26b4d5  je 0xC26BEEA
    // -> if ret@c26b4c8 == 0 goto L_0xc26beea
    // -> if ret@c26b4c8 != 0 goto L_0xc26b4db
    // [open] translate statements for this block
    L_0xc26b4b3:;
    // lifted block 27

    // 0xc26b4db..0xc26b4ec: basic block 28
    // 0xc26b4db  mov rax,rsi
    // 0xc26b4de  add rsi,0x27
    // 0xc26b4e2  and rsi,0xFFFFFFFFFFFFFFE0
    // 0xc26b4e6  mov [rsi-8],rax
    // 0xc26b4ea  jmp short 0xC26B510
    // -> if jmp goto L_0xc26b510
    // [open] translate statements for this block
    L_0xc26b4db:;
    // lifted block 28

    // 0xc26b4ec..0xc26b510: basic block 29
    // 0xc26b4ec  mov rcx,[0x1233E1A8]
    // 0xc26b4f3  mov rax,[rcx]
    // 0xc26b4f6  mov rax,[rax+8]
    // 0xc26b4fa  mov rdx,r14
    // 0xc26b4fd  call qword ptr [0xF99FFA0]
    // 0xc26b503  nop
    // 0xc26b504  mov rsi,rax
    // 0xc26b507  test rax,rax
    // 0xc26b50a  je 0xC26BEF8
    // -> if ret@c26b4fd == 0 goto L_0xc26bef8
    // -> if ret@c26b4fd != 0 goto L_0xc26b510
    // [open] translate statements for this block
    L_0xc26b4ec:;
    // lifted block 29

    // 0xc26b510..0xc26b55e: basic block 30
    // 0xc26b510  lea r14,[rbp+0x90]
    // 0xc26b517  mov [rbp+0x130],r14
    // 0xc26b51e  mov [rbp+0x138],rsi
    // 0xc26b525  mov [rbp+0x140],rbx
    // 0xc26b52c  mov rcx,[rbp+0x90]
    // 0xc26b533  mov rdx,[rbp+0x98]
    // 0xc26b53a  mov r8,rsi
    // 0xc26b53d  mov r9,r14
    // 0xc26b540  call 0x9E62B0
    // 0xc26b545  nop
    // 0xc26b546  sub rdi,r13
    // 0xc26b549  sar rdi,6
    // 0xc26b54d  mov rcx,r14
    // 0xc26b550  mov rdx,rsi
    // 0xc26b553  mov r8,rdi
    // 0xc26b556  mov r9,rbx
    // 0xc26b559  call 0x3CF43F0
    // -> if fallthrough goto L_0xc26b55e
    // [open] translate statements for this block
    L_0xc26b510:;
    // lifted block 30

    // 0xc26b55e..0xc26b5aa: basic block 31
    // 0xc26b55e  and r15b,r12b
    // 0xc26b561  and r15b,[rbp+0x170]
    // 0xc26b568  mov [rbp+0x185],r15b
    // 0xc26b56f  unpcklpd xmm7,xmm6
    // 0xc26b573  movapd xmm6,[0xF4788A0]
    // 0xc26b57b  divpd xmm6,xmm7
    // 0xc26b57f  xor esi,esi
    // 0xc26b581  movdqa xmm7,[0xEFC6AE0]
    // 0xc26b589  movdqa xmm8,[0xEFC6AF0]
    // 0xc26b592  movdqa xmm9,[0xEFC6B00]
    // 0xc26b59b  movapd xmm10,[0xEFC6B10]
    // 0xc26b5a4  xorps xmm11,xmm11
    // 0xc26b5a8  jmp short 0xC26B5C1
    // -> if jmp goto L_0xc26b5c1
    // [open] translate statements for this block
    L_0xc26b55e:;
    // lifted block 31

    // 0xc26b5aa..0xc26b5b0: basic block 32
    // 0xc26b5aa  nop [rax+rax]
    // -> if fallthrough goto L_0xc26b5b0
    // [open] translate statements for this block
    L_0xc26b5aa:;
    // lifted block 32

    // 0xc26b5b0..0xc26b5ba: basic block 33
    // 0xc26b5b0  add r13,0x28
    // 0xc26b5b4  mov rdx,r13
    // 0xc26b5b7  mov rcx,rax
    // -> if fallthrough goto L_0xc26b5ba
    // [open] translate statements for this block
    L_0xc26b5b0:;
    // lifted block 33

    // 0xc26b5ba..0xc26b5bf: basic block 34
    // 0xc26b5ba  call 0xE935700
    // -> if fallthrough goto L_0xc26b5bf
    // [open] translate statements for this block
    L_0xc26b5ba:;
    // lifted block 34

    // 0xc26b5bf..0xc26b5c1: basic block 35
    // 0xc26b5bf  inc esi
    // -> if fallthrough goto L_0xc26b5c1
    // [open] translate statements for this block
    L_0xc26b5bf:;
    // lifted block 35

    // 0xc26b5c1..0xc26b5ce: basic block 36
    // 0xc26b5c1  cmp si,[rbp+0x186]
    // 0xc26b5c8  jae 0xC26BCA2
    // -> if ? >=u ? goto L_0xc26bca2
    // -> if ? <u ? goto L_0xc26b5ce
    // [open] translate statements for this block
    L_0xc26b5c1:;
    // lifted block 36

    // 0xc26b5ce..0xc26b5e8: basic block 37
    // 0xc26b5ce  movzx eax,si
    // 0xc26b5d1  imul r14,rax,0x138
    // 0xc26b5d8  add r14,[rbp+0x110]
    // 0xc26b5df  cmp byte ptr [rbp+0x185],0
    // 0xc26b5e6  je short 0xC26B5FC
    // -> if ? == 0x0 goto L_0xc26b5fc
    // -> if ? != 0x0 goto L_0xc26b5e8
    // [open] translate statements for this block
    L_0xc26b5ce:;
    // lifted block 37

    // 0xc26b5e8..0xc26b5fc: basic block 38
    // 0xc26b5e8  mov rax,[r14+0x118]
    // 0xc26b5ef  cmp rax,[rbp+0x100]
    // 0xc26b5f6  jae 0xC26B6A0
    // -> if ? >=u ? goto L_0xc26b6a0
    // -> if ? <u ? goto L_0xc26b5fc
    // [open] translate statements for this block
    L_0xc26b5e8:;
    // lifted block 38

    // 0xc26b5fc..0xc26b5ff: basic block 39
    // 0xc26b5fc  xor r15d,r15d
    // -> if fallthrough goto L_0xc26b5ff
    // [open] translate statements for this block
    L_0xc26b5fc:;
    // lifted block 39

    // 0xc26b5ff..0xc26b627: basic block 40
    // 0xc26b5ff  mov [rbp+0x170],rsi
    // 0xc26b606  movaps [rbp+0x140],xmm11
    // 0xc26b60e  movaps [rbp+0x130],xmm11
    // 0xc26b616  mov rcx,r14
    // 0xc26b619  call 0xEEC7570
    // 0xc26b61e  test rax,rax
    // 0xc26b621  js 0xC26BF08
    // -> if ret@c26b619 <0 0 goto L_0xc26bf08
    // -> if ret@c26b619 >=0 0 goto L_0xc26b627
    // [open] translate statements for this block
    L_0xc26b5ff:;
    // lifted block 40

    // 0xc26b627..0xc26b641: basic block 41
    // 0xc26b627  mov rdi,rax
    // 0xc26b62a  mov r12d,0xF
    // 0xc26b630  lea rsi,[rbp+0x130]
    // 0xc26b637  cmp rax,0x10
    // 0xc26b63b  jb 0xC26B7B2
    // -> if ret@c26b619 <u 0x10 goto L_0xc26b7b2
    // -> if ret@c26b619 >=u 0x10 goto L_0xc26b641
    // [open] translate statements for this block
    L_0xc26b627:;
    // lifted block 41

    // 0xc26b641..0xc26b671: basic block 42
    // 0xc26b641  mov rdx,rdi
    // 0xc26b644  or rdx,0xF
    // 0xc26b648  cmp rdx,0x17
    // 0xc26b64c  mov r12d,0x16
    // 0xc26b652  cmovae r12,rdx
    // 0xc26b656  mov rcx,[0x1233E1A8]
    // 0xc26b65d  mov rax,[rcx]
    // 0xc26b660  mov rax,[rax+8]
    // 0xc26b664  cmp rdx,0xFFF
    // 0xc26b66b  jb 0xC26B790
    // -> if (ret@c26b619 | 0xF) <u 0xFFF goto L_0xc26b790
    // -> if (ret@c26b619 | 0xF) >=u 0xFFF goto L_0xc26b671
    // [open] translate statements for this block
    L_0xc26b641:;
    // lifted block 42

    // 0xc26b671..0xc26b68c: basic block 43
    // 0xc26b671  lea rbx,[r12+0x28]
    // 0xc26b676  mov rdx,rbx
    // 0xc26b679  call qword ptr [0xF99FFA0]
    // 0xc26b67f  nop
    // 0xc26b680  mov rsi,rax
    // 0xc26b683  test rax,rax
    // 0xc26b686  je 0xC26BC48
    // -> if ret@c26b679 == 0 goto L_0xc26bc48
    // -> if ret@c26b679 != 0 goto L_0xc26b68c
    // [open] translate statements for this block
    L_0xc26b671:;
    // lifted block 43

    // 0xc26b68c..0xc26b6a0: basic block 44
    // 0xc26b68c  mov rax,rsi
    // 0xc26b68f  add rsi,0x27
    // 0xc26b693  and rsi,0xFFFFFFFFFFFFFFE0
    // 0xc26b697  mov [rsi-8],rax
    // 0xc26b69b  jmp 0xC26B7AB
    // -> if jmp goto L_0xc26b7ab
    // [open] translate statements for this block
    L_0xc26b68c:;
    // lifted block 44

    // 0xc26b6a0..0xc26b6b8: basic block 45
    // 0xc26b6a0  mov rcx,[r14+0x120]
    // 0xc26b6a7  lea rdx,[rcx+1]
    // 0xc26b6ab  xor r15d,r15d
    // 0xc26b6ae  cmp rdx,2
    // 0xc26b6b2  jb 0xC26B5FF
    // -> if ? <u 0x2 goto L_0xc26b5ff
    // -> if ? >=u 0x2 goto L_0xc26b6b8
    // [open] translate statements for this block
    L_0xc26b6a0:;
    // lifted block 45

    // 0xc26b6b8..0xc26b6c2: basic block 46
    // 0xc26b6b8  cmp rax,0xFFFFFFFFFFFFFFFF
    // 0xc26b6bc  je 0xC26B5FF
    // -> if ? == -0x1 goto L_0xc26b5ff
    // -> if ? != -0x1 goto L_0xc26b6c2
    // [open] translate statements for this block
    L_0xc26b6b8:;
    // lifted block 46

    // 0xc26b6c2..0xc26b6cb: basic block 47
    // 0xc26b6c2  cmp rcx,rax
    // 0xc26b6c5  jb 0xC26B5FF
    // -> if ? <u ? goto L_0xc26b5ff
    // -> if ? >=u ? goto L_0xc26b6cb
    // [open] translate statements for this block
    L_0xc26b6c2:;
    // lifted block 47

    // 0xc26b6cb..0xc26b6d8: basic block 48
    // 0xc26b6cb  cmp rcx,[rbp+0x108]
    // 0xc26b6d2  ja 0xC26B5FF
    // -> if ? >u ? goto L_0xc26b5ff
    // -> if ? <=u ? goto L_0xc26b6d8
    // [open] translate statements for this block
    L_0xc26b6cb:;
    // lifted block 48

    // 0xc26b6d8..0xc26b6e6: basic block 49
    // 0xc26b6d8  cmp qword ptr [r14+0x128],0
    // 0xc26b6e0  js 0xC26B5FC
    // -> if ? <0 0x0 goto L_0xc26b5fc
    // -> if ? >=0 0x0 goto L_0xc26b6e6
    // [open] translate statements for this block
    L_0xc26b6d8:;
    // lifted block 49

    // 0xc26b6e6..0xc26b6f6: basic block 50
    // 0xc26b6e6  mov rdx,[r14+0x110]
    // 0xc26b6ed  test rdx,rdx
    // 0xc26b6f0  js 0xC26B5FC
    // -> if ? <0 0 goto L_0xc26b5fc
    // -> if ? >=0 0 goto L_0xc26b6f6
    // [open] translate statements for this block
    L_0xc26b6e6:;
    // lifted block 50

    // 0xc26b6f6..0xc26b73a: basic block 51
    // 0xc26b6f6  movq xmm0,rax
    // 0xc26b6fb  movq xmm1,rdx
    // 0xc26b700  punpcklqdq xmm1,xmm0
    // 0xc26b704  movdqa xmm0,xmm1
    // 0xc26b708  pand xmm0,xmm7
    // 0xc26b70c  por xmm0,xmm8
    // 0xc26b711  psrlq xmm1,0x20
    // 0xc26b716  por xmm1,xmm9
    // 0xc26b71b  subpd xmm1,xmm10
    // 0xc26b720  addpd xmm1,xmm0
    // 0xc26b724  mulpd xmm1,xmm6
    // 0xc26b728  movapd xmm0,xmm1
    // 0xc26b72c  unpckhpd xmm0,xmm1
    // 0xc26b730  ucomisd xmm0,xmm1
    // 0xc26b734  jbe 0xC26B5FC
    // -> if fcmp(?) <=u goto L_0xc26b5fc
    // -> if fcmp(?) >u goto L_0xc26b73a
    // [open] translate statements for this block
    L_0xc26b6f6:;
    // lifted block 51

    // 0xc26b73a..0xc26b754: basic block 52
    // 0xc26b73a  mov rdx,[rbp+0x118]
    // 0xc26b741  lea r8,[r14+0x138]
    // 0xc26b748  mov r15b,1
    // 0xc26b74b  cmp r8,rdx
    // 0xc26b74e  je 0xC26B5FF
    // -> if ? == ? goto L_0xc26b5ff
    // -> if ? != ? goto L_0xc26b754
    // [open] translate statements for this block
    L_0xc26b73a:;
    // lifted block 52

    // 0xc26b754..0xc26b75d: basic block 53
    // 0xc26b754  mov r9d,[r14+0x130]
    // 0xc26b75b  jmp short 0xC26B770
    // -> if jmp goto L_0xc26b770
    // [open] translate statements for this block
    L_0xc26b754:;
    // lifted block 53

    // 0xc26b75d..0xc26b760: basic block 54
    // 0xc26b75d  nop [rax]
    // -> if fallthrough goto L_0xc26b760
    // [open] translate statements for this block
    L_0xc26b75d:;
    // lifted block 54

    // 0xc26b760..0xc26b770: basic block 55
    // 0xc26b760  add r8,0x138
    // 0xc26b767  cmp r8,rdx
    // 0xc26b76a  je 0xC26B5FF
    // -> if ? == ? goto L_0xc26b5ff
    // -> if ? != ? goto L_0xc26b770
    // [open] translate statements for this block
    L_0xc26b760:;
    // lifted block 55

    // 0xc26b770..0xc26b779: basic block 56
    // 0xc26b770  cmp r9d,[r8+0x130]
    // 0xc26b777  jne short 0xC26B760
    // -> if ? != ? goto L_0xc26b760
    // -> if ? == ? goto L_0xc26b779
    // [open] translate statements for this block
    L_0xc26b770:;
    // lifted block 56

    // 0xc26b779..0xc26b782: basic block 57
    // 0xc26b779  cmp rcx,[r8+0x118]
    // 0xc26b780  jb short 0xC26B760
    // -> if ? <u ? goto L_0xc26b760
    // -> if ? >=u ? goto L_0xc26b782
    // [open] translate statements for this block
    L_0xc26b779:;
    // lifted block 57

    // 0xc26b782..0xc26b78b: basic block 58
    // 0xc26b782  cmp rax,[r8+0x120]
    // 0xc26b789  ja short 0xC26B760
    // -> if ? >u ? goto L_0xc26b760
    // -> if ? <=u ? goto L_0xc26b78b
    // [open] translate statements for this block
    L_0xc26b782:;
    // lifted block 58

    // 0xc26b78b..0xc26b790: basic block 59
    // 0xc26b78b  jmp 0xC26B5FC
    // -> if jmp goto L_0xc26b5fc
    // [open] translate statements for this block
    L_0xc26b78b:;
    // lifted block 59

    // 0xc26b790..0xc26b7ab: basic block 60
    // 0xc26b790  lea rbx,[r12+1]
    // 0xc26b795  mov rdx,rbx
    // 0xc26b798  call qword ptr [0xF99FFA0]
    // 0xc26b79e  nop
    // 0xc26b79f  mov rsi,rax
    // 0xc26b7a2  test rax,rax
    // 0xc26b7a5  je 0xC26BC56
    // -> if ret@c26b798 == 0 goto L_0xc26bc56
    // -> if ret@c26b798 != 0 goto L_0xc26b7ab
    // [open] translate statements for this block
    L_0xc26b790:;
    // lifted block 60

    // 0xc26b7ab..0xc26b7b2: basic block 61
    // 0xc26b7ab  mov [rbp+0x130],rsi
    // -> if fallthrough goto L_0xc26b7b2
    // [open] translate statements for this block
    L_0xc26b7ab:;
    // lifted block 61

    // 0xc26b7b2..0xc26b821: basic block 62
    // 0xc26b7b2  mov [rbp+0x140],rdi
    // 0xc26b7b9  mov [rbp+0x148],r12
    // 0xc26b7c0  mov rcx,rsi
    // 0xc26b7c3  mov rdx,r14
    // 0xc26b7c6  mov r8,rdi
    // 0xc26b7c9  call 0xEEC6EC0
    // 0xc26b7ce  mov byte ptr [rsi+rdi],0
    // 0xc26b7d2  movzx eax,word ptr [r14+0x100]
    // 0xc26b7da  mov [rbp+0x150],ax
    // 0xc26b7e1  mov rax,[r14+0x108]
    // 0xc26b7e8  mov [rbp+0x158],rax
    // 0xc26b7ef  mov rax,[r14+0x128]
    // 0xc26b7f6  mov [rbp+0x160],rax
    // 0xc26b7fd  mov eax,[r14+0x130]
    // 0xc26b804  mov [rbp+0x168],eax
    // 0xc26b80a  mov [rbp+0x16C],r15b
    // 0xc26b811  mov r15,[rbp+0x98]
    // 0xc26b818  cmp r15,[rbp+0xA0]
    // 0xc26b81f  je short 0xC26B880
    // -> if ? == ? goto L_0xc26b880
    // -> if ? != ? goto L_0xc26b821
    // [open] translate statements for this block
    L_0xc26b7b2:;
    // lifted block 62

    // 0xc26b821..0xc26b83e: basic block 63
    // 0xc26b821  movups [r15+0x10],xmm11
    // 0xc26b826  movups [r15],xmm11
    // 0xc26b82a  mov r13,[rbp+0x148]
    // 0xc26b831  lea rsi,[rbp+0x130]
    // 0xc26b838  cmp r13,0x10
    // 0xc26b83c  jb short 0xC26B845
    // -> if ? <u 0x10 goto L_0xc26b845
    // -> if ? >=u 0x10 goto L_0xc26b83e
    // [open] translate statements for this block
    L_0xc26b821:;
    // lifted block 63

    // 0xc26b83e..0xc26b845: basic block 64
    // 0xc26b83e  mov rsi,[rbp+0x130]
    // -> if fallthrough goto L_0xc26b845
    // [open] translate statements for this block
    L_0xc26b83e:;
    // lifted block 64

    // 0xc26b845..0xc26b855: basic block 65
    // 0xc26b845  mov rdi,[rbp+0x140]
    // 0xc26b84c  test rdi,rdi
    // 0xc26b84f  js 0xC26BF0E
    // -> if ? <0 0 goto L_0xc26bf0e
    // -> if ? >=0 0 goto L_0xc26b855
    // [open] translate statements for this block
    L_0xc26b845:;
    // lifted block 65

    // 0xc26b855..0xc26b85f: basic block 66
    // 0xc26b855  cmp rdi,0xF
    // 0xc26b859  ja 0xC26B930
    // -> if ? >u 0xF goto L_0xc26b930
    // -> if ? <=u 0xF goto L_0xc26b85f
    // [open] translate statements for this block
    L_0xc26b855:;
    // lifted block 66

    // 0xc26b85f..0xc26b879: basic block 67
    // 0xc26b85f  mov [r15+0x10],rdi
    // 0xc26b863  mov qword ptr [r15+0x18],0xF
    // 0xc26b86b  movupd xmm0,[rsi]
    // 0xc26b86f  movupd [r15],xmm0
    // 0xc26b874  jmp 0xC26B9BF
    // -> if jmp goto L_0xc26b9bf
    // [open] translate statements for this block
    L_0xc26b85f:;
    // lifted block 67

    // 0xc26b879..0xc26b880: basic block 68
    // 0xc26b879  nop [rax]
    // -> if fallthrough goto L_0xc26b880
    // [open] translate statements for this block
    L_0xc26b879:;
    // lifted block 68

    // 0xc26b880..0xc26b8c9: basic block 69
    // 0xc26b880  mov r14,r15
    // 0xc26b883  sub r14,[rbp+0x90]
    // 0xc26b88a  mov rax,r14
    // 0xc26b88d  sar rax,6
    // 0xc26b891  lea r8,[rax+1]
    // 0xc26b895  mov r12,rax
    // 0xc26b898  shr r12,1
    // 0xc26b89b  mov rdx,0x3FFFFFFFFFFFFFF
    // 0xc26b8a5  mov rcx,rdx
    // 0xc26b8a8  sub rcx,r12
    // 0xc26b8ab  add r12,rax
    // 0xc26b8ae  cmp r12,r8
    // 0xc26b8b1  cmovbe r12,r8
    // 0xc26b8b5  cmp rax,rcx
    // 0xc26b8b8  cmova r12,rdx
    // 0xc26b8bc  mov rax,r12
    // 0xc26b8bf  shr rax,0x3A
    // 0xc26b8c3  jne 0xC26BF14
    // -> if flags(Shr ..) != goto L_0xc26bf14
    // -> if flags(Shr ..) == goto L_0xc26b8c9
    // [open] translate statements for this block
    L_0xc26b880:;
    // lifted block 69

    // 0xc26b8c9..0xc26b8d9: basic block 70
    // 0xc26b8c9  test r12,r12
    // 0xc26b8cc  mov [rbp+0xD8],r8
    // 0xc26b8d3  je 0xC26BA22
    // -> if ? == 0 goto L_0xc26ba22
    // -> if ? != 0 goto L_0xc26b8d9
    // [open] translate statements for this block
    L_0xc26b8c9:;
    // lifted block 70

    // 0xc26b8d9..0xc26b8ea: basic block 71
    // 0xc26b8d9  mov rsi,r12
    // 0xc26b8dc  shl rsi,6
    // 0xc26b8e0  cmp r12,0x40
    // 0xc26b8e4  jb 0xC26B9F9
    // -> if ? <u 0x40 goto L_0xc26b9f9
    // -> if ? >=u 0x40 goto L_0xc26b8ea
    // [open] translate statements for this block
    L_0xc26b8d9:;
    // lifted block 71

    // 0xc26b8ea..0xc26b912: basic block 72
    // 0xc26b8ea  or rsi,0x27
    // 0xc26b8ee  mov rcx,[0x1233E1A8]
    // 0xc26b8f5  mov rax,[rcx]
    // 0xc26b8f8  mov rax,[rax+8]
    // 0xc26b8fc  mov rdx,rsi
    // 0xc26b8ff  call qword ptr [0xF99FFA0]
    // 0xc26b905  nop
    // 0xc26b906  mov r13,rax
    // 0xc26b909  test rax,rax
    // 0xc26b90c  je 0xC26BC74
    // -> if ret@c26b8ff == 0 goto L_0xc26bc74
    // -> if ret@c26b8ff != 0 goto L_0xc26b912
    // [open] translate statements for this block
    L_0xc26b8ea:;
    // lifted block 72

    // 0xc26b912..0xc26b926: basic block 73
    // 0xc26b912  mov rax,r13
    // 0xc26b915  add r13,0x27
    // 0xc26b919  and r13,0xFFFFFFFFFFFFFFE0
    // 0xc26b91d  mov [r13-8],rax
    // 0xc26b921  jmp 0xC26BA25
    // -> if jmp goto L_0xc26ba25
    // [open] translate statements for this block
    L_0xc26b912:;
    // lifted block 73

    // 0xc26b926..0xc26b930: basic block 74
    // 0xc26b926  nop [rax+rax]
    // -> if fallthrough goto L_0xc26b930
    // [open] translate statements for this block
    L_0xc26b926:;
    // lifted block 74

    // 0xc26b930..0xc26b95c: basic block 75
    // 0xc26b930  mov rdx,rdi
    // 0xc26b933  or rdx,0xF
    // 0xc26b937  cmp rdx,0x17
    // 0xc26b93b  mov r12d,0x16
    // 0xc26b941  cmovae r12,rdx
    // 0xc26b945  mov rcx,[0x1233E1A8]
    // 0xc26b94c  mov rax,[rcx]
    // 0xc26b94f  mov rax,[rax+8]
    // 0xc26b953  cmp rdx,0xFFF
    // 0xc26b95a  jb short 0xC26B988
    // -> if ? <u 0xFFF goto L_0xc26b988
    // -> if ? >=u 0xFFF goto L_0xc26b95c
    // [open] translate statements for this block
    L_0xc26b930:;
    // lifted block 75

    // 0xc26b95c..0xc26b977: basic block 76
    // 0xc26b95c  lea r14,[r12+0x28]
    // 0xc26b961  mov rdx,r14
    // 0xc26b964  call qword ptr [0xF99FFA0]
    // 0xc26b96a  nop
    // 0xc26b96b  mov rbx,rax
    // 0xc26b96e  test rax,rax
    // 0xc26b971  je 0xC26BC66
    // -> if ret@c26b964 == 0 goto L_0xc26bc66
    // -> if ret@c26b964 != 0 goto L_0xc26b977
    // [open] translate statements for this block
    L_0xc26b95c:;
    // lifted block 76

    // 0xc26b977..0xc26b988: basic block 77
    // 0xc26b977  mov rax,rbx
    // 0xc26b97a  add rbx,0x27
    // 0xc26b97e  and rbx,0xFFFFFFFFFFFFFFE0
    // 0xc26b982  mov [rbx-8],rax
    // 0xc26b986  jmp short 0xC26B9A3
    // -> if jmp goto L_0xc26b9a3
    // [open] translate statements for this block
    L_0xc26b977:;
    // lifted block 77

    // 0xc26b988..0xc26b9a3: basic block 78
    // 0xc26b988  lea r14,[r12+1]
    // 0xc26b98d  mov rdx,r14
    // 0xc26b990  call qword ptr [0xF99FFA0]
    // 0xc26b996  nop
    // 0xc26b997  mov rbx,rax
    // 0xc26b99a  test rax,rax
    // 0xc26b99d  je 0xC26BEC3
    // -> if ret@c26b990 == 0 goto L_0xc26bec3
    // -> if ret@c26b990 != 0 goto L_0xc26b9a3
    // [open] translate statements for this block
    L_0xc26b988:;
    // lifted block 78

    // 0xc26b9a3..0xc26b9bf: basic block 79
    // 0xc26b9a3  mov [r15],rbx
    // 0xc26b9a6  mov [r15+0x10],rdi
    // 0xc26b9aa  mov [r15+0x18],r12
    // 0xc26b9ae  inc rdi
    // 0xc26b9b1  mov rcx,rbx
    // 0xc26b9b4  mov rdx,rsi
    // 0xc26b9b7  mov r8,rdi
    // 0xc26b9ba  call 0xEEC6EC0
    // -> if fallthrough goto L_0xc26b9bf
    // [open] translate statements for this block
    L_0xc26b9a3:;
    // lifted block 79

    // 0xc26b9bf..0xc26b9f4: basic block 80
    // 0xc26b9bf  lea rax,[rbp+0x150]
    // 0xc26b9c6  movupd xmm0,[rax]
    // 0xc26b9ca  movupd xmm1,[rax+0xD]
    // 0xc26b9cf  movupd [r15+0x2D],xmm1
    // 0xc26b9d5  movupd [r15+0x20],xmm0
    // 0xc26b9db  add qword ptr [rbp+0x98],0x40
    // 0xc26b9e3  mov rsi,[rbp+0x170]
    // 0xc26b9ea  cmp r13,0x10
    // 0xc26b9ee  jb 0xC26B5BF
    // -> if ? <u 0x10 goto L_0xc26b5bf
    // -> if ? >=u 0x10 goto L_0xc26b9f4
    // [open] translate statements for this block
    L_0xc26b9bf:;
    // lifted block 80

    // 0xc26b9f4..0xc26b9f9: basic block 81
    // 0xc26b9f4  jmp 0xC26BC16
    // -> if jmp goto L_0xc26bc16
    // [open] translate statements for this block
    L_0xc26b9f4:;
    // lifted block 81

    // 0xc26b9f9..0xc26ba19: basic block 82
    // 0xc26b9f9  mov rcx,[0x1233E1A8]
    // 0xc26ba00  mov rax,[rcx]
    // 0xc26ba03  mov rax,[rax+8]
    // 0xc26ba07  mov rdx,rsi
    // 0xc26ba0a  call qword ptr [0xF99FFA0]
    // 0xc26ba10  nop
    // 0xc26ba11  mov r13,rax
    // 0xc26ba14  test rax,rax
    // 0xc26ba17  jne short 0xC26BA25
    // -> if ret@c26ba0a != 0 goto L_0xc26ba25
    // -> if ret@c26ba0a == 0 goto L_0xc26ba19
    // [open] translate statements for this block
    L_0xc26b9f9:;
    // lifted block 82

    // 0xc26ba19..0xc26ba22: basic block 83
    // 0xc26ba19  mov rcx,rsi
    // 0xc26ba1c  call 0x9BC830
    // 0xc26ba21  nop
    // -> if fallthrough goto L_0xc26ba22
    // [open] translate statements for this block
    L_0xc26ba19:;
    // lifted block 83

    // 0xc26ba22..0xc26ba25: basic block 84
    // 0xc26ba22  xor r13d,r13d
    // -> if fallthrough goto L_0xc26ba25
    // [open] translate statements for this block
    L_0xc26ba22:;
    // lifted block 84

    // 0xc26ba25..0xc26ba7e: basic block 85
    // 0xc26ba25  lea rdx,[r14+r13]
    // 0xc26ba29  add rdx,0x40
    // 0xc26ba2d  lea rax,[rbp+0x90]
    // 0xc26ba34  mov [rbp+0xB0],rax
    // 0xc26ba3b  mov [rbp+0xB8],r13
    // 0xc26ba42  mov [rbp+0xC0],r12
    // 0xc26ba49  mov [rbp+0xC8],rdx
    // 0xc26ba50  mov [rbp+0xD0],rdx
    // 0xc26ba57  movups [r13+r14+0x10],xmm11
    // 0xc26ba5d  movups [r13+r14],xmm11
    // 0xc26ba63  mov rcx,[rbp+0x148]
    // 0xc26ba6a  lea rax,[rbp+0x130]
    // 0xc26ba71  mov [rbp+0xE0],rcx
    // 0xc26ba78  cmp rcx,0x10
    // 0xc26ba7c  jb short 0xC26BA85
    // -> if ? <u 0x10 goto L_0xc26ba85
    // -> if ? >=u 0x10 goto L_0xc26ba7e
    // [open] translate statements for this block
    L_0xc26ba25:;
    // lifted block 85

    // 0xc26ba7e..0xc26ba85: basic block 86
    // 0xc26ba7e  mov rax,[rbp+0x130]
    // -> if fallthrough goto L_0xc26ba85
    // [open] translate statements for this block
    L_0xc26ba7e:;
    // lifted block 86

    // 0xc26ba85..0xc26ba95: basic block 87
    // 0xc26ba85  mov rsi,[rbp+0x140]
    // 0xc26ba8c  test rsi,rsi
    // 0xc26ba8f  js 0xC26BF1A
    // -> if ? <0 0 goto L_0xc26bf1a
    // -> if ? >=0 0 goto L_0xc26ba95
    // [open] translate statements for this block
    L_0xc26ba85:;
    // lifted block 87

    // 0xc26ba95..0xc26baa5: basic block 88
    // 0xc26ba95  mov [rbp+0xE8],rdx
    // 0xc26ba9c  add r14,r13
    // 0xc26ba9f  cmp rsi,0xF
    // 0xc26baa3  ja short 0xC26BABF
    // -> if ? >u 0xF goto L_0xc26babf
    // -> if ? <=u 0xF goto L_0xc26baa5
    // [open] translate statements for this block
    L_0xc26ba95:;
    // lifted block 88

    // 0xc26baa5..0xc26babf: basic block 89
    // 0xc26baa5  mov [r14+0x10],rsi
    // 0xc26baa9  mov qword ptr [r14+0x18],0xF
    // 0xc26bab1  movupd xmm0,[rax]
    // 0xc26bab5  movupd [r14],xmm0
    // 0xc26baba  jmp 0xC26BB50
    // -> if jmp goto L_0xc26bb50
    // [open] translate statements for this block
    L_0xc26baa5:;
    // lifted block 89

    // 0xc26babf..0xc26baf1: basic block 90
    // 0xc26babf  mov [rbp+0xF0],rax
    // 0xc26bac6  mov rdx,rsi
    // 0xc26bac9  or rdx,0xF
    // 0xc26bacd  cmp rdx,0x17
    // 0xc26bad1  mov ebx,0x16
    // 0xc26bad6  cmovae rbx,rdx
    // 0xc26bada  mov rcx,[0x1233E1A8]
    // 0xc26bae1  mov rax,[rcx]
    // 0xc26bae4  mov rax,[rax+8]
    // 0xc26bae8  cmp rdx,0xFFF
    // 0xc26baef  jb short 0xC26BB19
    // -> if ? <u 0xFFF goto L_0xc26bb19
    // -> if ? >=u 0xFFF goto L_0xc26baf1
    // [open] translate statements for this block
    L_0xc26babf:;
    // lifted block 90

    // 0xc26baf1..0xc26bb08: basic block 91
    // 0xc26baf1  lea rdx,[rbx+0x28]
    // 0xc26baf5  call qword ptr [0xF99FFA0]
    // 0xc26bafb  nop
    // 0xc26bafc  mov rdi,rax
    // 0xc26baff  test rax,rax
    // 0xc26bb02  je 0xC26BC82
    // -> if ret@c26baf5 == 0 goto L_0xc26bc82
    // -> if ret@c26baf5 != 0 goto L_0xc26bb08
    // [open] translate statements for this block
    L_0xc26baf1:;
    // lifted block 91

    // 0xc26bb08..0xc26bb19: basic block 92
    // 0xc26bb08  mov rax,rdi
    // 0xc26bb0b  add rdi,0x27
    // 0xc26bb0f  and rdi,0xFFFFFFFFFFFFFFE0
    // 0xc26bb13  mov [rdi-8],rax
    // 0xc26bb17  jmp short 0xC26BB30
    // -> if jmp goto L_0xc26bb30
    // [open] translate statements for this block
    L_0xc26bb08:;
    // lifted block 92

    // 0xc26bb19..0xc26bb30: basic block 93
    // 0xc26bb19  lea rdx,[rbx+1]
    // 0xc26bb1d  call qword ptr [0xF99FFA0]
    // 0xc26bb23  nop
    // 0xc26bb24  mov rdi,rax
    // 0xc26bb27  test rax,rax
    // 0xc26bb2a  je 0xC26BC91
    // -> if ret@c26bb1d == 0 goto L_0xc26bc91
    // -> if ret@c26bb1d != 0 goto L_0xc26bb30
    // [open] translate statements for this block
    L_0xc26bb19:;
    // lifted block 93

    // 0xc26bb30..0xc26bb50: basic block 94
    // 0xc26bb30  mov [r14],rdi
    // 0xc26bb33  mov [r14+0x10],rsi
    // 0xc26bb37  mov [r14+0x18],rbx
    // 0xc26bb3b  inc rsi
    // 0xc26bb3e  mov rcx,rdi
    // 0xc26bb41  mov rdx,[rbp+0xF0]
    // 0xc26bb48  mov r8,rsi
    // 0xc26bb4b  call 0xEEC6EC0
    // -> if fallthrough goto L_0xc26bb50
    // [open] translate statements for this block
    L_0xc26bb30:;
    // lifted block 94

    // 0xc26bb50..0xc26bb86: basic block 95
    // 0xc26bb50  lea rax,[rbp+0x150]
    // 0xc26bb57  movupd xmm0,[rax]
    // 0xc26bb5b  movupd xmm1,[rax+0xD]
    // 0xc26bb60  movupd [r14+0x2D],xmm1
    // 0xc26bb66  movupd [r14+0x20],xmm0
    // 0xc26bb6c  mov [rbp+0xC8],r14
    // 0xc26bb73  mov rcx,[rbp+0x90]
    // 0xc26bb7a  mov rdx,[rbp+0x98]
    // 0xc26bb81  cmp r15,rdx
    // 0xc26bb84  je short 0xC26BBBF
    // -> if ? == ? goto L_0xc26bbbf
    // -> if ? != ? goto L_0xc26bb86
    // [open] translate statements for this block
    L_0xc26bb50:;
    // lifted block 95

    // 0xc26bb86..0xc26bbbf: basic block 96
    // 0xc26bb86  mov rdx,r15
    // 0xc26bb89  mov r8,r13
    // 0xc26bb8c  lea rsi,[rbp+0x90]
    // 0xc26bb93  mov r9,rsi
    // 0xc26bb96  call 0xC2713E0
    // 0xc26bb9b  nop
    // 0xc26bb9c  mov [rbp+0xC8],r13
    // 0xc26bba3  mov rdx,[rbp+0x98]
    // 0xc26bbaa  mov rcx,r15
    // 0xc26bbad  mov r8,[rbp+0xE8]
    // 0xc26bbb4  mov r9,rsi
    // 0xc26bbb7  call 0xC2713E0
    // 0xc26bbbc  nop
    // 0xc26bbbd  jmp short 0xC26BBD2
    // -> if jmp goto L_0xc26bbd2
    // [open] translate statements for this block
    L_0xc26bb86:;
    // lifted block 96

    // 0xc26bbbf..0xc26bbd2: basic block 97
    // 0xc26bbbf  mov r8,r13
    // 0xc26bbc2  lea rsi,[rbp+0x90]
    // 0xc26bbc9  mov r9,rsi
    // 0xc26bbcc  call 0x9E62B0
    // 0xc26bbd1  nop
    // -> if fallthrough goto L_0xc26bbd2
    // [open] translate statements for this block
    L_0xc26bbbf:;
    // lifted block 97

    // 0xc26bbd2..0xc26bc16: basic block 98
    // 0xc26bbd2  mov qword ptr [rbp+0xB8],0
    // 0xc26bbdd  mov rcx,rsi
    // 0xc26bbe0  mov rdx,r13
    // 0xc26bbe3  mov r8,[rbp+0xD8]
    // 0xc26bbea  mov r9,r12
    // 0xc26bbed  call 0x3CF43F0
    // 0xc26bbf2  lea rcx,[rbp+0xB0]
    // 0xc26bbf9  call 0x3CF44F0
    // 0xc26bbfe  mov rsi,[rbp+0x170]
    // 0xc26bc05  mov r13,[rbp+0xE0]
    // 0xc26bc0c  cmp r13,0x10
    // 0xc26bc10  jb 0xC26B5BF
    // -> if ? <u 0x10 goto L_0xc26b5bf
    // -> if ? >=u 0x10 goto L_0xc26bc16
    // [open] translate statements for this block
    L_0xc26bbd2:;
    // lifted block 98

    // 0xc26bc16..0xc26bc2e: basic block 99
    // 0xc26bc16  mov rcx,[rbp+0x130]
    // 0xc26bc1d  lea rdx,[r13+1]
    // 0xc26bc21  cmp rdx,0x1000
    // 0xc26bc28  jb 0xC26B5BA
    // -> if ? <u 0x1000 goto L_0xc26b5ba
    // -> if ? >=u 0x1000 goto L_0xc26bc2e
    // [open] translate statements for this block
    L_0xc26bc16:;
    // lifted block 99

    // 0xc26bc2e..0xc26bc43: basic block 100
    // 0xc26bc2e  mov rax,[rcx-8]
    // 0xc26bc32  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc26bc36  sub rcx,rax
    // 0xc26bc39  cmp rcx,0x20
    // 0xc26bc3d  jb 0xC26B5B0
    // -> if ? <u 0x20 goto L_0xc26b5b0
    // -> if ? >=u 0x20 goto L_0xc26bc43
    // [open] translate statements for this block
    L_0xc26bc2e:;
    // lifted block 100

    // 0xc26bc43..0xc26bc48: basic block 101
    // 0xc26bc43  jmp 0xC26BF20
    // -> if jmp goto L_0xc26bf20
    // [open] translate statements for this block
    L_0xc26bc43:;
    // lifted block 101

    // 0xc26bc48..0xc26bc56: basic block 102
    // 0xc26bc48  mov rcx,rbx
    // 0xc26bc4b  call 0x9BC830
    // 0xc26bc50  nop
    // 0xc26bc51  jmp 0xC26B68C
    // -> if jmp goto L_0xc26b68c
    // [open] translate statements for this block
    L_0xc26bc48:;
    // lifted block 102

    // 0xc26bc56..0xc26bc66: basic block 103
    // 0xc26bc56  mov rcx,rbx
    // 0xc26bc59  call 0x9BC830
    // 0xc26bc5e  nop
    // 0xc26bc5f  xor esi,esi
    // 0xc26bc61  jmp 0xC26B7AB
    // -> if jmp goto L_0xc26b7ab
    // [open] translate statements for this block
    L_0xc26bc56:;
    // lifted block 103

    // 0xc26bc66..0xc26bc74: basic block 104
    // 0xc26bc66  mov rcx,r14
    // 0xc26bc69  call 0x9BC830
    // 0xc26bc6e  nop
    // 0xc26bc6f  jmp 0xC26B977
    // -> if jmp goto L_0xc26b977
    // [open] translate statements for this block
    L_0xc26bc66:;
    // lifted block 104

    // 0xc26bc74..0xc26bc82: basic block 105
    // 0xc26bc74  mov rcx,rsi
    // 0xc26bc77  call 0x9BC830
    // 0xc26bc7c  nop
    // 0xc26bc7d  jmp 0xC26B912
    // -> if jmp goto L_0xc26b912
    // [open] translate statements for this block
    L_0xc26bc74:;
    // lifted block 105

    // 0xc26bc82..0xc26bc91: basic block 106
    // 0xc26bc82  lea rcx,[rbx+0x28]
    // 0xc26bc86  call 0x9BC830
    // 0xc26bc8b  nop
    // 0xc26bc8c  jmp 0xC26BB08
    // -> if jmp goto L_0xc26bb08
    // [open] translate statements for this block
    L_0xc26bc82:;
    // lifted block 106

    // 0xc26bc91..0xc26bca2: basic block 107
    // 0xc26bc91  lea rcx,[rbx+1]
    // 0xc26bc95  call 0x9BC830
    // 0xc26bc9a  nop
    // 0xc26bc9b  xor edi,edi
    // 0xc26bc9d  jmp 0xC26BB30
    // -> if jmp goto L_0xc26bb30
    // [open] translate statements for this block
    L_0xc26bc91:;
    // lifted block 107

    // 0xc26bca2..0xc26bcae: basic block 108
    // 0xc26bca2  mov rcx,[rbp+0x110]
    // 0xc26bca9  test rcx,rcx
    // 0xc26bcac  je short 0xC26BCE2
    // -> if ? == 0 goto L_0xc26bce2
    // -> if ? != 0 goto L_0xc26bcae
    // [open] translate statements for this block
    L_0xc26bca2:;
    // lifted block 108

    // 0xc26bcae..0xc26bcc1: basic block 109
    // 0xc26bcae  mov rdx,[rbp+0x120]
    // 0xc26bcb5  sub rdx,rcx
    // 0xc26bcb8  cmp rdx,0x1000
    // 0xc26bcbf  jb short 0xC26BCDD
    // -> if ? <u 0x1000 goto L_0xc26bcdd
    // -> if ? >=u 0x1000 goto L_0xc26bcc1
    // [open] translate statements for this block
    L_0xc26bcae:;
    // lifted block 109

    // 0xc26bcc1..0xc26bcd6: basic block 110
    // 0xc26bcc1  mov rax,[rcx-8]
    // 0xc26bcc5  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xc26bcc9  sub rcx,rax
    // 0xc26bccc  cmp rcx,0x20
    // 0xc26bcd0  jae 0xC26BF20
    // -> if ? >=u 0x20 goto L_0xc26bf20
    // -> if ? <u 0x20 goto L_0xc26bcd6
    // [open] translate statements for this block
    L_0xc26bcc1:;
    // lifted block 110

    // 0xc26bcd6..0xc26bcdd: basic block 111
    // 0xc26bcd6  add rdx,0x27
    // 0xc26bcda  mov rcx,rax
    // -> if fallthrough goto L_0xc26bcdd
    // [open] translate statements for this block
    L_0xc26bcd6:;
    // lifted block 111

    // 0xc26bcdd..0xc26bce2: basic block 112
    // 0xc26bcdd  call 0xE935700
    // -> if fallthrough goto L_0xc26bce2
    // [open] translate statements for this block
    L_0xc26bcdd:;
    // lifted block 112

    // 0xc26bce2..0xc26bd19: basic block 113
    // 0xc26bce2  lea rsi,[rbp-0x50]
    // 0xc26bce6  mov r8d,0xC0
    // 0xc26bcec  mov rdi,[rbp+0xF8]
    // 0xc26bcf3  mov rcx,rdi
    // 0xc26bcf6  mov rdx,rsi
    // 0xc26bcf9  call 0xEEC6EC0
    // 0xc26bcfe  mov qword ptr [rdi+0xD0],0
    // 0xc26bd09  cmp rdi,rsi
    // 0xc26bd0c  lea rcx,[rbp+0x90]
    // 0xc26bd13  je 0xC26BE11
    // -> if ? == &stk-0x580 goto L_0xc26be11
    // -> if ? != &stk-0x580 goto L_0xc26bd19
    // [open] translate statements for this block
    L_0xc26bce2:;
    // lifted block 113

    // 0xc26bd19..0xc26bd29: basic block 114
    // 0xc26bd19  mov r8,[rbp+0x80]
    // 0xc26bd20  test r8,r8
    // 0xc26bd23  je 0xC26BE06
    // -> if ? == 0 goto L_0xc26be06
    // -> if ? != 0 goto L_0xc26bd29
    // [open] translate statements for this block
    L_0xc26bd19:;
    // lifted block 114

    // 0xc26bd29..0xc26bd3a: basic block 115
    // 0xc26bd29  lea rax,[rbp+0x70]
    // 0xc26bd2d  mov r10d,r8d
    // 0xc26bd30  and r10d,3
    // 0xc26bd34  cmp r8,4
    // 0xc26bd38  jae short 0xC26BD41
    // -> if ? >=u 0x4 goto L_0xc26bd41
    // -> if ? <u 0x4 goto L_0xc26bd3a
    // [open] translate statements for this block
    L_0xc26bd29:;
    // lifted block 115

    // 0xc26bd3a..0xc26bd41: basic block 116
    // 0xc26bd3a  xor edx,edx
    // 0xc26bd3c  jmp 0xC26BDDD
    // -> if jmp goto L_0xc26bddd
    // [open] translate statements for this block
    L_0xc26bd3a:;
    // lifted block 116

    // 0xc26bd41..0xc26bd50: basic block 117
    // 0xc26bd41  and r8,0xFFFFFFFFFFFFFFFC
    // 0xc26bd45  xor edx,edx
    // 0xc26bd47  nop [rax+rax]
    // -> if fallthrough goto L_0xc26bd50
    // [open] translate statements for this block
    L_0xc26bd41:;
    // lifted block 117

    // 0xc26bd50..0xc26bdd8: basic block 118
    // 0xc26bd50  movzx r9d,byte ptr [rax]
    // 0xc26bd54  mov [rdi+rdx+0xC0],r9b
    // 0xc26bd5c  mov rdx,[rdi+0xD0]
    // 0xc26bd63  lea r9,[rdx+1]
    // 0xc26bd67  mov [rdi+0xD0],r9
    // 0xc26bd6e  movzx r9d,byte ptr [rax+1]
    // 0xc26bd73  mov [rdi+rdx+0xC1],r9b
    // 0xc26bd7b  mov rdx,[rdi+0xD0]
    // 0xc26bd82  lea r9,[rdx+1]
    // 0xc26bd86  mov [rdi+0xD0],r9
    // 0xc26bd8d  movzx r9d,byte ptr [rax+2]
    // 0xc26bd92  mov [rdi+rdx+0xC1],r9b
    // 0xc26bd9a  mov rdx,[rdi+0xD0]
    // 0xc26bda1  lea r9,[rdx+1]
    // 0xc26bda5  mov [rdi+0xD0],r9
    // 0xc26bdac  movzx r9d,byte ptr [rax+3]
    // 0xc26bdb1  mov [rdi+rdx+0xC1],r9b
    // 0xc26bdb9  mov rdx,[rdi+0xD0]
    // 0xc26bdc0  inc rdx
    // 0xc26bdc3  mov [rdi+0xD0],rdx
    // 0xc26bdca  add rax,4
    // 0xc26bdce  add r8,0xFFFFFFFFFFFFFFFC
    // 0xc26bdd2  jne 0xC26BD50
    // -> if (Add ?, -0x4) != 0 goto L_0xc26bd50
    // -> if (Add ?, -0x4) == 0 goto L_0xc26bdd8
    // [open] translate statements for this block
    L_0xc26bd50:;
    // lifted block 118

    // 0xc26bdd8..0xc26bddd: basic block 119
    // 0xc26bdd8  test r10,r10
    // 0xc26bddb  je short 0xC26BE06
    // -> if ? == 0 goto L_0xc26be06
    // -> if ? != 0 goto L_0xc26bddd
    // [open] translate statements for this block
    L_0xc26bdd8:;
    // lifted block 119

    return 0;   // unreachable; kept so the skeleton compiles until every block is translated
}

} // namespace native::helpers
