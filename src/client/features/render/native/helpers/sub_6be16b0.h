#pragma once
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_6be16b0, reverse-engineered from the disassembly
// of [0x6be16b0, 0x6be20ff), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6be16b0_rcx {
    void* f0;   // +0x00: void* R  (R/W cited: 0x6be16da:R, 0x6be178d:R, 0x6be17d3:R, 0x6be1834:R)
    void* f8;   // +0x08: void* R  (R/W cited: 0x6be16dd:R)
    void* f10;  // +0x10: void* R  (R/W cited: 0x6be16fd:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6be16b0_rdx {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding (no observed access)
    std::uint8_t f27;   // +0x27: std::uint8_t R  (R/W cited: 0x6be1782:R)
    std::uint8_t pad0x28[0x128];   // +0x28..+0x14f padding (no observed access)
    std::uint64_t f150[2];   // +0x150: std::uint64_t[2] R/W  (R/W cited: 0x6be19e5:R, 0x6be19ed:W)
    void* f160;   // +0x160: void* R/W  (R/W cited: 0x6be19d3:R, 0x6be19da:W)
    std::uint8_t pad0x168[0x40];   // +0x168..+0x1a7 padding (no observed access)
    std::uint8_t f1a8;   // +0x1a8: std::uint8_t R  (R/W cited: 0x6be1a0b:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6be16b0_r8 {
    void* f0;   // +0x00: void* R  (R/W cited: 0x6be1831:R, 0x6be18b0:R)
    void* f8;   // +0x08: void* R  (R/W cited: 0x6be18a8:R, 0x6be18ac:R)
    std::uint8_t pad0x10[0x20];   // +0x10..+0x2f padding (no observed access)
    void* f30;   // +0x30: void* R  (R/W cited: 0x6be1847:R)
    void* f38;   // +0x38: void* R  (R/W cited: 0x6be185b:R)
    std::uint8_t pad0x40[0x110];   // +0x40..+0x14f padding (no observed access)
    std::uint64_t f150[2];   // +0x150: std::uint64_t[2] W  (R/W cited: 0x6be1949:W)
    std::uint8_t f160;   // +0x160: std::uint8_t W  (R/W cited: 0x6be1952:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6be16b0_r9 {
    std::uint8_t pad0x00[0x150];   // +0x00..+0x14f padding (no observed access)
    std::uint64_t f150[2];   // +0x150: std::uint64_t[2] R/W  (R/W cited: 0x6be1939:R, 0x6be1941:W)
    void* f160;   // +0x160: void* R/W  (R/W cited: 0x6be1927:R, 0x6be192e:W)
    std::uint8_t pad0x168[0x40];   // +0x168..+0x1a7 padding (no observed access)
    std::uint8_t f1a8;   // +0x1a8: std::uint8_t R  (R/W cited: 0x6be1961:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6be16b0_r13 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x6be18c5:R, 0x6be1fde:R, 0x6be2060:R, 0x6be2094:W)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0x6be18c9:R, 0x6be197b:R, 0x6be1feb:R, 0x6be20a3:W)
    std::uint64_t f10;  // +0x10: std::uint64_t R/W  (R/W cited: 0x6be2064:R, 0x6be20ae:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6be16b0_rax {
    void* f0[2];   // +0x00: void*[2] R/RW/W  (R/W cited: 0x6be1837:R, 0x6be1853:R, 0x6be1867:R, 0x6be1a49:RW, 0x6be1a50:R, 0x6be1f8a:W, 0x6be1ff9:RW, 0x6be200c:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x6be184c:R, 0x6be1860:R, 0x6be1a54:R, 0x6be1f8d:W, 0x6be200f:W)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R  (R/W cited: 0x6be1a59:R)
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] R  (R/W cited: 0x6be1a5e:R)
    float f40;   // +0x40: float R  (R/W cited: 0x6be18df:R, 0x6be1a7f:R)
    float f44;   // +0x44: float R  (R/W cited: 0x6be1a8d:R)
    float f48;   // +0x48: float R  (R/W cited: 0x6be1a9b:R)
    float f4c;   // +0x4c: float R  (R/W cited: 0x6be1aa9:R)
    float f50;   // +0x50: float R  (R/W cited: 0x6be1ab7:R)
    float f54;   // +0x54: float R  (R/W cited: 0x6be1ac5:R)
    float f58;   // +0x58: float R  (R/W cited: 0x6be1ad3:R)
    float f5c;   // +0x5c: float R  (R/W cited: 0x6be1ae1:R)
    float f60;   // +0x60: float R  (R/W cited: 0x6be1aef:R)
    float f64;   // +0x64: float R  (R/W cited: 0x6be1afd:R)
    float f68;   // +0x68: float R  (R/W cited: 0x6be1b0b:R)
    float f6c;   // +0x6c: float R  (R/W cited: 0x6be1b19:R)
    float f70;   // +0x70: float R  (R/W cited: 0x6be1b27:R)
    float f74;   // +0x74: float R  (R/W cited: 0x6be1b35:R)
    float f78;   // +0x78: float R  (R/W cited: 0x6be1b43:R)
    float f7c;   // +0x7c: float R  (R/W cited: 0x6be1b51:R)
    float f80;   // +0x80: float R  (R/W cited: 0x6be1b5f:R)
    float f84;   // +0x84: float R  (R/W cited: 0x6be1b70:R)
    float f88;   // +0x88: float R  (R/W cited: 0x6be1b81:R)
    float f8c;   // +0x8c: float R  (R/W cited: 0x6be1b92:R)
    float f90;   // +0x90: float R  (R/W cited: 0x6be1ba3:R)
    float f94;   // +0x94: float R  (R/W cited: 0x6be1bb4:R)
    float f98;   // +0x98: float R  (R/W cited: 0x6be1bc5:R)
    float f9c;   // +0x9c: float R  (R/W cited: 0x6be1bd6:R)
    float fa0;   // +0xa0: float R  (R/W cited: 0x6be1be7:R)
    float fa4;   // +0xa4: float R  (R/W cited: 0x6be1bf8:R)
    float fa8;   // +0xa8: float R  (R/W cited: 0x6be1c09:R)
    float fac;   // +0xac: float R  (R/W cited: 0x6be1c1a:R)
    float fb0;   // +0xb0: float R  (R/W cited: 0x6be1c2b:R)
    float fb4;   // +0xb4: float R  (R/W cited: 0x6be1c3c:R)
    float fb8;   // +0xb8: float R  (R/W cited: 0x6be1c4d:R)
    float fbc;   // +0xbc: float R  (R/W cited: 0x6be1c5e:R)
    float fc0;   // +0xc0: float R  (R/W cited: 0x6be1c6f:R)
    float fc4;   // +0xc4: float R  (R/W cited: 0x6be1c80:R)
    float fc8;   // +0xc8: float R  (R/W cited: 0x6be1c91:R)
    float fcc;   // +0xcc: float R  (R/W cited: 0x6be1ca2:R)
    float fd0;   // +0xd0: float R  (R/W cited: 0x6be1cb3:R)
    float fd4;   // +0xd4: float R  (R/W cited: 0x6be1cc4:R)
    float fd8;   // +0xd8: float R  (R/W cited: 0x6be1cd5:R)
    float fdc;   // +0xdc: float R  (R/W cited: 0x6be1ce6:R)
    float fe0;   // +0xe0: float R  (R/W cited: 0x6be1cf7:R)
    float fe4;   // +0xe4: float R  (R/W cited: 0x6be1d08:R)
    float fe8;   // +0xe8: float R  (R/W cited: 0x6be1d19:R)
    float fec;   // +0xec: float R  (R/W cited: 0x6be1d2a:R)
    float ff0;   // +0xf0: float R  (R/W cited: 0x6be1d3b:R)
    float ff4;   // +0xf4: float R  (R/W cited: 0x6be1d4c:R)
    float ff8;   // +0xf8: float R  (R/W cited: 0x6be1d5d:R)
    float ffc;   // +0xfc: float R  (R/W cited: 0x6be1d6e:R)
    float f100;   // +0x100: float R  (R/W cited: 0x6be1d7f:R)
    float f104;   // +0x104: float R  (R/W cited: 0x6be1d90:R)
    float f108;   // +0x108: float R  (R/W cited: 0x6be1da1:R)
    float f10c;   // +0x10c: float R  (R/W cited: 0x6be1db2:R)
    float f110;   // +0x110: float R  (R/W cited: 0x6be1dc3:R)
    float f114;   // +0x114: float R  (R/W cited: 0x6be1dd1:R)
    float f118;   // +0x118: float R  (R/W cited: 0x6be1ddf:R)
    float f11c;   // +0x11c: float R  (R/W cited: 0x6be1ded:R)
    float f120;   // +0x120: float R  (R/W cited: 0x6be1dfb:R)
    float f124;   // +0x124: float R  (R/W cited: 0x6be1e09:R)
    float f128;   // +0x128: float R  (R/W cited: 0x6be1e17:R)
    float f12c;   // +0x12c: float R  (R/W cited: 0x6be1e25:R)
    float f130;   // +0x130: float R  (R/W cited: 0x6be1e33:R)
    float f134;   // +0x134: float R  (R/W cited: 0x6be1e41:R)
    float f138;   // +0x138: float R  (R/W cited: 0x6be1e4f:R)
    float f13c;   // +0x13c: float R  (R/W cited: 0x6be1e5d:R)
    float f140;   // +0x140: float R  (R/W cited: 0x6be1e6b:R)
    float f144;   // +0x144: float R  (R/W cited: 0x6be1e79:R)
    float f148;   // +0x148: float R  (R/W cited: 0x6be1e87:R)
    float f14c;   // +0x14c: float R  (R/W cited: 0x6be1e95:R)
    float f150[2];   // +0x150: float[2] R/W  (R/W cited: 0x6be19f5:W, 0x6be1ea3:R)
    std::uint8_t pad0x158[0x8];   // +0x158..+0x15f padding (no observed access)
    float f160;   // +0x160: float R/W  (R/W cited: 0x6be19fd:W, 0x6be1edb:R)
    float f164;   // +0x164: float R  (R/W cited: 0x6be1ee9:R)
    float f168;   // +0x168: float R  (R/W cited: 0x6be1ef7:R)
    float f16c;   // +0x16c: float R  (R/W cited: 0x6be1f05:R)
    float f170;   // +0x170: float R  (R/W cited: 0x6be1f13:R)
    float f174;   // +0x174: float R  (R/W cited: 0x6be1f21:R)
    float f178;   // +0x178: float R  (R/W cited: 0x6be1f2f:R)
    float f17c;   // +0x17c: float R  (R/W cited: 0x6be1f3d:R)
    float f180;   // +0x180: float R  (R/W cited: 0x6be1f4b:R)
    float f184;   // +0x184: float R  (R/W cited: 0x6be1f59:R)
    float f188;   // +0x188: float R  (R/W cited: 0x6be1f67:R)
    float f18c;   // +0x18c: float R  (R/W cited: 0x6be1f75:R)
    std::uint64_t f190;   // +0x190: std::uint64_t R  (R/W cited: 0x6be1a3f:R, 0x6be1f83:R, 0x6be1fa3:R, 0x6be2000:R, 0x6be2023:R)
    std::uint64_t f198;   // +0x198: std::uint64_t R  (R/W cited: 0x6be1f95:R, 0x6be1f9c:R)
    std::uint64_t f1a0;   // +0x1a0: std::uint64_t R  (R/W cited: 0x6be202f:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6be16b0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x6be177e:W, 0x6be17b8:R, 0x6be1fae:W, 0x6be1fbb:R)
    std::uint64_t f8;   // +0x08: std::uint64_t W  (R/W cited: 0x6be16cf:W)
    std::uint8_t f10;   // +0x10: std::uint8_t R/W  (R/W cited: 0x6be16cb:W, 0x6be20bb:R)
    std::uint8_t pad0x11[0x7f];   // +0x11..+0x8f padding (no observed access)
    void* f90;   // +0x90: void* R  (R/W cited: 0x6be1753:R, 0x6be17bc:R, 0x6be17e6:R, 0x6be1806:R)
    void* f98;   // +0x98: void* R  (R/W cited: 0x6be174c:R, 0x6be17c3:R, 0x6be17ed:R, 0x6be17ff:R)
    void* fa0;   // +0xa0: void* R  (R/W cited: 0x6be18a1:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6be16b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x6be20e0:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x6be16c3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6be16b0_rcx, f0) == 0x0, "sub_0x6be16b0 rcx+0x0 field");
