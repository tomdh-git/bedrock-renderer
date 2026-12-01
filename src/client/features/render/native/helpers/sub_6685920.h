#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6685920, reverse-engineered from the disassembly
// of [0x6685920, 0x6685e38), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6685920_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x6685dcc:W)
    std::uint64_t f10;     // // +0x10: std::uint64_t W  (R/W cited: 0x6685dcf:W)
    std::uint8_t pad0x18[0x890];   // +0x18..+0x8a7 padding (no observed access)
    std::uint64_t writePtr;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x6685a3f:R, 0x6685d5c:RW)
    std::uint8_t endPtr;      // // +0x8b0: std::uint8_t R  (R/W cited: 0x6685a46:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6685920_rdx {
    std::uint64_t f0[2];     // // +0x00: std::uint64_t[2] W  (R/W cited: 0x6685a5f:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66859ec:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;       // // +0x10: std::uint64_t R/W  (R/W cited: 0x66859e8:R, 0x6685a57:W)
    float f18;               // // +0x18: float W  (R/W cited: 0x6685a67:W)
    float f1c;               // // +0x1c: float R/W  (R/W cited: 0x66859e4:R, 0x6685a71:W)
    float f20;               // // +0x20: float W  (R/W cited: 0x6685a7b:W)
    float f24;               // // +0x24: float W  (R/W cited: 0x6685a85:W)
    float f28;               // // +0x28: float R/W  (R/W cited: 0x66859e0:R, 0x6685a8f:W)
    float f2c;               // // +0x2c: float W  (R/W cited: 0x6685a99:W)
    float f30;               // // +0x30: float W  (R/W cited: 0x6685aa3:W)
    float f34[2];            // // +0x34: float[2] R/W  (R/W cited: 0x66859d8:R, 0x6685aad:W)
    float f3c;               // // +0x3c: float W  (R/W cited: 0x6685ac1:W)
    float f40;               // // +0x40: float W  (R/W cited: 0x6685acb:W)
    float f44;               // // +0x44: float R/W  (R/W cited: 0x66859d3:R, 0x6685ad5:W)
    float f48;               // // +0x48: float R/W  (R/W cited: 0x66859ce:R, 0x6685ae2:W)
    float f4c;               // // +0x4c: float W  (R/W cited: 0x6685aef:W)
    float f50;               // // +0x50: float W  (R/W cited: 0x6685afc:W)
    float f54;               // // +0x54: float W  (R/W cited: 0x6685b09:W)
    float f58;               // // +0x58: float W  (R/W cited: 0x6685b16:W)
    float f5c;               // // +0x5c: float W  (R/W cited: 0x6685b23:W)
    float f60;               // // +0x60: float W  (R/W cited: 0x6685b30:W)
    float f64;               // // +0x64: float W  (R/W cited: 0x6685b3d:W)
    float f68;               // // +0x68: float W  (R/W cited: 0x6685b4a:W)
    float f6c;               // // +0x6c: float W  (R/W cited: 0x6685b57:W)
    float f70;               // // +0x70: float W  (R/W cited: 0x6685b64:W)
    float f74;               // // +0x74: float W  (R/W cited: 0x6685b71:W)
    float f78;               // // +0x78: float W  (R/W cited: 0x6685b7e:W)
    float f7c;               // // +0x7c: float W  (R/W cited: 0x6685b8b:W)
    float f80;               // // +0x80: float W  (R/W cited: 0x6685b98:W)
    float f84;               // // +0x84: float W  (R/W cited: 0x6685ba8:W)
    float f88;               // // +0x88: float W  (R/W cited: 0x6685bb8:W)
    float f8c;               // // +0x8c: float W  (R/W cited: 0x6685bc8:W)
    float f90;               // // +0x90: float W  (R/W cited: 0x6685bd8:W)
    float f94;               // // +0x94: float W  (R/W cited: 0x6685be8:W)
    float f98;               // // +0x98: float W  (R/W cited: 0x6685bf8:W)
    float f9c;               // // +0x9c: float W  (R/W cited: 0x6685c08:W)
    float fa0;               // // +0xa0: float W  (R/W cited: 0x6685c18:W)
    float fa4;               // // +0xa4: float W  (R/W cited: 0x6685c28:W)
    float fa8;               // // +0xa8: float W  (R/W cited: 0x6685c38:W)
    float fac;               // // +0xac: float W  (R/W cited: 0x6685c48:W)
    float fb0;               // // +0xb0: float W  (R/W cited: 0x6685c58:W)
    float fb4;               // // +0xb4: float W  (R/W cited: 0x6685c68:W)
    float fb8;               // // +0xb8: float W  (R/W cited: 0x6685c78:W)
    float fbc;               // // +0xbc: float W  (R/W cited: 0x6685c88:W)
    float fc0;               // // +0xc0: float W  (R/W cited: 0x6685c98:W)
    float fc4;               // // +0xc4: float W  (R/W cited: 0x6685ca8:W)
    float fc8;               // // +0xc8: float W  (R/W cited: 0x6685cb8:W)
    float fcc;               // // +0xcc: float W  (R/W cited: 0x6685cc8:W)
    float fd0;               // // +0xd0: float W  (R/W cited: 0x6685cd8:W)
    std::uint64_t fd4[2];    // // +0xd4: std::uint64_t[2] W  (R/W cited: 0x6685ce7:W)
    std::uint32_t fe4;       // // +0xe4: std::uint32_t W  (R/W cited: 0x6685cf4:W)
    std::uint64_t fe8[2];    // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x6685d2d:W)
    std::uint64_t ff8;       // // +0xf8: std::uint64_t W  (R/W cited: 0x6685d34:W)
    std::uint8_t f100;       // // +0x100: std::uint8_t W  (R/W cited: 0x6685cfa:W, 0x6685d3b:W)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding (no observed access)
    std::uint64_t f108;      // // +0x108: std::uint64_t W  (R/W cited: 0x6685d55:W)
    std::uint32_t f110;      // // +0x110: std::uint32_t W  (R/W cited: 0x6685d48:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6685920_r8 {
    std::uint16_t index;      // // +0x00: std::uint16_t R  (R/W cited: 0x668594d:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    float scaleX;             // // +0x04: float R  (R/W cited: 0x6685960:R)
    float scaleY;             // // +0x08: float R  (R/W cited: 0x6685975:R)
    float scaleZ;             // // +0x0c: float R  (R/W cited: 0x668598b:R)
    std::uint8_t componentW;  // // +0x10: std::uint8_t R  (R/W cited: 0x668599a:R)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    float scaleW;             // // +0x14: float R  (R/W cited: 0x66859b5:R)
    std::uint8_t flags;       // // +0x18: std::uint8_t R  (R/W cited: 0x66859c3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6685920_rbp {
    std::uint8_t pad0x00[0xc];   // +0x00..+0x0b padding (no observed access)
    std::uint8_t cmpResult;      // // +0x0c: std::uint8_t R  (R/W cited: 0x66859f3:R) - result of cmp eax, 0xFFFFFFFE
    std::uint8_t pad0x0d[0x7];   // +0x0d..+0x13 padding (no observed access)
    std::uint8_t flag14;         // // +0x14: std::uint8_t W  (R/W cited: 0x668593f:W) - initialized to 0
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    std::uint64_t ptr18;         // // +0x18: std::uint64_t R  (R/W cited: 0x66859fc:R, 0x6685ddd:R) - passed to sub_bc56610 and checked later
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t ptr28;         // // +0x28: std::uint64_t R  (R/W cited: 0x6685de6:R) - checked later
    std::uint8_t flag30;         // // +0x30: std::uint8_t R/W  (R/W cited: 0x6685943:W, 0x6685dd7:R) - initialized to 0
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t outData[2];    // // +0x38: std::uint64_t[2] R  (R/W cited: 0x6685a35:R, 0x6685a5b:R, 0x6685d70:R) - output from sub_bc56610
    std::uint64_t ptr48;         // // +0x48: std::uint64_t R  (R/W cited: 0x6685a53:R) - written to rdx+0x10
    float f50;                   // // +0x50: float R  (R/W cited: 0x6685a62:R)
    float f54;                   // // +0x54: float R  (R/W cited: 0x6685a6c:R)
    float f58;                   // // +0x58: float R  (R/W cited: 0x6685a76:R)
    float f5c;                   // // +0x5c: float R  (R/W cited: 0x6685a80:R)
    float f60;                   // // +0x60: float R  (R/W cited: 0x6685a8a:R)
    float f64;                   // // +0x64: float R  (R/W cited: 0x6685a94:R)
    float f68;                   // // +0x68: float R  (R/W cited: 0x6685a9e:R)
    float f6c;                   // // +0x6c: float R  (R/W cited: 0x6685aa8:R)
    float f70;                   // // +0x70: float R  (R/W cited: 0x6685ab2:R)
    float f74;                   // // +0x74: float R  (R/W cited: 0x6685abc:R)
    float f78;                   // // +0x78: float R  (R/W cited: 0x6685ac6:R)
    float f7c;                   // // +0x7c: float R  (R/W cited: 0x6685ad0:R)
    float f80;                   // // +0x80: float R  (R/W cited: 0x6685ada:R)
    float f84;                   // // +0x84: float R  (R/W cited: 0x6685ae7:R)
    float f88;                   // // +0x88: float R  (R/W cited: 0x6685af4:R)
    float f8c;                   // // +0x8c: float R  (R/W cited: 0x6685b01:R)
    float f90;                   // // +0x90: float R  (R/W cited: 0x6685b0e:R)
    float f94;                   // // +0x94: float R  (R/W cited: 0x6685b1b:R)
    float f98;                   // // +0x98: float R  (R/W cited: 0x6685b28:R)
    float f9c;                   // // +0x9c: float R  (R/W cited: 0x6685b35:R)
    float fa0;                   // // +0xa0: float R  (R/W cited: 0x6685b42:R)
    float fa4;                   // // +0xa4: float R  (R/W cited: 0x6685b4f:R)
    float fa8;                   // // +0xa8: float R  (R/W cited: 0x6685b5c:R)
    float fac;                   // // +0xac: float R  (R/W cited: 0x6685b69:R)
    float fb0;                   // // +0xb0: float R  (R/W cited: 0x6685b76:R)
    float fb4;                   // // +0xb4: float R  (R/W cited: 0x6685b83:R)
    float fb8;                   // // +0xb8: float R  (R/W cited: 0x6685b90:R)
    float fbc;                   // // +0xbc: float R  (R/W cited: 0x6685ba0:R)
    float fc0;                   // // +0xc0: float R  (R/W cited: 0x6685bb0:R)
    float fc4;                   // // +0xc4: float R  (R/W cited: 0x6685bc0:R)
    float fc8;                   // // +0xc8: float R  (R/W cited: 0x6685bd0:R)
    float fcc;                   // // +0xcc: float R  (R/W cited: 0x6685be0:R)
    float fd0;                   // // +0xd0: float R  (R/W cited: 0x6685bf0:R)
    float fd4;                   // // +0xd4: float R  (R/W cited: 0x6685c00:R)
    float fd8;                   // // +0xd8: float R  (R/W cited: 0x6685c10:R)
    float fdc;                   // // +0xdc: float R  (R/W cited: 0x6685c20:R)
    float fe0;                   // // +0xe0: float R  (R/W cited: 0x6685c30:R)
    float fe4;                   // // +0xe4: float R  (R/W cited: 0x6685c40:R)
    float fe8;                   // // +0xe8: float R  (R/W cited: 0x6685c50:R)
    float fec;                   // // +0xec: float R  (R/W cited: 0x6685c60:R)
    float ff0;                   // // +0xf0: float R  (R/W cited: 0x6685c70:R)
    float ff4;                   // // +0xf4: float R  (R/W cited: 0x6685c80:R)
    float ff8;                   // // +0xf8: float R  (R/W cited: 0x6685c90:R)
    float ffc;                   // // +0xfc: float R  (R/W cited: 0x6685ca0:R)
    float f100;                  // // +0x100: float R  (R/W cited: 0x6685cb0:R)
    float f104;                  // // +0x104: float R  (R/W cited: 0x6685cc0:R)
    float f108;                  // // +0x108: float R  (R/W cited: 0x6685cd0:R)
    std::uint64_t f10c[2];       // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x6685ce0:R)
    std::uint32_t f11c;          // // +0x11c: std::uint32_t R  (R/W cited: 0x6685cee:R)
    void* cleanupPtrs[2];        // // +0x120: void*[2] R/W  (R/W cited: 0x6685d1c:R, 0x6685d26:W, 0x6685d86:R, 0x6685dbd:R)
    std::uint64_t cleanupSize;   // // +0x130: std::uint64_t R/W  (R/W cited: 0x6685d0a:R, 0x6685d11:W, 0x6685d92:R)
    std::uint8_t cleanupFlag;    // // +0x138: std::uint8_t R  (R/W cited: 0x6685d01:R, 0x6685d7d:R)
    std::uint8_t pad0x139[0x7];  // +0x139..+0x13f padding (no observed access)
    std::uint64_t ptr140;        // // +0x140: std::uint64_t R  (R/W cited: 0x6685d4e:R)
    std::uint32_t val148;        // // +0x148: std::uint32_t R  (R/W cited: 0x6685d42:R)
    std::uint8_t pad0x14c[0x4];  // +0x14c..+0x14f padding (no observed access)
    std::uint16_t storedIndex;   // // +0x150: std::uint16_t R/W  (R/W cited: 0x6685951:W, 0x6685a0a:R)
    std::uint8_t pad0x152[0x2];  // +0x152..+0x153 padding
    std::uint32_t packedColor;   // // +0x154: std::uint32_t W  (R/W cited: 0x66859ae:W)
    float storedScaleW;          // // +0x158: float W  (R/W cited: 0x66859bb:W)
    std::uint8_t storedFlags;    // // +0x15c: std::uint8_t W  (R/W cited: 0x66859c8:W)
    std::uint8_t pad0x15d[0x3];  // +0x15d..+0x15f padding (no observed access)
    std::uint64_t initVal160;    // // +0x160: std::uint64_t W  (R/W cited: 0x6685931:W) - initialized to -1
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6685920_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // // +0x20: std::uint64_t W  (R/W cited: 0x6685a30:W, 0x6685e1e:W)
    std::uint8_t f28;             // // +0x28: std::uint8_t W  (R/W cited: 0x6685a2b:W)
    std::uint8_t pad0x29[0x7];    // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;             // // +0x30: std::uint8_t W  (R/W cited: 0x6685a26:W)
    std::uint8_t pad0x31[0x7];    // +0x31..+0x37 padding (no observed access)
    float f38;                    // // +0x38: float W  (R/W cited: 0x6685a1c:W)
    std::uint8_t pad0x3c[0x4];    // +0x3c..+0x3f padding (no observed access)
    float f40;                    // // +0x40: float W  (R/W cited: 0x6685a16:W)
    std::uint8_t pad0x44[0x4];    // +0x44..+0x47 padding (no observed access)
    std::uint8_t f48;             // // +0x48: std::uint8_t W  (R/W cited: 0x6685a11:W)
    std::uint8_t pad0x49[0x7];    // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;             // // +0x50: std::uint8_t RW  (R/W cited: 0x6685a05:RW)
    std::uint8_t pad0x51[0x7];    // +0x51..+0x57 padding (no observed access)
    std::uint8_t f58;             // // +0x58: std::uint8_t W  (R/W cited: 0x6685a00:W)
    std::uint8_t pad0x59[0x7];    // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;             // // +0x60: std::uint8_t W  (R/W cited: 0x66859f7:W)
    std::uint8_t pad0x61[0x1f];   // +0x61..+0x7f padding (no observed access)
    std::uint8_t f80;             // // +0x80: std::uint8_t R  (R/W cited: 0x6685929:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6685920_rcx, f0) == 0x0, "sub_0x6685920 rcx+0x0 field");
