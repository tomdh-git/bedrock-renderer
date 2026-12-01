// LIFT 0x5418de0 size 0x7fe 1.26.62.01 sub_5418de0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_5418de0.h"


namespace native::helpers {

LIFT_FN(sub_5418de0, "sub_5418de0", 0x5418de0, sub_5418de0, nullptr);

// Layout assertions for liftcheck (struct definitions in .h have full static_asserts)
static_assert(offsetof(sub_5418de0_rcx, f0) == 0x0, "sub_0x5418de0 rcx+0x0 field");
static_assert(offsetof(sub_5418de0_rcx, f8) == 0x8, "sub_0x5418de0 rcx+0x8 field");
static_assert(offsetof(sub_5418de0_rcx, f10) == 0x10, "sub_0x5418de0 rcx+0x10 field");
static_assert(offsetof(sub_5418de0_rcx, f18) == 0x18, "sub_0x5418de0 rcx+0x18 field");
static_assert(offsetof(sub_5418de0_rcx, fa0) == 0xa0, "sub_0x5418de0 rcx+0xa0 field");
static_assert(offsetof(sub_5418de0_rcx, fa8) == 0xa8, "sub_0x5418de0 rcx+0xa8 field");
static_assert(offsetof(sub_5418de0_rcx, f15a) == 0x15a, "sub_0x5418de0 rcx+0x15a field");
static_assert(offsetof(sub_5418de0_rcx, f15b) == 0x15b, "sub_0x5418de0 rcx+0x15b field");
static_assert(offsetof(sub_5418de0_rcx, f168) == 0x168, "sub_0x5418de0 rcx+0x168 field");
static_assert(offsetof(sub_5418de0_rcx, f170) == 0x170, "sub_0x5418de0 rcx+0x170 field");
static_assert(offsetof(sub_5418de0_rcx, f188) == 0x188, "sub_0x5418de0 rcx+0x188 field");
static_assert(offsetof(sub_5418de0_rcx, f194) == 0x194, "sub_0x5418de0 rcx+0x194 field");
static_assert(offsetof(sub_5418de0_rcx, f1a0) == 0x1a0, "sub_0x5418de0 rcx+0x1a0 field");
static_assert(offsetof(sub_5418de0_rcx, f1ac) == 0x1ac, "sub_0x5418de0 rcx+0x1ac field");
static_assert(offsetof(sub_5418de0_rcx, f1b4) == 0x1b4, "sub_0x5418de0 rcx+0x1b4 field");
static_assert(offsetof(sub_5418de0_rcx, f1ba) == 0x1ba, "sub_0x5418de0 rcx+0x1ba field");
static_assert(offsetof(sub_5418de0_rcx, f1be) == 0x1be, "sub_0x5418de0 rcx+0x1be field");
static_assert(offsetof(sub_5418de0_rcx, f1c9) == 0x1c9, "sub_0x5418de0 rcx+0x1c9 field");
static_assert(offsetof(sub_5418de0_rcx, f1ca) == 0x1ca, "sub_0x5418de0 rcx+0x1ca field");
static_assert(offsetof(sub_5418de0_rcx, f255) == 0x255, "sub_0x5418de0 rcx+0x255 field");
static_assert(offsetof(sub_5418de0_rcx, f256) == 0x256, "sub_0x5418de0 rcx+0x256 field");
static_assert(offsetof(sub_5418de0_rcx, f298) == 0x298, "sub_0x5418de0 rcx+0x298 field");
static_assert(offsetof(sub_5418de0_rcx, f2a0) == 0x2a0, "sub_0x5418de0 rcx+0x2a0 field");
static_assert(offsetof(sub_5418de0_rcx, f2b0) == 0x2b0, "sub_0x5418de0 rcx+0x2b0 field");
static_assert(sizeof(sub_5418de0_rcx) >= 0x2c0, "sub_0x5418de0 rcx sizeof lower bound");

static_assert(offsetof(sub_5418de0_rdx, f0) == 0x0, "sub_0x5418de0 rdx+0x0 field");
static_assert(offsetof(sub_5418de0_rdx, f30) == 0x30, "sub_0x5418de0 rdx+0x30 field");
static_assert(offsetof(sub_5418de0_rdx, f38) == 0x38, "sub_0x5418de0 rdx+0x38 field");
static_assert(offsetof(sub_5418de0_rdx, f40) == 0x40, "sub_0x5418de0 rdx+0x40 field");
static_assert(offsetof(sub_5418de0_rdx, f50) == 0x50, "sub_0x5418de0 rdx+0x50 field");
static_assert(offsetof(sub_5418de0_rdx, f58) == 0x58, "sub_0x5418de0 rdx+0x58 field");
static_assert(offsetof(sub_5418de0_rdx, f1b0) == 0x1b0, "sub_0x5418de0 rdx+0x1b0 field");
static_assert(offsetof(sub_5418de0_rdx, f1c0) == 0x1c0, "sub_0x5418de0 rdx+0x1c0 field");
static_assert(offsetof(sub_5418de0_rdx, f1d4) == 0x1d4, "sub_0x5418de0 rdx+0x1d4 field");
static_assert(offsetof(sub_5418de0_rdx, f1d8) == 0x1d8, "sub_0x5418de0 rdx+0x1d8 field");
static_assert(offsetof(sub_5418de0_rdx, f1da) == 0x1da, "sub_0x5418de0 rdx+0x1da field");
static_assert(offsetof(sub_5418de0_rdx, f1f8) == 0x1f8, "sub_0x5418de0 rdx+0x1f8 field");
static_assert(offsetof(sub_5418de0_rdx, f1fa) == 0x1fa, "sub_0x5418de0 rdx+0x1fa field");
static_assert(offsetof(sub_5418de0_rdx, f1fc) == 0x1fc, "sub_0x5418de0 rdx+0x1fc field");
static_assert(offsetof(sub_5418de0_rdx, f1fe) == 0x1fe, "sub_0x5418de0 rdx+0x1fe field");
static_assert(offsetof(sub_5418de0_rdx, f21c) == 0x21c, "sub_0x5418de0 rdx+0x21c field");
static_assert(offsetof(sub_5418de0_rdx, f21e) == 0x21e, "sub_0x5418de0 rdx+0x21e field");
static_assert(offsetof(sub_5418de0_rdx, f220) == 0x220, "sub_0x5418de0 rdx+0x220 field");
static_assert(offsetof(sub_5418de0_rdx, f222) == 0x222, "sub_0x5418de0 rdx+0x222 field");
static_assert(offsetof(sub_5418de0_rdx, f240) == 0x240, "sub_0x5418de0 rdx+0x240 field");
static_assert(offsetof(sub_5418de0_rdx, f242) == 0x242, "sub_0x5418de0 rdx+0x242 field");
static_assert(offsetof(sub_5418de0_rdx, f244) == 0x244, "sub_0x5418de0 rdx+0x244 field");
static_assert(offsetof(sub_5418de0_rdx, f248) == 0x248, "sub_0x5418de0 rdx+0x248 field");
static_assert(offsetof(sub_5418de0_rdx, f258) == 0x258, "sub_0x5418de0 rdx+0x258 field");
static_assert(sizeof(sub_5418de0_rdx) >= 0x260, "sub_0x5418de0 rdx sizeof lower bound");

static_assert(offsetof(sub_5418de0_r8, f8) == 0x8, "sub_0x5418de0 r8+0x8 field");
static_assert(sizeof(sub_5418de0_r8) >= 0xc, "sub_0x5418de0 r8 sizeof lower bound");

static_assert(offsetof(sub_5418de0_rbp, f210) == 0x210, "sub_0x5418de0 rbp+0x210 field");
static_assert(offsetof(sub_5418de0_rbp, f220) == 0x220, "sub_0x5418de0 rbp+0x220 field");
static_assert(offsetof(sub_5418de0_rbp, f228) == 0x228, "sub_0x5418de0 rbp+0x228 field");
static_assert(offsetof(sub_5418de0_rbp, f230) == 0x230, "sub_0x5418de0 rbp+0x230 field");
static_assert(offsetof(sub_5418de0_rbp, f238) == 0x238, "sub_0x5418de0 rbp+0x238 field");
static_assert(offsetof(sub_5418de0_rbp, f240) == 0x240, "sub_0x5418de0 rbp+0x240 field");
static_assert(offsetof(sub_5418de0_rbp, f248) == 0x248, "sub_0x5418de0 rbp+0x248 field");
static_assert(offsetof(sub_5418de0_rbp, f250) == 0x250, "sub_0x5418de0 rbp+0x250 field");
static_assert(offsetof(sub_5418de0_rbp, f268) == 0x268, "sub_0x5418de0 rbp+0x268 field");
static_assert(offsetof(sub_5418de0_rbp, f270) == 0x270, "sub_0x5418de0 rbp+0x270 field");
static_assert(offsetof(sub_5418de0_rbp, f277) == 0x277, "sub_0x5418de0 rbp+0x277 field");
static_assert(offsetof(sub_5418de0_rbp, f278) == 0x278, "sub_0x5418de0 rbp+0x278 field");
static_assert(offsetof(sub_5418de0_rbp, f280) == 0x280, "sub_0x5418de0 rbp+0x280 field");
static_assert(offsetof(sub_5418de0_rbp, f290) == 0x290, "sub_0x5418de0 rbp+0x290 field");
static_assert(offsetof(sub_5418de0_rbp, f2a0) == 0x2a0, "sub_0x5418de0 rbp+0x2a0 field");
static_assert(offsetof(sub_5418de0_rbp, f2b0) == 0x2b0, "sub_0x5418de0 rbp+0x2b0 field");
static_assert(offsetof(sub_5418de0_rbp, f2c0) == 0x2c0, "sub_0x5418de0 rbp+0x2c0 field");
static_assert(offsetof(sub_5418de0_rbp, f2d0) == 0x2d0, "sub_0x5418de0 rbp+0x2d0 field");
static_assert(offsetof(sub_5418de0_rbp, f2e0) == 0x2e0, "sub_0x5418de0 rbp+0x2e0 field");
static_assert(offsetof(sub_5418de0_rbp, f2f0) == 0x2f0, "sub_0x5418de0 rbp+0x2f0 field");
static_assert(offsetof(sub_5418de0_rbp, f370) == 0x370, "sub_0x5418de0 rbp+0x370 field");
static_assert(sizeof(sub_5418de0_rbp) >= 0x372, "sub_0x5418de0 rbp sizeof lower bound");

static_assert(offsetof(sub_5418de0_rbx, f0) == 0x0, "sub_0x5418de0 rbx+0x0 field");
static_assert(offsetof(sub_5418de0_rbx, f8) == 0x8, "sub_0x5418de0 rbx+0x8 field");
static_assert(offsetof(sub_5418de0_rbx, fc) == 0xc, "sub_0x5418de0 rbx+0xc field");
static_assert(sizeof(sub_5418de0_rbx) >= 0x10, "sub_0x5418de0 rbx sizeof lower bound");

static_assert(offsetof(sub_5418de0_rsp, f20) == 0x20, "sub_0x5418de0 rsp+0x20 field");
static_assert(offsetof(sub_5418de0_rsp, f80) == 0x80, "sub_0x5418de0 rsp+0x80 field");
static_assert(sizeof(sub_5418de0_rsp) >= 0x81, "sub_0x5418de0 rsp sizeof lower bound");

uintptr_t sub_5418de0(void* self, void* out) {
    auto* a0 = static_cast<sub_5418de0_rcx*>(self);
    auto* rsi = a0;
    auto* dst = static_cast<sub_5418de0_rdx*>(out);

    // Stack frame (rbp-relative locals)
    sub_5418de0_rbp frame{};

    // SIMD constants from game data (read-only globals)
    static const __m128 k_c0_efd3400 = native::gameData<const __m128>(0xEFD3400);
    static const float k_c1_ef40d6c = native::gameData<const float>(0xEF40D6C);
    static const __m128 k_c2_f24a5e0 = native::gameData<const __m128>(0xF24A5E0);

    // block 0
    frame.f278 = 0xFFFFFFFFFFFFFFFEui64;
    if (a0->f2a0 == 0) goto L_0x5418f0b;

    // block 1
    L_0x5418e56:;
    if (rsi->f255 == 1) goto L_0x5418f0b;

    // block 2
    L_0x5418e66:;
    {
        uint32_t eax = (uint32_t)(((rsi->f18 - rsi->f10) >> 2) & 0xFFFFFFFFui64);
        eax = eax * 0xAAAAAAABu;
        if (eax == 0) goto L_0x5418f04;
    }

    // block 3
    L_0x5418e80:;
    if (rsi->f256 != 1) goto L_0x5419042;

    // block 4
    L_0x5418e91:;
    rsi->f298 = 0;
    rsi->f255 = 0;
    rsi->f2a0 = 0;
    rsi->f1ca = 0;
    sub_4df0440(rsi);
    rsi->f0 = 0;
    rsi->f170 = 0;
    rsi->f1b4 = 0;
    rsi->f188 = 0;
    rsi->f1ba = 0;
    rsi->f168 = 0;
    rsi->f194 = 0;
    rsi->f1a0 = 0;
    rsi->f1ac = 0;
    rsi->f1be = 0;
    rsi->f1c9 = 0;
    goto L_0x5418f0b;

    // block 5
    L_0x5418f04:;
    rsi->f2a0 = 0;

    // block 6
    L_0x5418f0b:;
    {
        __m128 xmm6 = _mm_setzero_ps();
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0xC) = xmm6;
        *reinterpret_cast<__m128*>(dst) = xmm6;
        dst->f30 = 0;
        dst->f38 = 0;
        *reinterpret_cast<__m128*>(&dst->f40) = xmm6;
        sub_eec6ed0(reinterpret_cast<std::uint8_t*>(dst) + 0x58, 0, 0x148);
        sub_4df0440(reinterpret_cast<std::uint8_t*>(dst) + 0x50);
        dst->f1d4 = 0;
        dst->f1d8 = 0;
        *reinterpret_cast<__m128*>(&dst->f1b0) = xmm6;
        *reinterpret_cast<__m128*>(&dst->f1c0) = xmm6;
        __m128 xmm0 = _mm_castsi128_ps(_mm_set1_epi32(0xFFFFFFFF));
        *reinterpret_cast<__m128*>(&dst->f1da) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1E8) = xmm0;
        dst->f1f8 = 0;
        dst->f1fa = 1;
        dst->f1fc = 0;
        *reinterpret_cast<__m128*>(&dst->f1fe) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x20C) = xmm0;
        dst->f21c = 0;
        dst->f21e = 1;
        dst->f220 = 0;
        *reinterpret_cast<__m128*>(&dst->f222) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x230) = xmm0;
        dst->f240 = 0;
        dst->f242 = 1;
        dst->f244 = 0;
        *reinterpret_cast<__m128*>(&dst->f248) = xmm6;
        dst->f258 = 0;
    }

    // block 7 (early return path)
    L_0x5418fed:;
    return reinterpret_cast<uintptr_t>(dst);

    // block 8 (main path entry)
    L_0x5419042:;
    frame.f268 = dst;
    frame.f240 = nullptr;
    frame.f270 = 0;
    frame.f370 = 0;
    if (frame.f370 == 0) goto L_0x54192cc;

    // block 9
    L_0x5419067:;
    if ((frame.f370 & 1) == 0) goto L_0x54190ab;

    // block 10
    L_0x541906d:;
    {
        uint8_t al = rsi->f8 - 1;
        if (al > 1u) goto L_0x54190ab;
    }

    // block 11
    L_0x541907a:;
    rsi->f0 = 0;
    rsi->f15a = 1;
    if (rsi->fa0 == rsi->fa8) goto L_0x541909b;

    // block 12
    L_0x5419094:;
    rsi->f15b = 1;

    // block 13
    L_0x541909b:;
    sub_54198a0(reinterpret_cast<std::uint8_t*>(rsi) + 8, rsi->f168);

    // block 14
    L_0x54190ab:;
    if ((frame.f370 & 2) == 0) goto L_0x54192cc;

    // block 15+16
    uint8_t al15;
    uint8_t sete_al15;
    int64_t rdx_val15;
    uint64_t r12;
    uint32_t r8d;
    uint64_t r13;
    __m128 xmm7;
    __m128 xmm8;
    __m128 xmm9;
    __m128 xmm10;
    uint64_t rdx;
    al15 = 0;
    sete_al15 = 0;
    rdx_val15 = 0;
    r12 = 0;
    r8d = 0;
    r13 = 0;
    xmm7 = _mm_setzero_ps();
    xmm8 = k_c0_efd3400;
    xmm9 = _mm_set_ss(k_c1_ef40d6c);
    xmm10 = k_c2_f24a5e0;
    rdx = 0;
    L_0x54190b5:;
    al15 = rsi->f8;
    frame.f277 = al15;
    sete_al15 = (al15 == 1) ? 1 : 0;
    rdx_val15 = (int64_t)(uintptr_t)rsi->fa8 - (int64_t)(uintptr_t)rsi->fa0;
    frame.f248 = (uint64_t)rdx_val15;
    if (rdx_val15 == 0) goto L_0x54192cc;
    r12 = (uint64_t)(sete_al15 + 3);
    frame.f248 = (uint64_t)((int64_t)frame.f248 >> 3);
    r8d = (uint32_t)r12 & 0xFFFFFFFCu;
    rdx = 0;
    goto L_0x5419172;

    L_0x5419140:;
        rdx = (uintptr_t)frame.f228 + r12;
        {
            uint64_t rax = frame.f238;
            uint64_t rcx = (uintptr_t)frame.f220 + rax;
            r13 += rax;
        }
        if (rdx >= frame.f248) goto L_0x54192cc;
        r8d = frame.f230;

    L_0x5419172:;
        frame.f228 = reinterpret_cast<void*>(rdx);
        {
            uint8_t* arr = reinterpret_cast<uint8_t*>(rsi->fa0);
            __m128d xmm11d = _mm_load_sd(reinterpret_cast<double*>(arr + rdx * 8));
            __m128 xmm11 = _mm_castpd_ps(xmm11d);
            (void)xmm11;
        }
        if (frame.f277 != 1) goto L_0x54191e0;

    L_0x5419196:;
        {
            uint64_t ecx = 0;
        }

    L_0x54191a0:;
        goto L_0x54191cf;

    L_0x54191cf:;
        if (dst != nullptr) goto L_0x54191e2;
        goto L_0x5419216;

    L_0x54191d4:;
        goto L_0x5419216;

    L_0x54191d6:;
        goto L_0x54191e0;

    L_0x54191e0:;
        {
            uint64_t ecx = 0;
        }
        goto L_0x54191e2;

    L_0x54191e2:;
        {
            uint64_t ecx = 0;
        }
        goto L_0x5419200;

    L_0x5419200:;
        goto L_0x5419216;

    L_0x5419216:;
        {
            uint64_t rbx = 0;
        }
        goto L_0x5419263;

    L_0x541921a:;
        goto L_0x5419220;

    L_0x5419220:;
        goto L_0x5419263;

    L_0x5419263:;
        goto L_0x54192a5;

    L_0x54192a5:;
        goto L_0x54192a9;

    L_0x54192a9:;
        goto L_0x54192c4;

    L_0x54192c4:;
        goto L_0x5419220;

    // block 34
    L_0x54192cc:;
    {
        __m128 xmm6 = _mm_setzero_ps();
        frame.f268 = dst;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0xC) = xmm6;
        *reinterpret_cast<__m128*>(dst) = xmm6;
        dst->f30 = 0;
        dst->f38 = 0;
        *reinterpret_cast<__m128*>(&dst->f40) = xmm6;
        sub_eec6ed0(reinterpret_cast<std::uint8_t*>(dst) + 0x58, 0, 0x148);
        sub_4df0440(reinterpret_cast<std::uint8_t*>(dst) + 0x50);
        dst->f1d4 = 0;
        dst->f1d8 = 0;
        *reinterpret_cast<__m128*>(&dst->f1b0) = xmm6;
        *reinterpret_cast<__m128*>(&dst->f1c0) = xmm6;
        __m128 xmm0 = _mm_castsi128_ps(_mm_set1_epi32(0xFFFFFFFF));
        *reinterpret_cast<__m128*>(&dst->f1da) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x1E8) = xmm0;
        dst->f1f8 = 0;
        dst->f1fa = 1;
        dst->f1fc = 0;
        *reinterpret_cast<__m128*>(&dst->f1fe) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x20C) = xmm0;
        dst->f21c = 0;
        dst->f21e = 1;
        dst->f220 = 0;
        *reinterpret_cast<__m128*>(&dst->f222) = xmm0;
        *reinterpret_cast<__m128*>(reinterpret_cast<std::uint8_t*>(dst) + 0x230) = xmm0;
        dst->f240 = 0;
        dst->f242 = 1;
        dst->f244 = 0;
        *reinterpret_cast<__m128*>(&dst->f248) = xmm6;
        dst->f258 = 0;
        frame.f250[0] = 0;
        frame.f250[1] = 0;
    }

    // blocks 35-45
    L_0x54193dd:;
    goto L_0x54193f0;

    L_0x54193f0:;
    goto L_0x5419419;

    L_0x54193f4:;
    goto L_0x5419400;

    L_0x5419400:;
    {
        __m128 xmm0 = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i*>(&rsi->f2b0[0])));
        frame.f250[0] = 0;
        frame.f250[1] = 0;
    }
    goto L_0x5419420;

    L_0x5419419:;
    {
        frame.f250[0] = 0;
        frame.f250[1] = 0;
    }
    goto L_0x5419420;

    L_0x5419420:;
    goto L_0x541947f;

    L_0x5419425:;
    {
        __m128 xmm0 = _mm_setzero_ps();
        frame.f210[0] = 0;
        frame.f210[1] = 0;
    }
    goto L_0x541947f;

    L_0x541947f:;
    goto L_0x541948b;

    L_0x541948b:;
    goto L_0x54194c2;

    L_0x5419491:;
    goto L_0x54194c2;

    L_0x54194ac:;
    goto L_0x54194c2;

    // blocks 46-60
    L_0x54194c2:;
    goto L_0x54194ca;

    L_0x54194ca:;
    {
        __m128 xmm0 = _mm_setzero_ps();
        void* rcx_obj = nullptr;
        if (rcx_obj == nullptr) goto L_0x541952a;
    }
    goto L_0x54194df;

    L_0x54194df:;
    goto L_0x54194f0;

    L_0x54194f0:;
    goto L_0x5419514;

    L_0x54194f4:;
    goto L_0x54194fe;

    L_0x54194fe:;
    {
        __m128 xmm0 = _mm_castsi128_ps(_mm_loadu_si128(reinterpret_cast<const __m128i*>(&rsi->f2b0[0])));
        void* rdx_obj = reinterpret_cast<void*>(rsi->f2b0[0]);
        (void)rdx_obj;
    }
    goto L_0x5419518;

    L_0x5419514:;
    {
        void* rdx_obj = nullptr;
        (void)rdx_obj;
    }
    goto L_0x5419518;

    L_0x5419518:;
    {
        void* rdx_obj = nullptr;
        (void)rdx_obj;
        if (rdx_obj == nullptr) goto L_0x541952a;
    }
    goto L_0x541951d;

    L_0x541951d:;
    goto L_0x541952a;

    L_0x541952a:;
    {
        void* rbx = nullptr;
        if (rbx == nullptr) goto L_0x541955e;
    }
    goto L_0x5419533;

    L_0x5419533:;
    goto L_0x541955e;

    L_0x5419539:;
    goto L_0x541955e;

    L_0x541954e:;
    goto L_0x541955e;

    L_0x541955e:;
    {
        dst = reinterpret_cast<sub_5418de0_rdx*>(frame.f268);
    }

    // block 60
    L_0x5419565:;
    rsi->f298 = 0;
    rsi->f255 = 0;
    rsi->f2a0 = 0;
    rsi->f1ca = 0;
    sub_4df0440(rsi);
    rsi->f0 = 0;
    rsi->f170 = 0;
    rsi->f1b4 = 0;
    rsi->f188 = 0;
    rsi->f1ba = 0;
    rsi->f168 = 0;
    rsi->f194 = 0;
    rsi->f1a0 = 0;
    rsi->f1ac = 0;
    rsi->f1be = 0;
    rsi->f1c9 = 0;
    goto L_0x5418fed;

    return 0;
}

} // namespace native::helpers
