// LIFT 0x56912d0 size 0x4a4 1.26.62.01 sub_56912d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56912d0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

namespace native::helpers {

LIFT_FN(sub_56912d0, "sub_56912d0", 0x56912d0, sub_56912d0, nullptr);

// Verbatim call instructions from the disassembly of [0x56912d0, 0x5691774) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5691387  call 0xA78940
0x56913b1  call qword ptr [0xF99FFA0]
0x56913c8  call qword ptr [0xF99FFA0]
0x5691533  call 0xE93B480
0x56915ac  call 0xA78940
0x56915d9  call qword ptr [0xF99FFA0]
0x56915f3  call qword ptr [0xF99FFA0]
0x569161c  call 0xEEC6DE0
0x569167d  call 0x5689800
0x56916c6  call 0xA78940
0x56916ef  call qword ptr [0xF99FFA0]
0x5691705  call qword ptr [0xF99FFA0]
0x5691727  call 0xEEC6DE0
0x569176e  call 0x75B60
#endif

// Ranges: every instruction of [0x56912d0, 0x5691774) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56912d0(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uint64_t rax = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uint64_t rbx = 0, rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uint64_t stack_m28 = 0, stack_m20 = 0, stack_m18 = 0, stack_m10 = 0, stack_m08 = 0;
    std::uint64_t stack_p00 = 0, stack_p08 = 0, stack_p10 = 0, stack_p18 = 0, stack_p20 = 0;
    std::uint64_t alloc_out[3]{};
    double xmm6_d = 0.0;
    float xmm0_f = 0.0f, xmm1_f = 0.0f, xmm2_f = 0.0f;

    // 0x56912d0..0x5691316: basic block 0
    // 0x56912d0  push rbp
    // 0x56912d1  push r15
    // 0x56912d3  push r14
    // 0x56912d5  push r13
    // 0x56912d7  push r12
    // 0x56912d9  push rsi
    // 0x56912da  push rdi
    // 0x56912db  push rbx
    // 0x56912dc  sub rsp,0xC8
    // 0x56912e3  lea rbp,[rsp+0x80]
    // 0x56912eb  movapd [rbp+0x30],xmm6
    // 0x56912f0  mov qword ptr [rbp+0x28],0xFFFFFFFFFFFFFFFE
    // 0x56912f8  mov rbx,r9
    // 0x56912fb  mov r12,r8
    // 0x56912fe  mov r14,rdx
    // 0x5691301  mov r15,[r8+0x40]
    // 0x5691305  add r12,0x40
    // 0x5691309  cmp r15,r12
    // 0x569130c  mov [rbp+0x18],rcx
    // 0x5691310  je 0x56913EE
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56913ee
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5691316
    L_0x56912d0:;
    rbx = reinterpret_cast<std::uint64_t>(a3);
    r12 = reinterpret_cast<std::uint64_t>(a2);
    r14 = reinterpret_cast<std::uint64_t>(a1);
    r15 = *reinterpret_cast<std::uint64_t*>(r12 + 0x40);
    r12 += 0x40;
    stack_p18 = reinterpret_cast<std::uint64_t>(self);
    if (r15 == r12) goto L_0x56913ee;

    // 0x5691316..0x5691330: basic block 1
    // 0x5691316  xor esi,esi
    // 0x5691318  mov rax,0x8F5C28F5C28F5C29
    // 0x5691322  mov rcx,r15
    // 0x5691325  nop [rax+rax]
    // -> if fallthrough goto L_0x5691330
    L_0x5691316:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r15;

    // 0x5691330..0x569134b: basic block 2
    // 0x5691330  mov rdx,[rcx+0x18]
    // 0x5691334  sub rdx,[rcx+0x10]
    // 0x5691338  mov rcx,[rcx]
    // 0x569133b  sar rdx,3
    // 0x569133f  imul rdx,rax
    // 0x5691343  add rsi,rdx
    // 0x5691346  cmp rcx,r12
    // 0x5691349  jne short 0x5691330
    // -> if rcx != a2+0x40 goto L_0x5691330
    // -> if rcx == a2+0x40 goto L_0x569134b
    L_0x5691330:;
    rdx = *reinterpret_cast<std::uint64_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uint64_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uint64_t*>(rcx);
    rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx = static_cast<std::uint64_t>(static_cast<std::int64_t>(rdx) * static_cast<std::int64_t>(rax));
    rsi += rdx;
    if (rcx != r12) goto L_0x5691330;

