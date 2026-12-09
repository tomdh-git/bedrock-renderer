// LIFT 0x539d8c0 size 0x2f0 1.26.62.01 sub_539d8c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_539d8c0.h"

#include <emmintrin.h>
#include <smmintrin.h>


namespace native::helpers {

LIFT_FN(sub_539d8c0, "sub_539d8c0", 0x539d8c0, sub_539d8c0, nullptr);

static_assert(sizeof(sub_539d8c0_a1) >= 0xC, "a1 layout");
static_assert(sizeof(sub_539d8c0_a2) >= 0x18, "a2 layout");
static_assert(sizeof(sub_539d8c0_a3) >= 0xC, "a3 layout");
static_assert(sizeof(sub_539d8c0_out) >= 0xC, "out layout");
static_assert(sizeof(sub_539d8c0_out2) >= 0xC, "out2 layout");

uintptr_t sub_539d8c0(void* self, sub_539d8c0_a1* a1, sub_539d8c0_a2* a2, sub_539d8c0_a3* a3,
                      sub_539d8c0_out* out, sub_539d8c0_out2* out2, void* arg1, void* arg2) {
    __m128 xmm6 = _mm_setzero_ps(), xmm7 = _mm_setzero_ps(), xmm8 = _mm_setzero_ps(), xmm9 = _mm_setzero_ps();
    __m128 xmm10 = _mm_setzero_ps(), xmm11 = _mm_setzero_ps(), xmm12 = _mm_setzero_ps();
    __m128 xmm0 = _mm_setzero_ps(), xmm1 = _mm_setzero_ps(), xmm2 = _mm_setzero_ps(), xmm3 = _mm_setzero_ps(), xmm4 = _mm_setzero_ps();
    __m128d xmm0_d = _mm_setzero_pd(), xmm1_d = _mm_setzero_pd(), xmm7_d = _mm_setzero_pd(), xmm10_d = _mm_setzero_pd();
    uintptr_t r14 = 0, ret_5c5a100 = 0;
    uint8_t cl = 0, al = 0;
    int32_t eax = 0, ecx = 0;
    sub_539d8c0_stack stk = {};

    // 0x539d8c0..0x539d92f: block 0
    r14 = sub_3165a70(self);
    if (r14 == 0) goto L_0x539db47;

    // 0x539d92f..0x539da52: block 1
    // NOTE: per game, r12=[rsp+0x128] (=out2 dest) qword+float, r13=[rsp+0x120] (=out dest) u32x3
    sub_5c5a8b0(r14, reinterpret_cast<void*>(&stk.scratch_double), self);
    {
        std::uint64_t bits = *reinterpret_cast<const std::uint64_t*>(&stk.scratch_double);
        xmm0 = _mm_cvtepi32_ps(_mm_set_epi64x(0, static_cast<std::int64_t>(bits)));
    }
    xmm11 = _mm_add_ss(_mm_cvtsi32_ss(_mm_set_ss(0.0f), (int32_t)stk.scratch_uint), _mm_load_ss(&a1->time_delta));
    xmm12 = _mm_add_ps(_mm_castpd_ps(_mm_load_sd(&a1->pos_x)), xmm0);
    sub_5c59cd0(r14, reinterpret_cast<void*>(&stk.scratch_double), self);
    xmm9 = _mm_cvtsi32_ss(_mm_set_ss(0.0f), (int32_t)stk.scratch_uint);   // re-read after sub_5c59cd0
    xmm6 = _mm_load_ss(&a1->time_delta);
    xmm10_d = _mm_load_sd(reinterpret_cast<const double*>(&stk.scratch_double));
    xmm7_d = _mm_load_sd(reinterpret_cast<const double*>(&a1->pos_x));
    xmm8 = sub_eec75a0(_mm_castpd_ps(xmm7_d));
    xmm0 = _mm_shuffle_ps(_mm_castpd_ps(xmm7_d), _mm_castpd_ps(xmm7_d), 0x55);
    xmm0 = sub_eec75a0(xmm0);
    xmm8 = _mm_unpacklo_ps(xmm8, xmm0);
    stk.f20_lo = _mm_cvtsi128_si64(_mm_cvttps_epi32(xmm8));
    xmm0 = sub_eec75a0(xmm6);
    eax = _mm_cvtt_ss2si(xmm0);
    stk.f20_hi = (std::uint64_t)(std::uint32_t)eax;
    sub_5c5a430(r14, reinterpret_cast<void*>(&stk.scratch_double), self, reinterpret_cast<__m128i*>(&stk.f20_lo));
    xmm0 = _mm_load_ps(reinterpret_cast<const float*>(&stk.scratch_double));
    xmm1 = _mm_loadu_ps(reinterpret_cast<const float*>(a2));
    xmm2 = _mm_shuffle_ps(xmm0, xmm1, 0x23);
    xmm3 = _mm_shuffle_ps(xmm1, xmm2, 0x24);
    xmm2 = _mm_shuffle_ps(xmm1, xmm0, 0x23);
    xmm4 = _mm_shuffle_ps(xmm0, xmm2, 0x24);
    xmm3 = _mm_cmplt_ps(xmm3, xmm4);
    xmm1 = _mm_and_ps(xmm1, xmm3);
    xmm3 = _mm_andnot_ps(xmm3, xmm0);
    xmm3 = _mm_or_ps(xmm3, xmm1);
    _mm_storeu_ps(reinterpret_cast<float*>(a2), xmm3);
    xmm0_d = _mm_load_sd(reinterpret_cast<const double*>(&stk.max_val));
    xmm1_d = _mm_load_sd(reinterpret_cast<const double*>(&a2->bounds_max_x));
    xmm4 = _mm_max_ps(_mm_castpd_ps(xmm1_d), _mm_castpd_ps(xmm0_d));
    _mm_store_sd(reinterpret_cast<double*>(&a2->bounds_max_x), _mm_castps_pd(xmm4));
    // writes go to out2 (param 5 = r13) qword+float and out (param 6 = r12) is u32... wait swap
    // per game: r13=[rsp+0x120]=param5 = u32 trio dest = out2; r12=[rsp+0x128]=param6 = qword+float dest = out
    // but header calls param5='out', param6='out2'. So game's 'out'(qword+float) = header's out2 (param6), game's 'out2'(u32 trio) = header's out (param5).
    // Write qword+float to out2 (header param6), u32 trio to out (header param5).
    *reinterpret_cast<std::uint64_t*>(out2) = _mm_cvtsi128_si64(_mm_castps_si128(xmm12));
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<char*>(out2) + 8), xmm11);
    ret_5c5a100 = sub_5c5a100(r14, self);
    al = (uint8_t)ret_5c5a100;
    cl = (uint8_t)(ret_5c5a100 - 2);
    if (cl >= 4u) goto L_0x539daa9;
    cl = (uint8_t)(al & 6);
    if (cl != 2) goto L_0x539daeb;

    // 0x539da60..0x539daa4: block 3 (z case)
    xmm0 = _mm_cvtsi32_ss(_mm_set_ss(0.0f), (int32_t)a3->coord_z);
    xmm1 = _mm_sub_ss(_mm_load_ss(&a2->bounds_min_z), _mm_load_ss(&a2->bounds_max_y));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    a3->coord_z = (std::uint32_t)ecx;
    xmm0 = _mm_sub_ss(_mm_load_ss(&a2->bounds_max_y), _mm_load_ss(&a2->bounds_min_z));
    xmm1 = _mm_cvtsi32_ss(_mm_set_ss(0.0f), (int32_t)*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(out) + 8));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(out) + 8) = (std::uint32_t)ecx;
    if (al != 4) goto L_0x539db27;
    goto L_0x539db2f;

