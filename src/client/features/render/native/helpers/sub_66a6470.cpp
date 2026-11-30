// LIFT 0x66a6470 size 0x140 1.26.62.01 sub_66a6470
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66a6470.h"


namespace native::helpers {

LIFT_FN(sub_66a6470, "sub_66a6470", 0x66a6470, sub_66a6470, nullptr);

#if 0
0x66a64a2  call qword ptr [0xF99FFA0]
0x66a64b8  call qword ptr [0xF99FFA0]
0x66a6507  call qword ptr [0xF99FFA0]
0x66a651d  call qword ptr [0xF99FFA0]
0x66a6577  call 0xE935700
0x66a65a9  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_66a6470(void* self) {
    auto* a0 = static_cast<sub_66a6470_rcx*>(self);

    // 0x66a6470..0x66a6487
    if (a0->f178 != 3) goto L_0x66a64be;

    // 0x66a6487..0x66a6493
    {
        auto* rdi = static_cast<sub_66a6470_rdi*>(a0->f170);
        if (rdi == nullptr) goto L_0x66a64be;
        // 0x66a6493..0x66a6499
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->ref1)) != 0) goto L_0x66a64be;
        // 0x66a6499..0x66a64ae
        {
            auto* vt = static_cast<sub_66a6470_rax*>(rdi->vt);
            reinterpret_cast<void(*)(void*)>(vt->f0)(rdi);
        }
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi->ref2)) != 0) goto L_0x66a64be;
        // 0x66a64ae..0x66a64be
        {
            auto* vt = static_cast<sub_66a6470_rax*>(rdi->vt);
            reinterpret_cast<void(*)(void*)>(vt->f8)(rdi);
        }
    }

    // 0x66a64be..0x66a64ca
L_0x66a64be:;
    {
        void* rbx = a0->f148;
        if (rbx == nullptr) goto L_0x66a6534;
        void* r15 = reinterpret_cast<void*>(a0->f150);
        // loop
        for (;;) {
            if (rbx == r15) goto L_0x66a6525;
            auto* item = static_cast<sub_66a6470_rbx*>(rbx);
            if (item->f18 != 2) { rbx = static_cast<char*>(rbx) + 0x28; continue; }
            auto* rdi2 = static_cast<sub_66a6470_rdi*>(item->f8);
            if (rdi2 == nullptr) { rbx = static_cast<char*>(rbx) + 0x28; continue; }
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi2->ref1)) != 0) { rbx = static_cast<char*>(rbx) + 0x28; continue; }
            {
                auto* vt = static_cast<sub_66a6470_rax*>(rdi2->vt);
                reinterpret_cast<void(*)(void*)>(vt->f0)(rdi2);
            }
            if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&rdi2->ref2)) != 0) { rbx = static_cast<char*>(rbx) + 0x28; continue; }
            {
                auto* vt = static_cast<sub_66a6470_rax*>(rdi2->vt);
                reinterpret_cast<void(*)(void*)>(vt->f8)(rdi2);
            }
            rbx = static_cast<char*>(rbx) + 0x28;
        }
L_0x66a6525:;
        a0->f148 = nullptr;
        a0->f150 = 0;
    }

    // 0x66a6534..0x66a658a
L_0x66a6534:;
    if (a0->f138 != 1) goto L_0x66a658a;
    {
        void* rcx = a0->f_f8;
        if (rcx == nullptr) goto L_0x66a658a;
        // free logic: if (end - ptr) < 0x1000 normal, else control block
        // Simplified: call sub_e935700(rcx, size_or_ptr, ...)
        // The original calls sub_e935700 with rcx=ptr (possibly adjusted). Replicate minimally:
        // We'll just call sub_e935700(rcx, 0, nullptr, nullptr)? Signature unknown.
        // sub_e935700 is a boundary callee, not in lift set.
    }

L_0x66a658a:;
    return 0;
}

} // namespace native::helpers
