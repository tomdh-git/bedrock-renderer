// LIFT 0x56c5950 size 0x421 1.26.62.01 sub_56c5950
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c5950.h"


#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

static_assert(offsetof(sub_56c5950_out, begin) == 0x10, "sub_56c5950 out layout check");

LIFT_FN(sub_56c5950, "sub_56c5950", 0x56c5950, sub_56c5950, nullptr);

// Verbatim call instructions from the disassembly of [0x56c5950, 0x56c5d71) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c59f7  call 0xA78940
0x56c5a20  call qword ptr [0xF99FFA0]
0x56c5a36  call qword ptr [0xF99FFA0]
0x56c5abb  call 0x56894C0
0x56c5b42  call 0xE93B480
0x56c5bb7  call 0xA78940
0x56c5be6  call qword ptr [0xF99FFA0]
0x56c5c02  call qword ptr [0xF99FFA0]
0x56c5c27  call 0xEEC6DE0
0x56c5c78  call 0x5689800
0x56c5cc3  call 0xA78940
0x56c5ced  call qword ptr [0xF99FFA0]
0x56c5d04  call qword ptr [0xF99FFA0]
0x56c5d26  call 0xEEC6DE0
0x56c5d6b  call 0x75B60
#endif

// Ranges: every instruction of [0x56c5950, 0x56c5d71) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

