#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_676b770, reverse-engineered from the disassembly
// of [0x676b770, 0x676ba68), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES are chosen to match the
// observed access pattern (item-group visitor). Field f<hex> is at offset 0x<hex>.
// One struct per base register that is dereferenced. The struct is packed (#pragma pack(1))
// so every declared field sits exactly at its observed offset and offsetof() matches it.
// The real object may have compiler-inserted alignment padding, so sizeof is a lower bound,
// not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_rcx {
    std::uint8_t self_next;          // +0x00: std::uint8_t W  (R/W cited: 0x676b7b3:W)
    std::uint8_t pad0x01[0x7];       // +0x01..+0x07 padding (no observed access)
    std::uint8_t field_08;           // +0x08: std::uint8_t W  (R/W cited: 0x676b7c0:W)
    std::uint8_t pad0x09[0x7];       // +0x09..+0x0f padding (no observed access)
    std::uint8_t pad0x10[0x38];      // +0x10..+0x47 padding (no observed access)
    std::uint8_t item_count_low;     // +0x48: std::uint8_t W  (R/W cited: 0x676b7ce:W)
    std::uint8_t pad0x49[0x17];      // +0x49..+0x5f padding (no observed access)
    std::uint8_t item_count_high;    // +0x60: std::uint8_t W  (R/W cited: 0x676b7d7:W)
    std::uint8_t pad0x61[0x7];       // +0x61..+0x67 padding (no observed access)
    std::uint64_t vec_68[2];         // +0x68: std::uint64_t[2] W  (R/W cited: 0x676b7e8:W)
    std::uint8_t field_78;           // +0x78: std::uint8_t W  (R/W cited: 0x676b7e0:W)
    std::uint8_t pad0x79[0x3];       // +0x79..+0x7b padding (no observed access)
    std::uint8_t field_7c;           // +0x7c: std::uint8_t W  (R/W cited: 0x676b7f2:W)
    std::uint8_t pad0x7d[0x3];       // +0x7d..+0x7f padding (no observed access)
    float f80;                       // +0x80: float W  (R/W cited: 0x676b7fc:W)
    float f84;                       // +0x84: float W  (R/W cited: 0x676b80b:W)
    float f88;                       // +0x88: float W  (R/W cited: 0x676b81a:W)
    float f8c;                       // +0x8c: float W  (R/W cited: 0x676b829:W)
    std::uint64_t f90[2];            // +0x90: std::uint64_t[2] W  (R/W cited: 0x676b851:W)
    std::uint64_t fa0[2];            // +0xa0: std::uint64_t[2] W  (R/W cited: 0x676b849:W)
    // // +0xaf: std::uint64_t[2] W  (R/W cited: 0x676b841:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xb0[0x10];      // +0xb0..+0xbf padding (no observed access)
    std::uint8_t src_ptr;            // +0xc0: std::uint8_t W  (R/W cited: 0x676b85c:W)
    std::uint8_t pad0xc1[0x7];       // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t pad0xc8[0x78];      // +0xc8..+0x13f padding (no observed access)
    std::uint8_t field_140;          // +0x140: std::uint8_t W  (R/W cited: 0x676b883:W)
    std::uint8_t pad0x141[0x7];      // +0x141..+0x147 padding (no observed access)
    float f148;                      // +0x148: float W  (R/W cited: 0x676b8a9:W)
    float f14c;                      // +0x14c: float W  (R/W cited: 0x676b8b6:W)
    float f150;                      // +0x150: float W  (R/W cited: 0x676b8c3:W)
    float f154;                      // +0x154: float W  (R/W cited: 0x676b8d0:W)
    float f158;                      // +0x158: float W  (R/W cited: 0x676b8dd:W)
    float f15c;                      // +0x15c: float W  (R/W cited: 0x676b8ea:W)
    std::uint8_t field_160;          // +0x160: std::uint8_t W  (R/W cited: 0x676b895:W, 0x676b8f2:W)
    std::uint8_t pad0x161[0x3];      // +0x161..+0x163 padding (no observed access)
    float f164;                      // +0x164: float W  (R/W cited: 0x676b8fe:W)
    float f168;                      // +0x168: float W  (R/W cited: 0x676b90b:W)
    float f16c;                      // +0x16c: float W  (R/W cited: 0x676b918:W)
    float f170;                      // +0x170: float W  (R/W cited: 0x676b925:W)
    std::uint8_t pad0x174[0x4];      // +0x174..+0x177 padding (no observed access)
    float pair_178[2];               // +0x178: float[2] W  (R/W cited: 0x676b950:W, 0x676ba25:W, 0x676ba43:W)
    std::uint8_t pad0x180[0x8];      // +0x180..+0x187 padding (no observed access)
    // // +0x17c: float W  (R/W cited: 0x676b95d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x180: float W  (R/W cited: 0x676b96a:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x184: float W  (R/W cited: 0x676b977:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t field_188;         // +0x188: uint64_t W  (R/W cited: 0x676b984:W, 0x676ba4a:W; overlaps f18c storage at 0x18c..0x18f)
    // f18c at 0x18c overlaps the high dword of field_188; accessed via offset cast, not a separate field
    float f190;                      // +0x190: float W  (R/W cited: 0x676b99e:W)
    float f194;                      // +0x194: float W  (R/W cited: 0x676b9ab:W)
    float f198;                      // +0x198: float W  (R/W cited: 0x676b9b8:W)
    float f19c;                      // +0x19c: float W  (R/W cited: 0x676b9c5:W)
    float f1a0;                      // +0x1a0: float W  (R/W cited: 0x676b9d2:W)
    float f1a4;                      // +0x1a4: float W  (R/W cited: 0x676b9df:W)
    float f1a8;                      // +0x1a8: float W  (R/W cited: 0x676b9ec:W)
    float f1ac;                      // +0x1ac: float W  (R/W cited: 0x676b9f9:W)
    float f1b0;                      // +0x1b0: float W  (R/W cited: 0x676ba06:W)
    float f1b4;                      // +0x1b4: float W  (R/W cited: 0x676ba13:W)
    std::uint8_t field_1b8;          // +0x1b8: std::uint8_t W  (R/W cited: 0x676b92d:W, 0x676ba51:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_rdx {
    float pair_0[2];                 // +0x00: float[2] R/W  (R/W cited: 0x676b94c:R, 0x676ba22:R, 0x676ba3a:R, 0x676ba40:W)
    std::uint8_t pad0x08[0x8];       // +0x08..+0x0f padding (no observed access)
    // // +0x04: float R  (R/W cited: 0x676b958:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R  (R/W cited: 0x676b965:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: float R  (R/W cited: 0x676b972:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* field_10;                  // +0x10: void* R/W  (R/W cited: 0x676b97f:R, 0x676ba2e:R, 0x676ba32:W)
    // // +0x14: float R  (R/W cited: 0x676b98c:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f18;                       // +0x18: float R  (R/W cited: 0x676b999:R)
    float f1c;                       // +0x1c: float R  (R/W cited: 0x676b9a6:R)
    float f20;                       // +0x20: float R  (R/W cited: 0x676b9b3:R)
    float f24;                       // +0x24: float R  (R/W cited: 0x676b9c0:R)
    float f28;                       // +0x28: float R  (R/W cited: 0x676b9cd:R)
    float f2c;                       // +0x2c: float R  (R/W cited: 0x676b9da:R)
    float f30;                       // +0x30: float R  (R/W cited: 0x676b9e7:R)
    float f34;                       // +0x34: float R  (R/W cited: 0x676b9f4:R)
    float f38;                       // +0x38: float R  (R/W cited: 0x676ba01:R)
    float f3c;                       // +0x3c: float R  (R/W cited: 0x676ba0e:R)
    std::uint8_t field_40;           // +0x40: std::uint8_t R  (R/W cited: 0x676b934:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_r8 {
    float f0;                        // +0x00: float R  (R/W cited: 0x676b8a5:R)
    float f4;                        // +0x04: float R  (R/W cited: 0x676b8b1:R)
    float f8;                        // +0x08: float R  (R/W cited: 0x676b8be:R)
    float fc;                        // +0x0c: float R  (R/W cited: 0x676b8cb:R)
    float f10;                       // +0x10: float R  (R/W cited: 0x676b8d8:R)
    float f14;                       // +0x14: float R  (R/W cited: 0x676b8e5:R)
    std::uint8_t field_18;           // +0x18: std::uint8_t R  (R/W cited: 0x676b89c:R)
    std::uint8_t pad0x19[0x3];       // +0x19..+0x1b padding (no observed access)
    float f1c;                       // +0x1c: float R  (R/W cited: 0x676b8f9:R)
    float f20;                       // +0x20: float R  (R/W cited: 0x676b906:R)
    float f24;                       // +0x24: float R  (R/W cited: 0x676b913:R)
    float f28;                       // +0x28: float R  (R/W cited: 0x676b920:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_r9 {
    std::uint64_t field_0;           // +0x00: std::uint64_t R  (R/W cited: 0x676b859:R)
    std::uint8_t field_08;           // +0x08: std::uint8_t R  (R/W cited: 0x676b86e:R)
    std::uint8_t pad0x09[0x77];      // +0x09..+0x7f padding (no observed access)
    std::uint64_t field_80;          // +0x80: std::uint64_t R/W  (R/W cited: 0x676b878:R, 0x676b88a:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_r12 {
    std::uint16_t field_0;           // +0x00: std::uint16_t R  (R/W cited: 0x676b7c9:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_r14 {
    std::uint64_t block_0[2];        // +0x00: std::uint64_t[2] R  (R/W cited: 0x676b7e4:R)
    std::uint32_t field_10;          // +0x10: std::uint32_t R  (R/W cited: 0x676b7dc:R)
    std::uint8_t field_14;           // +0x14: std::uint8_t R  (R/W cited: 0x676b7ed:R)
    std::uint8_t pad0x15[0x3];       // +0x15..+0x17 padding (no observed access)
    float f18;                       // +0x18: float R  (R/W cited: 0x676b7f6:R)
    float f1c;                       // +0x1c: float R  (R/W cited: 0x676b805:R)
    float f20;                       // +0x20: float R  (R/W cited: 0x676b814:R)
    float f24;                       // +0x24: float R  (R/W cited: 0x676b823:R)
    std::uint64_t f28[2];            // +0x28: std::uint64_t[2] R  (R/W cited: 0x676b832:R)
    std::uint64_t f38[2];            // +0x38: std::uint64_t[2] R  (R/W cited: 0x676b837:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x676b83c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];       // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_r15 {
    std::uint16_t field_0;           // +0x00: std::uint16_t R  (R/W cited: 0x676b7d3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_rbp {
    std::uint64_t pad0x00;           // +0x00: std::uint64_t W  (R/W cited: 0x676b785:W)
    std::uint8_t pad0x08[0x68];      // +0x08..+0x6f padding (no observed access)
    void* home_s4;                   // +0x70: void* R  (R/W cited: 0x676b799:R)
    void* home_s5;                   // +0x78: void* R  (R/W cited: 0x676b79d:R)
    void* home_s6;                   // +0x80: void* R  (R/W cited: 0x676b7a1:R)
    void* home_s7;                   // +0x88: void* R  (R/W cited: 0x676b7a8:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_676b770_rsp {
    std::uint8_t pad0x00[0x30];      // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;                // +0x30: std::uint8_t R  (R/W cited: 0x676b780:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_676b770_rcx, self_next) == 0x0, "sub_0x676b770 rcx+0x0 field");
