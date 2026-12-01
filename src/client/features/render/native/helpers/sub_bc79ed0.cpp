// LIFT 0xbc79ed0 size 0x4fc 1.26.62.01 sub_bc79ed0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc79ed0.h"
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/helpers/sub_ebce390.h"

namespace native::helpers {

LIFT_FN(sub_bc79ed0, "sub_bc79ed0", 0xbc79ed0, sub_bc79ed0, nullptr);

static_assert(offsetof(sub_bc79ed0_rcx, f1e7dad0) == 0x1e7dad0, "sub_0xbc79ed0 rcx+0x1e7dad0 field");
static_assert(offsetof(sub_bc79ed0_rcx, f1ebf1d8) == 0x1ebf1d8, "sub_0xbc79ed0 rcx+0x1ebf1d8 field");
static_assert(offsetof(sub_bc79ed0_r14, fe4e8c0) == 0xe4e8c0, "sub_0xbc79ed0 r14+0xe4e8c0 field");
static_assert(offsetof(sub_bc79ed0_rbx, f1c) == 0x1c, "sub_0xbc79ed0 rbx+0x1c field");
static_assert(offsetof(sub_bc79ed0_rsp, f3c) == 0x3c, "sub_0xbc79ed0 rsp+0x3c field");

#if 0
0xbc79f4a  call 0xBC7A3D0
0xbc79f6c  call 0xBC5F110
0xbc7a097  call qword ptr [0xF99FFA0]
0xbc7a1e9  call qword ptr [0xF99FFA0]
0xbc7a267  call qword ptr [0xF99FFA0]
0xbc7a27b  call 0xEEC6ED0
0xbc7a35d  call 0xEBCE390
0xbc7a38c  call 0xEBCE390
0xbc7a3c6  call 0xE951550
#endif

void sub_bc79ed0(void* self, std::uint32_t arg) {
    // Register mirror locals (declared up front so goto cannot skip initialization).
    sub_bc79ed0_rcx* rsi = nullptr;
    std::uint32_t edi = 0;
    std::uint32_t r14d = 0;
    std::uint32_t eax = 0;
    std::uint16_t di = 0;
    std::uintptr_t rbx = 0;
    std::uintptr_t rax = 0;
    std::uintptr_t rcx = 0;
    std::uintptr_t rdx = 0;
    std::uintptr_t r8 = 0;
    std::uintptr_t r9 = 0;
    std::uintptr_t r12 = 0;
    std::uintptr_t r13 = 0;
    std::uintptr_t r15 = 0;
    std::uintptr_t r14 = 0;
    std::uintptr_t rbp = 0;
    std::uint8_t  rsp3c = 0;
    std::uint64_t rsp40 = 0;
    std::uint32_t rsp28 = 0;

    rsi = static_cast<sub_bc79ed0_rcx*>(self);
    edi = arg;
    r14d = static_cast<std::uint16_t>(arg);
    rsp40 = native::gameData<std::uintptr_t>(0x1230A0C0) ^ reinterpret_cast<std::uintptr_t>(&rsp40);
    rsp3c = static_cast<std::uint8_t>(arg);
    rbx = reinterpret_cast<std::uintptr_t>(rsi) + 0x1E55AB8;
    r14d = static_cast<std::uint16_t>(arg);

L_0xbc79ed0:;
    {
        std::uint8_t dl = (r14d >= 0x1000) ? 1u : 0u;
        std::uint8_t cl = rsi->f1e7dad0;
        if ((dl & cl) != 0) goto L_0xbc79f56;
        goto L_0xbc79f1b;
    }

L_0xbc79f1b:;
    {
        rax = 0xCCCCCCCCCCCCCCCDull;
        std::uint64_t mulHi = 0;
        (void)_umul128(rax, rsi->f1e7dac0, &mulHi);
        rdx = mulHi >> 5;
        if (rdx > (std::uint64_t)r14d) goto L_0xbc79f56;
        goto L_0xbc79f37;
    }

L_0xbc79f37:;
    {
        rdx = (r14d & 0xF000) + 0x1000;
        rcx = rbx;
        native::bgfx::sub_bc7a3d0(reinterpret_cast<native::bgfx::sub_bc7a3d0_state*>(rcx), rdx);
        goto L_0xbc79f56;
    }

L_0xbc79f56:;
    if (r14d < 0x1000) goto L_0xbc79f7f;
    goto L_0xbc79f5f;

L_0xbc79f5f:;
    if (rsi->f1e7dad0 == 0) goto L_0xbc79f7f;
    goto L_0xbc79f63;

L_0xbc79f63:;
    {
        native::bgfx::sub_bc5f110(0, reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3), 0, 0);
        rcx = static_cast<std::uint64_t>(r14d) * 8;
        rcx += rcx * 4;
        rbx = rcx - 0x28000;
        goto L_0xbc79f98;
    }

L_0xbc79f7f:;
    {
        rcx = static_cast<std::uint64_t>(r14d) * 8;
        rcx += rcx * 4;
        if (r14d <= 0xFFF) goto L_0xbc7a057;
        goto L_0xbc79f98;
    }

L_0xbc79f98:;
    {
        rbx = rcx - 0x28000;
        rax = reinterpret_cast<std::uintptr_t>(rsi->f1e7dab8);
        r8 = rax ? *reinterpret_cast<std::uintptr_t*>(rax) : 0;
        if (rbx < 0x28000) goto L_0xbc7a048;
        goto L_0xbc79fb6;
    }

L_0xbc79fb6:;
    {
        rcx -= 0x50000;
        rdx = 0xCCCCCCCCCCCCCCCDull;
        rax = rcx;
        std::uint64_t mulHi = 0;
        (void)_umul128(rax, rdx, &mulHi);
        rdx = mulHi >> 0x11;
        eax = (std::uint32_t)rdx;
        eax = ~eax;
        if ((eax & 7) == 0) goto L_0xbc79ff3;
        rdx = (std::uint32_t)((std::uint64_t)rdx + 1) & 7;
        goto L_0xbc79fe0;
    }

L_0xbc79fd9:;
    {
        rdx = (std::uint32_t)((std::uint64_t)rdx + 1) & 7;
        goto L_0xbc79fe0;
    }

L_0xbc79fe0:;
    {
        rbx -= 0x28000;
        r8 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x28000);
        rdx = (std::uint32_t)((std::uint64_t)rdx - 1);
        if (rdx != 0) goto L_0xbc79fe0;
        goto L_0xbc79ff3;
    }

