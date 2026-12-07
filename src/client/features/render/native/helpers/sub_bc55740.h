#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc55740, reverse-engineered from the disassembly
// of [0xbc55740, 0xbc55d91), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc55776:R, 0xbc557a8:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xbc55779:R, 0xbc557af:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0xbc5577d:R, 0xbc557b7:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R/W  (R/W cited: 0xbc55781:R, 0xbc557bf:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0xbc55785:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0xbc55789:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0xbc5578d:W)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] W  (R/W cited: 0xbc55791:W)
    float f80;   // // +0x80: float R/W  (R/W cited: 0xbc557c3:R, 0xbc557e7:W)
    // // +0x84: float W  (R/W cited: 0xbc557f4:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f88;   // // +0x88: float R/W  (R/W cited: 0xbc557d3:R, 0xbc55801:W)
    double f8c;   // // +0x8c: double W  (R/W cited: 0xbc557cb:W)
    float f94;   // // +0x94: float W  (R/W cited: 0xbc557db:W)
    std::uint16_t f98;   // // +0x98: std::uint16_t R/W  (R/W cited: 0xbc55822:R, 0xbc55858:W)
    std::uint8_t f9a;   // // +0x9a: std::uint8_t R  (R/W cited: 0xbc55832:R)
    std::uint8_t pad0x9b[0x5];   // +0x9b..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R/W  (R/W cited: 0xbc55809:R, 0xbc55915:W, 0xbc5596c:W)
    std::uint8_t pad0xa1[0x7];   // +0xa1..+0xa7 padding (no observed access)
    void* fa8;   // // +0xa8: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc5591c:R, 0xbc55923:W, 0xbc55973:W)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t R/W  (R/W cited: 0xbc55810:R, 0xbc55902:R, 0xbc5597a:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t R/W  (R/W cited: 0xbc5583b:R, 0xbc55ba8:W, 0xbc55bef:R, 0xbc55c02:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    void* fc0;   // // +0xc0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc55baf:R, 0xbc55bb6:W, 0xbc55c09:W)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t R/W  (R/W cited: 0xbc55819:R, 0xbc55b96:R, 0xbc55c10:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0xbc5584a:W, 0xbc55cba:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc55939:R, 0xbc55990:R, 0xbc559c6:R, 0xbc55b5c:W, 0xbc55bcb:R, 0xbc55c25:R, 0xbc55c59:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc559f7:R, 0xbc55c89:R, 0xbc55ccf:R, 0xbc55d0e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R  (R/W cited: 0xbc5594f:R, 0xbc559a6:R, 0xbc559dc:R, 0xbc55aad:R, 0xbc55be0:R, 0xbc55c3a:R, 0xbc55c6e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint16_t f10;   // // +0x10: std::uint16_t W  (R/W cited: 0xbc55b5f:W)
    std::uint8_t f12;   // // +0x12: std::uint8_t W  (R/W cited: 0xbc55b65:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_r9 {
    float f0;   // // +0x00: float R  (R/W cited: 0xbc557e3:R, 0xbc55a84:R, 0xbc55b1c:R, 0xbc55c22:R, 0xbc55c37:R, 0xbc55c56:R, 0xbc55c6b:R)
    // // +0x04: float R  (R/W cited: 0xbc557ef:R, 0xbc55a7c:R, 0xbc55b21:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f8;   // // +0x08: float R/RW  (R/W cited: 0xbc557fc:R, 0xbc55ba4:RW, 0xbc55bfe:RW, 0xbc55c1c:RW, 0xbc55c50:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc55c31:RW, 0xbc55c65:RW)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_r13 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xbc55ae3:R, 0xbc55d5f:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc55aba:R, 0xbc55d50:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc55936:R, 0xbc5594c:R, 0xbc5595e:W, 0xbc559c3:R, 0xbc559d9:R, 0xbc55a78:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc5592f:RW, 0xbc559bc:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc55945:RW, 0xbc559d2:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_r15 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbc5598d:R, 0xbc559a3:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc55910:RW, 0xbc55967:RW, 0xbc55986:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc5599c:RW)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xbc55a34:W, 0xbc55aaa:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbc55a2c:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18[2];   // // +0x18: void*[2] R/W // vtable-call slot(s) slot 24  (R/W cited: 0xbc559f3:R, 0xbc55a3b:W, 0xbc55a5f:R, 0xbc55afa:W, 0xbc55b49:R, 0xbc55ccb:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0xbc55a3f:W, 0xbc55a69:W, 0xbc55afe:W, 0xbc55b4d:W)
    // // +0x30: std::uint64_t R/W  (R/W cited: 0xbc559e9:R, 0xbc55a6d:W, 0xbc55b02:W, 0xbc55b17:R, 0xbc55cc1:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xbc55a86:W, 0xbc55b1e:W)
    std::uint8_t pad0x39[0x3];   // +0x39..+0x3b padding (no observed access)
    std::uint8_t f3c;   // // +0x3c: std::uint8_t W  (R/W cited: 0xbc55a80:W, 0xbc55b25:W)
    std::uint8_t pad0x3d[0x3];   // +0x3d..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R/W  (R/W cited: 0xbc55795:R, 0xbc557a4:R, 0xbc558a3:W, 0xbc558d2:R, 0xbc55a30:R)
    // // +0x44: std::uint8_t W  (R/W cited: 0xbc558a9:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x48: std::uint32_t W  (R/W cited: 0xbc55865:W, 0xbc558ac:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x4b: std::uint32_t W  (R/W cited: 0xbc5585e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0xbc557ab:R, 0xbc55876:W, 0xbc55a28:R)
    void* f58[2];   // // +0x58: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc5587a:R, 0xbc55881:W, 0xbc55a4e:R, 0xbc55d0a:R)
    // // +0x60: std::uint8_t R  (R/W cited: 0xbc557b3:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f68;   // // +0x68: void* R/W  (R/W cited: 0xbc55885:W, 0xbc55a43:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R/W  (R/W cited: 0xbc557bb:R, 0xbc5588d:W, 0xbc55a47:R, 0xbc55d00:R)
    std::uint32_t f78;   // // +0x78: std::uint32_t R/W  (R/W cited: 0xbc55895:W, 0xbc558c8:W, 0xbc55a5b:R)
    std::uint8_t pad0x7c[0x1];   // +0x7c..+0x7c padding (no observed access)
    std::uint8_t f7d;   // // +0x7d: std::uint8_t W  (R/W cited: 0xbc5589c:W)
    std::uint8_t pad0x7e[0x2];   // +0x7e..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t W  (R/W cited: 0xbc5575b:W)
    std::uint8_t pad0x88[0x68];   // +0x88..+0xef padding (no observed access)
    void* ff0;   // // +0xf0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc5576f:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0xbc558dc:R, 0xbc55b29:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_rbx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc55829:R, 0xbc55856:R, 0xbc55a75:R, 0xbc55bc8:R, 0xbc55bdd:R, 0xbc55bf6:W)
    // // +0x02: std::uint16_t R  (R/W cited: 0xbc5582e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc55bc2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc55bd7:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc55740_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc55d77:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc55753:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc55740_rcx, f0) == 0x0, "sub_0xbc55740 rcx+0x0 field");
