// LIFT 0x66a9ad0 size 0x140 1.26.62.01 sub_66a9ad0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a9ad0.h"


extern "C" void sub_e935700(void* p, std::size_t n);

namespace native::helpers {

LIFT_FN(sub_66a9ad0, "sub_66a9ad0", 0x66a9ad0, sub_66a9ad0, nullptr);

#if 0
0x66a9b02  call qword ptr [0xF99FFA0]
0x66a9b18  call qword ptr [0xF99FFA0]
0x66a9b67  call qword ptr [0xF99FFA0]
0x66a9b7d  call qword ptr [0xF99FFA0]
0x66a9bd7  call 0xE935700
0x66a9c09  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_66a9ad0(void* self_) {
    auto* self = static_cast<sub_66a9ad0_rcx*>(self_);

    // 0x66a9ad0..0x66a9ae5
    if (self->f170 != 0x03) goto L_0x66a9b1e;

    // 0x66a9ae7..0x66a9af1
    {
        auto* rdi = static_cast<sub_66a9ad0_rdi*>(self->f168);
        if (!rdi) goto L_0x66a9b1e;

        // 0x66a9af3..0x66a9af7
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0x08)) != 0) goto L_0x66a9b1e;

        // 0x66a9af9..0x66a9b0c
        {
            auto* vt = static_cast<sub_66a9ad0_rax*>(rdi->f0[0]);
            auto rax = vt->f0;
            reinterpret_cast<void(*)(void*)>(rax)(rdi);
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0x0C)) != 0) goto L_0x66a9b1e;
        }

        // 0x66a9b0e..0x66a9b18
        {
            auto* vt = static_cast<sub_66a9ad0_rax*>(rdi->f0[0]);
            auto rax = vt->f8;
            (void)vt;
            reinterpret_cast<void(*)(void*)>(rax)(rdi);
        }
    }
 
L_0x66a9b1e:
    // 0x66a9b1e..0x66a9b28
    {
        auto* rbx = static_cast<sub_66a9ad0_rbx*>(self->f140);
        if (!rbx) goto L_0x66a9b94;

        // 0x66a9b2a..0x66a9b38
        auto* r14 = reinterpret_cast<sub_66a9ad0_r14*>(&self->f140);
        auto r15 = self->f148;

        // 0x66a9b40..0x66a9b83
        for (;;) {
            // 0x66a9b40
            // (entry adjustment handled below)
            // 0x66a9b44..0x66a9b47
            if (rbx == reinterpret_cast<sub_66a9ad0_rbx*>(r15)) goto L_0x66a9b85;
            // 0x66a9b49..0x66a9b4d
            if (rbx->f18 != 0x02) {
                rbx = reinterpret_cast<sub_66a9ad0_rbx*>(reinterpret_cast<char*>(rbx) + 0x28);
                continue;
            }
            // 0x66a9b4f..0x66a9b56
            auto* rdi = static_cast<sub_66a9ad0_rdi*>(rbx->f8);
            if (!rdi) {
                rbx = reinterpret_cast<sub_66a9ad0_rbx*>(reinterpret_cast<char*>(rbx) + 0x28);
                continue;
            }
            // 0x66a9b58..0x66a9b5c
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0x08)) != 0) {
                rbx = reinterpret_cast<sub_66a9ad0_rbx*>(reinterpret_cast<char*>(rbx) + 0x28);
                continue;
            }
            // 0x66a9b5e..0x66a9b71
            {
                auto* vt = static_cast<sub_66a9ad0_rax*>(rdi->f0[0]);
                auto rax = vt->f0;
                (void)vt;
                reinterpret_cast<void(*)(void*)>(rax)(rdi);
                if (_InterlockedDecrement(reinterpret_cast<volatile long*>(reinterpret_cast<char*>(rdi) + 0x0C)) != 0) {
                    rbx = reinterpret_cast<sub_66a9ad0_rbx*>(reinterpret_cast<char*>(rbx) + 0x28);
                    continue;
                }
            }
            // 0x66a9b73..0x66a9b83
            {
                auto* vt = static_cast<sub_66a9ad0_rax*>(rdi->f0[0]);
                auto rax = vt->f8;
                (void)vt;
                reinterpret_cast<void(*)(void*)>(rax)(rdi);
            }
            rbx = reinterpret_cast<sub_66a9ad0_rbx*>(reinterpret_cast<char*>(rbx) + 0x28);
            continue;
        }

L_0x66a9b85:
        // 0x66a9b85..0x66a9b94
        r14->f0[0] = 0;
        r14->f0[1] = 0;
        r14->f10 = 0;
    }

L_0x66a9b94:
    // 0x66a9b94..0x66a9b9b
    if (self->f128 != 0x01) goto L_0x66a9bea;

    // 0x66a9b9d..0x66a9baa
    void* rcx;
    std::uintptr_t rdx;
    rcx = nullptr;
    rdx = 0;
    {
        auto* rdi = reinterpret_cast<sub_66a9ad0_rdi*>(&self->fe8);
        rcx = rdi->f0[0];
        if (!rcx) goto L_0x66a9bea;
    }
    {
        auto* rdi = reinterpret_cast<sub_66a9ad0_rdi*>(&self->fe8);
        (void)rdi;
    }

    // 0x66a9bac..0x66a9bbd
    rdx = static_cast<std::uintptr_t>(self->ff8) - reinterpret_cast<std::uintptr_t>(rcx);
    if (rdx < 0x1000) goto L_0x66a9bd7;

        // 0x66a9bbf..0x66a9bce
        {
            auto* rax = *reinterpret_cast<void**>(reinterpret_cast<char*>(rcx) - 0x08);
            rcx = static_cast<void*>(reinterpret_cast<char*>(rcx) - 0x08);
            auto rcxv = reinterpret_cast<std::uintptr_t>(rcx) - reinterpret_cast<std::uintptr_t>(rax);
            if (rcxv >= 0x20) goto L_0x66a9bf6;
            rdx |= 0x27;
            rcx = rax;
        }
        goto L_0x66a9bd7;

L_0x66a9bd7:
    // 0x66a9bd7..0x66a9be2
    sub_e935700(rcx, rdx);
    {
        auto* rdi = reinterpret_cast<sub_66a9ad0_rdi*>(&self->fe8);
        rdi->f0[0] = nullptr;
        rdi->f0[1] = nullptr;
        rdi->f10 = 0;
    }

L_0x66a9bea:
    // 0x66a9bea..0x66a9bf5
    return 0;

L_0x66a9bf6:
    // 0x66a9bf6..0x66a9c0f
    (void)0;
    __debugbreak();
    return 0;
}

static_assert(offsetof(native::helpers::sub_66a9ad0_rcx, f140) == 0x140, "layout");
static_assert(offsetof(native::helpers::sub_66a9ad0_rdi, f0) == 0x0, "layout");

} // namespace native::helpers
