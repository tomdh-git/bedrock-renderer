#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_566cb20, reverse-engineered from the disassembly
// of [0x566cb20, 0x566d1bb), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_566cb20_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x566cb41:W, 0x566cb94:W, 0x566cb9c:W, 0x566cba4:W)
    // // +0x08: std::uint64_t[2] RW/W  (R/W cited: 0x566cb5a:W, 0x566cbb0:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x566cb5e:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x566cb66:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x566cb78:R, 0x566cbb8:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x566cbc0:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x566cb6a:W, 0x566cbc4:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x566cbd4:W)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0x566cbcc:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x566cbdd:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] R/W  (R/W cited: 0x566cbe1:R, 0x566cbe9:W)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x566cbee:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_566cb20_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 6,slot 7,slot 11,slot 12,slot 14,slot 17,slot 20,slot 22,slot 23,slot 24,slot 25,slot 26,slot 27,slot 33  (R/W cited: 0x566cb3e:R, 0x566cb91:R, 0x566cb99:R, 0x566cd1f:W)
    // // +0x08: std::uint64_t[2] R  (R/W cited: 0x566cb43:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x566cb4b:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0x566cb47:R, 0x566cb56:W)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x566cb62:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 15  (R/W cited: 0x566cb7c:R, 0x566cbb4:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 15  (R/W cited: 0x566cba7:R, 0x566cbbc:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x566cb6e:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R  (R/W cited: 0x566cbd0:R)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x566cbc8:R)
    void* f60;   // // +0x60: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x566cbd9:R)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0x566cbe5:R, 0x566cbfa:R)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    void* f70;   // // +0x70: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x566cbf6:R, 0x566cbfe:R)
    std::uint8_t pad0x78[0x8];   // +0x78..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x566cc2d:R, 0x566cc50:R)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    void* f88;   // // +0x88: void* R // vtable-call slot(s) slot 21  (R/W cited: 0x566cc49:R, 0x566cc57:R)
    std::uint8_t pad0x90[0x8];   // +0x90..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x566cc85:R, 0x566cca5:R)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x566cc9e:R, 0x566ccac:R)
    std::uint8_t pad0xa8[0x8];   // +0xa8..+0xaf padding (no observed access)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t R  (R/W cited: 0x566ccec:R)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t R  (R/W cited: 0x566ccdc:R, 0x566ccfa:R)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t R  (R/W cited: 0x566cd32:R)
    std::uint64_t fc8;   // // +0xc8: std::uint64_t R  (R/W cited: 0x566cd22:R, 0x566cd40:R)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x566cd65:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x566cd55:R, 0x566cd73:R)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t R  (R/W cited: 0x566cd16:R)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] R  (R/W cited: 0x566cda9:R)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] R  (R/W cited: 0x566cdb0:R)
    std::uint64_t f108;   // // +0x108: std::uint64_t R  (R/W cited: 0x566cd9b:R)
    float f110;   // // +0x110: float R  (R/W cited: 0x566cdc5:R)
    float f114;   // // +0x114: float R  (R/W cited: 0x566cdd5:R)
    float f118;   // // +0x118: float R  (R/W cited: 0x566cde5:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R  (R/W cited: 0x566cdfc:R)
    std::uint8_t pad0x121[0x2f];   // +0x121..+0x14f padding (no observed access)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R/W  (R/W cited: 0x566ce09:R, 0x566ce22:W)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] R/W  (R/W cited: 0x566ce10:R, 0x566ce1b:W)
    float f170;   // // +0x170: float R/W  (R/W cited: 0x566ce29:R, 0x566ce31:W)
    float f174;   // // +0x174: float R/W  (R/W cited: 0x566ce39:R, 0x566ce41:W)
    float f178;   // // +0x178: float R/W  (R/W cited: 0x566ce49:R, 0x566ce51:W)
    float f17c;   // // +0x17c: float R/W  (R/W cited: 0x566ce59:R, 0x566ce61:W)
    float f180;   // // +0x180: float R/W  (R/W cited: 0x566ce69:R, 0x566ce71:W)
    float f184;   // // +0x184: float R/W  (R/W cited: 0x566ce79:R, 0x566ce81:W)
    float f188;   // // +0x188: float R/W  (R/W cited: 0x566ce89:R, 0x566ce91:W)
    float f18c;   // // +0x18c: float R/W  (R/W cited: 0x566ce99:R, 0x566cea1:W)
    float f190;   // // +0x190: float R/W  (R/W cited: 0x566cea9:R, 0x566ceb1:W)
    std::uint16_t f194;   // // +0x194: std::uint16_t R/W  (R/W cited: 0x566ceb9:R, 0x566cec0:W)
    std::uint8_t f196;   // // +0x196: std::uint8_t R/W  (R/W cited: 0x566cec7:R, 0x566cece:W)
    std::uint8_t pad0x197[0x1];   // +0x197..+0x197 padding (no observed access)
    float f198;   // // +0x198: float R/W  (R/W cited: 0x566ced4:R, 0x566cedc:W)
    float f19c;   // // +0x19c: float R/W  (R/W cited: 0x566cee4:R, 0x566ceec:W)
    float f1a0;   // // +0x1a0: float R/W  (R/W cited: 0x566cef4:R, 0x566cefc:W)
    float f1a4;   // // +0x1a4: float R/W  (R/W cited: 0x566cf04:R, 0x566cf0c:W)
    float f1a8;   // // +0x1a8: float R/W  (R/W cited: 0x566cf14:R, 0x566cf1c:W)
    float f1ac;   // // +0x1ac: float R/W  (R/W cited: 0x566cf24:R, 0x566cf2c:W)
    float f1b0;   // // +0x1b0: float R/W  (R/W cited: 0x566cf34:R, 0x566cf3c:W)
    float f1b4;   // // +0x1b4: float R/W  (R/W cited: 0x566cf44:R, 0x566cf4c:W)
    float f1b8;   // // +0x1b8: float R/W  (R/W cited: 0x566cf54:R, 0x566cf5c:W)
    float f1bc;   // // +0x1bc: float R/W  (R/W cited: 0x566cf64:R, 0x566cf6c:W)
    std::uint16_t f1c0;   // // +0x1c0: std::uint16_t R/W  (R/W cited: 0x566cf74:R, 0x566cf7b:W)
    std::uint8_t f1c2;   // // +0x1c2: std::uint8_t R/W  (R/W cited: 0x566cf82:R, 0x566cf89:W)
    std::uint8_t pad0x1c3[0x1];   // +0x1c3..+0x1c3 padding (no observed access)
    float f1c4;   // // +0x1c4: float R/W  (R/W cited: 0x566cf8f:R, 0x566cf97:W)
    float f1c8;   // // +0x1c8: float R/W  (R/W cited: 0x566cf9f:R, 0x566cfa7:W)
    float f1cc;   // // +0x1cc: float R/W  (R/W cited: 0x566cfaf:R, 0x566cfb7:W)
    float f1d0;   // // +0x1d0: float R/W  (R/W cited: 0x566cfbf:R, 0x566cfc7:W)
    float f1d4;   // // +0x1d4: float R/W  (R/W cited: 0x566cfcf:R, 0x566cfd7:W)
    float f1d8;   // // +0x1d8: float R/W  (R/W cited: 0x566cfdf:R, 0x566cfe7:W)
    float f1dc;   // // +0x1dc: float R/W  (R/W cited: 0x566cfef:R, 0x566cff7:W)
    float f1e0;   // // +0x1e0: float R/W  (R/W cited: 0x566cfff:R, 0x566d007:W)
    float f1e4;   // // +0x1e4: float R/W  (R/W cited: 0x566d00f:R, 0x566d017:W)
    std::uint16_t f1e8;   // // +0x1e8: std::uint16_t R/W  (R/W cited: 0x566d01f:R, 0x566d026:W)
    std::uint8_t f1ea;   // // +0x1ea: std::uint8_t R/W  (R/W cited: 0x566d02d:R, 0x566d034:W)
    std::uint8_t pad0x1eb[0x1];   // +0x1eb..+0x1eb padding (no observed access)
    float f1ec;   // // +0x1ec: float R/W  (R/W cited: 0x566d03a:R, 0x566d042:W)
    float f1f0;   // // +0x1f0: float R/W  (R/W cited: 0x566d04a:R, 0x566d052:W)
    float f1f4;   // // +0x1f4: float R/W  (R/W cited: 0x566d05a:R, 0x566d062:W)
    float f1f8;   // // +0x1f8: float R/W  (R/W cited: 0x566d06a:R, 0x566d072:W)
    float f1fc;   // // +0x1fc: float R/W  (R/W cited: 0x566d07a:R, 0x566d082:W)
    float f200;   // // +0x200: float R/W  (R/W cited: 0x566d08a:R, 0x566d092:W)
    float f204;   // // +0x204: float R/W  (R/W cited: 0x566d09a:R, 0x566d0a2:W)
    float f208;   // // +0x208: float R/W  (R/W cited: 0x566d0aa:R, 0x566d0b2:W)
    float f20c;   // // +0x20c: float R/W  (R/W cited: 0x566d0ba:R, 0x566d0c2:W)
    std::uint16_t f210;   // // +0x210: std::uint16_t R/W  (R/W cited: 0x566d0ca:R, 0x566d0d1:W)
    std::uint8_t f212;   // // +0x212: std::uint8_t R/W  (R/W cited: 0x566d0d8:R, 0x566d0df:W)
    std::uint8_t pad0x213[0x1];   // +0x213..+0x213 padding (no observed access)
    float f214;   // // +0x214: float R/W  (R/W cited: 0x566d0e5:R, 0x566d0ed:W)
    float f218;   // // +0x218: float R/W  (R/W cited: 0x566d0f5:R, 0x566d0fd:W)
    float f21c;   // // +0x21c: float R/W  (R/W cited: 0x566d105:R, 0x566d10d:W)
    float f220;   // // +0x220: float R/W  (R/W cited: 0x566d115:R, 0x566d11d:W)
    float f224;   // // +0x224: float R/W  (R/W cited: 0x566d125:R, 0x566d12d:W)
    float f228;   // // +0x228: float R/W  (R/W cited: 0x566d135:R, 0x566d13d:W)
    float f22c;   // // +0x22c: float R/W  (R/W cited: 0x566d145:R, 0x566d14d:W)
    float f230;   // // +0x230: float R/W  (R/W cited: 0x566d155:R, 0x566d15d:W)
    float f234;   // // +0x234: float R/W  (R/W cited: 0x566d165:R, 0x566d16d:W)
    std::uint16_t f238;   // // +0x238: std::uint16_t R/W  (R/W cited: 0x566d175:R, 0x566d17c:W)
    std::uint8_t f23a;   // // +0x23a: std::uint8_t R/W  (R/W cited: 0x566d183:R, 0x566d18a:W)
    std::uint8_t pad0x23b[0x1];   // +0x23b..+0x23b padding (no observed access)
    std::uint64_t f23c;   // // +0x23c: std::uint64_t R/W  (R/W cited: 0x566d190:R, 0x566d19e:W)
    // // +0x242: std::uint64_t R/W  (R/W cited: 0x566d197:R, 0x566d1a5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x244[0x6];   // +0x244..+0x249 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_566cb20_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x566cce8:RW, 0x566cd2e:RW, 0x566cd61:RW)
    std::uint8_t pad0x0c[0x74];   // +0x0c..+0x7f padding (no observed access)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R/W  (R/W cited: 0x566cc26:R, 0x566cc37:W)
    std::uint64_t f90;   // // +0x90: std::uint64_t W  (R/W cited: 0x566cc3e:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] R/W  (R/W cited: 0x566cc7e:R, 0x566cc8c:W)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0x566cc93:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_566cb20_rdi {
    std::uint8_t pad0x00[0xb0];   // +0x00..+0xaf padding (no observed access)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] R/W  (R/W cited: 0x566ccd5:W, 0x566ccf3:W, 0x566cd90:R)
    // // +0xb8: std::uint8_t W  (R/W cited: 0x566cd01:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R/W  (R/W cited: 0x566cd08:R, 0x566cd39:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0x566cd47:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] W  (R/W cited: 0x566cd4e:W, 0x566cd6c:W)
    // // +0xd8: std::uint8_t W  (R/W cited: 0x566cd7a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x566cd0f:W, 0x566cd81:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x566cdbe:W)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0x566cdb7:W)
    std::uint8_t f108;   // // +0x108: std::uint8_t W  (R/W cited: 0x566cda2:W)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding (no observed access)
    float f110;   // // +0x110: float W  (R/W cited: 0x566cdcd:W)
    float f114;   // // +0x114: float W  (R/W cited: 0x566cddd:W)
    float f118;   // // +0x118: float W  (R/W cited: 0x566cded:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_566cb20_rsp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x566cb27:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_566cb20_rcx, f0) == 0x0, "sub_0x566cb20 rcx+0x0 field");
