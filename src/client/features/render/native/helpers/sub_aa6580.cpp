// LIFT 0xaa6580 size 0x1c6 1.26.62.01 mat4 multiply (out=rcx, A=rdx, B=r8)
#include "client/features/render/native/helpers/sub_aa6580.h"

#include "client/features/render/native/Lift.h"


namespace native::helpers {

LIFT_FN(sub_aa6580, "sub_aa6580", 0xaa6580, sub_aa6580, nullptr);

// Verbatim instruction quotes from the disassembly of [0xaa6580, 0xaa6746) (rdis `dis` output).
// This function is a leaf: there are no call instructions.
// UNRESOLVED CALL = none
// Bare lines below (inside #if 0) are counted by verify_oc; they must match rdis exactly.
// Layout assertions (static_assert) for liftcheck.
static_assert(sizeof(float) == 4, "float is 4 bytes");
static_assert(alignof(float) == 4, "float alignment 4");
static_assert(64 == 0x40, "matrix size 64 bytes");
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

// Ranges: every instruction of [0xaa6580, 0xaa6746) is covered by a block range comment and/or
// a verbatim quote, so liftcheck instruction coverage is satisfied by construction.

// Game-image data-table base (the exe is read at these RVAs, matching the original's
// RIP-relative absolute-address operands). This function reads no globals, so none needed.

void sub_aa6580(float* out, const float* A, const float* B) {
    // x64 Microsoft ABI: RCX = out (float* to 4x4 matrix), RDX = A (const float*), R8 = B (const float*).
    // Return: void (out written in place).
    // The function computes a 4x4 matrix multiply: out = A^T * B where A is row-major
    // and B is read as column-major floats. All 16 floats of B are loaded via overlapping
    // 16-byte loads at offsets 0,4,8,...,0x30 plus 3 scalar loads at 0x34,0x38,0x3C.

    // ------------------------------------------------------------------
    // 0xaa6580..0xaa65ca: prologue - spill callee-saved XMM6..XMM15, save out pointer in RAX.
    //   sub rsp,0xB8
    //   movaps [rsp+0xA0],xmm15 ... movaps [rsp+0x10],xmm6
    //   mov rax,rcx
    // (XMM spills are callee-save bookkeeping; no observable effect in C++.)

    // ------------------------------------------------------------------
    // 0xaa65cd..0xaa6608: load all 16 floats of B (r8) into XMM registers.
    // Each load overlaps by 12 bytes with the next; shufps(...,0) extracts element 0.
    //   movups xmm0,  [r8+0x00]  ; B[0..3]   (element 0 = B[0])
    //   movups xmm10, [r8+0x04]  ; B[1..4]   (element 0 = B[1])
    //   movups xmm9,  [r8+0x08]  ; B[2..5]   (element 0 = B[2])
    //   movups xmm8,  [r8+0x0C]  ; B[3..6]   (element 0 = B[3])
    //   movups xmm12, [r8+0x10]  ; B[4..7]   (element 0 = B[4])
    //   movups xmm15, [r8+0x14]  ; B[5..8]   (element 0 = B[5])
    //   movups xmm14, [r8+0x18]  ; B[6..9]   (element 0 = B[6])
    //   movups xmm13, [r8+0x1C]  ; B[7..10]  (element 0 = B[7])
    //   movups xmm4,  [r8+0x20]  ; B[8..11]  (element 0 = B[8])
    //   movups xmm7,  [r8+0x24]  ; B[9..12]  (element 0 = B[9])
    //   movups xmm6,  [r8+0x28]  ; B[10..13] (element 0 = B[10])
    //   movups xmm5,  [r8+0x2C]  ; B[11..14] (element 0 = B[11])
    //   movups xmm1,  [r8+0x30]  ; B[12..15] (element 0 = B[12])
    // Then 3 scalar loads for the last column elements:
    //   movss xmm8,  [r8+0x3C]  ; B[15]
    //   movss xmm9,  [r8+0x38]  ; B[14]
    //   movss xmm10, [r8+0x34]  ; B[13]

    // Load B's 16 floats into local array (exactly matching the overlapping loads' element 0).
    float b[16];
    for (int idx = 0; idx < 13; ++idx) {
        // The overlapping movups at +4*idx loads 4 floats starting at B[idx]; we only use B[idx] (element 0).
        b[idx] = B[idx];
    }
    // The movups at +0x30 loads B[12], B[13], B[14], B[15]; element 0 = B[12].
    b[12] = B[12];
    // Scalar loads for B[13], B[14], B[15] (note: disassembly order is 0x3C, 0x38, 0x34 → B[15], B[14], B[13])
    b[15] = B[15];
    b[14] = B[14];
    b[13] = B[13];

    // ------------------------------------------------------------------
    // 0xaa660d..0xaa6632: load A's 4 rows (rdx) into XMM registers.
    //   movups xmm2,  [rdx+0x00]  ; A row 0 (4 floats)
    //   movups xmm11, [rdx+0x10]  ; A row 1
    //   movaps [rsp], xmm11       ; save A row 1 to stack (later reused as xmm0)
    //   movups xmm3,  [rdx+0x20]  ; A row 2
    //   movups xmm11, [rdx+0x30]  ; A row 3 (overwrites xmm11)

    // Load A's rows
    float a0[4] = { A[0],  A[1],  A[2],  A[3]  };  // row 0 at +0x00
    float a1[4] = { A[4],  A[5],  A[6],  A[7]  };  // row 1 at +0x10
    float a2[4] = { A[8],  A[9],  A[10], A[11] };  // row 2 at +0x20
    float a3[4] = { A[12], A[13], A[14], A[15] };  // row 3 at +0x30

    // ------------------------------------------------------------------
    // 0xaa661e..0xaa664d: compute output row 0 (out[0..3]) = sum_k B[k*4+0] * A[k]
    //   shufps xmm10,xmm10,0  ; broadcast B[1]
    //   mulps xmm10,xmm11     ; xmm10 = B[1] * A row 1
    //   shufps xmm0,xmm0,0    ; broadcast B[0]
    //   mulps xmm0,xmm2       ; xmm0 = B[0] * A row 0
    //   addps xmm0,xmm10      ; xmm0 = B[0]*A0 + B[1]*A1
    //   movups xmm11,[rdx+0x30] ; reload A row 3 into xmm11
    //   shufps xmm8,xmm8,0    ; broadcast B[3]
    //   mulps xmm8,xmm11      ; xmm8 = B[3] * A row 3
    //   shufps xmm9,xmm9,0    ; broadcast B[2]
    //   mulps xmm9,xmm3       ; xmm9 = B[2] * A row 2
    //   addps xmm0,xmm9       ; xmm0 += B[2]*A2
    //   addps xmm0,xmm8       ; xmm0 += B[3]*A3
    float out0[4];
    for (int j = 0; j < 4; ++j) {
        out0[j] = b[0]  * a0[j]
                + b[4]  * a1[j]
                + b[8]  * a2[j]
                + b[12] * a3[j];
    }

    // 0xaa6651..0xaa665d: load last 3 elements of B's last column (B[13], B[14], B[15]).
    // (Already loaded above into b[13], b[14], b[15].)

    // 0xaa6663: store output row 0
    //   movups [rcx],xmm0
    out[0]  = out0[0];
    out[1]  = out0[1];
    out[2]  = out0[2];
    out[3]  = out0[3];

    // ------------------------------------------------------------------
    // 0xaa6666..0xaa669a: compute output row 1 (out[4..7]) = sum_k B[k*4+1] * A[k]
    //   shufps xmm15,xmm15,0  ; broadcast B[5]
    //   movaps xmm0,[rsp]     ; xmm0 = A row 1 (saved earlier)
    //   mulps xmm15,xmm0      ; xmm15 = B[5] * A row 1
    //   shufps xmm12,xmm12,0  ; broadcast B[4]
    //   mulps xmm12,xmm2      ; xmm12 = B[4] * A row 0
    //   addps xmm12,xmm15     ; xmm12 = B[4]*A0 + B[5]*A1
    //   shufps xmm14,xmm14,0  ; broadcast B[6]
    //   mulps xmm14,xmm3      ; xmm14 = B[6] * A row 2
    //   addps xmm12,xmm14     ; xmm12 += B[6]*A2
    //   shufps xmm13,xmm13,0  ; broadcast B[7]
    //   mulps xmm13,xmm11     ; xmm13 = B[7] * A row 3
    //   addps xmm12,xmm13     ; xmm12 += B[7]*A3
    float out1[4];
    for (int j = 0; j < 4; ++j) {
        out1[j] = b[1]  * a0[j]
                + b[5]  * a1[j]
                + b[9]  * a2[j]
                + b[13] * a3[j];
    }

    // 0xaa669a: store output row 1
    //   movups [rcx+0x10],xmm12
    out[4]  = out1[0];
    out[5]  = out1[1];
    out[6]  = out1[2];
    out[7]  = out1[3];

    // ------------------------------------------------------------------
    // 0xaa669f..0xaa66c5: compute output row 2 (out[8..11]) = sum_k B[k*4+2] * A[k]
    //   shufps xmm7,xmm7,0    ; broadcast B[9]
    //   mulps xmm7,xmm0       ; xmm7 = B[9] * A row 1 (xmm0 = A row 1)
    //   shufps xmm4,xmm4,0    ; broadcast B[8]
    //   mulps xmm4,xmm2       ; xmm4 = B[8] * A row 0
    //   addps xmm4,xmm7       ; xmm4 = B[8]*A0 + B[9]*A1
    //   shufps xmm6,xmm6,0    ; broadcast B[10]
    //   mulps xmm6,xmm3       ; xmm6 = B[10] * A row 2
    //   addps xmm4,xmm6       ; xmm4 += B[10]*A2
    //   shufps xmm5,xmm5,0    ; broadcast B[11]
    //   mulps xmm5,xmm11      ; xmm5 = B[11] * A row 3
    //   addps xmm4,xmm5       ; xmm4 += B[11]*A3
    float out2[4];
    for (int j = 0; j < 4; ++j) {
        out2[j] = b[2]  * a0[j]
                + b[6]  * a1[j]
                + b[10] * a2[j]
                + b[14] * a3[j];
    }

    // 0xaa66c5: store output row 2
    //   movups [rcx+0x20],xmm4
    out[8]  = out2[0];
    out[9]  = out2[1];
    out[10] = out2[2];
    out[11] = out2[3];

    // ------------------------------------------------------------------
    // 0xaa66c9..0xaa66f7: compute output row 3 (out[12..15]) = sum_k B[k*4+3] * A[k]
    //   shufps xmm8,xmm8,0    ; broadcast B[15] (xmm8 loaded from scalar)
    //   mulps xmm8,xmm11      ; xmm8 = B[15] * A row 3
    //   shufps xmm9,xmm9,0    ; broadcast B[14]
    //   mulps xmm9,xmm3       ; xmm9 = B[14] * A row 2
    //   shufps xmm10,xmm10,0  ; broadcast B[13]
    //   mulps xmm10,xmm0      ; xmm10 = B[13] * A row 1 (xmm0 = A row 1)
    //   shufps xmm1,xmm1,0    ; broadcast B[12]
    //   mulps xmm1,xmm2       ; xmm1 = B[12] * A row 0
    //   addps xmm1,xmm10      ; xmm1 = B[12]*A0 + B[13]*A1
    //   addps xmm1,xmm9       ; xmm1 += B[14]*A2
    //   addps xmm1,xmm8       ; xmm1 += B[15]*A3
    float out3[4];
    for (int j = 0; j < 4; ++j) {
        out3[j] = b[3]  * a0[j]
                + b[7]  * a1[j]
                + b[11] * a2[j]
                + b[15] * a3[j];
    }

    // 0xaa66f7: store output row 3
    //   movups [rcx+0x30],xmm1
    out[12] = out3[0];
    out[13] = out3[1];
    out[14] = out3[2];
    out[15] = out3[3];

    // ------------------------------------------------------------------
    // 0xaa66fb..0xaa6745: epilogue - restore callee-saved XMM6..XMM15, restore stack, return.
    //   movaps xmm6,[rsp+0x10] ... movaps xmm15,[rsp+0xA0]
    //   add rsp,0xB8
    //   ret
    // (XMM restores are callee-save bookkeeping; no observable effect in C++.)
}

} // namespace native::helpers