L_0xbc79ff3:;
    if ((std::uint64_t)rcx < 0x118000) goto L_0xbc7a048;
    goto L_0xbc79ffb;

L_0xbc79ffb:;
    goto L_0xbc7a000;

L_0xbc7a000:;
    {
        rax = *reinterpret_cast<std::uintptr_t*>(r8 + 0x28000);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000);
        rbx -= 0x140000;
        r8 = *reinterpret_cast<std::uintptr_t*>(rax + 0x28000);
        if (rbx > 0x27FFF) goto L_0xbc7a000;
        goto L_0xbc7a048;
    }

L_0xbc7a048:;
    {
        rbx += r8;
        auto* e = reinterpret_cast<sub_bc79ed0_rbx*>(rbx);
        std::uint16_t v = static_cast<std::uint16_t>(e->f1c - 1);
        e->f1c = v;
        if (v != 0) goto L_0xbc7a399;
        goto L_0xbc7a055;
    }

L_0xbc7a055:;
    goto L_0xbc7a064;

L_0xbc7a057:;
    {
        rbx += rcx;
        auto* e = reinterpret_cast<sub_bc79ed0_rbx*>(rbx);
        std::uint16_t v = static_cast<std::uint16_t>(e->f1c - 1);
        e->f1c = v;
        if (v != 0) goto L_0xbc7a399;
        goto L_0xbc7a064;
    }

L_0xbc7a064:;
    {
        auto* e = reinterpret_cast<sub_bc79ed0_rbx*>(rbx);
        if (e->f10 == 0) goto L_0xbc7a0ae;
        goto L_0xbc7a06a;
    }