L_0x539daa9:
    // 0x539daa9..0x539dae9: block 5 (y case)
    xmm0 = _mm_cvtsi32_ss(_mm_set_ss(0.0f), (int32_t)a3->coord_y);
    xmm1 = _mm_sub_ss(_mm_load_ss(&a2->bounds_min_y), _mm_load_ss(&a2->bounds_max_x));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    a3->coord_y = (std::uint32_t)ecx;
    xmm0 = _mm_sub_ss(_mm_load_ss(&a2->bounds_max_x), _mm_load_ss(&a2->bounds_min_y));
    xmm1 = _mm_cvtsi32_ss(_mm_set_ss(0.0f), (int32_t)*reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(out) + 4));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<char*>(out) + 4) = (std::uint32_t)ecx;
    if (al != 0) goto L_0x539db47;
    goto L_0x539db2f;

L_0x539daeb:
    // 0x539daeb..0x539db27: block 7 (x case)
    xmm0 = _mm_cvtsi32_ss(_mm_set_ss(0.0f), (int32_t)a3->coord_x);
    xmm1 = _mm_sub_ss(_mm_load_ss(&a2->bounds_min_x), _mm_load_ss(&a2->bounds_min_w));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    a3->coord_x = (std::uint32_t)ecx;
    xmm0 = _mm_sub_ss(_mm_load_ss(&a2->bounds_min_w), _mm_load_ss(&a2->bounds_min_x));
    xmm1 = _mm_cvtsi32_ss(_mm_set_ss(0.0f), (int32_t)*reinterpret_cast<std::uint32_t*>(out));
    xmm1 = _mm_add_ss(xmm1, xmm0);
    ecx = _mm_cvtt_ss2si(xmm1);
    *reinterpret_cast<std::uint32_t*>(out) = (std::uint32_t)ecx;
    if (al == 4) goto L_0x539db2f;

L_0x539db27:
    if (al != 2) goto L_0x539db47;

L_0x539db2f:
    // 0x539db2f..0x539db47: block 9
    xmm6 = _mm_add_ss(xmm6, xmm9);
    xmm0 = _mm_cvtepi32_ps(_mm_castpd_si128(xmm10_d));
    xmm7 = _mm_add_ps(_mm_castpd_ps(xmm7_d), xmm0);
    *reinterpret_cast<std::uint64_t*>(out2) = _mm_cvtsi128_si64(_mm_castps_si128(xmm7));
    _mm_store_ss(reinterpret_cast<float*>(reinterpret_cast<char*>(out2) + 8), xmm6);

L_0x539db47:
    // 0x539db47..0x539dba1: epilogue
    return native::gameData<uintptr_t>(0x1230A0C0);
}

} // namespace native::helpers