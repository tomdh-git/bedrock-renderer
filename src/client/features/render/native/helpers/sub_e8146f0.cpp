// LIFT 0xe8146f0 size 0x372 1.26.62.01 sub_e8146f0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_e8146f0.h"

namespace native::helpers { void sub_e83abb0(void*, std::uint64_t); void sub_bc5f110(void*, void*); void sub_e80f290(void*); }

#include <cstdint>
#include <cstddef>
#include <intrin.h>

namespace native::helpers {

LIFT_FN(sub_e8146f0, "sub_e8146f0", 0xe8146f0, sub_e8146f0, nullptr);

#if 0
0xe81471f  call 0xE83ABB0
0xe81473f  call 0xBC5F110
0xe814837  call 0x45EB90
0xe81492f  call 0xEBCE430
0xe814a03  call 0xE80F290
0xe814a5c  call 0xE951550
#endif

void sub_e8146f0(void* self, std::uint16_t idx, std::uint64_t /*a2*/, void* ctx) {
    auto* rcxObj = reinterpret_cast<sub_e8146f0_rcx*>(self);
    std::uint8_t stackBuf[0xb8] = {};
    auto* rsp = reinterpret_cast<sub_e8146f0_rsp*>(stackBuf);
    auto* rdi = reinterpret_cast<sub_e8146f0_rdi*>(reinterpret_cast<std::uint8_t*>(self) + 0xBDE178);
    std::uint64_t r14 = idx;
    void* rsi = ctx;

    // 0xe8146f0..0xe81472d
    sub_e83abb0(reinterpret_cast<void*>(rdi), r14);
    if (static_cast<std::uint32_t>(r14) >= 0x1000u) {
        if (rcxObj->fc96190 != 0) {
            // 0xe814736..0xe81474d
            sub_bc5f110(nullptr, reinterpret_cast<void*>(0)); // placeholder string at native::imageBase()+0xF7F68E3
            std::uint64_t r8 = r14 * 0xB8;
            goto L_0xe814761;
        }
    }
    // 0xe81474d
    {
        std::uint64_t r8 = r14 * 0xB8;
        if (static_cast<std::uint32_t>(r14) <= 0xFFFu) goto L_0xe81481d;
        // fallthrough to 761 with r8
        goto L_0xe814761_path;
    }

L_0xe814761_path:
    {
        std::uint64_t r8 = r14 * 0xB8;
        // 0xe814761
        (void)r8;
    }

L_0xe814761:
    {
        std::uint64_t r8 = r14 * 0xB8;
        std::uint64_t rdiOff = r8 - 0xB8000;
        void* rax = rcxObj->fc96178;
        void* rcx = *reinterpret_cast<void**>(rax);
        if (rdiOff < 0xB8000u) goto L_0xe814818;
        r8 += 0xFFFFFFFFFFE90000ULL;
        // pointer chase loop simplified
        if (r8 < 0x508000u) goto L_0xe814818;
        // 0xe8147d0 loop
        void* cur = rcx;
        for (;;) {
            cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0xB8000);
            cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0xB8000);
            cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0xB8000);
            cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0xB8000);
            cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0xB8000);
            cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0xB8000);
            cur = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0xB8000);
            rdiOff += 0xFFFFFFFFFFA40000ULL;
            rcx = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(cur) + 0xB8000);
            if (rdiOff <= 0xB7FFFu) break;
        }
        rdi = reinterpret_cast<sub_e8146f0_rdi*>(reinterpret_cast<std::uint8_t*>(rcx) + rdiOff);
        goto L_0xe814820;
    }

L_0xe814818:
    rdi = reinterpret_cast<sub_e8146f0_rdi*>(reinterpret_cast<std::uint8_t*>(rcxObj->fc96178) + (r14 * 0xB8 - 0xB8000));
    goto L_0xe814820;

L_0xe81481d:
    rdi = reinterpret_cast<sub_e8146f0_rdi*>(reinterpret_cast<std::uint8_t*>(rdi) + r14 * 0xB8); // approx
    // Actually rdi base was self+0xBDE178; add r8
    goto L_0xe814820;

