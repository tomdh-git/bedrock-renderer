// LIFT 0x66a66f0 size 0x140 1.26.62.01 sub_66a66f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a66f0.h"


extern "C" void sub_e935700(void*);

static_assert(sizeof(void*) == 8, "x64");

namespace native::helpers {

LIFT_FN(sub_66a66f0, "sub_66a66f0", 0x66a66f0, sub_66a66f0, nullptr);

#if 0
0x66a6722  call qword ptr [0xF99FFA0]
0x66a6738  call qword ptr [0xF99FFA0]
0x66a6787  call qword ptr [0xF99FFA0]
0x66a679d  call qword ptr [0xF99FFA0]
0x66a67f7  call 0xE935700
0x66a6829  call qword ptr [0xF9A8C78]
#endif

void sub_66a66f0(void* self) {
    auto* a0 = reinterpret_cast<sub_66a66f0_rcx*>(self);

    // 0x66a66f0..0x66a6707
    if (a0->f_170 == 3) {
        // 0x66a6707..0x66a6713
        auto* rdi = reinterpret_cast<sub_66a66f0_rdi*>(a0->f_168);
        if (rdi != nullptr) {
            // 0x66a6713..0x66a6719
            auto* rc = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 8);
            if (_InterlockedDecrement(reinterpret_cast<long*>(rc)) == 0) {
                // 0x66a6719..0x66a672e
                auto* vtable = reinterpret_cast<sub_66a66f0_rax*>(rdi->f_0[0]);
                reinterpret_cast<void (*)(void*)>(vtable->f_0)(rdi);
                auto* rc2 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0xC);
                if (_InterlockedDecrement(reinterpret_cast<long*>(rc2)) == 0) {
                    // 0x66a672e..0x66a673e
                    auto* vtable2 = reinterpret_cast<sub_66a66f0_rax*>(rdi->f_0[0]);
                    reinterpret_cast<void (*)(void*)>(vtable2->f_8)(rdi);
                }
            }
        }
    }

    // 0x66a673e..0x66a674a
    auto* rbx = reinterpret_cast<sub_66a66f0_rbx*>(a0->f_140);
    if (rbx != nullptr) {
        // 0x66a674a..0x66a675a
        auto* r14 = reinterpret_cast<sub_66a66f0_r14*>(a0->f_140);
        auto r15 = a0->f_148;

        // 0x66a675a..0x66a6760 (nop)
        // 0x66a6760..0x66a6764
        for (auto* p = rbx; ; p = reinterpret_cast<sub_66a66f0_rbx*>(reinterpret_cast<std::uint8_t*>(p) + 0x28)) {
            // 0x66a6764..0x66a6769
            if (reinterpret_cast<void*>(p) == reinterpret_cast<void*>(r15)) break;
            // 0x66a6769..0x66a676f
            if (p->f_18 != 2) continue;
            // 0x66a676f..0x66a6778
            auto* rdi2 = reinterpret_cast<sub_66a66f0_rdi*>(p->f_8);
            if (rdi2 == nullptr) continue;
            // 0x66a6778..0x66a677e
            auto* rc3 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi2) + 8);
            if (_InterlockedDecrement(reinterpret_cast<long*>(rc3)) != 0) continue;
            // 0x66a677e..0x66a6793
            auto* vt3 = reinterpret_cast<sub_66a66f0_rax*>(rdi2->f_0[0]);
            reinterpret_cast<void (*)(void*)>(vt3->f_0)(rdi2);
            auto* rc4 = reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi2) + 0xC);
            if (_InterlockedDecrement(reinterpret_cast<long*>(rc4)) != 0) continue;
            // 0x66a6793..0x66a67a5
            auto* vt4 = reinterpret_cast<sub_66a66f0_rax*>(rdi2->f_0[0]);
            reinterpret_cast<void (*)(void*)>(vt4->f_8)(rdi2);
            // 0x66a6760..0x66a6764
            continue;
        }

        // 0x66a67a5..0x66a67b4
        r14->f_0[0] = 0;
        r14->f_0[1] = 0;
        r14->f_10 = 0;
    }

    // 0x66a67b4..0x66a67bd
    if (a0->f_130 == 1) {
        // 0x66a67bd..0x66a67cc
        auto* rdi3 = reinterpret_cast<sub_66a66f0_rdi*>(reinterpret_cast<std::uint8_t*>(a0) + 0xF0);
        auto* rcx = rdi3->f_0[0];
        if (rcx != nullptr) {
            // 0x66a67cc..0x66a67df
            auto* rdx = reinterpret_cast<void*>(a0->f_100);
            auto diff = reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rcx);
            if (diff >= 0x1000) {
                // 0x66a67df..0x66a67f0
                auto* alloc = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
                auto moved = reinterpret_cast<std::uint8_t*>(rcx) - 8 - reinterpret_cast<std::uint8_t*>(alloc);
                if (moved >= 0x20) {
                    // 0x66a6816..0x66a682f
                    // unresolved indirect call target [0xF9A8C78]
                    return;
                }
                diff |= 0x27;
                rcx = alloc;
            }
            // 0x66a67f7..0x66a680a
            sub_e935700(rcx);
            rdi3->f_0[0] = nullptr;
            rdi3->f_0[1] = nullptr;
            rdi3->f_10 = 0;
        }
    }

    // 0x66a680a..0x66a6816
    return;
}

} // namespace native::helpers
