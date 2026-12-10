// LIFT 0xbc56990 size 0x2a5 1.26.62.01 sub_bc56990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc56990.h"
#include "client/features/render/native/helpers/sub_ab49c0.h"

namespace native::helpers {

// sub_ab49c0 (lift set): call through the game address so the equiv harness counts it
// and dispatches to the lifted version. Listing: rcx = ab_buf (out), rdx = rsi = a3 (in).
using sub_ab49c0_fn = void (*)(sub_ab49c0_rcx*, const sub_ab49c0_rdx*);

// sub_3bafdc0 (boundary=stl): call at the game address so the equiv harness counts it.
// At the call site rcx = out+0xE8, rdx = a6, r8 = a2, r9 = a5; returns void.
using sub_3bafdc0_fn = void (*)(void* self_e8, void* rdx_obj, void* r8_val, void* r9_val);

LIFT_FN(sub_bc56990, "sub_bc56990", 0xbc56990, sub_bc56990, nullptr);

// Layout assertion: every field read or written in this lift has offsetof() == observed offset.
static_assert(offsetof(sub_bc56990_rcx, f0)  == 0x00, "layout rcx+0x00");
static_assert(offsetof(sub_bc56990_rcx, f8)  == 0x08, "layout rcx+0x08");
static_assert(offsetof(sub_bc56990_rcx, f10) == 0x10, "layout rcx+0x10");
static_assert(offsetof(sub_bc56990_rcx, f18) == 0x18, "layout rcx+0x18");
static_assert(offsetof(sub_bc56990_rcx, f1c) == 0x1c, "layout rcx+0x1c");
static_assert(offsetof(sub_bc56990_rcx, f2c) == 0x2c, "layout rcx+0x2c");
static_assert(offsetof(sub_bc56990_rcx, f30) == 0x30, "layout rcx+0x30");
static_assert(offsetof(sub_bc56990_rcx, f40) == 0x40, "layout rcx+0x40");
static_assert(offsetof(sub_bc56990_rcx, f44) == 0x44, "layout rcx+0x44");
static_assert(offsetof(sub_bc56990_rcx, f54) == 0x54, "layout rcx+0x54");
static_assert(offsetof(sub_bc56990_rcx, f5c) == 0x5c, "layout rcx+0x5c");
static_assert(offsetof(sub_bc56990_rcx, f6c) == 0x6c, "layout rcx+0x6c");
static_assert(offsetof(sub_bc56990_rcx, f70) == 0x70, "layout rcx+0x70");
static_assert(offsetof(sub_bc56990_rcx, f80) == 0x80, "layout rcx+0x80");
static_assert(offsetof(sub_bc56990_rcx, f84) == 0x84, "layout rcx+0x84");
static_assert(offsetof(sub_bc56990_rcx, f94) == 0x94, "layout rcx+0x94");
static_assert(offsetof(sub_bc56990_rcx, f98) == 0x98, "layout rcx+0x98");
static_assert(offsetof(sub_bc56990_rcx, fa0f) == 0xa0, "layout rcx+0xa0");
static_assert(offsetof(sub_bc56990_rcx, fa4f) == 0xa4, "layout rcx+0xa4");
static_assert(offsetof(sub_bc56990_rcx, fa8)  == 0xa8, "layout rcx+0xa8");
static_assert(offsetof(sub_bc56990_rcx, facf) == 0xac, "layout rcx+0xac");
static_assert(offsetof(sub_bc56990_rcx, fb0)  == 0xb0, "layout rcx+0xb0");
static_assert(offsetof(sub_bc56990_rcx, fb4)  == 0xb4, "layout rcx+0xb4");
static_assert(offsetof(sub_bc56990_rcx, fc4)  == 0xc4, "layout rcx+0xc4");
static_assert(offsetof(sub_bc56990_rcx, fc8)  == 0xc8, "layout rcx+0xc8");
static_assert(offsetof(sub_bc56990_rcx, fcc)  == 0xcc, "layout rcx+0xcc");
static_assert(offsetof(sub_bc56990_rcx, fd0)  == 0xd0, "layout rcx+0xd0");
static_assert(offsetof(sub_bc56990_rcx, fd4)  == 0xd4, "layout rcx+0xd4");
static_assert(offsetof(sub_bc56990_rcx, fd8)  == 0xd8, "layout rcx+0xd8");
static_assert(offsetof(sub_bc56990_rcx, fe8)  == 0xe8, "layout rcx+0xe8");
static_assert(offsetof(sub_bc56990_rcx, ff8)  == 0xf8, "layout rcx+0xf8");
static_assert(offsetof(sub_bc56990_rcx, f108) == 0x108, "layout rcx+0x108");
static_assert(offsetof(sub_bc56990_rcx, f110) == 0x110, "layout rcx+0x110");
static_assert(offsetof(sub_bc56990_rcx, f114) == 0x114, "layout rcx+0x114");

uintptr_t sub_bc56990(void* self, void* a1, void* a2, void* a3,
                      void* a4, void* a5, void* a6, void* a7, uint8_t a8) {
    sub_bc56990_rcx* out = reinterpret_cast<sub_bc56990_rcx*>(self);

    // ---- Block 0: 0xbc56990..0xbc56a7b  (init out) --------------------------
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(out) + 0x108),
                     _mm_setzero_si128());
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(out) + 0xF8),
                     _mm_setzero_si128());
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(out) + 0xE8),
                     _mm_setzero_si128());
    out->f0 = 0xFFFFFFFFFFFFFFFFull;
    out->f18 = 1.0f;
    out->f1c[0] = 0; out->f1c[1] = 0;
    out->f2c = 1.0f;
    out->f30[0] = 0; out->f30[1] = 0;
    out->f40 = 1.0f;
    out->f44[0] = 0; out->f44[1] = 0;
    out->f54 = native::gameData<double>(0xEFD3400);
    out->f5c[0] = 0; out->f5c[1] = 0;
    out->f6c = 1.0f;
    out->f70[0] = 0; out->f70[1] = 0;
    out->f80 = 1.0f;
    out->f84[0] = 0; out->f84[1] = 0;
    out->f94 = 1.0f;
    _mm_storeu_si128(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(out) + 0x98),
                     _mm_setzero_si128());
    out->fa8 = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0xac) =
        native::gameData<std::uint64_t>(0xEFD32D0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0xb4) = 0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0xbc) =
        native::gameData<std::uint64_t>(0xEFD32F0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0xc4) = 0;
    *reinterpret_cast<double*>(reinterpret_cast<char*>(out) + 0xcc) =
        native::gameData<double>(0xF0EC830);
    out->fd4 = 1.0f;

    // ---- Block 1: 0xbc56a7b..0xbc56a98  (a1/a2/a5 into out) -----------------
    out->f8 = *reinterpret_cast<const std::uint64_t*>(a1);
    out->f10 = *reinterpret_cast<const std::uint64_t*>(a2);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(out->fd8),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(a5)));

    // ---- Block 2: 0xbc56a98..0xbc56aae  (conditional boundary call) ---------
    if (*reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const char*>(a6) + 0x18) == 1) {
        sub_3bafdc0_fn sub_3bafdc0_call =
            reinterpret_cast<sub_3bafdc0_fn>(native::imageBase() + 0x3bafdc0);
        sub_3bafdc0_call(reinterpret_cast<char*>(out) + 0xE8, a6, a2, a5);
    }

    // ---- Block 3: 0xbc56aaf..0xbc56afc  (a7 scalars and a3 vector copy) -----
    out->f110 = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const char*>(a7) + 8);
    out->f108 = *reinterpret_cast<const std::uint64_t*>(a7);

    const std::uint64_t* a3_u64 = reinterpret_cast<const std::uint64_t*>(a3);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0x58) = a3_u64[0];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0x60) = a3_u64[1];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0x68) = a3_u64[2];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0x70) = a3_u64[3];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0x78) = a3_u64[4];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0x80) = a3_u64[5];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0x88) = a3_u64[6];
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<char*>(out) + 0x90) = a3_u64[7];

    // ---- Block 4: 0xbc56b01..0xbc56b69  (a4 load, optional swizzle) ---------
    __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(a4));
    __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const char*>(a4) + 0x10));
    __m128 xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const char*>(a4) + 0x20));
    __m128 xmm2 = _mm_castpd_ps(_mm_load_sd(
        reinterpret_cast<const double*>(reinterpret_cast<const char*>(a4) + 0x38)));

    if (a8 != 0) {
        std::uint32_t ecx = native::gameData<std::uint32_t>(0x12ADF818);
        ecx += 0xFFFFFFF9u;
        if (ecx >= 2u) {
            __m128 xmm4 = _mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(xmm3),
                                                        _mm_castps_pd(xmm3)));
            __m128 xmm5 = _mm_castpd_ps(_mm_loadu_pd(
                &native::gameData<double>(0xEFD33F0)));
            xmm4 = _mm_mul_ps(xmm4, xmm5);
            __m128 xmm6 = xmm4;
            xmm6 = _mm_shuffle_ps(xmm6, xmm4, 0x55);
            xmm6 = _mm_add_ps(xmm6, xmm4);
            xmm5 = _mm_mul_ps(xmm5, xmm2);
            xmm4 = xmm5;
            xmm4 = _mm_shuffle_ps(xmm4, xmm5, 0x55);
            xmm4 = _mm_add_ps(xmm4, xmm5);
            xmm6 = _mm_shuffle_ps(xmm6, xmm3, 0x30);
            xmm3 = _mm_shuffle_ps(xmm3, xmm6, 0x84);
            xmm2 = _mm_shuffle_ps(xmm2, xmm4, 1);
            xmm2 = _mm_shuffle_ps(xmm2, xmm4, 0xE2);
        }
    }

    // ---- Block 5: 0xbc56b69..0xbc56b8d  (store vectors, call sub_ab49c0) ----
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<char*>(out) + 0x18), xmm0);
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<char*>(out) + 0x28), xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<char*>(out) + 0x38), xmm3);

    __m128d d30 = _mm_load_sd(
        reinterpret_cast<const double*>(reinterpret_cast<const char*>(a4) + 0x30));
    _mm_storeu_pd(reinterpret_cast<double*>(reinterpret_cast<char*>(out) + 0x48),
                  _mm_unpacklo_pd(d30, _mm_castps_pd(xmm2)));

    alignas(16) std::uint8_t ab_buf[0x60] = {};
    sub_ab49c0_fn sub_ab49c0_call =
        reinterpret_cast<sub_ab49c0_fn>(native::imageBase() + 0xab49c0);
    sub_ab49c0_call(reinterpret_cast<sub_ab49c0_rcx*>(ab_buf),
                    reinterpret_cast<const sub_ab49c0_rdx*>(a3));

    // ---- Block 6: 0xbc56b8e..0xbc56c34  (final stores, return out) ----------
    const float* abf = reinterpret_cast<const float*>(ab_buf);

    out->fd4 = 1.0f;
    out->fb0 = abf[0];

    __m128 s1 = _mm_loadu_ps(abf + 1);
    __m128 s2 = _mm_loadu_ps(abf + 5);
    s1 = _mm_shuffle_ps(s1, s2, 0x33);
    s1 = _mm_shuffle_ps(s1, s1, 0xD8);
    _mm_storeu_ps(reinterpret_cast<float*>(reinterpret_cast<char*>(out) + 0xB4), s1);

    out->fc4 = abf[9];
    out->fc8 = abf[2];
    out->fcc = abf[6];
    out->fd0 = abf[10];
    out->fa0f = abf[14];
    out->f98 = *reinterpret_cast<const double*>(ab_buf + 0x30);
    out->facf = abf[10] + abf[14];

    __m128 low1 = _mm_load_ss(abf + 2);
    __m128 low2 = _mm_load_ss(abf + 6);
    __m128 packed = _mm_unpacklo_ps(low1, low2);
    __m128 dbl = _mm_castpd_ps(
        _mm_load_sd(reinterpret_cast<const double*>(ab_buf + 0x30)));
    packed = _mm_add_ps(packed, dbl);
    _mm_storel_epi64(reinterpret_cast<__m128i*>(reinterpret_cast<char*>(out) + 0xA4),
                     _mm_castps_si128(packed));

    return reinterpret_cast<uintptr_t>(out);
}

} // namespace native::helpers