static_assert(offsetof(sub_6be16b0_rcx, f8) == 0x8, "sub_0x6be16b0 rcx+0x8 field");
static_assert(offsetof(sub_6be16b0_rcx, f10) == 0x10, "sub_0x6be16b0 rcx+0x10 field");
static_assert(sizeof(sub_6be16b0_rcx) >= 0x18, "sub_0x6be16b0 rcx sizeof lower bound");

static_assert(offsetof(sub_6be16b0_rdx, f27) == 0x27, "sub_0x6be16b0 rdx+0x27 field");
static_assert(offsetof(sub_6be16b0_rdx, f150) == 0x150, "sub_0x6be16b0 rdx+0x150 field");
static_assert(offsetof(sub_6be16b0_rdx, f160) == 0x160, "sub_0x6be16b0 rdx+0x160 field");
static_assert(offsetof(sub_6be16b0_rdx, f1a8) == 0x1a8, "sub_0x6be16b0 rdx+0x1a8 field");
static_assert(sizeof(sub_6be16b0_rdx) >= 0x1a9, "sub_0x6be16b0 rdx sizeof lower bound");

static_assert(offsetof(sub_6be16b0_r8, f0) == 0x0, "sub_0x6be16b0 r8+0x0 field");
static_assert(offsetof(sub_6be16b0_r8, f8) == 0x8, "sub_0x6be16b0 r8+0x8 field");
static_assert(offsetof(sub_6be16b0_r8, f30) == 0x30, "sub_0x6be16b0 r8+0x30 field");
static_assert(offsetof(sub_6be16b0_r8, f38) == 0x38, "sub_0x6be16b0 r8+0x38 field");
static_assert(offsetof(sub_6be16b0_r8, f150) == 0x150, "sub_0x6be16b0 r8+0x150 field");
static_assert(offsetof(sub_6be16b0_r8, f160) == 0x160, "sub_0x6be16b0 r8+0x160 field");
static_assert(sizeof(sub_6be16b0_r8) >= 0x161, "sub_0x6be16b0 r8 sizeof lower bound");

