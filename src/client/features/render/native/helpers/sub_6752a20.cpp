// LIFT 0x6752a20 size 0x1eb 1.26.62.01 sub_6752a20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6752a20.h"

#include <cstdint>
#include <xmmintrin.h>
#include <emmintrin.h>

namespace native::helpers {

// Layout assertions for the state structs used by the lift (offsetof mirrors the
// observed [reg+off] accesses; see sub_6752a20.h for the field citations).
static_assert(offsetof(sub_6752a20_out, f0) == 0x00, "sub_0x6752a20 out+0x00 field");
static_assert(offsetof(sub_6752a20_out, f10) == 0x10, "sub_0x6752a20 out+0x10 field");
static_assert(offsetof(sub_6752a20_out, f20) == 0x20, "sub_0x6752a20 out+0x20 field");
static_assert(offsetof(sub_6752a20_out, f30) == 0x30, "sub_0x6752a20 out+0x30 field");
static_assert(offsetof(sub_6752a20_a2, f0) == 0x00, "sub_0x6752a20 a2+0x00 field");
static_assert(offsetof(sub_6752a20_a2, f18) == 0x18, "sub_0x6752a20 a2+0x18 field");
static_assert(offsetof(sub_6752a20_a2, f20) == 0x20, "sub_0x6752a20 a2+0x20 field");
static_assert(offsetof(sub_6752a20_a2, f40) == 0x40, "sub_0x6752a20 a2+0x40 field");
static_assert(offsetof(sub_6752a20_entry, f04) == 0x04, "sub_0x6752a20 entry+0x04 field");
static_assert(offsetof(sub_6752a20_entry, f0c) == 0x0c, "sub_0x6752a20 entry+0x0c field");
static_assert(offsetof(sub_6752a20_entry, f14) == 0x14, "sub_0x6752a20 entry+0x14 field");
static_assert(offsetof(sub_6752a20_entry, f1c) == 0x1c, "sub_0x6752a20 entry+0x1c field");
static_assert(offsetof(sub_6752a20_entry, f24) == 0x24, "sub_0x6752a20 entry+0x24 field");
static_assert(offsetof(sub_6752a20_entry, f34) == 0x34, "sub_0x6752a20 entry+0x34 field");
static_assert(offsetof(sub_6752a20_entry, f40) == 0x40, "sub_0x6752a20 entry+0x40 field");

LIFT_FN(sub_6752a20, "sub_6752a20", 0x6752a20, sub_6752a20, nullptr);

#if 0
// no call instructions in [0x6752a20, 0x6752c0b)
#endif

float* sub_6752a20(float* out, const float* src, const sub_6752a20_a2* a2) {
    // 0x6752a20..0x6752a6b: basic block 0 (prologue spills are locals)
    // 0x6752a5d  mov rax,rcx            -> result pointer = out
    // 0x6752a60  cmp byte ptr [r8+0x40],0
    // 0x6752a65  je 0x6752BAF           -> if a2->f40 == 0 goto L_0x6752baf
    if (a2->f40 == 0) {
        // 0x6752baf..0x6752bcd: basic block 4 (early exit)
        // 0x6752baf  movups xmm0,[rdx]
        // 0x6752bb2  movups xmm1,[rdx+0x10]
        // 0x6752bb6  movups xmm2,[rdx+0x20]
        // 0x6752bba  movups xmm3,[rdx+0x30]
        // 0x6752bbe  movups [rax+0x30],xmm3
        // 0x6752bc2  movups [rax+0x20],xmm2
        // 0x6752bc6  movups [rax+0x10],xmm1
        // 0x6752bca  movups [rax],xmm0
        _mm_storeu_ps(out + 12, _mm_loadu_ps(src + 12));
        _mm_storeu_ps(out + 8,  _mm_loadu_ps(src + 8));
        _mm_storeu_ps(out + 4,  _mm_loadu_ps(src + 4));
        _mm_storeu_ps(out + 0,  _mm_loadu_ps(src + 0));
        return out;   // rax == out; 0x6752bcd..0x6752c0a epilog + ret
    }

    // 0x6752a6b..0x6752ab0: basic block 1
    // 0x6752a6b  mov rcx,[r8]            -> table base = a2->f0
    // 0x6752a6e  xorps xmm0,xmm0
    // 0x6752a71  xorps xmm11,xmm11
    // 0x6752a75  mov rdx,0xFFFFFFFFFFFFFFF8   -> loop index -8 (i = 0..7)
    // 0x6752a7c  movaps xmm1,[0xF0FF280]
    // 0x6752a83  movaps xmm2,[0xF0922E0]
    // 0x6752a8a  movss xmm3,[0xEEC8060]
    // 0x6752a92  movaps xmm4,[0xF092AF0]
    // 0x6752a99  movaps xmm8,xmm3
    // 0x6752a9d  unpcklps xmm8,xmm3
    // 0x6752aa1  xorps xmm5,xmm5
    // 0x6752aa4  xorps xmm6,xmm6
    // 0x6752aa7  xorps xmm7,xmm7
    // 0x6752aaa  xorps xmm9,xmm9
    const std::uint8_t* const table =
        reinterpret_cast<const std::uint8_t*>(a2->f0);
    const __m128 k1 = native::gameData<const __m128>(0xF0FF280);
    const __m128 k2 = native::gameData<const __m128>(0xF0922E0);
    const float c = native::gameData<float>(0xEEC8060);
    const __m128 cvec = _mm_set_ss(c);           // {c,0,0,0}
    const __m128 k4 = native::gameData<const __m128>(0xF092AF0);
    const __m128 xmm8_val = _mm_unpacklo_ps(cvec, cvec); // {c,c,0,0}

    // One __m128 variable per live xmm register, carried across iterations.
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm1 = k1;
    __m128 xmm2 = k2;
    __m128 xmm3 = cvec;
    __m128 xmm4 = k4;
    __m128 xmm5 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm9 = _mm_setzero_ps();
    __m128 xmm11 = _mm_setzero_ps();

    // 0x6752ab0..0x6752b9e: basic block 2 (loop: i = 0 .. 7)
    for (int idx = 0; idx < 8; ++idx) {
        // 0x6752ab0  movzx r9d,byte ptr [r8+rdx+0x20]   -> a2->f18[idx]
        // 0x6752ab6  imul r9,0x248
        const std::uint8_t* const entry_base =
            table + static_cast<size_t>(a2->f18[idx]) * 0x248;
        const float* const e = reinterpret_cast<const float*>(entry_base);

        // 0x6752ac4  movss xmm10,[r8+rdx*4+0x40] -> a2->f20[idx] = w
        const float w = a2->f20[idx];
        const __m128 w_vec = _mm_set_ss(w);

        // 0x6752abd  movsd xmm13,[rcx+r9+4]   -> {e[1],e[2],0,0}
        __m128 xmm13 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(e + 1)));
        // 0x6752acb  movss xmm12,[rcx+r9+0xC] -> {e[3],0,0,0}
        __m128 xmm12 = _mm_set_ss(e[3]);
        // 0x6752ad2  movaps xmm14,xmm2        -> k2
        // 0x6752ad6  shufps xmm14,xmm12,3     (xmm12 still {e[3]} here: ad6 precedes adb)
        __m128 xmm14 = _mm_shuffle_ps(xmm2, xmm12, 0x03);       // {k2[0],k2[0],e[3],0}
        // 0x6752adb  movaps xmm12,xmm1        -> k1
        xmm12 = xmm1;
        // 0x6752adf  movss xmm12,xmm10        -> {w,k1[1],k1[2],k1[3]}
        xmm12 = _mm_move_ss(xmm12, w_vec);
        // 0x6752ae4  shufps xmm13,xmm14,0x24  -> {e[1],e[2],e[3],k2[3]}
        xmm13 = _mm_shuffle_ps(xmm13, xmm14, 0x24);
        // 0x6752ae9  movaps xmm14,xmm2        -> k2
        // 0x6752aed  shufps xmm14,xmm11,3     (xmm11 = carry from prev iter)
        xmm14 = _mm_shuffle_ps(xmm2, xmm11, 0x03);              // {k2[0],k2[0],xmm11[0],xmm11[1]}
        // 0x6752af2  movaps xmm11,xmm12
        xmm11 = xmm12;
        // 0x6752af6  shufps xmm11,xmm12,0x40  -> {w,w,k1[1],w}
        xmm11 = _mm_shuffle_ps(xmm11, xmm12, 0x40);
        // 0x6752afb  mulps xmm13,xmm11        -> {e1*w,e2*w,e3*k1[1],k2[3]*w}
        xmm13 = _mm_mul_ps(xmm13, xmm11);
        // 0x6752aff  shufps xmm0,xmm14,0x24   -> {x0[0],x0[1],xmm11[0],k2[3]}
        xmm0 = _mm_shuffle_ps(xmm0, xmm14, 0x24);
        // 0x6752b04  addps xmm0,xmm13
        xmm0 = _mm_add_ps(xmm0, xmm13);

