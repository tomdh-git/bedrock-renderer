// LIFT 0x5692c00 size 0x444 1.26.62.01 sub_5692c00
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5692c00.h"

#include <cstdint>
#include <cstddef>
#include <cstdlib>
#include <intrin.h>

#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"

extern "C" void sub_75b60();

namespace native::helpers {

LIFT_FN(sub_5692c00, "sub_5692c00", 0x5692c00, sub_5692c00, nullptr);

// Verbatim call instructions from the disassembly of [0x5692c00, 0x5693044) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5692cb7  call 0xA78940
0x5692ce1  call qword ptr [0xF99FFA0]
0x5692cf8  call qword ptr [0xF99FFA0]
0x5692def  call 0xE93B480
0x5692e76  call 0xA78940
0x5692ea3  call qword ptr [0xF99FFA0]
0x5692ebd  call qword ptr [0xF99FFA0]
0x5692ee6  call 0xEEC6DE0
0x5692f4d  call 0x5689800
0x5692f98  call 0xA78940
0x5692fc1  call qword ptr [0xF99FFA0]
0x5692fd7  call qword ptr [0xF99FFA0]
0x5692ff9  call 0xEEC6DE0
0x569303e  call 0x75B60
#endif

// Ranges: every instruction of [0x5692c00, 0x5693044) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.
// The offsetof/static_assert layout checks for every accessed field are in sub_5692c00.h.

void* sub_5692c00(void* self, void* a1, void* a2, void* a3) {
    // sub_a78940 writes its 0x30-byte result block through the second argument.
    struct AllocOut {
        void** ptr_holder;
        void* ctrl;
        std::uintptr_t offset;
        std::uint64_t pad[3];
    };
    using GuardedFn = void (*)(void*);

    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0, r10 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p08 = 0, rbp_p10 = 0, rbp_p18 = 0, rbp_0 = 0;
    std::uintptr_t rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    AllocOut alloc_out{};

    // 0x5692c00..0x5692c45: basic block 0
    // 0x5692c00  push rbp
    // 0x5692c01  push r15
    // 0x5692c03  push r14
    // 0x5692c05  push r13
    // 0x5692c07  push r12
    // 0x5692c09  push rsi
    // 0x5692c0a  push rdi
    // 0x5692c0b  push rbx
    // 0x5692c0c  sub rsp,0xA8
    // 0x5692c13  lea rbp,[rsp+0x80]
    // 0x5692c1b  mov qword ptr [rbp+0x20],0xFFFFFFFFFFFFFFFE
    // 0x5692c23  mov r13,r9
    // 0x5692c26  mov r14,r8
    // 0x5692c29  mov rbx,rdx
    // 0x5692c2c  mov r9,[r8+0x40]
    // 0x5692c30  add r14,0x40
    // 0x5692c34  cmp r9,r14
    // 0x5692c37  mov [rbp+8],rcx
    // 0x5692c3b  mov [rbp+0x10],rdx
    // 0x5692c3f  je 0x5692D19
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5692d19
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5692c45
    L_0x5692c00:;
    r13 = reinterpret_cast<std::uintptr_t>(a3);
    r14 = reinterpret_cast<std::uintptr_t>(a2);
    rbx = reinterpret_cast<std::uintptr_t>(a1);
    r9 = *reinterpret_cast<std::uintptr_t*>(r14 + 0x40);
    r14 += 0x40;
    rbp_p08 = reinterpret_cast<std::uintptr_t>(self);
    rbp_p10 = reinterpret_cast<std::uintptr_t>(a1);
    if (r9 == r14) goto L_0x5692d19;

    // 0x5692c45..0x5692c60: basic block 1
    // 0x5692c45  xor esi,esi
    // 0x5692c47  mov rax,0x8F5C28F5C28F5C29
    // 0x5692c51  mov rcx,r9
    // 0x5692c54  nop [rax+rax]
    // -> if fallthrough goto L_0x5692c60
    L_0x5692c45:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r9;

    // 0x5692c60..0x5692c7b: basic block 2
    // 0x5692c60  mov rdx,[rcx+0x18]
    // 0x5692c64  sub rdx,[rcx+0x10]
    // 0x5692c68  mov rcx,[rcx]
    // 0x5692c6b  sar rdx,3
    // 0x5692c6f  imul rdx,rax
    // 0x5692c73  add rsi,rdx
    // 0x5692c76  cmp rcx,r14
    // 0x5692c79  jne short 0x5692C60
    // -> if ? != a2+0x40 goto L_0x5692c60
    // -> if ? == a2+0x40 goto L_0x5692c7b
    L_0x5692c60:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r14) goto L_0x5692c60;