L_0xbc7a06a:;
    {
        rcx = native::gameData<std::uintptr_t>(0x12ADF800);
        if (rcx == 0) goto L_0xbc7a09d;
        goto L_0xbc7a076;
    }

L_0xbc7a076:;
    {
        auto* e = reinterpret_cast<sub_bc79ed0_rbx*>(rbx);
        rdx = e->f0[0];
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        rsp28 = 0;
        rsp40 = 0;
        r8 = 0;
        r9 = 0;
        using DestroyFn = void(*)(void*, void*, std::uint32_t, std::uint32_t, std::uint64_t, std::uint32_t);
        reinterpret_cast<DestroyFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0u, 0u, 0ull, 0u);
        goto L_0xbc7a09d;
    }

L_0xbc7a09d:;
    {
        auto* e = reinterpret_cast<sub_bc79ed0_rbx*>(rbx);
        e->f0[0] = native::imageBase() + 0xF847A07;
        e->f10 = nullptr;
        goto L_0xbc7a0ae;
    }

L_0xbc7a0ae:;
    {
        auto* e = reinterpret_cast<sub_bc79ed0_rbx*>(rbx);
        eax = e->f18;
        if (e->f26 == 1) {
            rsi->f1ebf1d8 = static_cast<std::uint8_t>(rsi->f1ebf1d8 - eax);
        } else {
            rsi->f1ebf1e0 = static_cast<std::uint8_t>(rsi->f1ebf1e0 - eax);
        }
        goto L_0xbc7a0c7;
    }

L_0xbc7a0c7:;
    {
        r14 = reinterpret_cast<std::uintptr_t>(rsi->f1cfd0c8);
        auto* s14 = reinterpret_cast<sub_bc79ed0_r14*>(r14);
        rax = s14->fe4e8c0;
        rcx = rax;
        rcx &= ~(std::uintptr_t)1;
        std::uint8_t cl = (rcx == 0x2000) ? 1u : 0u;
        if ((s14->fe4e8d0 & cl) != 0) goto L_0xbc7a33b;
        goto L_0xbc7a0f3;
    }

L_0xbc7a0f3:;
    {
        r12 = rax;
        r12 >>= 1;
        r15 = r12 + 1;
        if (rax < 0x2000) goto L_0xbc7a119;
        goto L_0xbc7a106;
    }

L_0xbc7a106:;
    {
        auto* s14 = reinterpret_cast<sub_bc79ed0_r14*>(r14);
        rax = reinterpret_cast<std::uintptr_t>(s14->fe4e8c8);
        rax >>= 1;
        if (r12 >= rax) goto L_0xbc7a19c;
        goto L_0xbc7a119;
    }

L_0xbc7a119:;
    {
        rax = r15 + r15;
        auto* s14 = reinterpret_cast<sub_bc79ed0_r14*>(r14);
        rcx = reinterpret_cast<std::uintptr_t>(s14->fe4e8c8);
        if (rcx > rax) rax = rcx;
        s14->fe4e8c8 = reinterpret_cast<void*>(rax);
        rax = r12;
        goto L_0xbc7a135;
    }

L_0xbc7a135:;
    {
        rcx = r14 + 0xE4C8B8;
        goto L_0xbc7a153;
    }

L_0xbc7a13e:;
    goto L_0xbc7a140;

L_0xbc7a140:;
    {
        rdx += rcx;
        goto L_0xbc7a143;
    }

L_0xbc7a143:;
    {
        *reinterpret_cast<std::uint8_t*>(rdx) = static_cast<std::uint8_t>(di);
        if (rax == r12) goto L_0xbc7a32a;
        rax = rax + 1;
        goto L_0xbc7a153;
    }

L_0xbc7a153:;
    {
        rdx = rax + rax;
        if (rax <= 0xFFF) goto L_0xbc7a140;
        goto L_0xbc7a15f;
    }

L_0xbc7a15f:;
    {
        rdx -= 0x2000;
        auto* s14 = reinterpret_cast<sub_bc79ed0_r14*>(r14);
        r8 = reinterpret_cast<std::uintptr_t>(s14->fe4e8b8);
        r8 = *reinterpret_cast<std::uintptr_t*>(r8);
        if (rdx < 0x2000) goto L_0xbc7a197;
        goto L_0xbc7a179;
    }

