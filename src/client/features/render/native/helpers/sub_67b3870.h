#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67b3870, reverse-engineered from the disassembly
// of [0x67b3870, 0x67b3cc2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b3870_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67b38d8:R, 0x67b3922:R, 0x67b3957:R, 0x67b39ed:R, 0x67b3a21:R, 0x67b3a63:R, 0x67b3a95:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b3870_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67b38fa:R, 0x67b38fe:W, 0x67b3982:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67b397c:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67b3989:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67b3991:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67b399b:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67b39a5:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67b39af:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67b39c0:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67b39c4:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67b39c8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b3870_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 238  (R/W cited: 0x67b397f:R, 0x67b3aba:R, 0x67b3b2b:R, 0x67b3b50:W, 0x67b3ba1:R, 0x67b3bd5:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67b3b53:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67b3979:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67b3985:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67b398c:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67b3996:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67b39a0:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67b39aa:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67b39b4:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67b39b8:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67b39bc:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67b3b68:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b3870_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 238  (R/W cited: 0x67b3b4d:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x67b3b57:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 238  (R/W cited: 0x67b3b61:R, 0x67b3b6f:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b3870_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67b3c1a:R, 0x67b3c53:R, 0x67b3ca2:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67b3c65:R, 0x67b3c81:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67b38db:R, 0x67b3925:R, 0x67b395a:R, 0x67b39f0:R, 0x67b3a24:R, 0x67b3a66:R, 0x67b3a98:R, 0x67b3abd:R, 0x67b3b2e:R, 0x67b3ba4:R, 0x67b3bd8:R, 0x67b3c1d:R, 0x67b3c56:R, 0x67b3c69:R, 0x67b3ca5:R)
    std::uint8_t pad0x18[0x2b8];   // +0x18..+0x2cf padding (no observed access)
    std::uint32_t f2d0;   // // +0x2d0: std::uint32_t R  (R/W cited: 0x67b3c3a:R)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R/W  (R/W cited: 0x67b3be7:R, 0x67b3bfa:W, 0x67b3c42:R)
    std::uint8_t f2e0;   // // +0x2e0: std::uint8_t R  (R/W cited: 0x67b3bee:R)
    std::uint8_t pad0x2e1[0x367];   // +0x2e1..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67b3a87:R, 0x67b3ae0:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67b3ada:R)
    std::uint8_t pad0x654[0xfc];   // +0x654..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67b39d6:R, 0x67b3a05:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67b3969:R, 0x67b39cc:RW, 0x67b39ff:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67b3970:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67b3b87:R, 0x67b3bb9:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67b3b3d:R, 0x67b3b7a:RW, 0x67b3bb3:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67b3b44:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67b3af5:R, 0x67b3b0f:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67b3b09:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t f828;   // // +0x828: std::uint32_t R  (R/W cited: 0x67b3a4f:R, 0x67b3a75:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t f830;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x67b3a33:R, 0x67b3a46:W, 0x67b3a7d:R)
    std::uint8_t f838;   // // +0x838: std::uint8_t R  (R/W cited: 0x67b3a3a:R)
    std::uint8_t pad0x839[0x67];   // +0x839..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67b390b:R, 0x67b3942:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67b38ea:R, 0x67b3901:RW, 0x67b393c:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67b38f1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b3870_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67b38b9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67b38b5:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67b38b1:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x67b38ad:W)
    // // +0x34: std::uint8_t W  (R/W cited: 0x67b3c48:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x67b38a9:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x67b38a5:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x67b38a1:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x67b38e7:W, 0x67b3929:R, 0x67b3966:W, 0x67b39f4:R, 0x67b3a30:W, 0x67b3a6a:R, 0x67b3aa4:W, 0x67b3ac1:R, 0x67b3b3a:W, 0x67b3ba8:R, 0x67b3be4:W, 0x67b3c21:R, 0x67b3c62:W, 0x67b3ca9:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x67b3885:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67b3ad3:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67b3acc:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b3870_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67b387d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67b3870_rcx, f0) == 0x0, "sub_0x67b3870 rcx+0x0 field");
static_assert(sizeof(sub_67b3870_rcx) >= 0x8, "sub_0x67b3870 rcx sizeof lower bound");