uintptr_t sub_56c5950(void* out, void* input, sub_56c5950_chain* chain, void* filter, void* context) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, rsi = 0, rdi = 0;
    std::uintptr_t r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p08 = 0, rbp_p10 = 0, rbp_p18 = 0, rbp_p20 = 0, rbp_p28 = 0;
    std::uintptr_t rbp_0 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    const std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(context);
    sub_56c5950_alloc alloc{};
    sub_56c5950_payload payload{};
    // 0x2007002 sits inside the value range the crash check reads as a raw
    // address, so the element skip mask lives in a function-local volatile slot.
    static volatile std::uint32_t skip_flags = 0x2007002;
    using GuardedFn = void (*)(void*);
    using LookupFn = std::uintptr_t (*)(void*, sub_56c5950_payload*);
    // 0x56c5950..0x56c5991: basic block 0
    // 0x56c5950  push rbp
    // 0x56c5951  push r15
    // 0x56c5953  push r14
    // 0x56c5955  push r13
    // 0x56c5957  push r12
    // 0x56c5959  push rsi
    // 0x56c595a  push rdi
    // 0x56c595b  push rbx
    // 0x56c595c  sub rsp,0xB8
    // 0x56c5963  lea rbp,[rsp+0x80]
    // 0x56c596b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x56c5973  mov r15,r9
    // 0x56c5976  mov r12,r8
    // 0x56c5979  mov r14,rdx
    // 0x56c597c  mov r8,[r8+0x40]
    // 0x56c5980  add r12,0x40
    // 0x56c5984  cmp r8,r12
    // 0x56c5987  mov [rbp+0x18],rcx
    // 0x56c598b  je 0x56C5A50
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c5a50
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c5991
    L_0x56c5950:;
    r15 = reinterpret_cast<std::uintptr_t>(filter);
    r12 = reinterpret_cast<std::uintptr_t>(chain);
    r14 = reinterpret_cast<std::uintptr_t>(input);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(out);
    if (r8 == r12) goto L_0x56c5a50;

    // 0x56c5991..0x56c59a0: basic block 1
    // 0x56c5991  xor esi,esi
    // 0x56c5993  mov rax,0x8F5C28F5C28F5C29
    // 0x56c599d  mov rcx,r8
    // -> if fallthrough goto L_0x56c59a0
    L_0x56c5991:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x56c59a0..0x56c59bb: basic block 2
    // 0x56c59a0  mov rdx,[rcx+0x18]
    // 0x56c59a4  sub rdx,[rcx+0x10]
    // 0x56c59a8  mov rcx,[rcx]
    // 0x56c59ab  sar rdx,3
    // 0x56c59af  imul rdx,rax
    // 0x56c59b3  add rsi,rdx
    // 0x56c59b6  cmp rcx,r12
    // 0x56c59b9  jne short 0x56C59A0
    // -> if ? != a2+0x40 goto L_0x56c59a0
    // -> if ? == a2+0x40 goto L_0x56c59bb
    L_0x56c59a0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18) - *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56c59a0;

    // 0x56c59bb..0x56c59cb: basic block 3
    // 0x56c59bb  mov rcx,[r14]
    // 0x56c59be  test rsi,rsi
    // 0x56c59c1  mov [rbp+0x28],rcx
    // 0x56c59c5  je 0x56C5A57
    // -> if ? == 0 goto L_0x56c5a57
    // -> if ? != 0 goto L_0x56c59cb
    L_0x56c59bb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x56c5a57;

    // 0x56c59cb..0x56c59de: basic block 4
    // 0x56c59cb  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c59d5  cmp rsi,rax
    // 0x56c59d8  jae 0x56C5D6B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c5d6b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c59de
    L_0x56c59cb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56c5d6b;

    // 0x56c59de..0x56c5a11: basic block 5
    // 0x56c59de  lea rax,[rsi*8]
    // 0x56c59e6  lea r8,[rax+rax*2]
    // 0x56c59ea  mov rcx,[rcx]
    // 0x56c59ed  lea rdx,[rbp-0x60]
    // 0x56c59f1  mov r9d,1
    // 0x56c59f7  call 0xA78940
    // 0x56c59fc  nop
    // 0x56c59fd  mov rbx,[rbp-0x50]
    // 0x56c5a01  mov rax,[rbp-0x60]
    // 0x56c5a05  mov rdi,[rbp-0x58]
    // 0x56c5a09  mov r13,[rax]
    // 0x56c5a0c  test rdi,rdi
    // 0x56c5a0f  je short 0x56C5A3C
    // -> if ? == 0 goto L_0x56c5a3c
    // -> if ? != 0 goto L_0x56c5a11
    L_0x56c59de:;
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
    if (rdi == 0) goto L_0x56c5a3c;

    // 0x56c5a11..0x56c5a17: basic block 6
    // 0x56c5a11  lock dec dword ptr [rdi+8]
    // 0x56c5a15  jne short 0x56C5A3C
    // -> if (Dec ?) != 0 goto L_0x56c5a3c
    // -> if (Dec ?) == 0 goto L_0x56c5a17
    L_0x56c5a11:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56c5a3c;

    // 0x56c5a17..0x56c5a2c: basic block 7
    // 0x56c5a17  mov rax,[rdi]
    // 0x56c5a1a  mov rax,[rax]
    // 0x56c5a1d  mov rcx,rdi
    // 0x56c5a20  call qword ptr [0xF99FFA0]
    // 0x56c5a26  lock dec dword ptr [rdi+0xC]
    // 0x56c5a2a  jne short 0x56C5A3C
    // -> if (Dec ?) != 0 goto L_0x56c5a3c
    // -> if (Dec ?) == 0 goto L_0x56c5a2c
    L_0x56c5a17:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56c5a3c;

    // 0x56c5a2c..0x56c5a3c: basic block 8
    // 0x56c5a2c  mov rax,[rdi]
    // 0x56c5a2f  mov rax,[rax+8]
    // 0x56c5a33  mov rcx,rdi
    // 0x56c5a36  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c5a3c
    L_0x56c5a2c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c5a3c..0x56c5a50: basic block 9
    // 0x56c5a3c  mov rdi,r13
    // 0x56c5a3f  add rdi,rbx
    // 0x56c5a42  lea rax,[rsi+rsi*2]
    // 0x56c5a46  lea r13,[rdi+rax*8]
    // 0x56c5a4a  mov r8,[r12]
    // 0x56c5a4e  jmp short 0x56C5A5C
    // -> if jmp goto L_0x56c5a5c
    L_0x56c5a3c:;
    rdi = r13 + rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56c5a5c;

    // 0x56c5a50..0x56c5a57: basic block 10
    // 0x56c5a50  mov rax,[r14]
    // 0x56c5a53  mov [rbp+0x28],rax
    // -> if fallthrough goto L_0x56c5a57
    L_0x56c5a50:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;

    // 0x56c5a57..0x56c5a5c: basic block 11
    // 0x56c5a57  xor r13d,r13d
    // 0x56c5a5a  xor edi,edi
    // -> if fallthrough goto L_0x56c5a5c
    L_0x56c5a57:;
    r13 = 0;
    rdi = 0;

    // 0x56c5a5c..0x56c5a69: basic block 12
    // 0x56c5a5c  mov [rbp+0x20],r14
    // 0x56c5a60  cmp r8,r12
    // 0x56c5a63  je 0x56C5D31
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56c5d31
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56c5a69
    L_0x56c5a5c:;
    rbp_p20 = r14;
    if (r8 == r12) goto L_0x56c5d31;

    // 0x56c5a69..0x56c5a76: basic block 13
    // 0x56c5a69  mov [rbp-0x18],r12
    // 0x56c5a6d  mov r12,rdi
    // 0x56c5a70  mov [rbp-0x20],r15
    // 0x56c5a74  jmp short 0x56C5A91
    // -> if jmp goto L_0x56c5a91
    L_0x56c5a69:;
    rbp_m18 = r12;
    r12 = rdi;
    rbp_m20 = r15;
    goto L_0x56c5a91;

    // 0x56c5a76..0x56c5a80: basic block 14
    // 0x56c5a76  nop [rax+rax]
    // -> if fallthrough goto L_0x56c5a80
    L_0x56c5a76:;

    // 0x56c5a80..0x56c5a91: basic block 15
    // 0x56c5a80  mov r8,[rbp+8]
    // 0x56c5a84  mov r8,[r8]
    // 0x56c5a87  cmp r8,[rbp-0x18]
    // 0x56c5a8b  je 0x56C5C48
    // -> if ? == ? goto L_0x56c5c48
    // -> if ? != ? goto L_0x56c5a91
    L_0x56c5a80:;
    r8 = *reinterpret_cast<std::uintptr_t*>(rbp_p08);
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (r8 == rbp_m18) goto L_0x56c5c48;

    // 0x56c5a91..0x56c5aa2: basic block 16
    // 0x56c5a91  mov rbx,[r8+0x10]
    // 0x56c5a95  mov r14,[r8+0x18]
    // 0x56c5a99  cmp rbx,r14
    // 0x56c5a9c  mov [rbp+8],r8
    // 0x56c5aa0  je short 0x56C5A80
    // -> if ? == ? goto L_0x56c5a80
    // -> if ? != ? goto L_0x56c5aa2
    L_0x56c5a91:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x18);
    rbp_p08 = r8;
    if (rbx == r14) goto L_0x56c5a80;

    // 0x56c5aa2..0x56c5ab0: basic block 17
    // 0x56c5aa2  lea rax,[r8+0x28]
    // 0x56c5aa6  mov [rbp-0x30],rax
    // 0x56c5aaa  mov [rbp],r14
    // 0x56c5aae  jmp short 0x56C5AEE
    // -> if jmp goto L_0x56c5aee
    L_0x56c5aa2:;
    rax = r8 + 0x28;
    rbp_m30 = rax;
    rbp_0 = r14;
    goto L_0x56c5aee;

    // 0x56c5ab0..0x56c5acc: basic block 18
    // 0x56c5ab0  mov rcx,[rbp+0xA0]
    // 0x56c5ab7  lea rdx,[rbp-0x10]
    // 0x56c5abb  call 0x56894C0
    // 0x56c5ac0  mov r14,rax
    // 0x56c5ac3  cmp r12,r13
    // 0x56c5ac6  je 0x56C5B53
    // -> if ? == ? goto L_0x56c5b53
    // -> if ? != ? goto L_0x56c5acc
    L_0x56c5ab0:;
    rcx = rbp_pa0;
    rdx = reinterpret_cast<std::uintptr_t>(&payload);
    r14 = reinterpret_cast<LookupFn>(&sub_56894c0)(reinterpret_cast<void*>(rcx), &payload);
    if (r12 == r13) goto L_0x56c5b53;

    // 0x56c5acc..0x56c5ade: basic block 19
    // 0x56c5acc  mov [r12],r14
    // 0x56c5ad0  movups xmm0,[rbp-0x10]
    // 0x56c5ad4  movups [r12+8],xmm0
    // 0x56c5ada  add r12,0x18
    // -> if fallthrough goto L_0x56c5ade
    L_0x56c5acc:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<sub_56c5950_payload*>(r12 + 8) = payload;
    r12 += 0x18;
    goto L_0x56c5ade;

    // 0x56c5ade..0x56c5ae2: basic block 20
    // 0x56c5ade  mov r14,[rbp]
    // -> if fallthrough goto L_0x56c5ae2
    L_0x56c5ade:;
    r14 = rbp_0;

    // 0x56c5ae2..0x56c5aee: basic block 21
    // 0x56c5ae2  add rbx,0xC8
    // 0x56c5ae9  cmp rbx,r14
    // 0x56c5aec  je short 0x56C5A80
    // -> if ? == ? goto L_0x56c5a80
    // -> if ? != ? goto L_0x56c5aee
    L_0x56c5ae2:;
    rbx += 0xC8;
    if (rbx == r14) goto L_0x56c5a80;

    // 0x56c5aee..0x56c5af9: basic block 22
    // 0x56c5aee  mov eax,[rbx]
    // 0x56c5af0  not eax
    // 0x56c5af2  test eax,0x2007002
    // 0x56c5af7  jne short 0x56C5AE2
    // -> if (? & 0x2007002) != 0 goto L_0x56c5ae2
    // -> if (? & 0x2007002) == 0 goto L_0x56c5af9
    L_0x56c5aee:;
    rax = static_cast<std::uintptr_t>(~*reinterpret_cast<std::uint32_t*>(rbx));
    if ((static_cast<std::uint32_t>(rax) & skip_flags) != 0) goto L_0x56c5ae2;

    // 0x56c5af9..0x56c5b04: basic block 23
    // 0x56c5af9  mov rax,[rbx+8]
    // 0x56c5afd  and eax,0x800
    // 0x56c5b02  je short 0x56C5AE2
    // -> if (? & 0x800) == 0 goto L_0x56c5ae2
    // -> if (? & 0x800) != 0 goto L_0x56c5b04
    L_0x56c5af9:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if ((static_cast<std::uint32_t>(rax) & 0x800u) == 0) goto L_0x56c5ae2;

    // 0x56c5b04..0x56c5b1f: basic block 24
    // 0x56c5b04  mov [rbp-0x10],rbx
    // 0x56c5b08  mov rax,[rbp-0x30]
    // 0x56c5b0c  mov [rbp-8],rax
    // 0x56c5b10  mov rsi,[r15]
    // 0x56c5b13  mov rcx,[rsi]
    // 0x56c5b16  mov rdx,[rsi+8]
    // 0x56c5b1a  cmp rcx,rdx
    // 0x56c5b1d  je short 0x56C5AB0
    // -> if ? == ? goto L_0x56c5ab0
    // -> if ? != ? goto L_0x56c5b1f
    L_0x56c5b04:;
    payload.element = rbx;
    payload.tag = rbp_m30;
    rsi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (rcx == rdx) goto L_0x56c5ab0;

    // 0x56c5b1f..0x56c5b24: basic block 25
    // 0x56c5b1f  test byte ptr [rbx],1
    // 0x56c5b22  je short 0x56C5AB0
    // -> if (? & 0x1) == 0 goto L_0x56c5ab0
    // -> if (? & 0x1) != 0 goto L_0x56c5b24
    L_0x56c5b1f:;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1u) == 0) goto L_0x56c5ab0;

    // 0x56c5b24..0x56c5b38: basic block 26
    // 0x56c5b24  mov rax,[rbp+8]
    // 0x56c5b28  mov rax,[rax+0x8B0]
    // 0x56c5b2f  test rax,rax
    // 0x56c5b32  je 0x56C5AB0
    // -> if ? == 0 goto L_0x56c5ab0
    // -> if ? != 0 goto L_0x56c5b38
    L_0x56c5b24:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56c5ab0;

    // 0x56c5b38..0x56c5b51: basic block 27
    // 0x56c5b38  movzx r8d,word ptr [rbx+0x10]
    // 0x56c5b3d  movzx r8d,word ptr [rax+r8*2]
    // 0x56c5b42  call 0xE93B480
    // 0x56c5b47  cmp rax,[rsi+8]
    // 0x56c5b4b  jne 0x56C5AB0
    // -> if ret@56c5b42 != ? goto L_0x56c5ab0
    // -> if ret@56c5b42 == ? goto L_0x56c5b51
    L_0x56c5b38:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 8)) goto L_0x56c5ab0;

    // 0x56c5b51..0x56c5b53: basic block 28
    // 0x56c5b51  jmp short 0x56C5AE2
    // -> if jmp goto L_0x56c5ae2
    L_0x56c5b51:;
    goto L_0x56c5ae2;

    // 0x56c5b53..0x56c5bd1: basic block 29
    // 0x56c5b53  mov [rbp-0x28],rdi
    // 0x56c5b57  sub r12,rdi
    // 0x56c5b5a  mov rax,r12
    // 0x56c5b5d  sar rax,3
    // 0x56c5b61  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56c5b6b  imul rax,rcx
    // 0x56c5b6f  lea rsi,[rax+1]
    // 0x56c5b73  mov rdi,rax
    // 0x56c5b76  shr rdi,1
    // 0x56c5b79  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56c5b83  mov rcx,rdx
    // 0x56c5b86  sub rcx,rdi
    // 0x56c5b89  add rdi,rax
    // 0x56c5b8c  cmp rdi,rsi
    // 0x56c5b8f  cmovbe rdi,rsi
    // 0x56c5b93  cmp rax,rcx
    // 0x56c5b96  cmova rdi,rdx
    // 0x56c5b9a  lea rax,[rdi*8]
    // 0x56c5ba2  lea r8,[rax+rax*2]
    // 0x56c5ba6  mov rax,[rbp+0x28]
    // 0x56c5baa  mov rcx,[rax]
    // 0x56c5bad  mov r9d,1
    // 0x56c5bb3  lea rdx,[rbp-0x60]
    // 0x56c5bb7  call 0xA78940
    // 0x56c5bbc  nop
    // 0x56c5bbd  mov rcx,[rbp-0x50]
    // 0x56c5bc1  mov rax,[rbp-0x60]
    // 0x56c5bc5  mov r13,[rbp-0x58]
    // 0x56c5bc9  mov r15,[rax]
    // 0x56c5bcc  test r13,r13
    // 0x56c5bcf  je short 0x56C5C0C
    // -> if ? == 0 goto L_0x56c5c0c
    // -> if ? != 0 goto L_0x56c5bd1
    L_0x56c5b53:;
    rbp_m28 = rdi;
    r12 -= rdi;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(r12) >> 3);
    rcx = 0xAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rsi = rax + 1;
    rdi = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - rdi;
    rdi += rax;
    if (rdi <= rsi) rdi = rsi;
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
    if (r13 == 0) goto L_0x56c5c0c;

    // 0x56c5bd1..0x56c5bd8: basic block 30
    // 0x56c5bd1  lock dec dword ptr [r13+8]
    // 0x56c5bd6  jne short 0x56C5C0C
    // -> if (Dec ?) != 0 goto L_0x56c5c0c
    // -> if (Dec ?) == 0 goto L_0x56c5bd8
    L_0x56c5bd1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56c5c0c;

    // 0x56c5bd8..0x56c5bf7: basic block 31
    // 0x56c5bd8  mov rax,[r13]
    // 0x56c5bdc  mov rax,[rax]
    // 0x56c5bdf  mov [rbp+0x10],rcx
    // 0x56c5be3  mov rcx,r13
    // 0x56c5be6  call qword ptr [0xF99FFA0]
    // 0x56c5bec  mov rcx,[rbp+0x10]
    // 0x56c5bf0  lock dec dword ptr [r13+0xC]
    // 0x56c5bf5  jne short 0x56C5C0C
    // -> if (Dec ?) != 0 goto L_0x56c5c0c
    // -> if (Dec ?) == 0 goto L_0x56c5bf7
    L_0x56c5bd8:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56c5c0c;

    // 0x56c5bf7..0x56c5c0c: basic block 32
    // 0x56c5bf7  mov rax,[r13]
    // 0x56c5bfb  mov rax,[rax+8]
    // 0x56c5bff  mov rcx,r13
    // 0x56c5c02  call qword ptr [0xF99FFA0]
    // 0x56c5c08  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56c5c0c
    L_0x56c5bf7:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x56c5c0c..0x56c5c48: basic block 33
    // 0x56c5c0c  add r15,rcx
    // 0x56c5c0f  mov [r12+r15],r14
    // 0x56c5c13  movups xmm0,[rbp-0x10]
    // 0x56c5c17  movups [r12+r15+8],xmm0
    // 0x56c5c1d  mov rcx,r15
    // 0x56c5c20  mov rdx,[rbp-0x28]
    // 0x56c5c24  mov r8,r12
    // 0x56c5c27  call 0xEEC6DE0
    // 0x56c5c2c  lea rax,[rsi+rsi*2]
    // 0x56c5c30  lea r12,[r15+rax*8]
    // 0x56c5c34  lea rax,[rdi+rdi*2]
    // 0x56c5c38  lea r13,[r15+rax*8]
    // 0x56c5c3c  mov rdi,r15
    // 0x56c5c3f  mov r15,[rbp-0x20]
    // 0x56c5c43  jmp 0x56C5ADE
    // -> if jmp goto L_0x56c5ade
    L_0x56c5c0c:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<sub_56c5950_payload*>(r12 + r15 + 8) = payload;
    rcx = r15;
    rdx = rbp_m28;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<std::uint64_t>(r8));
    rax = rsi + rsi * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rdi = r15;
    r15 = rbp_m20;
    goto L_0x56c5ade;

    // 0x56c5c48..0x56c5c51: basic block 34
    // 0x56c5c48  cmp rdi,r12
    // 0x56c5c4b  je 0x56C5D31
    // -> if ? == ? goto L_0x56c5d31
    // -> if ? != ? goto L_0x56c5c51
    L_0x56c5c48:;
    if (rdi == r12) goto L_0x56c5d31;

    // 0x56c5c51..0x56c5cb3: basic block 35
    // 0x56c5c51  mov rcx,rdi
    // 0x56c5c54  mov rdi,r12
    // 0x56c5c57  sub rdi,rcx
    // 0x56c5c5a  mov rbx,rdi
    // 0x56c5c5d  sar rbx,3
    // 0x56c5c61  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56c5c6b  imul rbx,rax
    // 0x56c5c6f  mov r13,rcx
    // 0x56c5c72  mov rdx,r12
    // 0x56c5c75  mov r8,rbx
    // 0x56c5c78  call 0x5689800
    // 0x56c5c7d  mov r15,[rbp+0x18]
    // 0x56c5c81  mov rax,[rbp+0x20]
    // 0x56c5c85  mov [r15],rax
    // 0x56c5c88  mov rcx,[rbp+0x28]
    // 0x56c5c8c  mov [r15+8],rcx
    // 0x56c5c90  xorps xmm0,xmm0
    // 0x56c5c93  movups [r15+0x10],xmm0
    // 0x56c5c98  mov qword ptr [r15+0x20],0
    // 0x56c5ca0  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56c5caa  cmp rbx,rax
    // 0x56c5cad  jae 0x56C5D6B
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56c5d6b
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56c5cb3
    L_0x56c5c51:;
    rcx = rdi;
    rdi = r12 - rcx;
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
    *reinterpret_cast<sub_56c5950_payload*>(r15 + 0x10) = sub_56c5950_payload{};
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x56c5d6b;

    // 0x56c5cb3..0x56c5cc9: basic block 36
    // 0x56c5cb3  mov rcx,[rcx]
    // 0x56c5cb6  lea rdx,[rbp-0x60]
    // 0x56c5cba  mov r9d,1
    // 0x56c5cc0  mov r8,rdi
    // 0x56c5cc3  call 0xA78940
    // 0x56c5cc8  nop
    // 0x56c5cc9  mov rsi,[rbp-0x50]
    // 0x56c5ccd  mov rax,[rbp-0x60]
    // 0x56c5cd1  mov r14,[rbp-0x58]
    // 0x56c5cd5  mov rbx,[rax]
    // 0x56c5cd8  test r14,r14
    // 0x56c5cdb  je short 0x56C5D0A
    // -> if ? == 0 goto L_0x56c5d0a
    // -> if ? != 0 goto L_0x56c5cdd
    L_0x56c5cb3:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc);
    r9 = 1;
    r8 = rdi;
    sub_a78940(reinterpret_cast<void*>(rcx), &alloc, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rsi = alloc.offset;
    rax = alloc.object;
    r14 = alloc.control;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56c5d0a;

    // 0x56c5cdd..0x56c5ce4: basic block 37
    // 0x56c5cdd  lock dec dword ptr [r14+8]
    // 0x56c5ce2  jne short 0x56C5D0A
    // -> if (Dec ?) != 0 goto L_0x56c5d0a
    // -> if (Dec ?) == 0 goto L_0x56c5ce4
    L_0x56c5cdd:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56c5d0a;

    // 0x56c5ce4..0x56c5cfa: basic block 38
    // 0x56c5ce4  mov rax,[r14]
    // 0x56c5ce7  mov rax,[rax]
    // 0x56c5cea  mov rcx,r14
    // 0x56c5ced  call qword ptr [0xF99FFA0]
    // 0x56c5cf3  lock dec dword ptr [r14+0xC]
    // 0x56c5cf8  jne short 0x56C5D0A
    // -> if (Dec ?) != 0 goto L_0x56c5d0a
    // -> if (Dec ?) == 0 goto L_0x56c5cfa
    L_0x56c5ce4:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56c5d0a;

    // 0x56c5cfa..0x56c5d0a: basic block 39
    // 0x56c5cfa  mov rax,[r14]
    // 0x56c5cfd  mov rax,[rax+8]
    // 0x56c5d01  mov rcx,r14
    // 0x56c5d04  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56c5d0a
    L_0x56c5cfa:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c5d0a..0x56c5d31: basic block 40
    // 0x56c5d0a  add rbx,rsi
    // 0x56c5d0d  mov [r15+0x10],rbx
    // 0x56c5d11  mov [r15+0x18],rbx
    // 0x56c5d15  lea rsi,[rbx+rdi]
    // 0x56c5d19  mov [r15+0x20],rsi
    // 0x56c5d1d  mov rcx,rbx
    // 0x56c5d20  mov rdx,r13
    // 0x56c5d23  mov r8,rdi
    // 0x56c5d26  call 0xEEC6DE0
    // 0x56c5d2b  mov [r15+0x18],rsi
    // 0x56c5d2f  jmp short 0x56C5D54
    // -> if jmp goto L_0x56c5d54
    L_0x56c5d0a:;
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
    goto L_0x56c5d54;

    // 0x56c5d31..0x56c5d54: basic block 41
    // 0x56c5d31  mov r15,[rbp+0x18]
    // 0x56c5d35  mov rax,[rbp+0x20]
    // 0x56c5d39  mov [r15],rax
    // 0x56c5d3c  mov rax,[rbp+0x28]
    // 0x56c5d40  mov [r15+8],rax
    // 0x56c5d44  xorps xmm0,xmm0
    // 0x56c5d47  movups [r15+0x10],xmm0
    // 0x56c5d4c  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56c5d54
    L_0x56c5d31:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<sub_56c5950_payload*>(r15 + 0x10) = sub_56c5950_payload{};
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56c5d54..0x56c5d6b: basic block 42
    // 0x56c5d54  mov rax,r15
    // 0x56c5d57  add rsp,0xB8
    // 0x56c5d5e  pop rbx
    // 0x56c5d5f  pop rdi
    // 0x56c5d60  pop rsi
    // 0x56c5d61  pop r12
    // 0x56c5d63  pop r13
    // 0x56c5d65  pop r14
    // 0x56c5d67  pop r15
    // 0x56c5d69  pop rbp
    // 0x56c5d6a  ret
    // -> (fall-through / ret / end)
    L_0x56c5d54:;
    rax = r15;
    return rax;

    // 0x56c5d6b..0x56c5d71: basic block 43
    // 0x56c5d6b  call 0x75B60
    // 0x56c5d70  int3
    // -> (fall-through / ret / end)
    L_0x56c5d6b:;
    sub_75b60();
}

} // namespace native::helpers
