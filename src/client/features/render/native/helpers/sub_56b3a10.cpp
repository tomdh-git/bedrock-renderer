// LIFT 0x56b3a10 size 0x40e 1.26.62.01 sub_56b3a10
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56b3a10.h"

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

LIFT_FN(sub_56b3a10, "sub_56b3a10", 0x56b3a10, sub_56b3a10, nullptr);

// Verbatim call instructions from the disassembly of [0x56b3a10, 0x56b3e1e) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56b3ab7  call 0xA78940
0x56b3ae0  call qword ptr [0xF99FFA0]
0x56b3af6  call qword ptr [0xF99FFA0]
0x56b3b7b  call 0x56894C0
0x56b3bef  call 0xE93B480
0x56b3c64  call 0xA78940
0x56b3c93  call qword ptr [0xF99FFA0]
0x56b3caf  call qword ptr [0xF99FFA0]
0x56b3cd4  call 0xEEC6DE0
0x56b3d25  call 0x5689800
0x56b3d70  call 0xA78940
0x56b3d9a  call qword ptr [0xF99FFA0]
0x56b3db1  call qword ptr [0xF99FFA0]
0x56b3dd3  call 0xEEC6DE0
0x56b3e18  call 0x75B60
#endif

// Ranges: every instruction of [0x56b3a10, 0x56b3e1e) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_56b3a10(void* self, void* a1, void* a2, void* a3, void* a4) {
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
    static volatile std::uint32_t mask_12007008 = 0x12007008U;

    // 0x56b3a10..0x56b3a51: basic block 0
    // 0x56b3a10  push rbp
    // 0x56b3a11  push r15
    // 0x56b3a13  push r14
    // 0x56b3a15  push r13
    // 0x56b3a17  push r12
    // 0x56b3a19  push rsi
    // 0x56b3a1a  push rdi
    // 0x56b3a1b  push rbx
    // 0x56b3a1c  sub rsp,0xB8
    // 0x56b3a23  lea rbp,[rsp+0x80]
    // 0x56b3a2b  mov qword ptr [rbp+0x30],0xFFFFFFFFFFFFFFFE
    // 0x56b3a33  mov r15,r9
    // 0x56b3a36  mov r12,r8
    // 0x56b3a39  mov r14,rdx
    // 0x56b3a3c  mov r8,[r8+0x40]
    // 0x56b3a40  add r12,0x40
    // 0x56b3a44  cmp r8,r12
    // 0x56b3a47  mov [rbp+0x18],rcx
    // 0x56b3a4b  je 0x56B3B10
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b3b10
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b3a51
    L_0x56b3a10:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(self);
    if (r8 == r12) goto L_0x56b3b10;

    // 0x56b3a51..0x56b3a60: basic block 1
    // 0x56b3a51  xor esi,esi
    // 0x56b3a53  mov rax,0x8F5C28F5C28F5C29
    // 0x56b3a5d  mov rcx,r8
    // -> if fallthrough goto L_0x56b3a60
    L_0x56b3a51:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x56b3a60..0x56b3a7b: basic block 2
    // 0x56b3a60  mov rdx,[rcx+0x18]
    // 0x56b3a64  sub rdx,[rcx+0x10]
    // 0x56b3a68  mov rcx,[rcx]
    // 0x56b3a6b  sar rdx,3
    // 0x56b3a6f  imul rdx,rax
    // 0x56b3a73  add rsi,rdx
    // 0x56b3a76  cmp rcx,r12
    // 0x56b3a79  jne short 0x56B3A60
    // -> if ? != a2+0x40 goto L_0x56b3a60
    // -> if ? == a2+0x40 goto L_0x56b3a7b
    L_0x56b3a60:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56b3a60;

    // 0x56b3a7b..0x56b3a8b: basic block 3
    // 0x56b3a7b  mov rcx,[r14]
    // 0x56b3a7e  test rsi,rsi
    // 0x56b3a81  mov [rbp+0x28],rcx
    // 0x56b3a85  je 0x56B3B17
    // -> if ? == 0 goto L_0x56b3b17
    // -> if ? != 0 goto L_0x56b3a8b
    L_0x56b3a7b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x56b3b17;

    // 0x56b3a8b..0x56b3a9e: basic block 4
    // 0x56b3a8b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b3a95  cmp rsi,rax
    // 0x56b3a98  jae 0x56B3E18
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b3e18
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56b3a9e
    L_0x56b3a8b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56b3e18;

    // 0x56b3a9e..0x56b3ad1: basic block 5
    // 0x56b3a9e  lea rax,[rsi*8]
    // 0x56b3aa6  lea r8,[rax+rax*2]
    // 0x56b3aaa  mov rcx,[rcx]
    // 0x56b3aad  lea rdx,[rbp-0x60]
    // 0x56b3ab1  mov r9d,1
    // 0x56b3ab7  call 0xA78940
    // 0x56b3abc  nop
    // 0x56b3abd  mov rbx,[rbp-0x50]
    // 0x56b3ac1  mov rax,[rbp-0x60]
    // 0x56b3ac5  mov rdi,[rbp-0x58]
    // 0x56b3ac9  mov r13,[rax]
    // 0x56b3acc  test rdi,rdi
    // 0x56b3acf  je short 0x56B3AFC
    // -> if ? == 0 goto L_0x56b3afc
    // -> if ? != 0 goto L_0x56b3ad1
    L_0x56b3a9e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56b3afc;

    // 0x56b3ad1..0x56b3ad7: basic block 6
    // 0x56b3ad1  lock dec dword ptr [rdi+8]
    // 0x56b3ad5  jne short 0x56B3AFC
    // -> if (Dec ?) != 0 goto L_0x56b3afc
    // -> if (Dec ?) == 0 goto L_0x56b3ad7
    L_0x56b3ad1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56b3afc;

    // 0x56b3ad7..0x56b3aec: basic block 7
    // 0x56b3ad7  mov rax,[rdi]
    // 0x56b3ada  mov rax,[rax]
    // 0x56b3add  mov rcx,rdi
    // 0x56b3ae0  call qword ptr [0xF99FFA0]
    // 0x56b3ae6  lock dec dword ptr [rdi+0xC]
    // 0x56b3aea  jne short 0x56B3AFC
    // -> if (Dec ?) != 0 goto L_0x56b3afc
    // -> if (Dec ?) == 0 goto L_0x56b3aec
    L_0x56b3ad7:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56b3afc;

    // 0x56b3aec..0x56b3afc: basic block 8
    // 0x56b3aec  mov rax,[rdi]
    // 0x56b3aef  mov rax,[rax+8]
    // 0x56b3af3  mov rcx,rdi
    // 0x56b3af6  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b3afc
    L_0x56b3aec:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56b3afc..0x56b3b10: basic block 9
    // 0x56b3afc  mov rdi,r13
    // 0x56b3aff  add rdi,rbx
    // 0x56b3b02  lea rax,[rsi+rsi*2]
    // 0x56b3b06  lea r13,[rdi+rax*8]
    // 0x56b3b0a  mov r8,[r12]
    // 0x56b3b0e  jmp short 0x56B3B1C
    // -> if jmp goto L_0x56b3b1c
    L_0x56b3afc:;
    rdi = r13;
    rdi += rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56b3b1c;

    // 0x56b3b10..0x56b3b17: basic block 10
    // 0x56b3b10  mov rax,[r14]
    // 0x56b3b13  mov [rbp+0x28],rax
    // -> if fallthrough goto L_0x56b3b17
    L_0x56b3b10:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;

    // 0x56b3b17..0x56b3b1c: basic block 11
    // 0x56b3b17  xor r13d,r13d
    // 0x56b3b1a  xor edi,edi
    // -> if fallthrough goto L_0x56b3b1c
    L_0x56b3b17:;
    r13 = 0;
    rdi = 0;

    // 0x56b3b1c..0x56b3b29: basic block 12
    // 0x56b3b1c  mov [rbp+0x20],r14
    // 0x56b3b20  cmp r8,r12
    // 0x56b3b23  je 0x56B3DDE
    // -> if *(a2+0x40) == a2+0x40 goto L_0x56b3dde
    // -> if *(a2+0x40) != a2+0x40 goto L_0x56b3b29
    L_0x56b3b1c:;
    rbp_p20 = r14;
    if (r8 == r12) goto L_0x56b3dde;

    // 0x56b3b29..0x56b3b36: basic block 13
    // 0x56b3b29  mov [rbp-0x18],r12
    // 0x56b3b2d  mov r12,rdi
    // 0x56b3b30  mov [rbp-0x20],r15
    // 0x56b3b34  jmp short 0x56B3B51
    // -> if jmp goto L_0x56b3b51
    L_0x56b3b29:;
    rbp_m18 = r12;
    r12 = rdi;
    rbp_m20 = r15;
    goto L_0x56b3b51;

    // 0x56b3b36..0x56b3b40: basic block 14
    // 0x56b3b36  nop [rax+rax]
    // -> if fallthrough goto L_0x56b3b40
    L_0x56b3b36:;

    // 0x56b3b40..0x56b3b51: basic block 15
    // 0x56b3b40  mov r8,[rbp+8]
    // 0x56b3b44  mov r8,[r8]
    // 0x56b3b47  cmp r8,[rbp-0x18]
    // 0x56b3b4b  je 0x56B3CF5
    // -> if ? == ? goto L_0x56b3cf5
    // -> if ? != ? goto L_0x56b3b51
    L_0x56b3b40:;
    r8 = rbp_p08;
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (r8 == rbp_m18) goto L_0x56b3cf5;

    // 0x56b3b51..0x56b3b62: basic block 16
    // 0x56b3b51  mov rbx,[r8+0x10]
    // 0x56b3b55  mov r14,[r8+0x18]
    // 0x56b3b59  cmp rbx,r14
    // 0x56b3b5c  mov [rbp+8],r8
    // 0x56b3b60  je short 0x56B3B40
    // -> if ? == ? goto L_0x56b3b40
    // -> if ? != ? goto L_0x56b3b62
    L_0x56b3b51:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x18);
    rbp_p08 = r8;
    if (rbx == r14) goto L_0x56b3b40;

    // 0x56b3b62..0x56b3b70: basic block 17
    // 0x56b3b62  lea rax,[r8+0x28]
    // 0x56b3b66  mov [rbp-0x30],rax
    // 0x56b3b6a  mov [rbp],r14
    // 0x56b3b6e  jmp short 0x56B3BAA
    // -> if jmp goto L_0x56b3baa
    L_0x56b3b62:;
    rax = r8 + 0x28;
    rbp_m30 = rax;
    rbp_0 = r14;
    goto L_0x56b3baa;

    // 0x56b3b70..0x56b3b88: basic block 18
    // 0x56b3b70  mov rcx,[rbp+0xA0]
    // 0x56b3b77  lea rdx,[rbp-0x10]
    // 0x56b3b7b  call 0x56894C0
    // 0x56b3b80  mov r14,rax
    // 0x56b3b83  cmp r12,r13
    // 0x56b3b86  je short 0x56B3C00
    // -> if ? == ? goto L_0x56b3c00
    // -> if ? != ? goto L_0x56b3b88
    L_0x56b3b70:;
    rcx = rbp_pa0;
    r14 = native::helpers::sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x56b3c00;

    // 0x56b3b88..0x56b3b9a: basic block 19
    // 0x56b3b88  mov [r12],r14
    // 0x56b3b8c  movups xmm0,[rbp-0x10]
    // 0x56b3b90  movups [r12+8],xmm0
    // 0x56b3b96  add r12,0x18
    // -> if fallthrough goto L_0x56b3b9a
    L_0x56b3b88:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbp_m10;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rbp_m08;
    r12 += 0x18;

    // 0x56b3b9a..0x56b3b9e: basic block 20
    // 0x56b3b9a  mov r14,[rbp]
    // -> if fallthrough goto L_0x56b3b9e
    L_0x56b3b9a:;
    r14 = rbp_0;

    // 0x56b3b9e..0x56b3baa: basic block 21
    // 0x56b3b9e  add rbx,0xC8
    // 0x56b3ba5  cmp rbx,r14
    // 0x56b3ba8  je short 0x56B3B40
    // -> if ? == ? goto L_0x56b3b40
    // -> if ? != ? goto L_0x56b3baa
    L_0x56b3b9e:;
    rbx += 0xC8;
    if (rbx == r14) goto L_0x56b3b40;

    // 0x56b3baa..0x56b3bb5: basic block 22
    // 0x56b3baa  mov eax,[rbx]
    // 0x56b3bac  not eax
    // 0x56b3bae  test eax,0x12007008
    // 0x56b3bb3  jne short 0x56B3B9E
    // -> if (? & 0x12007008) != 0 goto L_0x56b3b9e
    // -> if (? & 0x12007008) == 0 goto L_0x56b3bb5
    L_0x56b3baa:;
    {
        std::uint32_t eax = ~(*reinterpret_cast<std::uint32_t*>(rbx));
        if ((eax & mask_12007008) != 0) goto L_0x56b3b9e;
    }

    // 0x56b3bb5..0x56b3bd0: basic block 23
    // 0x56b3bb5  mov [rbp-0x10],rbx
    // 0x56b3bb9  mov rax,[rbp-0x30]
    // 0x56b3bbd  mov [rbp-8],rax
    // 0x56b3bc1  mov rsi,[r15]
    // 0x56b3bc4  mov rcx,[rsi]
    // 0x56b3bc7  mov rdx,[rsi+8]
    // 0x56b3bcb  cmp rcx,rdx
    // 0x56b3bce  je short 0x56B3B70
    // -> if ? == ? goto L_0x56b3b70
    // -> if ? != ? goto L_0x56b3bd0
    L_0x56b3bb5:;
    rbp_m10 = rbx;
    rax = rbp_m30;
    rbp_m08 = rax;
    rsi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (rcx == rdx) goto L_0x56b3b70;

    // 0x56b3bd0..0x56b3bd5: basic block 24
    // 0x56b3bd0  test byte ptr [rbx],1
    // 0x56b3bd3  je short 0x56B3B70
    // -> if (? & 0x1) == 0 goto L_0x56b3b70
    // -> if (? & 0x1) != 0 goto L_0x56b3bd5
    L_0x56b3bd0:;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1U) == 0) goto L_0x56b3b70;

    // 0x56b3bd5..0x56b3be5: basic block 25
    // 0x56b3bd5  mov rax,[rbp+8]
    // 0x56b3bd9  mov rax,[rax+0x8B0]
    // 0x56b3be0  test rax,rax
    // 0x56b3be3  je short 0x56B3B70
    // -> if ? == 0 goto L_0x56b3b70
    // -> if ? != 0 goto L_0x56b3be5
    L_0x56b3bd5:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56b3b70;

    // 0x56b3be5..0x56b3bfe: basic block 26
    // 0x56b3be5  movzx r8d,word ptr [rbx+0x10]
    // 0x56b3bea  movzx r8d,word ptr [rax+r8*2]
    // 0x56b3bef  call 0xE93B480
    // 0x56b3bf4  cmp rax,[rsi+8]
    // 0x56b3bf8  jne 0x56B3B70
    // -> if ret@56b3bef != ? goto L_0x56b3b70
    // -> if ret@56b3bef == ? goto L_0x56b3bfe
    L_0x56b3be5:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 8)) goto L_0x56b3b70;

    // 0x56b3bfe..0x56b3c00: basic block 27
    // 0x56b3bfe  jmp short 0x56B3B9E
    // -> if jmp goto L_0x56b3b9e
    L_0x56b3bfe:;
    goto L_0x56b3b9e;

    // 0x56b3c00..0x56b3c7e: basic block 28
    // 0x56b3c00  mov [rbp-0x28],rdi
    // 0x56b3c04  sub r12,rdi
    // 0x56b3c07  mov rax,r12
    // 0x56b3c0a  sar rax,3
    // 0x56b3c0e  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x56b3c18  imul rax,rcx
    // 0x56b3c1c  lea rsi,[rax+1]
    // 0x56b3c20  mov rdi,rax
    // 0x56b3c23  shr rdi,1
    // 0x56b3c26  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x56b3c30  mov rcx,rdx
    // 0x56b3c33  sub rcx,rdi
    // 0x56b3c36  add rdi,rax
    // 0x56b3c39  cmp rdi,rsi
    // 0x56b3c3c  cmovbe rdi,rsi
    // 0x56b3c40  cmp rax,rcx
    // 0x56b3c43  cmova rdi,rdx
    // 0x56b3c47  lea rax,[rdi*8]
    // 0x56b3c4f  lea r8,[rax+rax*2]
    // 0x56b3c53  mov rax,[rbp+0x28]
    // 0x56b3c57  mov rcx,[rax]
    // 0x56b3c5a  mov r9d,1
    // 0x56b3c60  lea rdx,[rbp-0x60]
    // 0x56b3c64  call 0xA78940
    // 0x56b3c69  nop
    // 0x56b3c6a  mov rcx,[rbp-0x50]
    // 0x56b3c6e  mov rax,[rbp-0x60]
    // 0x56b3c72  mov r13,[rbp-0x58]
    // 0x56b3c76  mov r15,[rax]
    // 0x56b3c79  test r13,r13
    // 0x56b3c7c  je short 0x56B3CB9
    // -> if ? == 0 goto L_0x56b3cb9
    // -> if ? != 0 goto L_0x56b3c7e
    L_0x56b3c00:;
    rbp_m28 = rdi;
    r12 -= rdi;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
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
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    r13 = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x56b3cb9;

    // 0x56b3c7e..0x56b3c85: basic block 29
    // 0x56b3c7e  lock dec dword ptr [r13+8]
    // 0x56b3c83  jne short 0x56B3CB9
    // -> if (Dec ?) != 0 goto L_0x56b3cb9
    // -> if (Dec ?) == 0 goto L_0x56b3c85
    L_0x56b3c7e:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56b3cb9;

    // 0x56b3c85..0x56b3ca4: basic block 30
    // 0x56b3c85  mov rax,[r13]
    // 0x56b3c89  mov rax,[rax]
    // 0x56b3c8c  mov [rbp+0x10],rcx
    // 0x56b3c90  mov rcx,r13
    // 0x56b3c93  call qword ptr [0xF99FFA0]
    // 0x56b3c99  mov rcx,[rbp+0x10]
    // 0x56b3c9d  lock dec dword ptr [r13+0xC]
    // 0x56b3ca2  jne short 0x56B3CB9
    // -> if (Dec ?) != 0 goto L_0x56b3cb9
    // -> if (Dec ?) == 0 goto L_0x56b3ca4
    L_0x56b3c85:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56b3cb9;

    // 0x56b3ca4..0x56b3cb9: basic block 31
    // 0x56b3ca4  mov rax,[r13]
    // 0x56b3ca8  mov rax,[rax+8]
    // 0x56b3cac  mov rcx,r13
    // 0x56b3caf  call qword ptr [0xF99FFA0]
    // 0x56b3cb5  mov rcx,[rbp+0x10]
    // -> if fallthrough goto L_0x56b3cb9
    L_0x56b3ca4:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x56b3cb9..0x56b3cf5: basic block 32
    // 0x56b3cb9  add r15,rcx
    // 0x56b3cbc  mov [r12+r15],r14
    // 0x56b3cc0  movups xmm0,[rbp-0x10]
    // 0x56b3cc4  movups [r12+r15+8],xmm0
    // 0x56b3cca  mov rcx,r15
    // 0x56b3ccd  mov rdx,[rbp-0x28]
    // 0x56b3cd1  mov r8,r12
    // 0x56b3cd4  call 0xEEC6DE0
    // 0x56b3cd9  lea rax,[rsi+rsi*2]
    // 0x56b3cdd  lea r12,[r15+rax*8]
    // 0x56b3ce1  lea rax,[rdi+rdi*2]
    // 0x56b3ce5  lea r13,[r15+rax*8]
    // 0x56b3ce9  mov rdi,r15
    // 0x56b3cec  mov r15,[rbp-0x20]
    // 0x56b3cf0  jmp 0x56B3B9A
    // -> if jmp goto L_0x56b3b9a
    L_0x56b3cb9:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbp_m10;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rbp_m08;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m28), static_cast<std::uint64_t>(r12));
    rax = rsi + rsi * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rdi = r15;
    r15 = rbp_m20;
    goto L_0x56b3b9a;

    // 0x56b3cf5..0x56b3cfe: basic block 33
    // 0x56b3cf5  cmp rdi,r12
    // 0x56b3cf8  je 0x56B3DDE
    // -> if ? == ? goto L_0x56b3dde
    // -> if ? != ? goto L_0x56b3cfe
    L_0x56b3cf5:;
    if (rdi == r12) goto L_0x56b3dde;

    // 0x56b3cfe..0x56b3d60: basic block 34
    // 0x56b3cfe  mov rcx,rdi
    // 0x56b3d01  mov rdi,r12
    // 0x56b3d04  sub rdi,rcx
    // 0x56b3d07  mov rbx,rdi
    // 0x56b3d0a  sar rbx,3
    // 0x56b3d0e  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x56b3d18  imul rbx,rax
    // 0x56b3d1c  mov r13,rcx
    // 0x56b3d1f  mov rdx,r12
    // 0x56b3d22  mov r8,rbx
    // 0x56b3d25  call 0x5689800
    // 0x56b3d2a  mov r15,[rbp+0x18]
    // 0x56b3d2e  mov rax,[rbp+0x20]
    // 0x56b3d32  mov [r15],rax
    // 0x56b3d35  mov rcx,[rbp+0x28]
    // 0x56b3d39  mov [r15+8],rcx
    // 0x56b3d3d  xorps xmm0,xmm0
    // 0x56b3d40  movups [r15+0x10],xmm0
    // 0x56b3d45  mov qword ptr [r15+0x20],0
    // 0x56b3d4d  mov rax,0xAAAAAAAAAAAAAAB
    // 0x56b3d57  cmp rbx,rax
    // 0x56b3d5a  jae 0x56B3E18
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x56b3e18
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x56b3d60
    L_0x56b3cfe:;
    rcx = rdi;
    rdi = r12;
    rdi -= rcx;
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
    if (rbx >= rax) goto L_0x56b3e18;

    // 0x56b3d60..0x56b3d8a: basic block 35
    // 0x56b3d60  mov rcx,[rcx]
    // 0x56b3d63  lea rdx,[rbp-0x60]
    // 0x56b3d67  mov r9d,1
    // 0x56b3d6d  mov r8,rdi
    // 0x56b3d70  call 0xA78940
    // 0x56b3d75  nop
    // 0x56b3d76  mov rsi,[rbp-0x50]
    // 0x56b3d7a  mov rax,[rbp-0x60]
    // 0x56b3d7e  mov r14,[rbp-0x58]
    // 0x56b3d82  mov rbx,[rax]
    // 0x56b3d85  test r14,r14
    // 0x56b3d88  je short 0x56B3DB7
    // -> if ? == 0 goto L_0x56b3db7
    // -> if ? != 0 goto L_0x56b3d8a
    L_0x56b3d60:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56b3db7;

    // 0x56b3d8a..0x56b3d91: basic block 36
    // 0x56b3d8a  lock dec dword ptr [r14+8]
    // 0x56b3d8f  jne short 0x56B3DB7
    // -> if (Dec ?) != 0 goto L_0x56b3db7
    // -> if (Dec ?) == 0 goto L_0x56b3d91
    L_0x56b3d8a:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56b3db7;

    // 0x56b3d91..0x56b3da7: basic block 37
    // 0x56b3d91  mov rax,[r14]
    // 0x56b3d94  mov rax,[rax]
    // 0x56b3d97  mov rcx,r14
    // 0x56b3d9a  call qword ptr [0xF99FFA0]
    // 0x56b3da0  lock dec dword ptr [r14+0xC]
    // 0x56b3da5  jne short 0x56B3DB7
    // -> if (Dec ?) != 0 goto L_0x56b3db7
    // -> if (Dec ?) == 0 goto L_0x56b3da7
    L_0x56b3d91:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56b3db7;

    // 0x56b3da7..0x56b3db7: basic block 38
    // 0x56b3da7  mov rax,[r14]
    // 0x56b3daa  mov rax,[rax+8]
    // 0x56b3dae  mov rcx,r14
    // 0x56b3db1  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x56b3db7
    L_0x56b3da7:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56b3db7..0x56b3dde: basic block 39
    // 0x56b3db7  add rbx,rsi
    // 0x56b3dba  mov [r15+0x10],rbx
    // 0x56b3dbe  mov [r15+0x18],rbx
    // 0x56b3dc2  lea rsi,[rbx+rdi]
    // 0x56b3dc6  mov [r15+0x20],rsi
    // 0x56b3dca  mov rcx,rbx
    // 0x56b3dcd  mov rdx,r13
    // 0x56b3dd0  mov r8,rdi
    // 0x56b3dd3  call 0xEEC6DE0
    // 0x56b3dd8  mov [r15+0x18],rsi
    // 0x56b3ddc  jmp short 0x56B3E01
    // -> if jmp goto L_0x56b3e01
    L_0x56b3db7:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x56b3e01;

    // 0x56b3dde..0x56b3e01: basic block 40
    // 0x56b3dde  mov r15,[rbp+0x18]
    // 0x56b3de2  mov rax,[rbp+0x20]
    // 0x56b3de6  mov [r15],rax
    // 0x56b3de9  mov rax,[rbp+0x28]
    // 0x56b3ded  mov [r15+8],rax
    // 0x56b3df1  xorps xmm0,xmm0
    // 0x56b3df4  movups [r15+0x10],xmm0
    // 0x56b3df9  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x56b3e01
    L_0x56b3dde:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56b3e01..0x56b3e18: basic block 41
    // 0x56b3e01  mov rax,r15
    // 0x56b3e04  add rsp,0xB8
    // 0x56b3e0b  pop rbx
    // 0x56b3e0c  pop rdi
    // 0x56b3e0d  pop rsi
    // 0x56b3e0e  pop r12
    // 0x56b3e10  pop r13
    // 0x56b3e12  pop r14
    // 0x56b3e14  pop r15
    // 0x56b3e16  pop rbp
    // 0x56b3e17  ret
    // -> (fall-through / ret / end)
    L_0x56b3e01:;
    return reinterpret_cast<void*>(r15);

    // 0x56b3e18..0x56b3e1e: basic block 42
    // 0x56b3e18  call 0x75B60
    // 0x56b3e1d  int3
    // -> (fall-through / ret / end)
    L_0x56b3e18:;
    sub_75b60();
}

} // namespace native::helpers

// Layout assertions for the observed object offsets are declared in sub_56b3a10.h (static_assert).
