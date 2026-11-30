#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_aa6580, reverse-engineered from the disassembly
// of [0xaa6580, 0xaa6746), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx, rdx, r8, rsp hold the callee-saved scratch slots).
//
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (the output matrix, written at +0x00, +0x10, +0x20, +0x30)
//   0xaa6663  movups [rcx],xmm0         ; W +0x0 16B (row 0)
//   0xaa669a  movups [rcx+0x10],xmm12   ; W +0x10 16B (row 1)
//   0xaa66c5  movups [rcx+0x20],xmm4    ; W +0x20 16B (row 2)
//   0xaa66f7  movups [rcx+0x30],xmm1    ; W +0x30 16B (row 3)
#pragma pack(push, 1)
struct sub_aa6580_rcx {
    std::uint8_t f0[64];   // +0x00: output 4x4 float matrix (4 rows of 16B)
};
#pragma pack(pop)

// Struct for base register rdx (the A matrix, read at +0x00, +0x10, +0x20, +0x30 as rows)
//   0xaa660d  movups xmm2,[rdx]           ; R +0x0 16B (row 0)
//   0xaa6610  movups xmm11,[rdx+0x10]     ; R +0x10 16B (row 1)
//   0xaa661a  movups xmm3,[rdx+0x20]      ; R +0x20 16B (row 2)
//   0xaa6632  movups xmm11,[rdx+0x30]     ; R +0x30 16B (row 3)
#pragma pack(push, 1)
struct sub_aa6580_rdx {
    std::uint8_t f0[64];   // +0x00: input 4x4 float matrix A (4 rows of 16B)
};
#pragma pack(pop)

// Struct for base register r8 (the B matrix, read at overlapping offsets +0x00..+0x3C)
// Loads 16 floats via overlapping 16B loads at +0x0,+0x4,+0x8,+0xC,+0x10,+0x14,+0x18,+0x1C,+0x20,+0x24,+0x28,+0x2C,+0x30
// plus 3 scalar loads at +0x34,+0x38,+0x3C
//   0xaa65cd  movups xmm0,[r8]              ; R +0x0 16B
//   0xaa65d1  movups xmm10,[r8+4]           ; R +0x4 16B
//   0xaa65d6  movups xmm9,[r8+8]            ; R +0x8 16B
//   0xaa65db  movups xmm8,[r8+0xC]          ; R +0xC 16B
//   0xaa65e0  movups xmm12,[r8+0x10]        ; R +0x10 16B
//   0xaa65e5  movups xmm15,[r8+0x14]        ; R +0x14 16B
//   0xaa65ea  movups xmm14,[r8+0x18]        ; R +0x18 16B
//   0xaa65ef  movups xmm13,[r8+0x1C]        ; R +0x1C 16B
//   0xaa65f4  movups xmm4,[r8+0x20]         ; R +0x20 16B
//   0xaa65f9  movups xmm7,[r8+0x24]         ; R +0x24 16B
//   0xaa65fe  movups xmm6,[r8+0x28]         ; R +0x28 16B
//   0xaa6603  movups xmm5,[r8+0x2C]         ; R +0x2C 16B
//   0xaa6608  movups xmm1,[r8+0x30]         ; R +0x30 16B
//   0xaa6651  movss xmm8,[r8+0x3C]          ; R +0x3C 4B
//   0xaa6657  movss xmm9,[r8+0x38]          ; R +0x38 4B
//   0xaa665d  movss xmm10,[r8+0x34]         ; R +0x34 4B
#pragma pack(push, 1)
struct sub_aa6580_r8 {
    std::uint8_t f0[64];   // +0x00: input 4x4 float matrix B (16 floats, read as columns)
};
#pragma pack(pop)

// Struct for base register rsp (callee-saved XMM6..XMM15 spill slots)
//   0xaa6587  movaps [rsp+0xA0],xmm15       ; W +0xA0 16B
//   0xaa6590  movaps [rsp+0x90],xmm14       ; W +0x90 16B
//   0xaa6599  movaps [rsp+0x80],xmm13       ; W +0x80 16B
//   0xaa65a2  movaps [rsp+0x70],xmm12       ; W +0x70 16B
//   0xaa65a8  movaps [rsp+0x60],xmm11       ; W +0x60 16B
//   0xaa65ae  movaps [rsp+0x50],xmm10       ; W +0x50 16B
//   0xaa65b4  movaps [rsp+0x40],xmm9        ; W +0x40 16B
//   0xaa65ba  movaps [rsp+0x30],xmm8        ; W +0x30 16B
//   0xaa65c0  movaps [rsp+0x20],xmm7        ; W +0x20 16B
//   0xaa65c5  movaps [rsp+0x10],xmm6        ; W +0x10 16B
//   0xaa66fb  movaps xmm6,[rsp+0x10]        ; R +0x10 16B
//   0xaa6700  movaps xmm7,[rsp+0x20]        ; R +0x20 16B
//   0xaa6705  movaps xmm8,[rsp+0x30]        ; R +0x30 16B
//   0xaa670b  movaps xmm9,[rsp+0x40]        ; R +0x40 16B
//   0xaa6711  movaps xmm10,[rsp+0x50]       ; R +0x50 16B
//   0xaa6717  movaps xmm11,[rsp+0x60]       ; R +0x60 16B
//   0xaa671d  movaps xmm12,[rsp+0x70]       ; R +0x70 16B
//   0xaa6723  movaps xmm13,[rsp+0x80]       ; R +0x80 16B
//   0xaa672c  movaps xmm14,[rsp+0x90]       ; R +0x90 16B
//   0xaa6735  movaps xmm15,[rsp+0xA0]       ; R +0xA0 16B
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

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_aa6580_rcx, f0) == 0x0, "sub_aa6580: rcx f0 at +0x0");
static_assert(sizeof(sub_aa6580_rcx) >= 0x40, "sub_aa6580: rcx sizeof lower bound (64B writes)");

static_assert(offsetof(sub_aa6580_rdx, f0) == 0x0, "sub_aa6580: rdx f0 at +0x0");
static_assert(sizeof(sub_aa6580_rdx) >= 0x40, "sub_aa6580: rdx sizeof lower bound (64B reads)");

static_assert(offsetof(sub_aa6580_r8, f0) == 0x0, "sub_aa6580: r8 f0 at +0x0");
static_assert(sizeof(sub_aa6580_r8) >= 0x40, "sub_aa6580: r8 sizeof lower bound (64B reads)");

static_assert(offsetof(sub_aa6580_rsp, f10) == 0x10, "sub_aa6580: rsp f10 at +0x10");
static_assert(sizeof(sub_aa6580_rsp) >= 0xB0, "sub_aa6580: rsp sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   RCX = out (float* to 4x4 matrix, 64 bytes)
//   RDX = A   (const float* to 4x4 matrix, 64 bytes, row-major rows)
//   R8  = B   (const float* to 4x4 matrix, 64 bytes, column-major floats)
//   Return: void
// The function is a pure leaf: it makes no calls, reads no globals, writes no globals.
// It spills/restores callee-saved XMM6..XMM15 to the stack (no observable effect in C++).
// [open] exact semantic meaning: computes out = A^T * B where A is row-major and B is effectively column-major.
// The translation below reproduces the instruction-level reads/writes verbatim.
void sub_aa6580(float* out, const float* A, const float* B);

} // namespace native::helpers