static_assert(offsetof(sub_676b770_rcx, field_08) == 0x8, "sub_0x676b770 rcx+0x8 field");
static_assert(offsetof(sub_676b770_rcx, item_count_low) == 0x48, "sub_0x676b770 rcx+0x48 field");
static_assert(offsetof(sub_676b770_rcx, item_count_high) == 0x60, "sub_0x676b770 rcx+0x60 field");
static_assert(offsetof(sub_676b770_rcx, vec_68) == 0x68, "sub_0x676b770 rcx+0x68 field");
static_assert(offsetof(sub_676b770_rcx, field_78) == 0x78, "sub_0x676b770 rcx+0x78 field");
static_assert(offsetof(sub_676b770_rcx, field_7c) == 0x7c, "sub_0x676b770 rcx+0x7c field");
static_assert(offsetof(sub_676b770_rcx, f80) == 0x80, "sub_0x676b770 rcx+0x80 field");
static_assert(offsetof(sub_676b770_rcx, f84) == 0x84, "sub_0x676b770 rcx+0x84 field");
static_assert(offsetof(sub_676b770_rcx, f88) == 0x88, "sub_0x676b770 rcx+0x88 field");
static_assert(offsetof(sub_676b770_rcx, f8c) == 0x8c, "sub_0x676b770 rcx+0x8c field");
static_assert(offsetof(sub_676b770_rcx, f90) == 0x90, "sub_0x676b770 rcx+0x90 field");
static_assert(offsetof(sub_676b770_rcx, fa0) == 0xa0, "sub_0x676b770 rcx+0xa0 field");
static_assert(offsetof(sub_676b770_rcx, src_ptr) == 0xc0, "sub_0x676b770 rcx+0xc0 field");
static_assert(offsetof(sub_676b770_rcx, field_140) == 0x140, "sub_0x676b770 rcx+0x140 field");
static_assert(offsetof(sub_676b770_rcx, f148) == 0x148, "sub_0x676b770 rcx+0x148 field");
static_assert(offsetof(sub_676b770_rcx, f14c) == 0x14c, "sub_0x676b770 rcx+0x14c field");
static_assert(offsetof(sub_676b770_rcx, f150) == 0x150, "sub_0x676b770 rcx+0x150 field");
static_assert(offsetof(sub_676b770_rcx, f154) == 0x154, "sub_0x676b770 rcx+0x154 field");
static_assert(offsetof(sub_676b770_rcx, f158) == 0x158, "sub_0x676b770 rcx+0x158 field");
static_assert(offsetof(sub_676b770_rcx, f15c) == 0x15c, "sub_0x676b770 rcx+0x15c field");
static_assert(offsetof(sub_676b770_rcx, field_160) == 0x160, "sub_0x676b770 rcx+0x160 field");
static_assert(offsetof(sub_676b770_rcx, f164) == 0x164, "sub_0x676b770 rcx+0x164 field");
static_assert(offsetof(sub_676b770_rcx, f168) == 0x168, "sub_0x676b770 rcx+0x168 field");
static_assert(offsetof(sub_676b770_rcx, f16c) == 0x16c, "sub_0x676b770 rcx+0x16c field");
static_assert(offsetof(sub_676b770_rcx, f170) == 0x170, "sub_0x676b770 rcx+0x170 field");
static_assert(offsetof(sub_676b770_rcx, pair_178) == 0x178, "sub_0x676b770 rcx+0x178 field");
static_assert(offsetof(sub_676b770_rcx, field_188) == 0x188, "sub_0x676b770 rcx+0x188 field");
// f18c at 0x18c overlaps field_188 storage; no separate field / static_assert
static_assert(offsetof(sub_676b770_rcx, f190) == 0x190, "sub_0x676b770 rcx+0x190 field");
static_assert(offsetof(sub_676b770_rcx, f194) == 0x194, "sub_0x676b770 rcx+0x194 field");
static_assert(offsetof(sub_676b770_rcx, f198) == 0x198, "sub_0x676b770 rcx+0x198 field");
static_assert(offsetof(sub_676b770_rcx, f19c) == 0x19c, "sub_0x676b770 rcx+0x19c field");
static_assert(offsetof(sub_676b770_rcx, f1a0) == 0x1a0, "sub_0x676b770 rcx+0x1a0 field");
static_assert(offsetof(sub_676b770_rcx, f1a4) == 0x1a4, "sub_0x676b770 rcx+0x1a4 field");
static_assert(offsetof(sub_676b770_rcx, f1a8) == 0x1a8, "sub_0x676b770 rcx+0x1a8 field");
static_assert(offsetof(sub_676b770_rcx, f1ac) == 0x1ac, "sub_0x676b770 rcx+0x1ac field");
static_assert(offsetof(sub_676b770_rcx, f1b0) == 0x1b0, "sub_0x676b770 rcx+0x1b0 field");
static_assert(offsetof(sub_676b770_rcx, f1b4) == 0x1b4, "sub_0x676b770 rcx+0x1b4 field");
static_assert(offsetof(sub_676b770_rcx, field_1b8) == 0x1b8, "sub_0x676b770 rcx+0x1b8 field");
static_assert(sizeof(sub_676b770_rcx) >= 0x1b9, "sub_0x676b770 rcx sizeof lower bound");

static_assert(offsetof(sub_676b770_rdx, pair_0) == 0x0, "sub_0x676b770 rdx+0x0 field");
static_assert(offsetof(sub_676b770_rdx, field_10) == 0x10, "sub_0x676b770 rdx+0x10 field");
static_assert(offsetof(sub_676b770_rdx, f18) == 0x18, "sub_0x676b770 rdx+0x18 field");
static_assert(offsetof(sub_676b770_rdx, f1c) == 0x1c, "sub_0x676b770 rdx+0x1c field");
static_assert(offsetof(sub_676b770_rdx, f20) == 0x20, "sub_0x676b770 rdx+0x20 field");
static_assert(offsetof(sub_676b770_rdx, f24) == 0x24, "sub_0x676b770 rdx+0x24 field");
static_assert(offsetof(sub_676b770_rdx, f28) == 0x28, "sub_0x676b770 rdx+0x28 field");
static_assert(offsetof(sub_676b770_rdx, f2c) == 0x2c, "sub_0x676b770 rdx+0x2c field");
static_assert(offsetof(sub_676b770_rdx, f30) == 0x30, "sub_0x676b770 rdx+0x30 field");
static_assert(offsetof(sub_676b770_rdx, f34) == 0x34, "sub_0x676b770 rdx+0x34 field");
static_assert(offsetof(sub_676b770_rdx, f38) == 0x38, "sub_0x676b770 rdx+0x38 field");
static_assert(offsetof(sub_676b770_rdx, f3c) == 0x3c, "sub_0x676b770 rdx+0x3c field");
static_assert(offsetof(sub_676b770_rdx, field_40) == 0x40, "sub_0x676b770 rdx+0x40 field");
static_assert(sizeof(sub_676b770_rdx) >= 0x41, "sub_0x676b770 rdx sizeof lower bound");

static_assert(offsetof(sub_676b770_r8, f0) == 0x0, "sub_0x676b770 r8+0x0 field");
static_assert(offsetof(sub_676b770_r8, f4) == 0x4, "sub_0x676b770 r8+0x4 field");
static_assert(offsetof(sub_676b770_r8, f8) == 0x8, "sub_0x676b770 r8+0x8 field");
static_assert(offsetof(sub_676b770_r8, fc) == 0xc, "sub_0x676b770 r8+0xc field");
static_assert(offsetof(sub_676b770_r8, f10) == 0x10, "sub_0x676b770 r8+0x10 field");
static_assert(offsetof(sub_676b770_r8, f14) == 0x14, "sub_0x676b770 r8+0x14 field");
static_assert(offsetof(sub_676b770_r8, field_18) == 0x18, "sub_0x676b770 r8+0x18 field");
static_assert(offsetof(sub_676b770_r8, f1c) == 0x1c, "sub_0x676b770 r8+0x1c field");
static_assert(offsetof(sub_676b770_r8, f20) == 0x20, "sub_0x676b770 r8+0x20 field");
static_assert(offsetof(sub_676b770_r8, f24) == 0x24, "sub_0x676b770 r8+0x24 field");
static_assert(offsetof(sub_676b770_r8, f28) == 0x28, "sub_0x676b770 r8+0x28 field");
static_assert(sizeof(sub_676b770_r8) >= 0x2c, "sub_0x676b770 r8 sizeof lower bound");

static_assert(offsetof(sub_676b770_r9, field_0) == 0x0, "sub_0x676b770 r9+0x0 field");
static_assert(offsetof(sub_676b770_r9, field_08) == 0x8, "sub_0x676b770 r9+0x8 field");
static_assert(offsetof(sub_676b770_r9, field_80) == 0x80, "sub_0x676b770 r9+0x80 field");
static_assert(sizeof(sub_676b770_r9) >= 0x88, "sub_0x676b770 r9 sizeof lower bound");

static_assert(offsetof(sub_676b770_r12, field_0) == 0x0, "sub_0x676b770 r12+0x0 field");
static_assert(sizeof(sub_676b770_r12) >= 0x2, "sub_0x676b770 r12 sizeof lower bound");

static_assert(offsetof(sub_676b770_r14, block_0) == 0x0, "sub_0x676b770 r14+0x0 field");
static_assert(offsetof(sub_676b770_r14, field_10) == 0x10, "sub_0x676b770 r14+0x10 field");
static_assert(offsetof(sub_676b770_r14, field_14) == 0x14, "sub_0x676b770 r14+0x14 field");
static_assert(offsetof(sub_676b770_r14, f18) == 0x18, "sub_0x676b770 r14+0x18 field");
static_assert(offsetof(sub_676b770_r14, f1c) == 0x1c, "sub_0x676b770 r14+0x1c field");
static_assert(offsetof(sub_676b770_r14, f20) == 0x20, "sub_0x676b770 r14+0x20 field");
static_assert(offsetof(sub_676b770_r14, f24) == 0x24, "sub_0x676b770 r14+0x24 field");
static_assert(offsetof(sub_676b770_r14, f28) == 0x28, "sub_0x676b770 r14+0x28 field");
static_assert(offsetof(sub_676b770_r14, f38) == 0x38, "sub_0x676b770 r14+0x38 field");
static_assert(sizeof(sub_676b770_r14) >= 0x57, "sub_0x676b770 r14 sizeof lower bound");

static_assert(offsetof(sub_676b770_r15, field_0) == 0x0, "sub_0x676b770 r15+0x0 field");
static_assert(sizeof(sub_676b770_r15) >= 0x2, "sub_0x676b770 r15 sizeof lower bound");

static_assert(offsetof(sub_676b770_rbp, pad0x00) == 0x0, "sub_0x676b770 rbp+0x0 field");
static_assert(offsetof(sub_676b770_rbp, home_s4) == 0x70, "sub_0x676b770 rbp+0x70 field");
static_assert(offsetof(sub_676b770_rbp, home_s5) == 0x78, "sub_0x676b770 rbp+0x78 field");
static_assert(offsetof(sub_676b770_rbp, home_s6) == 0x80, "sub_0x676b770 rbp+0x80 field");
static_assert(offsetof(sub_676b770_rbp, home_s7) == 0x88, "sub_0x676b770 rbp+0x88 field");
static_assert(sizeof(sub_676b770_rbp) >= 0x90, "sub_0x676b770 rbp sizeof lower bound");

static_assert(offsetof(sub_676b770_rsp, f30) == 0x30, "sub_0x676b770 rsp+0x30 field");
static_assert(sizeof(sub_676b770_rsp) >= 0x31, "sub_0x676b770 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x676b770  push rbp; 0x676b771  push r15; 0x676b773  push r14; 0x676b775  push r13
uintptr_t sub_676b770(void* self, void* s1, void* s2, void* s3, void* s4, void* s5, void* s6, void* s7);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