static_assert(offsetof(sub_6be16b0_r9, f150) == 0x150, "sub_0x6be16b0 r9+0x150 field");
static_assert(offsetof(sub_6be16b0_r9, f160) == 0x160, "sub_0x6be16b0 r9+0x160 field");
static_assert(offsetof(sub_6be16b0_r9, f1a8) == 0x1a8, "sub_0x6be16b0 r9+0x1a8 field");
static_assert(sizeof(sub_6be16b0_r9) >= 0x1a9, "sub_0x6be16b0 r9 sizeof lower bound");

static_assert(offsetof(sub_6be16b0_r13, f0) == 0x0, "sub_0x6be16b0 r13+0x0 field");
static_assert(offsetof(sub_6be16b0_r13, f8) == 0x8, "sub_0x6be16b0 r13+0x8 field");
static_assert(offsetof(sub_6be16b0_r13, f10) == 0x10, "sub_0x6be16b0 r13+0x10 field");
static_assert(sizeof(sub_6be16b0_r13) >= 0x18, "sub_0x6be16b0 r13 sizeof lower bound");

static_assert(offsetof(sub_6be16b0_rax, f0) == 0x0, "sub_0x6be16b0 rax+0x0 field");
static_assert(offsetof(sub_6be16b0_rax, f10) == 0x10, "sub_0x6be16b0 rax+0x10 field");
static_assert(offsetof(sub_6be16b0_rax, f20) == 0x20, "sub_0x6be16b0 rax+0x20 field");
static_assert(offsetof(sub_6be16b0_rax, f30) == 0x30, "sub_0x6be16b0 rax+0x30 field");
static_assert(offsetof(sub_6be16b0_rax, f40) == 0x40, "sub_0x6be16b0 rax+0x40 field");
static_assert(offsetof(sub_6be16b0_rax, f44) == 0x44, "sub_0x6be16b0 rax+0x44 field");
static_assert(offsetof(sub_6be16b0_rax, f48) == 0x48, "sub_0x6be16b0 rax+0x48 field");
static_assert(offsetof(sub_6be16b0_rax, f4c) == 0x4c, "sub_0x6be16b0 rax+0x4c field");
static_assert(offsetof(sub_6be16b0_rax, f50) == 0x50, "sub_0x6be16b0 rax+0x50 field");
static_assert(offsetof(sub_6be16b0_rax, f54) == 0x54, "sub_0x6be16b0 rax+0x54 field");
static_assert(offsetof(sub_6be16b0_rax, f58) == 0x58, "sub_0x6be16b0 rax+0x58 field");
static_assert(offsetof(sub_6be16b0_rax, f5c) == 0x5c, "sub_0x6be16b0 rax+0x5c field");
static_assert(offsetof(sub_6be16b0_rax, f60) == 0x60, "sub_0x6be16b0 rax+0x60 field");
static_assert(offsetof(sub_6be16b0_rax, f64) == 0x64, "sub_0x6be16b0 rax+0x64 field");
static_assert(offsetof(sub_6be16b0_rax, f68) == 0x68, "sub_0x6be16b0 rax+0x68 field");
static_assert(offsetof(sub_6be16b0_rax, f6c) == 0x6c, "sub_0x6be16b0 rax+0x6c field");
static_assert(offsetof(sub_6be16b0_rax, f70) == 0x70, "sub_0x6be16b0 rax+0x70 field");
static_assert(offsetof(sub_6be16b0_rax, f74) == 0x74, "sub_0x6be16b0 rax+0x74 field");
static_assert(offsetof(sub_6be16b0_rax, f78) == 0x78, "sub_0x6be16b0 rax+0x78 field");
static_assert(offsetof(sub_6be16b0_rax, f7c) == 0x7c, "sub_0x6be16b0 rax+0x7c field");
static_assert(offsetof(sub_6be16b0_rax, f80) == 0x80, "sub_0x6be16b0 rax+0x80 field");
static_assert(offsetof(sub_6be16b0_rax, f84) == 0x84, "sub_0x6be16b0 rax+0x84 field");
static_assert(offsetof(sub_6be16b0_rax, f88) == 0x88, "sub_0x6be16b0 rax+0x88 field");
static_assert(offsetof(sub_6be16b0_rax, f8c) == 0x8c, "sub_0x6be16b0 rax+0x8c field");
static_assert(offsetof(sub_6be16b0_rax, f90) == 0x90, "sub_0x6be16b0 rax+0x90 field");
static_assert(offsetof(sub_6be16b0_rax, f94) == 0x94, "sub_0x6be16b0 rax+0x94 field");
static_assert(offsetof(sub_6be16b0_rax, f98) == 0x98, "sub_0x6be16b0 rax+0x98 field");
static_assert(offsetof(sub_6be16b0_rax, f9c) == 0x9c, "sub_0x6be16b0 rax+0x9c field");
static_assert(offsetof(sub_6be16b0_rax, fa0) == 0xa0, "sub_0x6be16b0 rax+0xa0 field");
static_assert(offsetof(sub_6be16b0_rax, fa4) == 0xa4, "sub_0x6be16b0 rax+0xa4 field");
static_assert(offsetof(sub_6be16b0_rax, fa8) == 0xa8, "sub_0x6be16b0 rax+0xa8 field");
static_assert(offsetof(sub_6be16b0_rax, fac) == 0xac, "sub_0x6be16b0 rax+0xac field");
static_assert(offsetof(sub_6be16b0_rax, fb0) == 0xb0, "sub_0x6be16b0 rax+0xb0 field");
static_assert(offsetof(sub_6be16b0_rax, fb4) == 0xb4, "sub_0x6be16b0 rax+0xb4 field");
static_assert(offsetof(sub_6be16b0_rax, fb8) == 0xb8, "sub_0x6be16b0 rax+0xb8 field");
static_assert(offsetof(sub_6be16b0_rax, fbc) == 0xbc, "sub_0x6be16b0 rax+0xbc field");
static_assert(offsetof(sub_6be16b0_rax, fc0) == 0xc0, "sub_0x6be16b0 rax+0xc0 field");
static_assert(offsetof(sub_6be16b0_rax, fc4) == 0xc4, "sub_0x6be16b0 rax+0xc4 field");
static_assert(offsetof(sub_6be16b0_rax, fc8) == 0xc8, "sub_0x6be16b0 rax+0xc8 field");
static_assert(offsetof(sub_6be16b0_rax, fcc) == 0xcc, "sub_0x6be16b0 rax+0xcc field");
static_assert(offsetof(sub_6be16b0_rax, fd0) == 0xd0, "sub_0x6be16b0 rax+0xd0 field");
static_assert(offsetof(sub_6be16b0_rax, fd4) == 0xd4, "sub_0x6be16b0 rax+0xd4 field");
static_assert(offsetof(sub_6be16b0_rax, fd8) == 0xd8, "sub_0x6be16b0 rax+0xd8 field");
static_assert(offsetof(sub_6be16b0_rax, fdc) == 0xdc, "sub_0x6be16b0 rax+0xdc field");
static_assert(offsetof(sub_6be16b0_rax, fe0) == 0xe0, "sub_0x6be16b0 rax+0xe0 field");
static_assert(offsetof(sub_6be16b0_rax, fe4) == 0xe4, "sub_0x6be16b0 rax+0xe4 field");
static_assert(offsetof(sub_6be16b0_rax, fe8) == 0xe8, "sub_0x6be16b0 rax+0xe8 field");
static_assert(offsetof(sub_6be16b0_rax, fec) == 0xec, "sub_0x6be16b0 rax+0xec field");
static_assert(offsetof(sub_6be16b0_rax, ff0) == 0xf0, "sub_0x6be16b0 rax+0xf0 field");
static_assert(offsetof(sub_6be16b0_rax, ff4) == 0xf4, "sub_0x6be16b0 rax+0xf4 field");
static_assert(offsetof(sub_6be16b0_rax, ff8) == 0xf8, "sub_0x6be16b0 rax+0xf8 field");
static_assert(offsetof(sub_6be16b0_rax, ffc) == 0xfc, "sub_0x6be16b0 rax+0xfc field");
static_assert(offsetof(sub_6be16b0_rax, f100) == 0x100, "sub_0x6be16b0 rax+0x100 field");
static_assert(offsetof(sub_6be16b0_rax, f104) == 0x104, "sub_0x6be16b0 rax+0x104 field");
static_assert(offsetof(sub_6be16b0_rax, f108) == 0x108, "sub_0x6be16b0 rax+0x108 field");
static_assert(offsetof(sub_6be16b0_rax, f10c) == 0x10c, "sub_0x6be16b0 rax+0x10c field");
static_assert(offsetof(sub_6be16b0_rax, f110) == 0x110, "sub_0x6be16b0 rax+0x110 field");
static_assert(offsetof(sub_6be16b0_rax, f114) == 0x114, "sub_0x6be16b0 rax+0x114 field");
static_assert(offsetof(sub_6be16b0_rax, f118) == 0x118, "sub_0x6be16b0 rax+0x118 field");
static_assert(offsetof(sub_6be16b0_rax, f11c) == 0x11c, "sub_0x6be16b0 rax+0x11c field");
static_assert(offsetof(sub_6be16b0_rax, f120) == 0x120, "sub_0x6be16b0 rax+0x120 field");
static_assert(offsetof(sub_6be16b0_rax, f124) == 0x124, "sub_0x6be16b0 rax+0x124 field");
static_assert(offsetof(sub_6be16b0_rax, f128) == 0x128, "sub_0x6be16b0 rax+0x128 field");
static_assert(offsetof(sub_6be16b0_rax, f12c) == 0x12c, "sub_0x6be16b0 rax+0x12c field");
static_assert(offsetof(sub_6be16b0_rax, f130) == 0x130, "sub_0x6be16b0 rax+0x130 field");
static_assert(offsetof(sub_6be16b0_rax, f134) == 0x134, "sub_0x6be16b0 rax+0x134 field");
static_assert(offsetof(sub_6be16b0_rax, f138) == 0x138, "sub_0x6be16b0 rax+0x138 field");
static_assert(offsetof(sub_6be16b0_rax, f13c) == 0x13c, "sub_0x6be16b0 rax+0x13c field");
static_assert(offsetof(sub_6be16b0_rax, f140) == 0x140, "sub_0x6be16b0 rax+0x140 field");
static_assert(offsetof(sub_6be16b0_rax, f144) == 0x144, "sub_0x6be16b0 rax+0x144 field");
static_assert(offsetof(sub_6be16b0_rax, f148) == 0x148, "sub_0x6be16b0 rax+0x148 field");
static_assert(offsetof(sub_6be16b0_rax, f14c) == 0x14c, "sub_0x6be16b0 rax+0x14c field");
static_assert(offsetof(sub_6be16b0_rax, f150) == 0x150, "sub_0x6be16b0 rax+0x150 field");
static_assert(offsetof(sub_6be16b0_rax, f160) == 0x160, "sub_0x6be16b0 rax+0x160 field");
static_assert(offsetof(sub_6be16b0_rax, f164) == 0x164, "sub_0x6be16b0 rax+0x164 field");
static_assert(offsetof(sub_6be16b0_rax, f168) == 0x168, "sub_0x6be16b0 rax+0x168 field");
static_assert(offsetof(sub_6be16b0_rax, f16c) == 0x16c, "sub_0x6be16b0 rax+0x16c field");
static_assert(offsetof(sub_6be16b0_rax, f170) == 0x170, "sub_0x6be16b0 rax+0x170 field");
static_assert(offsetof(sub_6be16b0_rax, f174) == 0x174, "sub_0x6be16b0 rax+0x174 field");
static_assert(offsetof(sub_6be16b0_rax, f178) == 0x178, "sub_0x6be16b0 rax+0x178 field");
static_assert(offsetof(sub_6be16b0_rax, f17c) == 0x17c, "sub_0x6be16b0 rax+0x17c field");
static_assert(offsetof(sub_6be16b0_rax, f180) == 0x180, "sub_0x6be16b0 rax+0x180 field");
static_assert(offsetof(sub_6be16b0_rax, f184) == 0x184, "sub_0x6be16b0 rax+0x184 field");
static_assert(offsetof(sub_6be16b0_rax, f188) == 0x188, "sub_0x6be16b0 rax+0x188 field");
static_assert(offsetof(sub_6be16b0_rax, f18c) == 0x18c, "sub_0x6be16b0 rax+0x18c field");
static_assert(offsetof(sub_6be16b0_rax, f190) == 0x190, "sub_0x6be16b0 rax+0x190 field");
static_assert(offsetof(sub_6be16b0_rax, f198) == 0x198, "sub_0x6be16b0 rax+0x198 field");
static_assert(offsetof(sub_6be16b0_rax, f1a0) == 0x1a0, "sub_0x6be16b0 rax+0x1a0 field");
static_assert(sizeof(sub_6be16b0_rax) >= 0x1a8, "sub_0x6be16b0 rax sizeof lower bound");

