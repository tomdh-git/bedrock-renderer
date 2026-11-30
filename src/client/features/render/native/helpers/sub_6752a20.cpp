// LIFT 0x6752a20 size 0x1eb 1.26.62.01 sub_6752a20
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_6752a20.h"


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
    // 0x6752a20..0x6752a6b: basic block 0
    // 0x6752a20  sub rsp,0x98          (register spills are local variables)
    // 0x6752a27  movaps [rsp+0x80],xmm14
    // 0x6752a30  movaps [rsp+0x70],xmm13
    // 0x6752a36  movaps [rsp+0x60],xmm12
    // 0x6752a3c  movaps [rsp+0x50],xmm11
    // 0x6752a42  movaps [rsp+0x40],xmm10
    // 0x6752a48  movaps [rsp+0x30],xmm9
    // 0x6752a4e  movaps [rsp+0x20],xmm8
    // 0x6752a54  movaps [rsp+0x10],xmm7
    // 0x6752a59  movaps [rsp],xmm6
    // 0x6752a5d  mov rax,rcx            -> result pointer = out
    // 0x6752a60  cmp byte ptr [r8+0x40],0
    // 0x6752a65  je 0x6752BAF           -> if a2->f40 == 0 goto L_0x6752baf
    // 0x6752a65  fallthrough            -> if a2->f40 != 0 goto L_0x6752a6b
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
        const __m128 xmm0 = _mm_loadu_ps(src);
        const __m128 xmm1 = _mm_loadu_ps(src + 4);
        const __m128 xmm2 = _mm_loadu_ps(src + 8);
        const __m128 xmm3 = _mm_loadu_ps(src + 12);
        _mm_storeu_ps(out + 12, xmm3);
        _mm_storeu_ps(out + 8, xmm2);
        _mm_storeu_ps(out + 4, xmm1);
        _mm_storeu_ps(out + 0, xmm0);
        return out;   // rax == out; 0x6752bcd..0x6752c0a epilog + ret
    }

    // 0x6752a6b..0x6752ab0: basic block 1
    // 0x6752a6b  mov rcx,[r8]            -> table base = a2->f0
    // 0x6752a6e  xorps xmm0,xmm0
    // 0x6752a71  xorps xmm11,xmm11      -> carry: previous weight broadcast (0 on entry)
    // 0x6752a75  mov rdx,0xFFFFFFFFFFFFFFF8   -> loop index -8
    // 0x6752a7c  movaps xmm1,[0xF0FF280]
    // 0x6752a83  movaps xmm2,[0xF0922E0]
    // 0x6752a8a  movss xmm3,[0xEEC8060]
    // 0x6752a92  movaps xmm4,[0xF092AF0]
    // 0x6752aa1  xorps xmm5,xmm5
    // 0x6752aa4  xorps xmm6,xmm6
    // 0x6752aa7  xorps xmm7,xmm7
    // 0x6752aaa  xorps xmm9,xmm9
    const std::uint8_t* const table = reinterpret_cast<const std::uint8_t*>(a2->f0);
    const __m128 k1 = native::gameData<const __m128>(0xF0FF280);
    const __m128 k2 = native::gameData<const __m128>(0xF0922E0);
    const __m128 k4 = native::gameData<const __m128>(0xF092AF0);
    const __m128 c = _mm_set_ss(native::gameData<float>(0xEEC8060));
    __m128 xmm0 = _mm_setzero_ps();
    __m128 xmm5 = _mm_setzero_ps();
    __m128 xmm6 = _mm_setzero_ps();
    __m128 xmm7 = _mm_setzero_ps();
    __m128 xmm11 = _mm_setzero_ps();
    __m128 xmm12 = _mm_setzero_ps();   // entry value is dead; only element 0 is read

    // 0x6752ab0..0x6752b9e: basic block 2 (loop: rdx = -8 .. -1, i = 0 .. 7)
    for (int idx = 0; idx < 8; ++idx) {
        // 0x6752ab0  movzx r9d,byte ptr [r8+rdx+0x20]   -> a2->f18[idx]
        // 0x6752ab6  imul r9,0x248
        const std::uint8_t* const entry =
            table + static_cast<size_t>(a2->f18[idx]) * 0x248;
        // 0x6752ac4  movss xmm10,[r8+rdx*4+0x40] -> a2->f20[idx]
        const float w = a2->f20[idx];
        const __m128 xmm10 = _mm_set_ss(w);

        // 0x6752acb  movss xmm12,[rcx+r9+0xC]           -> element 0 = entry->f0c
        // 0x6752ad2  movaps xmm14,xmm2
        // 0x6752ad6  shufps xmm14,xmm12,3               -> {k2[3], k2[0], f0c, f0c}
        __m128 xmm14 = _mm_shuffle_ps(k2, _mm_set_ss(reinterpret_cast<const float*>(entry + 0x0C)[0]), 3);
        // 0x6752abd  movsd xmm13,[rcx+r9+4]             -> {f04[0], f04[1], 0, 0}
        // 0x6752ae4  shufps xmm13,xmm14,0x24            -> {f04[0], f04[1], f0c, k2[3]}
        __m128 xmm13 = _mm_shuffle_ps(
            _mm_setr_ps(reinterpret_cast<const float*>(entry + 0x04)[0],
                        reinterpret_cast<const float*>(entry + 0x04)[1], 0.f, 0.f),
            xmm14, 0x24);
        // 0x6752af2  movaps xmm11,xmm12
        // 0x6752af6  shufps xmm11,xmm12,0x40            -> {w, w, w, w}
        // 0x6752afb  mulps xmm13,xmm11
        xmm13 = _mm_mul_ps(xmm13, _mm_set_ps1(w));
        // 0x6752adb  movaps xmm12,xmm1
        // 0x6752adf  movss xmm12,xmm10                -> {w, k1[1], k1[2], k1[3]}
        xmm12 = _mm_move_ss(k1, xmm10);
        // 0x6752aed  shufps xmm14,xmm11(prev),3         -> {k2[3], k2[0], w_prev, w_prev}
        // 0x6752aff  shufps xmm0,xmm14,0x24             -> {xmm0[0], xmm0[1], w_prev, k2[3]}
        const __m128 xmm14b = _mm_shuffle_ps(k2, xmm11, 3);
        xmm0 = _mm_shuffle_ps(xmm0, xmm14b, 0x24);
        // 0x6752b04  addps xmm0,xmm13
        xmm0 = _mm_add_ps(xmm0, xmm13);
        // 0x6752b08  movss xmm13,[rcx+r9+0x1C]          -> {f1c, 0, 0, 0}
        xmm13 = _mm_set_ss(reinterpret_cast<const float*>(entry + 0x1C)[0]);
        // 0x6752b0f  movaps xmm14,xmm2
        // 0x6752b13  shufps xmm14,xmm13,3               -> {k2[3], k2[0], f1c, f1c}
        xmm14 = _mm_shuffle_ps(k2, xmm13, 3);
        // 0x6752b18  movsd xmm13,[rcx+r9+0x14]          -> {f14[0], f14[1], 0, 0}
        // 0x6752b1f  shufps xmm13,xmm14,0x24            -> {f14[0], f14[1], f1c, k2[3]}
        xmm13 = _mm_shuffle_ps(
            _mm_setr_ps(reinterpret_cast<const float*>(entry + 0x14)[0],
                        reinterpret_cast<const float*>(entry + 0x14)[1], 0.f, 0.f),
            xmm14, 0x24);
        // 0x6752b28  movaps xmm11,xmm3                  -> {c, 0, 0, 0}
        // 0x6752b2c  movlhps xmm11,xmm9                 -> {c, 0, 0, 0}
        // 0x6752b30  shufps xmm5,xmm11,0x24             -> {xmm5[0], xmm5[1], 0, c}
        xmm5 = _mm_shuffle_ps(xmm5, c, 0x24);
        // 0x6752b35  addps xmm5,xmm13
        xmm5 = _mm_add_ps(xmm5, xmm13);
        // 0x6752b39  movsd xmm11,[rcx+r9+0x34]          -> {f34[0], f34[1], 0, 0}
        __m128 xmm11b = _mm_setr_ps(reinterpret_cast<const float*>(entry + 0x34)[0],
                                    reinterpret_cast<const float*>(entry + 0x34)[1], 0.f, 0.f);
        // 0x6752b40  movss xmm13,[rcx+r9+0x40]          -> {f40, _, _, _}
        // 0x6752b47  shufps xmm13,xmm4,0xE4             -> {f40, _, k4[2], k4[3]}
        // 0x6752b4c  shufps xmm11,xmm13,0x24            -> {f34[0], f34[1], k4[2], f40}
        __m128 xmm13b = _mm_shuffle_ps(_mm_set_ss(reinterpret_cast<const float*>(entry + 0x40)[0]), k4, 0xE4);
        xmm11b = _mm_shuffle_ps(xmm11b, xmm13b, 0x24);
        // 0x6752b51  shufps xmm12,xmm12,0x10            -> {w, k1[1], w, w}
        xmm12 = _mm_shuffle_ps(xmm12, xmm12, 0x10);
        // 0x6752b56  mulps xmm11,xmm12                  -> {f34*w, f35*k1[1], k4[2]*w, f40*w}
        xmm11b = _mm_mul_ps(xmm11b, xmm12);
        // 0x6752b5a  movaps xmm12,xmm8                  -> xmm8 = unpcklps({c}, {c})
        // 0x6752b5e  unpcklps xmm12,xmm9                -> {c, 0, c, 0}
        const float c0 = _mm_cvtss_f32(c);
        const __m128 xmm12c = _mm_setr_ps(c0, 0.f, c0, 0.f);
        // 0x6752b62  shufps xmm7,xmm12c,0xE4            -> {xmm7[0], xmm7[1], c, 0}
        xmm7 = _mm_shuffle_ps(xmm7, xmm12c, 0xE4);
        // 0x6752b67  addps xmm7,xmm11
        xmm7 = _mm_add_ps(xmm7, xmm11b);
        // 0x6752b6b  movups xmm9,[rcx+r9+0x24]
        // 0x6752b71  shufps xmm10,xmm10,0               -> {w, w, w, w}
        // 0x6752b76  mulps xmm10,xmm9
        // 0x6752b7a  addps xmm6,xmm10
        xmm6 = _mm_add_ps(xmm6, _mm_mul_ps(_mm_set_ps1(w),
                                           _mm_loadu_ps(reinterpret_cast<const float*>(entry + 0x24))));
        // 0x6752b7e..0x6752b90: xmm11/xmm9 results are dead (never stored)
        // 0x6752b95  inc rdx
        // 0x6752b98  jne 0x6752AB0                      -> next i
        xmm11 = _mm_set_ps1(w);   // carry: broadcast weight for next iteration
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
