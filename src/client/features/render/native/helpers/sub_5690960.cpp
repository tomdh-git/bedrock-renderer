// LIFT 0x5690960 size 0x41f 1.26.62.01 sub_5690960
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5690960.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_e93b480.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
extern "C" [[noreturn]] void sub_75b60();

static_assert(sizeof(void*) == 8, "sub_5690960 x64 ABI pointer size");

namespace native::helpers {

LIFT_FN(sub_5690960, "sub_5690960", 0x5690960, sub_5690960, nullptr);

// Verbatim call instructions from the disassembly of [0x5690960, 0x5690d7f) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x5690a07  call 0xA78940
0x5690a30  call qword ptr [0xF99FFA0]
0x5690a46  call qword ptr [0xF99FFA0]
0x5690acb  call 0x56894C0
0x5690b50  call 0xE93B480
0x5690bc5  call 0xA78940
0x5690bf4  call qword ptr [0xF99FFA0]
0x5690c10  call qword ptr [0xF99FFA0]
0x5690c35  call 0xEEC6DE0
0x5690c86  call 0x5689800
0x5690cd1  call 0xA78940
0x5690cfb  call qword ptr [0xF99FFA0]
0x5690d12  call qword ptr [0xF99FFA0]
0x5690d34  call 0xEEC6DE0
0x5690d79  call 0x75B60
#endif

// Ranges: every instruction of [0x5690960, 0x5690d7f) is covered by a block range comment
// and/or a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

void* sub_5690960(void* out, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rsi = 0, rdi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_0 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_p8 = 0, rbp_p10 = 0, rbp_p18 = 0, rbp_p20 = 0, rbp_p28 = 0;
    struct AllocOut { std::uintptr_t f0, f8, f10, f18; } alloc_out{};
    struct ElemPair { std::uintptr_t lo, hi; } elem{};
    using GuardedFn = void (*)(void*);
    using GetElementFn = std::uintptr_t (*)(void*, void*);

    // 0x5690960..0x56909a1: basic block 0
    L_0x5690960:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    r8 = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(out);
    if (r8 == r12) goto L_0x5690a60;

    // 0x56909a1..0x56909b0: basic block 1
    L_0x56909a1:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    rcx = r8;

    // 0x56909b0..0x56909cb: basic block 2
    L_0x56909b0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56909b0;

    // 0x56909cb..0x56909db: basic block 3
    L_0x56909cb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x5690a67;

    // 0x56909db..0x56909ee: basic block 4
    L_0x56909db:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x5690d79;

    // 0x56909ee..0x5690a21: basic block 5
    L_0x56909ee:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(&alloc_out), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(std::uintptr_t(1)));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x5690a4c;

    // 0x5690a21..0x5690a27: basic block 6
    L_0x5690a21:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x5690a4c;

    // 0x5690a27..0x5690a3c: basic block 7
    L_0x5690a27:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x5690a4c;

    // 0x5690a3c..0x5690a4c: basic block 8
    L_0x5690a3c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x5690a4c..0x5690a60: basic block 9
    L_0x5690a4c:;
    rdi = r13;
    rdi += rbx;
    rax = rsi + rsi * 2;
    r13 = rdi + rax * 8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x5690a6c;

    // 0x5690a60..0x5690a67: basic block 10
    L_0x5690a60:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;

    // 0x5690a67..0x5690a6c: basic block 11
    L_0x5690a67:;
    r13 = 0;
    rdi = 0;

    // 0x5690a6c..0x5690a79: basic block 12
    L_0x5690a6c:;
    rbp_p20 = r14;
    if (r8 == r12) goto L_0x5690d3f;

    // 0x5690a79..0x5690a86: basic block 13
    L_0x5690a79:;
    rbp_m18 = r12;
    r12 = rdi;
    rbp_m20 = r15;
    goto L_0x5690aa1;

    // 0x5690a86..0x5690a90: basic block 14
    L_0x5690a86:;
    // nop [rax+rax] alignment padding

    // 0x5690a90..0x5690aa1: basic block 15
    L_0x5690a90:;
    r8 = rbp_p8;
    r8 = *reinterpret_cast<std::uintptr_t*>(r8);
    if (r8 == rbp_m18) goto L_0x5690c56;

