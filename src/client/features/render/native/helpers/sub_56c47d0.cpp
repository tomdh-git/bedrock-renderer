// LIFT 0x56c47d0 size 0x440 1.26.62.01 sub_56c47d0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56c47d0.h"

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

LIFT_FN(sub_56c47d0, "sub_56c47d0", 0x56c47d0, sub_56c47d0, nullptr);

// Verbatim call instructions from the disassembly of [0x56c47d0, 0x56c4c10) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x56c4887  call 0xA78940
0x56c48b0  call qword ptr [0xF99FFA0]
0x56c48c6  call qword ptr [0xF99FFA0]
0x56c495b  call 0x56894C0
0x56c49e1  call 0xE93B480
0x56c4a56  call 0xA78940
0x56c4a85  call qword ptr [0xF99FFA0]
0x56c4aa1  call qword ptr [0xF99FFA0]
0x56c4ac6  call 0xEEC6DE0
0x56c4b17  call 0x5689800
0x56c4b62  call 0xA78940
0x56c4b8c  call qword ptr [0xF99FFA0]
0x56c4ba3  call qword ptr [0xF99FFA0]
0x56c4bc5  call 0xEEC6DE0
0x56c4c0a  call 0x75B60
#endif

// Ranges: every instruction of [0x56c47d0, 0x56c4c10) is covered by a block range comment.

// Layout checks: the offsetof static_asserts for every accessed field live in the header.
static_assert(offsetof(sub_56c47d0_rcx, f8) == 0x8, "sub_0x56c47d0 rcx+0x8 field");
static_assert(offsetof(sub_56c47d0_rbp, fa0) == 0xa0, "sub_0x56c47d0 rbp+0xa0 field");

