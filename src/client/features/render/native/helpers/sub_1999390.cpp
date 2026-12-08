// LIFT 0x1999390 size 0x855 1.26.62.01 sub_1999390
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_1999390.h"

#include <cstdint>
#include <cstddef>
#include <intrin.h>
#include <xmmintrin.h>
#include <emmintrin.h>

namespace native::helpers {

LIFT_FN(sub_1999390, "sub_1999390", 0x1999390, sub_1999390, nullptr);

using V = __m128;

// 0x19993ef..0x19996b3: normalize xyz of the packed vector and scale all four lanes
static V normalize_vec(V s) {
    V xs = s;
    V ys = _mm_shuffle_ps(s, s, 0x55);
    V zs = _mm_shuffle_ps(s, s, 0xAA);
    V sq = _mm_mul_ss(xs, xs);
    V yy = _mm_mul_ss(ys, ys);
    sq = _mm_add_ss(yy, sq);
    V zz = _mm_mul_ss(zs, zs);
    sq = _mm_add_ss(zz, sq);
    V len = _mm_sqrt_ss(sq);
    V scale = _mm_div_ss(_mm_set_ss(1.0f), len);
    scale = _mm_shuffle_ps(scale, scale, 0x00);
    return _mm_mul_ps(s, scale);
}

uintptr_t sub_1999390(void* rcx, void* rdx) {
    const float* in = reinterpret_cast<const float*>(rdx);
    float* out = reinterpret_cast<float*>(rcx);

    // input columns q0..q3 (0x0/0x10/0x20/0x30 groups)
    V q0 = _mm_set_ps(in[12], in[8], in[4], in[0]);
    V q1 = _mm_set_ps(in[13], in[9], in[5], in[1]);
    V q2 = _mm_set_ps(in[14], in[10], in[6], in[2]);
    V q3 = _mm_set_ps(in[15], in[11], in[7], in[3]);

    V A = normalize_vec(_mm_sub_ps(q3, q0));
    V B = normalize_vec(_mm_add_ps(q3, q0));
    V C = normalize_vec(_mm_add_ps(q3, q1));
    V D = normalize_vec(_mm_sub_ps(q3, q1));
    V E = normalize_vec(_mm_sub_ps(q3, q2));
    V F = normalize_vec(_mm_add_ps(q3, q2));

    _mm_storeu_ps(out + 0, A);   // 0x199945c..0x1999463
    _mm_storeu_ps(out + 4, B);   // 0x19994d2..0x19994d5
    _mm_storeu_ps(out + 8, C);   // 0x1999549..0x199954c
    _mm_storeu_ps(out + 12, D);  // 0x19995c1..0x19995c4
    _mm_storeu_ps(out + 16, E);  // 0x1999639..0x199963c
    _mm_storeu_ps(out + 20, F);  // 0x19996b3 / 0x1999871

    V x0 = A, x4 = E, x7 = B, x8 = C, x9 = D, x15 = F;
    V x1, x2, x3, x5, x6, x10, x11, x12, x13, x14;
    V s0, s10, s20, s30, s40 = E, s50, s60, s70, s80, s90;
    V sA0, sB0, sC0, sD0, sE0, sF0, s100, s110, s120, s130;

    // 0x19996b7..0x19996fb
    x1 = _mm_shuffle_ps(x9, x9, 0x64);
    x12 = _mm_shuffle_ps(x15, x15, 0x89);
    x10 = x1;
    x6 = x1;
    x10 = _mm_mul_ps(x10, x12);
    x2 = _mm_shuffle_ps(x9, x9, 0x89);
    x5 = _mm_shuffle_ps(x15, x15, 0x64);
    x1 = x2;
    x3 = x2;
    s110 = x2;
    x1 = _mm_mul_ps(x1, x5);
    x10 = _mm_sub_ps(x10, x1);
    s10 = x10;

    // 0x1999701..0x1999760
    x1 = _mm_shuffle_ps(x0, x7, 0x21);
    x13 = _mm_shuffle_ps(x7, x1, 0x24);
    x1 = _mm_shuffle_ps(x0, x7, 0x02);
    x2 = _mm_shuffle_ps(x7, x1, 0x29);
    x14 = x2;
    s120 = x2;
    x14 = _mm_mul_ps(x14, x6);
    x12 = _mm_mul_ps(x12, x13);
    x1 = _mm_shuffle_ps(x4, x4, 0x89);
    x6 = _mm_mul_ps(x6, x1);
    sA0 = x6;
    x1 = _mm_mul_ps(x1, x13);
    s130 = x1;
    x13 = _mm_mul_ps(x13, x3);
    x13 = _mm_sub_ps(x13, x14);
    x5 = _mm_mul_ps(x5, x2);
    x5 = _mm_sub_ps(x5, x12);
    s50 = x5;

    // 0x1999765..0x19997bb
    x1 = _mm_shuffle_ps(x0, x7, 0xFF);
    x1 = _mm_shuffle_ps(x1, x7, 0xE2);
    x1 = _mm_xor_ps(x1, _mm_set1_ps(-0.0f));
    s60 = x1;
    x12 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(x1), 0x40));
    x1 = _mm_mul_ps(x10, x12);
    x3 = _mm_shuffle_ps(x15, x15, 0xFF);
    s0 = x3;
    x2 = x13;
    x2 = _mm_mul_ps(x2, x3);
    x1 = _mm_sub_ps(x1, x2);
    s30 = x9;
    x2 = _mm_shuffle_ps(x9, x9, 0xFF);
    s100 = x2;
    x2 = _mm_mul_ps(x2, x5);
    x1 = _mm_sub_ps(x1, x2);

    // 0x19997be..0x1999809
    x3 = _mm_shuffle_ps(x0, x7, 0x92);
    x3 = _mm_shuffle_ps(x3, x3, 0xD8);
    x2 = x9;
    x4 = x8;
    x2 = _mm_shuffle_ps(x9, x8, 0x24);
    x2 = _mm_shuffle_ps(x2, x2, 0xD8);
    x2 = _mm_mul_ps(x2, x3);
    x3 = _mm_shuffle_ps(x0, x7, 0x24);
    x3 = _mm_shuffle_ps(x3, x3, 0xD8);
    x5 = x9;
    x5 = _mm_shuffle_ps(x9, x8, 0x92);
    x5 = _mm_shuffle_ps(x5, x5, 0xD8);
    x5 = _mm_mul_ps(x5, x3);
    x2 = _mm_sub_ps(x2, x5);
    x3 = x2;
    x3 = _mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(x3), _mm_castps_pd(x2)));
    x5 = x13;
    x5 = _mm_unpacklo_ps(x5, x3);
    sF0 = x5;

    // 0x1999811..0x1999876
    x14 = x13;
    x14 = _mm_castpd_ps(_mm_unpackhi_pd(_mm_castps_pd(x14), _mm_castps_pd(x13)));
    x3 = _mm_shuffle_ps(x15, x15, 0xE1);
    x3 = _mm_mul_ps(x3, x14);
    x10 = x2;
    x10 = _mm_shuffle_ps(x2, x13, 0x10);
    x10 = _mm_shuffle_ps(x10, x13, 0xE2);
    sE0 = x10;
    x10 = _mm_mul_ps(x10, x15);
    x10 = _mm_add_ps(x10, x3);
    x6 = _mm_shuffle_ps(x15, x15, 0xAA);
    sB0 = x6;
    x3 = x5;
    x3 = _mm_mul_ps(x3, x6);
    x10 = _mm_add_ps(x10, x3);
    x1 = _mm_shuffle_ps(x1, x1, 0xC9);
    x3 = x10;
    x3 = _mm_shuffle_ps(x3, x10, 0x40);
    x1 = _mm_div_ps(x1, x3);
    _mm_storeu_ps(out + 24, x1);  // out+0x60

    // 0x199987a..0x1999902
    x11 = _mm_shuffle_ps(x15, x15, 0xE2);
    x11 = _mm_mul_ps(x11, x0);
    x5 = x7;
    x5 = _mm_shuffle_ps(x5, x0, 0x10);
    x5 = _mm_shuffle_ps(x5, x0, 0x28);
    x7 = _mm_shuffle_ps(x7, x0, 0x21);
    x7 = _mm_shuffle_ps(x7, x0, 0x48);
    s70 = x7;
    x1 = s40;
    x1 = _mm_shuffle_ps(x1, x1, 0xE2);
    x1 = _mm_mul_ps(x1, x0);
    sD0 = x1;
    x0 = _mm_shuffle_ps(x0, x0, 0xE2);
    sC0 = x0;
    x0 = _mm_mul_ps(x0, x15);
    x11 = _mm_sub_ps(x11, x0);
    x8 = _mm_shuffle_ps(x8, x8, 0x24);
    x0 = _mm_shuffle_ps(x15, x15, 0x49);
    x0 = _mm_mul_ps(x0, x8);
    s80 = x8;
    x6 = x4;
    s20 = x4;
    x6 = _mm_shuffle_ps(x6, x4, 0x49);
    x1 = _mm_shuffle_ps(x15, x15, 0x24);
    x1 = _mm_mul_ps(x1, x6);
    s90 = x6;
    x0 = _mm_sub_ps(x0, x1);

    // 0x1999905..0x19999f5
    x1 = x2;
    x9 = s0;
    x1 = _mm_mul_ps(x1, x9);
    x7 = s10;
    x7 = _mm_shuffle_ps(x7, x0, 0x92);
    x7 = _mm_shuffle_ps(x7, x7, 0xD8);
    x3 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(s60), 0x11));
    s10 = x3;
    x7 = _mm_mul_ps(x7, x3);
    x7 = _mm_sub_ps(x7, x1);
    x3 = s30;
    x3 = _mm_shuffle_ps(x3, x4, 0xFF);
    x3 = _mm_shuffle_ps(x3, x3, 0xD8);
    s30 = x3;
    x1 = x11;
    x1 = _mm_shuffle_ps(x11, s50, 0x94);
    x1 = _mm_shuffle_ps(x1, x1, 0xD8);
    x1 = _mm_mul_ps(x1, x3);
    x7 = _mm_sub_ps(x7, x1);
    x5 = _mm_mul_ps(x5, x6);
    x1 = s70;
    x1 = _mm_mul_ps(x1, x8);
    x5 = _mm_sub_ps(x5, x1);
    x1 = x5;
    x1 = _mm_shuffle_ps(x5, x2, 0xF6);
    x1 = _mm_shuffle_ps(x1, x2, 0xE2);
    x4 = _mm_shuffle_ps(x15, x15, 0x55);
    x4 = _mm_mul_ps(x4, x1);
    x1 = x5;
    x1 = _mm_shuffle_ps(x5, x2, 0x11);
    x1 = _mm_shuffle_ps(x1, x2, 0xE2);
    x15 = _mm_shuffle_ps(x15, x15, 0x00);
    x15 = _mm_mul_ps(x15, x1);
    x15 = _mm_add_ps(x15, x4);
    x1 = x5;
    x1 = _mm_shuffle_ps(x5, x2, 0xD6);
    x1 = _mm_shuffle_ps(x1, x2, 0xE2);
    x4 = x5;
    x4 = _mm_shuffle_ps(x5, x2, 0xF5);
    x4 = _mm_shuffle_ps(x4, x2, 0xE2);
    x8 = x2;
    x9 = _mm_mul_ps(x9, x5);
    x3 = x9;
    x6 = s40;
    x2 = _mm_shuffle_ps(x6, x6, 0xFF);
    x13 = _mm_mul_ps(x13, x2);
    x8 = _mm_mul_ps(x8, x2);
    s0 = x8;
    x2 = _mm_mul_ps(x2, x5);
    x5 = _mm_shuffle_ps(x5, x5, 0xEC);
    x9 = sB0;
    x9 = _mm_mul_ps(x9, x5);
    x15 = _mm_add_ps(x15, x9);
    x7 = _mm_shuffle_ps(x7, x7, 0xD8);
    x10 = _mm_shuffle_ps(x10, x15, 0x05);
    x7 = _mm_div_ps(x7, x10);
    _mm_storeu_ps(out + 28, x7);  // out+0x70

    // 0x19999f9..0x1999a32
    x8 = _mm_castsi128_ps(_mm_shuffle_epi32(_mm_castps_si128(s60), 0x54));
    x0 = _mm_mul_ps(x0, x8);
    x0 = _mm_sub_ps(x0, x3);
    x10 = s50;
    x10 = _mm_shuffle_ps(x10, x11, 0x4C);
    x3 = s20;
    x3 = _mm_shuffle_ps(x3, x3, 0xFF);
    s20 = x3;
    x10 = _mm_mul_ps(x10, x3);
    x0 = _mm_sub_ps(x0, x10);
    x15 = _mm_shuffle_ps(x15, x15, 0x54);
    x0 = _mm_div_ps(x0, x15);
    _mm_storeu_ps(out + 32, x0);  // out+0x80

    // 0x1999a39..0x1999acb
    x11 = x6;
    x0 = _mm_shuffle_ps(x6, x6, 0x64);
    x3 = s110;
    x3 = _mm_mul_ps(x3, x0);
    x7 = sA0;
    x7 = _mm_sub_ps(x7, x3);
    x6 = sE0;
    x6 = _mm_mul_ps(x6, x11);
    x3 = _mm_shuffle_ps(x11, x11, 0xE1);
    x14 = _mm_mul_ps(x14, x3);
    x14 = _mm_add_ps(x14, x6);
    x10 = _mm_shuffle_ps(x11, x11, 0xAA);
    x6 = sF0;
    x6 = _mm_mul_ps(x6, x10);
    x14 = _mm_add_ps(x14, x6);
    x0 = _mm_mul_ps(x0, s120);
    x0 = _mm_sub_ps(x0, s130);
    x12 = _mm_mul_ps(x12, x7);
    x12 = _mm_sub_ps(x12, x13);
    x9 = s100;
    x9 = _mm_mul_ps(x9, x0);
    x12 = _mm_sub_ps(x12, x9);
    x12 = _mm_shuffle_ps(x12, x12, 0xC9);
    x9 = _mm_shuffle_ps(x14, x14, 0x40);
    x12 = _mm_div_ps(x12, x9);
    _mm_storeu_ps(out + 36, x12);  // out+0x90

    // 0x1999ad3..0x1999b59
    x9 = sC0;
    x9 = _mm_mul_ps(x9, x11);
    x6 = sD0;
    x6 = _mm_sub_ps(x6, x9);
    x9 = _mm_shuffle_ps(x11, x11, 0x49);
    x9 = _mm_mul_ps(x9, s80);
    x1 = _mm_mul_ps(x1, x11);
    x11 = _mm_shuffle_ps(x11, x11, 0x24);
    x11 = _mm_mul_ps(x11, s90);
    x9 = _mm_sub_ps(x9, x11);
    x7 = _mm_shuffle_ps(x7, x9, 0x92);
    x7 = _mm_shuffle_ps(x7, x7, 0xD8);
    x7 = _mm_mul_ps(x7, s10);
    x7 = _mm_sub_ps(x7, s0);
    x11 = x6;
    x11 = _mm_shuffle_ps(x6, x0, 0x94);
    x11 = _mm_shuffle_ps(x11, x11, 0xD8);
    x11 = _mm_mul_ps(x11, s30);
    x7 = _mm_sub_ps(x7, x11);
    x10 = _mm_mul_ps(x10, x5);
    x4 = _mm_mul_ps(x4, x3);
    x4 = _mm_add_ps(x4, x1);
    x4 = _mm_add_ps(x4, x10);
    x7 = _mm_shuffle_ps(x7, x7, 0xD8);
    x14 = _mm_shuffle_ps(x14, x4, 0x05);
    x7 = _mm_div_ps(x7, x14);
    _mm_storeu_ps(out + 40, x7);  // out+0xA0

    // 0x1999b60..0x1999b7d
    x9 = _mm_mul_ps(x9, x8);
    x9 = _mm_sub_ps(x9, x2);
    x0 = _mm_shuffle_ps(x0, x6, 0x4C);
    x0 = _mm_mul_ps(x0, s20);
    x9 = _mm_sub_ps(x9, x0);
    x4 = _mm_shuffle_ps(x4, x4, 0x54);
    x9 = _mm_div_ps(x9, x4);
    _mm_storeu_ps(out + 44, x9);  // out+0xB0

    static_assert(sizeof(sub_1999390_rcx) == 0xc0, "layout");
    return reinterpret_cast<uintptr_t>(rcx);
}

} // namespace native::helpers
