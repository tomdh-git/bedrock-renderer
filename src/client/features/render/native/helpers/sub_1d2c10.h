#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_1d2c10, reverse-engineered from the disassembly
// of [0x1d2c10, 0x1d3105), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1d2c10_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x1d2c1a:W, 0x1d2f2d:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t W  (R/W cited: 0x1d2c21:W)
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x1d2c28:W)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x1d2f5d:W, 0x1d30b5:W, 0x1d30d0:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x1d2f16:W, 0x1d30b9:R, 0x1d30e1:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x1d2d83:W)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x1d2f00:W)
    std::uint64_t f38;   // // +0x38: std::uint64_t W  (R/W cited: 0x1d2da9:W)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0x1d2db1:R, 0x1d2db5:W)
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0x1d2dbd:W)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0x1d2ef8:W)
    std::uint32_t f58;   // // +0x58: std::uint32_t R/W  (R/W cited: 0x1d2c30:R, 0x1d2dc1:W)
    std::uint8_t pad0x5c[0x4];   // +0x5c..+0x5f padding (no observed access)
    std::uint64_t f60;   // // +0x60: std::uint64_t W  (R/W cited: 0x1d2c34:W)
    std::uint32_t f68;   // // +0x68: std::uint32_t W  (R/W cited: 0x1d2dc8:W)
    std::uint8_t pad0x6c[0x4];   // +0x6c..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0x1d2c3c:W)
    std::uint32_t f78;   // // +0x78: std::uint32_t W  (R/W cited: 0x1d2dcf:W)
    std::uint8_t pad0x7c[0x4];   // +0x7c..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t W  (R/W cited: 0x1d2c44:W)
    std::uint32_t f88;   // // +0x88: std::uint32_t W  (R/W cited: 0x1d2dd6:W)
    std::uint8_t pad0x8c[0x4];   // +0x8c..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t W  (R/W cited: 0x1d2c4f:W)
    std::uint32_t f98;   // // +0x98: std::uint32_t W  (R/W cited: 0x1d2de0:W)
    std::uint8_t pad0x9c[0x4];   // +0x9c..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t W  (R/W cited: 0x1d2c5a:W)
    std::uint32_t fa8;   // // +0xa8: std::uint32_t W  (R/W cited: 0x1d2dea:W)
    std::uint8_t pad0xac[0x4];   // +0xac..+0xaf padding (no observed access)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t W  (R/W cited: 0x1d2c65:W)
    std::uint32_t fb8;   // // +0xb8: std::uint32_t W  (R/W cited: 0x1d2df4:W)
    std::uint8_t pad0xbc[0x4];   // +0xbc..+0xbf padding (no observed access)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t W  (R/W cited: 0x1d2c70:W)
    std::uint32_t fc8;   // // +0xc8: std::uint32_t W  (R/W cited: 0x1d2dfe:W)
    std::uint8_t pad0xcc[0x4];   // +0xcc..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t W  (R/W cited: 0x1d2c7b:W)
    std::uint32_t fd8;   // // +0xd8: std::uint32_t W  (R/W cited: 0x1d2e08:W)
    std::uint8_t pad0xdc[0x4];   // +0xdc..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t W  (R/W cited: 0x1d2c86:W)
    std::uint32_t fe8;   // // +0xe8: std::uint32_t W  (R/W cited: 0x1d2e12:W)
    std::uint8_t pad0xec[0x4];   // +0xec..+0xef padding (no observed access)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t W  (R/W cited: 0x1d2c91:W)
    std::uint32_t ff8;   // // +0xf8: std::uint32_t W  (R/W cited: 0x1d2e1c:W)
    std::uint8_t pad0xfc[0x4];   // +0xfc..+0xff padding (no observed access)
    std::uint64_t f100;   // // +0x100: std::uint64_t W  (R/W cited: 0x1d2c9c:W)
    std::uint32_t f108;   // // +0x108: std::uint32_t W  (R/W cited: 0x1d2e26:W)
    std::uint8_t pad0x10c[0x4];   // +0x10c..+0x10f padding (no observed access)
    std::uint64_t f110;   // // +0x110: std::uint64_t W  (R/W cited: 0x1d2ca7:W)
    std::uint32_t f118;   // // +0x118: std::uint32_t W  (R/W cited: 0x1d2e30:W)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120;   // // +0x120: std::uint64_t W  (R/W cited: 0x1d2cb2:W)
    std::uint32_t f128;   // // +0x128: std::uint32_t W  (R/W cited: 0x1d2e3a:W)
    std::uint8_t pad0x12c[0x4];   // +0x12c..+0x12f padding (no observed access)
    std::uint64_t f130;   // // +0x130: std::uint64_t W  (R/W cited: 0x1d2cbd:W)
    std::uint32_t f138;   // // +0x138: std::uint32_t W  (R/W cited: 0x1d2e44:W)
    std::uint8_t pad0x13c[0x4];   // +0x13c..+0x13f padding (no observed access)
    std::uint64_t f140;   // // +0x140: std::uint64_t W  (R/W cited: 0x1d2cc8:W)
    std::uint32_t f148;   // // +0x148: std::uint32_t W  (R/W cited: 0x1d2e4e:W)
    std::uint8_t pad0x14c[0x4];   // +0x14c..+0x14f padding (no observed access)
    std::uint64_t f150;   // // +0x150: std::uint64_t W  (R/W cited: 0x1d2cd3:W)
    std::uint32_t f158;   // // +0x158: std::uint32_t W  (R/W cited: 0x1d2e58:W)
    std::uint8_t pad0x15c[0x4];   // +0x15c..+0x15f padding (no observed access)
    std::uint64_t f160;   // // +0x160: std::uint64_t W  (R/W cited: 0x1d2cde:W)
    std::uint32_t f168;   // // +0x168: std::uint32_t W  (R/W cited: 0x1d2e62:W)
    std::uint8_t pad0x16c[0x4];   // +0x16c..+0x16f padding (no observed access)
    std::uint64_t f170;   // // +0x170: std::uint64_t W  (R/W cited: 0x1d2ce9:W)
    std::uint32_t f178;   // // +0x178: std::uint32_t W  (R/W cited: 0x1d2e6c:W)
    std::uint8_t pad0x17c[0x4];   // +0x17c..+0x17f padding (no observed access)
    std::uint64_t f180;   // // +0x180: std::uint64_t W  (R/W cited: 0x1d2cf4:W)
    std::uint32_t f188;   // // +0x188: std::uint32_t W  (R/W cited: 0x1d2e76:W)
    std::uint8_t pad0x18c[0x4];   // +0x18c..+0x18f padding (no observed access)
    std::uint64_t f190;   // // +0x190: std::uint64_t W  (R/W cited: 0x1d2cff:W)
    std::uint32_t f198;   // // +0x198: std::uint32_t W  (R/W cited: 0x1d2e80:W)
    std::uint8_t pad0x19c[0x4];   // +0x19c..+0x19f padding (no observed access)
    std::uint64_t f1a0;   // // +0x1a0: std::uint64_t W  (R/W cited: 0x1d2d0a:W)
    std::uint32_t f1a8;   // // +0x1a8: std::uint32_t W  (R/W cited: 0x1d2e8a:W)
    std::uint8_t pad0x1ac[0x4];   // +0x1ac..+0x1af padding (no observed access)
    std::uint64_t f1b0;   // // +0x1b0: std::uint64_t W  (R/W cited: 0x1d2d15:W)
    std::uint32_t f1b8;   // // +0x1b8: std::uint32_t W  (R/W cited: 0x1d2e94:W)
    std::uint8_t pad0x1bc[0x4];   // +0x1bc..+0x1bf padding (no observed access)
    std::uint64_t f1c0;   // // +0x1c0: std::uint64_t W  (R/W cited: 0x1d2d20:W)
    std::uint32_t f1c8;   // // +0x1c8: std::uint32_t W  (R/W cited: 0x1d2e9e:W)
    std::uint8_t pad0x1cc[0x4];   // +0x1cc..+0x1cf padding (no observed access)
    std::uint64_t f1d0;   // // +0x1d0: std::uint64_t W  (R/W cited: 0x1d2d2b:W)
    std::uint32_t f1d8;   // // +0x1d8: std::uint32_t W  (R/W cited: 0x1d2ea8:W)
    std::uint8_t pad0x1dc[0x4];   // +0x1dc..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t W  (R/W cited: 0x1d2d36:W)
    std::uint32_t f1e8;   // // +0x1e8: std::uint32_t W  (R/W cited: 0x1d2eb2:W)
    std::uint8_t pad0x1ec[0x4];   // +0x1ec..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t W  (R/W cited: 0x1d2d41:W)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t W  (R/W cited: 0x1d2ebc:W)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t W  (R/W cited: 0x1d2d4c:W)
    std::uint32_t f208;   // // +0x208: std::uint32_t W  (R/W cited: 0x1d2ec6:W)
    std::uint8_t pad0x20c[0x4];   // +0x20c..+0x20f padding (no observed access)
    std::uint64_t f210;   // // +0x210: std::uint64_t W  (R/W cited: 0x1d2d57:W)
    std::uint32_t f218;   // // +0x218: std::uint32_t W  (R/W cited: 0x1d2ed0:W)
    std::uint8_t pad0x21c[0x4];   // +0x21c..+0x21f padding (no observed access)
    std::uint64_t f220;   // // +0x220: std::uint64_t W  (R/W cited: 0x1d2d62:W)
    std::uint32_t f228;   // // +0x228: std::uint32_t W  (R/W cited: 0x1d2eda:W)
    std::uint8_t pad0x22c[0x4];   // +0x22c..+0x22f padding (no observed access)
    std::uint64_t f230;   // // +0x230: std::uint64_t W  (R/W cited: 0x1d2d6d:W)
    std::uint32_t f238;   // // +0x238: std::uint32_t W  (R/W cited: 0x1d2ee4:W)
    std::uint8_t pad0x23c[0x4];   // +0x23c..+0x23f padding (no observed access)
    std::uint64_t f240;   // // +0x240: std::uint64_t W  (R/W cited: 0x1d2d78:W)
    std::uint32_t f248;   // // +0x248: std::uint32_t W  (R/W cited: 0x1d2eee:W)
    std::uint8_t pad0x24c[0x4];   // +0x24c..+0x24f padding (no observed access)
    std::uint64_t f250[2];   // // +0x250: std::uint64_t[2] W  (R/W cited: 0x1d2d8e:W)
    // // +0x258: std::uint32_t W  (R/W cited: 0x1d2d9f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f260;   // // +0x260: std::uint32_t W  (R/W cited: 0x1d2d95:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1d2c10_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0x1d307c:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x1d2f30:R)
    std::uint8_t pad0x10[0x2108];   // +0x10..+0x2117 padding (no observed access)
    std::uint8_t f2118;   // // +0x2118: std::uint8_t R  (R/W cited: 0x1d2f6e:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1d2c10_r8 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x1d3041:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_1d2c10_rcx, f0) == 0x0, "sub_0x1d2c10 rcx+0x0 field");