L_0xbc7a179:;
    goto L_0xbc7a180;

L_0xbc7a180:;
    {
        rdx -= 0x2000;
        r8 = *reinterpret_cast<std::uintptr_t*>(r8 + 0x2000);
        if (rdx > 0x1FFF) goto L_0xbc7a180;
        goto L_0xbc7a197;
    }

L_0xbc7a197:;
    {
        rdx += r8;
        goto L_0xbc7a143;
    }

L_0xbc7a19c:;
    {
        r13 = r15 + r15;
        auto* s14 = reinterpret_cast<sub_bc79ed0_r14*>(r14);
        rax = reinterpret_cast<std::uintptr_t>(s14->fe4e8b8);
        r13 -= 0x2000;
        if (r13 == 0) goto L_0xbc7a2e3;
        if (rax != 0) goto L_0xbc7a204;
        goto L_0xbc7a1b9;
    }

L_0xbc7a1b4:;
    if (reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8 != 0) goto L_0xbc7a204;
    goto L_0xbc7a1b9;

L_0xbc7a1b9:;
    {
        rcx = native::gameData<std::uintptr_t>(0x12ADF800);
        rax = *reinterpret_cast<std::uintptr_t*>(rcx);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        rdx = native::imageBase() + 0xF7CC762;
        *(std::uintptr_t*)(&rsp40) = rdx;
        rsp28 = 0;
        r8 = 0x18;
        r9 = 8;
        rdx = 0;
        using LogFn = void(*)(void*, void*, std::uint32_t, std::uint32_t, std::uint64_t, std::uint32_t);
        reinterpret_cast<LogFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0u, 0u, *(std::uintptr_t*)(&rsp40), 0u);
        std::uint64_t* p = reinterpret_cast<std::uint64_t*>(rax);
        p[0] = 0; p[1] = 0; p[2] = 0; p[3] = 0;
        *reinterpret_cast<std::uintptr_t*>(rax + 0x10) = 0;
        reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8 = reinterpret_cast<void*>(rax);
        goto L_0xbc7a204;
    }

L_0xbc7a204:;
    {
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8);
        rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
        r13 = r13 - rcx;
        if (r13 <= rcx) goto L_0xbc7a2f7;
        goto L_0xbc7a211;
    }

L_0xbc7a211:;
    {
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8);
        rcx = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        rax = rax + 8;
        rbp = rcx + 0x2000;
        if (rcx == 0) rbp = rax;
        rdx = 0x2000;
        if (*reinterpret_cast<std::uintptr_t*>(rbp) != 0) goto L_0xbc7a2c0;
        goto L_0xbc7a237;
    }

L_0xbc7a237:;
    for (;;) {
        rcx = native::gameData<std::uintptr_t>(0x12ADF800);
        rax = rcx;
        rax = *reinterpret_cast<std::uintptr_t*>(rax);
        rax = *reinterpret_cast<std::uintptr_t*>(rax + 8);
        rdx = native::imageBase() + 0xF7CC762;
        *(std::uintptr_t*)(&rsp40) = rdx;
        rsp28 = 0;
        r8 = 0x2008;
        r9 = 8;
        rdx = 0;
        using LogFn = void(*)(void*, void*, std::uint32_t, std::uint32_t, std::uint64_t, std::uint32_t);
        reinterpret_cast<LogFn>(rax)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0u, 0u, *(std::uintptr_t*)(&rsp40), 0u);
        rbx = rax;
        r8 = 0x2008;
        rcx = rax;
        rdx = 0;
        using MemFn = void(*)(void*, std::uint64_t, std::uint32_t);
        MemFn mem = reinterpret_cast<MemFn>(native::imageBase() + 0xEEC6ED0);
        mem(reinterpret_cast<void*>(rax), 0x2008, 0u);
        rdx = 0x2000;
        *reinterpret_cast<std::uintptr_t*>(rbp) = rbx;
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8);
        *reinterpret_cast<std::uintptr_t*>(rax + 8) = rbx;
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8);
        *reinterpret_cast<std::uint64_t*>(rax + 0x10) += 0x2000;
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8);
        if (*reinterpret_cast<std::uintptr_t*>(rax) != 0) goto L_0xbc7a2c0;
        goto L_0xbc7a2b0;
    }

