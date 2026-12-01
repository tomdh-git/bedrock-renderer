#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675eae0, reverse-engineered from the disassembly
// of [0x675eae0, 0x675f04a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675eae0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x675eb48:R, 0x675eb92:R, 0x675ebf0:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675eae0_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t R/W  (R/W cited: 0x675eb6a:R, 0x675eb6e:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675eae0_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 274  (R/W cited: 0x675ec15:R, 0x675ec58:R, 0x675ec7d:W, 0x675ecce:R, 0x675ed09:R, 0x675ed2f:W, 0x675ed68:R, 0x675edab:R, 0x675edd6:W, 0x675ee41:R, 0x675ee75:R, 0x675eeb7:R, 0x675eef0:R, 0x675ef32:R, 0x675ef5d:R)
    // // +0x04: float W  (R/W cited: 0x675ed38:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R/W  (R/W cited: 0x675ec80:R, 0x675ed42:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x675edd0:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x675eddd:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x675ede5:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x675edef:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x675edf9:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x675ee03:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x675ee14:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x675ee18:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x675ee1c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x675ec95:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675eae0_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 274  (R/W cited: 0x675ec7a:R, 0x675ed2b:R, 0x675edd3:R)
    // // +0x04: float R  (R/W cited: 0x675ed33:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R  (R/W cited: 0x675ec84:R, 0x675ed3d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x675edcd:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x675edd9:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x675ede0:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x675edea:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x675edf4:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x675edfe:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x675ee08:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x675ee0c:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x675ee10:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 274  (R/W cited: 0x675ec8e:R, 0x675ec9c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675eae0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x675efa2:R, 0x675efdb:R, 0x675f02a:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x675efed:R, 0x675f009:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 193,slot 208,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x675eb4b:R, 0x675eb95:R, 0x675ebf3:R, 0x675ec18:R, 0x675ec5b:R, 0x675ecd1:R, 0x675ed0c:R, 0x675ed6b:R, 0x675edae:R, 0x675ee44:R, 0x675ee78:R, 0x675eeba:R, 0x675eef3:R, 0x675ef35:R, 0x675ef60:R, 0x675efa5:R, 0x675efde:R, 0x675eff1:R, 0x675f02d:R)
    std::uint8_t pad0x18[0x2b8];   // +0x18..+0x2cf padding (no observed access)
    std::uint32_t f2d0;   // // +0x2d0: std::uint32_t R  (R/W cited: 0x675eea3:R, 0x675eed7:R)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R/W  (R/W cited: 0x675ee87:R, 0x675ee9a:W, 0x675eedf:R)
    std::uint8_t f2e0;   // // +0x2e0: std::uint8_t R  (R/W cited: 0x675ee8e:R)
    std::uint8_t pad0x2e1[0x31f];   // +0x2e1..+0x5ff padding (no observed access)
    std::uint32_t f600;   // // +0x600: std::uint32_t R  (R/W cited: 0x675efc2:R)
    std::uint8_t pad0x604[0x4];   // +0x604..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x675ef6f:R, 0x675ef82:W, 0x675efca:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t R  (R/W cited: 0x675ef76:R)
    std::uint8_t pad0x611[0x37];   // +0x611..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x675ebe2:R, 0x675ec35:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x675ec2f:R)
    std::uint8_t pad0x654[0x24];   // +0x654..+0x677 padding (no observed access)
    std::uint8_t f678;   // // +0x678: std::uint8_t R  (R/W cited: 0x675ed51:R, 0x675ed88:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t f680;   // // +0x680: std::uint64_t R/RW  (R/W cited: 0x675ed1b:R, 0x675ed47:RW, 0x675ed82:R)
    std::uint8_t f688;   // // +0x688: std::uint8_t R  (R/W cited: 0x675ed22:R)
    std::uint8_t pad0x689[0xc7];   // +0x689..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x675ee2a:R, 0x675ee59:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x675edbd:R, 0x675ee20:RW, 0x675ee53:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x675edc4:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x675ecb4:R, 0x675ece6:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x675ec6a:R, 0x675eca7:RW, 0x675ece0:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x675ec71:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x675ebb8:R, 0x675ebcd:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x675ebc7:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x675ef1e:R, 0x675ef44:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x675ef02:R, 0x675ef15:W, 0x675ef4c:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x675ef09:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x675eb7b:R, 0x675ebaa:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x675eb5a:R, 0x675eb71:RW, 0x675eba4:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x675eb61:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675eae0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x675eb29:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x675eb25:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x675eb21:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x675eb1d:W)
    // // +0x34: std::uint8_t W  (R/W cited: 0x675eee5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x675eb19:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x675eb15:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x675eb11:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x675eb57:W, 0x675eb99:R, 0x675ebff:W, 0x675ec1c:R, 0x675ec67:W, 0x675ecd5:R, 0x675ed18:W, 0x675ed6f:R, 0x675edba:W, 0x675ee48:R, 0x675ee84:W, 0x675eebe:R, 0x675eeff:W, 0x675ef39:R, 0x675ef6c:W, 0x675efa9:R, 0x675efea:W, 0x675f031:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x675eaf5:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x675ec3b:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x675ecec:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x675ed8e:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675eae0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x675eaed:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_675eae0_rcx, f0) == 0x0, "sub_0x675eae0 rcx+0x0 field");
