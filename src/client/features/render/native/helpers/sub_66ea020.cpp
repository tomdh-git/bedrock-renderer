// LIFT 0x66ea020 size 0x1bb 1.26.62.01 sub_66ea020
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66ea020.h"
#include "client/features/render/native/helpers/sub_e935700.h"

namespace native::helpers {
static_assert(sizeof(void*) == 8, "x64");

LIFT_FN(sub_66ea020, "sub_66ea020", 0x66ea020, sub_66ea020, nullptr);

#if 0
0x66ea052  call qword ptr [0xF99FFA0]
0x66ea068  call qword ptr [0xF99FFA0]
0x66ea0b7  call qword ptr [0xF99FFA0]
0x66ea0cd  call qword ptr [0xF99FFA0]
0x66ea12b  call 0xE935700
0x66ea156  call qword ptr [0xF99FFA0]
0x66ea16c  call qword ptr [0xF99FFA0]
0x66ea18a  call qword ptr [0xF99FFA0]
0x66ea1d4  call qword ptr [0xF9A8C78]
#endif

void sub_66ea020(void* self) {
    // 0x66ea020..0x66ea06e
    auto a0 = reinterpret_cast<sub_66ea020_rcx*>(self);
    if (a0->f158 == 3) {
        // 0x66ea037..0x66ea043
        auto rdi = reinterpret_cast<sub_66ea020_rdi*>(a0->f150);
        if (rdi) {
            // 0x66ea043..0x66ea049
            if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdi) + 8) == 0) {
                // 0x66ea049..0x66ea058
                auto vtbl = reinterpret_cast<void**>(rdi->f0[0]);
                auto fn = reinterpret_cast<void(*)(void*)>(vtbl[0]);
                fn(rdi);
                // 0x66ea058..0x66ea06e
                if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdi) + 0xC) == 0) {
                    // 0x66ea05e..0x66ea068
                    auto vtbl2 = reinterpret_cast<void**>(rdi->f0[0]);
                    auto fn2 = reinterpret_cast<void(*)(void*)>(vtbl2[1]);
                    fn2(rdi);
                }
            }
        }
    }

    // 0x66ea06e..0x66ea0e4
    auto rbx = reinterpret_cast<sub_66ea020_rbx*>(a0->f128);
    if (rbx) {
        // 0x66ea07a..0x66ea08a
        auto r14 = reinterpret_cast<sub_66ea020_r14*>(&a0->f128);
        auto r15 = a0->f130;
        auto cur = rbx;
        for (;;) {
            // 0x66ea094
            if (cur == reinterpret_cast<sub_66ea020_rbx*>(r15)) break;
            // 0x66ea099
            if (cur->f18 != 2) {
                cur = reinterpret_cast<sub_66ea020_rbx*>(reinterpret_cast<char*>(cur) + 0x28);
                continue;
            }
            // 0x66ea09f..0x66ea0a8
            auto rdi2 = reinterpret_cast<sub_66ea020_rdi*>(cur->f8);
            if (!rdi2) {
                cur = reinterpret_cast<sub_66ea020_rbx*>(reinterpret_cast<char*>(cur) + 0x28);
                continue;
            }
            // 0x66ea0a8..0x66ea0ae
            if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdi2) + 8) != 0) {
                cur = reinterpret_cast<sub_66ea020_rbx*>(reinterpret_cast<char*>(cur) + 0x28);
                continue;
            }
            // 0x66ea0ae..0x66ea0b7
            {
                auto vtbl = reinterpret_cast<void**>(rdi2->f0[0]);
                auto fn = reinterpret_cast<void(*)(void*)>(vtbl[0]);
                fn(rdi2);
            }
            // 0x66ea0bd..0x66ea0c1
            if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdi2) + 0xC) != 0) {
                cur = reinterpret_cast<sub_66ea020_rbx*>(reinterpret_cast<char*>(cur) + 0x28);
                continue;
            }
            // 0x66ea0c3..0x66ea0cd
            {
                auto vtbl = reinterpret_cast<void**>(rdi2->f0[0]);
                auto fn = reinterpret_cast<void(*)(void*)>(vtbl[1]);
                fn(rdi2);
            }
            cur = reinterpret_cast<sub_66ea020_rbx*>(reinterpret_cast<char*>(cur) + 0x28);
        }
        // 0x66ea0d5..0x66ea0e4
        r14->f0[0] = 0;
        r14->f0[1] = 0;
        r14->f10 = 0;
    }

    // 0x66ea0e4..0x66ea13e
    if (a0->f118 == 1) {
        // 0x66ea0ed..0x66ea0fc
        auto rdi3 = reinterpret_cast<sub_66ea020_rdi*>(&a0->fd8);
        auto rcx = rdi3->f0[0];
        if (rcx) {
            // 0x66ea0fc..0x66ea10d
            auto rdx = a0->fe8 - reinterpret_cast<std::uintptr_t>(rcx);
            if (rdx >= 0x1000) {
                // 0x66ea10f..0x66ea124
                auto rax = *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(rcx) - 8);
                auto rcx2 = reinterpret_cast<char*>(rcx) - 8 - reinterpret_cast<char*>(rax);
                if (static_cast<std::uintptr_t>(rcx2) >= 0x20) {
                    // 0x66ea1c1..0x66ea1d8  (corruption path: call data slot, then int3 aborts)
                    auto slotfn = native::gameData<void(*)(std::uint64_t, std::uint64_t, void*, void*)>(0xF9A8C78);
                    slotfn(0, 0, nullptr, nullptr);
                    return;
                }
                // 0x66ea124..0x66ea128
                rdx |= 0x27;
                rcx = reinterpret_cast<void*>(rax);
            }
            // 0x66ea12b
            native::sub_e935700(reinterpret_cast<std::uint64_t>(rcx), rdx);
            // 0x66ea130..0x66ea13e
            rdi3->f0[0] = nullptr;
            rdi3->f0[1] = nullptr;
            rdi3->f10 = 0;
        }
    }

    // 0x66ea13e..0x66ea172
    {
        auto rdi4 = reinterpret_cast<sub_66ea020_rdi*>(a0->f18);
        if (rdi4) {
            // 0x66ea147..0x66ea14d
            if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdi4) + 8) == 0) {
                // 0x66ea14d..0x66ea156
                auto vtbl = reinterpret_cast<void**>(rdi4->f0[0]);
                auto fn = reinterpret_cast<void(*)(void*)>(vtbl[0]);
                fn(rdi4);
                // 0x66ea15c..0x66ea172
                if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rdi4) + 0xC) == 0) {
                    // 0x66ea162..0x66ea16c
                    auto vtbl2 = reinterpret_cast<void**>(rdi4->f0[0]);
                    auto fn2 = reinterpret_cast<void(*)(void*)>(vtbl2[1]);
                    fn2(rdi4);
                }
            }
        }
    }

    // 0x66ea172..0x66ea1c0
    {
        // 0x66ea172
        auto rsi2 = reinterpret_cast<sub_66ea020_rcx*>(a0->f8);
        if (rsi2) {
            // 0x66ea17b..0x66ea181
            if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi2) + 8) == 0) {
                // 0x66ea181..0x66ea18a
                auto vtbl = reinterpret_cast<void**>(rsi2->f0);
                auto fn = reinterpret_cast<void(*)(void*)>(vtbl[0]);
                fn(rsi2);
                // 0x66ea190..0x66ea1b5
                if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(rsi2) + 0xC) == 0) {
                    // 0x66ea196..0x66ea1b2  (tail call vtable[1] via jmp rdx)
                    auto vtbl2 = reinterpret_cast<void**>(rsi2->f0);
                    auto fn2 = reinterpret_cast<void(*)(void*)>(vtbl2[1]);
                    fn2(rsi2);
                    return;
                }
            }
        }
    }
}

} // namespace native::helpers
