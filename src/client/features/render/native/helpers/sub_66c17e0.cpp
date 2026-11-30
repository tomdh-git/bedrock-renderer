// LIFT 0x66c17e0 size 0x140 1.26.62.01 sub_66c17e0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c17e0.h"


namespace native::helpers {

static_assert(offsetof(sub_66c17e0_rcx, f120) == 0x120, "sub_66c17e0 rcx+0x120 field");
static_assert(offsetof(sub_66c17e0_rcx, f130) == 0x130, "sub_66c17e0 rcx+0x130 field");
static_assert(offsetof(sub_66c17e0_rcx, f160) == 0x160, "sub_66c17e0 rcx+0x160 field");
static_assert(offsetof(sub_66c17e0_rcx, f170) == 0x170, "sub_66c17e0 rcx+0x170 field");
static_assert(offsetof(sub_66c17e0_rcx, f178) == 0x178, "sub_66c17e0 rcx+0x178 field");
static_assert(offsetof(sub_66c17e0_rcx, f198) == 0x198, "sub_66c17e0 rcx+0x198 field");
static_assert(offsetof(sub_66c17e0_rcx, f1a0) == 0x1a0, "sub_66c17e0 rcx+0x1a0 field");
static_assert(offsetof(sub_66c17e0_rbx, f8) == 0x8, "sub_66c17e0 rbx+0x8 field");
static_assert(offsetof(sub_66c17e0_rbx, f18) == 0x18, "sub_66c17e0 rbx+0x18 field");
static_assert(offsetof(sub_66c17e0_rdi, f0) == 0x0, "sub_66c17e0 rdi+0x0 field");
static_assert(offsetof(sub_66c17e0_rdi, f10) == 0x10, "sub_66c17e0 rdi+0x10 field");
static_assert(offsetof(sub_66c17e0_rsp, f20) == 0x20, "sub_66c17e0 rsp+0x20 field");

extern "C" void sub_e935700(void*, void*);

LIFT_FN(sub_66c17e0, "sub_66c17e0", 0x66c17e0, sub_66c17e0, nullptr);

#if 0
0x66c1812  call qword ptr [0xF99FFA0]
0x66c1828  call qword ptr [0xF99FFA0]
0x66c1877  call qword ptr [0xF99FFA0]
0x66c188d  call qword ptr [0xF99FFA0]
0x66c18e7  call 0xE935700
0x66c1919  call qword ptr [0xF9A8C78]
#endif

uintptr_t sub_66c17e0(void* self) {
    auto rsi = reinterpret_cast<sub_66c17e0_rcx*>(self);
    void* rdi = nullptr;

    // 0x66c17e0..0x66c17f5
    if (rsi->f1a0 != 3) goto L_0x66c182e;

    // 0x66c17f7..0x66c1801
    rdi = rsi->f198;
    if (!rdi) goto L_0x66c182e;

    // 0x66c1803..0x66c1807
    if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 8) != 0) goto L_0x66c182e;

    // 0x66c1809..0x66c181c
    {
        auto vtable = reinterpret_cast<sub_66c17e0_rax*>(reinterpret_cast<sub_66c17e0_rdi*>(rdi)->f0[0]);
        reinterpret_cast<void(*)(void*)>(vtable->f0)(rdi);
        if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0xC) != 0) goto L_0x66c182e;
    }

    // 0x66c181e..0x66c1828
    {
        auto vtable = reinterpret_cast<sub_66c17e0_rax*>(reinterpret_cast<sub_66c17e0_rdi*>(rdi)->f0[0]);
        reinterpret_cast<void(*)(void*)>(vtable->f8)(rdi);
    }

L_0x66c182e: // 0x66c182e..0x66c1838
    {
        auto rbx = rsi->f170;
        if (!rbx) goto L_0x66c18a4;

        // 0x66c183a..0x66c1848
        auto r14 = &rsi->f170;
        auto r15 = rsi->f178;
        goto L_0x66c1854;

L_0x66c1850: // 0x66c1850..0x66c1850
        rbx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x28);

L_0x66c1854: // 0x66c1854..0x66c1857
        if (rbx == reinterpret_cast<void*>(r15)) goto L_0x66c1895;

        // 0x66c1859..0x66c185d
        if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(rbx) + 0x18) != 2) goto L_0x66c1850;

        // 0x66c185f..0x66c1866
        rdi = reinterpret_cast<void*>(*reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rbx) + 8));
        if (!rdi) goto L_0x66c1850;

        // 0x66c1868..0x66c186c
        if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 8) != 0) goto L_0x66c1850;

        // 0x66c186e..0x66c1881
        {
            auto vtable = reinterpret_cast<sub_66c17e0_rax*>(reinterpret_cast<sub_66c17e0_rdi*>(rdi)->f0[0]);
            reinterpret_cast<void(*)(void*)>(vtable->f0)(rdi);
            if (--*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(rdi) + 0xC) != 0) goto L_0x66c1850;
        }

        // 0x66c1883..0x66c1893
        {
            auto vtable = reinterpret_cast<sub_66c17e0_rax*>(reinterpret_cast<sub_66c17e0_rdi*>(rdi)->f0[0]);
            reinterpret_cast<void(*)(void*)>(vtable->f8)(rdi);
            goto L_0x66c1850;
        }

L_0x66c1895: // 0x66c1895..0x66c18a4
        std::memset(r14, 0, 0x18);
    }

L_0x66c18a4: // 0x66c18a4..0x66c18ab
    if (rsi->f160 != 1) goto L_0x66c18fa;

    // 0x66c18ad..0x66c18ba
    {
        auto rdi_addr = &rsi->f120;
        auto rcx = rsi->f120;
        if (!rcx) goto L_0x66c18fa;

        // 0x66c18bc..0x66c18cd
        void* rax = nullptr;
        auto rdx = rsi->f130;
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) - reinterpret_cast<std::uintptr_t>(rcx));
        if (reinterpret_cast<std::uintptr_t>(rdx) < 0x1000) goto L_0x66c18e7;

        // 0x66c18cf..0x66c18de
        rax = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rcx) - 8);
        rcx = reinterpret_cast<void*>(reinterpret_cast<std::uint8_t*>(rcx) - reinterpret_cast<std::uintptr_t>(rax));
        if (reinterpret_cast<std::uintptr_t>(rcx) >= 0x20) goto L_0x66c1906;

        // 0x66c18e0..0x66c18e4
        rdx = reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rdx) | 0x27);
        rcx = rax;

L_0x66c18e7: // 0x66c18e7..0x66c18f2
        sub_e935700(rcx, rdx);
        std::memset(rdi_addr, 0, 0x18);
    }

L_0x66c18fa: // 0x66c18fa..0x66c1905
    return 0;

L_0x66c1906: // 0x66c1906..0x66c191f
    std::abort();
}

} // namespace native::helpers
