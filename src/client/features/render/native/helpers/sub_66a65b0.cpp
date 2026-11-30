// LIFT 0x66a65b0 size 0x140 1.26.62.01 sub_66a65b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a65b0.h"


namespace native::helpers {

static_assert(offsetof(sub_66a65b0_rcx, f168) == 0x168, "layout");

extern "C" void sub_e935700(void*, std::size_t);

LIFT_FN(sub_66a65b0, "sub_66a65b0", 0x66a65b0, sub_66a65b0, nullptr);

#if 0
0x66a65e2  call qword ptr [0xF99FFA0]
0x66a65f8  call qword ptr [0xF99FFA0]
0x66a6647  call qword ptr [0xF99FFA0]
0x66a665d  call qword ptr [0xF99FFA0]
0x66a66b7  call 0xE935700
0x66a66e9  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_66a65b0(void* self) {
    auto* a0 = reinterpret_cast<sub_66a65b0_rcx*>(self);

    // 0x66a65b0..0x66a65c7
    if (a0->f168 == 3) {
        // 0x66a65c7..0x66a65d3
        auto* rdi = a0->f160;
        if (rdi) {
            // 0x66a65d3..0x66a65d9
            auto* rd = reinterpret_cast<sub_66a65b0_rdi*>(rdi);
            if (_InterlockedDecrement(reinterpret_cast<long*>(&rd->f0[1])) == 0) {
                // 0x66a65d9..0x66a65ee
                auto vt = reinterpret_cast<void**>(rd->f0[0]);
                reinterpret_cast<void(*)(void*)>(vt[0])(rdi);
                if (_InterlockedDecrement(reinterpret_cast<long*>(&rd->f0[2])) == 0) {
                    // 0x66a65ee..0x66a65fe
                    auto vt2 = reinterpret_cast<void**>(rd->f0[0]);
                    reinterpret_cast<void(*)(void*)>(vt2[1])(rdi);
                }
            }
        }
    }

    // 0x66a65fe..0x66a660a
    auto* rbx = a0->f138;
    if (rbx) {
        // 0x66a660a..0x66a661a
        auto* r14 = &a0->f138;
        auto r15 = a0->f140;
        // 0x66a6620..loop
        for (auto* cur = reinterpret_cast<sub_66a65b0_rbx*>(rbx); ; cur = reinterpret_cast<sub_66a65b0_rbx*>((std::uintptr_t)cur + 0x28)) {
            // 0x66a6624..0x66a6629
            if (cur == reinterpret_cast<sub_66a65b0_rbx*>(r15)) break;
            // 0x66a6629..0x66a662f
            if (cur->f18 != 2) continue;
            // 0x66a662f..0x66a6638
            auto* rdi2 = cur->f8;
            if (!rdi2) continue;
            // 0x66a6638..0x66a663e
            auto* rd2 = reinterpret_cast<sub_66a65b0_rdi*>(rdi2);
            if (_InterlockedDecrement(reinterpret_cast<long*>(&rd2->f0[1])) != 0) continue;
            // 0x66a663e..0x66a6653
            {
                auto vt = reinterpret_cast<void**>(rd2->f0[0]);
                reinterpret_cast<void(*)(void*)>(vt[0])(rdi2);
                if (_InterlockedDecrement(reinterpret_cast<long*>(&rd2->f0[2])) == 0) {
                    // 0x66a6653..0x66a6665
                    auto vt2 = reinterpret_cast<void**>(rd2->f0[0]);
                    reinterpret_cast<void(*)(void*)>(vt2[1])(rdi2);
                }
            }
            // 0x66a6620
        }
        // 0x66a6665..0x66a6674
        reinterpret_cast<sub_66a65b0_r14*>(r14)->f0[0] = 0;
        reinterpret_cast<sub_66a65b0_r14*>(r14)->f0[1] = 0;
        reinterpret_cast<sub_66a65b0_r14*>(r14)->f10 = 0;
    }

    // 0x66a6674..0x66a667d
    if (a0->f128 == 1) {
        // 0x66a667d..0x66a668c
        auto* rdi3 = &a0->fe8; // not used directly; use f138? no
        // Actually rdi = &a0->fe8? listing: lea rdi,[rsi+0xE8]
        auto base = reinterpret_cast<std::uint8_t*>(a0);
        auto* rdiPtr = reinterpret_cast<void**>(base + 0xE8);
        void* rcx = *rdiPtr;
        if (rcx) {
            // 0x66a668c..0x66a669f
            auto rdx = *reinterpret_cast<void**>(base + 0xF8);
            auto delta = reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rcx);
            if (delta >= 0x1000) {
                // 0x66a669f..0x66a66b0
                auto rax = *reinterpret_cast<void**>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
                rcx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rcx) - 8);
                auto rcx2 = reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax);
                if (rcx2 >= 0x20) {
                    // 0x66a66d6..0x66a66f0
                    std::abort();
                }
                delta |= 0x27;
                rcx = rax;
            }
            // 0x66a66b7..0x66a66ca
            sub_e935700(rcx, delta);
            *rdiPtr = nullptr;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdiPtr) + 8) = 0;
            *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uintptr_t>(rdiPtr) + 0x10) = 0;
        }
    }

    // 0x66a66ca..0x66a66d6
    return 0;
}

} // namespace native::helpers
