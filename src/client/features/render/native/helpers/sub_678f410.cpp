// LIFT 0x678f410 size 0x229 1.26.62.01 sub_678f410
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_678f410.h"


namespace native::helpers {

extern "C" void sub_e869ff0(void* dst, void* src);

LIFT_FN(sub_678f410, "sub_678f410", 0x678f410, sub_678f410, nullptr);

#if 0
0x678f433  call 0xE869FF0
#endif

uintptr_t sub_678f410(void* a0, void* a1, void* a2, void* a3) {
    auto* dst = reinterpret_cast<sub_678f410_rcx*>(a0);
    auto* src1 = reinterpret_cast<sub_678f410_rdx*>(a1);
    auto* src2 = reinterpret_cast<sub_678f410_r8*>(a2);
    auto* src3 = reinterpret_cast<sub_678f410_r9*>(a3);

    // 0x678f410..0x678f491: basic block 0
    dst->f0[0] = src3->f0;
    sub_e869ff0(reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(dst) + 8),
                reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(src3) + 8));
    dst->f80 = src3->f80;
    src3->f80 = 0;
    std::memcpy(&dst->f88, &src2->f0, 16);
    std::memcpy(&dst->f98, &src2->f10, 16);
    src2->f0[1] = 0;
    std::memset(&src2->f10, 0, 16);
    dst->fa8 = src2->f20;
    dst->fc0 = 0xFF;
    uint8_t switch_val = src2->f38;
    if (switch_val > 3) {
        goto L_0x678f4ec;
    }

    // 0x678f491..0x678f4ad: basic block 1 (switch dispatch)
    switch (switch_val) {
        case 1: goto L_0x678f4ad;
        case 2: goto L_0x678f4b5;
        case 3: goto L_0x678f4bd;
        case 0: goto L_0x678f4e6;
    }

    // 0x678f4ad..0x678f4b5: basic block 2 (case 1)
    L_0x678f4ad:;
    dst->fb0 = src2->f28;
    goto L_0x678f4e6;

    // 0x678f4b5..0x678f4bd: basic block 3 (case 2)
    L_0x678f4b5:;
    std::memcpy(&dst->fb0, &src2->f28, 16);
    goto L_0x678f4e6;

    // 0x678f4bd..0x678f4cc: basic block 4 (case 3)
    L_0x678f4bd:;
    std::memset(&dst->fb0, 0, 16);
    if (src2->f30 != 0) {
        goto L_0x678f4cc;
    }
    goto L_0x678f4d0;

    // 0x678f4cc..0x678f4d0: basic block 5 (refcount increment)
    L_0x678f4cc:;
    _InterlockedIncrement(reinterpret_cast<long*>(src2->f30 + 8));

    // 0x678f4d0..0x678f4e6: basic block 6
    L_0x678f4d0:;
    dst->fb0 = src2->f28;
    dst->fb8 = src2->f30;

    // 0x678f4e6..0x678f4ec: basic block 7
    L_0x678f4e6:;
    dst->fc0 = switch_val;

    // 0x678f4ec..0x678f519: basic block 8
    L_0x678f4ec:;
    dst->fd8 = src2->f50;
    std::memcpy(&dst->fc8, &src2->f40, 16);
    dst->f120 = 0xFF;
    uint8_t mode = src1->f40;
    if (mode > 1) {
        goto L_0x678f5f2;
    }

    // 0x678f519..0x678f521: basic block 9
    if (mode != 0) {
        goto L_0x678f603;
    }

    // 0x678f521..0x678f5f2: basic block 10 (mode 0: copy 16 floats)
    L_0x678f521:;
    std::memcpy(&dst->fe0, src1, 64);
    goto L_0x678f626;

    // 0x678f5f2..0x678f5f7: basic block 11
    L_0x678f5f2:;
    if (mode != 2) {
        goto L_0x678f62c;
    }

    // 0x678f5f7..0x678f603: basic block 12 (mode 2: copy 8 bytes)
    L_0x678f5f7:;
    std::memcpy(&dst->fe0, src1, 8);
    goto L_0x678f626;

    // 0x678f603..0x678f626: basic block 13 (mode 1: movups 16 bytes + pointer)
    L_0x678f603:; {
        void* ptr = src1->f10;
        src1->f10 = nullptr;
        std::memcpy(&dst->fe0, src1, 16);
        std::memset(src1, 0, 16);
        uint64_t ptr_val = reinterpret_cast<uintptr_t>(ptr);
        std::memcpy(&dst->ff0, &ptr_val, 8);
    }

    // 0x678f626..0x678f62c: basic block 14
    L_0x678f626:;
    dst->f120 = mode;

    // 0x678f62c..0x678f639: basic block 15
    L_0x678f62c:;
    return reinterpret_cast<uintptr_t>(dst);
}

} // namespace native::helpers