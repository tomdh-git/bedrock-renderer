// LIFT 0x67743c0 size 0x282 1.26.62.01 sub_67743c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67743c0.h"


namespace native::d3d12 {
struct MoveStruct;
extern "C" MoveStruct* sub_e869ff0(MoveStruct* dst, const MoveStruct* src);
}

namespace native::helpers {

LIFT_FN(sub_67743c0, "sub_67743c0", 0x67743c0, sub_67743c0, nullptr);

static_assert(sizeof(Sub67743c0Dst) >= 0x161, "Sub67743c0Dst layout");
static_assert(sizeof(Sub67743c0A1) >= 0x41, "Sub67743c0A1 layout");
static_assert(sizeof(Sub67743c0A2) >= 0x2c, "Sub67743c0A2 layout");
static_assert(sizeof(Sub67743c0A3) >= 0x88, "Sub67743c0A3 layout");
static_assert(sizeof(Sub67743c0Arg5) >= 0x57, "Sub67743c0Arg5 layout");

// Verbatim call instructions from the disassembly of [0x67743c0, 0x6774642) (rdis `fn` output).
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
// Preprocessor-excluded below so the skeleton stays valid C++.
#if 0
0x6774458  call 0xE869FF0
#endif

// Ranges: every instruction of [0x67743c0, 0x6774642) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

Sub67743c0Dst* sub_67743c0(Sub67743c0Dst* dst, Sub67743c0A1* a1, Sub67743c0A2* a2,
                           Sub67743c0A3* a3, Sub67743c0Arg5* arg5,
                           std::uint16_t* arg6, std::uint16_t* arg7) {
    // 0x67743c0..0x6774483: basic block 0
    dst->f04 = *arg7;
    dst->f08 = *arg6;
    std::memcpy(dst->f0c, arg5->f0, 16);
    dst->f1c = arg5->f10;
    dst->f20 = arg5->f14;
    dst->f24 = arg5->f18;
    dst->f28 = arg5->f1c;
    dst->f2c = arg5->f20;
    dst->f30 = arg5->f24;
    std::memcpy(&dst->f34[0x00], &arg5->f28[0x00], 16);
    std::memcpy(&dst->f34[0x10], &arg5->f28[0x10], 16);
    std::memcpy(&dst->f34[0x1f], &arg5->f28[0x1f], 16);
    dst->f68 = a3->f0;
    native::d3d12::sub_e869ff0(reinterpret_cast<native::d3d12::MoveStruct*>(&dst->f70),
                               reinterpret_cast<const native::d3d12::MoveStruct*>(&a3->f8));
    dst->fE8 = a3->f80;
    a3->f80 = nullptr;
    dst->f108 = 0xFF;
    if (a2->f18 == 0xFF) goto L_0x67744d7;

    // 0x6774483..0x67744d7: basic block 1
    dst->fF0 = a2->f0;
    dst->fF4 = a2->f4;
    dst->fF8 = a2->f8;
    dst->fFC = a2->f0c;
    dst->f100 = a2->f10;
    dst->f104 = a2->f14;
    dst->f108 = 0;

    // 0x67744d7..0x6774522: basic block 2
    L_0x67744d7:
    dst->f10C = a2->f1c;
    dst->f110 = a2->f20;
    dst->f114 = a2->f24;
    dst->f118 = a2->f28;
    dst->f160 = 0xFF;
    std::uint8_t al = a1->f40;
    std::uint32_t ecx = al;
    if (ecx > 1) goto L_0x67745fb;
    if (ecx != 0) goto L_0x677460c;

    // 0x677452a..0x67745fb: basic block 4 (ecx == 0)
    dst->f120 = a1->f0;
    dst->f124 = a1->f4;
    dst->f128 = a1->f8;
    dst->f12C = a1->f0c;
    dst->f130 = a1->f10;
    dst->f134 = a1->f14;
    dst->f138 = a1->f18;
    dst->f13C = a1->f1c;
    dst->f140 = a1->f20;
    dst->f144 = a1->f24;
    dst->f148 = a1->f28;
    dst->f14C = a1->f2c;
    dst->f150 = a1->f30;
    dst->f154 = a1->f34;
    dst->f158 = a1->f38;
    dst->f15C = a1->f3c;
    goto L_0x677462f;

    // 0x67745fb..0x6774600: basic block 5 (ecx > 1)
    L_0x67745fb:
    if (ecx != 2) goto L_0x6774635;

    // 0x6774600..0x677460c: basic block 6 (ecx == 2)
    *reinterpret_cast<std::uint64_t*>(&dst->f120) = *reinterpret_cast<std::uint64_t*>(a1);
    goto L_0x677462f;

    // 0x677460c..0x677462f: basic block 7 (ecx == 1)
    L_0x677460c:
    {
        std::uint64_t saved_f10;
        std::memcpy(&saved_f10, &a1->f10, 8);
        *reinterpret_cast<std::uint64_t*>(&a1->f10) = 0;
        std::uint64_t xmm0[2];
        std::memcpy(xmm0, a1, 16);
        std::memset(a1, 0, 16);
        std::memcpy(&dst->f120, xmm0, 16);
        *reinterpret_cast<std::uint64_t*>(&dst->f130) = saved_f10;
    }

    // 0x677462f..0x6774635: basic block 8
    L_0x677462f:
    dst->f160 = al;

    // 0x6774635..0x6774642: basic block 9
    L_0x6774635:
    return dst;
}

} // namespace native::helpers