static_assert(offsetof(sub_6be16b0_rbp, f0) == 0x0, "sub_0x6be16b0 rbp+0x0 field");
static_assert(offsetof(sub_6be16b0_rbp, f8) == 0x8, "sub_0x6be16b0 rbp+0x8 field");
static_assert(offsetof(sub_6be16b0_rbp, f10) == 0x10, "sub_0x6be16b0 rbp+0x10 field");
static_assert(offsetof(sub_6be16b0_rbp, f90) == 0x90, "sub_0x6be16b0 rbp+0x90 field");
static_assert(offsetof(sub_6be16b0_rbp, f98) == 0x98, "sub_0x6be16b0 rbp+0x98 field");
static_assert(offsetof(sub_6be16b0_rbp, fa0) == 0xa0, "sub_0x6be16b0 rbp+0xa0 field");
static_assert(sizeof(sub_6be16b0_rbp) >= 0xa8, "sub_0x6be16b0 rbp sizeof lower bound");

static_assert(offsetof(sub_6be16b0_rsp, f20) == 0x20, "sub_0x6be16b0 rsp+0x20 field");
static_assert(offsetof(sub_6be16b0_rsp, f80) == 0x80, "sub_0x6be16b0 rsp+0x80 field");
static_assert(sizeof(sub_6be16b0_rsp) >= 0x81, "sub_0x6be16b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types [open].
uintptr_t sub_6be16b0(void* self, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);

} // namespace native::helpers
