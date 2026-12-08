#pragma once

#include <cstdint>
#include <xmmintrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_aa6580, reverse-engineered from the disassembly
// of [0xaa6580, 0xaa6746). Offsets/widths come straight from the instruction
// operands (every [reg+off] access is cited); field names and meanings are
// documented below.
//
// One struct per base register that is dereferenced (rcx, rdx, r8; rsp holds
// only callee-saved XMM spill slots). The structs are packed (#pragma pack(1))
// so every declared field sits exactly at its observed offset and offsetof()
// matches it. sizeof is a lower bound (the real object may have compiler-inserted
// alignment padding).

// Struct for base register rcx (the output matrix, written at +0x00, +0x10, +0x20, +0x30)
//   0xaa6663  movups [rcx],xmm0         ; W +0x0  16B (out row 0)
//   0xaa669a  movups [rcx+0x10],xmm12   ; W +0x10 16B (out row 1)
//   0xaa66c5  movups [rcx+0x20],xmm4    ; W +0x20 16B (out row 2)
//   0xaa66f7  movups [rcx+0x30],xmm1    ; W +0x30 16B (out row 3)
#pragma pack(push, 1)
struct sub_aa6580_rcx {
    float row0[4];   // +0x00: out row 0 (written 0xaa6663)
    float row1[4];   // +0x10: out row 1 (written 0xaa669a)
    float row2[4];   // +0x20: out row 2 (written 0xaa66c5)
    float row3[4];   // +0x30: out row 3 (written 0xaa66f7)
};
#pragma pack(pop)

// Struct for base register rdx (the A matrix, read row-major at +0x00, +0x10, +0x20, +0x30)
//   0xaa660d  movups xmm2,[rdx]           ; R +0x0  16B (A row 0)
//   0xaa6610  movups xmm11,[rdx+0x10]     ; R +0x10 16B (A row 1)
//   0xaa661a  movups xmm3,[rdx+0x20]      ; R +0x20 16B (A row 2)
//   0xaa6632  movups xmm11,[rdx+0x30]     ; R +0x30 16B (A row 3)
#pragma pack(push, 1)
struct sub_aa6580_rdx {
    float row0[4];   // +0x00: A row 0
    float row1[4];   // +0x10: A row 1
    float row2[4];   // +0x20: A row 2
    float row3[4];   // +0x30: A row 3
};
#pragma pack(pop)

// Struct for base register r8 (the B matrix, read as 16 contiguous floats B[0..15])
//   Overlapping movups loads at +0x00..+0x30 plus scalar movss loads at
//   +0x34, +0x38, +0x3C give B[0]..B[15]; shufps(...,0) broadcasts element 0.
//   0xaa65cd  movups xmm0,[r8]              ; R +0x00 16B -> B[0]
//   0xaa65d1  movups xmm10,[r8+4]           ; R +0x04 16B -> B[1]
//   0xaa65d6  movups xmm9,[r8+8]            ; R +0x08 16B -> B[2]
//   0xaa65db  movups xmm8,[r8+0xC]          ; R +0x0C 16B -> B[3]
//   0xaa65e0  movups xmm12,[r8+0x10]        ; R +0x10 16B -> B[4]
//   0xaa65e5  movups xmm15,[r8+0x14]        ; R +0x14 16B -> B[5]
//   0xaa65ea  movups xmm14,[r8+0x18]        ; R +0x18 16B -> B[6]
//   0xaa65ef  movups xmm13,[r8+0x1C]        ; R +0x1C 16B -> B[7]
//   0xaa65f4  movups xmm4,[r8+0x20]         ; R +0x20 16B -> B[8]
//   0xaa65f9  movups xmm7,[r8+0x24]         ; R +0x24 16B -> B[9]
//   0xaa65fe  movups xmm6,[r8+0x28]         ; R +0x28 16B -> B[10]
//   0xaa6603  movups xmm5,[r8+0x2C]         ; R +0x2C 16B -> B[11]
//   0xaa6608  movups xmm1,[r8+0x30]         ; R +0x30 16B -> B[12]
//   0xaa665d  movss xmm10,[r8+0x34]         ; R +0x34  4B -> B[13]
//   0xaa6657  movss xmm9,[r8+0x38]          ; R +0x38  4B -> B[14]
//   0xaa6651  movss xmm8,[r8+0x3C]          ; R +0x3C  4B -> B[15]
#pragma pack(push, 1)
struct sub_aa6580_r8 {
    float v[16];   // +0x00: B[0..15]; B[4*row+k] scales A row k into out row row
};
#pragma pack(pop)

