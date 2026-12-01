// LIFT 0x66c1400 size 0x350 1.26.62.01 sub_66c1400
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_66c1400.h"

namespace native::helpers {

LIFT_FN(sub_66c1400, "sub_66c1400", 0x66c1400, sub_66c1400, nullptr);

#if 0
0x66c1523  call 0xE869FF0
0x66c1749  call qword ptr [0xF9A8C78]
#endif

static_assert(offsetof(sub_66c1400_rdx, f1b0) == 0x1b0, "sub_66c1400 dst layout lower bound");

extern "C" void sub_e869ff0(void*, void*);
extern "C" void sub_e935700(void*, std::size_t);

void sub_66c1400(void* rcx_arg, void* rdx_arg) {
    auto a0 = reinterpret_cast<std::uint8_t*>(rcx_arg);
    auto dst = reinterpret_cast<std::uint8_t*>(rdx_arg);
    void** rax0 = *reinterpret_cast<void***>(a0 + 8);
    auto r9p = reinterpret_cast<std::uint8_t*>(*rax0);
    auto rbx = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(a0 + 0x10));
    auto raxval = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(a0 + 0x18));
    std::uint8_t r14 = r9p[0x98];
    std::uint16_t dxv = *reinterpret_cast<std::uint16_t*>(r9p + 0x178);
    std::uint16_t r8w = *reinterpret_cast<std::uint16_t*>(r9p + 0x1CC);
    // xmm locals as raw bytes buffers
    alignas(16) std::uint8_t xmm6[16]{}, xmm7[16]{}, xmm8[16], xmm9[16], xmm10[16], xmm11[16], xmm12[16];
    if (r14 != 0xFF) {
        std::memcpy(xmm6, r9p + 0x80, 16);
        std::memcpy(xmm7, r9p + 0x90, 8); // movsd low 8
    }
    std::memcpy(xmm8, r9p + 0x9C, 16);
    std::memcpy(xmm9, r9p + 0x00, 16);
    std::memcpy(xmm10, r9p + 0x10, 16);
    std::memcpy(xmm11, r9p + 0x20, 16);
    std::memcpy(xmm12, r9p + 0x30, 16);
    std::uint8_t flag0 = 0;
    auto rdi = reinterpret_cast<std::uint8_t*>(*reinterpret_cast<void**>(a0));
    *reinterpret_cast<std::uint16_t*>(dst + 2) = dxv;
    *reinterpret_cast<std::uint16_t*>(dst + 6) = r8w;
    std::memcpy(dst + 8, raxval, 16);
    *reinterpret_cast<std::uint32_t*>(dst + 0x18) = *reinterpret_cast<std::uint32_t*>(raxval + 0x10);
    dst[0x1C] = raxval[0x14];
    *reinterpret_cast<float*>(dst + 0x20) = *reinterpret_cast<float*>(raxval + 0x18);
    *reinterpret_cast<float*>(dst + 0x24) = *reinterpret_cast<float*>(raxval + 0x1C);
    *reinterpret_cast<float*>(dst + 0x28) = *reinterpret_cast<float*>(raxval + 0x20);
    *reinterpret_cast<float*>(dst + 0x2C) = *reinterpret_cast<float*>(raxval + 0x24);
    std::memcpy(dst + 0x30, raxval + 0x28, 16);
    std::memcpy(dst + 0x40, raxval + 0x38, 16);
    std::memcpy(dst + 0x4F, raxval + 0x47, 16);
    *reinterpret_cast<std::uint64_t*>(dst + 0x60) = *reinterpret_cast<std::uint64_t*>(rbx);
    sub_e869ff0(dst + 0x68, rbx + 8);
    *reinterpret_cast<std::uint64_t*>(dst + 0xE0) = *reinterpret_cast<std::uint64_t*>(rbx + 0x80);
    *reinterpret_cast<std::uint64_t*>(rbx + 0x80) = 0;
    dst[0x100] = 0xFF;
    if (r14 != 0xFF) {
        std::memcpy(dst + 0xE8, xmm6, 16);
        std::memcpy(dst + 0xF8, xmm7, 8);
        dst[0x100] = 0;
    }
    std::memcpy(dst + 0x104, xmm8, 16);
    std::memcpy(dst + 0x118, xmm9, 16);
    std::memcpy(dst + 0x128, xmm10, 16);
    std::memcpy(dst + 0x138, xmm11, 16);
    std::memcpy(dst + 0x148, xmm12, 16);
    dst[0x158] = 0;
    // rdi block
    alignas(16) std::uint8_t t0[16];
    std::memcpy(t0, rdi, 16);
    *reinterpret_cast<std::uint64_t*>(rdi + 8) = 0;
    std::memcpy(dst + 0x160, t0, 16);
    alignas(16) std::uint8_t t1[16];
    std::memcpy(t1, rdi + 0x10, 16);
    std::memset(rdi + 0x10, 0, 16);
    std::memcpy(dst + 0x170, t1, 16);
    *reinterpret_cast<std::uint64_t*>(dst + 0x180) = *reinterpret_cast<std::uint64_t*>(rdi + 0x20);
    dst[0x198] = 0xFF;
    std::uint8_t raxb = rdi[0x38];
    if (raxb > 3) goto L_0x66c16cf;
    if (raxb == 0) goto L_0x66c1601;
    if (raxb == 1) goto L_0x66c15f3;
    if (raxb == 2) goto L_0x66c15fb;
    goto L_0x66c1622;
L_0x66c15f3:
    *reinterpret_cast<void**>(dst + 0x188) = *reinterpret_cast<void**>(rdi + 0x28);
    goto L_0x66c1601;
L_0x66c15fb:
    std::memcpy(dst + 0x188, rdi + 0x28, 16);
    goto L_0x66c1601;
L_0x66c1601:
    dst[0x198] = raxb;
L_0x66c1607:
    std::memcpy(dst + 0x1A0, rdi + 0x40, 16);
    *reinterpret_cast<std::uint64_t*>(dst + 0x1B0) = *reinterpret_cast<std::uint64_t*>(rdi + 0x50);
    return;
L_0x66c1622:
    std::memset(dst + 0x188, 0, 16);
    if (*reinterpret_cast<void**>(rdi + 0x30) == nullptr) goto L_0x66c1714;
    (*reinterpret_cast<std::uint32_t*>(*reinterpret_cast<std::uint8_t**>(rdi + 0x30) + 8))++;
    *reinterpret_cast<std::uint64_t*>(dst + 0x188) = *reinterpret_cast<std::uint64_t*>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(dst + 0x190) = *reinterpret_cast<std::uint64_t*>(rdi + 0x30);
    dst[0x198] = 3;
    std::memcpy(dst + 0x1A0, rdi + 0x40, 16);
    *reinterpret_cast<std::uint64_t*>(dst + 0x1B0) = *reinterpret_cast<std::uint64_t*>(rdi + 0x50);
    if (flag0 != 1) return;
    return;
L_0x66c16cf:
    *reinterpret_cast<std::uint64_t*>(dst + 0x1B0) = *reinterpret_cast<std::uint64_t*>(rdi + 0x50);
    std::memcpy(dst + 0x1A0, rdi + 0x40, 16);
    return;
L_0x66c1714:
    *reinterpret_cast<void**>(dst + 0x188) = *reinterpret_cast<void**>(rdi + 0x28);
    *reinterpret_cast<std::uint64_t*>(dst + 0x190) = 0;
    dst[0x198] = 3;
    goto L_0x66c1607;
}

} // namespace native::helpers
