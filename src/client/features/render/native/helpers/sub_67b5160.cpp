// LIFT 0x67b5160 size 0x1af 1.26.62.01 sub_67b5160
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67b5160.h"


namespace native::helpers {

LIFT_FN(sub_67b5160, "sub_67b5160", 0x67b5160, sub_67b5160, nullptr);

#if 0
0x67b5192  call qword ptr [0xF99FFA0]
0x67b51a8  call qword ptr [0xF99FFA0]
0x67b51f7  call qword ptr [0xF99FFA0]
0x67b520d  call qword ptr [0xF99FFA0]
0x67b523c  call qword ptr [0xF99FFA0]
0x67b5252  call qword ptr [0xF99FFA0]
0x67b5270  call qword ptr [0xF99FFA0]
0x67b5286  call qword ptr [0xF99FFA0]
0x67b52a4  call qword ptr [0xF99FFA0]
0x67b52ba  call qword ptr [0xF99FFA0]
0x67b52d8  call qword ptr [0xF99FFA0]
#endif

using Fn = void(*)(void*);

static_assert(offsetof(sub_67b5160_rcx, f8) == 0x8, "layout");

void sub_67b5160(void* self) {
    auto* a0 = reinterpret_cast<sub_67b5160_rcx*>(self);

    // 0x67b5160..0x67b5177: basic block 0
    if (a0->fa0 != 3) goto L_0x67b51ae;

    // 0x67b5177..0x67b5183: basic block 1
    {
        auto* rdi = reinterpret_cast<sub_67b5160_rdi*>(a0->f98);
        if (rdi) {
            // 0x67b5183..0x67b5189: basic block 2
            if (--rdi->f8 == 0) {
                // 0x67b5189..0x67b519e: basic block 3
                {
                    auto* vt = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
                    auto* _fn = reinterpret_cast<Fn>(vt->f0);
                    (void)vt->f0;
                    _fn(rdi);
                    if (--rdi->fc == 0) {
                        // 0x67b519e..0x67b51ae: basic block 4
                        auto* vt2 = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
                        auto* _fn2 = reinterpret_cast<Fn>(vt2->f8);
                        (void)vt2->f8;
                        _fn2(rdi);
                    }
                }
            }
        }
    }

L_0x67b51ae:; // 0x67b51ae..0x67b51b7: basic block 5
    auto* rbx = a0->f70;
    sub_67b5160_r14* r14 = nullptr;
    void* r15 = nullptr;
    if (!rbx) goto L_0x67b5224;

    // 0x67b51b7..0x67b51c1: basic block 6
    r14 = reinterpret_cast<sub_67b5160_r14*>(&a0->f70);
    r15 = reinterpret_cast<void*>(a0->f78);

    // 0x67b51c1..0x67b51d0: basic block 7
    // nop

L_0x67b51d0:; // 0x67b51d0..0x67b51d4: basic block 8
    // rbx advanced in loop; handled below via pointer arithmetic on entry
    // We recompute using a loop variable approach:

    // The loop is structured manually:
    goto L_0x67b51d4;

L_0x67b51d4:; // 0x67b51d4..0x67b51d9: basic block 9
    if (reinterpret_cast<sub_67b5160_rbx*>(rbx) == r15) goto L_0x67b5215;
    // 0x67b51d9..0x67b51df: basic block 10
    if (reinterpret_cast<sub_67b5160_rbx*>(rbx)->f18 != 2) goto L_0x67b51d0b;

    // 0x67b51df..0x67b51e8: basic block 11
    {
        auto* rdi = reinterpret_cast<sub_67b5160_rdi*>(reinterpret_cast<sub_67b5160_rbx*>(rbx)->f8);
        if (!rdi) goto L_0x67b51d0b;

        // 0x67b51e8..0x67b51ee: basic block 12
        if (--rdi->f8 != 0) goto L_0x67b51d0b;

        // 0x67b51ee..0x67b5203: basic block 13
        {
            auto* vt = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
            auto* _fn = reinterpret_cast<Fn>(vt->f0);
            (void)vt->f0;
            _fn(rdi);
            if (--rdi->fc != 0) goto L_0x67b51d0b;
        }

        // 0x67b5203..0x67b5215: basic block 14
        {
            auto* vt = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
            auto* _fn = reinterpret_cast<Fn>(vt->f8);
            (void)vt->f8;
            _fn(rdi);
        }
    }

    // advance
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28);
    goto L_0x67b51d4;

L_0x67b51d0b:; // helper advance label
    rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28);
    goto L_0x67b51d4;

