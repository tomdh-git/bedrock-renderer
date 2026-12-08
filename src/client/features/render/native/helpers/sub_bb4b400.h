#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bb4b400, reverse-engineered from the disassembly
// of [0xbb4b400, 0xbb4c150). Offsets/widths/signedness come straight from the
// instruction operands; field NAMES and MEANINGS are derived from code analysis.
// Field f<hex> is at offset 0x<hex>. One struct per base register that is
// dereferenced. The struct is packed (#pragma pack(1)) so every declared field
// sits exactly at its observed offset and offsetof() matches it. The real object
// may have compiler-inserted alignment padding, so sizeof is a lower bound.

// Struct for base register rdx (a1: render command context)
#pragma pack(push, 1)
struct sub_bb4b400_rdx {
    std::uint64_t data_ptr;      // +0x00: void* R
    std::uint64_t element_base;  // +0x08: void* R
};
#pragma pack(pop)

// Struct for base register r8 (a2: render pass state)
//
// Offsets observed in the listing:
//   +0x00 max_elements (uint32 R/W)
//   +0x08 buffer_start   (ptr  R/W)   phase-2/main buffer base
//   +0x10 buffer_current (ptr  R/W)   phase-2/main buffer write cursor
//   +0x18 buffer_end     (ptr  R/W)   phase-2/main buffer end (=capacity limit)
//   +0x20 temp_start     (ptr  R/W)   phase-1/temp buffer base
//   +0x28 temp_current   (ptr  R/W)   phase-1/temp buffer write cursor
//   +0x30 temp_capacity  (ptr  R/W)   phase-1/temp buffer capacity
#pragma pack(push, 1)
struct sub_bb4b400_r8 {
    std::uint32_t max_elements;   // +0x00: std::uint32_t R/W
    std::uint8_t pad0x04[0x4];    // +0x04..+0x07 padding
    std::uint64_t buffer_start;   // +0x08: void* R/W
    std::uint64_t buffer_current; // +0x10: void* R/W
    std::uint64_t buffer_end;     // +0x18: void* R/W
    std::uint64_t temp_start;     // +0x20: void* R/W
    std::uint64_t temp_current;   // +0x28: void* R/RW/W
    std::uint64_t temp_capacity;  // +0x30: void* R/W
};
#pragma pack(pop)

// Struct for base register r12 (element: per-draw command data, 0x128 bytes)
#pragma pack(push, 1)
struct sub_bb4b400_r12 {
    std::uint64_t f0;      // +0x00: std::uint64_t W
    std::uint64_t f8;      // +0x08: std::uint64_t W
    std::uint64_t f10;     // +0x10: std::uint64_t W
    float f18;             // +0x18: float W
    float f1c;             // +0x1c: float W
    float f20;             // +0x20: float W
    float f24;             // +0x24: float W
    float f28;             // +0x28: float W
    float f2c;             // +0x2c: float W
    float f30;             // +0x30: float W
    float f34;             // +0x34: float W
    float f38;             // +0x38: float W
    float f3c;             // +0x3c: float W
    float f40;             // +0x40: float W
    float f44;             // +0x44: float W
    float f48;             // +0x48: float W
    float f4c;             // +0x4c: float W
    float f50;             // +0x50: float W
    float f54;             // +0x54: float W
    float f58;             // +0x58: float W
    float f5c;             // +0x5c: float W
    float f60;             // +0x60: float W
    float f64;             // +0x64: float W
    float f68;             // +0x68: float W
    float f6c;             // +0x6c: float W
    float f70;             // +0x70: float W
    float f74;             // +0x74: float W
    float f78;             // +0x78: float W
    float f7c;             // +0x7c: float W
    float f80;             // +0x80: float W
    float f84;             // +0x84: float W
    float f88;             // +0x88: float W
    float f8c;             // +0x8c: float W
    float f90;             // +0x90: float W
    float f94;             // +0x94: float W
    float f98;             // +0x98: float W
    float f9c;             // +0x9c: float W
    float fa0;             // +0xa0: float W
    float fa4;             // +0xa4: float W
    float fa8;             // +0xa8: float W
    float fac;             // +0xac: float W
    float fb0;             // +0xb0: float W
    float fb4;             // +0xb4: float W
    float fb8;             // +0xb8: float W
    float fbc;             // +0xbc: float W
    float fc0;             // +0xc0: float W
    float fc4;             // +0xc4: float W
    float fc8;             // +0xc8: float W
    float fcc;             // +0xcc: float W
    float fd0;             // +0xd0: float W
    std::uint64_t fd4[2];  // +0xd4: std::uint64_t[2] W
    std::uint32_t fe4;     // +0xe4: std::uint32_t W
    std::uint64_t fe8[2];  // +0xe8: std::uint64_t[2] R/W
    std::uint64_t ff8;     // +0xf8: std::uint64_t R/W
    std::uint8_t f100;     // +0x100: std::uint8_t R/W
    std::uint8_t pad0x101[0x7]; // +0x101..+0x107 padding
    std::uint64_t f108;    // +0x108: std::uint64_t W
    std::uint32_t f110;    // +0x110: std::uint32_t W
    std::uint8_t pad0x114[0x4]; // +0x114..+0x117 padding
    std::uint64_t f118;    // +0x118: std::uint64_t R/W
    std::uint8_t f120;     // +0x120: std::uint8_t R/W
    std::uint8_t pad0x121[0x1b]; // +0x121..+0x13b padding
    std::uint8_t f13c;     // +0x13c: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r14 (element_base + index * 0x140: source element template)
#pragma pack(push, 1)
struct sub_bb4b400_r14 {
    std::uint8_t pad0x00[0xc];   // +0x00..+0x0b padding
    std::uint16_t fc;   // +0x0c: std::uint16_t R
    std::uint8_t pad0x0e[0x10a];   // +0x0e..+0x117 padding
    std::uint32_t f118;   // +0x118: std::uint32_t R
};
#pragma pack(pop)

// Struct for base register rbp (stack frame: spill slots and temporaries)
#pragma pack(push, 1)
struct sub_bb4b400_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding
    std::uint64_t f8;   // +0x08: std::uint64_t R
    float f10;   // +0x10: float R
    float f14;   // +0x14: float R
    float f18;   // +0x18: float R
    float f1c;   // +0x1c: float R
    float f20;   // +0x20: float R
    float f24;   // +0x24: float R
    float f28;   // +0x28: float R
    float f2c;   // +0x2c: float R
    float f30;   // +0x30: float R
    float f34;   // +0x34: float R
    float f38;   // +0x38: float R
    float f3c;   // +0x3c: float R
    float f40;   // +0x40: float R
    float f44;   // +0x44: float R
    float f48;   // +0x48: float R
    float f4c;   // +0x4c: float R
    float f50;   // +0x50: float R
    float f54;   // +0x54: float R
    float f58;   // +0x58: float R
    float f5c;   // +0x5c: float R
    float f60;   // +0x60: float R
    float f64;   // +0x64: float R
    float f68;   // +0x68: float R
    float f6c;   // +0x6c: float R
    float f70;   // +0x70: float R
    float f74;   // +0x74: float R
    float f78;   // +0x78: float R
    float f7c;   // +0x7c: float R
    float f80;   // +0x80: float R
    float f84;   // +0x84: float R
    float f88;   // +0x88: float R
    float f8c;   // +0x8c: float R
    float f90;   // +0x90: float R
    float f94;   // +0x94: float R
    float f98;   // +0x98: float R
    float f9c;   // +0x9c: float R
    float fa0;   // +0xa0: float R
    float fa4;   // +0xa4: float R
    float fa8;   // +0xa8: float R
    float fac;   // +0xac: float R
    float fb0;   // +0xb0: float R
    float fb4;   // +0xb4: float R
    float fb8;   // +0xb8: float R
    float fbc;   // +0xbc: float R
    float fc0;   // +0xc0: float R
    float fc4;   // +0xc4: float R
    float fc8;   // +0xc8: float R
    std::uint8_t pad0xcc[0x14];   // +0xcc..+0xdf padding
    std::uint64_t fe0[2];   // +0xe0: std::uint64_t[2] R/W
    std::uint64_t ff0;   // +0xf0: std::uint64_t R/W
    std::uint8_t ff8;   // +0xf8: std::uint8_t R
    std::uint8_t pad0xf9[0x17];   // +0xf9..+0x10f padding
    std::uint8_t f110;   // +0x110: std::uint8_t R/W
    std::uint8_t pad0x111[0x7];   // +0x111..+0x117 padding
    std::uint8_t f118;   // +0x118: std::uint8_t W
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f padding
    std::uint8_t f120;   // +0x120: std::uint8_t W
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding
    std::uint8_t f130;   // +0x130: std::uint8_t W
    std::uint8_t pad0x131[0x7];   // +0x131..+0x137 padding
    std::uint64_t f138;   // +0x138: std::uint64_t R/W
    std::uint64_t f140;   // +0x140: std::uint64_t R/W
    std::uint64_t f148;   // +0x148: std::uint64_t W
    std::uint8_t f150;   // +0x150: std::uint8_t R/W
};
#pragma pack(pop)