static_assert(sizeof(sub_675eae0_rcx) >= 0x8, "sub_0x675eae0 rcx sizeof lower bound");

static_assert(offsetof(sub_675eae0_rdx, f0) == 0x0, "sub_0x675eae0 rdx+0x0 field");
static_assert(sizeof(sub_675eae0_rdx) >= 0x2, "sub_0x675eae0 rdx sizeof lower bound");

static_assert(offsetof(sub_675eae0_r8, f0) == 0x0, "sub_0x675eae0 r8+0x0 field");
static_assert(offsetof(sub_675eae0_r8, f10) == 0x10, "sub_0x675eae0 r8+0x10 field");
static_assert(offsetof(sub_675eae0_r8, f14) == 0x14, "sub_0x675eae0 r8+0x14 field");
static_assert(offsetof(sub_675eae0_r8, f18) == 0x18, "sub_0x675eae0 r8+0x18 field");
static_assert(offsetof(sub_675eae0_r8, f1c) == 0x1c, "sub_0x675eae0 r8+0x1c field");
static_assert(offsetof(sub_675eae0_r8, f20) == 0x20, "sub_0x675eae0 r8+0x20 field");
static_assert(offsetof(sub_675eae0_r8, f24) == 0x24, "sub_0x675eae0 r8+0x24 field");
static_assert(offsetof(sub_675eae0_r8, f28) == 0x28, "sub_0x675eae0 r8+0x28 field");
static_assert(offsetof(sub_675eae0_r8, f38) == 0x38, "sub_0x675eae0 r8+0x38 field");
static_assert(offsetof(sub_675eae0_r8, f80) == 0x80, "sub_0x675eae0 r8+0x80 field");
static_assert(sizeof(sub_675eae0_r8) >= 0x81, "sub_0x675eae0 r8 sizeof lower bound");

static_assert(offsetof(sub_675eae0_r9, f0) == 0x0, "sub_0x675eae0 r9+0x0 field");
static_assert(offsetof(sub_675eae0_r9, f10) == 0x10, "sub_0x675eae0 r9+0x10 field");
static_assert(offsetof(sub_675eae0_r9, f14) == 0x14, "sub_0x675eae0 r9+0x14 field");
static_assert(offsetof(sub_675eae0_r9, f18) == 0x18, "sub_0x675eae0 r9+0x18 field");
static_assert(offsetof(sub_675eae0_r9, f1c) == 0x1c, "sub_0x675eae0 r9+0x1c field");
static_assert(offsetof(sub_675eae0_r9, f20) == 0x20, "sub_0x675eae0 r9+0x20 field");
static_assert(offsetof(sub_675eae0_r9, f24) == 0x24, "sub_0x675eae0 r9+0x24 field");
static_assert(offsetof(sub_675eae0_r9, f28) == 0x28, "sub_0x675eae0 r9+0x28 field");
static_assert(offsetof(sub_675eae0_r9, f38) == 0x38, "sub_0x675eae0 r9+0x38 field");
static_assert(offsetof(sub_675eae0_r9, f80) == 0x80, "sub_0x675eae0 r9+0x80 field");
static_assert(sizeof(sub_675eae0_r9) >= 0x88, "sub_0x675eae0 r9 sizeof lower bound");