static_assert(offsetof(sub_566cb20_rcx, f18) == 0x18, "sub_0x566cb20 rcx+0x18 field");
static_assert(offsetof(sub_566cb20_rcx, f28) == 0x28, "sub_0x566cb20 rcx+0x28 field");
static_assert(offsetof(sub_566cb20_rcx, f30) == 0x30, "sub_0x566cb20 rcx+0x30 field");
static_assert(offsetof(sub_566cb20_rcx, f38) == 0x38, "sub_0x566cb20 rcx+0x38 field");
static_assert(offsetof(sub_566cb20_rcx, f40) == 0x40, "sub_0x566cb20 rcx+0x40 field");
static_assert(offsetof(sub_566cb20_rcx, f48) == 0x48, "sub_0x566cb20 rcx+0x48 field");
static_assert(offsetof(sub_566cb20_rcx, f58) == 0x58, "sub_0x566cb20 rcx+0x58 field");
static_assert(offsetof(sub_566cb20_rcx, f60) == 0x60, "sub_0x566cb20 rcx+0x60 field");
static_assert(offsetof(sub_566cb20_rcx, f68) == 0x68, "sub_0x566cb20 rcx+0x68 field");
static_assert(offsetof(sub_566cb20_rcx, f78) == 0x78, "sub_0x566cb20 rcx+0x78 field");
static_assert(sizeof(sub_566cb20_rcx) >= 0x80, "sub_0x566cb20 rcx sizeof lower bound");

