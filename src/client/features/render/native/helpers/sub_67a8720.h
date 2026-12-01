#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67a8720, reverse-engineered from the disassembly
// of [0x67a8720, 0x67a8b72), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67a8720_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67a8788:R, 0x67a87d2:R, 0x67a8807:R, 0x67a889d:R, 0x67a88d1:R, 0x67a8913:R, 0x67a8945:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67a8720_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67a87aa:R, 0x67a87ae:W, 0x67a8832:W)
    std::uint8_t f10;   // +0x10: std::uint8_t W  (R/W cited: 0x67a882c:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // +0x14: std::uint8_t W  (R/W cited: 0x67a8839:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // +0x18: float W  (R/W cited: 0x67a8841:W)
    float f1c;   // +0x1c: float W  (R/W cited: 0x67a884b:W)
    float f20;   // +0x20: float W  (R/W cited: 0x67a8855:W)
    float f24;   // +0x24: float W  (R/W cited: 0x67a885f:W)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W  (R/W cited: 0x67a8870:W)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W  (R/W cited: 0x67a8874:W)
    // +0x47: std::uint64_t[2] W  (R/W cited: 0x67a8878:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67a8720_r8 {
    void* f0[2];   // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 238  (R/W cited: 0x67a882f:R, 0x67a896a:R, 0x67a89db:R, 0x67a8a00:W, 0x67a8a51:R, 0x67a8a85:R)
    // +0x08: std::uint8_t R  (R/W cited: 0x67a8a03:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // +0x10: std::uint32_t R  (R/W cited: 0x67a8829:R)
    std::uint8_t f14;   // +0x14: std::uint8_t R  (R/W cited: 0x67a8835:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // +0x18: float R  (R/W cited: 0x67a883c:R)
    float f1c;   // +0x1c: float R  (R/W cited: 0x67a8846:R)
    float f20;   // +0x20: float R  (R/W cited: 0x67a8850:R)
    float f24;   // +0x24: float R  (R/W cited: 0x67a885a:R)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] R  (R/W cited: 0x67a8864:R)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] R  (R/W cited: 0x67a8868:R)
    // +0x47: std::uint64_t[2] R  (R/W cited: 0x67a886c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t W  (R/W cited: 0x67a8a18:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67a8720_r9 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 238  (R/W cited: 0x67a89fd:R)
    std::uint8_t f8;   // +0x08: std::uint8_t R  (R/W cited: 0x67a8a07:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 238  (R/W cited: 0x67a8a11:R, 0x67a8a1f:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67a8720_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67a8aca:R, 0x67a8b03:R, 0x67a8b52:R)
    void* f8;   // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67a8b15:R, 0x67a8b31:RW)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67a878b:R, 0x67a87d5:R, 0x67a880a:R, 0x67a88a0:R, 0x67a88d4:R, 0x67a8916:R, 0x67a8948:R, 0x67a896d:R, 0x67a89de:R, 0x67a8a54:R, 0x67a8a88:R, 0x67a8acd:R, 0x67a8b06:R, 0x67a8b19:R, 0x67a8b55:R)
    std::uint8_t pad0x18[0x2b8];   // +0x18..+0x2cf padding (no observed access)
    std::uint32_t f2d0;   // +0x2d0: std::uint32_t R  (R/W cited: 0x67a8aea:R)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // +0x2d8: std::uint64_t R/W  (R/W cited: 0x67a8a97:R, 0x67a8aaa:W, 0x67a8af2:R)
    std::uint8_t f2e0;   // +0x2e0: std::uint8_t R  (R/W cited: 0x67a8a9e:R)
    std::uint8_t pad0x2e1[0x367];   // +0x2e1..+0x647 padding (no observed access)
    std::uint8_t f648;   // +0x648: std::uint8_t R  (R/W cited: 0x67a8937:R, 0x67a8990:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // +0x650: std::uint32_t R  (R/W cited: 0x67a898a:R)
    std::uint8_t pad0x654[0xfc];   // +0x654..+0x74f padding (no observed access)
    std::uint8_t f750;   // +0x750: std::uint8_t R  (R/W cited: 0x67a8886:R, 0x67a88b5:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // +0x758: std::uint64_t R/RW  (R/W cited: 0x67a8819:R, 0x67a887c:RW, 0x67a88af:R)
    std::uint8_t f760;   // +0x760: std::uint8_t R  (R/W cited: 0x67a8820:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // +0x768: std::uint8_t R  (R/W cited: 0x67a8a37:R, 0x67a8a69:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // +0x770: std::uint64_t R/RW  (R/W cited: 0x67a89ed:R, 0x67a8a2a:RW, 0x67a8a63:R)
    std::uint8_t f778;   // +0x778: std::uint8_t R  (R/W cited: 0x67a89f4:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // +0x780: std::uint8_t R  (R/W cited: 0x67a89a5:R, 0x67a89bf:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // +0x788: std::uint32_t R  (R/W cited: 0x67a89b9:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // +0x888: std::uint32_t R  (R/W cited: 0x67a88ff:R, 0x67a8925:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // +0x890: std::uint64_t R/W  (R/W cited: 0x67a88e3:R, 0x67a88f6:W, 0x67a892d:R)
    std::uint8_t f898;   // +0x898: std::uint8_t R  (R/W cited: 0x67a88ea:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // +0x8a0: std::uint8_t R  (R/W cited: 0x67a87bb:R, 0x67a87f2:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67a879a:R, 0x67a87b1:RW, 0x67a87ec:R)
    std::uint8_t f8b0;   // +0x8b0: std::uint8_t R  (R/W cited: 0x67a87a1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67a8720_rbp {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (R/W cited: 0x67a8769:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0x67a8765:W)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W  (R/W cited: 0x67a8761:W)
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W  (R/W cited: 0x67a875d:W)
    // +0x34: std::uint8_t W  (R/W cited: 0x67a8af8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W  (R/W cited: 0x67a8759:W)
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] W  (R/W cited: 0x67a8755:W)
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] W  (R/W cited: 0x67a8751:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // +0x77: std::uint8_t R/W  (R/W cited: 0x67a8797:W, 0x67a87d9:R, 0x67a8816:W, 0x67a88a4:R, 0x67a88e0:W, 0x67a891a:R, 0x67a8954:W, 0x67a8971:R, 0x67a89ea:W, 0x67a8a58:R, 0x67a8a94:W, 0x67a8ad1:R, 0x67a8b12:W, 0x67a8b59:R)
    std::uint64_t f78;   // +0x78: std::uint64_t W  (R/W cited: 0x67a8735:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // +0xd0: std::uint64_t R  (R/W cited: 0x67a8983:R)
    std::uint64_t fd8;   // +0xd8: std::uint64_t R  (R/W cited: 0x67a897c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67a8720_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0x67a872d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67a8720_rcx, f0) == 0x0, "sub_0x67a8720 rcx+0x0 field");
static_assert(sizeof(sub_67a8720_rcx) >= 0x8, "sub_0x67a8720 rcx sizeof lower bound");

static_assert(offsetof(sub_67a8720_rdx, f0) == 0x0, "sub_0x67a8720 rdx+0x0 field");
static_assert(offsetof(sub_67a8720_rdx, f10) == 0x10, "sub_0x67a8720 rdx+0x10 field");
static_assert(offsetof(sub_67a8720_rdx, f14) == 0x14, "sub_0x67a8720 rdx+0x14 field");
static_assert(offsetof(sub_67a8720_rdx, f18) == 0x18, "sub_0x67a8720 rdx+0x18 field");
static_assert(offsetof(sub_67a8720_rdx, f1c) == 0x1c, "sub_0x67a8720 rdx+0x1c field");
static_assert(offsetof(sub_67a8720_rdx, f20) == 0x20, "sub_0x67a8720 rdx+0x20 field");
static_assert(offsetof(sub_67a8720_rdx, f24) == 0x24, "sub_0x67a8720 rdx+0x24 field");
static_assert(offsetof(sub_67a8720_rdx, f28) == 0x28, "sub_0x67a8720 rdx+0x28 field");
static_assert(offsetof(sub_67a8720_rdx, f38) == 0x38, "sub_0x67a8720 rdx+0x38 field");
static_assert(sizeof(sub_67a8720_rdx) >= 0x57, "sub_0x67a8720 rdx sizeof lower bound");

static_assert(offsetof(sub_67a8720_r8, f0) == 0x0, "sub_0x67a8720 r8+0x0 field");
static_assert(offsetof(sub_67a8720_r8, f10) == 0x10, "sub_0x67a8720 r8+0x10 field");
static_assert(offsetof(sub_67a8720_r8, f14) == 0x14, "sub_0x67a8720 r8+0x14 field");
static_assert(offsetof(sub_67a8720_r8, f18) == 0x18, "sub_0x67a8720 r8+0x18 field");
static_assert(offsetof(sub_67a8720_r8, f1c) == 0x1c, "sub_0x67a8720 r8+0x1c field");
static_assert(offsetof(sub_67a8720_r8, f20) == 0x20, "sub_0x67a8720 r8+0x20 field");
static_assert(offsetof(sub_67a8720_r8, f24) == 0x24, "sub_0x67a8720 r8+0x24 field");
static_assert(offsetof(sub_67a8720_r8, f28) == 0x28, "sub_0x67a8720 r8+0x28 field");
static_assert(offsetof(sub_67a8720_r8, f38) == 0x38, "sub_0x67a8720 r8+0x38 field");
static_assert(offsetof(sub_67a8720_r8, f80) == 0x80, "sub_0x67a8720 r8+0x80 field");
static_assert(sizeof(sub_67a8720_r8) >= 0x81, "sub_0x67a8720 r8 sizeof lower bound");

static_assert(offsetof(sub_67a8720_r9, f0) == 0x0, "sub_0x67a8720 r9+0x0 field");
static_assert(offsetof(sub_67a8720_r9, f8) == 0x8, "sub_0x67a8720 r9+0x8 field");
static_assert(offsetof(sub_67a8720_r9, f80) == 0x80, "sub_0x67a8720 r9+0x80 field");
static_assert(sizeof(sub_67a8720_r9) >= 0x88, "sub_0x67a8720 r9 sizeof lower bound");

static_assert(offsetof(sub_67a8720_rax, f0) == 0x0, "sub_0x67a8720 rax+0x0 field");
static_assert(offsetof(sub_67a8720_rax, f8) == 0x8, "sub_0x67a8720 rax+0x8 field");
static_assert(offsetof(sub_67a8720_rax, f10) == 0x10, "sub_0x67a8720 rax+0x10 field");
static_assert(offsetof(sub_67a8720_rax, f2d0) == 0x2d0, "sub_0x67a8720 rax+0x2d0 field");
static_assert(offsetof(sub_67a8720_rax, f2d8) == 0x2d8, "sub_0x67a8720 rax+0x2d8 field");
static_assert(offsetof(sub_67a8720_rax, f2e0) == 0x2e0, "sub_0x67a8720 rax+0x2e0 field");
static_assert(offsetof(sub_67a8720_rax, f648) == 0x648, "sub_0x67a8720 rax+0x648 field");
static_assert(offsetof(sub_67a8720_rax, f650) == 0x650, "sub_0x67a8720 rax+0x650 field");
static_assert(offsetof(sub_67a8720_rax, f750) == 0x750, "sub_0x67a8720 rax+0x750 field");
static_assert(offsetof(sub_67a8720_rax, f758) == 0x758, "sub_0x67a8720 rax+0x758 field");
static_assert(offsetof(sub_67a8720_rax, f760) == 0x760, "sub_0x67a8720 rax+0x760 field");
static_assert(offsetof(sub_67a8720_rax, f768) == 0x768, "sub_0x67a8720 rax+0x768 field");
static_assert(offsetof(sub_67a8720_rax, f770) == 0x770, "sub_0x67a8720 rax+0x770 field");
static_assert(offsetof(sub_67a8720_rax, f778) == 0x778, "sub_0x67a8720 rax+0x778 field");
static_assert(offsetof(sub_67a8720_rax, f780) == 0x780, "sub_0x67a8720 rax+0x780 field");
static_assert(offsetof(sub_67a8720_rax, f788) == 0x788, "sub_0x67a8720 rax+0x788 field");
static_assert(offsetof(sub_67a8720_rax, f888) == 0x888, "sub_0x67a8720 rax+0x888 field");
static_assert(offsetof(sub_67a8720_rax, f890) == 0x890, "sub_0x67a8720 rax+0x890 field");
static_assert(offsetof(sub_67a8720_rax, f898) == 0x898, "sub_0x67a8720 rax+0x898 field");
static_assert(offsetof(sub_67a8720_rax, f8a0) == 0x8a0, "sub_0x67a8720 rax+0x8a0 field");
static_assert(offsetof(sub_67a8720_rax, f8a8) == 0x8a8, "sub_0x67a8720 rax+0x8a8 field");
static_assert(offsetof(sub_67a8720_rax, f8b0) == 0x8b0, "sub_0x67a8720 rax+0x8b0 field");
static_assert(sizeof(sub_67a8720_rax) >= 0x8b1, "sub_0x67a8720 rax sizeof lower bound");

static_assert(offsetof(sub_67a8720_rbp, f0) == 0x0, "sub_0x67a8720 rbp+0x0 field");
static_assert(offsetof(sub_67a8720_rbp, f10) == 0x10, "sub_0x67a8720 rbp+0x10 field");
static_assert(offsetof(sub_67a8720_rbp, f20) == 0x20, "sub_0x67a8720 rbp+0x20 field");
static_assert(offsetof(sub_67a8720_rbp, f30) == 0x30, "sub_0x67a8720 rbp+0x30 field");
static_assert(offsetof(sub_67a8720_rbp, f40) == 0x40, "sub_0x67a8720 rbp+0x40 field");
static_assert(offsetof(sub_67a8720_rbp, f50) == 0x50, "sub_0x67a8720 rbp+0x50 field");
static_assert(offsetof(sub_67a8720_rbp, f60) == 0x60, "sub_0x67a8720 rbp+0x60 field");
static_assert(offsetof(sub_67a8720_rbp, f77) == 0x77, "sub_0x67a8720 rbp+0x77 field");
static_assert(offsetof(sub_67a8720_rbp, f78) == 0x78, "sub_0x67a8720 rbp+0x78 field");
static_assert(offsetof(sub_67a8720_rbp, fd0) == 0xd0, "sub_0x67a8720 rbp+0xd0 field");
static_assert(offsetof(sub_67a8720_rbp, fd8) == 0xd8, "sub_0x67a8720 rbp+0xd8 field");
static_assert(sizeof(sub_67a8720_rbp) >= 0xe0, "sub_0x67a8720 rbp sizeof lower bound");

static_assert(offsetof(sub_67a8720_rsp, f80) == 0x80, "sub_0x67a8720 rsp+0x80 field");
static_assert(sizeof(sub_67a8720_rsp) >= 0x81, "sub_0x67a8720 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self (-> sub_5aba5c0), RDX = a1 (source word), R8 = a2 (0x58-byte element), R9 = a3 (MoveStruct source)
// Return value: RAX = flag byte from vtable[2] threaded calls
uintptr_t sub_67a8720(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers