#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67b47d0, reverse-engineered from the disassembly
// of [0x67b47d0, 0x67b4ddf), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b47d0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 135,slot 136,slot 137,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x67b4873:R, 0x67b48bc:R, 0x67b48f0:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b47d0_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67b4898:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b47d0_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 135,slot 136,slot 137,slot 235,slot 238,slot 268  (R/W cited: 0x67b4895:R, 0x67b4915:R, 0x67b4958:R, 0x67b497d:W, 0x67b49ce:R, 0x67b4a02:R, 0x67b4a44:R, 0x67b4a7e:R, 0x67b4aa9:W, 0x67b4be3:R, 0x67b4c21:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67b4b9b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint8_t R  (R/W cited: 0x67b4980:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67b4aa3:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67b4ab0:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67b4ab8:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67b4ac2:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67b4acc:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67b4ad6:W)
    // // +0x27: std::uint8_t R  (R/W cited: 0x67b4bd8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67b4ae7:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67b4aeb:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67b4aef:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67b4995:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b47d0_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 135,slot 136,slot 137,slot 235,slot 238,slot 268  (R/W cited: 0x67b497a:R, 0x67b4aa6:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67b4984:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67b4aa0:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67b4aac:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67b4ab3:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67b4abd:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67b4ac7:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67b4ad1:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67b4adb:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67b4adf:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67b4ae3:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 135,slot 136,slot 137,slot 235,slot 238,slot 268  (R/W cited: 0x67b498e:R, 0x67b499c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b47d0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 135,slot 136,slot 137  (R/W cited: 0x67b4b17:R, 0x67b4b4b:R, 0x67b4d01:R, 0x67b4d36:R, 0x67b4d85:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 135,slot 136,slot 137  (R/W cited: 0x67b4be6:R, 0x67b4c24:R, 0x67b4d48:R, 0x67b4d64:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 135,slot 136,slot 137,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x67b4876:R, 0x67b48bf:R, 0x67b48f3:R, 0x67b4918:R, 0x67b495b:R, 0x67b49d1:R, 0x67b4a05:R, 0x67b4a47:R, 0x67b4a81:R, 0x67b4b1a:R, 0x67b4b4e:R, 0x67b4d04:R, 0x67b4d39:R, 0x67b4d4c:R, 0x67b4d88:R)
    std::uint8_t pad0x18[0x420];   // +0x18..+0x437 padding (no observed access)
    std::uint64_t f438;   // // +0x438: std::uint64_t R/W  (R/W cited: 0x67b4b7e:R, 0x67b4c4a:R, 0x67b4c86:R, 0x67b4c9b:R, 0x67b4cdb:W, 0x67b4d1d:R)
    std::uint64_t f440;   // // +0x440: std::uint64_t R/W  (R/W cited: 0x67b4b5c:R, 0x67b4b6f:W, 0x67b4c0f:R, 0x67b4c3a:R, 0x67b4c5f:R, 0x67b4c7d:R, 0x67b4ce5:W, 0x67b4d25:R)
    std::uint64_t f448;   // // +0x448: std::uint64_t R/W  (R/W cited: 0x67b4b63:R, 0x67b4ca7:R, 0x67b4cef:W)
    std::uint8_t pad0x450[0x1f8];   // +0x450..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67b48e2:R, 0x67b4935:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67b492f:R)
    std::uint8_t pad0x654[0xfc];   // +0x654..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67b4b2f:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67b4a90:R, 0x67b4af3:RW, 0x67b4b29:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67b4a97:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67b49b4:R, 0x67b49e6:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67b496a:R, 0x67b49a7:RW, 0x67b49e0:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67b4971:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67b4842:R, 0x67b4857:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67b4851:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x67b4a30:R, 0x67b4a65:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x67b4a14:R, 0x67b4a27:W, 0x67b4a6d:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x67b4a1b:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67b48a5:R, 0x67b48d4:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67b4885:R, 0x67b489b:RW, 0x67b48ce:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67b488c:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b47d0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67b4822:W)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67b481e:W)
    std::uint8_t pad0x11[0xd];   // +0x11..+0x1d padding (no observed access)
    std::uint8_t f1e;   // // +0x1e: std::uint8_t W  (R/W cited: 0x67b4d2b:W)
    std::uint8_t pad0x1f[0x1];   // +0x1f..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67b481a:W)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67b4816:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67b4812:W)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x67b480e:W)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x67b480a:W)
    std::uint8_t pad0x61[0xf];   // +0x61..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0x67b483a:W)
    std::uint8_t pad0x78[0x7];   // +0x78..+0x7e padding (no observed access)
    std::uint8_t f7f;   // // +0x7f: std::uint8_t R/W  (R/W cited: 0x67b4882:W, 0x67b48c3:R, 0x67b48ff:W, 0x67b491c:R, 0x67b4967:W, 0x67b49d5:R, 0x67b4a11:W, 0x67b4a4b:R, 0x67b4a8d:W, 0x67b4b1e:R, 0x67b4b92:W, 0x67b4cf6:R, 0x67b4d45:W, 0x67b4d8c:R)
    std::uint64_t f80;   // // +0x80: std::uint64_t W  (R/W cited: 0x67b47eb:W)
    std::uint8_t pad0x88[0x68];   // +0x88..+0xef padding (no observed access)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x67b493b:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x67b4a56:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b47d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67b4dc5:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67b47e3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67b47d0_rcx, f0) == 0x0, "sub_0x67b47d0 rcx+0x0 field");
