// LIFT 0xbc56990 size 0x2a5 1.26.62.01 sub_bc56990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc56990.h"
#include "client/features/render/native/helpers/sub_ab49c0.h"


namespace native::helpers {

// sub_3bafdc0 (boundary=stl): not in the lift set; declared per contract.
extern "C" void sub_3bafdc0(void* rcx);

LIFT_FN(sub_bc56990, "sub_bc56990", 0xbc56990, sub_bc56990, nullptr);

// Layout assertion: every field read or written in this lift has offsetof() == observed offset.
static_assert(offsetof(sub_bc56990_rcx, f0)  == 0x00, "layout rcx+0x00");
static_assert(offsetof(sub_bc56990_rcx, f8)  == 0x08, "layout rcx+0x08");
static_assert(offsetof(sub_bc56990_rcx, f10) == 0x10, "layout rcx+0x10");
static_assert(offsetof(sub_bc56990_rcx, f18) == 0x18, "layout rcx+0x18");
static_assert(offsetof(sub_bc56990_rcx, f98) == 0x98, "layout rcx+0x98");
static_assert(offsetof(sub_bc56990_rcx, fa0f) == 0xa0, "layout rcx+0xa0");
static_assert(offsetof(sub_bc56990_rcx, fa4f) == 0xa4, "layout rcx+0xa4");
static_assert(offsetof(sub_bc56990_rcx, fa8) == 0xa8, "layout rcx+0xa8");
static_assert(offsetof(sub_bc56990_rcx, facf) == 0xac, "layout rcx+0xac");
static_assert(offsetof(sub_bc56990_rcx, fb0) == 0xb0, "layout rcx+0xb0");
static_assert(offsetof(sub_bc56990_rcx, fb4) == 0xb4, "layout rcx+0xb4");
static_assert(offsetof(sub_bc56990_rcx, fc8) == 0xc8, "layout rcx+0xc8");
static_assert(offsetof(sub_bc56990_rcx, fcc) == 0xcc, "layout rcx+0xcc");
static_assert(offsetof(sub_bc56990_rcx, fd0) == 0xd0, "layout rcx+0xd0");
static_assert(offsetof(sub_bc56990_rcx, fd4) == 0xd4, "layout rcx+0xd4");

uintptr_t sub_bc56990(void* self, void* a1, void* a2, void* a3) {
    // Game-data globals read by the function (rip-relative movsd/movups).
    // Function-local statics: no load-time constructor.
    static const double kData_efd3400 = native::gameData<double>(0xEFD3400);
    static const double kData_efd32d0 = native::gameData<double>(0xEFD32D0);
    static const double kData_efd32f0 = native::gameData<double>(0xEFD32F0);
    static const double kData_f0ec830 = native::gameData<double>(0xF0EC830);
    static const double kData_efd33f0 = native::gameData<double>(0xEFD33F0);

    sub_bc56990_rcx* out = reinterpret_cast<sub_bc56990_rcx*>(self);
    sub_bc56990_rdx* p1 = reinterpret_cast<sub_bc56990_rdx*>(a1);
    sub_bc56990_r8* p2 = reinterpret_cast<sub_bc56990_r8*>(a2);
    sub_bc56990_r9* out9 = reinterpret_cast<sub_bc56990_r9*>(a3);

    // saved_rcx = [rbp-0x20] = self (stored at 0xbc56a8d)
    void* saved_rcx = self;

    // ---- Block 0: 0xbc56990..0xbc56a9e  (init out) --------------------------
    // out->f108 = 0; out->ff8 = 0; out->fe8 = 0; out->f0 = -1;
    out->f108[0] = 0; out->f108[1] = 0;
    out->ff8[0] = 0; out->ff8[1] = 0;
    out->fe8[0] = 0; out->fe8[1] = 0;
    out->f0 = 0xFFFFFFFFFFFFFFFFull;
    // out->f18 = 1.0f; out->f1c = 0; out->f2c = 1.0f; out->f30 = 0; out->f40 = 1.0f; out->f44 = 0;
    out->f18 = 1.0f;
    out->f1c[0] = 0; out->f1c[1] = 0;
    out->f2c = 1.0f;
    out->f30[0] = 0; out->f30[1] = 0;
    out->f40 = 1.0f;
    out->f44[0] = 0; out->f44[1] = 0;
    // out->f54 = data_efd3400; out->f5c = 0; out->f6c = 1.0f; out->f70 = 0;
    out->f54 = kData_efd3400;
    out->f5c[0] = 0; out->f5c[1] = 0;
    out->f6c = 1.0f;
    out->f70[0] = 0; out->f70[1] = 0;
    // out->f80 = 1.0f; out->f84 = 0; out->f94 = 1.0f; out->f98 = 0 (u64[2] at 0xbc56a32);
    out->f80 = 1.0f;
    out->f84[0] = 0; out->f84[1] = 0;
    out->f94 = 1.0f;
    out->f98 = 0.0;                       // u64[2] write at 0xbc56a32 overlaps f98 double
    out->fa8 = 0;
    // out->fac = data_efd32d0 (u64[2] at 0xbc56a4b); out->fbc = data_efd32f0; out->fcc = data_f0ec830;
    {
        std::uint64_t v0, v1;
        std::memcpy(&v0, &kData_efd32d0, 8);
        std::memcpy(&v1, reinterpret_cast<const std::uint8_t*>(&kData_efd32d0) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xac) = v0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xb4) = v1;
    }
    {
        std::uint64_t v0, v1;
        std::memcpy(&v0, &kData_efd32f0, 8);
        std::memcpy(&v1, reinterpret_cast<const std::uint8_t*>(&kData_efd32f0) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xbc) = v0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xc4) = v1;
    }
    out->fcc = kData_f0ec830;   // float view; the 8-byte movsd at 0xbc56a69 writes via cast below
    *reinterpret_cast<double*>(reinterpret_cast<std::uint8_t*>(out) + 0xcc) = kData_f0ec830;
    // out->fd4 = 1.0f;
    out->fd4 = 1.0f;
    // rax = [rax] where rax = a1 (=p1) -> rax = p1->f0[0]; out->f8 = rax;
    out->f8 = reinterpret_cast<std::uint64_t>(p1->f0[0]);
    // rax = [r8] where r8 = a2 (=p2); out->f10 = rax;
    out->f10 = p2->f0;
    // xmm0 = [r9] where r9 = a3 (=out9); saved_rcx = rcx; out->fd8 = xmm0;
    {
        std::uint64_t v0, v1;
        std::memcpy(&v0, &out9->f0, 8);
        std::memcpy(&v1, reinterpret_cast<const std::uint8_t*>(&out9->f0) + 8, 8);
        out->fd8[0] = v0; out->fd8[1] = v1;
    }

    // ---- Block 1: 0xbc56a9e..0xbc56aaf  (if [rdx+0x18] == 1) -----------------
    if (reinterpret_cast<const std::uint8_t*>(p1)[0x18] == 1) {
        // rax = saved_rcx; rcx = rax + 0xE8; call sub_3bafdc0(rcx);
        sub_3bafdc0(reinterpret_cast<std::uint8_t*>(saved_rcx) + 0xE8);
    }

    // ---- Block 2: 0xbc56aaf..0xbc56b01  (copy frame params into out9) -------
    // rsi = a3 (set at block 0: mov rsi,r9 where r9=a3); ecx = [rbp+0x60] byte;
    // rdx = p1->f58; rax = p1->f40; r8d = [rdx+8]; r9 = saved_rcx;
    // [r9+0x110] = r8d; rdx = [rdx]; [r9+0x108] = rdx;
    // [r9+0x58,0x68,0x78,0x88] = [rsi+0x0,0x10,0x20,0x30];
    std::uint8_t cl = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<std::uintptr_t>(a1) + 0x60);
    (void)cl;
    void* rdx_val = reinterpret_cast<void*>(p1->f58);
    void* rax_val = reinterpret_cast<void*>(p1->f40);
    std::uint32_t r8d = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(rdx_val) + 8);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x110) = r8d;
    {
        std::uint64_t v0, v1;
        std::memcpy(&v0, rdx_val, 8);
        std::memcpy(&v1, reinterpret_cast<const std::uint8_t*>(rdx_val) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x108) = v0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x110) = v1;
    }
    const sub_bc56990_r9* src = reinterpret_cast<const sub_bc56990_r9*>(a3);
    auto copy16 = [&](std::uintptr_t dst_off, const std::uint64_t(&src)[2]) {
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + dst_off) = src[0];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + dst_off + 8) = src[1];
    };
    copy16(0x58, src->f0);
    copy16(0x68, src->f10);
    copy16(0x78, src->f20);
    copy16(0x88, src->f30);

    // ---- Blocks 3/4/5: xmm shuffle computation (only when cl != 0) ----------
    // xmm0 = [rax]; xmm1 = [rax+0x10]; xmm3 = [rax+0x20]; xmm2 = [rax+0x38] (sd)
    __m128 xmm0 = _mm_loadu_ps(reinterpret_cast<const float*>(rax_val));
    __m128 xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(rax_val) + 0x10));
    __m128 xmm3 = _mm_loadu_ps(reinterpret_cast<const float*>(reinterpret_cast<const std::uint8_t*>(rax_val) + 0x20));
    __m128 xmm2 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(rax_val) + 0x38)));
    if (cl != 0) {
        std::uint32_t ecx = native::gameData<std::uint32_t>(0x12ADF818);
        ecx += 0xFFFFFFF9u;
        if (ecx >= 2u) {
            __m128 xmm4 = xmm3;
            __m128d xmm3d = _mm_castps_pd(xmm3);
            __m128d xmm4d = _mm_shuffle_pd(xmm3d, xmm3d, 3);
            xmm4 = _mm_castpd_ps(xmm4d);
            __m128 xmm5 = _mm_castpd_ps(_mm_load_pd(&kData_efd33f0));
            xmm4 = _mm_mul_ps(xmm4, xmm5);
            __m128 xmm6 = xmm4;
            xmm6 = _mm_shuffle_ps(xmm6, xmm4, 0x55);
            xmm6 = _mm_add_ps(xmm6, xmm4);
            __m128 xmm5b = _mm_mul_ps(xmm5, xmm2);
            xmm4 = xmm5b;
            xmm4 = _mm_shuffle_ps(xmm4, xmm5b, 0x55);
            xmm4 = _mm_add_ps(xmm4, xmm5b);
            xmm6 = _mm_shuffle_ps(xmm6, xmm3, 0x30);
            xmm3 = _mm_shuffle_ps(xmm3, xmm6, 0x84);
            xmm2 = _mm_shuffle_ps(xmm2, xmm4, 1);
            xmm2 = _mm_shuffle_ps(xmm2, xmm4, 0xE2);
        }
    }

    // ---- Block 6: 0xbc56b69..end --------------------------------------------
    // rdx = out9. [out9+0x18]=xmm0, [out9+0x28]=xmm1, [out9+0x38]=xmm3,
    // [out9+0x48] = movlhps([rax+0x30], xmm2)
    {
        std::uint64_t v0, v1;
        std::memcpy(&v0, &xmm0, 8); std::memcpy(&v1, reinterpret_cast<const std::uint8_t*>(&xmm0) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x18) = v0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x20) = v1;
    }
    {
        std::uint64_t v0, v1;
        std::memcpy(&v0, &xmm1, 8); std::memcpy(&v1, reinterpret_cast<const std::uint8_t*>(&xmm1) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x28) = v0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x30) = v1;
    }
    {
        std::uint64_t v0, v1;
        std::memcpy(&v0, &xmm3, 8); std::memcpy(&v1, reinterpret_cast<const std::uint8_t*>(&xmm3) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x38) = v0;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x40) = v1;
    }
    {
        double d30 = *reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(rax_val) + 0x30);
        double d38 = *reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(rax_val) + 0x38);
        std::uint64_t lo30, lo38;
        std::memcpy(&lo30, &d30, 8);
        std::memcpy(&lo38, &d38, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x48) = lo30;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x50) = lo38;
    }

    // sub_ab49c0(&local[rbp-0x60], rsi = a3)
    sub_ab49c0_rcx ab_out = {};
    sub_ab49c0_rdx ab_in = {};
    ab_in.f10 = *reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(a3) + 0x10);
    ab_in.f18 = *reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(a3) + 0x18);
    ab_in.f20 = *reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(a3) + 0x20);
    ab_in.f28 = *reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(a3) + 0x28);
    ab_in.f30 = *reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(a3) + 0x30);
    ab_in.f38 = *reinterpret_cast<const double*>(reinterpret_cast<const std::uint8_t*>(a3) + 0x38);
    sub_ab49c0(&ab_out, &ab_in);
    const float* abf = reinterpret_cast<const float*>(&ab_out);
    // [rbp-0x60]=ab_out+0x00, -0x5C=+4, -0x58=+8, -0x4C=+0x14, -0x48=+0x18,
    // -0x38=+0x28, -0x30=+0x30, -0x28=+0x38
    out->fb0 = abf[0];                       // [rbp-0x60] -> out+0xB0  (out is rdx here)
    {
        __m128 xmm1 = _mm_loadu_ps(abf + 1);          // [rbp-0x5C]
        __m128 xmm2 = _mm_loadu_ps(abf + 0x14 / 4);   // [rbp-0x4C]
        xmm1 = _mm_shuffle_ps(xmm1, xmm2, 0x33);
        xmm1 = _mm_shuffle_ps(xmm1, xmm1, 0xD8);
        std::memcpy(&out->fb4, &xmm1, 16);            // out+0xB4
    }
    out->fd0 = abf[0x28 / 4];                       // [rbp-0x38] -> out+0xD0
    out->fc8 = abf[0x08 / 4];                       // [rbp-0x58] -> out+0xC8
    out->fcc = abf[0x18 / 4];                       // [rbp-0x48] -> out+0xCC
    out->fa0f = abf[0x38 / 4];                      // [rbp-0x28] -> out+0xA0
    out->fa4f = static_cast<std::uint8_t>(abf[0x38 / 4]); // low byte -> out+0xA4
    out->f98 = ab_in.f30;                           // [rbp-0x30] -> out+0x98
    out->facf = abf[0] + abf[0x38 / 4];             // addss [rbp-0x60] + [rbp-0x28] -> out+0xAC
    {
        __m128 xmm1 = _mm_unpacklo_ps(_mm_loadu_ps(abf + 1), _mm_loadu_ps(abf + 0x18 / 4));
        xmm1 = _mm_add_ps(xmm1, _mm_castpd_ps(_mm_load_sd(&ab_in.f30))); // + [rbp-0x30]
        std::uint64_t a4;
        std::memcpy(&a4, &xmm1, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xA4) = a4; // out+0xA4
    }
    out->fd4 = 1.0f;                                // [rax+0xD4] = 0x3F800000 (rax = saved_rcx = out)

    return reinterpret_cast<uintptr_t>(saved_rcx);
}

} // namespace native::helpers
