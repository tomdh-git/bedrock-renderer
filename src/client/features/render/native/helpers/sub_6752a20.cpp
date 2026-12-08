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
    const __m128 cvec = _mm_set_ss(native::gameData<float>(0xEEC8060)); // {c,0,0,0}
    const __m128 k4 = native::gameData<const __m128>(0xF092AF0);
    const __m128 xmm8 = _mm_unpacklo_ps(cvec, cvec); // {c,c,0,0}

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
        const float* const e =
            reinterpret_cast<const float*>(
                table + static_cast<size_t>(a2->f18[idx]) * 0x248);
        // 0x6752ac4  movss xmm10,[r8+rdx*4+0x40] -> a2->f20[idx] = w
        const float w = a2->f20[idx];

        // 0x6752abd  movsd xmm13,[rcx+r9+4]   -> {e[1],e[2],0,0}
        __m128 xmm13 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(e + 1)));
        // 0x6752acb  movss xmm12,[rcx+r9+0xC] -> {e[3],0,0,0}
        __m128 xmm12 = _mm_set_ss(e[3]);
        // 0x6752ad2  movaps xmm14,xmm2        -> k2
        // 0x6752ad6  shufps xmm14,xmm12,3     (xmm12 still {e[3]} here: ad6 precedes adb)
        __m128 xmm14 = _mm_shuffle_ps(xmm2, xmm12, 3);       // {k2[3],k2[0],e[3],e[3]}
        // 0x6752adb  movaps xmm12,xmm1        -> k1
        xmm12 = xmm1;
        // 0x6752adf  movss xmm12,xmm10        -> {w,k1[1],k1[2],k1[3]}
        xmm12 = _mm_move_ss(xmm12, _mm_set_ss(w));
        // 0x6752ae4  shufps xmm13,xmm14,0x24  -> {e[1],e[2],e[3],k2[3]}
        xmm13 = _mm_shuffle_ps(xmm13, xmm14, 0x24);
        // 0x6752ae9  movaps xmm14,xmm2        -> k2
        // 0x6752aed  shufps xmm14,xmm11,3     (xmm11 = carry from prev iter)
        xmm14 = _mm_shuffle_ps(xmm2, xmm11, 3);              // {k2[3],k2[0],carry[0],carry[0]}
        // 0x6752af2  movaps xmm11,xmm12
        xmm11 = xmm12;
        // 0x6752af6  shufps xmm11,xmm12,0x40  -> {w,w,k1[1],w}
        xmm11 = _mm_shuffle_ps(xmm11, xmm12, 0x40);
        // 0x6752afb  mulps xmm13,xmm11        -> {e1*w,e2*w,e3*k1[1],k2[3]*w}
        xmm13 = _mm_mul_ps(xmm13, xmm11);
        // 0x6752aff  shufps xmm0,xmm14,0x24   -> {x0[0],x0[1],carry[0],k2[3]}
        xmm0 = _mm_shuffle_ps(xmm0, xmm14, 0x24);
        // 0x6752b04  addps xmm0,xmm13
        xmm0 = _mm_add_ps(xmm0, xmm13);

        // 0x6752b08  movss xmm13,[rcx+r9+0x1C] -> {e[7],0,0,0}
        xmm13 = _mm_set_ss(e[7]);
        xmm14 = xmm2;                                                               // b0f
        xmm14 = _mm_shuffle_ps(xmm14, xmm13, 3);                                    // b13
        xmm13 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(e + 5))); // b18
        xmm13 = _mm_shuffle_ps(xmm13, xmm14, 0x24);                                 // b1f
        xmm13 = _mm_mul_ps(xmm13, xmm11);                                           // b24
        xmm11 = xmm3;                                                               // b28
        xmm11 = _mm_movehl_ps(xmm11, xmm9);                                         // b2c  movlhps xmm11,xmm9
        // 0x6752b30  shufps xmm5,xmm11,0x24   -> xmm5[3] = xmm11[0] = c
        // 0x6752b35  addps xmm5,xmm13         -> xmm5[3] += xmm13[3]  (xmm13[3] = k2[3]*w)
        // xmm5[3] accumulates c + xmm13[3] over the 8 iterations.
        {
            __m128 xmm5old = xmm5;
            xmm5 = _mm_shuffle_ps(xmm5, xmm11, 0x24);
            xmm5 = _mm_add_ps(xmm5, xmm13);
            float old3 = _mm_cvtss_f32(_mm_shuffle_ps(xmm5old, xmm5old, 0xEE));  // xmm5old[3]
            float add3 = _mm_cvtss_f32(_mm_shuffle_ps(xmm13, xmm13, 0xEE));      // xmm13[3] = k2[3]*w
            float cval = _mm_cvtss_f32(xmm3);                                     // c
            xmm5 = _mm_shuffle_ps(xmm5, _mm_set_ss(old3 + cval + add3), 0x24);    // element 3 = old + c + xmm13[3]
        }

        xmm11 = _mm_castpd_ps(_mm_load_sd(reinterpret_cast<const double*>(e + 13)));// b39
        xmm13 = _mm_set_ss(e[16]);                                                  // b40
        xmm13 = _mm_shuffle_ps(xmm13, xmm4, 0xE4);                                  // b47
        xmm11 = _mm_shuffle_ps(xmm11, xmm13, 0x24);                                 // b4c
        xmm12 = _mm_shuffle_ps(xmm12, xmm12, 0x10);                                 // b51
        xmm11 = _mm_mul_ps(xmm11, xmm12);                                           // b56
        __m128 xmm7inc = xmm11;
        xmm12 = xmm8;                                                               // b5a
        xmm12 = _mm_unpacklo_ps(xmm12, xmm9);                                       // b5e
        xmm7 = _mm_shuffle_ps(xmm7, xmm12, 0xE4);                                   // b62
        xmm7 = _mm_add_ps(xmm7, xmm7inc);                                           // b67

        xmm9 = _mm_loadu_ps(e + 9);                                                 // b6b
        xmm12 = _mm_set_ss(w);                                                      // xmm10 = {w,0,0,0}
        xmm12 = _mm_shuffle_ps(xmm12, xmm12, 0);                                    // b71  shufps xmm10,xmm10,0 -> {w,w,w,w}
        xmm12 = _mm_mul_ps(xmm12, xmm9);                                            // b76
        xmm6 = _mm_add_ps(xmm6, xmm12);                                             // b7a

        xmm11 = xmm0;                                                               // b7e
        xmm11 = _mm_shuffle_ps(xmm11, xmm0, 0xEE);                                  // b82  unpckhpd xmm11,xmm0 -> {x0[2],x0[3],x0[2],x0[3]}
        xmm9 = xmm7;                                                                // b87
        xmm9 = _mm_shuffle_ps(xmm9, xmm5, 0xE7);                                    // b8b
        xmm9 = _mm_shuffle_ps(xmm9, xmm5, 0xE2);                                    // b90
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