static_assert(sizeof(sub_67b47d0_rcx) >= 0x8, "sub_0x67b47d0 rcx sizeof lower bound");

static_assert(offsetof(sub_67b47d0_rdx, f0) == 0x0, "sub_0x67b47d0 rdx+0x0 field");
static_assert(sizeof(sub_67b47d0_rdx) >= 0x1, "sub_0x67b47d0 rdx sizeof lower bound");

static_assert(offsetof(sub_67b47d0_r8, f0) == 0x0, "sub_0x67b47d0 r8+0x0 field");
static_assert(offsetof(sub_67b47d0_r8, f10) == 0x10, "sub_0x67b47d0 r8+0x10 field");
static_assert(offsetof(sub_67b47d0_r8, f14) == 0x14, "sub_0x67b47d0 r8+0x14 field");
static_assert(offsetof(sub_67b47d0_r8, f18) == 0x18, "sub_0x67b47d0 r8+0x18 field");
static_assert(offsetof(sub_67b47d0_r8, f1c) == 0x1c, "sub_0x67b47d0 r8+0x1c field");
static_assert(offsetof(sub_67b47d0_r8, f20) == 0x20, "sub_0x67b47d0 r8+0x20 field");
static_assert(offsetof(sub_67b47d0_r8, f24) == 0x24, "sub_0x67b47d0 r8+0x24 field");
static_assert(offsetof(sub_67b47d0_r8, f28) == 0x28, "sub_0x67b47d0 r8+0x28 field");
static_assert(offsetof(sub_67b47d0_r8, f38) == 0x38, "sub_0x67b47d0 r8+0x38 field");
static_assert(offsetof(sub_67b47d0_r8, f80) == 0x80, "sub_0x67b47d0 r8+0x80 field");
static_assert(sizeof(sub_67b47d0_r8) >= 0x81, "sub_0x67b47d0 r8 sizeof lower bound");

static_assert(offsetof(sub_67b47d0_r9, f0) == 0x0, "sub_0x67b47d0 r9+0x0 field");
static_assert(offsetof(sub_67b47d0_r9, f10) == 0x10, "sub_0x67b47d0 r9+0x10 field");
static_assert(offsetof(sub_67b47d0_r9, f14) == 0x14, "sub_0x67b47d0 r9+0x14 field");
static_assert(offsetof(sub_67b47d0_r9, f18) == 0x18, "sub_0x67b47d0 r9+0x18 field");
static_assert(offsetof(sub_67b47d0_r9, f1c) == 0x1c, "sub_0x67b47d0 r9+0x1c field");
static_assert(offsetof(sub_67b47d0_r9, f20) == 0x20, "sub_0x67b47d0 r9+0x20 field");
static_assert(offsetof(sub_67b47d0_r9, f24) == 0x24, "sub_0x67b47d0 r9+0x24 field");
static_assert(offsetof(sub_67b47d0_r9, f28) == 0x28, "sub_0x67b47d0 r9+0x28 field");
static_assert(offsetof(sub_67b47d0_r9, f38) == 0x38, "sub_0x67b47d0 r9+0x38 field");
static_assert(offsetof(sub_67b47d0_r9, f80) == 0x80, "sub_0x67b47d0 r9+0x80 field");
static_assert(sizeof(sub_67b47d0_r9) >= 0x88, "sub_0x67b47d0 r9 sizeof lower bound");

