// LIFT 0x569a4e0 size 0x440 1.26.62.01 sub_569a4e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569a4e0.h"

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

LIFT_FN(sub_569a4e0, "sub_569a4e0", 0x569a4e0, sub_569a4e0, nullptr);

// Verbatim call instructions from the disassembly of [0x569a4e0, 0x569a920) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x569a597  call 0xA78940
0x569a5c0  call qword ptr [0xF99FFA0]
0x569a5d6  call qword ptr [0xF99FFA0]
0x569a66b  call 0x56894C0
0x569a6f1  call 0xE93B480
0x569a766  call 0xA78940
0x569a795  call qword ptr [0xF99FFA0]
0x569a7b1  call qword ptr [0xF99FFA0]
0x569a7d6  call 0xEEC6DE0
0x569a827  call 0x5689800
0x569a872  call 0xA78940
0x569a89c  call qword ptr [0xF99FFA0]
0x569a8b3  call qword ptr [0xF99FFA0]
0x569a8d5  call 0xEEC6DE0
0x569a91a  call 0x75B60
#endif

// Ranges: every instruction of [0x569a4e0, 0x569a920) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_569a4e0(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p28 = 0, rbp_p20 = 0, rbp_p18 = 0, rbp_p10 = 0, rbp_p08 = 0, rbp_0 = 0;
    std::uintptr_t rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(a4);
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
    } alloc_out{};
    using GuardedFn = void (*)(void*);
    static volatile std::uint32_t mask_12007020 = 0x12007020U;

    // 0x569a4e0..0x569a524: basic block 0
    // 0x569a4e0  push rbp
    // 0x569a4e1  push r15
    // 0x569a4e3  push r14
    // 0x569a4e5  push r13
    // 0x569a4e7  push r12
    // 0x569a4e9  push rsi
    // 0x569a4ea  push rdi
    // 0x569a4eb  push rbx
    // 0x569a4ec  sub rsp,0xB8
    // 0x569a4f3  lea rbp,[rsp+0x80]
    // 0x569a4fb  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x569a503  mov r15,r9
    // 0x569a506  mov r12,r8
    // 0x569a509  mov r14,rdx
    // 0x569a50c  mov rdi,rcx
    // 0x569a50f  mov rcx,[r8+0x40]
    // 0x569a513  add r12,0x40
    // 0x569a517  cmp rcx,r12
    // 0x569a51a  mov [rbp+0x18],rdi
    // 0x569a51e  je 0x569A5F1
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569a5f1
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569a524
    L_0x569a4e0:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    rdi = reinterpret_cast<std::uintptr_t>(self);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = rdi;
    if (r8 == r12) goto L_0x569a5f1;

    // 0x569a524..0x569a540: basic block 1
    // 0x569a524  xor esi,esi
    // 0x569a526  mov rax,0x8F5C28F5C28F5C29
    // 0x569a530  mov r8,rcx
    // -> if fallthrough goto L_0x569a540
    L_0x569a524:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x569a540..0x569a55b: basic block 2
    // 0x569a540  mov rdx,[rcx+0x18]
    // 0x569a544  sub rdx,[rcx+0x10]
    // 0x569a548  mov rcx,[rcx]
    // 0x569a54b  sar rdx,3
    // 0x569a54f  imul rdx,rax
    // 0x569a553  add rsi,rdx
    // 0x569a556  cmp rcx,r12
    // 0x569a559  jne short 0x569A540
    // -> if ? != a2+0x40 goto L_0x569a540
    // -> if ? == a2+0x40 goto L_0x569a55b
    L_0x569a540:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x569a540;

    // 0x569a55b..0x569a56b: basic block 3
    // 0x569a55b  mov rcx,[r14]
    // 0x569a55e  test rsi,rsi
    // 0x569a561  mov [rbp+0x28],rcx
    // 0x569a565  je 0x569A5FF
    // -> if ? == 0 goto L_0x569a5ff
    // -> if ? != 0 goto L_0x569a56b
    L_0x569a55b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x569a5ff;

    // 0x569a56b..0x569a57e: basic block 4
    // 0x569a56b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569a575  cmp rsi,rax
    // 0x569a578  jae 0x569A91A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569a91a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569a57e
    L_0x569a56b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569a91a;

    // 0x569a57e..0x569a5b1: basic block 5
    // 0x569a57e  lea rax,[rsi*8]
    // 0x569a586  lea r8,[rax+rax*2]
    // 0x569a58a  mov rcx,[rcx]
    // 0x569a58d  lea rdx,[rbp-0x60]
    // 0x569a591  mov r9d,1
    // 0x569a597  call 0xA78940
    // 0x569a59c  nop
    // 0x569a59d  mov rbx,[rbp-0x50]
    // 0x569a5a1  mov rax,[rbp-0x60]
    // 0x569a5a5  mov rdi,[rbp-0x58]
    // 0x569a5a9  mov r13,[rax]
    // 0x569a5ac  test rdi,rdi
    // 0x569a5af  je short 0x569A5DC
    // -> if ? == 0 goto L_0x569a5dc
    // -> if ? != 0 goto L_0x569a5b1
    L_0x569a57e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x569a5dc;

    // 0x569a5b1..0x569a5b7: basic block 6
    // 0x569a5b1  lock dec dword ptr [rdi+8]
    // 0x569a5b5  jne short 0x569A5DC
    // -> if (Dec ?) != 0 goto L_0x569a5dc
    // -> if (Dec ?) == 0 goto L_0x569a5b7
    L_0x569a5b1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x569a5dc;

    // 0x569a5b7..0x569a5cc: basic block 7
    // 0x569a5b7  mov rax,[rdi]
    // 0x569a5ba  mov rax,[rax]
    // 0x569a5bd  mov rcx,rdi
    // 0x569a5c0  call qword ptr [0xF99FFA0]
    // 0x569a5c6  lock dec dword ptr [rdi+0xC]
    // 0x569a5ca  jne short 0x569A5DC
    // -> if (Dec ?) != 0 goto L_0x569a5dc
    // -> if (Dec ?) == 0 goto L_0x569a5cc
    L_0x569a5b7:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x569a5dc;

    // 0x569a5cc..0x569a5dc: basic block 8
    // 0x569a5cc  mov rax,[rdi]
    // 0x569a5cf  mov rax,[rax+8]
    // 0x569a5d3  mov rcx,rdi
    // 0x569a5d6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569a5dc
    L_0x569a5cc:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569a5dc..0x569a5f1: basic block 9
    // 0x569a5dc  add r13,rbx
    // 0x569a5df  mov rbx,r13
    // 0x569a5e2  lea rax,[rsi+rsi*2]
    // 0x569a5e6  lea r13,[r13+rax*8]
    // 0x569a5eb  mov rcx,[r12]
    // 0x569a5ef  jmp short 0x569A607
    // -> if jmp goto L_0x569a607
    L_0x569a5dc:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x569a607;

    // 0x569a5f1..0x569a5ff: basic block 10
    // 0x569a5f1  mov rax,[r14]
    // 0x569a5f4  mov [rbp+0x28],rax
    // 0x569a5f8  xor r13d,r13d
    // 0x569a5fb  xor ebx,ebx
    // 0x569a5fd  jmp short 0x569A607
    // -> if jmp goto L_0x569a607
    L_0x569a5f1:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x569a607;

    // 0x569a5ff..0x569a607: basic block 11
    // 0x569a5ff  xor r13d,r13d
    // 0x569a602  xor ebx,ebx
    // 0x569a604  mov rcx,r8
    // -> if fallthrough goto L_0x569a607
    L_0x569a5ff:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x569a607..0x569a614: basic block 12
    // 0x569a607  mov [rbp+0x20],r14
    // 0x569a60b  cmp rcx,r12
    // 0x569a60e  je 0x569A8E0
    // -> if *(a2+0x40) == a2+0x40 goto L_0x569a8e0
    // -> if *(a2+0x40) != a2+0x40 goto L_0x569a614
    L_0x569a607:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x569a8e0;

    // 0x569a614..0x569a62b: basic block 13
    // 0x569a614  mov [rbp-0x10],r12
    // 0x569a618  mov r14,0x1000002007000
    // 0x569a622  mov r12,rbx
    // 0x569a625  mov [rbp-0x18],r15
    // 0x569a629  jmp short 0x569A641
    // -> if jmp goto L_0x569a641
    L_0x569a614:;
    rbp_m10 = r12;
    r14 = 0x1000002007000ULL;
    r12 = rbx;
    rbp_m18 = r15;
    goto L_0x569a641;

    // 0x569a62b..0x569a630: basic block 14
    // 0x569a62b  nop [rax+rax]
    // -> if fallthrough goto L_0x569a630
    L_0x569a62b:;

    // 0x569a630..0x569a641: basic block 15
    // 0x569a630  mov rcx,[rbp+8]
    // 0x569a634  mov rcx,[rcx]
    // 0x569a637  cmp rcx,[rbp-0x10]
    // 0x569a63b  je 0x569A7F7
    // -> if ? == ? goto L_0x569a7f7
    // -> if ? != ? goto L_0x569a641
    L_0x569a630:;
    rcx = rbp_p08;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m10) goto L_0x569a7f7;

    // 0x569a641..0x569a652: basic block 16
    // 0x569a641  mov rsi,[rcx+0x10]
    // 0x569a645  mov rdx,[rcx+0x18]
    // 0x569a649  cmp rsi,rdx
    // 0x569a64c  mov [rbp+8],rcx
    // 0x569a650  je short 0x569A630
    // -> if ? == ? goto L_0x569a630
    // -> if ? != ? goto L_0x569a652
    L_0x569a641:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x569a630;

    // 0x569a652..0x569a660: basic block 17
    // 0x569a652  lea rax,[rcx+0x28]
    // 0x569a656  mov [rbp-0x30],rax
    // 0x569a65a  mov [rbp-0x28],rdx
    // 0x569a65e  jmp short 0x569A6A8
    // -> if jmp goto L_0x569a6a8
    L_0x569a652:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x569a6a8;

    // 0x569a660..0x569a67c: basic block 18
    // 0x569a660  mov rcx,[rbp+0xA0]
    // 0x569a667  lea rdx,[rbp-8]
    // 0x569a66b  call 0x56894C0
    // 0x569a670  mov r14,rax
    // 0x569a673  cmp r12,r13
    // 0x569a676  je 0x569A702
    // -> if ? == ? goto L_0x569a702
    // -> if ? != ? goto L_0x569a67c
    L_0x569a660:;
    rcx = rbp_pa0;
    r14 = native::helpers::sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x569a702;

    // 0x569a67c..0x569a68e: basic block 19
    // 0x569a67c  mov [r12],r14
    // 0x569a680  movups xmm0,[rbp-8]
    // 0x569a684  movups [r12+8],xmm0
    // 0x569a68a  add r12,0x18
    // -> if fallthrough goto L_0x569a68e
    L_0x569a67c:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rbp_m10;
    r12 += 0x18;

    // 0x569a68e..0x569a698: basic block 20
    // 0x569a68e  mov r14,0x1000002007000
    // -> if fallthrough goto L_0x569a698
    L_0x569a68e:;
    r14 = 0x1000002007000ULL;

    // 0x569a698..0x569a69c: basic block 21
    // 0x569a698  mov rdx,[rbp-0x28]
    // -> if fallthrough goto L_0x569a69c
    L_0x569a698:;
    rdx = rbp_m28;

    // 0x569a69c..0x569a6a8: basic block 22
    // 0x569a69c  add rsi,0xC8
    // 0x569a6a3  cmp rsi,rdx
    // 0x569a6a6  je short 0x569A630
    // -> if ? == ? goto L_0x569a630
    // -> if ? != ? goto L_0x569a6a8
    L_0x569a69c:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x569a630;

    // 0x569a6a8..0x569a6b3: basic block 23
    // 0x569a6a8  mov rax,[rsi]
    // 0x569a6ab  not rax
    // 0x569a6ae  test rax,r14
    // 0x569a6b1  jne short 0x569A69C
    // -> if (? & 0x1000002007000) != 0 goto L_0x569a69c
    // -> if (? & 0x1000002007000) == 0 goto L_0x569a6b3
    L_0x569a6a8:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = ~rax;
    if ((rax & r14) != 0) goto L_0x569a69c;

    // 0x569a6b3..0x569a6ce: basic block 24
    // 0x569a6b3  mov [rbp-8],rsi
    // 0x569a6b7  mov rax,[rbp-0x30]
    // 0x569a6bb  mov [rbp],rax
    // 0x569a6bf  mov rdi,[r15]
    // 0x569a6c2  mov rcx,[rdi]
    // 0x569a6c5  mov rdx,[rdi+8]
    // 0x569a6c9  cmp rcx,rdx
    // 0x569a6cc  je short 0x569A660
    // -> if ? == ? goto L_0x569a660
    // -> if ? != ? goto L_0x569a6ce
    L_0x569a6b3:;
    rbp_m08 = rsi;
    rax = rbp_m30;
    rbp_0 = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x569a660;

    // 0x569a6ce..0x569a6d3: basic block 25
    // 0x569a6ce  test byte ptr [rsi],1
    // 0x569a6d1  je short 0x569A660
    // -> if (? & 0x1) == 0 goto L_0x569a660
    // -> if (? & 0x1) != 0 goto L_0x569a6d3
    L_0x569a6ce:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x569a660;

    // 0x569a6d3..0x569a6e7: basic block 26
    // 0x569a6d3  mov rax,[rbp+8]
    // 0x569a6d7  mov rax,[rax+0x8B0]
    // 0x569a6de  test rax,rax
    // 0x569a6e1  je 0x569A660
    // -> if ? == 0 goto L_0x569a660
    // -> if ? != 0 goto L_0x569a6e7
    L_0x569a6d3:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x569a660;

    // 0x569a6e7..0x569a700: basic block 27
    // 0x569a6e7  movzx r8d,word ptr [rsi+0x10]
    // 0x569a6ec  movzx r8d,word ptr [rax+r8*2]
    // 0x569a6f1  call 0xE93B480
    // 0x569a6f6  cmp rax,[rdi+8]
    // 0x569a6fa  jne 0x569A660
    // -> if ret@569a6f1 != ? goto L_0x569a660
    // -> if ret@569a6f1 == ? goto L_0x569a700
    L_0x569a6e7:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x569a660;

    // 0x569a700..0x569a702: basic block 28
    // 0x569a700  jmp short 0x569A698
    // -> if jmp goto L_0x569a698
    L_0x569a700:;
    goto L_0x569a698;

    // 0x569a702..0x569a780: basic block 29
    // 0x569a702  mov [rbp-0x20],rbx
    // 0x569a706  sub r12,rbx
    // 0x569a709  mov rax,r12
    // 0x569a70c  sar rax,3
    // 0x569a710  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x569a71a  imul rax,rcx
    // 0x569a71e  lea rbx,[rax+1]
    // 0x569a722  mov rdi,rax
    // 0x569a725  shr rdi,1
    // 0x569a728  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x569a732  mov rcx,rdx
    // 0x569a735  sub rcx,rdi
    // 0x569a738  add rdi,rax
    // 0x569a73b  cmp rdi,rbx
    // 0x569a73e  cmovbe rdi,rbx
    // 0x569a742  cmp rax,rcx
    // 0x569a745  cmova rdi,rdx
    // 0x569a749  lea rax,[rdi*8]
    // 0x569a751  lea r8,[rax+rax*2]
    // 0x569a755  mov rax,[rbp+0x28]
    // 0x569a759  mov rcx,[rax]
    // 0x569a75c  mov r9d,1
    // 0x569a762  lea rdx,[rbp-0x60]
    // 0x569a766  call 0xA78940
    // 0x569a76b  nop
    // 0x569a76c  mov rcx,[rbp-0x50]
    // 0x569a770  mov rax,[rbp-0x60]
    // 0x569a774  mov r13,[rbp-0x58]
    // 0x569a778  mov r15,[rax]
    // 0x569a77b  test r13,r13
    // 0x569a77e  je short 0x569A7BB
    // -> if ? == 0 goto L_0x569a7bb
    // -> if ? != 0 goto L_0x569a780
    L_0x569a702:;
    rbp_m20 = rbx;
    r12 -= rbx;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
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
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    r13 = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x569a7bb;

    // 0x569a780..0x569a787: basic block 30
    // 0x569a780  lock dec dword ptr [r13+8]
    // 0x569a785  jne short 0x569A7BB
    // -> if (Dec ?) != 0 goto L_0x569a7bb
    // -> if (Dec ?) == 0 goto L_0x569a787
    L_0x569a780:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x569a7bb;

    // 0x569a787..0x569a7a6: basic block 31
    // 0x569a787  mov rax,[r13]
    // 0x569a78b  mov rax,[rax]
    // 0x569a78e  mov [rbp+0x10],rcx
    // 0x569a792  mov rcx,r13
    // 0x569a795  call qword ptr [0xF99FFA0]
    // 0x569a79b  mov rcx,[rbp+0x10]
    // 0x569a79f  lock dec dword ptr [r13+0xC]
    // 0x569a7a4  jne short 0x569A7BB
    // -> if (Dec ?) != 0 goto L_0x569a7bb
    // -> if (Dec ?) == 0 goto L_0x569a7a6
    L_0x569a787:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x569a7bb;

    // 0x569a7a6..0x569a7bb: basic block 32
    // 0x569a7a6  mov rax,[r13]
    // 0x569a7aa  mov rax,[rax+8]
    // 0x569a7ae  mov rcx,r13
    // 0x569a7b1  call qword ptr [0xF99FFA0]
    // 0x569a7b7  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x569a7bb
    L_0x569a7a6:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x569a7bb..0x569a7f7: basic block 33
    // 0x569a7bb  add r15,rcx
    // 0x569a7be  mov [r12+r15],r14
    // 0x569a7c2  movups xmm0,[rbp-8]
    // 0x569a7c6  movups [r12+r15+8],xmm0
    // 0x569a7cc  mov rcx,r15
    // 0x569a7cf  mov rdx,[rbp-0x20]
    // 0x569a7d3  mov r8,r12
    // 0x569a7d6  call 0xEEC6DE0
    // 0x569a7db  lea rax,[rbx+rbx*2]
    // 0x569a7df  lea r12,[r15+rax*8]
    // 0x569a7e3  lea rax,[rdi+rdi*2]
    // 0x569a7e7  lea r13,[r15+rax*8]
    // 0x569a7eb  mov rbx,r15
    // 0x569a7ee  mov r15,[rbp-0x18]
    // 0x569a7f2  jmp 0x569A68E
    // -> if jmp goto L_0x569a68e
    L_0x569a7bb:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rbp_m10;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m20), static_cast<std::uint64_t>(r12));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m18;
    goto L_0x569a68e;

    // 0x569a7f7..0x569a800: basic block 34
    // 0x569a7f7  cmp rbx,r12
    // 0x569a7fa  je 0x569A8E0
    // -> if ? == ? goto L_0x569a8e0
    // -> if ? != ? goto L_0x569a800
    L_0x569a7f7:;
    if (rbx == r12) goto L_0x569a8e0;

    // 0x569a800..0x569a862: basic block 35
    // 0x569a800  mov rdi,r12
    // 0x569a803  sub rdi,rbx
    // 0x569a806  mov rcx,rbx
    // 0x569a809  mov rbx,rdi
    // 0x569a80c  sar rbx,3
    // 0x569a810  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x569a81a  imul rbx,rax
    // 0x569a81e  mov r13,rcx
    // 0x569a821  mov rdx,r12
    // 0x569a824  mov r8,rbx
    // 0x569a827  call 0x5689800
    // 0x569a82c  mov r15,[rbp+0x18]
    // 0x569a830  mov rax,[rbp+0x20]
    // 0x569a834  mov [r15],rax
    // 0x569a837  mov rcx,[rbp+0x28]
    // 0x569a83b  mov [r15+8],rcx
    // 0x569a83f  xorps xmm0,xmm0
    // 0x569a842  movups [r15+0x10],xmm0
    // 0x569a847  mov qword ptr [r15+0x20],0
    // 0x569a84f  mov rax,0xAAAAAAAAAAAAAAB
    // 0x569a859  cmp rbx,rax
    // 0x569a85c  jae 0x569A91A
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569a91a
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x569a862
    L_0x569a800:;
    rdi = r12;
    rdi -= rbx;
    rcx = rbx;
    rbx = rdi;
    rbx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rbx) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rbx *= rax;
    r13 = rcx;
    rdx = r12;
    r8 = rbx;
    native::helpers::sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x569a91a;

    // 0x569a862..0x569a88c: basic block 36
    // 0x569a862  mov rcx,[rcx]
    // 0x569a865  lea rdx,[rbp-0x60]
    // 0x569a869  mov r9d,1
    // 0x569a86f  mov r8,rdi
    // 0x569a872  call 0xA78940
    // 0x569a877  nop
    // 0x569a878  mov rsi,[rbp-0x50]
    // 0x569a87c  mov rax,[rbp-0x60]
    // 0x569a880  mov r14,[rbp-0x58]
    // 0x569a884  mov rbx,[rax]
    // 0x569a887  test r14,r14
    // 0x569a88a  je short 0x569A8B9
    // -> if ? == 0 goto L_0x569a8b9
    // -> if ? != 0 goto L_0x569a88c
    L_0x569a862:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x569a8b9;

    // 0x569a88c..0x569a893: basic block 37
    // 0x569a88c  lock dec dword ptr [r14+8]
    // 0x569a891  jne short 0x569A8B9
    // -> if (Dec ?) != 0 goto L_0x569a8b9
    // -> if (Dec ?) == 0 goto L_0x569a893
    L_0x569a88c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x569a8b9;

    // 0x569a893..0x569a8a9: basic block 38
    // 0x569a893  mov rax,[r14]
    // 0x569a896  mov rax,[rax]
    // 0x569a899  mov rcx,r14
    // 0x569a89c  call qword ptr [0xF99FFA0]
    // 0x569a8a2  lock dec dword ptr [r14+0xC]
    // 0x569a8a7  jne short 0x569A8B9
    // -> if (Dec ?) != 0 goto L_0x569a8b9
    // -> if (Dec ?) == 0 goto L_0x569a8a9
    L_0x569a893:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x569a8b9;

    // 0x569a8a9..0x569a8b9: basic block 39
    // 0x569a8a9  mov rax,[r14]
    // 0x569a8ac  mov rax,[rax+8]
    // 0x569a8b0  mov rcx,r14
    // 0x569a8b3  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x569a8b9
    L_0x569a8a9:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569a8b9..0x569a8e0: basic block 40
    // 0x569a8b9  add rbx,rsi
    // 0x569a8bc  mov [r15+0x10],rbx
    // 0x569a8c0  mov [r15+0x18],rbx
    // 0x569a8c4  lea rsi,[rbx+rdi]
    // 0x569a8c8  mov [r15+0x20],rsi
    // 0x569a8cc  mov rcx,rbx
    // 0x569a8cf  mov rdx,r13
    // 0x569a8d2  mov r8,rdi
    // 0x569a8d5  call 0xEEC6DE0
    // 0x569a8da  mov [r15+0x18],rsi
    // 0x569a8de  jmp short 0x569A903
    // -> if jmp goto L_0x569a903
    L_0x569a8b9:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x569a903;

    // 0x569a8e0..0x569a903: basic block 41
    // 0x569a8e0  mov r15,[rbp+0x18]
    // 0x569a8e4  mov rax,[rbp+0x20]
    // 0x569a8e8  mov [r15],rax
    // 0x569a8eb  mov rax,[rbp+0x28]
    // 0x569a8ef  mov [r15+8],rax
    // 0x569a8f3  xorps xmm0,xmm0
    // 0x569a8f6  movups [r15+0x10],xmm0
    // 0x569a8fb  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x569a903
    L_0x569a8e0:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x569a903..0x569a91a: basic block 42
    // 0x569a903  mov rax,r15
    // 0x569a906  add rsp,0xB8
    // 0x569a90d  pop rbx
    // 0x569a90e  pop rdi
    // 0x569a90f  pop rsi
    // 0x569a910  pop r12
    // 0x569a912  pop r13
    // 0x569a914  pop r14
    // 0x569a916  pop r15
    // 0x569a918  pop rbp
    // 0x569a919  ret
    // -> (fall-through / ret / end)
    L_0x569a903:;
    return r15;

    // 0x569a91a..0x569a920: basic block 43
    // 0x569a91a  call 0x75B60
    // 0x569a91f  int3
    // -> (fall-through / ret / end)
    L_0x569a91a:;
    sub_75b60();

    return 0;
}

static_assert(offsetof(sub_569a4e0_rcx, f0) == 0x0, "sub_0x569a4e0 rcx+0x0 field");
static_assert(offsetof(sub_569a4e0_rcx, f8) == 0x8, "sub_0x569a4e0 rcx+0x8 field");
static_assert(offsetof(sub_569a4e0_rcx, f10) == 0x10, "sub_0x569a4e0 rcx+0x10 field");
static_assert(offsetof(sub_569a4e0_rcx, f18) == 0x18, "sub_0x569a4e0 rcx+0x18 field");
static_assert(offsetof(sub_569a4e0_rcx, f28) == 0x28, "sub_0x569a4e0 rcx+0x28 field");
static_assert(sizeof(sub_569a4e0_rcx) >= 0x29, "sub_0x569a4e0 rcx sizeof lower bound");

} // namespace native::helpers



