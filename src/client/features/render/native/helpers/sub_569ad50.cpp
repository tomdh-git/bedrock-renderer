// LIFT 0x569ad50 size 0x440 1.26.62.01 sub_569ad50
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_569ad50.h"
#include "client/features/render/native/helpers/sub_a78940.h"
#include "client/features/render/native/helpers/sub_56894c0.h"
#include "client/features/render/native/helpers/sub_5689800.h"
#include "client/features/render/native/helpers/sub_eec6de0.h"
#include "client/features/render/native/helpers/sub_e93b480.h"


extern "C" [[noreturn]] void sub_75b60();

namespace native::helpers {

static_assert(offsetof(FrameGraphNode, f0) == 0x0, "sub_569ad50 layout check");

LIFT_FN(sub_569ad50, "sub_569ad50", 0x569ad50, sub_569ad50, nullptr);

#if 0
0x569ae07  call 0xA78940
0x569ae30  call qword ptr [0xF99FFA0]
0x569ae46  call qword ptr [0xF99FFA0]
0x569aedb  call 0x56894C0
0x569af61  call 0xE93B480
0x569afd6  call 0xA78940
0x569b005  call qword ptr [0xF99FFA0]
0x569b021  call qword ptr [0xF99FFA0]
0x569b046  call 0xEEC6DE0
0x569b097  call 0x5689800
0x569b0e2  call 0xA78940
0x569b10c  call qword ptr [0xF99FFA0]
0x569b123  call qword ptr [0xF99FFA0]
0x569b145  call 0xEEC6DE0
0x569b18a  call 0x75B60
#endif

FrameGraphOutput* sub_569ad50(FrameGraphBuilder* builder, RenderPassContext* passContext, FrameGraphNode* node, FrameGraphOutput* output, void* a4) {
    std::uintptr_t rax = 0, rbx = 0, rcx = 0, rdx = 0, r8 = 0, r9 = 0;
    std::uintptr_t rdi = 0, rsi = 0, r12 = 0, r13 = 0, r14 = 0, r15 = 0;
    std::uintptr_t rbp_p28 = 0, rbp_p20 = 0, rbp_p18 = 0, rbp_p10 = 0, rbp_p08 = 0;
    std::uintptr_t rbp_m10 = 0, rbp_m18 = 0, rbp_m20 = 0, rbp_m28 = 0, rbp_m30 = 0;
    std::uintptr_t rbp_pa0 = reinterpret_cast<std::uintptr_t>(a4);
    struct {
        std::uintptr_t f0;
        std::uintptr_t f8;
        std::uintptr_t f10;
    } alloc_out{};
    struct {
        std::uintptr_t lo;
        std::uintptr_t hi;
    } out16{};
    using GuardedFn = void (*)(void*);

    // 0x569ad50..0x569ad94: basic block 0
    L_0x569ad50:;
    r15 = reinterpret_cast<std::uintptr_t>(output);
    r12 = reinterpret_cast<std::uintptr_t>(node);
    r14 = reinterpret_cast<std::uintptr_t>(passContext);
    rdi = reinterpret_cast<std::uintptr_t>(builder);
    rcx = *reinterpret_cast<std::uintptr_t*>(r12 + 0x40);
    r12 += 0x40;
    rbp_p18 = rdi;
    if (rcx == r12) goto L_0x569ae61;

    // 0x569ad94..0x569adb0: basic block 1
    L_0x569ad94:;
    rsi = 0;
    rax = 0x8F5C28F5C28F5C29ULL;
    r8 = rcx;

    // 0x569adb0..0x569adcb: basic block 2
    L_0x569adb0:;
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rdx -= *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    rdx = static_cast<std::uintptr_t>(static_cast<std::int64_t>(rdx) >> 3);
    rdx *= rax;
    rsi += rdx;
    if (rcx != r12) goto L_0x569adb0;

    // 0x569adcb..0x569addb: basic block 3
    L_0x569adcb:;
    rcx = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rcx;
    if (rsi == 0) goto L_0x569ae6f;

    // 0x569addb..0x569adee: basic block 4
    L_0x569addb:;
    rax = 0xAAAAAAAAAAAAAABULL;
    if (rsi >= rax) goto L_0x569b18a;

    // 0x569adee..0x569ae4c: basic block 5
    L_0x569adee:;
    rax = rsi * 8;
    r8 = rax + rax * 2;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rbx = alloc_out.f10;
    rax = alloc_out.f0;
    rdi = alloc_out.f8;
    r13 = *reinterpret_cast<std::uintptr_t*>(rax);
    if (rdi == 0) goto L_0x569ae4c;

    // 0x569ae21..0x569ae27: basic block 6
    L_0x569ae21:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 8)) != 0) goto L_0x569ae4c;

    // 0x569ae27..0x569ae3c: basic block 7
    L_0x569ae27:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(rdi + 0xC)) != 0) goto L_0x569ae4c;

    // 0x569ae3c..0x569ae4c: basic block 8
    L_0x569ae3c:;
    rax = *reinterpret_cast<std::uintptr_t*>(rdi);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = rdi;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569ae4c..0x569ae61: basic block 9
    L_0x569ae4c:;
    r13 += rbx;
    rbx = r13;
    rax = rsi + rsi * 2;
    r13 = r13 + rax * 8;
    rcx = *reinterpret_cast<std::uintptr_t*>(r12);
    goto L_0x569ae77;

    // 0x569ae61..0x569ae6f: basic block 10
    L_0x569ae61:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rbp_p28 = rax;
    r13 = 0;
    rbx = 0;
    goto L_0x569ae77;

    // 0x569ae6f..0x569ae77: basic block 11
    L_0x569ae6f:;
    r13 = 0;
    rbx = 0;
    rcx = r8;

    // 0x569ae77..0x569ae84: basic block 12
    L_0x569ae77:;
    rbp_p20 = r14;
    if (rcx == r12) goto L_0x569b150;

    // 0x569ae84..0x569ae9b: basic block 13
    L_0x569ae84:;
    rbp_m10 = r12;
    r14 = 0x2000002007008ULL;
    r12 = rbx;
    rbp_m18 = r15;
    goto L_0x569aeb1;

    // 0x569ae9b..0x569aea0: basic block 14
    L_0x569ae9b:;
    // nop - fallthrough

    // 0x569aea0..0x569aeb1: basic block 15
    L_0x569aea0:;
    rcx = rbp_p08;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    if (rcx == rbp_m10) goto L_0x569b067;

    // 0x569aeb1..0x569aec2: basic block 16
    L_0x569aeb1:;
    rsi = *reinterpret_cast<std::uintptr_t*>(rcx + 0x10);
    rdx = *reinterpret_cast<std::uintptr_t*>(rcx + 0x18);
    rbp_p08 = rcx;
    if (rsi == rdx) goto L_0x569aea0;

    // 0x569aec2..0x569aed0: basic block 17
    L_0x569aec2:;
    rax = rcx + 0x28;
    rbp_m30 = rax;
    rbp_m28 = rdx;
    goto L_0x569af18;

    // 0x569aed0..0x569aeec: basic block 18
    L_0x569aed0:;
    rcx = rbp_pa0;
    out16.lo = 0;
    out16.hi = 0;
    r14 = native::helpers::sub_56894c0(rbp_pa0, reinterpret_cast<sub_56894c0_Self*>(&out16));
    if (r12 == r13) goto L_0x569af72;

    // 0x569aeec..0x569aefe: basic block 19
    L_0x569aeec:;
    *reinterpret_cast<std::uintptr_t*>(r12) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + 8) = out16.lo;
    *reinterpret_cast<std::uintptr_t*>(r12 + 0x10) = out16.hi;
    r12 += 0x18;

    // 0x569aefe..0x569af08: basic block 20
    L_0x569aefe:;
    r14 = 0x2000002007008ULL;

    // 0x569af08..0x569af0c: basic block 21
    L_0x569af08:;
    rdx = rbp_m28;

    // 0x569af0c..0x569af18: basic block 22
    L_0x569af0c:;
    rsi += 0xC8;
    if (rsi == rdx) goto L_0x569aea0;

    // 0x569af18..0x569af23: basic block 23
    L_0x569af18:;
    rax = *reinterpret_cast<std::uintptr_t*>(rsi);
    rax = ~rax;
    if ((rax & r14) != 0) goto L_0x569af0c;

    // 0x569af23..0x569af3e: basic block 24
    L_0x569af23:;
    out16.lo = rsi;
    rax = rbp_m30;
    out16.hi = rax;
    rdi = *reinterpret_cast<std::uintptr_t*>(r15);
    rcx = *reinterpret_cast<std::uintptr_t*>(rdi);
    rdx = *reinterpret_cast<std::uintptr_t*>(rdi + 8);
    if (rcx == rdx) goto L_0x569aed0;

    // 0x569af3e..0x569af43: basic block 25
    L_0x569af3e:;
    if ((*reinterpret_cast<std::uint8_t*>(rsi) & 1U) == 0) goto L_0x569aed0;

    // 0x569af43..0x569af57: basic block 26
    L_0x569af43:;
    rax = rbp_p08;
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x8B0);
    if (rax == 0) goto L_0x569aed0;

    // 0x569af57..0x569af70: basic block 27
    L_0x569af57:;
    r8 = *reinterpret_cast<std::uint16_t*>(rsi + 0x10);
    r8 = *reinterpret_cast<std::uint16_t*>(rax + r8 * 2);
    rax = reinterpret_cast<std::uintptr_t>(native::sub_e93b480(reinterpret_cast<wchar_t*>(rcx), reinterpret_cast<wchar_t*>(rdx), static_cast<wchar_t>(r8)));
    if (rax != *reinterpret_cast<std::uintptr_t*>(rdi + 8)) goto L_0x569aed0;

    // 0x569af70..0x569af72: basic block 28
    L_0x569af70:;
    goto L_0x569af08;

    // 0x569af72..0x569aff0: basic block 29
    L_0x569af72:;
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
    if (r13 == 0) goto L_0x569b02b;

    // 0x569aff0..0x569aff7: basic block 30
    L_0x569aff0:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 8)) != 0) goto L_0x569b02b;

    // 0x569aff7..0x569b016: basic block 31
    L_0x569aff7:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rbp_p10 = rcx;
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r13 + 0xC)) != 0) goto L_0x569b02b;

    // 0x569b016..0x569b02b: basic block 32
    L_0x569b016:;
    rax = *reinterpret_cast<std::uintptr_t*>(r13);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r13;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    rcx = rbp_p10;

    // 0x569b02b..0x569b067: basic block 33
    L_0x569b02b:;
    r15 += rcx;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15) = r14;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 8) = out16.lo;
    *reinterpret_cast<std::uintptr_t*>(r12 + r15 + 0x10) = out16.hi;
    native::sub_eec6de0(reinterpret_cast<void*>(r15), reinterpret_cast<const void*>(rbp_m20), static_cast<std::uint64_t>(r12));
    rax = rbx + rbx * 2;
    r12 = r15 + rax * 8;
    rax = rdi + rdi * 2;
    r13 = r15 + rax * 8;
    rbx = r15;
    r15 = rbp_m18;
    goto L_0x569aefe;

    // 0x569b067..0x569b070: basic block 34
    L_0x569b067:;
    if (rbx == r12) goto L_0x569b150;

    // 0x569b070..0x569b0d2: basic block 35
    L_0x569b070:;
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
    if (rbx >= rax) goto L_0x569b18a;

    // 0x569b0d2..0x569b0fc: basic block 36
    L_0x569b0d2:;
    rcx = *reinterpret_cast<std::uintptr_t*>(rcx);
    r8 = rdi;
    native::helpers::sub_a78940(reinterpret_cast<void*>(rcx), &alloc_out, reinterpret_cast<void*>(r8), reinterpret_cast<void*>(1ULL));
    rsi = alloc_out.f10;
    rax = alloc_out.f0;
    r14 = alloc_out.f8;
    rbx = *reinterpret_cast<std::uintptr_t*>(rax);
    if (r14 == 0) goto L_0x569b129;

    // 0x569b0fc..0x569b103: basic block 37
    L_0x569b0fc:;
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 8)) != 0) goto L_0x569b129;

    // 0x569b103..0x569b119: basic block 38
    L_0x569b103:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));
    if (_InterlockedDecrement(reinterpret_cast<volatile long*>(r14 + 0xC)) != 0) goto L_0x569b129;

    // 0x569b119..0x569b129: basic block 39
    L_0x569b119:;
    rax = *reinterpret_cast<std::uintptr_t*>(r14);
    rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
    rcx = r14;
    reinterpret_cast<GuardedFn>(rax)(reinterpret_cast<void*>(rcx));

    // 0x569b129..0x569b150: basic block 40
    L_0x569b129:;
    rbx += rsi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = rbx;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rbx;
    rsi = rbx + rdi;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = rsi;
    native::sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<const void*>(r13), static_cast<std::uint64_t>(rdi));
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = rsi;
    goto L_0x569b173;

    // 0x569b150..0x569b173: basic block 41
    L_0x569b150:;
    r15 = rbp_p18;
    rax = rbp_p20;
    *reinterpret_cast<std::uintptr_t*>(r15) = rax;
    rax = rbp_p28;
    *reinterpret_cast<std::uintptr_t*>(r15 + 8) = rax;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x10) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x18) = 0;
    *reinterpret_cast<std::uintptr_t*>(r15 + 0x20) = 0;

    // 0x569b173..0x569b18a: basic block 42
    L_0x569b173:;
    return reinterpret_cast<FrameGraphOutput*>(r15);

    // 0x569b18a..0x569b190: basic block 43
    L_0x569b18a:;
    sub_75b60();
}

} // namespace native::helpers