    // 0x569134b..0x569135b: basic block 3
    // 0x569134b  mov rcx,[r14]
    // 0x569134e  test rsi,rsi
    // 0x5691351  mov [rbp+0x20],rcx
    // 0x5691355  je 0x56913F5
    // -> if rsi == 0 goto L_0x56913f5
    // -> if rsi != 0 goto L_0x569135b
    L_0x569134b:;
    rcx = *reinterpret_cast<std::uint64_t*>(r14);
    stack_p20 = rcx;
    if (rsi == 0) goto L_0x56913f5;

    // 0x569135b..0x569136e: basic block 4
    // 0x569135b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5691365  cmp rsi,rax
    // 0x5691368  jae 0x569176E
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x569176e
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x569136e
    L_0x569135b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569176e;

    // 0x569136e..0x56913a1: basic block 5
    // 0x569136e  lea rax,[rsi*8]
    // 0x5691376  lea r8,[rax+rax*2]
    // 0x569137a  mov rcx,[rcx]
    // 0x569137d  lea rdx,[rbp-0x58]
    // 0x5691381  mov r9d,1
    // 0x5691387  call 0xA78940
    // 0x569138c  nop
    // 0x569138d  mov rdi,[rbp-0x48]
    // 0x5691391  mov rax,[rbp-0x58]
    // 0x5691395  mov r15,[rbp-0x50]
    // 0x5691399  mov r13,[rax]
    // 0x569139c  test r15,r15
    // 0x569139f  je short 0x56913CE
    // -> if r15 == 0 goto L_0x56913ce
    // -> if r15 != 0 goto L_0x56913a1
    L_0x569136e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uint64_t*>(rcx);
    rdx = reinterpret_cast<std::uint64_t>(alloc_out);
    r9 = 1;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rdi = alloc_out[2];
    rax = alloc_out[0];
    r15 = alloc_out[1];
    r13 = *reinterpret_cast<std::uint64_t*>(rax);
    if (r15 == 0) goto L_0x56913ce;

    // 0x56913a1..0x56913a8: basic block 6
    // 0x56913a1  lock dec dword ptr [r15+8]
    // 0x56913a6  jne short 0x56913CE
    // -> if (Dec [r15+8]) != 0 goto L_0x56913ce
    // -> if (Dec [r15+8]) == 0 goto L_0x56913a8
    L_0x56913a1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x56913ce;

    // 0x56913a8..0x56913be: basic block 7
    // 0x56913a8  mov rax,[r15]
    // 0x56913ab  mov rax,[rax]
    // 0x56913ae  mov rcx,r15
    // 0x56913b1  call qword ptr [0xF99FFA0]
    // 0x56913b7  lock dec dword ptr [r15+0xC]
    // 0x56913bc  jne short 0x56913CE
    // -> if (Dec [r15+0xC]) != 0 goto L_0x56913ce
    // -> if (Dec [r15+0xC]) == 0 goto L_0x56913be
    L_0x56913a8:;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    rcx = r15;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x56913ce;

    // 0x56913be..0x56913ce: basic block 8
    // 0x56913be  mov rax,[r15]
    // 0x56913c1  mov rax,[rax+8]
    // 0x56913c5  mov rcx,r15
    // 0x56913c8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56913ce
    L_0x56913be:;
    rax = *reinterpret_cast<std::uint64_t*>(r15);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rcx = r15;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56913ce..0x56913e9: basic block 9
    // 0x56913ce  add r13,rdi
    // 0x56913d1  lea rax,[rsi+rsi*2]
    // 0x56913d5  lea rsi,[rax*8]
    // 0x56913dd  add rsi,r13
    // 0x56913e0  mov r15,[r12]
    // 0x56913e4  cmp r15,r12
    // 0x56913e7  jne short 0x5691403
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5691403
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56913e9
    L_0x56913ce:;
    r13 += rdi;
    rax = rsi + rsi * 2;
    rsi = rax * 8;
    rsi += r13;
    r15 = *reinterpret_cast<std::uint64_t*>(r12);
    if (r15 != r12) goto L_0x5691403;

    // 0x56913e9..0x56913ee: basic block 10
    // 0x56913e9  jmp 0x5691732
    // -> if jmp goto L_0x5691732
    L_0x56913e9:;
    goto L_0x5691732;

    // 0x56913ee..0x56913f5: basic block 11
    // 0x56913ee  mov rax,[r14]
    // 0x56913f1  mov [rbp+0x20],rax
    // -> if fallthrough goto L_0x56913f5
    L_0x56913ee:;
    rax = *reinterpret_cast<std::uint64_t*>(r14);
    stack_p20 = rax;

    // 0x56913f5..0x5691403: basic block 12
    // 0x56913f5  xor esi,esi
    // 0x56913f7  xor r13d,r13d
    // 0x56913fa  cmp r15,r12
    // 0x56913fd  je 0x5691732
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5691732
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5691403
    L_0x56913f5:;
    rsi = 0;
    r13 = 0;
    if (r15 == r12) goto L_0x5691732;

    // 0x5691403..0x569141c: basic block 13
    // 0x5691403  mov [rbp-0x10],r12
    // 0x5691407  mov [rbp-8],r14
    // 0x569140b  movsd xmm6,[0xF25B278]
    // 0x5691413  mov r12,r13
    // 0x5691416  mov [rbp-0x18],rbx
    // 0x569141a  jmp short 0x569142D
    // -> if jmp goto L_0x569142d
    L_0x5691403:;
    stack_m10 = r12;
    stack_m08 = r14;
    xmm6_d = native::gameData<double>(0xF25B278);
    r12 = r13;
    stack_m18 = rbx;
    goto L_0x569142d;

    // 0x569141c..0x5691420: basic block 14
    // 0x569141c  nop [rax]
    // -> if fallthrough goto L_0x5691420
    L_0x569141c:;

    // 0x5691420..0x569142d: basic block 15
    // 0x5691420  mov r15,[r15]
    // 0x5691423  cmp r15,[rbp-0x10]
    // 0x5691427  je 0x569164C
    // -> if r15 == stack_m10 goto L_0x569164c
    // -> if r15 != stack_m10 goto L_0x569142d
    L_0x5691420:;
    r15 = *reinterpret_cast<std::uint64_t*>(r15);
    if (r15 == stack_m10) goto L_0x569164c;

    // 0x569142d..0x569143a: basic block 16
    // 0x569142d  mov r14,[r15+0x10]
    // 0x5691431  mov r8,[r15+0x18]
    // 0x5691435  cmp r14,r8
    // 0x5691438  je short 0x5691420
    // -> if r14 == r8 goto L_0x5691420
    // -> if r14 != r8 goto L_0x569143a
    L_0x569142d:;
    r14 = *reinterpret_cast<std::uint64_t*>(r15 + 0x10);
    r8 = *reinterpret_cast<std::uint64_t*>(r15 + 0x18);
    if (r14 == r8) goto L_0x5691420;

    // 0x569143a..0x569144f: basic block 17
    // 0x569143a  lea rax,[r15+0x28]
    // 0x569143e  mov [rbp],rax
    // 0x5691442  mov [rbp+8],r8
    // 0x5691446  mov [rbp-0x20],r15
    // 0x569144a  jmp 0x56914E6
    // -> if jmp goto L_0x56914e6
    L_0x569143a:;
    rax = r15 + 0x28;
    stack_p00 = rax;
    stack_p08 = r8;
    stack_m20 = r15;
    goto L_0x56914e6;

    // 0x569144f..0x5691450: basic block 18
    // 0x569144f  nop
    // -> if fallthrough goto L_0x5691450
    L_0x569144f:;

    // 0x5691450..0x56914c0: basic block 19
    // 0x5691450  movzx eax,word ptr [r14+0x3E]
    // 0x5691455  mov rcx,[r15+0x688]
    // 0x569145c  lea rax,[rax+rax*2]
    // 0x5691460  mov rdx,[rbp+0xB0]
    // 0x5691467  mov rdx,[rdx]
    // 0x569146a  movss xmm0,[rcx+rax*4+8]
    // 0x5691470  subss xmm0,[rdx+0xA0]
    // 0x5691478  movss xmm1,[rcx+rax*4]
    // 0x569147d  movss xmm2,[rcx+rax*4+4]
    // 0x5691483  subss xmm2,[rdx+0x9C]
    // 0x569148b  subss xmm1,[rdx+0x98]
    // 0x5691493  mulss xmm0,xmm0
    // 0x5691497  mulss xmm2,xmm2
    // 0x569149b  mulss xmm1,xmm1
    // 0x569149f  addss xmm1,xmm2
    // 0x56914a3  addss xmm1,xmm0
    // 0x56914a7  xorps xmm0,xmm0
    // 0x56914aa  cvtss2sd xmm0,xmm1
    // 0x56914ae  mulsd xmm0,xmm6
    // 0x56914b2  cvttsd2si rdi,xmm0
    // 0x56914b7  cmp r12,rsi
    // 0x56914ba  je 0x5691548
    // -> if r12 == rsi goto L_0x5691548
    // -> if r12 != rsi goto L_0x56914c0
    L_0x5691450:;
    rax = *reinterpret_cast<std::uint16_t*>(r14 + 0x3E);
    rcx = *reinterpret_cast<std::uint64_t*>(r15 + 0x688);
    rax = rax + rax * 2;
    rdx = reinterpret_cast<std::uint64_t>(a4);
    rdx = *reinterpret_cast<std::uint64_t*>(rdx);
    xmm0_f = *reinterpret_cast<const float*>(rcx + rax * 4 + 8) - *reinterpret_cast<const float*>(rdx + 0xA0);
    xmm1_f = *reinterpret_cast<const float*>(rcx + rax * 4) - *reinterpret_cast<const float*>(rdx + 0x98);
    xmm2_f = *reinterpret_cast<const float*>(rcx + rax * 4 + 4) - *reinterpret_cast<const float*>(rdx + 0x9C);
    xmm0_f = xmm0_f * xmm0_f;
    xmm2_f = xmm2_f * xmm2_f;
    xmm1_f = xmm1_f * xmm1_f;
    xmm1_f = xmm1_f + xmm2_f + xmm0_f;
    rdi = static_cast<std::uint64_t>(static_cast<std::int64_t>(static_cast<double>(xmm1_f) * xmm6_d));
    if (r12 == rsi) goto L_0x5691548;

    // 0x56914c0..0x56914d6: basic block 20
    // 0x56914c0  mov [r12],rdi
    // 0x56914c4  mov [r12+8],r14
    // 0x56914c9  mov rax,[rbp]
    // 0x56914cd  mov [r12+0x10],rax
    // 0x56914d2  add r12,0x18
    // -> if fallthrough goto L_0x56914d6
    L_0x56914c0:;
    *reinterpret_cast<std::uint64_t*>(r12) = rdi;
    *reinterpret_cast<std::uint64_t*>(r12 + 8) = r14;
    rax = stack_p00;
    *reinterpret_cast<std::uint64_t*>(r12 + 0x10) = rax;
    r12 += 0x18;

    // 0x56914d6..0x56914e6: basic block 21
    // 0x56914d6  add r14,0xC8
    // 0x56914dd  cmp r14,r8
    // 0x56914e0  je 0x5691420
    // -> if r14 == r8 goto L_0x5691420
    // -> if r14 != r8 goto L_0x56914e6
    L_0x56914d6:;
    r14 += 0xC8;
    if (r14 == r8) goto L_0x5691420;

    // 0x56914e6..0x56914f5: basic block 22
    // 0x56914e6  mov rax,[r14]
    // 0x56914e9  mov ecx,eax
    // 0x56914eb  not ecx
    // 0x56914ed  test ecx,0x2807020
    // 0x56914f3  jne short 0x56914D6
    // -> if (~eax & 0x2807020) != 0 goto L_0x56914d6
    // -> if (~eax & 0x2807020) == 0 goto L_0x56914f5
    L_0x56914e6:;
    rax = *reinterpret_cast<std::uint64_t*>(r14);
    rcx = static_cast<std::uint32_t>(rax);
    if ((~static_cast<std::uint32_t>(rcx) & 0x2807020U) != 0) goto L_0x56914d6;

    // 0x56914f5..0x56914fe: basic block 23
    // 0x56914f5  mov rcx,[r14+8]
    // 0x56914f9  and ecx,0x40
    // 0x56914fc  je short 0x56914D6
    // -> if (ecx & 0x40) == 0 goto L_0x56914d6
    // -> if (ecx & 0x40) != 0 goto L_0x56914fe
    L_0x56914f5:;
    rcx = *reinterpret_cast<std::uint64_t*>(r14 + 8);
    if ((static_cast<std::uint32_t>(rcx) & 0x40U) == 0) goto L_0x56914d6;

    // 0x56914fe..0x5691506: basic block 24
    // 0x56914fe  test al,1
    // 0x5691500  je 0x5691450
    // -> if (al & 0x1) == 0 goto L_0x5691450
    // -> if (al & 0x1) != 0 goto L_0x5691506
    L_0x56914fe:;
    if ((static_cast<std::uint8_t>(rax) & 1U) == 0) goto L_0x5691450;

    // 0x5691506..0x5691519: basic block 25
    // 0x5691506  mov rdi,[rbx]
    // 0x5691509  mov rcx,[rdi]
    // 0x569150c  mov rdx,[rdi+8]
    // 0x5691510  cmp rcx,rdx
    // 0x5691513  je 0x5691450
    // -> if rcx == rdx goto L_0x5691450
    // -> if rcx != rdx goto L_0x5691519
    L_0x5691506:;
    rdi = *reinterpret_cast<std::uint64_t*>(rbx);
    rcx = *reinterpret_cast<std::uint64_t*>(rdi);
    rdx = *reinterpret_cast<std::uint64_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x5691450;

    // 0x5691519..0x5691529: basic block 26
    // 0x5691519  mov rax,[r15+0x8B0]
    // 0x5691520  test rax,rax
    // 0x5691523  je 0x5691450
    // -> if rax == 0 goto L_0x5691450
    // -> if rax != 0 goto L_0x5691529
    L_0x5691519:;
    rax = *reinterpret_cast<std::uint64_t*>(r15 + 0x8B0);
    if (rax == 0) goto L_0x5691450;

    // 0x5691529..0x5691546: basic block 27
    // 0x5691529  movzx r8d,word ptr [r14+0x10]
    // 0x569152e  movzx r8d,word ptr [rax+r8*2]
    // 0x5691533  call 0xE93B480
    // 0x5691538  mov r8,[rbp+8]
    // 0x569153c  cmp rax,[rdi+8]
    // 0x5691540  jne 0x5691450
    // -> if ret@5691533 != [rdi+8] goto L_0x5691450
    // -> if ret@5691533 == [rdi+8] goto L_0x5691546
    L_0x5691529:;
    r8 = *reinterpret_cast<std::uint16_t*>(r14 + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uint64_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    r8 = stack_p08;
    if (rax != *reinterpret_cast<std::uint64_t*>(rdi + 8)) goto L_0x5691450;

    // 0x5691546..0x5691548: basic block 28
    // 0x5691546  jmp short 0x56914D6
    // -> if jmp goto L_0x56914d6
    L_0x5691546:;
    goto L_0x56914d6;

    // 0x5691548..0x56915c6: basic block 29
    // 0x5691548  mov [rbp-0x28],r13
    // 0x569154c  sub r12,r13
    // 0x569154f  mov rax,r12
    // 0x5691552  sar rax,3
    // 0x5691556  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5691560  imul rax,rcx
    // 0x5691564  lea rbx,[rax+1]
    // 0x5691568  mov r13,rax
    // 0x569156b  shr r13,1
    // 0x569156e  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5691578  mov rcx,rdx
    // 0x569157b  sub rcx,r13
    // 0x569157e  add r13,rax
    // 0x5691581  cmp r13,rbx
    // 0x5691584  cmovbe r13,rbx
    // 0x5691588  cmp rax,rcx
    // 0x569158b  cmova r13,rdx
    // 0x569158f  lea rax,[r13*8]
    // 0x5691597  lea r8,[rax+rax*2]
    // 0x569159b  mov rax,[rbp+0x20]
    // 0x569159f  mov rcx,[rax]
    // 0x56915a2  mov r9d,1
    // 0x56915a8  lea rdx,[rbp-0x58]
    // 0x56915ac  call 0xA78940
    // 0x56915b1  nop
    // 0x56915b2  mov rcx,[rbp-0x48]
    // 0x56915b6  mov rax,[rbp-0x58]
    // 0x56915ba  mov rsi,[rbp-0x50]
    // 0x56915be  mov r15,[rax]
    // 0x56915c1  test rsi,rsi
    // 0x56915c4  je short 0x56915FD
    // -> if rsi == 0 goto L_0x56915fd
    // -> if rsi != 0 goto L_0x56915c6
    L_0x5691548:;
    stack_m28 = r13;
    r12 -= r13;
    rax = r12;
    rax = static_cast<std::uint64_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax = rax * rcx;
    rbx = rax + 1;
    r13 = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - r13;
    r13 += rax;
    if (r13 <= rbx) r13 = rbx;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = stack_p20;
    rcx = *reinterpret_cast<std::uint64_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uint64_t>(alloc_out);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = alloc_out[2];
    rax = alloc_out[0];
    rsi = alloc_out[1];
    r15 = *reinterpret_cast<std::uint64_t*>(rax);
    if (rsi == 0) goto L_0x56915fd;

    // 0x56915c6..0x56915cc: basic block 30
    // 0x56915c6  lock dec dword ptr [rsi+8]
    // 0x56915ca  jne short 0x56915FD
    // -> if (Dec [rsi+8]) != 0 goto L_0x56915fd
    // -> if (Dec [rsi+8]) == 0 goto L_0x56915cc
    L_0x56915c6:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x56915fd;

    // 0x56915cc..0x56915e9: basic block 31
    // 0x56915cc  mov rax,[rsi]
    // 0x56915cf  mov rax,[rax]
    // 0x56915d2  mov [rbp+0x10],rcx
    // 0x56915d6  mov rcx,rsi
    // 0x56915d9  call qword ptr [0xF99FFA0]
    // 0x56915df  mov rcx,[rbp+0x10]
    // 0x56915e3  lock dec dword ptr [rsi+0xC]
    // 0x56915e7  jne short 0x56915FD
    // -> if (Dec [rsi+0xC]) != 0 goto L_0x56915fd
    // -> if (Dec [rsi+0xC]) == 0 goto L_0x56915e9
    L_0x56915cc:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    stack_p10 = rcx;
    rcx = rsi;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    rcx = stack_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x56915fd;

    // 0x56915e9..0x56915fd: basic block 32
    // 0x56915e9  mov rax,[rsi]
    // 0x56915ec  mov rax,[rax+8]
    // 0x56915f0  mov rcx,rsi
    // 0x56915f3  call qword ptr [0xF99FFA0]
    // 0x56915f9  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56915fd
    L_0x56915e9:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    rcx = stack_p10;

    // 0x56915fd..0x569164c: basic block 33
    // 0x56915fd  add r15,rcx
    // 0x5691600  mov [r12+r15],rdi
    // 0x5691604  mov [r12+r15+8],r14
    // 0x5691609  mov rax,[rbp]
    // 0x569160d  mov [r12+r15+0x10],rax
    // 0x5691612  mov rcx,r15
    // 0x5691615  mov rdx,[rbp-0x28]
    // 0x5691619  mov r8,r12
    // 0x569161c  call 0xEEC6DE0
    // 0x5691621  lea rax,[rbx+rbx*2]
    // 0x5691625  lea r12,[r15+rax*8]
    // 0x5691629  lea rax,[r13*2]
    // 0x5691631  add rax,r13
    // 0x5691634  lea rsi,[r15+rax*8]
    // 0x5691638  mov r13,r15
    // 0x569163b  mov rbx,[rbp-0x18]
    // 0x569163f  mov r15,[rbp-0x20]
    // 0x5691643  mov r8,[rbp+8]
    // 0x5691647  jmp 0x56914D6
    // -> if jmp goto L_0x56914d6
    L_0x56915fd:;
    r15 += rcx;
    *reinterpret_cast<std::uint64_t*>(r12 + r15) = rdi;
    *reinterpret_cast<std::uint64_t*>(r12 + r15 + 8) = r14;
    rax = stack_p00;
    *reinterpret_cast<std::uint64_t*>(r12 + r15 + 0x10) = rax;
    rcx = r15;
    rdx = stack_m28;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = r13 * 2;
    rax += r13;
    rsi = r15 + rax * 8;
    r13 = r15;
    rbx = stack_m18;
    r15 = stack_m20;
    r8 = stack_p08;
    goto L_0x56914d6;

    // 0x569164c..0x5691659: basic block 34
    // 0x569164c  cmp r13,r12
    // 0x569164f  mov r14,[rbp-8]
    // 0x5691653  je 0x5691732
    // -> if r13 == r12 goto L_0x5691732
    // -> if r13 != r12 goto L_0x5691659
    L_0x569164c:;
    r14 = stack_m08;
    if (r13 == r12) goto L_0x5691732;

    // 0x5691659..0x56916b6: basic block 35
    // 0x5691659  mov rbx,r12
    // 0x569165c  sub rbx,r13
    // 0x569165f  mov rsi,rbx
    // 0x5691662  sar rsi,3
    // 0x5691666  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5691670  imul rsi,rax
    // 0x5691674  mov rcx,r13
    // 0x5691677  mov rdx,r12
    // 0x569167a  mov r8,rsi
    // 0x569167d  call 0x5689800
    // 0x5691682  mov r15,[rbp+0x18]
    // 0x5691686  mov [r15],r14
    // 0x5691689  mov rcx,[rbp+0x20]
    // 0x569168d  mov [r15+8],rcx
    // 0x5691691  xorpd xmm0,xmm0
    // 0x5691695  movupd [r15+0x10],xmm0
    // 0x569169b  mov qword ptr [r15+0x20],0
    // 0x56916a3  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56916ad  cmp rsi,rax
    // 0x56916b0  jae 0x569176E
    // -> if rsi >=u 0xAAAAAAAAAAAAAAB goto L_0x569176e
    // -> if rsi <u 0xAAAAAAAAAAAAAAB goto L_0x56916b6
    L_0x5691659:;
    rbx = r12;
    rbx -= r13;
    rsi = rbx;
    rsi = static_cast<std::uint64_t>(static_cast<std::int64_t>(rsi) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi = rsi * rax;
    rcx = r13;
    rdx = r12;
    r8 = rsi;
    sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = stack_p18;
    *reinterpret_cast<std::uint64_t*>(r15) = r14;
    rcx = stack_p20;
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569176e;

    // 0x56916b6..0x56916e0: basic block 36
    // 0x56916b6  mov rcx,[rcx]
    // 0x56916b9  lea rdx,[rbp-0x58]
    // 0x56916bd  mov r9d,1
    // 0x56916c3  mov r8,rbx
    // 0x56916c6  call 0xA78940
    // 0x56916cb  nop
    // 0x56916cc  mov rdi,[rbp-0x48]
    // 0x56916d0  mov rax,[rbp-0x58]
    // 0x56916d4  mov rsi,[rbp-0x50]
    // 0x56916d8  mov r14,[rax]
    // 0x56916db  test rsi,rsi
    // 0x56916de  je short 0x569170B
    // -> if rsi == 0 goto L_0x569170b
    // -> if rsi != 0 goto L_0x56916e0
    L_0x56916b6:;
    rcx = *reinterpret_cast<std::uint64_t*>(rcx);
    rdx = reinterpret_cast<std::uint64_t>(alloc_out);
    r9 = 1;
    r8 = rbx;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rdi = alloc_out[2];
    rax = alloc_out[0];
    rsi = alloc_out[1];
    r14 = *reinterpret_cast<std::uint64_t*>(rax);
    if (rsi == 0) goto L_0x569170b;

    // 0x56916e0..0x56916e6: basic block 37
    // 0x56916e0  lock dec dword ptr [rsi+8]
    // 0x56916e4  jne short 0x569170B
    // -> if (Dec [rsi+8]) != 0 goto L_0x569170b
    // -> if (Dec [rsi+8]) == 0 goto L_0x56916e6
    L_0x56916e0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x569170b;

    // 0x56916e6..0x56916fb: basic block 38
    // 0x56916e6  mov rax,[rsi]
    // 0x56916e9  mov rax,[rax]
    // 0x56916ec  mov rcx,rsi
    // 0x56916ef  call qword ptr [0xF99FFA0]
    // 0x56916f5  lock dec dword ptr [rsi+0xC]
    // 0x56916f9  jne short 0x569170B
    // -> if (Dec [rsi+0xC]) != 0 goto L_0x569170b
    // -> if (Dec [rsi+0xC]) == 0 goto L_0x56916fb
    L_0x56916e6:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    rax = *reinterpret_cast<std::uint64_t*>(rax);
    rcx = rsi;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x569170b;

    // 0x56916fb..0x569170b: basic block 39
    // 0x56916fb  mov rax,[rsi]
    // 0x56916fe  mov rax,[rax+8]
    // 0x5691702  mov rcx,rsi
    // 0x5691705  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569170b
    L_0x56916fb:;
    rax = *reinterpret_cast<std::uint64_t*>(rsi);
    rax = *reinterpret_cast<std::uint64_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<void(*)(void*)>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569170b..0x5691732: basic block 40
    // 0x569170b  add r14,rdi
    // 0x569170e  mov [r15+0x10],r14
    // 0x5691712  mov [r15+0x18],r14
    // 0x5691716  lea rsi,[r14+rbx]
    // 0x569171a  mov [r15+0x20],rsi
    // 0x569171e  mov rcx,r14
    // 0x5691721  mov rdx,r13
    // 0x5691724  mov r8,rbx
    // 0x5691727  call 0xEEC6DE0
    // 0x569172c  mov [r15+0x18],rsi
    // 0x5691730  jmp short 0x5691753
    // -> if jmp goto L_0x5691753
    L_0x569170b:;
    r14 += rdi;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = r14;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = r14;
    rsi = r14 + rbx;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = rsi;
    rcx = r14;
    rdx = r13;
    r8 = rbx;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), r8);
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = rsi;
    goto L_0x5691753;