static_assert(offsetof(sub_67b47d0_rax, f0) == 0x0, "sub_0x67b47d0 rax+0x0 field");
static_assert(offsetof(sub_67b47d0_rax, f8) == 0x8, "sub_0x67b47d0 rax+0x8 field");
static_assert(offsetof(sub_67b47d0_rax, f10) == 0x10, "sub_0x67b47d0 rax+0x10 field");
static_assert(offsetof(sub_67b47d0_rax, f438) == 0x438, "sub_0x67b47d0 rax+0x438 field");
static_assert(offsetof(sub_67b47d0_rax, f440) == 0x440, "sub_0x67b47d0 rax+0x440 field");
static_assert(offsetof(sub_67b47d0_rax, f448) == 0x448, "sub_0x67b47d0 rax+0x448 field");
static_assert(offsetof(sub_67b47d0_rax, f648) == 0x648, "sub_0x67b47d0 rax+0x648 field");
static_assert(offsetof(sub_67b47d0_rax, f650) == 0x650, "sub_0x67b47d0 rax+0x650 field");
static_assert(offsetof(sub_67b47d0_rax, f750) == 0x750, "sub_0x67b47d0 rax+0x750 field");
static_assert(offsetof(sub_67b47d0_rax, f758) == 0x758, "sub_0x67b47d0 rax+0x758 field");
static_assert(offsetof(sub_67b47d0_rax, f760) == 0x760, "sub_0x67b47d0 rax+0x760 field");
static_assert(offsetof(sub_67b47d0_rax, f768) == 0x768, "sub_0x67b47d0 rax+0x768 field");
static_assert(offsetof(sub_67b47d0_rax, f770) == 0x770, "sub_0x67b47d0 rax+0x770 field");
static_assert(offsetof(sub_67b47d0_rax, f778) == 0x778, "sub_0x67b47d0 rax+0x778 field");
static_assert(offsetof(sub_67b47d0_rax, f780) == 0x780, "sub_0x67b47d0 rax+0x780 field");
static_assert(offsetof(sub_67b47d0_rax, f788) == 0x788, "sub_0x67b47d0 rax+0x788 field");
static_assert(offsetof(sub_67b47d0_rax, f858) == 0x858, "sub_0x67b47d0 rax+0x858 field");
static_assert(offsetof(sub_67b47d0_rax, f860) == 0x860, "sub_0x67b47d0 rax+0x860 field");
static_assert(offsetof(sub_67b47d0_rax, f868) == 0x868, "sub_0x67b47d0 rax+0x868 field");
static_assert(offsetof(sub_67b47d0_rax, f8a0) == 0x8a0, "sub_0x67b47d0 rax+0x8a0 field");
static_assert(offsetof(sub_67b47d0_rax, f8a8) == 0x8a8, "sub_0x67b47d0 rax+0x8a8 field");
static_assert(offsetof(sub_67b47d0_rax, f8b0) == 0x8b0, "sub_0x67b47d0 rax+0x8b0 field");
static_assert(sizeof(sub_67b47d0_rax) >= 0x8b1, "sub_0x67b47d0 rax sizeof lower bound");

static_assert(offsetof(sub_67b47d0_rbp, f0) == 0x0, "sub_0x67b47d0 rbp+0x0 field");
static_assert(offsetof(sub_67b47d0_rbp, f10) == 0x10, "sub_0x67b47d0 rbp+0x10 field");
static_assert(offsetof(sub_67b47d0_rbp, f1e) == 0x1e, "sub_0x67b47d0 rbp+0x1e field");
static_assert(offsetof(sub_67b47d0_rbp, f20) == 0x20, "sub_0x67b47d0 rbp+0x20 field");
static_assert(offsetof(sub_67b47d0_rbp, f30) == 0x30, "sub_0x67b47d0 rbp+0x30 field");
static_assert(offsetof(sub_67b47d0_rbp, f40) == 0x40, "sub_0x67b47d0 rbp+0x40 field");
static_assert(offsetof(sub_67b47d0_rbp, f50) == 0x50, "sub_0x67b47d0 rbp+0x50 field");
static_assert(offsetof(sub_67b47d0_rbp, f60) == 0x60, "sub_0x67b47d0 rbp+0x60 field");
static_assert(offsetof(sub_67b47d0_rbp, f70) == 0x70, "sub_0x67b47d0 rbp+0x70 field");
static_assert(offsetof(sub_67b47d0_rbp, f7f) == 0x7f, "sub_0x67b47d0 rbp+0x7f field");
static_assert(offsetof(sub_67b47d0_rbp, f80) == 0x80, "sub_0x67b47d0 rbp+0x80 field");
static_assert(offsetof(sub_67b47d0_rbp, ff0) == 0xf0, "sub_0x67b47d0 rbp+0xf0 field");
static_assert(offsetof(sub_67b47d0_rbp, ff8) == 0xf8, "sub_0x67b47d0 rbp+0xf8 field");
static_assert(sizeof(sub_67b47d0_rbp) >= 0x100, "sub_0x67b47d0 rbp sizeof lower bound");

static_assert(offsetof(sub_67b47d0_rsp, f20) == 0x20, "sub_0x67b47d0 rsp+0x20 field");
static_assert(offsetof(sub_67b47d0_rsp, f80) == 0x80, "sub_0x67b47d0 rsp+0x80 field");
static_assert(sizeof(sub_67b47d0_rsp) >= 0x81, "sub_0x67b47d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67b47d0  push rbp; 0x67b47d1  push r15; 0x67b47d3  push r14; 0x67b47d5  push r13
uintptr_t sub_67b47d0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