// Struct for base register rsp (callee-saved XMM6..XMM15 spill slots)
//   0xaa6587..0xaa65c5  movaps [rsp+0xA0..0x10],xmm15..xmm6   ; W +0x10..+0xA0
//   0xaa66fb..0xaa6735  movaps xmm6..xmm15,[rsp+0x10..0xA0]   ; R +0x10..+0xA0
#pragma pack(push, 1)
struct sub_aa6580_rsp {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0F padding
    __m128 f10;                   // +0x10: xmm6 spill
    __m128 f20;                   // +0x20: xmm7 spill
    __m128 f30;                   // +0x30: xmm8 spill
    __m128 f40;                   // +0x40: xmm9 spill
    __m128 f50;                   // +0x50: xmm10 spill
    __m128 f60;                   // +0x60: xmm11 spill
    __m128 f70;                   // +0x70: xmm12 spill
    __m128 f80;                   // +0x80: xmm13 spill
    __m128 f90;                   // +0x90: xmm14 spill
    __m128 fA0;                   // +0xA0: xmm15 spill
};
#pragma pack(pop)

static_assert(offsetof(sub_aa6580_rcx, row0) == 0x0, "sub_aa6580: rcx row0 at +0x0");
static_assert(offsetof(sub_aa6580_rcx, row1) == 0x10, "sub_aa6580: rcx row1 at +0x10");
static_assert(offsetof(sub_aa6580_rcx, row2) == 0x20, "sub_aa6580: rcx row2 at +0x20");
static_assert(offsetof(sub_aa6580_rcx, row3) == 0x30, "sub_aa6580: rcx row3 at +0x30");
static_assert(sizeof(sub_aa6580_rcx) >= 0x40, "sub_aa6580: rcx sizeof lower bound (4x16B writes)");

static_assert(offsetof(sub_aa6580_rdx, row0) == 0x0, "sub_aa6580: rdx row0 at +0x0");
static_assert(offsetof(sub_aa6580_rdx, row1) == 0x10, "sub_aa6580: rdx row1 at +0x10");
static_assert(offsetof(sub_aa6580_rdx, row2) == 0x20, "sub_aa6580: rdx row2 at +0x20");
static_assert(offsetof(sub_aa6580_rdx, row3) == 0x30, "sub_aa6580: rdx row3 at +0x30");
static_assert(sizeof(sub_aa6580_rdx) >= 0x40, "sub_aa6580: rdx sizeof lower bound (4x16B reads)");

static_assert(offsetof(sub_aa6580_r8, v) == 0x0, "sub_aa6580: r8 v at +0x0");
static_assert(sizeof(sub_aa6580_r8) >= 0x40, "sub_aa6580: r8 sizeof lower bound (16 floats read)");

static_assert(offsetof(sub_aa6580_rsp, f10) == 0x10, "sub_aa6580: rsp f10 at +0x10");
static_assert(offsetof(sub_aa6580_rsp, fA0) == 0xA0, "sub_aa6580: rsp fA0 at +0xA0");
static_assert(sizeof(sub_aa6580_rsp) >= 0xB0, "sub_aa6580: rsp sizeof lower bound");

// Semantics: out[row][col] = sum_k B[row*4+k] * A[k*4+col], i.e. out = B * A
// for row-major 4x4 matrices. B[row*4+k] is the scalar that scales A row k
// when computing out row row (broadcast via shufps(...,0) or movss).
// Pure leaf: no calls, no globals; XMM6..XMM15 spill/fill is callee-save
// bookkeeping only, no observable effect in C++. All inputs are loaded before
// any output store, so out may alias A or B exactly as in the original.
void sub_aa6580(float* out, const float* A, const float* B);

} // namespace native::helpers
