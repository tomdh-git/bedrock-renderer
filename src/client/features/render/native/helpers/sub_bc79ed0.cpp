// LIFT 0xbc79ed0 size 0x4fc 1.26.62.01 sub_bc79ed0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc79ed0.h"
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
#include <cstring>

namespace native::helpers {

LIFT_FN(sub_bc79ed0, "sub_bc79ed0", 0xbc79ed0, sub_bc79ed0, nullptr);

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
    auto* rsi = static_cast<sub_bc79ed0_rcx*>(self);
    std::uint32_t edi = arg;
    std::uint32_t r14d = static_cast<std::uint16_t>(arg);

    // 0xbc79ed0..0xbc79f1b
    L_0xbc79ed0:;
    if ((r14d >= 0x1000) && (rsi->f1e7dad0 & 1)) goto L_0xbc79f56;

    // 0xbc79f1b..0xbc79f37
    L_0xbc79f1b:;
    {
        std::uint64_t tmp = rsi->f1e7dac0;
        (void)tmp;
    }
    if (r14d >= 0x1000 && rsi->f1e7dad0) goto L_0xbc79f56;

    // 0xbc79f37..0xbc79f56
    L_0xbc79f37:;
    native::native::bgfx::sub_bc7a3d0(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x1E55AB8), (r14d & 0xF000) + 0x1000);

    // 0xbc79f56..0xbc79f5f
    L_0xbc79f56:;
    if (r14d < 0x1000) goto L_0xbc79f7f;

    // 0xbc79f5f..0xbc79f63
    L_0xbc79f5f:;
    if (!rsi->f1e7dad0) goto L_0xbc79f7f;

    // 0xbc79f63..0xbc79f7f
    L_0xbc79f63:;
    native::native::bgfx::sub_bc5f110(nullptr, reinterpret_cast<const char*>(0xF7F68E3 + native::imageBase()));
    {
        std::uint64_t rcxv = static_cast<std::uint64_t>(r14d) * 8;
        rcxv += rcxv * 4;
        (void)rcxv;
    }
    goto L_0xbc79f98;

    // 0xbc79f7f..0xbc79f98
    L_0xbc79f7f:;
    {
        std::uint64_t rcxv = static_cast<std::uint64_t>(r14d) * 8;
        rcxv += rcxv * 4;
        if (r14d <= 0xFFF) goto L_0xbc7a057;
        goto L_0xbc79f98;
    }

    // 0xbc79f98..0xbc79fb6
    L_0xbc79f98:;
    {
        void* r8 = *reinterpret_cast<void**>(rsi->f1e7dab8);
        (void)r8;
    }
    goto L_0xbc7a048;

    // 0xbc7a048..0xbc7a055
    L_0xbc7a048:;
    {
        auto* rbx = reinterpret_cast<sub_bc79ed0_rbx*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x1E55AB8);
        --rbx->f1c;
        if (rbx->f1c != 0) goto L_0xbc7a399;
    }
    goto L_0xbc7a064;

    // 0xbc7a055..0xbc7a057
    L_0xbc7a055:;
    goto L_0xbc7a064;

    // 0xbc7a057..0xbc7a064
    L_0xbc7a057:;
    {
        auto* rbx = reinterpret_cast<sub_bc79ed0_rbx*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x1E55AB8);
        --rbx->f1c;
        if (rbx->f1c != 0) goto L_0xbc7a399;
    }

    // 0xbc7a064..0xbc7a06a
    L_0xbc7a064:;
    {
        auto* rbx = reinterpret_cast<sub_bc79ed0_rbx*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x1E55AB8);
        if (rbx->f10 != nullptr) {
            void* alloc = native::gameData<void*>(0x12ADF800);
            if (alloc != nullptr) {
                using Fn = void(*)(void*, void*, std::uint32_t, std::uint32_t, std::uint64_t, std::uint32_t);
                reinterpret_cast<Fn>(native::gameData<std::uintptr_t>(0xF99FFA0))(alloc, reinterpret_cast<void*>(rbx->f0[0]), 0u, 0u, 0ull, 0u);
            }
            rbx->f0[0] = native::imageBase() + 0xF847A07;
            rbx->f10 = nullptr;
        }
    }

    // 0xbc7a0ae..0xbc7a0b7
    L_0xbc7a0ae:;
    {
        auto* rbx = reinterpret_cast<sub_bc79ed0_rbx*>(reinterpret_cast<std::uintptr_t>(rsi) + 0x1E55AB8);
        std::uint32_t eax = rbx->f18;
        if (rbx->f26 == 1) {
            rsi->f1ebf1d8 -= static_cast<std::uint8_t>(eax);
        } else {
            rsi->f1ebf1e0 -= static_cast<std::uint8_t>(eax);
        }
    }

    // 0xbc7a0c7..0xbc7a33b
    L_0xbc7a0c7:;
    {
        void* r14 = rsi->f1cfd0c8;
        (void)r14;
        std::uint8_t marker = 0x22;
        (void)marker;
    }

    // 0xbc7a33b..0xbc7a399
    L_0xbc7a33b:;
    {
        auto* r14 = static_cast<sub_bc79ed0_r14*>(rsi->f1cfd0c8);
        std::uint8_t b = 0x22;
        native::native::sub_ebce390(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + r14->fe05820 + 0xE05828), &b, 1);
        std::uint32_t eax = r14->fe05820;
        std::uint16_t tmp3c = 0;
        eax = (eax & 0xFFFFFFFEu) + 2u;
        r14->fe05820 = eax;
        native::native::sub_ebce390(reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(r14) + eax + 0xE05828), reinterpret_cast<void*>(&tmp3c), 2);
        r14->fe05820 += 2;
    }

    // 0xbc7a399..0xbc7a3ad
    L_0xbc7a399:;
    return;

    // 0xbc7a3be..0xbc7a3cc
    L_0xbc7a3be:;
    extern "C" void sub_e951550(void*);
    sub_e951550(reinterpret_cast<void*>(0));
    return;
}

} // namespace native::helpers