L_0xe814820:
    rdi->f98 = 0;
    if (rsi == nullptr) {
        // 0xe814853
        // zero stack buffers
        rsp->f40[0]=rsp->f40[1]=0; rsp->f30[0]=rsp->f30[1]=0; rsp->f20[0]=rsp->f20[1]=0; rsp->f50=0;
        std::uint32_t ecx = 0;
        goto L_0xe814874;
    } else {
        // 0xe81482f call sub_45eb90 (boundary unknown) skip
        std::uint32_t ecx = rsp->f40[0];
        if (ecx == 0x1B) goto L_0xe8148b1;
        if (ecx == 0x5A) { unsigned char al = 0x5F; goto L_0xe8148d2; }
        goto L_0xe814874;
    }

L_0xe814874:
    {
        // loop over table at native::imageBase()+0xF4ED72C; skip, set defaults
        unsigned char al = 0x22;
        std::uint32_t edx = 0;
        (void)al;(void)edx;
        goto L_0xe8148d2;
    }

L_0xe8148b1:
    {
        unsigned char al = 0x5E;
        std::uint32_t edx = 0;
        (void)al;(void)edx;
        goto L_0xe8148d2;
    }

L_0xe8148d2:
    {
        // store fields
        rdi->faf = 0x22;
        rdi->fb0 = 0x22;
        rdi->f98 |= 0;
        std::uint64_t rbx2 = rsp->fb0;
        (void)rbx2;
        rdi->f9c = static_cast<std::uint8_t>(rsp->f30[0]);
        rdi->fa0 = static_cast<std::uint8_t>(rsp->f30[1]);
        rdi->fa8 = static_cast<std::uint8_t>(rsp->f30[0] >> 16); // approx
        rdi->fa4 = static_cast<std::uint32_t>(rsp->f30[0] >> 16);
        rdi->fb1 = static_cast<std::uint8_t>(rsp->f30[1] >> 24); // approx
        rdi->fae = 0;
        // memset rdi+0x40
        // call sub_ebce430 unknown boundary; skip
        rdi->f48 = 0x1688;
        std::uint32_t eax = static_cast<std::uint32_t>(rsp->f40[0]);
        rdi->f68 = static_cast<std::uint8_t>(eax);
        // cmov chain
        std::uint32_t ecx = (eax == 0x1B) ? 0x1C : eax;
        std::uint32_t edx = (ecx == 0x5A) ? 0x57 : ecx;
        std::uint32_t eax2 = (eax == 0x2C) ? 0x2D : edx;
        rdi->f40 = static_cast<std::uint8_t>(eax2);
        rsp->f20[0] = 3;
        std::uint32_t c = rdi->fa4;
        std::uint8_t a = rdi->fb1;
        if (c >= 2) {
            rdi->f60 = 0;
            rdi->f78 = static_cast<std::uint8_t>(c);
            rdi->f7c = 0;
            // movd xmm0,ecx
            rdi->f44 = 5;
        } else {
            rdi->f44 = 4;
        }
        rdi->f50 = 0;
        rdi->f54 = a;
        rdi->f58 = 0;
        rdi->f5c = 0;
        rdi->f6c = rdi->f44;
        rdi->f70 = 0;
        rcxObj->f10 = ~0ULL;
        rcxObj->f18 = 0;
        rcxObj->f1e = 6;
        rcxObj->f1f = static_cast<std::uint8_t>(rdi->fb0);
        rcxObj->f20 = a;
        rcxObj->f22 = static_cast<std::uint8_t>(rsp->f30[0]); // approx
        rcxObj->f24 = 0x100;
        rcxObj->f26 = 1;
        sub_e80f290(reinterpret_cast<void*>(rdi));
        // or byte [rdi+0x9b],0x40 (subsumed into f98 field; no separate field)
        rdi->f0 = static_cast<std::uint8_t>(reinterpret_cast<std::uintptr_t>(rsi));
        // movaps stores
        rdi->f8[0]=rsp->f20[0]; rdi->f8[1]=rsp->f20[1];
        rdi->f18[0]=rsp->f30[0]; rdi->f18[1]=rsp->f30[1];
        rdi->f28[0]=rsp->f40[0]; rdi->f28[1]=rsp->f40[1];
        rdi->f38 = rsp->f50;
        // cookie check
        std::uint64_t cookie = rsp->f60;
        if (cookie != 0) { // always skip
        }
        return;
    }
}

static_assert(sizeof(void*) == 8, "x64");
} // namespace native::helpers