// LIFT 0x56cc330 size 0x1b5 1.26.62.01 sub_56cc330
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_56cc330.h"
#include "client/features/render/native/helpers/sub_56cccc0.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_56cc330, "sub_56cc330", 0x56cc330, sub_56cc330, nullptr);

// Verbatim call instructions from the disassembly of [0x56cc330, 0x56cc4e5).
#if 0
0x56cc488  call 0x56CCCC0
0x56cc4df  call 0xE951550
#endif

static_assert(sizeof(sub_56cc330_range) == 0x18, "range layout");

void sub_56cc330(void* a0, void* a1, void* a2) {
    (void)a1;

    auto ld8  = [](std::uintptr_t p) -> std::uint8_t  { return *reinterpret_cast<const std::uint8_t*>(p); };
    auto ld16 = [](std::uintptr_t p) -> std::uint16_t { return *reinterpret_cast<const std::uint16_t*>(p); };
    auto ld64 = [](std::uintptr_t p) -> std::uint64_t { return *reinterpret_cast<const std::uint64_t*>(p); };
    auto ldf  = [](std::uintptr_t p) -> float         { return *reinterpret_cast<const float*>(p); };

    sub_56cc330_range range;
    std::uintptr_t r14, r15, rsi, rdi, rax, rbx, rcx, rdx, r8, r9, x;

    sub_56cc330_container* container = reinterpret_cast<sub_56cc330_container*>(a0);
    r14 = reinterpret_cast<std::uintptr_t>(container->begin);
    r15 = reinterpret_cast<std::uintptr_t>(container->end);
    rsi = reinterpret_cast<std::uintptr_t>(a2);
    rdi = reinterpret_cast<std::uintptr_t>(&range);

    // 0x56cc330..0x56cc35d: prologue, stack cookie, load range
    if (r14 == r15) goto L_0x56cc4b5;

    // 0x56cc35d..0x56cc371
    goto L_0x56cc3a5;

    // 0x56cc371..0x56cc380: nop padding (no fallthrough)
L_0x56cc380:
    // 0x56cc380..0x56cc394
    x = (rbx - r14) - 0x18;
    rdx = x / 24 + 1;

L_0x56cc394:
    // 0x56cc394..0x56cc3a5
    r14 = r14 + rdx * 24;
    if (r14 == r15) goto L_0x56cc4b5;

L_0x56cc3a5:
    // 0x56cc3a5..0x56cc3ae
    rax = ld64(r14 + 0x08);
    if (rax == 0) goto L_0x56cc3c1;

    // 0x56cc3ae..0x56cc3b7
    rcx = ld64(r14 + 0x10);
    if (rcx == 0) goto L_0x56cc3c1;

    // 0x56cc3b7..0x56cc3c1
    if ((ld8(rax + 0x02) & 1u) != 0) goto L_0x56cc49d;

L_0x56cc3c1:
    // 0x56cc3c1..0x56cc3c3
    rax = 0;

L_0x56cc3c3:
    // 0x56cc3c3..0x56cc3d3
    rcx = r14 + 0x18;
    rbx = r15;
    if (rcx == r15) goto L_0x56cc473;

    // 0x56cc3d3..0x56cc3e0
    rdx = ld64(rax);

L_0x56cc3e0:
    // 0x56cc3e0..0x56cc3e9
    r8 = ld64(rcx + 0x08);
    if (r8 == 0) goto L_0x56cc3f9;

    // 0x56cc3e9..0x56cc3f2
    r9 = ld64(rcx + 0x10);
    if (r9 == 0) goto L_0x56cc3f9;

    // 0x56cc3f2..0x56cc3f9
    if ((ld8(r8 + 0x02) & 1u) != 0) goto L_0x56cc44e;

L_0x56cc3f9:
    // 0x56cc3f9..0x56cc401
    r8 = 0;
    if (rdx != *reinterpret_cast<volatile std::uint64_t*>(r8)) goto L_0x56cc470;

L_0x56cc401:
    // 0x56cc401..0x56cc40b
    r9 = ld64(rax + 0x10);
    if (r9 != ld64(r8 + 0x10)) goto L_0x56cc470;

    // 0x56cc40b..0x56cc417 / 0x56cc417..0x56cc419
    if (ldf(rax + 0x20) != ldf(r8 + 0x20)) goto L_0x56cc470;

    // 0x56cc419..0x56cc425 / 0x56cc425..0x56cc427
    if (ldf(rax + 0x24) != ldf(r8 + 0x24)) goto L_0x56cc470;

    // 0x56cc427..0x56cc433 / 0x56cc433..0x56cc435
    if (ldf(rax + 0x28) != ldf(r8 + 0x28)) goto L_0x56cc470;

    // 0x56cc435..0x56cc441 / 0x56cc441..0x56cc443
    if (ldf(rax + 0x2c) != ldf(r8 + 0x2c)) goto L_0x56cc470;

    // 0x56cc443..0x56cc44c
    rcx = rcx + 0x18;
    if (rcx != r15) goto L_0x56cc3e0;

    // 0x56cc44c..0x56cc44e
    goto L_0x56cc4b0;

L_0x56cc44e:
    // 0x56cc44e..0x56cc463
    r8 = static_cast<std::uint64_t>(static_cast<std::uint32_t>(ld16(r8 + 0x30)) << 6);
    r8 = r8 + ld64(r9 + 0x708);
    if (rdx == ld64(r8)) goto L_0x56cc401;

    // 0x56cc463..0x56cc470: nop padding (fallthrough)
L_0x56cc470:
    // 0x56cc470..0x56cc473
    rbx = rcx;

L_0x56cc473:
    // 0x56cc473..0x56cc496
    range.begin = reinterpret_cast<void*>(r14);
    range.end   = reinterpret_cast<void*>(rbx);
    range.cur   = reinterpret_cast<void*>(r14);
    reinterpret_cast<void (*)(void*, sub_56cc330_range*)>(&sub_56cccc0)(
        reinterpret_cast<void*>(rsi), &range);
    if (r14 != rbx) goto L_0x56cc380;

    // 0x56cc496..0x56cc49d
    rdx = 0;
    goto L_0x56cc394;

L_0x56cc49d:
    // 0x56cc49d..0x56cc4b0
    rax = static_cast<std::uint64_t>(static_cast<std::uint32_t>(ld16(rax + 0x30)) << 6);
    rax = rax + ld64(rcx + 0x708);
    goto L_0x56cc3c3;

L_0x56cc4b0:
    // 0x56cc4b0..0x56cc4b5
    rbx = r15;
    goto L_0x56cc473;

L_0x56cc4b5:
    // 0x56cc4b5..0x56cc4c9: inlined stack-cookie check
    // 0x56cc4c9..0x56cc4d7: epilogue, ret
    // 0x56cc4d7..0x56cc4e5: cookie-failure path (target 0xE951550 quoted above)
    (void)rdi;
    return;
}

} // namespace native::helpers
