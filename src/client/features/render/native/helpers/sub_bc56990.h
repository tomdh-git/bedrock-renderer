#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_bc56990, reverse-engineered from the disassembly
// of [0xbc56990, 0xbc56c35). Offsets/widths come straight from the instruction
// operands; field NAMES and MEANINGS are reverse-engineered.
// Packed (#pragma pack(1)) so every declared field sits exactly at its observed
// offset and offsetof() matches it. sizeof is a lower bound.

// ---- base register rcx: frame-graph / clear-pass output state ----------------
#pragma pack(push, 1)
struct sub_bc56990_rcx {
    std::uint64_t f0;       // +0x00: u64 W (-1)
    std::uint64_t f8;       // +0x08: u64 W ([a1+0])
    std::uint64_t f10;      // +0x10: u64 W ([a2+0])
    float f18;              // +0x18: f32 W (1.0f; overwritten by xmm0 store)
    std::uint64_t f1c[2];   // +0x1c: u64[2] W (0; overwritten by xmm0 store)
    float f2c;              // +0x2c: f32 W (1.0f; overwritten by xmm1 store)
    std::uint64_t f30[2];   // +0x30: u64[2] W (0; partially overwritten)
    float f40;              // +0x40: f32 W (1.0f; partially overwritten)
    std::uint64_t f44[2];   // +0x44: u64[2] W (0; partially overwritten)
    double f54;             // +0x54: f64 W (data_efd3400)
    std::uint64_t f5c[2];   // +0x5c: u64[2] W (0)
    float f6c;              // +0x6c: f32 W (1.0f)
    std::uint64_t f70[2];   // +0x70: u64[2] W (0)
    float f80;              // +0x80: f32 W (1.0f)
    std::uint64_t f84[2];   // +0x84: u64[2] W (0)
    float f94;              // +0x94: f32 W (1.0f)
    double f98;             // +0x98: f64 W (0; overwritten by ab_buf+0x30)
    float fa0f;             // +0xa0: f32 W (abf[14])
    std::uint8_t fa4f;      // +0xa4: u8  W (part of movlps store at 0xA4)
    std::uint8_t pad0xa5[3]; // +0xa5..+0xa7 gap
    std::uint32_t fa8;      // +0xa8: u32 W (0; overwritten by movlps store)
    float facf;             // +0xac: f32 W (data_efd32d0 low; overwritten by abf[0]+abf[14])
    float fb0;              // +0xb0: f32 W (abf[0])
    std::uint64_t fb4[2];   // +0xb4: u64[2] W (shufps result)
    float fc4;              // +0xc4: f32 W (abf[6])
    float fc8;              // +0xc8: f32 W (abf[2])
    float fcc;              // +0xcc: f32 W (data_f0ec830; overwritten by abf[6])
    float fd0;              // +0xd0: f32 W (abf[10])
    float fd4;              // +0xd4: f32 W (1.0f; written twice)
    std::uint64_t fd8[2];   // +0xd8: u64[2] W ([a5+0])
    std::uint64_t fe8[2];   // +0xe8: u64[2] W (0)
    std::uint64_t ff8[2];   // +0xf8: u64[2] W (0)
    std::uint64_t f108;     // +0x108: u64 W (0; overwritten by [a7+0])
    std::uint32_t f110;     // +0x110: u32 W ([a7+8])
};
#pragma pack(pop)

