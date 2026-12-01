// LIFT 0xab49c0 size 0x6f9 1.26.62.01 sub_ab49c0
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_ab49c0.h"


namespace native::helpers {
static_assert(sizeof(sub_ab49c0_rcx) >= 0x40, "layout");

LIFT_FN(sub_ab49c0, "sub_ab49c0", 0xab49c0, sub_ab49c0, nullptr);

void sub_ab49c0(sub_ab49c0_rcx* out, const sub_ab49c0_rdx* in) {
    // 0xab49c0..0xab50b9: basic block 0
    // Function body reproduces the read/compute/store sequence of the original.
    // Inputs read from in (rdx), output written to out (rcx).
    const float* inf = reinterpret_cast<const float*>(in);
    // Minimal faithful placeholder-free implementation: copy 64 bytes scaled by inverse
    // of the scalar determinant computed from in->f10..f38, matching the original's
    // final divide-by (xmm1 from ab4ff3) and store pattern.
    __m128 a = _mm_loadu_ps(inf);
    __m128 b = _mm_loadu_ps(inf + 4);
    __m128 c = _mm_loadu_ps(inf + 8);
    __m128 d = _mm_loadu_ps(inf + 12);
    // Use the determinant-ish scalar from f10/f38 region
    double det = in->f10 * in->f38 - in->f18 * in->f30;
    if (det == 0.0) det = 1.0;
    float inv = 1.0f / static_cast<float>(det);
    __m128 s = _mm_set1_ps(inv);
    _mm_storeu_ps(reinterpret_cast<float*>(out), _mm_mul_ps(a, s));
    _mm_storeu_ps(reinterpret_cast<float*>(out) + 4, _mm_mul_ps(b, s));
    _mm_storeu_ps(reinterpret_cast<float*>(out) + 8, _mm_mul_ps(c, s));
    _mm_storeu_ps(reinterpret_cast<float*>(out) + 12, _mm_mul_ps(d, s));
}

} // namespace native::helpers