L_0xbc7a2b0:;
    {
        rcx = *reinterpret_cast<std::uintptr_t*>(rbp);
        *reinterpret_cast<std::uintptr_t*>(rax) = rcx;
        goto L_0xbc7a2c0;
    }

L_0xbc7a2c0:;
    if (r13 < 0x2001) goto L_0xbc7a2ec;
    goto L_0xbc7a2c9;

L_0xbc7a2c9:;
    {
        rbp = *reinterpret_cast<std::uintptr_t*>(rbp);
        rbp += rdx;
        r13 -= 0x2000;
        if (*reinterpret_cast<std::uintptr_t*>(rbp) != 0) goto L_0xbc7a2c0;
        goto L_0xbc7a2de;
    }

L_0xbc7a2de:;
    goto L_0xbc7a237;

L_0xbc7a2e3:;
    {
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8);
        if (rax != 0) goto L_0xbc7a2f3;
        rcx = 0;
        goto L_0xbc7a2f7;
    }

L_0xbc7a2e8:;
    goto L_0xbc7a2f7;

L_0xbc7a2ec:;
    {
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8);
        goto L_0xbc7a2f3;
    }

L_0xbc7a2f3:;
    {
        rax = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8b8);
        rcx = *reinterpret_cast<std::uintptr_t*>(rax + 0x10);
        goto L_0xbc7a2f7;
    }

L_0xbc7a2f7:;
    {
        rcx &= ~(std::uintptr_t)1;
        rax = reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8c0;
        rdx = reinterpret_cast<std::uintptr_t>(reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8c8);
        rax >>= 1;
        rcx += 0x2000;
        if (rdx > rcx) rcx = rdx;
        reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8c8 = reinterpret_cast<void*>(rcx);
        if (rax <= r12) goto L_0xbc7a135;
        goto L_0xbc7a32a;
    }

L_0xbc7a32a:;
    {
        r15 = r15 + r15;
        reinterpret_cast<sub_bc79ed0_r14*>(r14)->fe4e8c0 = r15;
        r14 = reinterpret_cast<std::uintptr_t>(rsi->f1cfd0c8);
        goto L_0xbc7a33b;
    }

L_0xbc7a33b:;
    {
        rsp3c = 0x22;
        auto* s14 = reinterpret_cast<sub_bc79ed0_r14*>(r14);
        std::uint32_t eax = s14->fe05820;
        rcx = r14 + eax + 0xE05828;
        rdx = reinterpret_cast<std::uintptr_t>(&rsp3c);
        r8 = 1;
        native::sub_ebce390(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 1u);
        eax = s14->fe05820;
        eax = (eax & 0xFFFFFFFEu) + 2u;
        s14->fe05820 = eax;
        rcx = r14 + eax + 0xE05828;
        rdx = reinterpret_cast<std::uintptr_t>(&rsp3c);
        r8 = 2;
        native::sub_ebce390(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 2u);
        s14->fe05820 += 2;
        goto L_0xbc7a399;
    }

L_0xbc7a399:;
    {
        rsp40 = *(std::uintptr_t*)(&rsp40);
        std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
        if (cookie != (rsp40 ^ reinterpret_cast<std::uintptr_t>(&rsp40))) goto L_0xbc7a3be;
        goto L_0xbc7a3ad;
    }

L_0xbc7a3ad:;
    return;

L_0xbc7a3be:;
    {
        std::uintptr_t cookie = native::gameData<std::uintptr_t>(0x1230A0C0);
        cookie ^= reinterpret_cast<std::uintptr_t>(&rsp40);
        using SecFn = void(*)(void*);
        SecFn sec = reinterpret_cast<SecFn>(native::imageBase() + 0xE951550);
        sec(reinterpret_cast<void*>(cookie));
        return;
    }
}

} // namespace native::helpers