static_assert(offsetof(sub_566cb20_rdx, f0) == 0x0, "sub_0x566cb20 rdx+0x0 field");
static_assert(offsetof(sub_566cb20_rdx, f10) == 0x10, "sub_0x566cb20 rdx+0x10 field");
static_assert(offsetof(sub_566cb20_rdx, f18) == 0x18, "sub_0x566cb20 rdx+0x18 field");
static_assert(offsetof(sub_566cb20_rdx, f28) == 0x28, "sub_0x566cb20 rdx+0x28 field");
static_assert(offsetof(sub_566cb20_rdx, f30) == 0x30, "sub_0x566cb20 rdx+0x30 field");
static_assert(offsetof(sub_566cb20_rdx, f38) == 0x38, "sub_0x566cb20 rdx+0x38 field");
static_assert(offsetof(sub_566cb20_rdx, f40) == 0x40, "sub_0x566cb20 rdx+0x40 field");
static_assert(offsetof(sub_566cb20_rdx, f48) == 0x48, "sub_0x566cb20 rdx+0x48 field");
static_assert(offsetof(sub_566cb20_rdx, f58) == 0x58, "sub_0x566cb20 rdx+0x58 field");
static_assert(offsetof(sub_566cb20_rdx, f60) == 0x60, "sub_0x566cb20 rdx+0x60 field");
static_assert(offsetof(sub_566cb20_rdx, f68) == 0x68, "sub_0x566cb20 rdx+0x68 field");
static_assert(offsetof(sub_566cb20_rdx, f70) == 0x70, "sub_0x566cb20 rdx+0x70 field");
static_assert(offsetof(sub_566cb20_rdx, f80) == 0x80, "sub_0x566cb20 rdx+0x80 field");
static_assert(offsetof(sub_566cb20_rdx, f88) == 0x88, "sub_0x566cb20 rdx+0x88 field");
static_assert(offsetof(sub_566cb20_rdx, f98) == 0x98, "sub_0x566cb20 rdx+0x98 field");
static_assert(offsetof(sub_566cb20_rdx, fa0) == 0xa0, "sub_0x566cb20 rdx+0xa0 field");
static_assert(offsetof(sub_566cb20_rdx, fb0) == 0xb0, "sub_0x566cb20 rdx+0xb0 field");
static_assert(offsetof(sub_566cb20_rdx, fb8) == 0xb8, "sub_0x566cb20 rdx+0xb8 field");
static_assert(offsetof(sub_566cb20_rdx, fc0) == 0xc0, "sub_0x566cb20 rdx+0xc0 field");
static_assert(offsetof(sub_566cb20_rdx, fc8) == 0xc8, "sub_0x566cb20 rdx+0xc8 field");
static_assert(offsetof(sub_566cb20_rdx, fd0) == 0xd0, "sub_0x566cb20 rdx+0xd0 field");
static_assert(offsetof(sub_566cb20_rdx, fd8) == 0xd8, "sub_0x566cb20 rdx+0xd8 field");
static_assert(offsetof(sub_566cb20_rdx, fe0) == 0xe0, "sub_0x566cb20 rdx+0xe0 field");
static_assert(offsetof(sub_566cb20_rdx, fe8) == 0xe8, "sub_0x566cb20 rdx+0xe8 field");
static_assert(offsetof(sub_566cb20_rdx, ff8) == 0xf8, "sub_0x566cb20 rdx+0xf8 field");
static_assert(offsetof(sub_566cb20_rdx, f108) == 0x108, "sub_0x566cb20 rdx+0x108 field");
static_assert(offsetof(sub_566cb20_rdx, f110) == 0x110, "sub_0x566cb20 rdx+0x110 field");
static_assert(offsetof(sub_566cb20_rdx, f114) == 0x114, "sub_0x566cb20 rdx+0x114 field");
static_assert(offsetof(sub_566cb20_rdx, f118) == 0x118, "sub_0x566cb20 rdx+0x118 field");
static_assert(offsetof(sub_566cb20_rdx, f120) == 0x120, "sub_0x566cb20 rdx+0x120 field");
static_assert(offsetof(sub_566cb20_rdx, f150) == 0x150, "sub_0x566cb20 rdx+0x150 field");
static_assert(offsetof(sub_566cb20_rdx, f160) == 0x160, "sub_0x566cb20 rdx+0x160 field");
static_assert(offsetof(sub_566cb20_rdx, f170) == 0x170, "sub_0x566cb20 rdx+0x170 field");
static_assert(offsetof(sub_566cb20_rdx, f174) == 0x174, "sub_0x566cb20 rdx+0x174 field");
static_assert(offsetof(sub_566cb20_rdx, f178) == 0x178, "sub_0x566cb20 rdx+0x178 field");
static_assert(offsetof(sub_566cb20_rdx, f17c) == 0x17c, "sub_0x566cb20 rdx+0x17c field");
static_assert(offsetof(sub_566cb20_rdx, f180) == 0x180, "sub_0x566cb20 rdx+0x180 field");
static_assert(offsetof(sub_566cb20_rdx, f184) == 0x184, "sub_0x566cb20 rdx+0x184 field");
static_assert(offsetof(sub_566cb20_rdx, f188) == 0x188, "sub_0x566cb20 rdx+0x188 field");
static_assert(offsetof(sub_566cb20_rdx, f18c) == 0x18c, "sub_0x566cb20 rdx+0x18c field");
static_assert(offsetof(sub_566cb20_rdx, f190) == 0x190, "sub_0x566cb20 rdx+0x190 field");
static_assert(offsetof(sub_566cb20_rdx, f194) == 0x194, "sub_0x566cb20 rdx+0x194 field");
static_assert(offsetof(sub_566cb20_rdx, f196) == 0x196, "sub_0x566cb20 rdx+0x196 field");
static_assert(offsetof(sub_566cb20_rdx, f198) == 0x198, "sub_0x566cb20 rdx+0x198 field");
static_assert(offsetof(sub_566cb20_rdx, f19c) == 0x19c, "sub_0x566cb20 rdx+0x19c field");
static_assert(offsetof(sub_566cb20_rdx, f1a0) == 0x1a0, "sub_0x566cb20 rdx+0x1a0 field");
static_assert(offsetof(sub_566cb20_rdx, f1a4) == 0x1a4, "sub_0x566cb20 rdx+0x1a4 field");
static_assert(offsetof(sub_566cb20_rdx, f1a8) == 0x1a8, "sub_0x566cb20 rdx+0x1a8 field");
static_assert(offsetof(sub_566cb20_rdx, f1ac) == 0x1ac, "sub_0x566cb20 rdx+0x1ac field");
static_assert(offsetof(sub_566cb20_rdx, f1b0) == 0x1b0, "sub_0x566cb20 rdx+0x1b0 field");
static_assert(offsetof(sub_566cb20_rdx, f1b4) == 0x1b4, "sub_0x566cb20 rdx+0x1b4 field");
static_assert(offsetof(sub_566cb20_rdx, f1b8) == 0x1b8, "sub_0x566cb20 rdx+0x1b8 field");
static_assert(offsetof(sub_566cb20_rdx, f1bc) == 0x1bc, "sub_0x566cb20 rdx+0x1bc field");
static_assert(offsetof(sub_566cb20_rdx, f1c0) == 0x1c0, "sub_0x566cb20 rdx+0x1c0 field");
static_assert(offsetof(sub_566cb20_rdx, f1c2) == 0x1c2, "sub_0x566cb20 rdx+0x1c2 field");
static_assert(offsetof(sub_566cb20_rdx, f1c4) == 0x1c4, "sub_0x566cb20 rdx+0x1c4 field");
static_assert(offsetof(sub_566cb20_rdx, f1c8) == 0x1c8, "sub_0x566cb20 rdx+0x1c8 field");
static_assert(offsetof(sub_566cb20_rdx, f1cc) == 0x1cc, "sub_0x566cb20 rdx+0x1cc field");
static_assert(offsetof(sub_566cb20_rdx, f1d0) == 0x1d0, "sub_0x566cb20 rdx+0x1d0 field");
static_assert(offsetof(sub_566cb20_rdx, f1d4) == 0x1d4, "sub_0x566cb20 rdx+0x1d4 field");
static_assert(offsetof(sub_566cb20_rdx, f1d8) == 0x1d8, "sub_0x566cb20 rdx+0x1d8 field");
static_assert(offsetof(sub_566cb20_rdx, f1dc) == 0x1dc, "sub_0x566cb20 rdx+0x1dc field");
static_assert(offsetof(sub_566cb20_rdx, f1e0) == 0x1e0, "sub_0x566cb20 rdx+0x1e0 field");
static_assert(offsetof(sub_566cb20_rdx, f1e4) == 0x1e4, "sub_0x566cb20 rdx+0x1e4 field");
static_assert(offsetof(sub_566cb20_rdx, f1e8) == 0x1e8, "sub_0x566cb20 rdx+0x1e8 field");
static_assert(offsetof(sub_566cb20_rdx, f1ea) == 0x1ea, "sub_0x566cb20 rdx+0x1ea field");
static_assert(offsetof(sub_566cb20_rdx, f1ec) == 0x1ec, "sub_0x566cb20 rdx+0x1ec field");
static_assert(offsetof(sub_566cb20_rdx, f1f0) == 0x1f0, "sub_0x566cb20 rdx+0x1f0 field");
static_assert(offsetof(sub_566cb20_rdx, f1f4) == 0x1f4, "sub_0x566cb20 rdx+0x1f4 field");
static_assert(offsetof(sub_566cb20_rdx, f1f8) == 0x1f8, "sub_0x566cb20 rdx+0x1f8 field");
static_assert(offsetof(sub_566cb20_rdx, f1fc) == 0x1fc, "sub_0x566cb20 rdx+0x1fc field");
static_assert(offsetof(sub_566cb20_rdx, f200) == 0x200, "sub_0x566cb20 rdx+0x200 field");
static_assert(offsetof(sub_566cb20_rdx, f204) == 0x204, "sub_0x566cb20 rdx+0x204 field");
static_assert(offsetof(sub_566cb20_rdx, f208) == 0x208, "sub_0x566cb20 rdx+0x208 field");
static_assert(offsetof(sub_566cb20_rdx, f20c) == 0x20c, "sub_0x566cb20 rdx+0x20c field");
static_assert(offsetof(sub_566cb20_rdx, f210) == 0x210, "sub_0x566cb20 rdx+0x210 field");
static_assert(offsetof(sub_566cb20_rdx, f212) == 0x212, "sub_0x566cb20 rdx+0x212 field");
static_assert(offsetof(sub_566cb20_rdx, f214) == 0x214, "sub_0x566cb20 rdx+0x214 field");
static_assert(offsetof(sub_566cb20_rdx, f218) == 0x218, "sub_0x566cb20 rdx+0x218 field");
static_assert(offsetof(sub_566cb20_rdx, f21c) == 0x21c, "sub_0x566cb20 rdx+0x21c field");
static_assert(offsetof(sub_566cb20_rdx, f220) == 0x220, "sub_0x566cb20 rdx+0x220 field");
static_assert(offsetof(sub_566cb20_rdx, f224) == 0x224, "sub_0x566cb20 rdx+0x224 field");
static_assert(offsetof(sub_566cb20_rdx, f228) == 0x228, "sub_0x566cb20 rdx+0x228 field");
static_assert(offsetof(sub_566cb20_rdx, f22c) == 0x22c, "sub_0x566cb20 rdx+0x22c field");
static_assert(offsetof(sub_566cb20_rdx, f230) == 0x230, "sub_0x566cb20 rdx+0x230 field");
static_assert(offsetof(sub_566cb20_rdx, f234) == 0x234, "sub_0x566cb20 rdx+0x234 field");
static_assert(offsetof(sub_566cb20_rdx, f238) == 0x238, "sub_0x566cb20 rdx+0x238 field");
static_assert(offsetof(sub_566cb20_rdx, f23a) == 0x23a, "sub_0x566cb20 rdx+0x23a field");
static_assert(offsetof(sub_566cb20_rdx, f23c) == 0x23c, "sub_0x566cb20 rdx+0x23c field");
static_assert(sizeof(sub_566cb20_rdx) >= 0x24a, "sub_0x566cb20 rdx sizeof lower bound");

static_assert(offsetof(sub_566cb20_rax, f8) == 0x8, "sub_0x566cb20 rax+0x8 field");
static_assert(offsetof(sub_566cb20_rax, f80) == 0x80, "sub_0x566cb20 rax+0x80 field");
static_assert(offsetof(sub_566cb20_rax, f90) == 0x90, "sub_0x566cb20 rax+0x90 field");
static_assert(offsetof(sub_566cb20_rax, f98) == 0x98, "sub_0x566cb20 rax+0x98 field");
static_assert(offsetof(sub_566cb20_rax, fa8) == 0xa8, "sub_0x566cb20 rax+0xa8 field");
static_assert(sizeof(sub_566cb20_rax) >= 0xb0, "sub_0x566cb20 rax sizeof lower bound");

static_assert(offsetof(sub_566cb20_rdi, fb0) == 0xb0, "sub_0x566cb20 rdi+0xb0 field");
static_assert(offsetof(sub_566cb20_rdi, fc0) == 0xc0, "sub_0x566cb20 rdi+0xc0 field");
static_assert(offsetof(sub_566cb20_rdi, fc8) == 0xc8, "sub_0x566cb20 rdi+0xc8 field");
static_assert(offsetof(sub_566cb20_rdi, fd0) == 0xd0, "sub_0x566cb20 rdi+0xd0 field");
static_assert(offsetof(sub_566cb20_rdi, fe0) == 0xe0, "sub_0x566cb20 rdi+0xe0 field");
static_assert(offsetof(sub_566cb20_rdi, fe8) == 0xe8, "sub_0x566cb20 rdi+0xe8 field");
static_assert(offsetof(sub_566cb20_rdi, ff8) == 0xf8, "sub_0x566cb20 rdi+0xf8 field");
static_assert(offsetof(sub_566cb20_rdi, f108) == 0x108, "sub_0x566cb20 rdi+0x108 field");
static_assert(offsetof(sub_566cb20_rdi, f110) == 0x110, "sub_0x566cb20 rdi+0x110 field");
static_assert(offsetof(sub_566cb20_rdi, f114) == 0x114, "sub_0x566cb20 rdi+0x114 field");
static_assert(offsetof(sub_566cb20_rdi, f118) == 0x118, "sub_0x566cb20 rdi+0x118 field");
static_assert(sizeof(sub_566cb20_rdi) >= 0x11c, "sub_0x566cb20 rdi sizeof lower bound");

static_assert(offsetof(sub_566cb20_rsp, f70) == 0x70, "sub_0x566cb20 rsp+0x70 field");
static_assert(sizeof(sub_566cb20_rsp) >= 0x71, "sub_0x566cb20 rsp sizeof lower bound");

void* sub_566cb20(void* dest, void* src);

} // namespace native::helpers