static_assert(offsetof(sub_67b3870_rdx, f0) == 0x0, "sub_0x67b3870 rdx+0x0 field");
static_assert(offsetof(sub_67b3870_rdx, f10) == 0x10, "sub_0x67b3870 rdx+0x10 field");
static_assert(offsetof(sub_67b3870_rdx, f14) == 0x14, "sub_0x67b3870 rdx+0x14 field");
static_assert(offsetof(sub_67b3870_rdx, f18) == 0x18, "sub_0x67b3870 rdx+0x18 field");
static_assert(offsetof(sub_67b3870_rdx, f1c) == 0x1c, "sub_0x67b3870 rdx+0x1c field");
static_assert(offsetof(sub_67b3870_rdx, f20) == 0x20, "sub_0x67b3870 rdx+0x20 field");
static_assert(offsetof(sub_67b3870_rdx, f24) == 0x24, "sub_0x67b3870 rdx+0x24 field");
static_assert(offsetof(sub_67b3870_rdx, f28) == 0x28, "sub_0x67b3870 rdx+0x28 field");
static_assert(offsetof(sub_67b3870_rdx, f38) == 0x38, "sub_0x67b3870 rdx+0x38 field");
static_assert(sizeof(sub_67b3870_rdx) >= 0x57, "sub_0x67b3870 rdx sizeof lower bound");

static_assert(offsetof(sub_67b3870_r8, f0) == 0x0, "sub_0x67b3870 r8+0x0 field");
static_assert(offsetof(sub_67b3870_r8, f10) == 0x10, "sub_0x67b3870 r8+0x10 field");
static_assert(offsetof(sub_67b3870_r8, f14) == 0x14, "sub_0x67b3870 r8+0x14 field");
static_assert(offsetof(sub_67b3870_r8, f18) == 0x18, "sub_0x67b3870 r8+0x18 field");
static_assert(offsetof(sub_67b3870_r8, f1c) == 0x1c, "sub_0x67b3870 r8+0x1c field");
static_assert(offsetof(sub_67b3870_r8, f20) == 0x20, "sub_0x67b3870 r8+0x20 field");
static_assert(offsetof(sub_67b3870_r8, f24) == 0x24, "sub_0x67b3870 r8+0x24 field");
static_assert(offsetof(sub_67b3870_r8, f28) == 0x28, "sub_0x67b3870 r8+0x28 field");
static_assert(offsetof(sub_67b3870_r8, f38) == 0x38, "sub_0x67b3870 r8+0x38 field");
static_assert(offsetof(sub_67b3870_r8, f80) == 0x80, "sub_0x67b3870 r8+0x80 field");
static_assert(sizeof(sub_67b3870_r8) >= 0x81, "sub_0x67b3870 r8 sizeof lower bound");

static_assert(offsetof(sub_67b3870_r9, f0) == 0x0, "sub_0x67b3870 r9+0x0 field");
static_assert(offsetof(sub_67b3870_r9, f8) == 0x8, "sub_0x67b3870 r9+0x8 field");
static_assert(offsetof(sub_67b3870_r9, f80) == 0x80, "sub_0x67b3870 r9+0x80 field");
static_assert(sizeof(sub_67b3870_r9) >= 0x88, "sub_0x67b3870 r9 sizeof lower bound");

