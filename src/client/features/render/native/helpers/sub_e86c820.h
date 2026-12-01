#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e86c820, reverse-engineered from the disassembly
// of [0xe86c820, 0xe86cea7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86c820_rcx {
    void* f0;   // // +0x00: void* R/W  (R/W cited: 0xe86cde5:R, 0xe86ce3f:R, 0xe86ce75:W)
    void* f8;   // // +0x08: void* R  (R/W cited: 0xe86cdf1:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xe86ce42:R, 0xe86ce78:W)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0xe86cddc:R)
    std::uint8_t pad0x21[0x107];   // +0x21..+0x127 padding (no observed access)
    void* f128;   // // +0x128: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 39,slot 40  (R/W cited: 0xe86cd87:R, 0xe86cdd5:W)
    std::uint8_t pad0x130[0x8];   // +0x130..+0x137 padding (no observed access)
    std::uint64_t f138;   // // +0x138: std::uint64_t W  (R/W cited: 0xe86cdbf:W)
    void* f140;   // // +0x140: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe86cd7a:R, 0xe86cdca:W)
    void* f148;   // // +0x148: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 43,slot 44  (R/W cited: 0xe86cd25:R, 0xe86cd73:W)
    std::uint8_t pad0x150[0x8];   // +0x150..+0x157 padding (no observed access)
    std::uint64_t f158;   // // +0x158: std::uint64_t W  (R/W cited: 0xe86cd5d:W)
    void* f160;   // // +0x160: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe86cd18:R, 0xe86cd68:W)
    std::uint8_t f168;   // // +0x168: std::uint8_t R  (R/W cited: 0xe86cd0f:R)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    void* f170;   // // +0x170: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44  (R/W cited: 0xe86ccf9:R)
    std::uint8_t pad0x178[0x20];   // +0x178..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0xe86ccc2:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0xe86cc72:R)
    std::uint8_t pad0x1a1[0x27];   // +0x1a1..+0x1c7 padding (no observed access)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t R  (R/W cited: 0xe86ccb6:R)
    std::uint8_t pad0x1c9[0x57];   // +0x1c9..+0x21f padding (no observed access)
    std::uint64_t f220;   // // +0x220: std::uint64_t R  (R/W cited: 0xe86cc7f:R)
    std::uint8_t pad0x228[0x10];   // +0x228..+0x237 padding (no observed access)
    std::uint8_t f238;   // // +0x238: std::uint8_t R  (R/W cited: 0xe86cc66:R)
    std::uint8_t pad0x239[0x1f];   // +0x239..+0x257 padding (no observed access)
    void* f258;   // // +0x258: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68  (R/W cited: 0xe86cc23:R, 0xe86cc55:R)
    std::uint8_t pad0x260[0x8];   // +0x260..+0x267 padding (no observed access)
    void* f268;   // // +0x268: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 79  (R/W cited: 0xe86cbce:R, 0xe86cc09:R)
    std::uint8_t pad0x270[0x8];   // +0x270..+0x277 padding (no observed access)
    std::uint64_t f278;   // // +0x278: std::uint64_t R  (R/W cited: 0xe86cbda:R)
    std::uint8_t pad0x280[0x10];   // +0x280..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t R  (R/W cited: 0xe86cbc2:R)
    std::uint8_t pad0x291[0x1f];   // +0x291..+0x2af padding (no observed access)
    void* f2b0;   // // +0x2b0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79  (R/W cited: 0xe86cb70:R, 0xe86cbb1:R)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    void* f2c0;   // // +0x2c0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 90  (R/W cited: 0xe86cb1b:R, 0xe86cb56:R)
    std::uint8_t pad0x2c8[0x8];   // +0x2c8..+0x2cf padding (no observed access)
    std::uint64_t f2d0;   // // +0x2d0: std::uint64_t R  (R/W cited: 0xe86cb27:R)
    std::uint8_t pad0x2d8[0x18];   // +0x2d8..+0x2ef padding (no observed access)
    std::uint64_t f2f0;   // // +0x2f0: std::uint64_t R  (R/W cited: 0xe86cae4:R)
    std::uint8_t f2f8;   // // +0x2f8: std::uint8_t R  (R/W cited: 0xe86cad8:R)
    std::uint8_t pad0x2f9[0x17];   // +0x2f9..+0x30f padding (no observed access)
    void* f310;   // // +0x310: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xe86ca27:R, 0xe86ca37:R)
    std::uint64_t f318;   // // +0x318: std::uint64_t R  (R/W cited: 0xe86ca3e:R)
    std::uint64_t f320;   // // +0x320: std::uint64_t R  (R/W cited: 0xe86ca92:R)
    std::uint8_t pad0x328[0x8];   // +0x328..+0x32f padding (no observed access)
    std::uint8_t f330;   // // +0x330: std::uint8_t R  (R/W cited: 0xe86ca1b:R)
    std::uint8_t pad0x331[0xf];   // +0x331..+0x33f padding (no observed access)
    void* f340;   // // +0x340: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 88,slot 90,slot 94,slot 98,slot 99,slot 100,slot 106  (R/W cited: 0xe86c9c6:R, 0xe86ca01:R)
    std::uint8_t pad0x348[0x8];   // +0x348..+0x34f padding (no observed access)
    std::uint64_t f350;   // // +0x350: std::uint64_t R  (R/W cited: 0xe86c9d2:R)
    std::uint8_t pad0x358[0x18];   // +0x358..+0x36f padding (no observed access)
    void* f370;   // // +0x370: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 88,slot 90,slot 94,slot 98,slot 99,slot 100,slot 104,slot 106  (R/W cited: 0xe86c977:R, 0xe86c9b5:R)
    std::uint8_t pad0x378[0x8];   // +0x378..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 88,slot 90,slot 94,slot 98,slot 99,slot 100,slot 104,slot 106,slot 110,slot 114  (R/W cited: 0xe86c922:R, 0xe86c95d:R)
    std::uint8_t pad0x388[0x8];   // +0x388..+0x38f padding (no observed access)
    std::uint64_t f390;   // // +0x390: std::uint64_t R  (R/W cited: 0xe86c92e:R)
    std::uint8_t pad0x398[0x18];   // +0x398..+0x3af padding (no observed access)
    std::uint8_t f3b0;   // // +0x3b0: std::uint8_t R  (R/W cited: 0xe86c916:R)
    std::uint8_t pad0x3b1[0xf];   // +0x3b1..+0x3bf padding (no observed access)
    void* f3c0;   // // +0x3c0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 88,slot 90,slot 94,slot 98,slot 99,slot 100,slot 104,slot 106,slot 110,slot 112,slot 114,slot 122  (R/W cited: 0xe86c8c1:R, 0xe86c8fc:R)
    std::uint8_t pad0x3c8[0x8];   // +0x3c8..+0x3cf padding (no observed access)
    std::uint64_t f3d0;   // // +0x3d0: std::uint64_t R  (R/W cited: 0xe86c8cd:R)
    std::uint8_t pad0x3d8[0x18];   // +0x3d8..+0x3ef padding (no observed access)
    void* f3f0;   // // +0x3f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 88,slot 90,slot 94,slot 98,slot 99,slot 100,slot 104,slot 106,slot 110,slot 120,slot 122  (R/W cited: 0xe86c89d:R, 0xe86c8a4:R, 0xe86c8b0:R)
    std::uint8_t pad0x3f8[0x8];   // +0x3f8..+0x3ff padding (no observed access)
    void* f400;   // // +0x400: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 88,slot 90,slot 94,slot 98,slot 99,slot 100,slot 104,slot 106,slot 110,slot 112,slot 114,slot 120,slot 122,slot 126,slot 130  (R/W cited: 0xe86c848:R, 0xe86c883:R)
    std::uint8_t pad0x408[0x8];   // +0x408..+0x40f padding (no observed access)
    std::uint64_t f410;   // // +0x410: std::uint64_t R  (R/W cited: 0xe86c854:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86c820_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xe86ca8f:R, 0xe86cacc:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xe86cad0:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86c820_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 88,slot 90,slot 94,slot 98,slot 99,slot 100,slot 104,slot 106,slot 110  (R/W cited: 0xe86c982:W, 0xe86c989:R, 0xe86c9a0:R, 0xe86ca4c:RW, 0xe86ca6b:R, 0xe86caf6:R, 0xe86caf9:R, 0xe86cb0b:R, 0xe86cb65:W, 0xe86cb7b:W, 0xe86cb82:R, 0xe86cb90:R, 0xe86cc2e:W, 0xe86cc35:R, 0xe86cc3d:RW, 0xe86cc40:R, 0xe86cc94:R, 0xe86ccd7:R, 0xe86cdfc:RW, 0xe86ce1b:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe86cd2c:R, 0xe86cd8e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 37,slot 39,slot 40,slot 41,slot 43,slot 44,slot 46,slot 51,slot 68,slot 75,slot 77,slot 79,slot 86,slot 88,slot 90,slot 94,slot 98,slot 99,slot 100,slot 104,slot 106,slot 110  (R/W cited: 0xe86c97e:R, 0xe86ca80:R, 0xe86caf0:RW, 0xe86cb0e:R, 0xe86cb77:R, 0xe86cc2a:R, 0xe86cca9:R, 0xe86ccec:R, 0xe86ce30:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xe86cb05:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xe86cb68:W, 0xe86cb93:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86c820_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xe86c831:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86c820_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe86ca68:R, 0xe86ca7d:R, 0xe86cc18:W, 0xe86cc91:R, 0xe86cca6:R, 0xe86ccd4:R, 0xe86cce9:R, 0xe86ce18:R, 0xe86ce2d:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xe86ca62:RW, 0xe86cc8b:RW, 0xe86ccce:RW, 0xe86ce12:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xe86ca77:RW, 0xe86cca0:RW, 0xe86cce3:RW, 0xe86ce27:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xe86cc1b:W, 0xe86ce09:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86c820_rdi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe86c892:W, 0xe86c90b:W, 0xe86c96c:W, 0xe86ca10:W)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xe86ca59:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0xe86c895:W, 0xe86c90e:W, 0xe86c96f:W, 0xe86ca13:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86c820_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe86ce8d:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xe86c82c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86c820_rcx, f0) == 0x0, "sub_0xe86c820 rcx+0x0 field");
static_assert(offsetof(sub_e86c820_rcx, f8) == 0x8, "sub_0xe86c820 rcx+0x8 field");
static_assert(offsetof(sub_e86c820_rcx, f10) == 0x10, "sub_0xe86c820 rcx+0x10 field");
static_assert(offsetof(sub_e86c820_rcx, f20) == 0x20, "sub_0xe86c820 rcx+0x20 field");
static_assert(offsetof(sub_e86c820_rcx, f128) == 0x128, "sub_0xe86c820 rcx+0x128 field");
static_assert(offsetof(sub_e86c820_rcx, f138) == 0x138, "sub_0xe86c820 rcx+0x138 field");
static_assert(offsetof(sub_e86c820_rcx, f140) == 0x140, "sub_0xe86c820 rcx+0x140 field");
static_assert(offsetof(sub_e86c820_rcx, f148) == 0x148, "sub_0xe86c820 rcx+0x148 field");
static_assert(offsetof(sub_e86c820_rcx, f158) == 0x158, "sub_0xe86c820 rcx+0x158 field");
static_assert(offsetof(sub_e86c820_rcx, f160) == 0x160, "sub_0xe86c820 rcx+0x160 field");
static_assert(offsetof(sub_e86c820_rcx, f168) == 0x168, "sub_0xe86c820 rcx+0x168 field");
static_assert(offsetof(sub_e86c820_rcx, f170) == 0x170, "sub_0xe86c820 rcx+0x170 field");
static_assert(offsetof(sub_e86c820_rcx, f198) == 0x198, "sub_0xe86c820 rcx+0x198 field");
static_assert(offsetof(sub_e86c820_rcx, f1a0) == 0x1a0, "sub_0xe86c820 rcx+0x1a0 field");
static_assert(offsetof(sub_e86c820_rcx, f1c8) == 0x1c8, "sub_0xe86c820 rcx+0x1c8 field");
static_assert(offsetof(sub_e86c820_rcx, f220) == 0x220, "sub_0xe86c820 rcx+0x220 field");
static_assert(offsetof(sub_e86c820_rcx, f238) == 0x238, "sub_0xe86c820 rcx+0x238 field");
static_assert(offsetof(sub_e86c820_rcx, f258) == 0x258, "sub_0xe86c820 rcx+0x258 field");
static_assert(offsetof(sub_e86c820_rcx, f268) == 0x268, "sub_0xe86c820 rcx+0x268 field");
static_assert(offsetof(sub_e86c820_rcx, f278) == 0x278, "sub_0xe86c820 rcx+0x278 field");
static_assert(offsetof(sub_e86c820_rcx, f290) == 0x290, "sub_0xe86c820 rcx+0x290 field");
static_assert(offsetof(sub_e86c820_rcx, f2b0) == 0x2b0, "sub_0xe86c820 rcx+0x2b0 field");
static_assert(offsetof(sub_e86c820_rcx, f2c0) == 0x2c0, "sub_0xe86c820 rcx+0x2c0 field");
static_assert(offsetof(sub_e86c820_rcx, f2d0) == 0x2d0, "sub_0xe86c820 rcx+0x2d0 field");
static_assert(offsetof(sub_e86c820_rcx, f2f0) == 0x2f0, "sub_0xe86c820 rcx+0x2f0 field");
static_assert(offsetof(sub_e86c820_rcx, f2f8) == 0x2f8, "sub_0xe86c820 rcx+0x2f8 field");
static_assert(offsetof(sub_e86c820_rcx, f310) == 0x310, "sub_0xe86c820 rcx+0x310 field");
static_assert(offsetof(sub_e86c820_rcx, f318) == 0x318, "sub_0xe86c820 rcx+0x318 field");
static_assert(offsetof(sub_e86c820_rcx, f320) == 0x320, "sub_0xe86c820 rcx+0x320 field");
static_assert(offsetof(sub_e86c820_rcx, f330) == 0x330, "sub_0xe86c820 rcx+0x330 field");
static_assert(offsetof(sub_e86c820_rcx, f340) == 0x340, "sub_0xe86c820 rcx+0x340 field");
static_assert(offsetof(sub_e86c820_rcx, f350) == 0x350, "sub_0xe86c820 rcx+0x350 field");
static_assert(offsetof(sub_e86c820_rcx, f370) == 0x370, "sub_0xe86c820 rcx+0x370 field");
static_assert(offsetof(sub_e86c820_rcx, f380) == 0x380, "sub_0xe86c820 rcx+0x380 field");
static_assert(offsetof(sub_e86c820_rcx, f390) == 0x390, "sub_0xe86c820 rcx+0x390 field");
static_assert(offsetof(sub_e86c820_rcx, f3b0) == 0x3b0, "sub_0xe86c820 rcx+0x3b0 field");
static_assert(offsetof(sub_e86c820_rcx, f3c0) == 0x3c0, "sub_0xe86c820 rcx+0x3c0 field");
static_assert(offsetof(sub_e86c820_rcx, f3d0) == 0x3d0, "sub_0xe86c820 rcx+0x3d0 field");
static_assert(offsetof(sub_e86c820_rcx, f3f0) == 0x3f0, "sub_0xe86c820 rcx+0x3f0 field");
static_assert(offsetof(sub_e86c820_rcx, f400) == 0x400, "sub_0xe86c820 rcx+0x400 field");
static_assert(offsetof(sub_e86c820_rcx, f410) == 0x410, "sub_0xe86c820 rcx+0x410 field");
static_assert(sizeof(sub_e86c820_rcx) >= 0x418, "sub_0xe86c820 rcx sizeof lower bound");

static_assert(offsetof(sub_e86c820_r14, f0) == 0x0, "sub_0xe86c820 r14+0x0 field");
static_assert(offsetof(sub_e86c820_r14, f10) == 0x10, "sub_0xe86c820 r14+0x10 field");
static_assert(sizeof(sub_e86c820_r14) >= 0x18, "sub_0xe86c820 r14 sizeof lower bound");

static_assert(offsetof(sub_e86c820_rax, f0) == 0x0, "sub_0xe86c820 rax+0x0 field");
static_assert(offsetof(sub_e86c820_rax, f10) == 0x10, "sub_0xe86c820 rax+0x10 field");
static_assert(sizeof(sub_e86c820_rax) >= 0x18, "sub_0xe86c820 rax sizeof lower bound");

static_assert(offsetof(sub_e86c820_rbp, f0) == 0x0, "sub_0xe86c820 rbp+0x0 field");
static_assert(sizeof(sub_e86c820_rbp) >= 0x8, "sub_0xe86c820 rbp sizeof lower bound");

static_assert(offsetof(sub_e86c820_rbx, f0) == 0x0, "sub_0xe86c820 rbx+0x0 field");
static_assert(offsetof(sub_e86c820_rbx, f10) == 0x10, "sub_0xe86c820 rbx+0x10 field");
static_assert(sizeof(sub_e86c820_rbx) >= 0x18, "sub_0xe86c820 rbx sizeof lower bound");

static_assert(offsetof(sub_e86c820_rdi, f0) == 0x0, "sub_0xe86c820 rdi+0x0 field");
static_assert(offsetof(sub_e86c820_rdi, f10) == 0x10, "sub_0xe86c820 rdi+0x10 field");
static_assert(sizeof(sub_e86c820_rdi) >= 0x18, "sub_0xe86c820 rdi sizeof lower bound");

static_assert(offsetof(sub_e86c820_rsp, f20) == 0x20, "sub_0xe86c820 rsp+0x20 field");
static_assert(offsetof(sub_e86c820_rsp, f30) == 0x30, "sub_0xe86c820 rsp+0x30 field");
static_assert(sizeof(sub_e86c820_rsp) >= 0x31, "sub_0xe86c820 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe86c820  push rbp; 0xe86c821  push r15; 0xe86c823  push r14; 0xe86c825  push rsi
uintptr_t sub_e86c820(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