void* sub_56c47d0(void* self, void* a1, void* a2, void* a3, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p28 = 0, rbp_p20 = 0, rbp_p18 = 0, rbp_p10 = 0, rbp_p08 = 0;
    std::uintptr_t rbp_m00 = 0, rbp_m08 = 0, rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(a4);
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
        std::uintptr_t f18;
    } alloc_out{};
    using GuardedFn = void (*)(void*);

    // 0x56c47d0..0x56c4814: prologue, rcx = a2->map root; empty map goes to 0x56c48e1
    L_0x56c47d0:;
    r15 = reinterpret_cast<std::uintptr_t>(a3);
    r12 = reinterpret_cast<std::uintptr_t>(a2);
    r14 = reinterpret_cast<std::uintptr_t>(a1);
    rdi = reinterpret_cast<std::uintptr_t>(self);
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = reinterpret_cast<std::uintptr_t>(self);
    if (rcx == r12) goto L_0x56c48e1;

    // 0x56c4814..0x56c4830: element count accumulator setup
    L_0x56c4814:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r8 = rcx;

    // 0x56c4830..0x56c484b: walk map nodes, accumulate (end-begin)/0x18 per node
    L_0x56c4830:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x56c4830;

    // 0x56c484b..0x56c485b: a1->allocator captured; empty count goes to 0x56c48ef
    L_0x56c484b:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x56c48ef;

    // 0x56c485b..0x56c486e: capacity overflow guard
    L_0x56c485b:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x56c4c0a;

    // 0x56c486e..0x56c48a1: reserve element space (24 bytes per element)
    L_0x56c486e:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x56c48cc;

    // 0x56c48a1..0x56c48a7: release refcount at control block +8
    L_0x56c48a1:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x56c48cc;

    // 0x56c48a7..0x56c48bc: virtual destroy slot 0, then release refcount at +0xC
    L_0x56c48a7:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x56c48cc;

    // 0x56c48bc..0x56c48cc: virtual destroy slot 1
    L_0x56c48bc:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c48cc..0x56c48e1: compute first/last element pointers, load next node
    L_0x56c48cc:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x56c48f7;

    // 0x56c48e1..0x56c48ef: empty map: zero range
    L_0x56c48e1:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x56c48f7;

    // 0x56c48ef..0x56c48f7: empty count: zero range, continue with first node
    L_0x56c48ef:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x56c48f7..0x56c4904: save a1; done when map is exhausted
    L_0x56c48f7:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x56c4bd0;

    // 0x56c4904..0x56c491b: outer loop prologue (mask 0x4000000002007008)
    L_0x56c4904:;
    rbp_m10 = r12;
    r14 = 0x4000000002007008ULL;
    r12 = rbx;
    rbp_m18 = r15;
    goto L_0x56c4931;

    // 0x56c491b..0x56c4920: alignment nop
    L_0x56c491b:;

    // 0x56c4920..0x56c4931: advance to next map node; break when root reached
    L_0x56c4920:;
    rcx = rbp_p08;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m10) goto L_0x56c4ae7;

    // 0x56c4931..0x56c4942: load node element begin/end
    L_0x56c4931:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x56c4920;

    // 0x56c4942..0x56c4950: save node key address and end pointer, enter element loop
    L_0x56c4942:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x56c4998;

    // 0x56c4950..0x56c496c: append element (key + value) to output; grow path at 0x56c49f2
    L_0x56c4950:;
    rcx = rbp_pa0;
    r14 = native::helpers::sub_56894c0(reinterpret_cast<sub_56894c0_Self*>(rcx));
    if (r12 == r13) goto L_0x56c49f2;

    // 0x56c496c..0x56c497e: store 24-byte element and advance
    L_0x56c496c:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = rbp_m00;
    r12 += 0x18;

    // 0x56c497e..0x56c4988: restore skip mask
    L_0x56c497e:;
    r14 = 0x4000000002007008ULL;

    // 0x56c4988..0x56c498c: reload element end pointer
    L_0x56c4988:;
    rdx = rbp_m28;

    // 0x56c498c..0x56c4998: advance element cursor by 0xC8
    L_0x56c498c:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x56c4920;

    // 0x56c4998..0x56c49a3: skip elements whose flags fully cover the mask
    L_0x56c4998:;
    if ((~(*reinterpret_cast<std::uint64_t*>(rsi)) & 0x4000000002007008ULL) != 0) goto L_0x56c498c;

    // 0x56c49a3..0x56c49be: output range capacity check
    L_0x56c49a3:;
    rbp_m08 = rsi;
    rax = rbp_m30;
    rbp_m00 = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x56c4950;

    // 0x56c49be..0x56c49c3: element flag bit 0 test
    L_0x56c49be:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x56c4950;

    // 0x56c49c3..0x56c49d7: node +0x8B0 table presence test
    L_0x56c49c3:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x56c4950;

    // 0x56c49d7..0x56c49f0: lookup name through word table and compare with output end
    L_0x56c49d7:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x56c4950;

    // 0x56c49f0..0x56c49f2: matched key, continue element loop
    L_0x56c49f0:;
    goto L_0x56c4988;

    // 0x56c49f2..0x56c4a70: grow output buffer (capacity = max(2*old, old+1), clamp)
    L_0x56c49f2:;
    rbp_m20 = rbx;
    r12 -= rbx;
    rax = r12;
    rax = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rax) >> 3);
    rcx = 0xAAAAAAAAAAAAAAABULL;
    rax *= rcx;
    rbx = rax + 1;
    rdi = rax;
    rdi >>= 1;
    rdx = 0xAAAAAAAAAAAAAAAULL;
    rcx = rdx;
    rcx -= rdi;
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
    if (r13 == 0) goto L_0x56c4aab;

    // 0x56c4a70..0x56c4a77: release refcount at control block +8
    L_0x56c4a70:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x56c4aab;

    // 0x56c4a77..0x56c4a96: virtual destroy slot 0, preserve element size in [rbp+0x10]
    L_0x56c4a77:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x56c4aab;

    // 0x56c4a96..0x56c4aab: virtual destroy slot 1, restore element size
    L_0x56c4a96:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x56c4aab..0x56c4ae7: place element at offset, move old range, set new end pointers
    L_0x56c4aab:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = rbp_m08;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = rbp_m00;
    rcx = r15;
    rdx = rbp_m20;
    r8 = r12;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m20), static_cast<std::uint64_t>(r12));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m18;
    goto L_0x56c497e;

    // 0x56c4ae7..0x56c4af0: outer loop finished; empty output fast path
    L_0x56c4ae7:;
    if (rbx == r12) goto L_0x56c4bd0;

    // 0x56c4af0..0x56c4b52: sort output range and build the result pair
    L_0x56c4af0:;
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
    if (rbx >= rax) goto L_0x56c4c0a;

    // 0x56c4b52..0x56c4b7c: allocate the final element storage
    L_0x56c4b52:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x56c4ba9;

    // 0x56c4b7c..0x56c4b83: release refcount at control block +8
    L_0x56c4b7c:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x56c4ba9;

    // 0x56c4b83..0x56c4b99: virtual destroy slot 0, then release refcount at +0xC
    L_0x56c4b83:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x56c4ba9;

    // 0x56c4b99..0x56c4ba9: virtual destroy slot 1
    L_0x56c4b99:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x56c4ba9..0x56c4bd0: fill result range pointers and copy sorted elements
    L_0x56c4ba9:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    rcx = rbx;
    rdx = r13;
    r8 = rdi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x56c4bf3;

    // 0x56c4bd0..0x56c4bf3: result pair with empty range
    L_0x56c4bd0:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x56c4bf3..0x56c4c0a: epilogue, return self
    L_0x56c4bf3:;
    return reinterpret_cast<void*>(r15);

    // 0x56c4c0a..0x56c4c10: capacity overflow -> throw length_error
    L_0x56c4c0a:;
    sub_75b60();
}

} // namespace native::helpers
