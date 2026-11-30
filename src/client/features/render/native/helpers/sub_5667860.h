#pragma once

namespace native::helpers {

// Typed state layout for sub_5667860, reverse-engineered from the disassembly
// of [0x5667860, 0x5667c44), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
//
// One struct type describes the object whose fields are copied from src (rdx/rdi) to
// dst (rcx/rsi). The struct is packed (#pragma pack(1)) so every declared field sits
// exactly at its observed offset and offsetof() matches it. The real object may have
// compiler-inserted alignment padding, so sizeof is a lower bound, not an exact size.
//
// Field meanings:
//   fE8/fF0/fF8 - growable buffer: fE8 = data pointer, fF0 = end-of-data (data+size),
//                 fF8 = capacity end. f100 = 1 when the buffer holds copied data.
//   f10/fE4/f108/f110 - opaque scalar fields copied verbatim from src to dst.
//   f0/fD4 - 16-byte blocks copied verbatim.
//   f18..fD0 - float fields copied verbatim.
#pragma pack(push, 1)
struct sub_5667860_state {
    std::uint64_t f0[2];            // +0x00: 16-byte block, R/W
    std::uint64_t f10;              // +0x10: u64, R/W
    float f18;                      // +0x18: float, R/W
    float f1c;                      // +0x1c: float, R/W
    float f20;                      // +0x20: float, R/W
    float f24;                      // +0x24: float, R/W
    float f28;                      // +0x28: float, R/W
    float f2c;                      // +0x2c: float, R/W
    float f30;                      // +0x30: float, R/W
    float f34;                      // +0x34: float, R/W
    float f38;                      // +0x38: float, R/W
    float f3c;                      // +0x3c: float, R/W
    float f40;                      // +0x40: float, R/W
    float f44;                      // +0x44: float, R/W
    float f48;                      // +0x48: float, R/W
    float f4c;                      // +0x4c: float, R/W
    float f50;                      // +0x50: float, R/W
    float f54;                      // +0x54: float, R/W
    float f58;                      // +0x58: float, R/W
    float f5c;                      // +0x5c: float, R/W
    float f60;                      // +0x60: float, R/W
    float f64;                      // +0x64: float, R/W
    float f68;                      // +0x68: float, R/W
    float f6c;                      // +0x6c: float, R/W
    float f70;                      // +0x70: float, R/W
    float f74;                      // +0x74: float, R/W
    float f78;                      // +0x78: float, R/W
    float f7c;                      // +0x7c: float, R/W
    float f80;                      // +0x80: float, R/W
    float f84;                      // +0x84: float, R/W
    float f88;                      // +0x88: float, R/W
    float f8c;                      // +0x8c: float, R/W
    float f90;                      // +0x90: float, R/W
    float f94;                      // +0x94: float, R/W
    float f98;                      // +0x98: float, R/W
    float f9c;                      // +0x9c: float, R/W
    float fa0;                      // +0xa0: float, R/W
    float fa4;                      // +0xa4: float, R/W
    float fa8;                      // +0xa8: float, R/W
    float fac;                      // +0xac: float, R/W
    float fb0;                      // +0xb0: float, R/W
    float fb4;                      // +0xb4: float, R/W
    float fb8;                      // +0xb8: float, R/W
    float fbc;                      // +0xbc: float, R/W
    float fc0;                      // +0xc0: float, R/W
    float fc4;                      // +0xc4: float, R/W
    float fc8;                      // +0xc8: float, R/W
    float fcc;                      // +0xcc: float, R/W
    float fd0;                      // +0xd0: float, R/W
    std::uint64_t fD4[2];           // +0xd4: 16-byte block, R/W
    std::uint32_t fE4;              // +0xe4: u32, R/W
    void* fE8;                      // +0xe8: buffer data pointer, R/W
    void* fF0;                      // +0xf0: buffer end-of-data pointer, R/W
    void* fF8;                      // +0xf8: buffer capacity-end pointer, R/W
    std::uint8_t f100;              // +0x100: buffer-active flag (u8), R/W
    std::uint8_t pad0x101[7];       // +0x101..+0x107 padding (no observed access)
    std::uint64_t f108;             // +0x108: u64, R/W
    std::uint32_t f110;             // +0x110: u32, R/W
};
#pragma pack(pop)

static_assert(offsetof(sub_5667860_state, f0) == 0x0, "sub_0x5667860 state+0x0 field");
static_assert(offsetof(sub_5667860_state, f10) == 0x10, "sub_0x5667860 state+0x10 field");
static_assert(offsetof(sub_5667860_state, f18) == 0x18, "sub_0x5667860 state+0x18 field");
static_assert(offsetof(sub_5667860_state, f1c) == 0x1c, "sub_0x5667860 state+0x1c field");
static_assert(offsetof(sub_5667860_state, f20) == 0x20, "sub_0x5667860 state+0x20 field");
static_assert(offsetof(sub_5667860_state, f24) == 0x24, "sub_0x5667860 state+0x24 field");
static_assert(offsetof(sub_5667860_state, f28) == 0x28, "sub_0x5667860 state+0x28 field");
static_assert(offsetof(sub_5667860_state, f2c) == 0x2c, "sub_0x5667860 state+0x2c field");
static_assert(offsetof(sub_5667860_state, f30) == 0x30, "sub_0x5667860 state+0x30 field");
static_assert(offsetof(sub_5667860_state, f34) == 0x34, "sub_0x5667860 state+0x34 field");
static_assert(offsetof(sub_5667860_state, f38) == 0x38, "sub_0x5667860 state+0x38 field");
static_assert(offsetof(sub_5667860_state, f3c) == 0x3c, "sub_0x5667860 state+0x3c field");
static_assert(offsetof(sub_5667860_state, f40) == 0x40, "sub_0x5667860 state+0x40 field");
static_assert(offsetof(sub_5667860_state, f44) == 0x44, "sub_0x5667860 state+0x44 field");
static_assert(offsetof(sub_5667860_state, f48) == 0x48, "sub_0x5667860 state+0x48 field");
static_assert(offsetof(sub_5667860_state, f4c) == 0x4c, "sub_0x5667860 state+0x4c field");
static_assert(offsetof(sub_5667860_state, f50) == 0x50, "sub_0x5667860 state+0x50 field");
static_assert(offsetof(sub_5667860_state, f54) == 0x54, "sub_0x5667860 state+0x54 field");
static_assert(offsetof(sub_5667860_state, f58) == 0x58, "sub_0x5667860 state+0x58 field");
static_assert(offsetof(sub_5667860_state, f5c) == 0x5c, "sub_0x5667860 state+0x5c field");
static_assert(offsetof(sub_5667860_state, f60) == 0x60, "sub_0x5667860 state+0x60 field");
static_assert(offsetof(sub_5667860_state, f64) == 0x64, "sub_0x5667860 state+0x64 field");
static_assert(offsetof(sub_5667860_state, f68) == 0x68, "sub_0x5667860 state+0x68 field");
static_assert(offsetof(sub_5667860_state, f6c) == 0x6c, "sub_0x5667860 state+0x6c field");
static_assert(offsetof(sub_5667860_state, f70) == 0x70, "sub_0x5667860 state+0x70 field");
static_assert(offsetof(sub_5667860_state, f74) == 0x74, "sub_0x5667860 state+0x74 field");
static_assert(offsetof(sub_5667860_state, f78) == 0x78, "sub_0x5667860 state+0x78 field");
static_assert(offsetof(sub_5667860_state, f7c) == 0x7c, "sub_0x5667860 state+0x7c field");
static_assert(offsetof(sub_5667860_state, f80) == 0x80, "sub_0x5667860 state+0x80 field");
static_assert(offsetof(sub_5667860_state, f84) == 0x84, "sub_0x5667860 state+0x84 field");
static_assert(offsetof(sub_5667860_state, f88) == 0x88, "sub_0x5667860 state+0x88 field");
static_assert(offsetof(sub_5667860_state, f8c) == 0x8c, "sub_0x5667860 state+0x8c field");
static_assert(offsetof(sub_5667860_state, f90) == 0x90, "sub_0x5667860 state+0x90 field");
static_assert(offsetof(sub_5667860_state, f94) == 0x94, "sub_0x5667860 state+0x94 field");
static_assert(offsetof(sub_5667860_state, f98) == 0x98, "sub_0x5667860 state+0x98 field");
static_assert(offsetof(sub_5667860_state, f9c) == 0x9c, "sub_0x5667860 state+0x9c field");
static_assert(offsetof(sub_5667860_state, fa0) == 0xa0, "sub_0x5667860 state+0xa0 field");
static_assert(offsetof(sub_5667860_state, fa4) == 0xa4, "sub_0x5667860 state+0xa4 field");
static_assert(offsetof(sub_5667860_state, fa8) == 0xa8, "sub_0x5667860 state+0xa8 field");
static_assert(offsetof(sub_5667860_state, fac) == 0xac, "sub_0x5667860 state+0xac field");
static_assert(offsetof(sub_5667860_state, fb0) == 0xb0, "sub_0x5667860 state+0xb0 field");
static_assert(offsetof(sub_5667860_state, fb4) == 0xb4, "sub_0x5667860 state+0xb4 field");
static_assert(offsetof(sub_5667860_state, fb8) == 0xb8, "sub_0x5667860 state+0xb8 field");
static_assert(offsetof(sub_5667860_state, fbc) == 0xbc, "sub_0x5667860 state+0xbc field");
static_assert(offsetof(sub_5667860_state, fc0) == 0xc0, "sub_0x5667860 state+0xc0 field");
static_assert(offsetof(sub_5667860_state, fc4) == 0xc4, "sub_0x5667860 state+0xc4 field");
static_assert(offsetof(sub_5667860_state, fc8) == 0xc8, "sub_0x5667860 state+0xc8 field");
static_assert(offsetof(sub_5667860_state, fcc) == 0xcc, "sub_0x5667860 state+0xcc field");
static_assert(offsetof(sub_5667860_state, fd0) == 0xd0, "sub_0x5667860 state+0xd0 field");
static_assert(offsetof(sub_5667860_state, fD4) == 0xd4, "sub_0x5667860 state+0xd4 field");
static_assert(offsetof(sub_5667860_state, fE4) == 0xe4, "sub_0x5667860 state+0xe4 field");
static_assert(offsetof(sub_5667860_state, fE8) == 0xe8, "sub_0x5667860 state+0xe8 field");
static_assert(offsetof(sub_5667860_state, fF0) == 0xf0, "sub_0x5667860 state+0xf0 field");
static_assert(offsetof(sub_5667860_state, fF8) == 0xf8, "sub_0x5667860 state+0xf8 field");
static_assert(offsetof(sub_5667860_state, f100) == 0x100, "sub_0x5667860 state+0x100 field");
static_assert(offsetof(sub_5667860_state, f108) == 0x108, "sub_0x5667860 state+0x108 field");
static_assert(offsetof(sub_5667860_state, f110) == 0x110, "sub_0x5667860 state+0x110 field");
static_assert(sizeof(sub_5667860_state) >= 0x114, "sub_0x5667860 state sizeof lower bound");

// Signature (x64 Microsoft ABI). dst (RCX) is written, src (RDX) is only read;
// the function returns the dst pointer (RAX = original RCX/RSI).
sub_5667860_state* sub_5667860(sub_5667860_state* dst, const sub_5667860_state* src);

} // namespace native::helpers
