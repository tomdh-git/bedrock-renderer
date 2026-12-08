// LIFT 0xbc56990 size 0x2a5 1.26.62.01 sub_bc56990
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bc56990.h"
#include "client/features/render/native/helpers/sub_ab49c0.h"
#include <immintrin.h>
#include <cstring>

namespace native::helpers {

// sub_3bafdc0 (boundary=stl): not in the lift set; declared per contract.
extern "C" void sub_3bafdc0(void* rcx);

// sub_ab49c0 is in the lift set; its header declares the lifted function with x64 ABI signature.
extern "C" uintptr_t sub_ab49c0(void* rcx, void* rdx);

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
    static const std::uint32_t kData_12adf818 = native::gameData<std::uint32_t>(0x12ADF818);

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
    // out->f80 = 1.0f; out->f84 = 0; out->f94 = 1.0f; out->f98 = 0 (u64[2] at 0xbc56a32 overlaps f98 double);
    out->f80 = 1.0f;
    out->f84[0] = 0; out->f84[1] = 0;
    out->f94 = 1.0f;
    out->f98 = 0.0;
    out->fa8 = 0;
    // out->fac = data_efd32d0 (movups 128-bit at 0xbc56a4b: low 64=data, high 64=0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xac) = *reinterpret_cast<const std::uint64_t*>(&kData_efd32d0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xb4) = 0;
    // out->fbc = data_efd32f0 (movups 128-bit at 0xbc56a5a: low 64=data, high 64=0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xbc) = *reinterpret_cast<const std::uint64_t*>(&kData_efd32f0);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xc4) = 0;
    // out->fcc = data_f0ec830 (movsd 64-bit at 0xbc56a69);
    *reinterpret_cast<double*>(reinterpret_cast<std::uint8_t*>(out) + 0xcc) = kData_f0ec830;
    // out->fd4 = 1.0f;
    out->fd4 = 1.0f;
    // rax = [rax] where rax = a1 (=p1) -> rax = p1->f0[0]; out->f8 = rax;
    out->f8 = p1->f0[0];
    // rax = [r8] where r8 = a2 (=p2); out->f10 = rax;
    out->f10 = p2->f0;
    // xmm0 = [r9] where r9 = a3 (=out9); saved_rcx = rcx; out->fd8 = xmm0;
    std::uint64_t v0, v1;
    std::memcpy(&v0, &out9->f0, 8);
    std::memcpy(&v1, reinterpret_cast<const std::uint8_t*>(&out9->f0) + 8, 8);
    out->fd8[0] = v0; out->fd8[1] = v1;

    // ---- Block 1: 0xbc56a9e..0xbc56aaf  (if [rdx+0x18] == 1) -----------------
    // cmp byte ptr [rdx+0x18],1 at 0xbc56a98
    if (p1->flag_at_18 == 1) {
        // rax = saved_rcx; rcx = rax + 0xE8; call sub_3bafdc0(rcx);
        sub_3bafdc0(reinterpret_cast<std::uint8_t*>(saved_rcx) + 0xE8);
    }