static_assert(offsetof(sub_6685920_rcx, f10) == 0x10, "sub_0x6685920 rcx+0x10 field");
static_assert(offsetof(sub_6685920_rcx, writePtr) == 0x8a8, "sub_0x6685920 rcx+0x8a8 field");
static_assert(offsetof(sub_6685920_rcx, endPtr) == 0x8b0, "sub_0x6685920 rcx+0x8b0 field");
static_assert(sizeof(sub_6685920_rcx) >= 0x8b1, "sub_0x6685920 rcx sizeof lower bound");

static_assert(offsetof(sub_6685920_rdx, f0) == 0x0, "sub_0x6685920 rdx+0x0 field");
static_assert(offsetof(sub_6685920_rdx, f10) == 0x10, "sub_0x6685920 rdx+0x10 field");
static_assert(offsetof(sub_6685920_rdx, f18) == 0x18, "sub_0x6685920 rdx+0x18 field");
static_assert(offsetof(sub_6685920_rdx, f1c) == 0x1c, "sub_0x6685920 rdx+0x1c field");
static_assert(offsetof(sub_6685920_rdx, f20) == 0x20, "sub_0x6685920 rdx+0x20 field");
static_assert(offsetof(sub_6685920_rdx, f24) == 0x24, "sub_0x6685920 rdx+0x24 field");
static_assert(offsetof(sub_6685920_rdx, f28) == 0x28, "sub_0x6685920 rdx+0x28 field");
static_assert(offsetof(sub_6685920_rdx, f2c) == 0x2c, "sub_0x6685920 rdx+0x2c field");
static_assert(offsetof(sub_6685920_rdx, f30) == 0x30, "sub_0x6685920 rdx+0x30 field");
static_assert(offsetof(sub_6685920_rdx, f34) == 0x34, "sub_0x6685920 rdx+0x34 field");
static_assert(offsetof(sub_6685920_rdx, f3c) == 0x3c, "sub_0x6685920 rdx+0x3c field");
static_assert(offsetof(sub_6685920_rdx, f40) == 0x40, "sub_0x6685920 rdx+0x40 field");
static_assert(offsetof(sub_6685920_rdx, f44) == 0x44, "sub_0x6685920 rdx+0x44 field");
static_assert(offsetof(sub_6685920_rdx, f48) == 0x48, "sub_0x6685920 rdx+0x48 field");
static_assert(offsetof(sub_6685920_rdx, f4c) == 0x4c, "sub_0x6685920 rdx+0x4c field");
static_assert(offsetof(sub_6685920_rdx, f50) == 0x50, "sub_0x6685920 rdx+0x50 field");
static_assert(offsetof(sub_6685920_rdx, f54) == 0x54, "sub_0x6685920 rdx+0x54 field");
static_assert(offsetof(sub_6685920_rdx, f58) == 0x58, "sub_0x6685920 rdx+0x58 field");
static_assert(offsetof(sub_6685920_rdx, f5c) == 0x5c, "sub_0x6685920 rdx+0x5c field");
static_assert(offsetof(sub_6685920_rdx, f60) == 0x60, "sub_0x6685920 rdx+0x60 field");
static_assert(offsetof(sub_6685920_rdx, f64) == 0x64, "sub_0x6685920 rdx+0x64 field");
static_assert(offsetof(sub_6685920_rdx, f68) == 0x68, "sub_0x6685920 rdx+0x68 field");
static_assert(offsetof(sub_6685920_rdx, f6c) == 0x6c, "sub_0x6685920 rdx+0x6c field");
static_assert(offsetof(sub_6685920_rdx, f70) == 0x70, "sub_0x6685920 rdx+0x70 field");
static_assert(offsetof(sub_6685920_rdx, f74) == 0x74, "sub_0x6685920 rdx+0x74 field");
static_assert(offsetof(sub_6685920_rdx, f78) == 0x78, "sub_0x6685920 rdx+0x78 field");
static_assert(offsetof(sub_6685920_rdx, f7c) == 0x7c, "sub_0x6685920 rdx+0x7c field");
static_assert(offsetof(sub_6685920_rdx, f80) == 0x80, "sub_0x6685920 rdx+0x80 field");
static_assert(offsetof(sub_6685920_rdx, f84) == 0x84, "sub_0x6685920 rdx+0x84 field");
static_assert(offsetof(sub_6685920_rdx, f88) == 0x88, "sub_0x6685920 rdx+0x88 field");
static_assert(offsetof(sub_6685920_rdx, f8c) == 0x8c, "sub_0x6685920 rdx+0x8c field");
static_assert(offsetof(sub_6685920_rdx, f90) == 0x90, "sub_0x6685920 rdx+0x90 field");
static_assert(offsetof(sub_6685920_rdx, f94) == 0x94, "sub_0x6685920 rdx+0x94 field");
static_assert(offsetof(sub_6685920_rdx, f98) == 0x98, "sub_0x6685920 rdx+0x98 field");
static_assert(offsetof(sub_6685920_rdx, f9c) == 0x9c, "sub_0x6685920 rdx+0x9c field");
static_assert(offsetof(sub_6685920_rdx, fa0) == 0xa0, "sub_0x6685920 rdx+0xa0 field");
static_assert(offsetof(sub_6685920_rdx, fa4) == 0xa4, "sub_0x6685920 rdx+0xa4 field");
static_assert(offsetof(sub_6685920_rdx, fa8) == 0xa8, "sub_0x6685920 rdx+0xa8 field");
static_assert(offsetof(sub_6685920_rdx, fac) == 0xac, "sub_0x6685920 rdx+0xac field");
static_assert(offsetof(sub_6685920_rdx, fb0) == 0xb0, "sub_0x6685920 rdx+0xb0 field");
static_assert(offsetof(sub_6685920_rdx, fb4) == 0xb4, "sub_0x6685920 rdx+0xb4 field");
static_assert(offsetof(sub_6685920_rdx, fb8) == 0xb8, "sub_0x6685920 rdx+0xb8 field");
static_assert(offsetof(sub_6685920_rdx, fbc) == 0xbc, "sub_0x6685920 rdx+0xbc field");
static_assert(offsetof(sub_6685920_rdx, fc0) == 0xc0, "sub_0x6685920 rdx+0xc0 field");
static_assert(offsetof(sub_6685920_rdx, fc4) == 0xc4, "sub_0x6685920 rdx+0xc4 field");
static_assert(offsetof(sub_6685920_rdx, fc8) == 0xc8, "sub_0x6685920 rdx+0xc8 field");
static_assert(offsetof(sub_6685920_rdx, fcc) == 0xcc, "sub_0x6685920 rdx+0xcc field");
static_assert(offsetof(sub_6685920_rdx, fd0) == 0xd0, "sub_0x6685920 rdx+0xd0 field");
static_assert(offsetof(sub_6685920_rdx, fd4) == 0xd4, "sub_0x6685920 rdx+0xd4 field");
static_assert(offsetof(sub_6685920_rdx, fe4) == 0xe4, "sub_0x6685920 rdx+0xe4 field");
static_assert(offsetof(sub_6685920_rdx, fe8) == 0xe8, "sub_0x6685920 rdx+0xe8 field");
static_assert(offsetof(sub_6685920_rdx, ff8) == 0xf8, "sub_0x6685920 rdx+0xf8 field");
static_assert(offsetof(sub_6685920_rdx, f100) == 0x100, "sub_0x6685920 rdx+0x100 field");
static_assert(offsetof(sub_6685920_rdx, f108) == 0x108, "sub_0x6685920 rdx+0x108 field");
static_assert(offsetof(sub_6685920_rdx, f110) == 0x110, "sub_0x6685920 rdx+0x110 field");
static_assert(sizeof(sub_6685920_rdx) >= 0x114, "sub_0x6685920 rdx sizeof lower bound");