// Struct for base register rsp (stack: shadow space and home slots)
#pragma pack(push, 1)
struct sub_bb4b400_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (home slots)
    std::uint64_t f20;   // +0x20: std::uint64_t W
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bb4b400_rdx, data_ptr) == 0x0, "sub_0xbb4b400 rdx+0x0 field");
static_assert(offsetof(sub_bb4b400_rdx, element_base) == 0x8, "sub_0xbb4b400 rdx+0x8 field");
static_assert(sizeof(sub_bb4b400_rdx) >= 0x10, "sub_0xbb4b400 rdx sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r8, max_elements) == 0x0, "sub_0xbb4b400 r8+0x0 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_start) == 0x8, "sub_0xbb4b400 r8+0x8 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_current) == 0x10, "sub_0xbb4b400 r8+0x10 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_end) == 0x18, "sub_0xbb4b400 r8+0x18 field");
static_assert(offsetof(sub_bb4b400_r8, temp_start) == 0x20, "sub_0xbb4b400 r8+0x20 field");
static_assert(offsetof(sub_bb4b400_r8, temp_current) == 0x28, "sub_0xbb4b400 r8+0x28 field");
static_assert(offsetof(sub_bb4b400_r8, temp_capacity) == 0x30, "sub_0xbb4b400 r8+0x30 field");
static_assert(sizeof(sub_bb4b400_r8) >= 0x38, "sub_0xbb4b400 r8 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r12, f0) == 0x0, "sub_0xbb4b400 r12+0x0 field");
static_assert(offsetof(sub_bb4b400_r12, f8) == 0x8, "sub_0xbb4b400 r12+0x8 field");
static_assert(offsetof(sub_bb4b400_r12, f10) == 0x10, "sub_0xbb4b400 r12+0x10 field");
static_assert(offsetof(sub_bb4b400_r12, f18) == 0x18, "sub_0xbb4b400 r12+0x18 field");
static_assert(offsetof(sub_bb4b400_r12, f1c) == 0x1c, "sub_0xbb4b400 r12+0x1c field");
static_assert(offsetof(sub_bb4b400_r12, f20) == 0x20, "sub_0xbb4b400 r12+0x20 field");
static_assert(offsetof(sub_bb4b400_r12, f24) == 0x24, "sub_0xbb4b400 r12+0x24 field");
static_assert(offsetof(sub_bb4b400_r12, f28) == 0x28, "sub_0xbb4b400 r12+0x28 field");
static_assert(offsetof(sub_bb4b400_r12, f2c) == 0x2c, "sub_0xbb4b400 r12+0x2c field");
static_assert(offsetof(sub_bb4b400_r12, f30) == 0x30, "sub_0xbb4b400 r12+0x30 field");
static_assert(offsetof(sub_bb4b400_r12, f34) == 0x34, "sub_0xbb4b400 r12+0x34 field");
static_assert(offsetof(sub_bb4b400_r12, f38) == 0x38, "sub_0xbb4b400 r12+0x38 field");
static_assert(offsetof(sub_bb4b400_r12, f3c) == 0x3c, "sub_0xbb4b400 r12+0x3c field");
static_assert(offsetof(sub_bb4b400_r12, f40) == 0x40, "sub_0xbb4b400 r12+0x40 field");
static_assert(offsetof(sub_bb4b400_r12, f44) == 0x44, "sub_0xbb4b400 r12+0x44 field");
static_assert(offsetof(sub_bb4b400_r12, f48) == 0x48, "sub_0xbb4b400 r12+0x48 field");
static_assert(offsetof(sub_bb4b400_r12, f4c) == 0x4c, "sub_0xbb4b400 r12+0x4c field");
static_assert(offsetof(sub_bb4b400_r12, f50) == 0x50, "sub_0xbb4b400 r12+0x50 field");
static_assert(offsetof(sub_bb4b400_r12, f54) == 0x54, "sub_0xbb4b400 r12+0x54 field");
static_assert(offsetof(sub_bb4b400_r12, f58) == 0x58, "sub_0xbb4b400 r12+0x58 field");
static_assert(offsetof(sub_bb4b400_r12, f5c) == 0x5c, "sub_0xbb4b400 r12+0x5c field");
static_assert(offsetof(sub_bb4b400_r12, f60) == 0x60, "sub_0xbb4b400 r12+0x60 field");
static_assert(offsetof(sub_bb4b400_r12, f64) == 0x64, "sub_0xbb4b400 r12+0x64 field");
static_assert(offsetof(sub_bb4b400_r12, f68) == 0x68, "sub_0xbb4b400 r12+0x68 field");
static_assert(offsetof(sub_bb4b400_r12, f6c) == 0x6c, "sub_0xbb4b400 r12+0x6c field");
static_assert(offsetof(sub_bb4b400_r12, f70) == 0x70, "sub_0xbb4b400 r12+0x70 field");
static_assert(offsetof(sub_bb4b400_r12, f74) == 0x74, "sub_0xbb4b400 r12+0x74 field");
static_assert(offsetof(sub_bb4b400_r12, f78) == 0x78, "sub_0xbb4b400 r12+0x78 field");
static_assert(offsetof(sub_bb4b400_r12, f7c) == 0x7c, "sub_0xbb4b400 r12+0x7c field");
static_assert(offsetof(sub_bb4b400_r12, f80) == 0x80, "sub_0xbb4b400 r12+0x80 field");
static_assert(offsetof(sub_bb4b400_r12, f84) == 0x84, "sub_0xbb4b400 r12+0x84 field");
static_assert(offsetof(sub_bb4b400_r12, f88) == 0x88, "sub_0xbb4b400 r12+0x88 field");
static_assert(offsetof(sub_bb4b400_r12, f8c) == 0x8c, "sub_0xbb4b400 r12+0x8c field");
static_assert(offsetof(sub_bb4b400_r12, f90) == 0x90, "sub_0xbb4b400 r12+0x90 field");
static_assert(offsetof(sub_bb4b400_r12, f94) == 0x94, "sub_0xbb4b400 r12+0x94 field");
static_assert(offsetof(sub_bb4b400_r12, f98) == 0x98, "sub_0xbb4b400 r12+0x98 field");
static_assert(offsetof(sub_bb4b400_r12, f9c) == 0x9c, "sub_0xbb4b400 r12+0x9c field");
static_assert(offsetof(sub_bb4b400_r12, fa0) == 0xa0, "sub_0xbb4b400 r12+0xa0 field");
static_assert(offsetof(sub_bb4b400_r12, fa4) == 0xa4, "sub_0xbb4b400 r12+0xa4 field");
static_assert(offsetof(sub_bb4b400_r12, fa8) == 0xa8, "sub_0xbb4b400 r12+0xa8 field");
static_assert(offsetof(sub_bb4b400_r12, fac) == 0xac, "sub_0xbb4b400 r12+0xac field");
static_assert(offsetof(sub_bb4b400_r12, fb0) == 0xb0, "sub_0xbb4b400 r12+0xb0 field");
static_assert(offsetof(sub_bb4b400_r12, fb4) == 0xb4, "sub_0xbb4b400 r12+0xb4 field");
static_assert(offsetof(sub_bb4b400_r12, fb8) == 0xb8, "sub_0xbb4b400 r12+0xb8 field");
static_assert(offsetof(sub_bb4b400_r12, fbc) == 0xbc, "sub_0xbb4b400 r12+0xbc field");
static_assert(offsetof(sub_bb4b400_r12, fc0) == 0xc0, "sub_0xbb4b400 r12+0xc0 field");
static_assert(offsetof(sub_bb4b400_r12, fc4) == 0xc4, "sub_0xbb4b400 r12+0xc4 field");
static_assert(offsetof(sub_bb4b400_r12, fc8) == 0xc8, "sub_0xbb4b400 r12+0xc8 field");
static_assert(offsetof(sub_bb4b400_r12, fcc) == 0xcc, "sub_0xbb4b400 r12+0xcc field");
static_assert(offsetof(sub_bb4b400_r12, fd0) == 0xd0, "sub_0xbb4b400 r12+0xd0 field");
static_assert(offsetof(sub_bb4b400_r12, fd4) == 0xd4, "sub_0xbb4b400 r12+0xd4 field");
static_assert(offsetof(sub_bb4b400_r12, fe4) == 0xe4, "sub_0xbb4b400 r12+0xe4 field");
static_assert(offsetof(sub_bb4b400_r12, fe8) == 0xe8, "sub_0xbb4b400 r12+0xe8 field");
static_assert(offsetof(sub_bb4b400_r12, ff8) == 0xf8, "sub_0xbb4b400 r12+0xf8 field");
static_assert(offsetof(sub_bb4b400_r12, f100) == 0x100, "sub_0xbb4b400 r12+0x100 field");
static_assert(offsetof(sub_bb4b400_r12, f108) == 0x108, "sub_0xbb4b400 r12+0x108 field");
static_assert(offsetof(sub_bb4b400_r12, f110) == 0x110, "sub_0xbb4b400 r12+0x110 field");
static_assert(offsetof(sub_bb4b400_r12, f118) == 0x118, "sub_0xbb4b400 r12+0x118 field");
static_assert(offsetof(sub_bb4b400_r12, f120) == 0x120, "sub_0xbb4b400 r12+0x120 field");
static_assert(offsetof(sub_bb4b400_r12, f13c) == 0x13c, "sub_0xbb4b400 r12+0x13c field");
static_assert(sizeof(sub_bb4b400_r12) >= 0x13d, "sub_0xbb4b400 r12 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r14, fc) == 0xc, "sub_0xbb4b400 r14+0xc field");
static_assert(offsetof(sub_bb4b400_r14, f118) == 0x118, "sub_0xbb4b400 r14+0x118 field");
static_assert(sizeof(sub_bb4b400_r14) >= 0x11c, "sub_0xbb4b400 r14 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_rbp, f8) == 0x8, "sub_0xbb4b400 rbp+0x8 field");
static_assert(offsetof(sub_bb4b400_rbp, f10) == 0x10, "sub_0xbb4b400 rbp+0x10 field");
static_assert(offsetof(sub_bb4b400_rbp, f14) == 0x14, "sub_0xbb4b400 rbp+0x14 field");
static_assert(offsetof(sub_bb4b400_rbp, f18) == 0x18, "sub_0xbb4b400 rbp+0x18 field");
static_assert(offsetof(sub_bb4b400_rbp, f1c) == 0x1c, "sub_0xbb4b400 rbp+0x1c field");
static_assert(offsetof(sub_bb4b400_rbp, f20) == 0x20, "sub_0xbb4b400 rbp+0x20 field");
static_assert(offsetof(sub_bb4b400_rbp, f24) == 0x24, "sub_0xbb4b400 rbp+0x24 field");
static_assert(offsetof(sub_bb4b400_rbp, f28) == 0x28, "sub_0xbb4b400 rbp+0x28 field");
static_assert(offsetof(sub_bb4b400_rbp, f2c) == 0x2c, "sub_0xbb4b400 rbp+0x2c field");
static_assert(offsetof(sub_bb4b400_rbp, f30) == 0x30, "sub_0xbb4b400 rbp+0x30 field");
static_assert(offsetof(sub_bb4b400_rbp, f34) == 0x34, "sub_0xbb4b400 rbp+0x34 field");
static_assert(offsetof(sub_bb4b400_rbp, f38) == 0x38, "sub_0xbb4b400 rbp+0x38 field");
static_assert(offsetof(sub_bb4b400_rbp, f3c) == 0x3c, "sub_0xbb4b400 rbp+0x3c field");
static_assert(offsetof(sub_bb4b400_rbp, f40) == 0x40, "sub_0xbb4b400 rbp+0x40 field");
static_assert(offsetof(sub_bb4b400_rbp, f44) == 0x44, "sub_0xbb4b400 rbp+0x44 field");
static_assert(offsetof(sub_bb4b400_rbp, f48) == 0x48, "sub_0xbb4b400 rbp+0x48 field");
static_assert(offsetof(sub_bb4b400_rbp, f4c) == 0x4c, "sub_0xbb4b400 rbp+0x4c field");
static_assert(offsetof(sub_bb4b400_rbp, f50) == 0x50, "sub_0xbb4b400 rbp+0x50 field");
static_assert(offsetof(sub_bb4b400_rbp, f54) == 0x54, "sub_0xbb4b400 rbp+0x54 field");
static_assert(offsetof(sub_bb4b400_rbp, f58) == 0x58, "sub_0xbb4b400 rbp+0x58 field");
static_assert(offsetof(sub_bb4b400_rbp, f5c) == 0x5c, "sub_0xbb4b400 rbp+0x5c field");
static_assert(offsetof(sub_bb4b400_rbp, f60) == 0x60, "sub_0xbb4b400 rbp+0x60 field");
static_assert(offsetof(sub_bb4b400_rbp, f64) == 0x64, "sub_0xbb4b400 rbp+0x64 field");
static_assert(offsetof(sub_bb4b400_rbp, f68) == 0x68, "sub_0xbb4b400 rbp+0x68 field");
static_assert(offsetof(sub_bb4b400_rbp, f6c) == 0x6c, "sub_0xbb4b400 rbp+0x6c field");
static_assert(offsetof(sub_bb4b400_rbp, f70) == 0x70, "sub_0xbb4b400 rbp+0x70 field");
static_assert(offsetof(sub_bb4b400_rbp, f74) == 0x74, "sub_0xbb4b400 rbp+0x74 field");
static_assert(offsetof(sub_bb4b400_rbp, f78) == 0x78, "sub_0xbb4b400 rbp+0x78 field");
static_assert(offsetof(sub_bb4b400_rbp, f7c) == 0x7c, "sub_0xbb4b400 rbp+0x7c field");
static_assert(offsetof(sub_bb4b400_rbp, f80) == 0x80, "sub_0xbb4b400 rbp+0x80 field");
static_assert(offsetof(sub_bb4b400_rbp, f84) == 0x84, "sub_0xbb4b400 rbp+0x84 field");
static_assert(offsetof(sub_bb4b400_rbp, f88) == 0x88, "sub_0xbb4b400 rbp+0x88 field");
static_assert(offsetof(sub_bb4b400_rbp, f8c) == 0x8c, "sub_0xbb4b400 rbp+0x8c field");
static_assert(offsetof(sub_bb4b400_rbp, f90) == 0x90, "sub_0xbb4b400 rbp+0x90 field");
static_assert(offsetof(sub_bb4b400_rbp, f94) == 0x94, "sub_0xbb4b400 rbp+0x94 field");
static_assert(offsetof(sub_bb4b400_rbp, f98) == 0x98, "sub_0xbb4b400 rbp+0x98 field");
static_assert(offsetof(sub_bb4b400_rbp, f9c) == 0x9c, "sub_0xbb4b400 rbp+0x9c field");
static_assert(offsetof(sub_bb4b400_rbp, fa0) == 0xa0, "sub_0xbb4b400 rbp+0xa0 field");
static_assert(offsetof(sub_bb4b400_rbp, fa4) == 0xa4, "sub_0xbb4b400 rbp+0xa4 field");
static_assert(offsetof(sub_bb4b400_rbp, fa8) == 0xa8, "sub_0xbb4b400 rbp+0xa8 field");
static_assert(offsetof(sub_bb4b400_rbp, fac) == 0xac, "sub_0xbb4b400 rbp+0xac field");
static_assert(offsetof(sub_bb4b400_rbp, fb0) == 0xb0, "sub_0xbb4b400 rbp+0xb0 field");
static_assert(offsetof(sub_bb4b400_rbp, fb4) == 0xb4, "sub_0xbb4b400 rbp+0xb4 field");
static_assert(offsetof(sub_bb4b400_rbp, fb8) == 0xb8, "sub_0xbb4b400 rbp+0xb8 field");
static_assert(offsetof(sub_bb4b400_rbp, fbc) == 0xbc, "sub_0xbb4b400 rbp+0xbc field");
static_assert(offsetof(sub_bb4b400_rbp, fc0) == 0xc0, "sub_0xbb4b400 rbp+0xc0 field");
static_assert(offsetof(sub_bb4b400_rbp, fc4) == 0xc4, "sub_0xbb4b400 rbp+0xc4 field");
static_assert(offsetof(sub_bb4b400_rbp, fc8) == 0xc8, "sub_0xbb4b400 rbp+0xc8 field");
static_assert(offsetof(sub_bb4b400_rbp, fe0) == 0xe0, "sub_0xbb4b400 rbp+0xe0 field");
static_assert(offsetof(sub_bb4b400_rbp, ff0) == 0xf0, "sub_0xbb4b400 rbp+0xf0 field");
static_assert(offsetof(sub_bb4b400_rbp, ff8) == 0xf8, "sub_0xbb4b400 rbp+0xf8 field");
static_assert(offsetof(sub_bb4b400_rbp, f110) == 0x110, "sub_0xbb4b400 rbp+0x110 field");
static_assert(offsetof(sub_bb4b400_rbp, f118) == 0x118, "sub_0xbb4b400 rbp+0x118 field");
static_assert(offsetof(sub_bb4b400_rbp, f120) == 0x120, "sub_0xbb4b400 rbp+0x120 field");
static_assert(offsetof(sub_bb4b400_rbp, f130) == 0x130, "sub_0xbb4b400 rbp+0x130 field");
static_assert(offsetof(sub_bb4b400_rbp, f138) == 0x138, "sub_0xbb4b400 rbp+0x138 field");
static_assert(offsetof(sub_bb4b400_rbp, f140) == 0x140, "sub_0xbb4b400 rbp+0x140 field");
static_assert(offsetof(sub_bb4b400_rbp, f148) == 0x148, "sub_0xbb4b400 rbp+0x148 field");
static_assert(offsetof(sub_bb4b400_rbp, f150) == 0x150, "sub_0xbb4b400 rbp+0x150 field");
static_assert(sizeof(sub_bb4b400_rbp) >= 0x151, "sub_0xbb4b400 rbp sizeof lower bound");

static_assert(offsetof(sub_bb4b400_rsp, f20) == 0x20, "sub_0xbb4b400 rsp+0x20 field");
static_assert(offsetof(sub_bb4b400_rsp, f80) == 0x80, "sub_0xbb4b400 rsp+0x80 field");
static_assert(sizeof(sub_bb4b400_rsp) >= 0x81, "sub_0xbb4b400 rsp sizeof lower bound");

// Forward declarations for callees not in the lift set
extern "C" void sub_75740();
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_6758CD0(void*, void*);
extern "C" void sub_BC024D0(void*);
extern "C" void sub_E935700(void*, void*, void*, void*);
extern "C" void sub_EEC6DE0(void*, void*, std::uint64_t);

// Signature (x64 Microsoft ABI) - first 4 args in RCX, RDX, R8, R9
// RCX = self (unused), RDX = a1 (render command context), R8 = a2 (render pass state), R9 = arg3
uintptr_t sub_bb4b400(void* self, void* a1, void* a2, std::uint64_t arg3);

} // namespace native::helpers