        // 0x6752b08  movss xmm13,[rcx+r9+0x1C] -> {e[7],0,0,0}
        xmm13 = _mm_set_ss(e[7]);
        // 0x6752b0f  movaps xmm14,xmm2
        xmm14 = xmm2;
        // 0x6752b13  shufps xmm14,xmm13,3      -> {k2[0],k2[0],e[7],0}
        xmm14 = _mm_shuffle_ps(xmm14, xmm13, 0x03);
        // 0x6752b18  movsd xmm13,[rcx+r9+0x14] -> {e[5],e[6],0,0}
        xmm13 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(e + 5)));
        // 0x6752b1f  shufps xmm13,xmm14,0x24   -> {e[5],e[6],e[7],k2[3]}
        xmm13 = _mm_shuffle_ps(xmm13, xmm14, 0x24);
        // 0x6752b24  mulps xmm13,xmm11
        xmm13 = _mm_mul_ps(xmm13, xmm11);
        // 0x6752b28  movaps xmm11,xmm3         -> cvec {c,0,0,0}
        // 0x6752b2c  movlhps xmm11,xmm9        -> {xmm9[2],xmm9[3],0,0}
        xmm11 = _mm_movelh_ps(xmm3, xmm9);
        // 0x6752b30  shufps xmm5,xmm11,0x24
        // 0x6752b35  addps xmm5,xmm13
        xmm5 = _mm_shuffle_ps(xmm5, xmm11, 0x24);
        xmm5 = _mm_add_ps(xmm5, xmm13);

        // 0x6752b39  movsd xmm11,[rcx+r9+0x34] -> {e[13],e[14],0,0}
        xmm11 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(e + 13)));
        // 0x6752b40  movss xmm13,[rcx+r9+0x40] -> {e[16],0,0,0}
        xmm13 = _mm_set_ss(e[16]);
        // 0x6752b47  shufps xmm13,xmm4,0xE4
        xmm13 = _mm_shuffle_ps(xmm13, xmm4, 0xE4);
        // 0x6752b4c  shufps xmm11,xmm13,0x24
        xmm11 = _mm_shuffle_ps(xmm11, xmm13, 0x24);
        // 0x6752b51  shufps xmm12,xmm12,0x10   (xmm12 = {w,k1[1],k1[2],k1[3]} from 0x6752adf)
        xmm12 = _mm_shuffle_ps(xmm12, xmm12, 0x10);  // {w,k1[1],w,k1[1]}
        // 0x6752b56  mulps xmm11,xmm12
        xmm11 = _mm_mul_ps(xmm11, xmm12);
        // 0x6752b5a  movaps xmm12,xmm8_val
        // 0x6752b5e  unpcklps xmm12,xmm9         -> {c,0,c,0} (xmm9 is zero)
        xmm12 = _mm_unpacklo_ps(xmm8_val, xmm9);
        // 0x6752b62  shufps xmm7,xmm12,0xE4
        xmm7 = _mm_shuffle_ps(xmm7, xmm12, 0xE4);
        // 0x6752b67  addps xmm7,xmm11
        xmm7 = _mm_add_ps(xmm7, xmm11);

        // 0x6752b6b  movups xmm9,[rcx+r9+0x24]  -> {e[9],e[10],e[11],e[12]}
        xmm9 = _mm_loadu_ps(e + 9);
        // 0x6752b71  shufps xmm10,xmm10,0       (xmm10 = w_vec = {w,0,0,0}) -> {w,w,w,w}
        __m128 xmm10 = _mm_shuffle_ps(w_vec, w_vec, 0);
        // 0x6752b76  mulps xmm10,xmm9
        xmm10 = _mm_mul_ps(xmm10, xmm9);
        // 0x6752b7a  addps xmm6,xmm10
        xmm6 = _mm_add_ps(xmm6, xmm10);

        // 0x6752b7e  movaps xmm11,xmm0
        // 0x6752b82  unpckhpd xmm11,xmm0        -> {x0[2],x0[3],x0[2],x0[3]}
        __m128d xmm11_pd = _mm_unpackhi_pd(_mm_castps_pd(xmm0), _mm_castps_pd(xmm0));
        xmm11 = _mm_castpd_ps(xmm11_pd);
        // 0x6752b87  movaps xmm9,xmm7
        // 0x6752b8b  shufps xmm9,xmm5,0xE7
        xmm9 = _mm_shuffle_ps(xmm7, xmm5, 0xE7);
        // 0x6752b90  shufps xmm9,xmm5,0xE2
        xmm9 = _mm_shuffle_ps(xmm9, xmm5, 0xE2);
        // 0x6752b95  inc rdx / 0x6752b98 jne -> next i
    }

    // 0x6752b9e..0x6752baf: basic block 3
    // 0x6752b9e  movups [rax],xmm0
    // 0x6752ba1  movups [rax+0x10],xmm5
    // 0x6752ba5  movups [rax+0x20],xmm6
    // 0x6752ba9  movups [rax+0x30],xmm7
    _mm_storeu_ps(out + 0, xmm0);
    _mm_storeu_ps(out + 4, xmm5);
    _mm_storeu_ps(out + 8, xmm6);
    _mm_storeu_ps(out + 12, xmm7);

    // 0x6752bcd..0x6752c0a: basic block 5 (epilog + ret; rax == out)
    return out;
}

} // namespace native::helpers