static_assert(offsetof(sub_6685920_r8, index) == 0x0, "sub_0x6685920 r8+0x0 field");
static_assert(offsetof(sub_6685920_r8, scaleX) == 0x4, "sub_0x6685920 r8+0x4 field");
static_assert(offsetof(sub_6685920_r8, scaleY) == 0x8, "sub_0x6685920 r8+0x8 field");
static_assert(offsetof(sub_6685920_r8, scaleZ) == 0xc, "sub_0x6685920 r8+0xc field");
static_assert(offsetof(sub_6685920_r8, componentW) == 0x10, "sub_0x6685920 r8+0x10 field");
static_assert(offsetof(sub_6685920_r8, scaleW) == 0x14, "sub_0x6685920 r8+0x14 field");
static_assert(offsetof(sub_6685920_r8, flags) == 0x18, "sub_0x6685920 r8+0x18 field");
static_assert(sizeof(sub_6685920_r8) >= 0x19, "sub_0x6685920 r8 sizeof lower bound");

static_assert(offsetof(sub_6685920_rbp, cmpResult) == 0xc, "sub_0x6685920 rbp+0xc field");
static_assert(offsetof(sub_6685920_rbp, flag14) == 0x14, "sub_0x6685920 rbp+0x14 field");
static_assert(offsetof(sub_6685920_rbp, ptr18) == 0x18, "sub_0x6685920 rbp+0x18 field");
static_assert(offsetof(sub_6685920_rbp, ptr28) == 0x28, "sub_0x6685920 rbp+0x28 field");
static_assert(offsetof(sub_6685920_rbp, flag30) == 0x30, "sub_0x6685920 rbp+0x30 field");
static_assert(offsetof(sub_6685920_rbp, outData) == 0x38, "sub_0x6685920 rbp+0x38 field");
static_assert(offsetof(sub_6685920_rbp, ptr48) == 0x48, "sub_0x6685920 rbp+0x48 field");
static_assert(offsetof(sub_6685920_rbp, f50) == 0x50, "sub_0x6685920 rbp+0x50 field");
static_assert(offsetof(sub_6685920_rbp, f54) == 0x54, "sub_0x6685920 rbp+0x54 field");
static_assert(offsetof(sub_6685920_rbp, f58) == 0x58, "sub_0x6685920 rbp+0x58 field");
static_assert(offsetof(sub_6685920_rbp, f5c) == 0x5c, "sub_0x6685920 rbp+0x5c field");
static_assert(offsetof(sub_6685920_rbp, f60) == 0x60, "sub_0x6685920 rbp+0x60 field");
static_assert(offsetof(sub_6685920_rbp, f64) == 0x64, "sub_0x6685920 rbp+0x64 field");
static_assert(offsetof(sub_6685920_rbp, f68) == 0x68, "sub_0x6685920 rbp+0x68 field");
static_assert(offsetof(sub_6685920_rbp, f6c) == 0x6c, "sub_0x6685920 rbp+0x6c field");
static_assert(offsetof(sub_6685920_rbp, f70) == 0x70, "sub_0x6685920 rbp+0x70 field");
static_assert(offsetof(sub_6685920_rbp, f74) == 0x74, "sub_0x6685920 rbp+0x74 field");
static_assert(offsetof(sub_6685920_rbp, f78) == 0x78, "sub_0x6685920 rbp+0x78 field");
static_assert(offsetof(sub_6685920_rbp, f7c) == 0x7c, "sub_0x6685920 rbp+0x7c field");
static_assert(offsetof(sub_6685920_rbp, f80) == 0x80, "sub_0x6685920 rbp+0x80 field");
static_assert(offsetof(sub_6685920_rbp, f84) == 0x84, "sub_0x6685920 rbp+0x84 field");
static_assert(offsetof(sub_6685920_rbp, f88) == 0x88, "sub_0x6685920 rbp+0x88 field");
static_assert(offsetof(sub_6685920_rbp, f8c) == 0x8c, "sub_0x6685920 rbp+0x8c field");
static_assert(offsetof(sub_6685920_rbp, f90) == 0x90, "sub_0x6685920 rbp+0x90 field");
static_assert(offsetof(sub_6685920_rbp, f94) == 0x94, "sub_0x6685920 rbp+0x94 field");
static_assert(offsetof(sub_6685920_rbp, f98) == 0x98, "sub_0x6685920 rbp+0x98 field");
static_assert(offsetof(sub_6685920_rbp, f9c) == 0x9c, "sub_0x6685920 rbp+0x9c field");
static_assert(offsetof(sub_6685920_rbp, fa0) == 0xa0, "sub_0x6685920 rbp+0xa0 field");
static_assert(offsetof(sub_6685920_rbp, fa4) == 0xa4, "sub_0x6685920 rbp+0xa4 field");
static_assert(offsetof(sub_6685920_rbp, fa8) == 0xa8, "sub_0x6685920 rbp+0xa8 field");
static_assert(offsetof(sub_6685920_rbp, fac) == 0xac, "sub_0x6685920 rbp+0xac field");
static_assert(offsetof(sub_6685920_rbp, fb0) == 0xb0, "sub_0x6685920 rbp+0xb0 field");
static_assert(offsetof(sub_6685920_rbp, fb4) == 0xb4, "sub_0x6685920 rbp+0xb4 field");
static_assert(offsetof(sub_6685920_rbp, fb8) == 0xb8, "sub_0x6685920 rbp+0xb8 field");
static_assert(offsetof(sub_6685920_rbp, fbc) == 0xbc, "sub_0x6685920 rbp+0xbc field");
static_assert(offsetof(sub_6685920_rbp, fc0) == 0xc0, "sub_0x6685920 rbp+0xc0 field");
static_assert(offsetof(sub_6685920_rbp, fc4) == 0xc4, "sub_0x6685920 rbp+0xc4 field");
static_assert(offsetof(sub_6685920_rbp, fc8) == 0xc8, "sub_0x6685920 rbp+0xc8 field");
static_assert(offsetof(sub_6685920_rbp, fcc) == 0xcc, "sub_0x6685920 rbp+0xcc field");
static_assert(offsetof(sub_6685920_rbp, fd0) == 0xd0, "sub_0x6685920 rbp+0xd0 field");
static_assert(offsetof(sub_6685920_rbp, fd4) == 0xd4, "sub_0x6685920 rbp+0xd4 field");
static_assert(offsetof(sub_6685920_rbp, fd8) == 0xd8, "sub_0x6685920 rbp+0xd8 field");
static_assert(offsetof(sub_6685920_rbp, fdc) == 0xdc, "sub_0x6685920 rbp+0xdc field");
static_assert(offsetof(sub_6685920_rbp, fe0) == 0xe0, "sub_0x6685920 rbp+0xe0 field");
static_assert(offsetof(sub_6685920_rbp, fe4) == 0xe4, "sub_0x6685920 rbp+0xe4 field");
static_assert(offsetof(sub_6685920_rbp, fe8) == 0xe8, "sub_0x6685920 rbp+0xe8 field");
static_assert(offsetof(sub_6685920_rbp, fec) == 0xec, "sub_0x6685920 rbp+0xec field");
static_assert(offsetof(sub_6685920_rbp, ff0) == 0xf0, "sub_0x6685920 rbp+0xf0 field");
static_assert(offsetof(sub_6685920_rbp, ff4) == 0xf4, "sub_0x6685920 rbp+0xf4 field");
static_assert(offsetof(sub_6685920_rbp, ff8) == 0xf8, "sub_0x6685920 rbp+0xf8 field");
static_assert(offsetof(sub_6685920_rbp, ffc) == 0xfc, "sub_0x6685920 rbp+0xfc field");
static_assert(offsetof(sub_6685920_rbp, f100) == 0x100, "sub_0x6685920 rbp+0x100 field");
static_assert(offsetof(sub_6685920_rbp, f104) == 0x104, "sub_0x6685920 rbp+0x104 field");
static_assert(offsetof(sub_6685920_rbp, f108) == 0x108, "sub_0x6685920 rbp+0x108 field");
static_assert(offsetof(sub_6685920_rbp, f10c) == 0x10c, "sub_0x6685920 rbp+0x10c field");
static_assert(offsetof(sub_6685920_rbp, f11c) == 0x11c, "sub_0x6685920 rbp+0x11c field");
static_assert(offsetof(sub_6685920_rbp, cleanupPtrs) == 0x120, "sub_0x6685920 rbp+0x120 field");
static_assert(offsetof(sub_6685920_rbp, cleanupSize) == 0x130, "sub_0x6685920 rbp+0x130 field");
static_assert(offsetof(sub_6685920_rbp, cleanupFlag) == 0x138, "sub_0x6685920 rbp+0x138 field");
static_assert(offsetof(sub_6685920_rbp, ptr140) == 0x140, "sub_0x6685920 rbp+0x140 field");
static_assert(offsetof(sub_6685920_rbp, val148) == 0x148, "sub_0x6685920 rbp+0x148 field");
static_assert(offsetof(sub_6685920_rbp, storedIndex) == 0x150, "sub_0x6685920 rbp+0x150 field");
static_assert(offsetof(sub_6685920_rbp, packedColor) == 0x154, "sub_0x6685920 rbp+0x154 field");
static_assert(offsetof(sub_6685920_rbp, storedScaleW) == 0x158, "sub_0x6685920 rbp+0x158 field");
static_assert(offsetof(sub_6685920_rbp, storedFlags) == 0x15c, "sub_0x6685920 rbp+0x15c field");
static_assert(offsetof(sub_6685920_rbp, initVal160) == 0x160, "sub_0x6685920 rbp+0x160 field");
static_assert(sizeof(sub_6685920_rbp) >= 0x168, "sub_0x6685920 rbp sizeof lower bound");

