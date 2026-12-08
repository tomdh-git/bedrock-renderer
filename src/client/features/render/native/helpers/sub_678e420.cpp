// LIFT 0x678e420 size 0x24c 1.26.62.01 sub_678e420
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678e420.h"


namespace native::helpers {

static_assert(offsetof(sub_678e420_rcx, f130) == 0x130, "sub_678e420 rcx layout");
static_assert(sizeof(sub_678e420_rcx) >= 0x131, "sub_678e420 rcx sizeof lower bound");

LIFT_FN(sub_678e420, "sub_678e420", 0x678e420, sub_678e420, nullptr);

// 0x678e466  call 0xE869FF0  -> native::d3d12::sub_e869ff0(dst=&a0+0x18, src=&a3+0x8)
#include "client/features/render/native/d3d12/sub_e869ff0.h"

sub_678e420_rcx* sub_678e420(sub_678e420_rcx* a0, sub_678e420_rdx* a1, sub_678e420_r8* a2, sub_678e420_r9* a3, const sub_678e420_rax* a4) {
    std::uint8_t idx = 0;
    std::uint8_t ecx = 0;
    std::uint64_t saved_f10 = 0;
    std::uintptr_t ref = 0;

    // 0x678e420..0x678e4c4: basic block 0
    L_0x678e420:;
    a0->f4 = a4->f0;
    a0->f8 = a4->f4;
    a0->f0c = a4->f8;
    a0->f10 = a3->f0;
    native::d3d12::sub_e869ff0(
        reinterpret_cast<native::d3d12::MoveStruct*>(reinterpret_cast<std::uint8_t*>(a0) + 0x18),
        reinterpret_cast<const native::d3d12::MoveStruct*>(reinterpret_cast<const std::uint8_t*>(a3) + 0x8));
    a0->f90 = a3->f80;
    a3->f80 = 0;
    {
        std::uint64_t v0 = a2->f0[0];
        std::uint64_t v1 = a2->f0[1];
        std::uint64_t v2 = a2->f10[0];
        std::uint64_t v3 = a2->f10[1];
        a2->f0[1] = 0;
        a2->f10[0] = 0;
        a2->f10[1] = 0;
        a0->f98[0] = v0;
        a0->f98[1] = v1;
        a0->fa8[0] = v2;
        a0->fa8[1] = v3;
    }
    a0->fb8 = a2->f20;
    a0->fd0 = 0xFF;
    idx = a2->f38;
    if (idx > 3) goto L_0x678e51f;
    // fall-through -> block 1

    // 0x678e4c4..0x678e4e0: basic block 1 (switch on idx, table at 0xF2BFEDC)
    L_0x678e4c4:;
    if (idx == 0) goto L_0x678e519;
    if (idx == 1) goto L_0x678e4e0;
    if (idx == 2) goto L_0x678e4e8;
    goto L_0x678e4f0;   // idx == 3

    // 0x678e4e0..0x678e4e8: basic block 2
    L_0x678e4e0:;
    a0->fc0 = a2->f28;
    goto L_0x678e519;

    // 0x678e4e8..0x678e4f0: basic block 3
    L_0x678e4e8:;
    a0->fc0 = a2->f28;
    a0->fc8 = a2->f30;
    goto L_0x678e519;

    // 0x678e4f0..0x678e4ff: basic block 4 (16-byte zero at a0+0xc0 is dead: overwritten below)
    L_0x678e4f0:;
    ref = a2->f30;
    if (ref != 0) {
        ++(*reinterpret_cast<std::uint32_t*>(ref + 8));
    }
    goto L_0x678e503;

    // 0x678e4ff..0x678e503: basic block 5 (refcount inc folded into block 4)
    L_0x678e4ff:;
    goto L_0x678e503;

    // 0x678e503..0x678e519: basic block 6
    L_0x678e503:;
    a0->fc0 = a2->f28;
    a0->fc8 = a2->f30;
    // fall-through -> block 7

    // 0x678e519..0x678e51f: basic block 7
    L_0x678e519:;
    a0->fd0 = idx;
    // fall-through -> block 8

    // 0x678e51f..0x678e54c: basic block 8
    L_0x678e51f:;
    a0->fe8 = a2->f50;
    a0->fd8[0] = a2->f40[0];
    a0->fd8[1] = a2->f40[1];
    a0->f130 = 0xFF;
    ecx = static_cast<std::uint8_t>(a1->f40);
    if (ecx > 1) goto L_0x678e625;
    // fall-through -> block 9

    // 0x678e54c..0x678e554: basic block 9
    L_0x678e54c:;
    if (ecx != 0) goto L_0x678e636;
    // fall-through -> block 10

    // 0x678e554..0x678e625: basic block 10
    L_0x678e554:;
    a0->f0f0 = a1->f0;
    a0->f0f4 = a1->f4;
    a0->f0f8 = a1->f8;
    a0->f0fc = a1->f0c;
    a0->f100 = *reinterpret_cast<const float*>(&a1->f10);                      // 0x10-0x13
    a0->f104 = *reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(&a1->f10) + 4); // 0x14-0x17
    a0->f108 = a1->f18;
    a0->f10c = a1->f1c;
    a0->f110 = a1->f20;
    a0->f114 = a1->f24;
    a0->f118 = a1->f28;
    a0->f11c = a1->f2c;
    a0->f120 = a1->f30;
    a0->f124 = a1->f34;
    a0->f128 = a1->f38;
    a0->f12c = a1->f3c;
    goto L_0x678e659;

    // 0x678e625..0x678e62a: basic block 11
    L_0x678e625:;
    if (ecx != 2) goto L_0x678e65f;
    // fall-through -> block 12

    // 0x678e62a..0x678e636: basic block 12
    L_0x678e62a:;
    *reinterpret_cast<std::uint64_t*>(&a0->f0f0) = *reinterpret_cast<const std::uint64_t*>(&a1->f0);
    goto L_0x678e659;

    // 0x678e636..0x678e659: basic block 13
    L_0x678e636:;
    saved_f10 = a1->f10;
    a1->f10 = 0;
    {
        std::uint64_t lo = *reinterpret_cast<const std::uint64_t*>(&a1->f0);
        std::uint64_t hi = *reinterpret_cast<const std::uint64_t*>(reinterpret_cast<const std::uint8_t*>(&a1->f0) + 8);
        a1->f0 = 0;
        a1->f4 = 0;
        a1->f8 = 0;
        a1->f0c = 0;
        *reinterpret_cast<std::uint64_t*>(&a0->f0f0) = lo;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(&a0->f0f0) + 8) = hi;
    }
    *reinterpret_cast<std::uint64_t*>(&a0->f100) = saved_f10;
    // fall-through -> block 14

    // 0x678e659..0x678e65f: basic block 14
    L_0x678e659:;
    a0->f130 = ecx;
    // fall-through -> block 15

    // 0x678e65f..0x678e66c: basic block 15
    L_0x678e65f:;
    return a0;
}

} // namespace native::helpers