static_assert(offsetof(sub_675eae0_rax, f0) == 0x0, "sub_0x675eae0 rax+0x0 field");
static_assert(offsetof(sub_675eae0_rax, f8) == 0x8, "sub_0x675eae0 rax+0x8 field");
static_assert(offsetof(sub_675eae0_rax, f10) == 0x10, "sub_0x675eae0 rax+0x10 field");
static_assert(offsetof(sub_675eae0_rax, f2d0) == 0x2d0, "sub_0x675eae0 rax+0x2d0 field");
static_assert(offsetof(sub_675eae0_rax, f2d8) == 0x2d8, "sub_0x675eae0 rax+0x2d8 field");
static_assert(offsetof(sub_675eae0_rax, f2e0) == 0x2e0, "sub_0x675eae0 rax+0x2e0 field");
static_assert(offsetof(sub_675eae0_rax, f600) == 0x600, "sub_0x675eae0 rax+0x600 field");
static_assert(offsetof(sub_675eae0_rax, f608) == 0x608, "sub_0x675eae0 rax+0x608 field");
static_assert(offsetof(sub_675eae0_rax, f610) == 0x610, "sub_0x675eae0 rax+0x610 field");
static_assert(offsetof(sub_675eae0_rax, f648) == 0x648, "sub_0x675eae0 rax+0x648 field");
static_assert(offsetof(sub_675eae0_rax, f650) == 0x650, "sub_0x675eae0 rax+0x650 field");
static_assert(offsetof(sub_675eae0_rax, f678) == 0x678, "sub_0x675eae0 rax+0x678 field");
static_assert(offsetof(sub_675eae0_rax, f680) == 0x680, "sub_0x675eae0 rax+0x680 field");
static_assert(offsetof(sub_675eae0_rax, f688) == 0x688, "sub_0x675eae0 rax+0x688 field");
static_assert(offsetof(sub_675eae0_rax, f750) == 0x750, "sub_0x675eae0 rax+0x750 field");
static_assert(offsetof(sub_675eae0_rax, f758) == 0x758, "sub_0x675eae0 rax+0x758 field");
static_assert(offsetof(sub_675eae0_rax, f760) == 0x760, "sub_0x675eae0 rax+0x760 field");
static_assert(offsetof(sub_675eae0_rax, f768) == 0x768, "sub_0x675eae0 rax+0x768 field");
static_assert(offsetof(sub_675eae0_rax, f770) == 0x770, "sub_0x675eae0 rax+0x770 field");
static_assert(offsetof(sub_675eae0_rax, f778) == 0x778, "sub_0x675eae0 rax+0x778 field");
static_assert(offsetof(sub_675eae0_rax, f780) == 0x780, "sub_0x675eae0 rax+0x780 field");
static_assert(offsetof(sub_675eae0_rax, f788) == 0x788, "sub_0x675eae0 rax+0x788 field");
static_assert(offsetof(sub_675eae0_rax, f888) == 0x888, "sub_0x675eae0 rax+0x888 field");
static_assert(offsetof(sub_675eae0_rax, f890) == 0x890, "sub_0x675eae0 rax+0x890 field");
static_assert(offsetof(sub_675eae0_rax, f898) == 0x898, "sub_0x675eae0 rax+0x898 field");
static_assert(offsetof(sub_675eae0_rax, f8a0) == 0x8a0, "sub_0x675eae0 rax+0x8a0 field");
static_assert(offsetof(sub_675eae0_rax, f8a8) == 0x8a8, "sub_0x675eae0 rax+0x8a8 field");
static_assert(offsetof(sub_675eae0_rax, f8b0) == 0x8b0, "sub_0x675eae0 rax+0x8b0 field");
static_assert(sizeof(sub_675eae0_rax) >= 0x8b1, "sub_0x675eae0 rax sizeof lower bound");

static_assert(offsetof(sub_675eae0_rbp, f0) == 0x0, "sub_0x675eae0 rbp+0x0 field");
static_assert(offsetof(sub_675eae0_rbp, f10) == 0x10, "sub_0x675eae0 rbp+0x10 field");
static_assert(offsetof(sub_675eae0_rbp, f20) == 0x20, "sub_0x675eae0 rbp+0x20 field");
static_assert(offsetof(sub_675eae0_rbp, f30) == 0x30, "sub_0x675eae0 rbp+0x30 field");
static_assert(offsetof(sub_675eae0_rbp, f40) == 0x40, "sub_0x675eae0 rbp+0x40 field");
static_assert(offsetof(sub_675eae0_rbp, f50) == 0x50, "sub_0x675eae0 rbp+0x50 field");
static_assert(offsetof(sub_675eae0_rbp, f60) == 0x60, "sub_0x675eae0 rbp+0x60 field");
static_assert(offsetof(sub_675eae0_rbp, f77) == 0x77, "sub_0x675eae0 rbp+0x77 field");
static_assert(offsetof(sub_675eae0_rbp, f78) == 0x78, "sub_0x675eae0 rbp+0x78 field");
static_assert(offsetof(sub_675eae0_rbp, fd0) == 0xd0, "sub_0x675eae0 rbp+0xd0 field");
static_assert(offsetof(sub_675eae0_rbp, fd8) == 0xd8, "sub_0x675eae0 rbp+0xd8 field");
static_assert(offsetof(sub_675eae0_rbp, fe0) == 0xe0, "sub_0x675eae0 rbp+0xe0 field");
static_assert(sizeof(sub_675eae0_rbp) >= 0xe8, "sub_0x675eae0 rbp sizeof lower bound");

static_assert(offsetof(sub_675eae0_rsp, f80) == 0x80, "sub_0x675eae0 rsp+0x80 field");
static_assert(sizeof(sub_675eae0_rsp) >= 0x81, "sub_0x675eae0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x675eae0  push rbp; 0x675eae1  push r14; 0x675eae3  push rsi; 0x675eae4  push rdi
uintptr_t sub_675eae0(void* self, void* a2, void* a3, void* a4);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers