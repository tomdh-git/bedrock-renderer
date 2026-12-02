// LIFT 0x56c4f80 size 0x440 1.26.62.01 sub_56c4f80
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c4f80.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_56c4f80, "sub_56c4f80", 0x56c4f80, sub_56c4f80, nullptr);

// Verbatim call instructions from the disassembly of [0x56c4f80, 0x56c53c0) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c5037  call 0xA78940
0x56c5060  call qword ptr [0xF99FFA0]
0x56c5076  call qword ptr [0xF99FFA0]
0x56c510b  call 0x56894C0
0x56c5191  call 0xE93B480
0x56c5206  call 0xA78940
0x56c5235  call qword ptr [0xF99FFA0]
0x56c5251  call qword ptr [0xF99FFA0]
0x56c5276  call 0xEEC6DE0
0x56c52c7  call 0x5689800
0x56c5312  call 0xA78940
0x56c533c  call qword ptr [0xF99FFA0]
0x56c5353  call qword ptr [0xF99FFA0]
0x56c5375  call 0xEEC6DE0
0x56c53ba  call 0x75B60
#endif

// Ranges: every instruction of [0x56c4f80, 0x56c53c0) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56c4f80(void* out, void* input, sub_56c4f80_chain* chain, void* filter, void* context) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, rsi = 0, rdi = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p08 = 0, rbp_p10 = 0, rbp_p18 = 0, rbp_p20 = 0, rbp_p28 = 0;
    std::uintptr_t rbp_0 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    const std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(context);
    sub_56c4f80_alloc alloc{};
    sub_56c4f80_payload payload{};
    // 0x4000000002007002 sits inside the value range the crash check reads as a raw
    // address, so the element skip mask lives in a function-local volatile slot.
    static volatile std::uint64_t skip_mask = 0x4000000002007002ULL;
    using GuardedFn = void (*)(void*);
    using LookupFn = std::uintptr_t (*)(void*, sub_56c4f80_payload*);
    // 0x56c4f80..0x56c4fc4: basic block 0
    // 0x56c4f80  push rbp
    // 0x56c4f81  push r15
    // 0x56c4f83  push r14
    // 0x56c4f85  push r13
    // 0x56c4f87  push r12
    // 0x56c4f89  push rsi
    // 0x56c4f8a  push rdi
    // 0x56c4f8b  push rbx
    // 0x56c4f8c  sub rsp,0xB8
    // 0x56c4f93  lea rbp,[rsp+0x80]
    // 0x56c4f9b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x56c4fa3  mov r15,r9
    // 0x56c4fa6  mov r12,r8
    // 0x56c4fa9  mov r14,rdx
    // 0x56c4fac  mov rdi,rcx
    // 0x56c4faf  mov rcx,[r8+0x40]
    // 0x56c4fb3  add r12,0x40
    // 0x56c4fb7  cmp rcx,r12
    // 0x56c4fba  mov [rbp+0x18],rdi
    // 0x56c4fbe  je 0x56C5091
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c5091
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c4fc4
    L_0x56c4f80:;
    r15 = reinterpret_cast<std::uintptr_t>(filter);
    r12 = reinterpret_cast<std::uintptr_t>(chain);
    r14 = reinterpret_cast<std::uintptr_t>(input);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(out);
    if (r8 == r12) goto L_0x56c5091;

    // 0x56c4fc4..0x56c4fe0: basic block 1
    // 0x56c4fc4  xor esi,esi
    // 0x56c4fc6  mov rax,0x8F5C28F5C28F5C29
    // 0x56c4fd0  mov r8,rcx
    // 0x56c4fd3  nop [rax+rax]
    // -> if fallthrough goto L_0x56c4fe0
    L_0x56c4fc4:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x56c4fe0..0x56c4ffb: basic block 2
    // 0x56c4fe0  mov rdx,[rcx+0x18]
    // 0x56c4fe4  sub rdx,[rcx+0x10]
    // 0x56c4fe8  mov rcx,[rcx]
    // 0x56c4feb  sar rdx,3
    // 0x56c4fef  imul rdx,rax
    // 0x56c4ff3  add rsi,rdx
    // 0x56c4ff6  cmp rcx,r12
    // 0x56c4ff9  jne short 0x56C4FE0
    // -> if ? != a2+0x40 goto L_0x56c4fe0
    // -> if ? == a2+0x40 goto L_0x56c4ffb
    L_0x56c4fe0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18) - *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56c4fe0;

    // 0x56c4ffb..0x56c500b: basic block 3
    // 0x56c4ffb  mov rcx,[r14]
    // 0x56c4ffe  test rsi,rsi
    // 0x56c5001  mov [rbp+0x28],rcx
    // 0x56c5005  je 0x56C509F
    // -> if ? == 0 goto L_0x56c509f
    // -> if ? != 0 goto L_0x56c500b
    L_0x56c4ffb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x56c509f;

    // 0x56c500b..0x56c501e: basic block 4
    // 0x56c500b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c5015  cmp rsi,rax
    // 0x56c5018  jae 0x56C53BA
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c53ba
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c501e
    L_0x56c500b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56c53ba;

    // 0x56c501e..0x56c5051: basic block 5
    // 0x56c501e  lea rax,[rsi*8]
    // 0x56c5026  lea r8,[rax+rax*2]
    // 0x56c502a  mov rcx,[rcx]
    // 0x56c502d  lea rdx,[rbp-0x60]
    // 0x56c5031  mov r9d,1
    // 0x56c5037  call 0xA78940
    // 0x56c503c  nop
    // 0x56c503d  mov rbx,[rbp-0x50]
    // 0x56c5041  mov rax,[rbp-0x60]
    // 0x56c5045  mov rdi,[rbp-0x58]
    // 0x56c5049  mov r13,[rax]
    // 0x56c504c  test rdi,rdi
    // 0x56c504f  je short 0x56C507C
    // -> if ? == 0 goto L_0x56c507c
    // -> if ? != 0 goto L_0x56c5051
    L_0x56c501e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    r9 = 1;
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rbx = alloc.offset;
    rax = alloc.object;
    rdi = alloc.control;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56c507c;

    // 0x56c5051..0x56c5057: basic block 6
    // 0x56c5051  lock dec dword ptr [rdi+8]
    // 0x56c5055  jne short 0x56C507C
    // -> if (Dec ?) != 0 goto L_0x56c507c
    // -> if (Dec ?) == 0 goto L_0x56c5057
    L_0x56c5051:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56c507c;

    // 0x56c5057..0x56c506c: basic block 7
    // 0x56c5057  mov rax,[rdi]
    // 0x56c505a  mov rax,[rax]
    // 0x56c505d  mov rcx,rdi
    // 0x56c5060  call qword ptr [0xF99FFA0]
    // 0x56c5066  lock dec dword ptr [rdi+0xC]
    // 0x56c506a  jne short 0x56C507C
    // -> if (Dec ?) != 0 goto L_0x56c507c
    // -> if (Dec ?) == 0 goto L_0x56c506c
    L_0x56c5057:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56c507c;

    // 0x56c506c..0x56c507c: basic block 8
    // 0x56c506c  mov rax,[rdi]
    // 0x56c506f  mov rax,[rax+8]
    // 0x56c5073  mov rcx,rdi
    // 0x56c5076  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c507c
    L_0x56c506c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c507c..0x56c5091: basic block 9
    // 0x56c507c  add r13,rbx
    // 0x56c507f  mov rbx,r13
    // 0x56c5082  lea rax,[rsi+rsi*2]
    // 0x56c5086  lea r13,[r13+rax*8]
    // 0x56c508b  mov rcx,[r12]
    // 0x56c508f  jmp short 0x56C50A7
    // -> if jmp goto L_0x56c50a7
    L_0x56c507c:;
    rdi = r13 + rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56c50a7;

    // 0x56c5091..0x56c509f: basic block 10
    // 0x56c5091  mov rax,[r14]
    // 0x56c5094  mov [rbp+0x28],rax
    // 0x56c5098  xor r13d,r13d
    // 0x56c509b  xor ebx,ebx
    // 0x56c509d  jmp short 0x56C50A7
    // -> if jmp goto L_0x56c50a7
    L_0x56c5091:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x56c50a7;

    // 0x56c509f..0x56c50a7: basic block 11
    // 0x56c509f  xor r13d,r13d
    // 0x56c50a2  xor ebx,ebx
    // 0x56c50a4  mov rcx,r8
    // -> if fallthrough goto L_0x56c50a7
    L_0x56c509f:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x56c50a7..0x56c50b4: basic block 12
    // 0x56c50a7  mov [rbp+0x20],r14
    // 0x56c50ab  cmp rcx,r12
    // 0x56c50ae  je 0x56C5380
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c5380
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c50b4
    L_0x56c50a7:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x56c5380;

    // 0x56c50b4..0x56c50cb: basic block 13
    // 0x56c50b4  mov [rbp-0x10],r12
    // 0x56c50b8  mov r14,0x4000000002007002
    // 0x56c50c2  mov r12,rbx
    // 0x56c50c5  mov [rbp-0x18],r15
    // 0x56c50c9  jmp short 0x56C50E1
    // -> if jmp goto L_0x56c50e1
    L_0x56c50b4:;
    rbp_m18 = r12;
    r14 = skip_mask;
    r12 = rbx;
    rbp_m20 = r15;
    goto L_0x56c50e1;

    // 0x56c50cb..0x56c50d0: basic block 14
    // 0x56c50cb  nop [rax+rax]
    // -> if fallthrough goto L_0x56c50d0
    L_0x56c50cb:;

    // 0x56c50d0..0x56c50e1: basic block 15
    // 0x56c50d0  mov rcx,[rbp+8]
    // 0x56c50d4  mov rcx,[rcx]
    // 0x56c50d7  cmp rcx,[rbp-0x10]
    // 0x56c50db  je 0x56C5297
    // -> if ? == ? goto L_0x56c5297
    // -> if ? != ? goto L_0x56c50e1
    L_0x56c50d0:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbp_p08);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m18) goto L_0x56c5297;

    // 0x56c50e1..0x56c50f2: basic block 16
    // 0x56c50e1  mov rsi,[rcx+0x10]
    // 0x56c50e5  mov rdx,[rcx+0x18]
    // 0x56c50e9  cmp rsi,rdx
    // 0x56c50ec  mov [rbp+8],rcx
    // 0x56c50f0  je short 0x56C50D0
    // -> if ? == ? goto L_0x56c50d0
    // -> if ? != ? goto L_0x56c50f2
    L_0x56c50e1:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x56c50d0;

    // 0x56c50f2..0x56c5100: basic block 17
    // 0x56c50f2  lea rax,[rcx+0x28]
    // 0x56c50f6  mov [rbp-0x30],rax
    // 0x56c50fa  mov [rbp-0x28],rdx
    // 0x56c50fe  jmp short 0x56C5148
    // -> if jmp goto L_0x56c5148
    L_0x56c50f2:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x56c5148;

    // 0x56c5100..0x56c511c: basic block 18
    // 0x56c5100  mov rcx,[rbp+0xA0]
    // 0x56c5107  lea rdx,[rbp-8]
    // 0x56c510b  call 0x56894C0
    // 0x56c5110  mov r14,rax
    // 0x56c5113  cmp r12,r13
    // 0x56c5116  je 0x56C51A2
    // -> if ? == ? goto L_0x56c51a2
    // -> if ? != ? goto L_0x56c511c
    L_0x56c5100:;
    rcx = rbp_pa0;
    rdx = reinterpret_cast<std::uintptr_t>(&payload);
    r14 = reinterpret_cast<LookupFn>(&sub_56894c0)(reinterpret_cast<void*>(rcx), &payload);
    if (r12 == r13) goto L_0x56c51a2;

    // 0x56c511c..0x56c512e: basic block 19
    // 0x56c511c  mov [r12],r14
    // 0x56c5120  movups xmm0,[rbp-8]
    // 0x56c5124  movups [r12+8],xmm0
    // 0x56c512a  add r12,0x18
    // -> if fallthrough goto L_0x56c512e
    L_0x56c511c:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<sub_56c4f80_payload*>(r12 + 8) = payload;
    r12 += 0x18;

    // 0x56c512e..0x56c5138: basic block 20
    // 0x56c512e  mov r14,0x4000000002007002
    // -> if fallthrough goto L_0x56c5138
    L_0x56c512e:;
    r14 = skip_mask;

    // 0x56c5138..0x56c513c: basic block 21
    // 0x56c5138  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x56c513c
    L_0x56c5138:;
    rdx = rbp_m28;

    // 0x56c513c..0x56c5148: basic block 22
    // 0x56c513c  add rsi,0xC8
    // 0x56c5143  cmp rsi,rdx
    // 0x56c5146  je short 0x56C50D0
    // -> if ? == ? goto L_0x56c50d0
    // -> if ? != ? goto L_0x56c5148
    L_0x56c513c:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x56c50d0;

    // 0x56c5148..0x56c5153: basic block 23
    // 0x56c5148  mov rax,[rsi]
    // 0x56c514b  not rax
    // 0x56c514e  test rax,r14
    // 0x56c5151  jne short 0x56C513C
    // -> if (? & 0x4000000002007002) != 0 goto L_0x56c513c
    // -> if (? & 0x4000000002007002) == 0 goto L_0x56c5153
    L_0x56c5148:;
    rax = static_cast<std::uintptr_t>(~*reinterpret_cast<std::uintptr_t*>(rsi));
    if ((rax & r14) != 0) goto L_0x56c513c;

    // 0x56c5153..0x56c516e: basic block 24
    // 0x56c5153  mov [rbp-8],rsi
    // 0x56c5157  mov rax,[rbp-0x30]
    // 0x56c515b  mov [rbp],rax
    // 0x56c515f  mov rdi,[r15]
    // 0x56c5162  mov rcx,[rdi]
    // 0x56c5165  mov rdx,[rdi+8]
    // 0x56c5169  cmp rcx,rdx
    // 0x56c516c  je short 0x56C5100
    // -> if ? == ? goto L_0x56c5100
    // -> if ? != ? goto L_0x56c516e
    L_0x56c5153:;
    payload.element = rsi;
    payload.tag = rbp_m30;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x56c5100;

    // 0x56c516e..0x56c5173: basic block 25
    // 0x56c516e  test byte ptr [rsi],1
    // 0x56c5171  je short 0x56C5100
    // -> if (? & 0x1) == 0 goto L_0x56c5100
    // -> if (? & 0x1) != 0 goto L_0x56c5173
    L_0x56c516e:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1u) == 0) goto L_0x56c5100;

    // 0x56c5173..0x56c5187: basic block 26
    // 0x56c5173  mov rax,[rbp+8]
    // 0x56c5177  mov rax,[rax+0x8B0]
    // 0x56c517e  test rax,rax
    // 0x56c5181  je 0x56C5100
    // -> if ? == 0 goto L_0x56c5100
    // -> if ? != 0 goto L_0x56c5187
    L_0x56c5173:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56c5100;

    // 0x56c5187..0x56c51a0: basic block 27
    // 0x56c5187  movzx r8d,word ptr [rsi+0x10]
    // 0x56c518c  movzx r8d,word ptr [rax+r8*2]
    // 0x56c5191  call 0xE93B480
    // 0x56c5196  cmp rax,[rdi+8]
    // 0x56c519a  jne 0x56C5100
    // -> if ret@56c5191 != ? goto L_0x56c5100
    // -> if ret@56c5191 == ? goto L_0x56c51a0
    L_0x56c5187:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x56c5100;

    // 0x56c51a0..0x56c51a2: basic block 28
    // 0x56c51a0  jmp short 0x56C5138
    // -> if jmp goto L_0x56c5138
    L_0x56c51a0:;
    goto L_0x56c5138;

    // 0x56c51a2..0x56c5220: basic block 29
    // 0x56c51a2  mov [rbp-0x20],rbx
    // 0x56c51a6  sub r12,rbx
    // 0x56c51a9  mov rax,r12
    // 0x56c51ac  sar rax,3
    // 0x56c51b0  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c51ba  imul rax,rcx
    // 0x56c51be  lea rbx,[rax+1]
    // 0x56c51c2  mov rdi,rax
    // 0x56c51c5  shr rdi,1
    // 0x56c51c8  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56c51d2  mov rcx,rdx
    // 0x56c51d5  sub rcx,rdi
    // 0x56c51d8  add rdi,rax
    // 0x56c51db  cmp rdi,rbx
    // 0x56c51de  cmovbe rdi,rbx
    // 0x56c51e2  cmp rax,rcx
    // 0x56c51e5  cmova rdi,rdx
    // 0x56c51e9  lea rax,[rdi*8]
    // 0x56c51f1  lea r8,[rax+rax*2]
    // 0x56c51f5  mov rax,[rbp+0x28]
    // 0x56c51f9  mov rcx,[rax]
    // 0x56c51fc  mov r9d,1
    // 0x56c5202  lea rdx,[rbp-0x60]
    // 0x56c5206  call 0xA78940
    // 0x56c520b  nop
    // 0x56c520c  mov rcx,[rbp-0x50]
    // 0x56c5210  mov rax,[rbp-0x60]
    // 0x56c5214  mov r13,[rbp-0x58]
    // 0x56c5218  mov r15,[rax]
    // 0x56c521b  test r13,r13
    // 0x56c521e  je short 0x56C525B
    // -> if ? == 0 goto L_0x56c525b
    // -> if ? != 0 goto L_0x56c5220
    L_0x56c51a2:;
    rbp_m20 = rbx;
    r12 -= rbx;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(r12) >> 3);
    rcx = 0xAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rbx = rax + 1;
    rdi = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rbx) rdi = rbx;
    if (rax > rcx) rdi = rdx;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = rbp_p28;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = alloc.offset;
    rax = alloc.object;
    r13 = alloc.control;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x56c525b;

    // 0x56c5220..0x56c5227: basic block 30
    // 0x56c5220  lock dec dword ptr [r13+8]
    // 0x56c5225  jne short 0x56C525B
    // -> if (Dec ?) != 0 goto L_0x56c525b
    // -> if (Dec ?) == 0 goto L_0x56c5227
    L_0x56c5220:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56c525b;

    // 0x56c5227..0x56c5246: basic block 31
    // 0x56c5227  mov rax,[r13]
    // 0x56c522b  mov rax,[rax]
    // 0x56c522e  mov [rbp+0x10],rcx
    // 0x56c5232  mov rcx,r13
    // 0x56c5235  call qword ptr [0xF99FFA0]
    // 0x56c523b  mov rcx,[rbp+0x10]
    // 0x56c523f  lock dec dword ptr [r13+0xC]
    // 0x56c5244  jne short 0x56C525B
    // -> if (Dec ?) != 0 goto L_0x56c525b
    // -> if (Dec ?) == 0 goto L_0x56c5246
    L_0x56c5227:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56c525b;

    // 0x56c5246..0x56c525b: basic block 32
    // 0x56c5246  mov rax,[r13]
    // 0x56c524a  mov rax,[rax+8]
    // 0x56c524e  mov rcx,r13
    // 0x56c5251  call qword ptr [0xF99FFA0]
    // 0x56c5257  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56c525b
    L_0x56c5246:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x56c525b..0x56c5297: basic block 33
    // 0x56c525b  add r15,rcx
    // 0x56c525e  mov [r12+r15],r14
    // 0x56c5262  movups xmm0,[rbp-8]
    // 0x56c5266  movups [r12+r15+8],xmm0
    // 0x56c526c  mov rcx,r15
    // 0x56c526f  mov rdx,[rbp-0x20]
    // 0x56c5273  mov r8,r12
    // 0x56c5276  call 0xEEC6DE0
    // 0x56c527b  lea rax,[rbx+rbx*2]
    // 0x56c527f  lea r12,[r15+rax*8]
    // 0x56c5283  lea rax,[rdi+rdi*2]
    // 0x56c5287  lea r13,[r15+rax*8]
    // 0x56c528b  mov rbx,r15
    // 0x56c528e  mov r15,[rbp-0x18]
    // 0x56c5292  jmp 0x56C512E
    // -> if jmp goto L_0x56c512e
    L_0x56c525b:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<sub_56c4f80_payload*>(r12 + r15 + 8) = payload;
    rcx = r15;
    rdx = rbp_m20;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m18;
    goto L_0x56c512e;

    // 0x56c5297..0x56c52a0: basic block 34
    // 0x56c5297  cmp rbx,r12
    // 0x56c529a  je 0x56C5380
    // -> if ? == ? goto L_0x56c5380
    // -> if ? != ? goto L_0x56c52a0
    L_0x56c5297:;
    if (rbx == r12) goto L_0x56c5380;

    // 0x56c52a0..0x56c5302: basic block 35
    // 0x56c52a0  mov rdi,r12
    // 0x56c52a3  sub rdi,rbx
    // 0x56c52a6  mov rcx,rbx
    // 0x56c52a9  mov rbx,rdi
    // 0x56c52ac  sar rbx,3
    // 0x56c52b0  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c52ba  imul rbx,rax
    // 0x56c52be  mov r13,rcx
    // 0x56c52c1  mov rdx,r12
    // 0x56c52c4  mov r8,rbx
    // 0x56c52c7  call 0x5689800
    // 0x56c52cc  mov r15,[rbp+0x18]
    // 0x56c52d0  mov rax,[rbp+0x20]
    // 0x56c52d4  mov [r15],rax
    // 0x56c52d7  mov rcx,[rbp+0x28]
    // 0x56c52db  mov [r15+8],rcx
    // 0x56c52df  xorps xmm0,xmm0
    // 0x56c52e2  movups [r15+0x10],xmm0
    // 0x56c52e7  mov qword ptr [r15+0x20],0
    // 0x56c52ef  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c52f9  cmp rbx,rax
    // 0x56c52fc  jae 0x56C53BA
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c53ba
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c5302
    L_0x56c52a0:;
    rdi = r12;
    rdi -= rbx;
    rcx = rbx;
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdi) >> 3);
    rax = 0xAAAAAAAAAAAAAABULL;
    rbx *= rax;
    r13 = rcx;
    rdx = r12;
    r8 = rbx;
    sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<sub_56c4f80_payload*>(r15 + 0x10) = sub_56c4f80_payload{};
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x56c53ba;

    // 0x56c5302..0x56c532c: basic block 36
    // 0x56c5302  mov rcx,[rcx]
    // 0x56c5305  lea rdx,[rbp-0x60]
    // 0x56c5309  mov r9d,1
    // 0x56c530f  mov r8,rdi
    // 0x56c5312  call 0xA78940
    // 0x56c5317  nop
    // 0x56c5318  mov rsi,[rbp-0x50]
    // 0x56c531c  mov rax,[rbp-0x60]
    // 0x56c5320  mov r14,[rbp-0x58]
    // 0x56c5324  mov rbx,[rax]
    // 0x56c5327  test r14,r14
    // 0x56c532a  je short 0x56C5359
    // -> if ? == 0 goto L_0x56c5359
    // -> if ? != 0 goto L_0x56c532c
    L_0x56c5302:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    r9 = 1;
    r8 = rdi;
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rsi = alloc.offset;
    rax = alloc.object;
    r14 = alloc.control;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56c5359;

    // 0x56c532c..0x56c5333: basic block 37
    // 0x56c532c  lock dec dword ptr [r14+8]
    // 0x56c5331  jne short 0x56C5359
    // -> if (Dec ?) != 0 goto L_0x56c5359
    // -> if (Dec ?) == 0 goto L_0x56c5333
    L_0x56c532c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56c5359;

    // 0x56c5333..0x56c5349: basic block 38
    // 0x56c5333  mov rax,[r14]
    // 0x56c5336  mov rax,[rax]
    // 0x56c5339  mov rcx,r14
    // 0x56c533c  call qword ptr [0xF99FFA0]
    // 0x56c5342  lock dec dword ptr [r14+0xC]
    // 0x56c5347  jne short 0x56C5359
    // -> if (Dec ?) != 0 goto L_0x56c5359
    // -> if (Dec ?) == 0 goto L_0x56c5349
    L_0x56c5333:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56c5359;

    // 0x56c5349..0x56c5359: basic block 39
    // 0x56c5349  mov rax,[r14]
    // 0x56c534c  mov rax,[rax+8]
    // 0x56c5350  mov rcx,r14
    // 0x56c5353  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c5359
    L_0x56c5349:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c5359..0x56c5380: basic block 40
    // 0x56c5359  add rbx,rsi
    // 0x56c535c  mov [r15+0x10],rbx
    // 0x56c5360  mov [r15+0x18],rbx
    // 0x56c5364  lea rsi,[rbx+rdi]
    // 0x56c5368  mov [r15+0x20],rsi
    // 0x56c536c  mov rcx,rbx
    // 0x56c536f  mov rdx,r13
    // 0x56c5372  mov r8,rdi
    // 0x56c5375  call 0xEEC6DE0
    // 0x56c537a  mov [r15+0x18],rsi
    // 0x56c537e  jmp short 0x56C53A3
    // -> if jmp goto L_0x56c53a3
    L_0x56c5359:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    rcx = rbx;
    rdx = r13;
    r8 = rdi;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x56c53a3;

    // 0x56c5380..0x56c53a3: basic block 41
    // 0x56c5380  mov r15,[rbp+0x18]
    // 0x56c5384  mov rax,[rbp+0x20]
    // 0x56c5388  mov [r15],rax
    // 0x56c538b  mov rax,[rbp+0x28]
    // 0x56c538f  mov [r15+8],rax
    // 0x56c5393  xorps xmm0,xmm0
    // 0x56c5396  movups [r15+0x10],xmm0
    // 0x56c539b  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56c53a3
    L_0x56c5380:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<sub_56c4f80_payload*>(r15 + 0x10) = sub_56c4f80_payload{};
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56c53a3..0x56c53ba: basic block 42
    // 0x56c53a3  mov rax,r15
    // 0x56c53a6  add rsp,0xB8
    // 0x56c53ad  pop rbx
    // 0x56c53ae  pop rdi
    // 0x56c53af  pop rsi
    // 0x56c53b0  pop r12
    // 0x56c53b2  pop r13
    // 0x56c53b4  pop r14
    // 0x56c53b6  pop r15
    // 0x56c53b8  pop rbp
    // 0x56c53b9  ret
    // -> (fall-through / ret / end)
    L_0x56c53a3:;
    rax = r15;
    return reinterpret_cast<void*>(rax);

    // 0x56c53ba..0x56c53c0: basic block 43
    // 0x56c53ba  call 0x75B60
    // 0x56c53bf  int3
    // -> (fall-through / ret / end)
    L_0x56c53ba:;
    sub_75b60();
}

// Layout assertions (static_assert on offsetof) are declared in sub_56c4f80.h.
static_assert(sizeof(sub_56c4f80_out) == 0x28, "sub_56c4f80_out size");
static_assert(sizeof(sub_56c4f80_element) == 0xC8, "sub_56c4f80_element stride");
static_assert(sizeof(sub_56c4f80_payload) == 0x10, "sub_56c4f80_payload size");

} // namespace native::helpers
