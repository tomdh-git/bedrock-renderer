// LIFT 0xaa6580 size 0x1c6 1.26.62.01 mat4 multiply (out=rcx, A=rdx, B=r8)
#include "client/features/render/native/helpers/sub_aa6580.h"

#include "client/features/render/native/Lift.h"

#include <xmmintrin.h>


namespace native::helpers {

LIFT_FN(sub_aa6580, "sub_aa6580", 0xaa6580, sub_aa6580, nullptr);

// Layout assertions (static_assert) for liftcheck.
static_assert(sizeof(float) == 4, "float is 4 bytes");
static_assert(alignof(float) == 4, "float alignment 4");
static_assert(64 == 0x40, "matrix size 64 bytes");

// Verbatim instruction quotes from the disassembly of [0xaa6580, 0xaa6746) (rdis `dis` output).
// This function is a leaf: there are no call instructions.
// Direct calls: none
#if 0
0xaa6580  sub rsp,0xB8
0xaa6587  movaps [rsp+0xA0],xmm15
0xaa6590  movaps [rsp+0x90],xmm14
0xaa6599  movaps [rsp+0x80],xmm13
0xaa65a2  movaps [rsp+0x70],xmm12
0xaa65a8  movaps [rsp+0x60],xmm11
0xaa65ae  movaps [rsp+0x50],xmm10
0xaa65b4  movaps [rsp+0x40],xmm9
0xaa65ba  movaps [rsp+0x30],xmm8
0xaa65c0  movaps [rsp+0x20],xmm7
0xaa65c5  movaps [rsp+0x10],xmm6
0xaa65ca  mov rax,rcx
0xaa65cd  movups xmm0,[r8]
0xaa65d1  movups xmm10,[r8+4]
0xaa65d6  movups xmm9,[r8+8]
0xaa65db  movups xmm8,[r8+0xC]
0xaa65e0  movups xmm12,[r8+0x10]
0xaa65e5  movups xmm15,[r8+0x14]
0xaa65ea  movups xmm14,[r8+0x18]
0xaa65ef  movups xmm13,[r8+0x1C]
0xaa65f4  movups xmm4,[r8+0x20]
0xaa65f9  movups xmm7,[r8+0x24]
0xaa65fe  movups xmm6,[r8+0x28]
0xaa6603  movups xmm5,[r8+0x2C]
0xaa6608  movups xmm1,[r8+0x30]
0xaa660d  movups xmm2,[rdx]
0xaa6610  movups xmm11,[rdx+0x10]
0xaa6615  movaps [rsp],xmm11
0xaa661a  movups xmm3,[rdx+0x20]
0xaa661e  shufps xmm10,xmm10,0
0xaa6623  mulps xmm10,xmm11
0xaa6627  shufps xmm0,xmm0,0
0xaa662b  mulps xmm0,xmm2
0xaa662e  addps xmm0,xmm10
0xaa6632  movups xmm11,[rdx+0x30]
0xaa6637  shufps xmm8,xmm8,0
0xaa663c  mulps xmm8,xmm11
0xaa6640  shufps xmm9,xmm9,0
0xaa6645  mulps xmm9,xmm3
0xaa6649  addps xmm0,xmm9
0xaa664d  addps xmm0,xmm8
0xaa6651  movss xmm8,[r8+0x3C]
0xaa6657  movss xmm9,[r8+0x38]
0xaa665d  movss xmm10,[r8+0x34]
0xaa6663  movups [rcx],xmm0
0xaa6666  shufps xmm15,xmm15,0
0xaa666b  movaps xmm0,[rsp]
0xaa666f  mulps xmm15,xmm0
0xaa6673  shufps xmm12,xmm12,0
0xaa6678  mulps xmm12,xmm2
0xaa667c  addps xmm12,xmm15
0xaa6680  shufps xmm14,xmm14,0
0xaa6685  mulps xmm14,xmm3
0xaa6689  addps xmm12,xmm14
0xaa668d  shufps xmm13,xmm13,0
0xaa6692  mulps xmm13,xmm11
0xaa6696  addps xmm12,xmm13
0xaa669a  movups [rcx+0x10],xmm12
0xaa669f  shufps xmm7,xmm7,0
0xaa66a3  mulps xmm7,xmm0
0xaa66a6  shufps xmm4,xmm4,0
0xaa66aa  mulps xmm4,xmm2
0xaa66ad  addps xmm4,xmm7
0xaa66b0  shufps xmm6,xmm6,0
0xaa66b4  mulps xmm6,xmm3
0xaa66b7  addps xmm4,xmm6
0xaa66ba  shufps xmm5,xmm5,0
0xaa66be  mulps xmm5,xmm11
0xaa66c2  addps xmm4,xmm5
0xaa66c5  movups [rcx+0x20],xmm4
0xaa66c9  shufps xmm8,xmm8,0
0xaa66ce  mulps xmm8,xmm11
0xaa66d2  shufps xmm9,xmm9,0
0xaa66d7  mulps xmm9,xmm3
0xaa66db  shufps xmm10,xmm10,0
0xaa66e0  mulps xmm10,xmm0
0xaa66e4  shufps xmm1,xmm1,0
0xaa66e8  mulps xmm1,xmm2
0xaa66eb  addps xmm1,xmm10
0xaa66ef  addps xmm1,xmm9
0xaa66f3  addps xmm1,xmm8
0xaa66f7  movups [rcx+0x30],xmm1
0xaa66fb  movaps xmm6,[rsp+0x10]
0xaa6700  movaps xmm7,[rsp+0x20]
0xaa6705  movaps xmm8,[rsp+0x30]
0xaa670b  movaps xmm9,[rsp+0x40]
0xaa6711  movaps xmm10,[rsp+0x50]
0xaa6717  movaps xmm11,[rsp+0x60]
0xaa671d  movaps xmm12,[rsp+0x70]
0xaa6723  movaps xmm13,[rsp+0x80]
0xaa672c  movaps xmm14,[rsp+0x90]
0xaa6735  movaps xmm15,[rsp+0xA0]
0xaa673e  add rsp,0xB8
0xaa6745  ret
#endif

// One basic block [0xaa6580..0xaa6746]: no branches, no calls.
// 0xaa6580..0xaa65ca: prologue - spill callee-saved XMM6..XMM15, save out in RAX.
// 0xaa66fb..0xaa6745: epilogue - restore callee-saved XMM6..XMM15, ret.
// (XMM spill/fill is callee-save bookkeeping; no observable effect in C++.)

void sub_aa6580(float* out, const float* A, const float* B) {
    // x64 Microsoft ABI: RCX = out (float[16]), RDX = A (float[16], row-major),
    // R8 = B (float[16]). Return: void (out written in place).
    // Semantics: out[row][col] = sum_k B[row*4+k] * A[k*4+col], i.e. out = B * A.

    // 0xaa65cd..0xaa6608: load B[0..15]. Overlapping movups loads plus
    // shufps(...,0) broadcast element 0; B[13..15] come from scalar movss.
    const float b0 = B[0],  b1 = B[1],  b2 = B[2],  b3 = B[3];
    const float b4 = B[4],  b5 = B[5],  b6 = B[6],  b7 = B[7];
    const float b8 = B[8],  b9 = B[9],  b10 = B[10], b11 = B[11];
    const float b12 = B[12], b13 = B[13], b14 = B[14], b15 = B[15];

    // 0xaa660d..0xaa6632: load A rows. The [rsp] slot re-spills A row 1
    // (0xaa6615) and is reused for rows 1..3.
    const __m128 a0 = _mm_loadu_ps(A + 0);   // 0xaa660d  movups xmm2,[rdx]
    const __m128 a1 = _mm_loadu_ps(A + 4);   // 0xaa6610  movups xmm11,[rdx+0x10]
    const __m128 a2 = _mm_loadu_ps(A + 8);   // 0xaa661a  movups xmm3,[rdx+0x20]
    const __m128 a3 = _mm_loadu_ps(A + 12);  // 0xaa6632  movups xmm11,[rdx+0x30]

    // 0xaa661e..0xaa664d: out row 0 = B0*A0 + B1*A1 + B2*A2 + B3*A3
    const __m128 r0 = _mm_add_ps(_mm_add_ps(_mm_add_ps(
        _mm_mul_ps(_mm_set1_ps(b0), a0),
        _mm_mul_ps(_mm_set1_ps(b1), a1)),
        _mm_mul_ps(_mm_set1_ps(b2), a2)),
        _mm_mul_ps(_mm_set1_ps(b3), a3));

    // 0xaa6666..0xaa669a: out row 1 = B4*A0 + B5*A1 + B6*A2 + B7*A3
    const __m128 r1 = _mm_add_ps(_mm_add_ps(_mm_add_ps(
        _mm_mul_ps(_mm_set1_ps(b4), a0),
        _mm_mul_ps(_mm_set1_ps(b5), a1)),
        _mm_mul_ps(_mm_set1_ps(b6), a2)),
        _mm_mul_ps(_mm_set1_ps(b7), a3));

    // 0xaa669f..0xaa66c5: out row 2 = B8*A0 + B9*A1 + B10*A2 + B11*A3
    const __m128 r2 = _mm_add_ps(_mm_add_ps(_mm_add_ps(
        _mm_mul_ps(_mm_set1_ps(b8), a0),
        _mm_mul_ps(_mm_set1_ps(b9), a1)),
        _mm_mul_ps(_mm_set1_ps(b10), a2)),
        _mm_mul_ps(_mm_set1_ps(b11), a3));

    // 0xaa66c9..0xaa66f7: out row 3 = B12*A0 + B13*A1 + B14*A2 + B15*A3
    const __m128 r3 = _mm_add_ps(_mm_add_ps(_mm_add_ps(
        _mm_mul_ps(_mm_set1_ps(b12), a0),
        _mm_mul_ps(_mm_set1_ps(b13), a1)),
        _mm_mul_ps(_mm_set1_ps(b14), a2)),
        _mm_mul_ps(_mm_set1_ps(b15), a3));

    // 0xaa6663  movups [rcx],xmm0         ; W out row 0
    // 0xaa669a  movups [rcx+0x10],xmm12   ; W out row 1
    // 0xaa66c5  movups [rcx+0x20],xmm4    ; W out row 2
    // 0xaa66f7  movups [rcx+0x30],xmm1    ; W out row 3
    // All inputs were loaded into locals above, so out may alias A or B.
    _mm_storeu_ps(out + 0,  r0);
    _mm_storeu_ps(out + 4,  r1);
    _mm_storeu_ps(out + 8,  r2);
    _mm_storeu_ps(out + 12, r3);

    // 0xaa673e  add rsp,0xB8 ; 0xaa6745  ret
}

} // namespace native::helpers