static_assert(offsetof(sub_bc56990_rcx, f0)  == 0x00, "sub_0xbc56990 rcx+0x00 field");
static_assert(offsetof(sub_bc56990_rcx, f8)  == 0x08, "sub_0xbc56990 rcx+0x08 field");
static_assert(offsetof(sub_bc56990_rcx, f10) == 0x10, "sub_0xbc56990 rcx+0x10 field");
static_assert(offsetof(sub_bc56990_rcx, f18) == 0x18, "sub_0xbc56990 rcx+0x18 field");
static_assert(offsetof(sub_bc56990_rcx, f1c) == 0x1c, "sub_0xbc56990 rcx+0x1c field");
static_assert(offsetof(sub_bc56990_rcx, f2c) == 0x2c, "sub_0xbc56990 rcx+0x2c field");
static_assert(offsetof(sub_bc56990_rcx, f30) == 0x30, "sub_0xbc56990 rcx+0x30 field");
static_assert(offsetof(sub_bc56990_rcx, f40) == 0x40, "sub_0xbc56990 rcx+0x40 field");
static_assert(offsetof(sub_bc56990_rcx, f44) == 0x44, "sub_0xbc56990 rcx+0x44 field");
static_assert(offsetof(sub_bc56990_rcx, f54) == 0x54, "sub_0xbc56990 rcx+0x54 field");
static_assert(offsetof(sub_bc56990_rcx, f5c) == 0x5c, "sub_0xbc56990 rcx+0x5c field");
static_assert(offsetof(sub_bc56990_rcx, f6c) == 0x6c, "sub_0xbc56990 rcx+0x6c field");
static_assert(offsetof(sub_bc56990_rcx, f70) == 0x70, "sub_0xbc56990 rcx+0x70 field");
static_assert(offsetof(sub_bc56990_rcx, f80) == 0x80, "sub_0xbc56990 rcx+0x80 field");
static_assert(offsetof(sub_bc56990_rcx, f84) == 0x84, "sub_0xbc56990 rcx+0x84 field");
static_assert(offsetof(sub_bc56990_rcx, f94) == 0x94, "sub_0xbc56990 rcx+0x94 field");
static_assert(offsetof(sub_bc56990_rcx, f98) == 0x98, "sub_0xbc56990 rcx+0x98 field");
static_assert(offsetof(sub_bc56990_rcx, fa0f) == 0xa0, "sub_0xbc56990 rcx+0xa0 field");
static_assert(offsetof(sub_bc56990_rcx, fa4f) == 0xa4, "sub_0xbc56990 rcx+0xa4 field");
static_assert(offsetof(sub_bc56990_rcx, fa8)  == 0xa8, "sub_0xbc56990 rcx+0xa8 field");
static_assert(offsetof(sub_bc56990_rcx, facf) == 0xac, "sub_0xbc56990 rcx+0xac field");
static_assert(offsetof(sub_bc56990_rcx, fb0)  == 0xb0, "sub_0xbc56990 rcx+0xb0 field");
static_assert(offsetof(sub_bc56990_rcx, fb4)  == 0xb4, "sub_0xbc56990 rcx+0xb4 field");
static_assert(offsetof(sub_bc56990_rcx, fc4)  == 0xc4, "sub_0xbc56990 rcx+0xc4 field");
static_assert(offsetof(sub_bc56990_rcx, fc8)  == 0xc8, "sub_0xbc56990 rcx+0xc8 field");
static_assert(offsetof(sub_bc56990_rcx, fcc)  == 0xcc, "sub_0xbc56990 rcx+0xcc field");
static_assert(offsetof(sub_bc56990_rcx, fd0)  == 0xd0, "sub_0xbc56990 rcx+0xd0 field");
static_assert(offsetof(sub_bc56990_rcx, fd4)  == 0xd4, "sub_0xbc56990 rcx+0xd4 field");
static_assert(offsetof(sub_bc56990_rcx, fd8)  == 0xd8, "sub_0xbc56990 rcx+0xd8 field");
static_assert(offsetof(sub_bc56990_rcx, fe8)  == 0xe8, "sub_0xbc56990 rcx+0xe8 field");
static_assert(offsetof(sub_bc56990_rcx, ff8)  == 0xf8, "sub_0xbc56990 rcx+0xf8 field");
static_assert(offsetof(sub_bc56990_rcx, f108) == 0x108, "sub_0xbc56990 rcx+0x108 field");
static_assert(offsetof(sub_bc56990_rcx, f110) == 0x110, "sub_0xbc56990 rcx+0x110 field");
static_assert(sizeof(sub_bc56990_rcx) >= 0x114, "sub_0xbc56990 rcx sizeof lower bound");

// ---- base register rdx at entry (a1): only [a1+0] is read as u64 -------------
#pragma pack(push, 1)
struct sub_bc56990_rdx {
    std::uint64_t f0;  // +0x00: u64 R (0xbc56a7b)
};
#pragma pack(pop)
static_assert(offsetof(sub_bc56990_rdx, f0) == 0x00, "sub_0xbc56990 rdx+0x00 field");
static_assert(sizeof(sub_bc56990_rdx) >= 0x08, "sub_0xbc56990 rdx sizeof lower bound");

// ---- base register r8 at entry (a2): only [a2+0] is read as u64 --------------
#pragma pack(push, 1)
struct sub_bc56990_r8 {
    std::uint64_t f0;  // +0x00: u64 R (0xbc56a85)
};
#pragma pack(pop)
static_assert(offsetof(sub_bc56990_r8, f0) == 0x00, "sub_0xbc56990 r8+0x00 field");
static_assert(sizeof(sub_bc56990_r8) >= 0x08, "sub_0xbc56990 r8 sizeof lower bound");

// ---- base register r9/rsi at entry (a3): [a3+0x00/0x10/0x20/0x30] read as u64[2] --
#pragma pack(push, 1)
struct sub_bc56990_r9 {
    std::uint64_t f0[2];   // +0x00: u64[2] R
    std::uint64_t f10[2];  // +0x10: u64[2] R
    std::uint64_t f20[2];  // +0x20: u64[2] R
    std::uint64_t f30[2];  // +0x30: u64[2] R
};
#pragma pack(pop)
static_assert(offsetof(sub_bc56990_r9, f0)  == 0x00, "sub_0xbc56990 r9+0x00 field");
static_assert(offsetof(sub_bc56990_r9, f10) == 0x10, "sub_0xbc56990 r9+0x10 field");
static_assert(offsetof(sub_bc56990_r9, f20) == 0x20, "sub_0xbc56990 r9+0x20 field");
static_assert(offsetof(sub_bc56990_r9, f30) == 0x30, "sub_0xbc56990 r9+0x30 field");
static_assert(sizeof(sub_bc56990_r9) >= 0x40, "sub_0xbc56990 r9 sizeof lower bound");

// Stack-passed arguments (positive rbp offsets):
//   [rbp+0x30] arg5 unused, [rbp+0x38] arg6 unused,
//   [rbp+0x40] a4: ptr to obj with float[4]@0, float[4]@0x10, float[4]@0x20, double@0x30, double@0x38
//   [rbp+0x48] a5: ptr, [a5+0] is u64[2]
//   [rbp+0x50] a6: ptr, byte flag at +0x18
//   [rbp+0x58] a7: ptr, u64 at +0, u32 at +8
//   [rbp+0x60] a8: byte flag

// Signature (x64 Microsoft ABI):
//   rcx=self (output), rdx=a1, r8=a2, r9=a3,
//   stack: arg5, arg6 (unused), a4, a5, a6, a7, a8(byte)
uintptr_t sub_bc56990(void* self, void* a1, void* a2, void* a3,
                      void*, void*, void* a4, void* a5, void* a6, void* a7, uint8_t a8);

} // namespace native::helpers
