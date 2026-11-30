// LIFT 0xbc748b0 size 0x176 1.26.62.01 sub_bc748b0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc748b0.h"
#pragma pack(push, 1)
#include "client/features/render/native/bgfx/sub_bc7a3d0.h"
#pragma pack(pop)
#include "client/features/render/native/bgfx/sub_bc5f110.h"
#include "client/features/render/native/helpers/sub_ebce390.h"
namespace native { void sub_ebdbf10(void* lock); void sub_ebdbf20(void* lock); }


namespace native::helpers {

LIFT_FN(sub_bc748b0, "sub_bc748b0", 0xbc748b0, sub_bc748b0, nullptr);

#if 0
0xbc748e1  call 0xEBDBF10
0xbc74931  call 0xBC7A3D0
0xbc74953  call 0xBC5F110
0xbc7497f  call 0xEBCE390
0xbc749ab  call 0xEBCE390
0xbc749d0  call 0xEBCE390
0xbc749f5  call 0xEBCE390
0xbc74a12  call 0xEBDBF20
#endif

std::uint32_t sub_bc748b0(void* self, std::uint32_t a1, std::uint64_t a2, std::uint8_t a3) {
    // 0xbc748b0..0xbc748ff
    auto* rsi = reinterpret_cast<sub_bc748b0_rcx*>(self);
    std::uint16_t v_rbp_minus_4 = static_cast<std::uint16_t>(a1);
    std::uint8_t v_rbp_minus_1 = a3;
    std::uint64_t v_rbp_minus_18 = a2;
    void* v_rbp_minus_10 = static_cast<std::uint8_t*>(self) + 0x1C0;
    native::sub_ebdbf10(v_rbp_minus_10);
    std::uint32_t edi = a1 & 0xFFFFu;
    std::uint8_t cl = rsi->f1e7dad0;
    bool dl = edi >= 0x1000u;
    std::uint8_t al = 1;
    if ((dl ? 1 : 0) & cl) {
        goto L_0xbc7493e;
    }
    // 0xbc748ff..0xbc7491b
    {
        std::uint64_t high = 0;
        std::uint64_t low = _umul128(0xCCCCCCCCCCCCCCCDULL, rsi->f1e7dac0, &high);
        (void)low;
        std::uint64_t rdx = high >> 5;
        if (rdx > edi) {
            goto L_0xbc7493e;
        }
    }
    // 0xbc7491b..0xbc7493e
    {
        std::uint8_t* rcx = reinterpret_cast<std::uint8_t*>(rsi) + 0x1E55AB8;
        std::uint64_t rdx = (edi & 0xF000u) + 0x1000u;
        native::bgfx::sub_bc7a3d0(reinterpret_cast<native::bgfx::sub_bc7a3d0_state*>(rcx), rdx);
        al = rsi->f1e7dad0;
    }
L_0xbc7493e:  // 0xbc7493e..0xbc74946
    if (edi >= 0x1000u) {
        // 0xbc74946..0xbc7494a
        if (al != 0) {
            // 0xbc7494a..0xbc74959
            const char* str = reinterpret_cast<const char*>(native::imageBase() + 0xF7F68E3);
            native::bgfx::sub_bc5f110(0, str, 0, 0);
        }
    }
    // 0xbc74959..0xbc74a26
    {
        auto* rbx = reinterpret_cast<sub_bc748b0_rbx*>(rsi->f1cfd0c8);
        std::uint8_t v_rbp_minus_2 = 0x27;
        std::uint32_t eax = rbx->fe05820;
        void* rcx = reinterpret_cast<std::uint8_t*>(rbx) + eax + 0xE05828;
        native::sub_ebce390(rcx, &v_rbp_minus_2, 1);
        void* rdi = reinterpret_cast<std::uint8_t*>(rbx) + 0xE05828;
        std::uint32_t ecx = rbx->fe05820;
        ecx = (ecx & ~1u) + 2u;
        rbx->fe05820 = ecx;
        rcx = static_cast<std::uint8_t*>(rdi) + ecx;
        native::sub_ebce390(rcx, &v_rbp_minus_4, 2);
        ecx = rbx->fe05820;
        ecx = (ecx + 9) & ~7u;
        rbx->fe05820 = ecx;
        rcx = static_cast<std::uint8_t*>(rdi) + ecx;
        native::sub_ebce390(rcx, &v_rbp_minus_18, 8);
        eax = rbx->fe05820;
        eax = eax + 8;
        rbx->fe05820 = eax;
        rdi = static_cast<std::uint8_t*>(rdi) + eax;
        rcx = rdi;
        native::sub_ebce390(rcx, &v_rbp_minus_1, 1);
        rbx->fe05820 = rbx->fe05820 + 1;
        auto* rax = reinterpret_cast<sub_bc748b0_rcx*>(rsi)->f1cfd0c8;
        auto* raxs = reinterpret_cast<sub_bc748b0_rax*>(rax);
        std::uint32_t esi = raxs->fe746d8;
        native::sub_ebdbf20(v_rbp_minus_10);
        esi = esi + 2;
        return esi;
    }
}

static_assert(sizeof(void*) == 8, "sub_bc748b0: x64");

} // namespace native::helpers