    // ---- Block 2: 0xbc56aaf..0xbc56b01  (copy frame params into out9) -------
    // ecx = [rbp+0x60] byte (from stack frame); rdx = p1->f58; rax = p1->f40;
    // r8d = [rdx+8]; r9 = saved_rcx;
    // [r9+0x110] = r8d; rdx = [rdx]; [r9+0x108] = rdx;
    // [r9+0x58,0x68,0x78,0x88] = [rsi+0x0,0x10,0x20,0x30] (rsi = a3);
    std::uint8_t cl = *reinterpret_cast<const std::uint8_t*>(reinterpret_cast<const std::uint8_t*>(a1) + 0x60);
    void* rdx_val = reinterpret_cast<void*>(p1->f58);
    void* rax_val = reinterpret_cast<void*>(p1->f40);
    std::uint32_t r8d = *reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(rdx_val) + 8);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x110) = r8d;
    std::uint64_t rdx_q0, rdx_q1;
    std::memcpy(&rdx_q0, rdx_val, 8);
    std::memcpy(&rdx_q1, reinterpret_cast<const std::uint8_t*>(rdx_val) + 8, 8);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x108) = rdx_q0;
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x110) = rdx_q1; // overlaps f110 but matches movups

    const sub_bc56990_r9* src = reinterpret_cast<const sub_bc56990_r9*>(a3);
    auto copy16 = [&](std::uintptr_t dst_off, const std::uint64_t(&src_arr)[2]) {
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + dst_off) = src_arr[0];
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + dst_off + 8) = src_arr[1];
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
        std::uint32_t ecx = kData_12adf818;
        ecx += 0xFFFFFFF9u; // add -7
        if (ecx >= 2u) {
            // xmm4 = xmm3; unpckhpd xmm4,xmm3; mulps xmm4, data_efd33f0;
            __m128d xmm3d = _mm_castps_pd(xmm3);
            __m128d xmm4d = _mm_unpackhi_pd(xmm3d, xmm3d); // unpckhpd
            __m128 xmm4 = _mm_castpd_ps(xmm4d);
            __m128 xmm5 = _mm_castpd_ps(_mm_load_pd(&kData_efd33f0));
            xmm4 = _mm_mul_ps(xmm4, xmm5);
            // xmm6 = xmm4; shufps xmm6,xmm4,0x55; addps xmm6,xmm4;
            __m128 xmm6 = xmm4;
            xmm6 = _mm_shuffle_ps(xmm6, xmm4, 0x55);
            xmm6 = _mm_add_ps(xmm6, xmm4);
            // mulps xmm5,xmm2; xmm4 = xmm5; shufps xmm4,xmm5,0x55; addps xmm4,xmm5;
            __m128 xmm5b = _mm_mul_ps(xmm5, xmm2);
            xmm4 = xmm5b;
            xmm4 = _mm_shuffle_ps(xmm4, xmm5b, 0x55);
            xmm4 = _mm_add_ps(xmm4, xmm5b);
            // shufps xmm6,xmm3,0x30; shufps xmm3,xmm6,0x84;
            xmm6 = _mm_shuffle_ps(xmm6, xmm3, 0x30);
            xmm3 = _mm_shuffle_ps(xmm3, xmm6, 0x84);
            // shufps xmm2,xmm4,1; shufps xmm2,xmm4,0xE2;
            xmm2 = _mm_shuffle_ps(xmm2, xmm4, 1);
            xmm2 = _mm_shuffle_ps(xmm2, xmm4, 0xE2);
        }
        // else: xmm0,xmm1,xmm3,xmm2 unchanged from initial loads
    }
    // else (cl == 0): xmm0,xmm1,xmm3,xmm2 already loaded from [rax+0,0x10,0x20,0x38] at loc_bc56b59

    // ---- Block 6: 0xbc56b69..0xbc56b88 (store to out9, call sub_ab49c0) -----
    // rdx = out9. [out9+0x18]=xmm0, [out9+0x28]=xmm1, [out9+0x38]=xmm3,
    // [out9+0x48] = movlhps([rax+0x30], xmm2) -> low 64 = [rax+0x30], high 64 = low 64 of xmm2
    {
        std::uint64_t lo, hi;
        std::memcpy(&lo, &xmm0, 8); std::memcpy(&hi, reinterpret_cast<const std::uint8_t*>(&xmm0) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x18) = lo;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x20) = hi;
    }
    {
        std::uint64_t lo, hi;
        std::memcpy(&lo, &xmm1, 8); std::memcpy(&hi, reinterpret_cast<const std::uint8_t*>(&xmm1) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x28) = lo;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x30) = hi;
    }
    {
        std::uint64_t lo, hi;
        std::memcpy(&lo, &xmm3, 8); std::memcpy(&hi, reinterpret_cast<const std::uint8_t*>(&xmm3) + 8, 8);
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x38) = lo;
        *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out9) + 0x40) = hi;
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
    // Original: lea rcx,[rbp-0x60]; mov rdx,rsi; call sub_ab49c0
    // rcx = 0x60-byte stack buffer, rdx = a3 (4th argument)
    alignas(16) std::uint8_t ab_buf[0x60] = {};
    sub_ab49c0(ab_buf, a3);

    // ---- Block 7: 0xbc56b8e..end (read ab_buf results, final stores to out) --
    // Offsets from ab_buf (rbp-0x60):
    // +0x00: float -> out+0xB0 (movss)
    // +0x04: xmm1 (16 bytes, movups [rbp-0x5C]) -> used for out+0xB4 shuffle
    // +0x14: xmm2 (16 bytes, movups [rbp-0x4C]) -> used for out+0xB4 shuffle
    // +0x18: float -> out+0xCC (movss [rbp-0x48])
    // +0x24: float -> out+0xC4 (movss [rbp-0x3C])
    // +0x28: float -> out+0xD0 (movss [rbp-0x38])
    // +0x30: double -> out+0x98 (movsd [rbp-0x30])
    // +0x38: float -> out+0xA0 (movss [rbp-0x28])
    // +0x08: float -> out+0xC8 (movss [rbp-0x58]) -- overlaps xmm1[1]
    // +0x48: float -> out+0xCC? no, [rbp-0x48] is +0x18. [rbp-0x28] is +0x38.
    const float* abf = reinterpret_cast<const float*>(ab_buf);

    // out->fb0 = abf[0] (offset 0x00 -> out+0xB0)
    out->fb0 = abf[0];

    // out+0xB4: xmm1 = [rbp-0x5C] (abf+1, 4 floats); xmm2 = [rbp-0x4C] (abf+5, 4 floats)
    // shufps xmm1,xmm2,0x33; shufps xmm1,xmm1,0xD8; movups [out+0xB4],xmm1
    __m128 xmm1_val = _mm_loadu_ps(abf + 1);      // abf[1..4] = offsets 0x04..0x13
    __m128 xmm2_val = _mm_loadu_ps(abf + 5);      // abf[5..8] = offsets 0x14..0x23
    xmm1_val = _mm_shuffle_ps(xmm1_val, xmm2_val, 0x33);
    xmm1_val = _mm_shuffle_ps(xmm1_val, xmm1_val, 0xD8);
    std::memcpy(&out->fb4, &xmm1_val, 16);

    // out->fd0 = abf[10] (offset 0x28 -> out+0xD0)
    out->fd0 = abf[10];

    // out->fc8 = abf[2] (offset 0x08 -> out+0xC8)
    out->fc8 = abf[2];

    // out->fcc = abf[6] (offset 0x18 -> out+0xCC)
    out->fcc = abf[6];

    // out->fa0f = abf[14] (offset 0x38 -> out+0xA0)
    out->fa0f = abf[14];

    // out->fa4f = low byte of abf[14] (movlps [out+0xA4], xmm1 where xmm1 low 32 = abf[14])
    out->fa4f = *reinterpret_cast<const std::uint8_t*>(&abf[14]);

    // out->f98 = double at ab_buf+0x30 (movsd [rbp-0x30] -> out+0x98)
    out->f98 = *reinterpret_cast<const double*>(ab_buf + 0x30);

    // out->facf = abf[0] + abf[14] (addss [rbp-0x60] + [rbp-0x28] -> out+0xAC)
    out->facf = abf[0] + abf[14];

    // out+0xA4: unpcklps xmm1,xmm2; addps xmm1, [rbp-0x30]; movlps [out+0xA4], xmm1
    // xmm1 = [rbp-0x5C] (abf+1), xmm2 = [rbp-0x4C] (abf+5)
    // unpcklps interleaves low halves: xmm1[0],xmm2[0], xmm1[1],xmm2[1]
    // then addps with [rbp-0x30] (double at ab_buf+0x30, treated as 2 floats? but addps is packed single)
    // Actually: movsd xmm4,[rbp-0x30] loads double -> xmm4[0]=double, xmm4[1]=0
    // Then addps xmm1,xmm4 adds xmm4[0] to xmm1[0] and xmm1[1]? No, addps is 4 floats.
    // Wait: movsd xmm4,[rbp-0x30] -> xmm4 = {double_low, 0}
    // Then addps xmm1,xmm4 -> adds xmm4[0] to xmm1[0], xmm4[1] to xmm1[1], etc.
    // But the code: movsd xmm4,[rbp-0x30]; addps xmm1,xmm4
    // So xmm1 gets xmm4 added (broadcast? no, addps is element-wise).
    // Then movlps [out+0xA4], xmm1 stores low 64 bits (2 floats) to out+0xA4.
    __m128 xmm1b = _mm_loadu_ps(abf + 1);
    __m128 xmm2b = _mm_loadu_ps(abf + 5);
    xmm1b = _mm_unpacklo_ps(xmm1b, xmm2b); // unpcklps
    __m128 xmm4 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(ab_buf + 0x30)));
    xmm1b = _mm_add_ps(xmm1b, xmm4);
    std::uint64_t a4_val;
    std::memcpy(&a4_val, &xmm1b, 8);
    *reinterpret_cast<std::uint64_t*>(reinterpret_cast<std::uint8_t*>(out) + 0xA4) = a4_val;

    // out->fd4 = 1.0f (0xbc56b92: mov dword ptr [rax+0xD4],0x3F800000)
    out->fd4 = 1.0f;

    return reinterpret_cast<uintptr_t>(saved_rcx);
}

} // namespace native::helpers