static_assert(offsetof(sub_67b3870_rax, f0) == 0x0, "sub_0x67b3870 rax+0x0 field");
static_assert(offsetof(sub_67b3870_rax, f8) == 0x8, "sub_0x67b3870 rax+0x8 field");
static_assert(offsetof(sub_67b3870_rax, f10) == 0x10, "sub_0x67b3870 rax+0x10 field");
static_assert(offsetof(sub_67b3870_rax, f2d0) == 0x2d0, "sub_0x67b3870 rax+0x2d0 field");
static_assert(offsetof(sub_67b3870_rax, f2d8) == 0x2d8, "sub_0x67b3870 rax+0x2d8 field");
static_assert(offsetof(sub_67b3870_rax, f2e0) == 0x2e0, "sub_0x67b3870 rax+0x2e0 field");
static_assert(offsetof(sub_67b3870_rax, f648) == 0x648, "sub_0x67b3870 rax+0x648 field");
static_assert(offsetof(sub_67b3870_rax, f650) == 0x650, "sub_0x67b3870 rax+0x650 field");
static_assert(offsetof(sub_67b3870_rax, f750) == 0x750, "sub_0x67b3870 rax+0x750 field");
static_assert(offsetof(sub_67b3870_rax, f758) == 0x758, "sub_0x67b3870 rax+0x758 field");
static_assert(offsetof(sub_67b3870_rax, f760) == 0x760, "sub_0x67b3870 rax+0x760 field");
static_assert(offsetof(sub_67b3870_rax, f768) == 0x768, "sub_0x67b3870 rax+0x768 field");
static_assert(offsetof(sub_67b3870_rax, f770) == 0x770, "sub_0x67b3870 rax+0x770 field");
static_assert(offsetof(sub_67b3870_rax, f778) == 0x778, "sub_0x67b3870 rax+0x778 field");
static_assert(offsetof(sub_67b3870_rax, f780) == 0x780, "sub_0x67b3870 rax+0x780 field");
static_assert(offsetof(sub_67b3870_rax, f788) == 0x788, "sub_0x67b3870 rax+0x788 field");
static_assert(offsetof(sub_67b3870_rax, f828) == 0x828, "sub_0x67b3870 rax+0x828 field");
static_assert(offsetof(sub_67b3870_rax, f830) == 0x830, "sub_0x67b3870 rax+0x830 field");
static_assert(offsetof(sub_67b3870_rax, f838) == 0x838, "sub_0x67b3870 rax+0x838 field");
static_assert(offsetof(sub_67b3870_rax, f8a0) == 0x8a0, "sub_0x67b3870 rax+0x8a0 field");
static_assert(offsetof(sub_67b3870_rax, f8a8) == 0x8a8, "sub_0x67b3870 rax+0x8a8 field");
static_assert(offsetof(sub_67b3870_rax, f8b0) == 0x8b0, "sub_0x67b3870 rax+0x8b0 field");
static_assert(sizeof(sub_67b3870_rax) >= 0x8b1, "sub_0x67b3870 rax sizeof lower bound");

static_assert(offsetof(sub_67b3870_rbp, f0) == 0x0, "sub_0x67b3870 rbp+0x0 field");
static_assert(offsetof(sub_67b3870_rbp, f10) == 0x10, "sub_0x67b3870 rbp+0x10 field");
static_assert(offsetof(sub_67b3870_rbp, f20) == 0x20, "sub_0x67b3870 rbp+0x20 field");
static_assert(offsetof(sub_67b3870_rbp, f30) == 0x30, "sub_0x67b3870 rbp+0x30 field");
static_assert(offsetof(sub_67b3870_rbp, f40) == 0x40, "sub_0x67b3870 rbp+0x40 field");
static_assert(offsetof(sub_67b3870_rbp, f50) == 0x50, "sub_0x67b3870 rbp+0x50 field");
static_assert(offsetof(sub_67b3870_rbp, f60) == 0x60, "sub_0x67b3870 rbp+0x60 field");
static_assert(offsetof(sub_67b3870_rbp, f77) == 0x77, "sub_0x67b3870 rbp+0x77 field");
static_assert(offsetof(sub_67b3870_rbp, f78) == 0x78, "sub_0x67b3870 rbp+0x78 field");
static_assert(offsetof(sub_67b3870_rbp, fd0) == 0xd0, "sub_0x67b3870 rbp+0xd0 field");
static_assert(offsetof(sub_67b3870_rbp, fd8) == 0xd8, "sub_0x67b3870 rbp+0xd8 field");
static_assert(sizeof(sub_67b3870_rbp) >= 0xe0, "sub_0x67b3870 rbp sizeof lower bound");

static_assert(offsetof(sub_67b3870_rsp, f80) == 0x80, "sub_0x67b3870 rsp+0x80 field");
static_assert(sizeof(sub_67b3870_rsp) >= 0x81, "sub_0x67b3870 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = self (-> sub_5aba5c0 `this`), RDX = a1 (-> r14, source word),
// R8 = a2 (-> rbx, 0x58-byte element source), R9 = a3 (-> rdi, then clobbered by arg6),
// stack arg 5 ([rbp+0xD0]) = arg5 (dead read), stack arg 6 ([rbp+0xD8]) = arg6 (MoveStruct source).
// Return value: RAX = the [rsi+0x8] buffer begin pointer captured before any growth.
uintptr_t sub_67b3870(void* self, void* a1, void* a2, void* a3, void* arg5, void* arg6);

} // namespace native::helpers