static_assert(offsetof(sub_bc55740_rcx, f10) == 0x10, "sub_0xbc55740 rcx+0x10 field");
static_assert(offsetof(sub_bc55740_rcx, f20) == 0x20, "sub_0xbc55740 rcx+0x20 field");
static_assert(offsetof(sub_bc55740_rcx, f30) == 0x30, "sub_0xbc55740 rcx+0x30 field");
static_assert(offsetof(sub_bc55740_rcx, f40) == 0x40, "sub_0xbc55740 rcx+0x40 field");
static_assert(offsetof(sub_bc55740_rcx, f50) == 0x50, "sub_0xbc55740 rcx+0x50 field");
static_assert(offsetof(sub_bc55740_rcx, f60) == 0x60, "sub_0xbc55740 rcx+0x60 field");
static_assert(offsetof(sub_bc55740_rcx, f70) == 0x70, "sub_0xbc55740 rcx+0x70 field");
static_assert(offsetof(sub_bc55740_rcx, f80) == 0x80, "sub_0xbc55740 rcx+0x80 field");
static_assert(offsetof(sub_bc55740_rcx, f88) == 0x88, "sub_0xbc55740 rcx+0x88 field");
static_assert(offsetof(sub_bc55740_rcx, f8c) == 0x8c, "sub_0xbc55740 rcx+0x8c field");
static_assert(offsetof(sub_bc55740_rcx, f94) == 0x94, "sub_0xbc55740 rcx+0x94 field");
static_assert(offsetof(sub_bc55740_rcx, f98) == 0x98, "sub_0xbc55740 rcx+0x98 field");
static_assert(offsetof(sub_bc55740_rcx, f9a) == 0x9a, "sub_0xbc55740 rcx+0x9a field");
static_assert(offsetof(sub_bc55740_rcx, fa0) == 0xa0, "sub_0xbc55740 rcx+0xa0 field");
static_assert(offsetof(sub_bc55740_rcx, fa8) == 0xa8, "sub_0xbc55740 rcx+0xa8 field");
static_assert(offsetof(sub_bc55740_rcx, fb0) == 0xb0, "sub_0xbc55740 rcx+0xb0 field");
static_assert(offsetof(sub_bc55740_rcx, fb8) == 0xb8, "sub_0xbc55740 rcx+0xb8 field");
static_assert(offsetof(sub_bc55740_rcx, fc0) == 0xc0, "sub_0xbc55740 rcx+0xc0 field");
static_assert(offsetof(sub_bc55740_rcx, fc8) == 0xc8, "sub_0xbc55740 rcx+0xc8 field");
static_assert(offsetof(sub_bc55740_rcx, fd0) == 0xd0, "sub_0xbc55740 rcx+0xd0 field");
static_assert(sizeof(sub_bc55740_rcx) >= 0xd1, "sub_0xbc55740 rcx sizeof lower bound");

static_assert(offsetof(sub_bc55740_rdx, f0) == 0x0, "sub_0xbc55740 rdx+0x0 field");
static_assert(offsetof(sub_bc55740_rdx, f10) == 0x10, "sub_0xbc55740 rdx+0x10 field");
static_assert(offsetof(sub_bc55740_rdx, f12) == 0x12, "sub_0xbc55740 rdx+0x12 field");
static_assert(sizeof(sub_bc55740_rdx) >= 0x13, "sub_0xbc55740 rdx sizeof lower bound");

static_assert(offsetof(sub_bc55740_r9, f0) == 0x0, "sub_0xbc55740 r9+0x0 field");
static_assert(offsetof(sub_bc55740_r9, f8) == 0x8, "sub_0xbc55740 r9+0x8 field");
static_assert(offsetof(sub_bc55740_r9, fc) == 0xc, "sub_0xbc55740 r9+0xc field");
static_assert(sizeof(sub_bc55740_r9) >= 0x10, "sub_0xbc55740 r9 sizeof lower bound");

static_assert(offsetof(sub_bc55740_r13, f1) == 0x1, "sub_0xbc55740 r13+0x1 field");
static_assert(offsetof(sub_bc55740_r13, f28) == 0x28, "sub_0xbc55740 r13+0x28 field");
static_assert(sizeof(sub_bc55740_r13) >= 0x29, "sub_0xbc55740 r13 sizeof lower bound");

static_assert(offsetof(sub_bc55740_r14, f0) == 0x0, "sub_0xbc55740 r14+0x0 field");
static_assert(sizeof(sub_bc55740_r14) >= 0x10, "sub_0xbc55740 r14 sizeof lower bound");

static_assert(offsetof(sub_bc55740_r15, f0) == 0x0, "sub_0xbc55740 r15+0x0 field");
static_assert(offsetof(sub_bc55740_r15, f8) == 0x8, "sub_0xbc55740 r15+0x8 field");
static_assert(offsetof(sub_bc55740_r15, fc) == 0xc, "sub_0xbc55740 r15+0xc field");
static_assert(sizeof(sub_bc55740_r15) >= 0x10, "sub_0xbc55740 r15 sizeof lower bound");

static_assert(offsetof(sub_bc55740_rbp, f0) == 0x0, "sub_0xbc55740 rbp+0x0 field");
static_assert(offsetof(sub_bc55740_rbp, f10) == 0x10, "sub_0xbc55740 rbp+0x10 field");
static_assert(offsetof(sub_bc55740_rbp, f18) == 0x18, "sub_0xbc55740 rbp+0x18 field");
static_assert(offsetof(sub_bc55740_rbp, f28) == 0x28, "sub_0xbc55740 rbp+0x28 field");
static_assert(offsetof(sub_bc55740_rbp, f38) == 0x38, "sub_0xbc55740 rbp+0x38 field");
static_assert(offsetof(sub_bc55740_rbp, f3c) == 0x3c, "sub_0xbc55740 rbp+0x3c field");
static_assert(offsetof(sub_bc55740_rbp, f40) == 0x40, "sub_0xbc55740 rbp+0x40 field");
static_assert(offsetof(sub_bc55740_rbp, f50) == 0x50, "sub_0xbc55740 rbp+0x50 field");
static_assert(offsetof(sub_bc55740_rbp, f58) == 0x58, "sub_0xbc55740 rbp+0x58 field");
static_assert(offsetof(sub_bc55740_rbp, f68) == 0x68, "sub_0xbc55740 rbp+0x68 field");
static_assert(offsetof(sub_bc55740_rbp, f70) == 0x70, "sub_0xbc55740 rbp+0x70 field");
static_assert(offsetof(sub_bc55740_rbp, f78) == 0x78, "sub_0xbc55740 rbp+0x78 field");
static_assert(offsetof(sub_bc55740_rbp, f7d) == 0x7d, "sub_0xbc55740 rbp+0x7d field");
static_assert(offsetof(sub_bc55740_rbp, f80) == 0x80, "sub_0xbc55740 rbp+0x80 field");
static_assert(offsetof(sub_bc55740_rbp, ff0) == 0xf0, "sub_0xbc55740 rbp+0xf0 field");
static_assert(offsetof(sub_bc55740_rbp, ff8) == 0xf8, "sub_0xbc55740 rbp+0xf8 field");
static_assert(sizeof(sub_bc55740_rbp) >= 0x100, "sub_0xbc55740 rbp sizeof lower bound");

static_assert(offsetof(sub_bc55740_rbx, f0) == 0x0, "sub_0xbc55740 rbx+0x0 field");
static_assert(sizeof(sub_bc55740_rbx) >= 0x10, "sub_0xbc55740 rbx sizeof lower bound");

static_assert(offsetof(sub_bc55740_rsp, f20) == 0x20, "sub_0xbc55740 rsp+0x20 field");
static_assert(offsetof(sub_bc55740_rsp, f80) == 0x80, "sub_0xbc55740 rsp+0x80 field");
static_assert(sizeof(sub_bc55740_rsp) >= 0x81, "sub_0xbc55740 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc55740  push rbp; 0xbc55741  push r15; 0xbc55743  push r14; 0xbc55745  push r13
uintptr_t sub_bc55740(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