static_assert(offsetof(sub_6685920_rsp, f20) == 0x20, "sub_0x6685920 rsp+0x20 field");
static_assert(offsetof(sub_6685920_rsp, f28) == 0x28, "sub_0x6685920 rsp+0x28 field");
static_assert(offsetof(sub_6685920_rsp, f30) == 0x30, "sub_0x6685920 rsp+0x30 field");
static_assert(offsetof(sub_6685920_rsp, f38) == 0x38, "sub_0x6685920 rsp+0x38 field");
static_assert(offsetof(sub_6685920_rsp, f40) == 0x40, "sub_0x6685920 rsp+0x40 field");
static_assert(offsetof(sub_6685920_rsp, f48) == 0x48, "sub_0x6685920 rsp+0x48 field");
static_assert(offsetof(sub_6685920_rsp, f50) == 0x50, "sub_0x6685920 rsp+0x50 field");
static_assert(offsetof(sub_6685920_rsp, f58) == 0x58, "sub_0x6685920 rsp+0x58 field");
static_assert(offsetof(sub_6685920_rsp, f60) == 0x60, "sub_0x6685920 rsp+0x60 field");
static_assert(offsetof(sub_6685920_rsp, f80) == 0x80, "sub_0x6685920 rsp+0x80 field");
static_assert(sizeof(sub_6685920_rsp) >= 0x81, "sub_0x6685920 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - derived from prologue and register usage:
// rcx = self (BgfxFrameBuilder*), rdx = output vertex buffer pointer, r8 = input transform params
// Return value: not observed used, but function returns void
void sub_6685920(sub_6685920_rcx* self, sub_6685920_rdx* output, const sub_6685920_r8* params);

} // namespace native::helpers