L_0x67b5215:; // 0x67b5215..0x67b5224: basic block 15
    r14->f0[0] = 0;
    r14->f0[1] = 0;
    r14->f10 = 0;

L_0x67b5224:; // 0x67b5224..0x67b522d: basic block 16
    {
        auto* rdi = reinterpret_cast<sub_67b5160_rdi*>(a0->f50);
        if (rdi) {
            // 0x67b522d..0x67b5233: basic block 17
            if (--rdi->f8 == 0) {
                // 0x67b5233..0x67b5248: basic block 18
                auto* vt = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
                auto* _fn = reinterpret_cast<Fn>(vt->f0);
                (void)vt->f0;
                _fn(rdi);
                if (--rdi->fc == 0) {
                    // 0x67b5248..0x67b5258: basic block 19
                    auto* vt2 = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
                    (void)vt2->f8;
                    auto* _fn2b = reinterpret_cast<Fn>(vt2->f8);
                    _fn2b(rdi);
                }
            }
        }
    }

    // 0x67b5258..0x67b5261: basic block 20
    {
        auto* rdi = reinterpret_cast<sub_67b5160_rdi*>(a0->f40);
        if (rdi) {
            // 0x67b5261..0x67b5267: basic block 21
            if (--rdi->f8 == 0) {
                // 0x67b5267..0x67b527c: basic block 22
                auto* vt = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
                auto* _fn = reinterpret_cast<Fn>(vt->f0);
                (void)vt->f0;
                _fn(rdi);
                if (--rdi->fc == 0) {
                    // 0x67b527c..0x67b528c: basic block 23
                    auto* vt2 = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
                    (void)vt2->f8;
                    auto* _fn2b = reinterpret_cast<Fn>(vt2->f8);
                    _fn2b(rdi);
                }
            }
        }
    }

    // 0x67b528c..0x67b5295: basic block 24
    {
        auto* rdi = reinterpret_cast<sub_67b5160_rdi*>(a0->f30);
        if (rdi) {
            // 0x67b5295..0x67b529b: basic block 25
            if (--rdi->f8 == 0) {
                // 0x67b529b..0x67b52b0: basic block 26
                auto* vt = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
                auto* _fn = reinterpret_cast<Fn>(vt->f0);
                (void)vt->f0;
                _fn(rdi);
                if (--rdi->fc == 0) {
                    // 0x67b52b0..0x67b52c0: basic block 27
                    auto* vt2 = reinterpret_cast<sub_67b5160_rax*>(rdi->f0);
                    (void)vt2->f8;
                    auto* _fn2b = reinterpret_cast<Fn>(vt2->f8);
                    _fn2b(rdi);
                }
            }
        }
    }

    // 0x67b52c0..0x67b52c9: basic block 28
    {
        auto* rsi2 = reinterpret_cast<sub_67b5160_rdi*>(a0->f8);
        if (rsi2) {
            // 0x67b52c9..0x67b52cf: basic block 29
            if (--rsi2->f8 == 0) {
                // 0x67b52cf..0x67b52e4: basic block 30
                auto* vt = reinterpret_cast<sub_67b5160_rax*>(rsi2->f0);
                auto* _fn = reinterpret_cast<Fn>(vt->f0);
                (void)vt->f0;
                _fn(rsi2);
                if (--rsi2->fc == 0) {
                    // 0x67b52e4..0x67b5303: basic block 31 (tail call)
                    auto* vt2 = reinterpret_cast<sub_67b5160_rax*>(rsi2->f0);
                    auto* _fn = reinterpret_cast<Fn>(vt2->f8);
                    (void)vt2->f8;
                    _fn(rsi2);
                    return;
                }
            }
        }
    }

    // 0x67b5303..0x67b530f: basic block 32
    return;
}

} // namespace native::helpers