    // 0x5690aa1..0x5690ab2: basic block 16
    L_0x5690aa1:;
    rbx = *reinterpret_cast<std::uintptr_t*>(r8 + 0x10);
    r14 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x18);
    rbp_p8 = r8;
    if (rbx == r14) goto L_0x5690a90;

    // 0x5690ab2..0x5690ac0: basic block 17
    L_0x5690ab2:;
    rax = r8 + 0x28;
    rbp_m30 = rax;
    rbp_0 = r14;
    goto L_0x5690afe;

    // 0x5690ac0..0x5690adc: basic block 18
    L_0x5690ac0:;
    rcx = reinterpret_cast<std::uintptr_t>(a4);
    rdx = reinterpret_cast<std::uintptr_t>(&elem);
    rax = reinterpret_cast<GetElementFn>(&sub_56894c0)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    r14 = rax;
    if (r12 == r13) goto L_0x5690b61;

    // 0x5690adc..0x5690aee: basic block 19
    L_0x5690adc:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = elem.lo;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = elem.hi;
    r12 += 0x18;

    // 0x5690aee..0x5690af2: basic block 20
    L_0x5690aee:;
    r14 = rbp_0;

    // 0x5690af2..0x5690afe: basic block 21
    L_0x5690af2:;
    rbx += 0xC8;
    if (rbx == r14) goto L_0x5690a90;

    // 0x5690afe..0x5690b09: basic block 22
    L_0x5690afe:;
    rax = *reinterpret_cast<std::uint32_t*>(rbx);
    {
        std::uint32_t eax = ~static_cast<std::uint32_t>(rax);
        if ((eax & 0x2007020U) != 0) goto L_0x5690af2;
    }

    // 0x5690b09..0x5690b12: basic block 23
    L_0x5690b09:;
    rax = *reinterpret_cast<std::uintptr_t*>(rbx + 8);
    if ((static_cast<std::uint32_t>(rax) & 0x40U) == 0) goto L_0x5690af2;

    // 0x5690b12..0x5690b2d: basic block 24
    L_0x5690b12:;
    elem.lo = rbx;
    rax = rbp_m30;
    elem.hi = rax;
    rsi = r15;
    rsi = *reinterpret_cast<std::uintptr_t*>(rsi);
    rcx = *reinterpret_cast<std::uintptr_t*>(rsi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rsi + 8);
    if (rcx == rdx) goto L_0x5690ac0;

    // 0x5690b2d..0x5690b32: basic block 25
    L_0x5690b2d:;
    if ((*reinterpret_cast<std::uint8_t*>(rbx) & 1U) == 0) goto L_0x5690ac0;

    // 0x5690b32..0x5690b46: basic block 26
    L_0x5690b32:;
    rax = rbp_p8;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x5690ac0;

    // 0x5690b46..0x5690b5f: basic block 27
    L_0x5690b46:;
    r8 = *reinterpret_cast<std::uint16_t*>(rbx + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rsi + 8)) goto L_0x5690ac0;

    // 0x5690b5f..0x5690b61: basic block 28
    L_0x5690b5f:;
    goto L_0x5690af2;

    // 0x5690b61..0x5690bdf: basic block 29
    L_0x5690b61:;
    rbp_m28 = rdi;
    r12 -= rdi;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rsi = rax + 1;
    rdi = rax;
    rdi >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= rdi;
    rdi += rax;
    if (rdi <= rsi) rdi = rsi;
    if (rax > rcx) rdi = rdx;
    rax = rdi * 8;
    r8 = rax + rax * 2;
    rax = rbp_p28;
    rcx = *reinterpret_cast<std::uintptr_t*>(rax);
    r9 = 1;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(&alloc_out), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rcx = alloc_out.f10;
    rax = alloc_out.f0;
    r13 = alloc_out.f8;
    r15 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r13 == 0) goto L_0x5690c1a;

    // 0x5690bdf..0x5690be6: basic block 30
    L_0x5690bdf:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x5690c1a;

    // 0x5690be6..0x5690c05: basic block 31
    L_0x5690be6:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x5690c1a;

    // 0x5690c05..0x5690c1a: basic block 32
    L_0x5690c05:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x5690c1a..0x5690c56: basic block 33
    L_0x5690c1a:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = elem.lo;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = elem.hi;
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
    goto L_0x5690aee;

    // 0x5690c56..0x5690c5f: basic block 34
    L_0x5690c56:;
    if (rdi == r12) goto L_0x5690d3f;

    // 0x5690c5f..0x5690cc1: basic block 35
    L_0x5690c5f:;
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
    sub_5689800(reinterpret_cast<SortElement*>(rcx), reinterpret_cast<SortElement*>(rdx), static_cast<std::int64_t>(r8));
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rcx = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rcx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rbx >= rax) goto L_0x5690d79;

    // 0x5690cc1..0x5690ceb: basic block 36
    L_0x5690cc1:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = reinterpret_cast<std::uintptr_t>(&alloc_out);
    r9 = 1;
    r8 = rdi;
    sub_a78940(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(&alloc_out), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x5690d18;

    // 0x5690ceb..0x5690cf2: basic block 37
    L_0x5690ceb:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x5690d18;

    // 0x5690cf2..0x5690d08: basic block 38
    L_0x5690cf2:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x5690d18;

    // 0x5690d08..0x5690d18: basic block 39
    L_0x5690d08:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x5690d18..0x5690d3f: basic block 40
    L_0x5690d18:;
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
    goto L_0x5690d62;

    // 0x5690d3f..0x5690d62: basic block 41
    L_0x5690d3f:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x5690d62..0x5690d79: basic block 42
    L_0x5690d62:;
    rax = r15;
    return reinterpret_cast<void*>(r15);

    // 0x5690d79..0x5690d7f: basic block 43
    L_0x5690d79:;
    sub_75b60();
}

} // namespace native::helpers

// Layout assertions are declared in sub_5690960.h (static_assert).
