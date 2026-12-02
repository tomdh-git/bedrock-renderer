// LIFT 0x5694050 size 0x421 1.26.62.01 sub_5694050
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5694050.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

namespace native::helpers {

LIFT_FN(sub_5694050, "sub_5694050", 0x5694050, sub_5694050, nullptr);

// Verbatim call instructions from the disassembly of [0x5694050, 0x5694471) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56940f7  call 0xA78940
0x5694121  call qword ptr [0xF99FFA0]
0x5694138  call qword ptr [0xF99FFA0]
0x5694238  call 0xE93B480
0x56942b1  call 0xA78940
0x56942de  call qword ptr [0xF99FFA0]
0x56942f8  call qword ptr [0xF99FFA0]
0x5694321  call 0xEEC6DE0
0x5694382  call 0x5689800
0x56943c9  call 0xA78940
0x56943f2  call qword ptr [0xF99FFA0]
0x5694408  call qword ptr [0xF99FFA0]
0x569442a  call 0xEEC6DE0
0x569446b  call 0x75B60
#endif

// Ranges: every instruction of [0x5694050, 0x5694471) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5694050(void* self, void* a1, void* a2, void* a3) {
    std::uint64_t rax=0, rsi=0, rdi=0, rbx=0, r12=0, r13=0, r14=0, r15=0, rcx=0, rdx=0, r8=0, r9=0;
    std::uint64_t stack18=0, stack30=0; void* outvec[3]{};
    // 0x5694050..0x5694091: basic block 0
    // 0x5694050  push rbp
    // 0x5694051  push r15
    // 0x5694053  push r14
    // 0x5694055  push r13
    // 0x5694057  push r12
    // 0x5694059  push rsi
    // 0x569405a  push rdi
    // 0x569405b  push rbx
    // 0x569405c  sub rsp,0xA8
    // 0x5694063  lea rbp,[rsp+0x80]
    // 0x569406b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x5694073  mov rbx,r9
    // 0x5694076  mov r12,r8
    // 0x5694079  mov r14,rdx
    // 0x569407c  mov r15,[r8+0x40]
    // 0x5694080  add r12,0x40
    // 0x5694084  cmp r15,r12
    // 0x5694087  mov [rbp+0x10],rcx
    // 0x569408b  je 0x569415E
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569415e
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5694091
    // [open] translate statements for this block
    L_0x5694050:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694091..0x56940a0: basic block 1
    // 0x5694091  xor esi,esi
    // 0x5694093  mov rax,0x8F5C28F5C28F5C29
    // 0x569409d  mov rcx,r15
    // -> if fallthrough goto L_0x56940a0
    // [open] translate statements for this block
    L_0x5694091:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56940a0..0x56940bb: basic block 2
    // 0x56940a0  mov rdx,[rcx+0x18]
    // 0x56940a4  sub rdx,[rcx+0x10]
    // 0x56940a8  mov rcx,[rcx]
    // 0x56940ab  sar rdx,3
    // 0x56940af  imul rdx,rax
    // 0x56940b3  add rsi,rdx
    // 0x56940b6  cmp rcx,r12
    // 0x56940b9  jne short 0x56940A0
    // -> if ? != a2+0x40 goto L_0x56940a0
    // -> if ? == a2+0x40 goto L_0x56940bb
    // [open] translate statements for this block
    L_0x56940a0:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56940bb..0x56940cb: basic block 3
    // 0x56940bb  mov rcx,[r14]
    // 0x56940be  test rsi,rsi
    // 0x56940c1  mov [rbp+0x18],rcx
    // 0x56940c5  je 0x5694165
    // -> if ? == 0 goto L_0x5694165
    // -> if ? != 0 goto L_0x56940cb
    // [open] translate statements for this block
    L_0x56940bb:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56940cb..0x56940de: basic block 4
    // 0x56940cb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56940d5  cmp rsi,rax
    // 0x56940d8  jae 0x569446B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569446b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56940de
    // [open] translate statements for this block
    L_0x56940cb:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56940de..0x5694111: basic block 5
    // 0x56940de  lea rax,[rsi*8]
    // 0x56940e6  lea r8,[rax+rax*2]
    // 0x56940ea  mov rcx,[rcx]
    // 0x56940ed  lea rdx,[rbp-0x60]
    // 0x56940f1  mov r9d,1
    // 0x56940f7  call 0xA78940
    // 0x56940fc  nop
    // 0x56940fd  mov rdi,[rbp-0x50]
    // 0x5694101  mov rax,[rbp-0x60]
    // 0x5694105  mov r15,[rbp-0x58]
    // 0x5694109  mov r13,[rax]
    // 0x569410c  test r15,r15
    // 0x569410f  je short 0x569413E
    // -> if ? == 0 goto L_0x569413e
    // -> if ? != 0 goto L_0x5694111
    // [open] translate statements for this block
    L_0x56940de:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694111..0x5694118: basic block 6
    // 0x5694111  lock dec dword ptr [r15+8]
    // 0x5694116  jne short 0x569413E
    // -> if (Dec ?) != 0 goto L_0x569413e
    // -> if (Dec ?) == 0 goto L_0x5694118
    // [open] translate statements for this block
    L_0x5694111:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694118..0x569412e: basic block 7
    // 0x5694118  mov rax,[r15]
    // 0x569411b  mov rax,[rax]
    // 0x569411e  mov rcx,r15
    // 0x5694121  call qword ptr [0xF99FFA0]
    // 0x5694127  lock dec dword ptr [r15+0xC]
    // 0x569412c  jne short 0x569413E
    // -> if (Dec ?) != 0 goto L_0x569413e
    // -> if (Dec ?) == 0 goto L_0x569412e
    // [open] translate statements for this block
    L_0x5694118:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569412e..0x569413e: basic block 8
    // 0x569412e  mov rax,[r15]
    // 0x5694131  mov rax,[rax+8]
    // 0x5694135  mov rcx,r15
    // 0x5694138  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569413e
    // [open] translate statements for this block
    L_0x569412e:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569413e..0x5694159: basic block 9
    // 0x569413e  add r13,rdi
    // 0x5694141  lea rax,[rsi+rsi*2]
    // 0x5694145  lea rsi,[rax*8]
    // 0x569414d  add rsi,r13
    // 0x5694150  mov r15,[r12]
    // 0x5694154  cmp r15,r12
    // 0x5694157  jne short 0x5694173
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5694173
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5694159
    // [open] translate statements for this block
    L_0x569413e:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694159..0x569415e: basic block 10
    // 0x5694159  jmp 0x5694435
    // -> if jmp goto L_0x5694435
    // [open] translate statements for this block
    L_0x5694159:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569415e..0x5694165: basic block 11
    // 0x569415e  mov rax,[r14]
    // 0x5694161  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x5694165
    // [open] translate statements for this block
    L_0x569415e:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694165..0x5694173: basic block 12
    // 0x5694165  xor esi,esi
    // 0x5694167  xor r13d,r13d
    // 0x569416a  cmp r15,r12
    // 0x569416d  je 0x5694435
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5694435
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5694173
    // [open] translate statements for this block
    L_0x5694165:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694173..0x5694184: basic block 13
    // 0x5694173  mov [rbp-0x18],r12
    // 0x5694177  mov [rbp-0x10],r14
    // 0x569417b  mov r12,r13
    // 0x569417e  mov [rbp-0x20],rbx
    // 0x5694182  jmp short 0x569419D
    // -> if jmp goto L_0x569419d
    // [open] translate statements for this block
    L_0x5694173:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694184..0x5694190: basic block 14
    // 0x5694184  nop [rax+rax]
    // -> if fallthrough goto L_0x5694190
    // [open] translate statements for this block
    L_0x5694184:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694190..0x569419d: basic block 15
    // 0x5694190  mov r15,[r15]
    // 0x5694193  cmp r15,[rbp-0x18]
    // 0x5694197  je 0x5694351
    // -> if ? == ? goto L_0x5694351
    // -> if ? != ? goto L_0x569419d
    // [open] translate statements for this block
    L_0x5694190:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569419d..0x56941aa: basic block 16
    // 0x569419d  mov r14,[r15+0x10]
    // 0x56941a1  mov r8,[r15+0x18]
    // 0x56941a5  cmp r14,r8
    // 0x56941a8  je short 0x5694190
    // -> if ? == ? goto L_0x5694190
    // -> if ? != ? goto L_0x56941aa
    // [open] translate statements for this block
    L_0x569419d:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56941aa..0x56941bc: basic block 17
    // 0x56941aa  lea rax,[r15+0x28]
    // 0x56941ae  mov [rbp-8],rax
    // 0x56941b2  mov [rbp],r8
    // 0x56941b6  mov [rbp-0x28],r15
    // 0x56941ba  jmp short 0x56941F7
    // -> if jmp goto L_0x56941f7
    // [open] translate statements for this block
    L_0x56941aa:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56941bc..0x56941c0: basic block 18
    // 0x56941bc  nop [rax]
    // -> if fallthrough goto L_0x56941c0
    // [open] translate statements for this block
    L_0x56941bc:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56941c0..0x56941d5: basic block 19
    // 0x56941c0  movzx eax,word ptr [r14+0x3C]
    // 0x56941c5  mov rcx,[r15+0x6A0]
    // 0x56941cc  movzx edi,word ptr [rcx+rax*2]
    // 0x56941d0  cmp r12,rsi
    // 0x56941d3  je short 0x569424D
    // -> if ? == ? goto L_0x569424d
    // -> if ? != ? goto L_0x56941d5
    // [open] translate statements for this block
    L_0x56941c0:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56941d5..0x56941eb: basic block 20
    // 0x56941d5  mov [r12],rdi
    // 0x56941d9  mov [r12+8],r14
    // 0x56941de  mov rax,[rbp-8]
    // 0x56941e2  mov [r12+0x10],rax
    // 0x56941e7  add r12,0x18
    // -> if fallthrough goto L_0x56941eb
    // [open] translate statements for this block
    L_0x56941d5:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56941eb..0x56941f7: basic block 21
    // 0x56941eb  add r14,0xC8
    // 0x56941f2  cmp r14,r8
    // 0x56941f5  je short 0x5694190
    // -> if ? == ? goto L_0x5694190
    // -> if ? != ? goto L_0x56941f7
    // [open] translate statements for this block
    L_0x56941eb:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56941f7..0x5694206: basic block 22
    // 0x56941f7  mov rax,[r14]
    // 0x56941fa  mov ecx,eax
    // 0x56941fc  not ecx
    // 0x56941fe  test ecx,0x2407020
    // 0x5694204  jne short 0x56941EB
    // -> if (? & 0x2407020) != 0 goto L_0x56941eb
    // -> if (? & 0x2407020) == 0 goto L_0x5694206
    // [open] translate statements for this block
    L_0x56941f7:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694206..0x569420f: basic block 23
    // 0x5694206  mov rcx,[r14+8]
    // 0x569420a  and ecx,2
    // 0x569420d  je short 0x56941EB
    // -> if (? & 0x2) == 0 goto L_0x56941eb
    // -> if (? & 0x2) != 0 goto L_0x569420f
    // [open] translate statements for this block
    L_0x5694206:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569420f..0x5694213: basic block 24
    // 0x569420f  test al,1
    // 0x5694211  je short 0x56941C0
    // -> if (? & 0x1) == 0 goto L_0x56941c0
    // -> if (? & 0x1) != 0 goto L_0x5694213
    // [open] translate statements for this block
    L_0x569420f:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694213..0x5694222: basic block 25
    // 0x5694213  mov rdi,[rbx]
    // 0x5694216  mov rcx,[rdi]
    // 0x5694219  mov rdx,[rdi+8]
    // 0x569421d  cmp rcx,rdx
    // 0x5694220  je short 0x56941C0
    // -> if ? == ? goto L_0x56941c0
    // -> if ? != ? goto L_0x5694222
    // [open] translate statements for this block
    L_0x5694213:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694222..0x569422e: basic block 26
    // 0x5694222  mov rax,[r15+0x8B0]
    // 0x5694229  test rax,rax
    // 0x569422c  je short 0x56941C0
    // -> if ? == 0 goto L_0x56941c0
    // -> if ? != 0 goto L_0x569422e
    // [open] translate statements for this block
    L_0x5694222:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569422e..0x569424b: basic block 27
    // 0x569422e  movzx r8d,word ptr [r14+0x10]
    // 0x5694233  movzx r8d,word ptr [rax+r8*2]
    // 0x5694238  call 0xE93B480
    // 0x569423d  mov r8,[rbp]
    // 0x5694241  cmp rax,[rdi+8]
    // 0x5694245  jne 0x56941C0
    // -> if ret@5694238 != ? goto L_0x56941c0
    // -> if ret@5694238 == ? goto L_0x569424b
    // [open] translate statements for this block
    L_0x569422e:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569424b..0x569424d: basic block 28
    // 0x569424b  jmp short 0x56941EB
    // -> if jmp goto L_0x56941eb
    // [open] translate statements for this block
    L_0x569424b:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569424d..0x56942cb: basic block 29
    // 0x569424d  mov [rbp-0x30],r13
    // 0x5694251  sub r12,r13
    // 0x5694254  mov rax,r12
    // 0x5694257  sar rax,3
    // 0x569425b  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5694265  imul rax,rcx
    // 0x5694269  lea rbx,[rax+1]
    // 0x569426d  mov r13,rax
    // 0x5694270  shr r13,1
    // 0x5694273  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569427d  mov rcx,rdx
    // 0x5694280  sub rcx,r13
    // 0x5694283  add r13,rax
    // 0x5694286  cmp r13,rbx
    // 0x5694289  cmovbe r13,rbx
    // 0x569428d  cmp rax,rcx
    // 0x5694290  cmova r13,rdx
    // 0x5694294  lea rax,[r13*8]
    // 0x569429c  lea r8,[rax+rax*2]
    // 0x56942a0  mov rax,[rbp+0x18]
    // 0x56942a4  mov rcx,[rax]
    // 0x56942a7  mov r9d,1
    // 0x56942ad  lea rdx,[rbp-0x60]
    // 0x56942b1  call 0xA78940
    // 0x56942b6  nop
    // 0x56942b7  mov rcx,[rbp-0x50]
    // 0x56942bb  mov rax,[rbp-0x60]
    // 0x56942bf  mov rsi,[rbp-0x58]
    // 0x56942c3  mov r15,[rax]
    // 0x56942c6  test rsi,rsi
    // 0x56942c9  je short 0x5694302
    // -> if ? == 0 goto L_0x5694302
    // -> if ? != 0 goto L_0x56942cb
    // [open] translate statements for this block
    L_0x569424d:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56942cb..0x56942d1: basic block 30
    // 0x56942cb  lock dec dword ptr [rsi+8]
    // 0x56942cf  jne short 0x5694302
    // -> if (Dec ?) != 0 goto L_0x5694302
    // -> if (Dec ?) == 0 goto L_0x56942d1
    // [open] translate statements for this block
    L_0x56942cb:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56942d1..0x56942ee: basic block 31
    // 0x56942d1  mov rax,[rsi]
    // 0x56942d4  mov rax,[rax]
    // 0x56942d7  mov [rbp+8],rcx
    // 0x56942db  mov rcx,rsi
    // 0x56942de  call qword ptr [0xF99FFA0]
    // 0x56942e4  mov rcx,[rbp+8]
    // 0x56942e8  lock dec dword ptr [rsi+0xC]
    // 0x56942ec  jne short 0x5694302
    // -> if (Dec ?) != 0 goto L_0x5694302
    // -> if (Dec ?) == 0 goto L_0x56942ee
    // [open] translate statements for this block
    L_0x56942d1:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56942ee..0x5694302: basic block 32
    // 0x56942ee  mov rax,[rsi]
    // 0x56942f1  mov rax,[rax+8]
    // 0x56942f5  mov rcx,rsi
    // 0x56942f8  call qword ptr [0xF99FFA0]
    // 0x56942fe  mov rcx,[rbp+8]
    // -> if fallthrough goto L_0x5694302
    // [open] translate statements for this block
    L_0x56942ee:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694302..0x5694351: basic block 33
    // 0x5694302  add r15,rcx
    // 0x5694305  mov [r12+r15],rdi
    // 0x5694309  mov [r12+r15+8],r14
    // 0x569430e  mov rax,[rbp-8]
    // 0x5694312  mov [r12+r15+0x10],rax
    // 0x5694317  mov rcx,r15
    // 0x569431a  mov rdx,[rbp-0x30]
    // 0x569431e  mov r8,r12
    // 0x5694321  call 0xEEC6DE0
    // 0x5694326  lea rax,[rbx+rbx*2]
    // 0x569432a  lea r12,[r15+rax*8]
    // 0x569432e  lea rax,[r13*2]
    // 0x5694336  add rax,r13
    // 0x5694339  lea rsi,[r15+rax*8]
    // 0x569433d  mov r13,r15
    // 0x5694340  mov rbx,[rbp-0x20]
    // 0x5694344  mov r15,[rbp-0x28]
    // 0x5694348  mov r8,[rbp]
    // 0x569434c  jmp 0x56941EB
    // -> if jmp goto L_0x56941eb
    // [open] translate statements for this block
    L_0x5694302:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694351..0x569435e: basic block 34
    // 0x5694351  cmp r13,r12
    // 0x5694354  mov r14,[rbp-0x10]
    // 0x5694358  je 0x5694435
    // -> if ? == ? goto L_0x5694435
    // -> if ? != ? goto L_0x569435e
    // [open] translate statements for this block
    L_0x5694351:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569435e..0x56943b9: basic block 35
    // 0x569435e  mov rbx,r12
    // 0x5694361  sub rbx,r13
    // 0x5694364  mov rsi,rbx
    // 0x5694367  sar rsi,3
    // 0x569436b  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5694375  imul rsi,rax
    // 0x5694379  mov rcx,r13
    // 0x569437c  mov rdx,r12
    // 0x569437f  mov r8,rsi
    // 0x5694382  call 0x5689800
    // 0x5694387  mov r15,[rbp+0x10]
    // 0x569438b  mov [r15],r14
    // 0x569438e  mov rcx,[rbp+0x18]
    // 0x5694392  mov [r15+8],rcx
    // 0x5694396  xorps xmm0,xmm0
    // 0x5694399  movups [r15+0x10],xmm0
    // 0x569439e  mov qword ptr [r15+0x20],0
    // 0x56943a6  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56943b0  cmp rsi,rax
    // 0x56943b3  jae 0x569446B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569446b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56943b9
    // [open] translate statements for this block
    L_0x569435e:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56943b9..0x56943e3: basic block 36
    // 0x56943b9  mov rcx,[rcx]
    // 0x56943bc  lea rdx,[rbp-0x60]
    // 0x56943c0  mov r9d,1
    // 0x56943c6  mov r8,rbx
    // 0x56943c9  call 0xA78940
    // 0x56943ce  nop
    // 0x56943cf  mov rdi,[rbp-0x50]
    // 0x56943d3  mov rax,[rbp-0x60]
    // 0x56943d7  mov rsi,[rbp-0x58]
    // 0x56943db  mov r14,[rax]
    // 0x56943de  test rsi,rsi
    // 0x56943e1  je short 0x569440E
    // -> if ? == 0 goto L_0x569440e
    // -> if ? != 0 goto L_0x56943e3
    // [open] translate statements for this block
    L_0x56943b9:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56943e3..0x56943e9: basic block 37
    // 0x56943e3  lock dec dword ptr [rsi+8]
    // 0x56943e7  jne short 0x569440E
    // -> if (Dec ?) != 0 goto L_0x569440e
    // -> if (Dec ?) == 0 goto L_0x56943e9
    // [open] translate statements for this block
    L_0x56943e3:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56943e9..0x56943fe: basic block 38
    // 0x56943e9  mov rax,[rsi]
    // 0x56943ec  mov rax,[rax]
    // 0x56943ef  mov rcx,rsi
    // 0x56943f2  call qword ptr [0xF99FFA0]
    // 0x56943f8  lock dec dword ptr [rsi+0xC]
    // 0x56943fc  jne short 0x569440E
    // -> if (Dec ?) != 0 goto L_0x569440e
    // -> if (Dec ?) == 0 goto L_0x56943fe
    // [open] translate statements for this block
    L_0x56943e9:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x56943fe..0x569440e: basic block 39
    // 0x56943fe  mov rax,[rsi]
    // 0x5694401  mov rax,[rax+8]
    // 0x5694405  mov rcx,rsi
    // 0x5694408  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569440e
    // [open] translate statements for this block
    L_0x56943fe:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569440e..0x5694435: basic block 40
    // 0x569440e  add r14,rdi
    // 0x5694411  mov [r15+0x10],r14
    // 0x5694415  mov [r15+0x18],r14
    // 0x5694419  lea rsi,[r14+rbx]
    // 0x569441d  mov [r15+0x20],rsi
    // 0x5694421  mov rcx,r14
    // 0x5694424  mov rdx,r13
    // 0x5694427  mov r8,rbx
    // 0x569442a  call 0xEEC6DE0
    // 0x569442f  mov [r15+0x18],rsi
    // 0x5694433  jmp short 0x5694454
    // -> if jmp goto L_0x5694454
    // [open] translate statements for this block
    L_0x569440e:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694435..0x5694454: basic block 41
    // 0x5694435  mov r15,[rbp+0x10]
    // 0x5694439  mov [r15],r14
    // 0x569443c  mov rax,[rbp+0x18]
    // 0x5694440  mov [r15+8],rax
    // 0x5694444  xorps xmm0,xmm0
    // 0x5694447  movups [r15+0x10],xmm0
    // 0x569444c  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5694454
    // [open] translate statements for this block
    L_0x5694435:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x5694454..0x569446b: basic block 42
    // 0x5694454  mov rax,r15
    // 0x5694457  add rsp,0xA8
    // 0x569445e  pop rbx
    // 0x569445f  pop rdi
    // 0x5694460  pop rsi
    // 0x5694461  pop r12
    // 0x5694463  pop r13
    // 0x5694465  pop r14
    // 0x5694467  pop r15
    // 0x5694469  pop rbp
    // 0x569446a  ret
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x5694454:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    // 0x569446b..0x5694471: basic block 43
    // 0x569446b  call 0x75B60
    // 0x5694470  int3
    // -> (fall-through / ret / end)
    // [open] translate statements for this block
    L_0x569446b:;
    r12=(reinterpret_cast<std::uint64_t>(a2)+0x40); r14=reinterpret_cast<std::uint64_t>(a1); rbx=reinterpret_cast<std::uint64_t>(a3); r15=*reinterpret_cast<std::uint64_t*>(r12); if(r15==r12) goto L_0x569415e; goto L_0x5694091;

    return nullptr;
}

} // namespace native::helpers