static_assert(offsetof(sub_1d2c10_rcx, f8) == 0x8, "sub_0x1d2c10 rcx+0x8 field");
static_assert(offsetof(sub_1d2c10_rcx, f10) == 0x10, "sub_0x1d2c10 rcx+0x10 field");
static_assert(offsetof(sub_1d2c10_rcx, f18) == 0x18, "sub_0x1d2c10 rcx+0x18 field");
static_assert(offsetof(sub_1d2c10_rcx, f20) == 0x20, "sub_0x1d2c10 rcx+0x20 field");
static_assert(offsetof(sub_1d2c10_rcx, f28) == 0x28, "sub_0x1d2c10 rcx+0x28 field");
static_assert(offsetof(sub_1d2c10_rcx, f30) == 0x30, "sub_0x1d2c10 rcx+0x30 field");
static_assert(offsetof(sub_1d2c10_rcx, f38) == 0x38, "sub_0x1d2c10 rcx+0x38 field");
static_assert(offsetof(sub_1d2c10_rcx, f40) == 0x40, "sub_0x1d2c10 rcx+0x40 field");
static_assert(offsetof(sub_1d2c10_rcx, f48) == 0x48, "sub_0x1d2c10 rcx+0x48 field");
static_assert(offsetof(sub_1d2c10_rcx, f50) == 0x50, "sub_0x1d2c10 rcx+0x50 field");
static_assert(offsetof(sub_1d2c10_rcx, f58) == 0x58, "sub_0x1d2c10 rcx+0x58 field");
static_assert(offsetof(sub_1d2c10_rcx, f60) == 0x60, "sub_0x1d2c10 rcx+0x60 field");
static_assert(offsetof(sub_1d2c10_rcx, f68) == 0x68, "sub_0x1d2c10 rcx+0x68 field");
static_assert(offsetof(sub_1d2c10_rcx, f70) == 0x70, "sub_0x1d2c10 rcx+0x70 field");
static_assert(offsetof(sub_1d2c10_rcx, f78) == 0x78, "sub_0x1d2c10 rcx+0x78 field");
static_assert(offsetof(sub_1d2c10_rcx, f80) == 0x80, "sub_0x1d2c10 rcx+0x80 field");
static_assert(offsetof(sub_1d2c10_rcx, f88) == 0x88, "sub_0x1d2c10 rcx+0x88 field");
static_assert(offsetof(sub_1d2c10_rcx, f90) == 0x90, "sub_0x1d2c10 rcx+0x90 field");
static_assert(offsetof(sub_1d2c10_rcx, f98) == 0x98, "sub_0x1d2c10 rcx+0x98 field");
static_assert(offsetof(sub_1d2c10_rcx, fa0) == 0xa0, "sub_0x1d2c10 rcx+0xa0 field");
static_assert(offsetof(sub_1d2c10_rcx, fa8) == 0xa8, "sub_0x1d2c10 rcx+0xa8 field");
static_assert(offsetof(sub_1d2c10_rcx, fb0) == 0xb0, "sub_0x1d2c10 rcx+0xb0 field");
static_assert(offsetof(sub_1d2c10_rcx, fb8) == 0xb8, "sub_0x1d2c10 rcx+0xb8 field");
static_assert(offsetof(sub_1d2c10_rcx, fc0) == 0xc0, "sub_0x1d2c10 rcx+0xc0 field");
static_assert(offsetof(sub_1d2c10_rcx, fc8) == 0xc8, "sub_0x1d2c10 rcx+0xc8 field");
static_assert(offsetof(sub_1d2c10_rcx, fd0) == 0xd0, "sub_0x1d2c10 rcx+0xd0 field");
static_assert(offsetof(sub_1d2c10_rcx, fd8) == 0xd8, "sub_0x1d2c10 rcx+0xd8 field");
static_assert(offsetof(sub_1d2c10_rcx, fe0) == 0xe0, "sub_0x1d2c10 rcx+0xe0 field");
static_assert(offsetof(sub_1d2c10_rcx, fe8) == 0xe8, "sub_0x1d2c10 rcx+0xe8 field");
static_assert(offsetof(sub_1d2c10_rcx, ff0) == 0xf0, "sub_0x1d2c10 rcx+0xf0 field");
static_assert(offsetof(sub_1d2c10_rcx, ff8) == 0xf8, "sub_0x1d2c10 rcx+0xf8 field");
static_assert(offsetof(sub_1d2c10_rcx, f100) == 0x100, "sub_0x1d2c10 rcx+0x100 field");
static_assert(offsetof(sub_1d2c10_rcx, f108) == 0x108, "sub_0x1d2c10 rcx+0x108 field");
static_assert(offsetof(sub_1d2c10_rcx, f110) == 0x110, "sub_0x1d2c10 rcx+0x110 field");
static_assert(offsetof(sub_1d2c10_rcx, f118) == 0x118, "sub_0x1d2c10 rcx+0x118 field");
static_assert(offsetof(sub_1d2c10_rcx, f120) == 0x120, "sub_0x1d2c10 rcx+0x120 field");
static_assert(offsetof(sub_1d2c10_rcx, f128) == 0x128, "sub_0x1d2c10 rcx+0x128 field");
static_assert(offsetof(sub_1d2c10_rcx, f130) == 0x130, "sub_0x1d2c10 rcx+0x130 field");
static_assert(offsetof(sub_1d2c10_rcx, f138) == 0x138, "sub_0x1d2c10 rcx+0x138 field");
static_assert(offsetof(sub_1d2c10_rcx, f140) == 0x140, "sub_0x1d2c10 rcx+0x140 field");
static_assert(offsetof(sub_1d2c10_rcx, f148) == 0x148, "sub_0x1d2c10 rcx+0x148 field");
static_assert(offsetof(sub_1d2c10_rcx, f150) == 0x150, "sub_0x1d2c10 rcx+0x150 field");
static_assert(offsetof(sub_1d2c10_rcx, f158) == 0x158, "sub_0x1d2c10 rcx+0x158 field");
static_assert(offsetof(sub_1d2c10_rcx, f160) == 0x160, "sub_0x1d2c10 rcx+0x160 field");
static_assert(offsetof(sub_1d2c10_rcx, f168) == 0x168, "sub_0x1d2c10 rcx+0x168 field");
static_assert(offsetof(sub_1d2c10_rcx, f170) == 0x170, "sub_0x1d2c10 rcx+0x170 field");
static_assert(offsetof(sub_1d2c10_rcx, f178) == 0x178, "sub_0x1d2c10 rcx+0x178 field");
static_assert(offsetof(sub_1d2c10_rcx, f180) == 0x180, "sub_0x1d2c10 rcx+0x180 field");
static_assert(offsetof(sub_1d2c10_rcx, f188) == 0x188, "sub_0x1d2c10 rcx+0x188 field");
static_assert(offsetof(sub_1d2c10_rcx, f190) == 0x190, "sub_0x1d2c10 rcx+0x190 field");
static_assert(offsetof(sub_1d2c10_rcx, f198) == 0x198, "sub_0x1d2c10 rcx+0x198 field");
static_assert(offsetof(sub_1d2c10_rcx, f1a0) == 0x1a0, "sub_0x1d2c10 rcx+0x1a0 field");
static_assert(offsetof(sub_1d2c10_rcx, f1a8) == 0x1a8, "sub_0x1d2c10 rcx+0x1a8 field");
static_assert(offsetof(sub_1d2c10_rcx, f1b0) == 0x1b0, "sub_0x1d2c10 rcx+0x1b0 field");
static_assert(offsetof(sub_1d2c10_rcx, f1b8) == 0x1b8, "sub_0x1d2c10 rcx+0x1b8 field");
static_assert(offsetof(sub_1d2c10_rcx, f1c0) == 0x1c0, "sub_0x1d2c10 rcx+0x1c0 field");
static_assert(offsetof(sub_1d2c10_rcx, f1c8) == 0x1c8, "sub_0x1d2c10 rcx+0x1c8 field");
static_assert(offsetof(sub_1d2c10_rcx, f1d0) == 0x1d0, "sub_0x1d2c10 rcx+0x1d0 field");
static_assert(offsetof(sub_1d2c10_rcx, f1d8) == 0x1d8, "sub_0x1d2c10 rcx+0x1d8 field");
static_assert(offsetof(sub_1d2c10_rcx, f1e0) == 0x1e0, "sub_0x1d2c10 rcx+0x1e0 field");
static_assert(offsetof(sub_1d2c10_rcx, f1e8) == 0x1e8, "sub_0x1d2c10 rcx+0x1e8 field");
static_assert(offsetof(sub_1d2c10_rcx, f1f0) == 0x1f0, "sub_0x1d2c10 rcx+0x1f0 field");
static_assert(offsetof(sub_1d2c10_rcx, f1f8) == 0x1f8, "sub_0x1d2c10 rcx+0x1f8 field");
static_assert(offsetof(sub_1d2c10_rcx, f200) == 0x200, "sub_0x1d2c10 rcx+0x200 field");
static_assert(offsetof(sub_1d2c10_rcx, f208) == 0x208, "sub_0x1d2c10 rcx+0x208 field");
static_assert(offsetof(sub_1d2c10_rcx, f210) == 0x210, "sub_0x1d2c10 rcx+0x210 field");
static_assert(offsetof(sub_1d2c10_rcx, f218) == 0x218, "sub_0x1d2c10 rcx+0x218 field");
static_assert(offsetof(sub_1d2c10_rcx, f220) == 0x220, "sub_0x1d2c10 rcx+0x220 field");
static_assert(offsetof(sub_1d2c10_rcx, f228) == 0x228, "sub_0x1d2c10 rcx+0x228 field");
static_assert(offsetof(sub_1d2c10_rcx, f230) == 0x230, "sub_0x1d2c10 rcx+0x230 field");
static_assert(offsetof(sub_1d2c10_rcx, f238) == 0x238, "sub_0x1d2c10 rcx+0x238 field");
static_assert(offsetof(sub_1d2c10_rcx, f240) == 0x240, "sub_0x1d2c10 rcx+0x240 field");
static_assert(offsetof(sub_1d2c10_rcx, f248) == 0x248, "sub_0x1d2c10 rcx+0x248 field");
static_assert(offsetof(sub_1d2c10_rcx, f250) == 0x250, "sub_0x1d2c10 rcx+0x250 field");
static_assert(offsetof(sub_1d2c10_rcx, f260) == 0x260, "sub_0x1d2c10 rcx+0x260 field");
static_assert(sizeof(sub_1d2c10_rcx) >= 0x264, "sub_0x1d2c10 rcx sizeof lower bound");

static_assert(offsetof(sub_1d2c10_rdx, f0) == 0x0, "sub_0x1d2c10 rdx+0x0 field");
static_assert(offsetof(sub_1d2c10_rdx, f8) == 0x8, "sub_0x1d2c10 rdx+0x8 field");
static_assert(offsetof(sub_1d2c10_rdx, f2118) == 0x2118, "sub_0x1d2c10 rdx+0x2118 field");
static_assert(sizeof(sub_1d2c10_rdx) >= 0x2119, "sub_0x1d2c10 rdx sizeof lower bound");

static_assert(offsetof(sub_1d2c10_r8, f0) == 0x0, "sub_0x1d2c10 r8+0x0 field");
static_assert(sizeof(sub_1d2c10_r8) >= 0x1, "sub_0x1d2c10 r8 sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x1d2c10  push rsi; 0x1d2c11  push rdi; 0x1d2c12  push rbx; 0x1d2c13  sub rsp,0x20
uintptr_t sub_1d2c10(void* self, std::uint64_t a1);

} // namespace native::helpers