    // 0x5691732..0x5691753: basic block 41
    // 0x5691732  mov r15,[rbp+0x18]
    // 0x5691736  mov [r15],r14
    // 0x5691739  mov rax,[rbp+0x20]
    // 0x569173d  mov [r15+8],rax
    // 0x5691741  xorpd xmm0,xmm0
    // 0x5691745  movupd [r15+0x10],xmm0
    // 0x569174b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5691753
    L_0x5691732:;
    r15 = stack_p18;
    *reinterpret_cast<std::uint64_t*>(r15) = r14;
    rax = stack_p20;
    *reinterpret_cast<std::uint64_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uint64_t*>(r15 + 0x20) = 0;

    // 0x5691753..0x569176e: basic block 42
    // 0x5691753  mov rax,r15
    // 0x5691756  movaps xmm6,[rbp+0x30]
    // 0x569175a  add rsp,0xC8
    // 0x5691761  pop rbx
    // 0x5691762  pop rdi
    // 0x5691763  pop rsi
    // 0x5691764  pop r12
    // 0x5691766  pop r13
    // 0x5691768  pop r14
    // 0x569176a  pop r15
    // 0x569176c  pop rbp
    // 0x569176d  ret
    // -> (fall-through / ret / end)
    L_0x5691753:;
    rax = r15;
    return reinterpret_cast<void*>(rax);

    // 0x569176e..0x5691774: basic block 43
    // 0x569176e  call 0x75B60
    // 0x5691773  int3
    // -> (fall-through / ret / end)
    L_0x569176e:;
    sub_75b60();
}

} // namespace native::helpers