    // 0x5692c7b..0x5692c8b: basic block 3
    // 0x5692c7b  mov rcx,[rbx]
    // 0x5692c7e  test rsi,rsi
    // 0x5692c81  mov [rbp+0x18],rcx
    // 0x5692c85  je 0x5692D20
    // -> if ? == 0 goto L_0x5692d20
    // -> if ? != 0 goto L_0x5692c8b
    L_0x5692c7b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rbx);
    rbp_p18 = rcx;
    if (rsi == 0) goto L_0x5692d20;

    // 0x5692c8b..0x5692c9e: basic block 4
    // 0x5692c8b  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5692c95  cmp rsi,rax
    // 0x5692c98  jae 0x569303E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569303e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5692c9e
    L_0x5692c8b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569303e;

    // 0x5692c9e..0x5692cd1: basic block 5
    // 0x5692c9e  lea rax,[rsi*8]
    // 0x5692ca6  lea r8,[rax+rax*2]
    // 0x5692caa  mov rcx,[rcx]
    // 0x5692cad  lea rdx,[rbp-0x60]
    // 0x5692cb1  mov r9d,1
    // 0x5692cb7  call 0xA78940
    // 0x5692cbc  nop
    // 0x5692cbd  mov rdi,[rbp-0x50]
    // 0x5692cc1  mov rax,[rbp-0x60]
    // 0x5692cc5  mov r15,[rbp-0x58]
    // 0x5692cc9  mov r12,[rax]
    // 0x5692ccc  test r15,r15
    // 0x5692ccf  je short 0x5692CFE
    // -> if ? == 0 goto L_0x5692cfe
    // -> if ? != 0 goto L_0x5692cd1
    L_0x5692c9e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.offset;
    rax = reinterpret_cast<std::uintptr_t>(alloc_out.ptr_holder);
    r15 = reinterpret_cast<std::uintptr_t>(alloc_out.ctrl);
    r12 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r15 == 0) goto L_0x5692cfe;

    // 0x5692cd1..0x5692cd8: basic block 6
    // 0x5692cd1  lock dec dword ptr [r15+8]
    // 0x5692cd6  jne short 0x5692CFE
    // -> if (Dec ?) != 0 goto L_0x5692cfe
    // -> if (Dec ?) == 0 goto L_0x5692cd8
    L_0x5692cd1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 8)) != 0) goto L_0x5692cfe;

    // 0x5692cd8..0x5692cee: basic block 7
    // 0x5692cd8  mov rax,[r15]
    // 0x5692cdb  mov rax,[rax]
    // 0x5692cde  mov rcx,r15
    // 0x5692ce1  call qword ptr [0xF99FFA0]
    // 0x5692ce7  lock dec dword ptr [r15+0xC]
    // 0x5692cec  jne short 0x5692CFE
    // -> if (Dec ?) != 0 goto L_0x5692cfe
    // -> if (Dec ?) == 0 goto L_0x5692cee
    L_0x5692cd8:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r15;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r15 + 0xC)) != 0) goto L_0x5692cfe;

    // 0x5692cee..0x5692cfe: basic block 8
    // 0x5692cee  mov rax,[r15]
    // 0x5692cf1  mov rax,[rax+8]
    // 0x5692cf5  mov rcx,r15
    // 0x5692cf8  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5692cfe
    L_0x5692cee:;
    rax = *reinterpret_cast<std::uintptr_t*>(r15);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r15;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x5692cfe..0x5692d14: basic block 9
    // 0x5692cfe  mov r15,r12
    // 0x5692d01  add r15,rdi
    // 0x5692d04  lea rax,[rsi+rsi*2]
    // 0x5692d08  lea rsi,[r15+rax*8]
    // 0x5692d0c  mov r9,[r14]
    // 0x5692d0f  cmp r9,r14
    // 0x5692d12  jne short 0x5692D2E
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5692d2e
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5692d14
    L_0x5692cfe:;
    r15 = r12;
    r15 += rdi;
    rax = rsi + rsi * 2;
    rsi = r15 + rax * 8;
    r9 = *reinterpret_cast<std::uintptr_t*>(r14);
    if (r9 != r14) goto L_0x5692d2e;

    // 0x5692d14..0x5692d19: basic block 10
    // 0x5692d14  jmp 0x5693004
    // -> if jmp goto L_0x5693004
    L_0x5692d14:;
    goto L_0x5693004;

    // 0x5692d19..0x5692d20: basic block 11
    // 0x5692d19  mov rax,[rbx]
    // 0x5692d1c  mov [rbp+0x18],rax
    // -> if fallthrough goto L_0x5692d20
    L_0x5692d19:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rbp_p18 = rax;

    // 0x5692d20..0x5692d2e: basic block 12
    // 0x5692d20  xor esi,esi
    // 0x5692d22  xor r15d,r15d
    // 0x5692d25  cmp r9,r14
    // 0x5692d28  je 0x5693004
    // -> if *(a2+0x40) == a2+0x40 goto L_0x5693004
    // -> if *(a2+0x40) != a2+0x40 goto L_0x5692d2e
    L_0x5692d20:;
    rsi = 0;
    r15 = 0;
    if (r9 == r14) goto L_0x5693004;

    // 0x5692d2e..0x5692d45: basic block 13
    // 0x5692d2e  mov [rbp-0x20],r14
    // 0x5692d32  mov r8,0x800002407008
    // 0x5692d3c  mov r12,r15
    // 0x5692d3f  mov [rbp-0x28],r13
    // 0x5692d43  jmp short 0x5692D5D
    // -> if jmp goto L_0x5692d5d
    L_0x5692d2e:;
    rbp_m20 = r14;
    r8 = 0x800002407008ULL;
    r12 = r15;
    rbp_m28 = r13;
    goto L_0x5692d5d;

    // 0x5692d45..0x5692d50: basic block 14
    // 0x5692d45  nop [rax+rax]
    // -> if fallthrough goto L_0x5692d50
    L_0x5692d45:;

    // 0x5692d50..0x5692d5d: basic block 15
    // 0x5692d50  mov r9,[r9]
    // 0x5692d53  cmp r9,[rbp-0x20]
    // 0x5692d57  je 0x5692F1D
    // -> if ? == ? goto L_0x5692f1d
    // -> if ? != ? goto L_0x5692d5d
    L_0x5692d50:;
    r9 = *reinterpret_cast<std::uintptr_t*>(r9);
    if (r9 == rbp_m20) goto L_0x5692f1d;

    // 0x5692d5d..0x5692d6a: basic block 16
    // 0x5692d5d  mov rbx,[r9+0x10]
    // 0x5692d61  mov r10,[r9+0x18]
    // 0x5692d65  cmp rbx,r10
    // 0x5692d68  je short 0x5692D50
    // -> if ? == ? goto L_0x5692d50
    // -> if ? != ? goto L_0x5692d6a
    L_0x5692d5d:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r9 + 0x10);
    r10 = *reinterpret_cast<std::uintptr_t*>(r9 + 0x18);
    if (rbx == r10) goto L_0x5692d50;

    // 0x5692d6a..0x5692d7c: basic block 17
    // 0x5692d6a  lea rax,[r9+0x28]
    // 0x5692d6e  mov [rbp-0x18],rax
    // 0x5692d72  mov [rbp-0x10],r9
    // 0x5692d76  mov [rbp-8],r10
    // 0x5692d7a  jmp short 0x5692DB7
    // -> if jmp goto L_0x5692db7
    L_0x5692d6a:;
    rax = r9 + 0x28;
    rbp_m18 = rax;
    rbp_m10 = r9;
    rbp_m08 = r10;
    goto L_0x5692db7;

    // 0x5692d7c..0x5692d80: basic block 18
    // 0x5692d7c  nop [rax]
    // -> if fallthrough goto L_0x5692d80
    L_0x5692d7c:;

    // 0x5692d80..0x5692d95: basic block 19
    // 0x5692d80  movzx eax,word ptr [rbx+0x3C]
    // 0x5692d84  mov rcx,[r9+0x6A0]
    // 0x5692d8b  movzx r14d,word ptr [rcx+rax*2]
    // 0x5692d90  cmp r12,rsi
    // 0x5692d93  je short 0x5692E12
    // -> if ? == ? goto L_0x5692e12
    // -> if ? != ? goto L_0x5692d95
    L_0x5692d80:;
    rax = *reinterpret_cast<std::uint16_t*>(rbx + 0x3C);
    rcx = *reinterpret_cast<std::uintptr_t*>(r9 + 0x6A0);
    r14 = *reinterpret_cast<std::uint16_t*>(rcx + rax * 2);
    if (r12 == rsi) goto L_0x5692e12;

    // 0x5692d95..0x5692dab: basic block 20
    // 0x5692d95  mov [r12],r14
    // 0x5692d99  mov [r12+8],rbx
    // 0x5692d9e  mov rax,[rbp-0x18]
    // 0x5692da2  mov [r12+0x10],rax
    // 0x5692da7  add r12,0x18
    // -> if fallthrough goto L_0x5692dab
    L_0x5692d95:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbx;
    rax = rbp_m18;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rax;
    r12 += 0x18;

    // 0x5692dab..0x5692db7: basic block 21
    // 0x5692dab  add rbx,0xC8
    // 0x5692db2  cmp rbx,r10
    // 0x5692db5  je short 0x5692D50
    // -> if ? == ? goto L_0x5692d50
    // -> if ? != ? goto L_0x5692db7
    L_0x5692dab:;
    rbx += 0xC8;
    if (rbx == r10) goto L_0x5692d50;

    // 0x5692db7..0x5692dc5: basic block 22
    // 0x5692db7  mov rax,[rbx]
    // 0x5692dba  mov rcx,rax
    // 0x5692dbd  not rcx
    // 0x5692dc0  test rcx,r8
    // 0x5692dc3  jne short 0x5692DAB
    // -> if (? & 0x800002407008) != 0 goto L_0x5692dab
    // -> if (? & 0x800002407008) == 0 goto L_0x5692dc5
    L_0x5692db7:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx);
    rcx = ~rax;
    if ((rcx & r8) != 0) goto L_0x5692dab;

    // 0x5692dc5..0x5692dc9: basic block 23
    // 0x5692dc5  test al,1
    // 0x5692dc7  je short 0x5692D80
    // -> if (? & 0x1) == 0 goto L_0x5692d80
    // -> if (? & 0x1) != 0 goto L_0x5692dc9
    L_0x5692dc5:;
    if ((rax & 1U) == 0) goto L_0x5692d80;

    // 0x5692dc9..0x5692dd9: basic block 24
    // 0x5692dc9  mov rdi,[r13]
    // 0x5692dcd  mov rcx,[rdi]
    // 0x5692dd0  mov rdx,[rdi+8]
    // 0x5692dd4  cmp rcx,rdx
    // 0x5692dd7  je short 0x5692D80
    // -> if ? == ? goto L_0x5692d80
    // -> if ? != ? goto L_0x5692dd9
    L_0x5692dc9:;
    rdi = *reinterpret_cast<std::uintptr_t*>(r13);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x5692d80;

    // 0x5692dd9..0x5692de5: basic block 25
    // 0x5692dd9  mov rax,[r9+0x8B0]
    // 0x5692de0  test rax,rax
    // 0x5692de3  je short 0x5692D80
    // -> if ? == 0 goto L_0x5692d80
    // -> if ? != 0 goto L_0x5692de5
    L_0x5692dd9:;
    rax = *reinterpret_cast<std::uintptr_t*>(r9 + 0x8B0);
    if (rax == 0) goto L_0x5692d80;

    // 0x5692de5..0x5692e10: basic block 26
    // 0x5692de5  movzx r8d,word ptr [rbx+0x10]
    // 0x5692dea  movzx r8d,word ptr [rax+r8*2]
    // 0x5692def  call 0xE93B480
    // 0x5692df4  mov r10,[rbp-8]
    // 0x5692df8  mov r8,0x800002407008
    // 0x5692e02  mov r9,[rbp-0x10]
    // 0x5692e06  cmp rax,[rdi+8]
    // 0x5692e0a  jne 0x5692D80
    // -> if ret@5692def != ? goto L_0x5692d80
    // -> if ret@5692def == ? goto L_0x5692e10
    L_0x5692de5:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    r10 = rbp_m08;
    r8 = 0x800002407008ULL;
    r9 = rbp_m10;
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x5692d80;

    // 0x5692e10..0x5692e12: basic block 27
    // 0x5692e10  jmp short 0x5692DAB
    // -> if jmp goto L_0x5692dab
    L_0x5692e10:;
    goto L_0x5692dab;

    // 0x5692e12..0x5692e90: basic block 28
    // 0x5692e12  mov [rbp-0x30],r15
    // 0x5692e16  sub r12,r15
    // 0x5692e19  mov rax,r12
    // 0x5692e1c  sar rax,3
    // 0x5692e20  mov rcx,0xAAAAAAAAAAAAAAAB
    // 0x5692e2a  imul rax,rcx
    // 0x5692e2e  lea rdi,[rax+1]
    // 0x5692e32  mov r13,rax
    // 0x5692e35  shr r13,1
    // 0x5692e38  mov rdx,0xAAAAAAAAAAAAAAA
    // 0x5692e42  mov rcx,rdx
    // 0x5692e45  sub rcx,r13
    // 0x5692e48  add r13,rax
    // 0x5692e4b  cmp r13,rdi
    // 0x5692e4e  cmovbe r13,rdi
    // 0x5692e52  cmp rax,rcx
    // 0x5692e55  cmova r13,rdx
    // 0x5692e59  lea rax,[r13*8]
    // 0x5692e61  lea r8,[rax+rax*2]
    // 0x5692e65  mov rax,[rbp+0x18]
    // 0x5692e69  mov rcx,[rax]
    // 0x5692e6c  mov r9d,1
    // 0x5692e72  lea rdx,[rbp-0x60]
    // 0x5692e76  call 0xA78940
    // 0x5692e7b  nop
    // 0x5692e7c  mov rcx,[rbp-0x50]
    // 0x5692e80  mov rax,[rbp-0x60]
    // 0x5692e84  mov rsi,[rbp-0x58]
    // 0x5692e88  mov r15,[rax]
    // 0x5692e8b  test rsi,rsi
    // 0x5692e8e  je short 0x5692EC7
    // -> if ? == 0 goto L_0x5692ec7
    // -> if ? != 0 goto L_0x5692e90
    L_0x5692e12:;
    rbp_m30 = r15;
    r12 -= r15;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rdi = rax + 1;
    r13 = rax >> 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx - r13;
    r13 += rax;
    if (r13 <= rdi) r13 = rdi;
    if (rax > rcx) r13 = rdx;
    rax = r13 * 8;
    r8 = rax + rax * 2;
    rax = rbp_p18;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rcx = alloc_out.offset;
    rax = reinterpret_cast<std::uintptr_t>(alloc_out.ptr_holder);
    rsi = reinterpret_cast<std::uintptr_t>(alloc_out.ctrl);
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi == 0) goto L_0x5692ec7;

    // 0x5692e90..0x5692e96: basic block 29
    // 0x5692e90  lock dec dword ptr [rsi+8]
    // 0x5692e94  jne short 0x5692EC7
    // -> if (Dec ?) != 0 goto L_0x5692ec7
    // -> if (Dec ?) == 0 goto L_0x5692e96
    L_0x5692e90:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x5692ec7;

    // 0x5692e96..0x5692eb3: basic block 30
    // 0x5692e96  mov rax,[rsi]
    // 0x5692e99  mov rax,[rax]
    // 0x5692e9c  mov [rbp],rcx
    // 0x5692ea0  mov rcx,rsi
    // 0x5692ea3  call qword ptr [0xF99FFA0]
    // 0x5692ea9  mov rcx,[rbp]
    // 0x5692ead  lock dec dword ptr [rsi+0xC]
    // 0x5692eb1  jne short 0x5692EC7
    // -> if (Dec ?) != 0 goto L_0x5692ec7
    // -> if (Dec ?) == 0 goto L_0x5692eb3
    L_0x5692e96:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_0 = rcx;
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_0;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x5692ec7;

    // 0x5692eb3..0x5692ec7: basic block 31
    // 0x5692eb3  mov rax,[rsi]
    // 0x5692eb6  mov rax,[rax+8]
    // 0x5692eba  mov rcx,rsi
    // 0x5692ebd  call qword ptr [0xF99FFA0]
    // 0x5692ec3  mov rcx,[rbp]
    // -> if fallthrough goto L_0x5692ec7
    L_0x5692eb3:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_0;

    // 0x5692ec7..0x5692f1d: basic block 32
    // 0x5692ec7  add r15,rcx
    // 0x5692eca  mov [r12+r15],r14
    // 0x5692ece  mov [r12+r15+8],rbx
    // 0x5692ed3  mov rax,[rbp-0x18]
    // 0x5692ed7  mov [r12+r15+0x10],rax
    // 0x5692edc  mov rcx,r15
    // 0x5692edf  mov rdx,[rbp-0x30]
    // 0x5692ee3  mov r8,r12
    // 0x5692ee6  call 0xEEC6DE0
    // 0x5692eeb  lea rax,[rdi+rdi*2]
    // 0x5692eef  lea r12,[r15+rax*8]
    // 0x5692ef3  lea rax,[r13*2]
    // 0x5692efb  add rax,r13
    // 0x5692efe  lea rsi,[r15+rax*8]
    // 0x5692f02  mov r13,[rbp-0x28]
    // 0x5692f06  mov r9,[rbp-0x10]
    // 0x5692f0a  mov r8,0x800002407008
    // 0x5692f14  mov r10,[rbp-8]
    // 0x5692f18  jmp 0x5692DAB
    // -> if jmp goto L_0x5692dab
    L_0x5692ec7:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbx;
    rax = rbp_m18;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rax;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m30), static_cast<std::uint64_t>(r12));
    rax = rdi + rdi * 2;
    r12 = r15 + rax * 8;
    rax = r13 * 2;
    rax += r13;
    rsi = r15 + rax * 8;
    r13 = rbp_m28;
    r9 = rbp_m10;
    r8 = 0x800002407008ULL;
    r10 = rbp_m08;
    goto L_0x5692dab;

    // 0x5692f1d..0x5692f26: basic block 33
    // 0x5692f1d  cmp r15,r12
    // 0x5692f20  je 0x5693004
    // -> if ? == ? goto L_0x5693004
    // -> if ? != ? goto L_0x5692f26
    L_0x5692f1d:;
    if (r15 == r12) goto L_0x5693004;

    // 0x5692f26..0x5692f88: basic block 34
    // 0x5692f26  mov rbx,r12
    // 0x5692f29  sub rbx,r15
    // 0x5692f2c  mov rsi,rbx
    // 0x5692f2f  sar rsi,3
    // 0x5692f33  mov rax,0xAAAAAAAAAAAAAAAB
    // 0x5692f3d  imul rsi,rax
    // 0x5692f41  mov r13,r15
    // 0x5692f44  mov rcx,r15
    // 0x5692f47  mov rdx,r12
    // 0x5692f4a  mov r8,rsi
    // 0x5692f4d  call 0x5689800
    // 0x5692f52  mov r15,[rbp+8]
    // 0x5692f56  mov rax,[rbp+0x10]
    // 0x5692f5a  mov [r15],rax
    // 0x5692f5d  mov rcx,[rbp+0x18]
    // 0x5692f61  mov [r15+8],rcx
    // 0x5692f65  xorps xmm0,xmm0
    // 0x5692f68  movups [r15+0x10],xmm0
    // 0x5692f6d  mov qword ptr [r15+0x20],0
    // 0x5692f75  mov rax,0xAAAAAAAAAAAAAAB
    // 0x5692f7f  cmp rsi,rax
    // 0x5692f82  jae 0x569303E
    // -> if ? >=u 0xAAAAAAAAAAAAAAB goto L_0x569303e
    // -> if ? <u 0xAAAAAAAAAAAAAAB goto L_0x5692f88
    L_0x5692f26:;
    rbx = r12;
    rbx -= r15;
    rsi = rbx;
    rsi = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rsi) >> 3);
    rax = 0xAAAAAAAAAAAAAAABULL;
    rsi *= rax;
    r13 = r15;
    rcx = r15;
    rdx = r12;
    r8 = rsi;
    native::helpers::sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p08;
    rax = rbp_p10;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p18;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569303e;

    // 0x5692f88..0x5692fb2: basic block 35
    // 0x5692f88  mov rcx,[rcx]
    // 0x5692f8b  lea rdx,[rbp-0x60]
    // 0x5692f8f  mov r9d,1
    // 0x5692f95  mov r8,rbx
    // 0x5692f98  call 0xA78940
    // 0x5692f9d  nop
    // 0x5692f9e  mov rdi,[rbp-0x50]
    // 0x5692fa2  mov rax,[rbp-0x60]
    // 0x5692fa6  mov rsi,[rbp-0x58]
    // 0x5692faa  mov r14,[rax]
    // 0x5692fad  test rsi,rsi
    // 0x5692fb0  je short 0x5692FDD
    // -> if ? == 0 goto L_0x5692fdd
    // -> if ? != 0 goto L_0x5692fb2
    L_0x5692f88:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rbx;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rdi = alloc_out.offset;
    rax = reinterpret_cast<std::uintptr_t>(alloc_out.ptr_holder);
    rsi = reinterpret_cast<std::uintptr_t>(alloc_out.ctrl);
    r14 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rsi == 0) goto L_0x5692fdd;

    // 0x5692fb2..0x5692fb8: basic block 36
    // 0x5692fb2  lock dec dword ptr [rsi+8]
    // 0x5692fb6  jne short 0x5692FDD
    // -> if (Dec ?) != 0 goto L_0x5692fdd
    // -> if (Dec ?) == 0 goto L_0x5692fb8
    L_0x5692fb2:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 8)) != 0) goto L_0x5692fdd;

    // 0x5692fb8..0x5692fcd: basic block 37
    // 0x5692fb8  mov rax,[rsi]
    // 0x5692fbb  mov rax,[rax]
    // 0x5692fbe  mov rcx,rsi
    // 0x5692fc1  call qword ptr [0xF99FFA0]
    // 0x5692fc7  lock dec dword ptr [rsi+0xC]
    // 0x5692fcb  jne short 0x5692FDD
    // -> if (Dec ?) != 0 goto L_0x5692fdd
    // -> if (Dec ?) == 0 goto L_0x5692fcd
    L_0x5692fb8:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rsi + 0xC)) != 0) goto L_0x5692fdd;

    // 0x5692fcd..0x5692fdd: basic block 38
    // 0x5692fcd  mov rax,[rsi]
    // 0x5692fd0  mov rax,[rax+8]
    // 0x5692fd4  mov rcx,rsi
    // 0x5692fd7  call qword ptr [0xF99FFA0]
    // -> if fallthrough goto L_0x5692fdd
    L_0x5692fcd:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rsi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x5692fdd..0x5693004: basic block 39
    // 0x5692fdd  add r14,rdi
    // 0x5692fe0  mov [r15+0x10],r14
    // 0x5692fe4  mov [r15+0x18],r14
    // 0x5692fe8  lea rsi,[r14+rbx]
    // 0x5692fec  mov [r15+0x20],rsi
    // 0x5692ff0  mov rcx,r14
    // 0x5692ff3  mov rdx,r13
    // 0x5692ff6  mov r8,rbx
    // 0x5692ff9  call 0xEEC6DE0
    // 0x5692ffe  mov [r15+0x18],rsi
    // 0x5693002  jmp short 0x5693027
    // -> if jmp goto L_0x5693027
    L_0x5692fdd:;
    r14 += rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = r14;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = r14;
    rsi = r14 + rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rbx));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x5693027;

    // 0x5693004..0x5693027: basic block 40
    // 0x5693004  mov r15,[rbp+8]
    // 0x5693008  mov rax,[rbp+0x10]
    // 0x569300c  mov [r15],rax
    // 0x569300f  mov rax,[rbp+0x18]
    // 0x5693013  mov [r15+8],rax
    // 0x5693017  xorps xmm0,xmm0
    // 0x569301a  movups [r15+0x10],xmm0
    // 0x569301f  mov qword ptr [r15+0x20],0
    // -> if fallthrough goto L_0x5693027
    L_0x5693004:;
    r15 = rbp_p08;
    rax = rbp_p10;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p18;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x5693027..0x569303e: basic block 41
    // 0x5693027  mov rax,r15
    // 0x569302a  add rsp,0xA8
    // 0x5693031  pop rbx
    // 0x5693032  pop rdi
    // 0x5693033  pop rsi
    // 0x5693034  pop r12
    // 0x5693036  pop r13
    // 0x5693038  pop r14
    // 0x569303a  pop r15
    // 0x569303c  pop rbp
    // 0x569303d  ret
    // -> (fall-through / ret / end)
    L_0x5693027:;
    return reinterpret_cast<void*>(r15);

    // 0x569303e..0x5693044: basic block 42
    // 0x569303e  call 0x75B60
    // 0x5693043  int3
    // -> (fall-through / ret / end)
    L_0x569303e:;
    sub_75b60();
    std::abort();
}

} // namespace native::helpers
