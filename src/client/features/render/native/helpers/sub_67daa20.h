#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67daa20, reverse-engineered from the disassembly
// of [0x67daa20, 0x67dafba), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67daa20_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 132,slot 133,slot 134,slot 235,slot 238,slot 277  (R/W cited: 0x67daac3:R, 0x67dab0c:R, 0x67dab39:R, 0x67dabaf:R, 0x67dabf2:R, 0x67dac88:R, 0x67daccd:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67daa20_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67daae8:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67daa20_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67daae5:R, 0x67dab5e:W, 0x67dac1d:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67dab61:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67dac17:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67dac24:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67dac2c:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67dac36:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67dac40:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67dac4a:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67dac5b:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67dac5f:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67dac63:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67dab76:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67daa20_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 132,slot 133,slot 134,slot 235,slot 238  (R/W cited: 0x67dab5b:R, 0x67dac1a:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67dab65:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67dac14:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67dac20:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67dac27:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67dac31:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67dac3b:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67dac45:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67dac4f:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67dac53:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67dac57:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 132,slot 133,slot 134,slot 235,slot 238  (R/W cited: 0x67dab6f:R, 0x67dab7d:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67daa20_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 132,slot 133,slot 134  (R/W cited: 0x67dacf2:R, 0x67dad26:R, 0x67dadbe:R, 0x67dadfc:R, 0x67daedc:R, 0x67daf11:R, 0x67daf60:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67dad76:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 132,slot 133,slot 134  (R/W cited: 0x67dadc1:R, 0x67dadff:R, 0x67daf23:R, 0x67daf3f:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 132,slot 133,slot 134,slot 235,slot 238,slot 277  (R/W cited: 0x67daac6:R, 0x67dab0f:R, 0x67dab3c:R, 0x67dabb2:R, 0x67dabf5:R, 0x67dac8b:R, 0x67dacd0:R, 0x67dacf5:R, 0x67dad29:R, 0x67daedf:R, 0x67daf14:R, 0x67daf27:R, 0x67daf63:R)
    std::uint8_t pad0x18[0xf];   // +0x18..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x67dadb3:R)
    std::uint8_t pad0x28[0x3f8];   // +0x28..+0x41f padding (no observed access)
    std::uint64_t f420;   // // +0x420: std::uint64_t R/W  (R/W cited: 0x67dad59:R, 0x67dae25:R, 0x67dae61:R, 0x67dae76:R, 0x67daeb6:W, 0x67daef8:R)
    std::uint64_t f428;   // // +0x428: std::uint64_t R/W  (R/W cited: 0x67dad37:R, 0x67dad4a:W, 0x67dadea:R, 0x67dae15:R, 0x67dae3a:R, 0x67dae58:R, 0x67daec0:W, 0x67daf00:R)
    std::uint64_t f430;   // // +0x430: std::uint64_t R/W  (R/W cited: 0x67dad3e:R, 0x67dae82:R, 0x67daeca:W)
    std::uint8_t pad0x438[0x210];   // +0x438..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67dad0a:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67dad04:R)
    std::uint8_t pad0x654[0xfc];   // +0x654..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67dac71:R, 0x67daca7:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67dac04:R, 0x67dac67:RW, 0x67daca1:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67dac0b:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67dab95:R, 0x67dabcf:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67dab4b:R, 0x67dab88:RW, 0x67dabc9:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67dab52:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67daa8a:R, 0x67daaa7:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67daaa1:R)
    std::uint8_t pad0x78c[0x114];   // +0x78c..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67daaf5:R, 0x67dab24:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67daad5:R, 0x67daaeb:RW, 0x67dab1e:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67daadc:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67daa20_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x67daa72:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x67daa6e:W)
    // // +0x20: std::uint8_t W  (R/W cited: 0x67daf06:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67daa6a:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67daa66:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x67daa62:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x67daa5e:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x67daa5a:W)
    std::uint8_t pad0x78[0x7];   // +0x78..+0x7e padding (no observed access)
    std::uint8_t f7f;   // // +0x7f: std::uint8_t R/W  (R/W cited: 0x67daad2:W, 0x67dab13:R, 0x67dab48:W, 0x67dabb6:R, 0x67dac01:W, 0x67dac8f:R, 0x67dacdc:W, 0x67dacf9:R, 0x67dad6d:W, 0x67daed1:R, 0x67daf20:W, 0x67daf67:R)
    std::uint64_t f80;   // // +0x80: std::uint64_t W  (R/W cited: 0x67daa3b:W)
    std::uint8_t pad0x88[0x68];   // +0x88..+0xef padding (no observed access)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x67dabd5:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x67dac9a:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67daa20_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67dafa0:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67daa33:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67daa20_rcx, f0) == 0x0, "sub_0x67daa20 rcx+0x0 field");
static_assert(sizeof(sub_67daa20_rcx) >= 0x8, "sub_0x67daa20 rcx sizeof lower bound");

static_assert(offsetof(sub_67daa20_rdx, f0) == 0x0, "sub_0x67daa20 rdx+0x0 field");
static_assert(sizeof(sub_67daa20_rdx) >= 0x1, "sub_0x67daa20 rdx sizeof lower bound");

static_assert(offsetof(sub_67daa20_r8, f0) == 0x0, "sub_0x67daa20 r8+0x0 field");
static_assert(offsetof(sub_67daa20_r8, f10) == 0x10, "sub_0x67daa20 r8+0x10 field");
static_assert(offsetof(sub_67daa20_r8, f14) == 0x14, "sub_0x67daa20 r8+0x14 field");
static_assert(offsetof(sub_67daa20_r8, f18) == 0x18, "sub_0x67daa20 r8+0x18 field");
static_assert(offsetof(sub_67daa20_r8, f1c) == 0x1c, "sub_0x67daa20 r8+0x1c field");
static_assert(offsetof(sub_67daa20_r8, f20) == 0x20, "sub_0x67daa20 r8+0x20 field");
static_assert(offsetof(sub_67daa20_r8, f24) == 0x24, "sub_0x67daa20 r8+0x24 field");
static_assert(offsetof(sub_67daa20_r8, f28) == 0x28, "sub_0x67daa20 r8+0x28 field");
static_assert(offsetof(sub_67daa20_r8, f38) == 0x38, "sub_0x67daa20 r8+0x38 field");
static_assert(offsetof(sub_67daa20_r8, f80) == 0x80, "sub_0x67daa20 r8+0x80 field");
static_assert(sizeof(sub_67daa20_r8) >= 0x81, "sub_0x67daa20 r8 sizeof lower bound");

static_assert(offsetof(sub_67daa20_r9, f0) == 0x0, "sub_0x67daa20 r9+0x0 field");
static_assert(offsetof(sub_67daa20_r9, f10) == 0x10, "sub_0x67daa20 r9+0x10 field");
static_assert(offsetof(sub_67daa20_r9, f14) == 0x14, "sub_0x67daa20 r9+0x14 field");
static_assert(offsetof(sub_67daa20_r9, f18) == 0x18, "sub_0x67daa20 r9+0x18 field");
static_assert(offsetof(sub_67daa20_r9, f1c) == 0x1c, "sub_0x67daa20 r9+0x1c field");
static_assert(offsetof(sub_67daa20_r9, f20) == 0x20, "sub_0x67daa20 r9+0x20 field");
static_assert(offsetof(sub_67daa20_r9, f24) == 0x24, "sub_0x67daa20 r9+0x24 field");
static_assert(offsetof(sub_67daa20_r9, f28) == 0x28, "sub_0x67daa20 r9+0x28 field");
static_assert(offsetof(sub_67daa20_r9, f38) == 0x38, "sub_0x67daa20 r9+0x38 field");
static_assert(offsetof(sub_67daa20_r9, f80) == 0x80, "sub_0x67daa20 r9+0x80 field");
static_assert(sizeof(sub_67daa20_r9) >= 0x88, "sub_0x67daa20 r9 sizeof lower bound");

static_assert(offsetof(sub_67daa20_rax, f0) == 0x0, "sub_0x67daa20 rax+0x0 field");
static_assert(offsetof(sub_67daa20_rax, f8) == 0x8, "sub_0x67daa20 rax+0x8 field");
static_assert(offsetof(sub_67daa20_rax, f10) == 0x10, "sub_0x67daa20 rax+0x10 field");
static_assert(offsetof(sub_67daa20_rax, f27) == 0x27, "sub_0x67daa20 rax+0x27 field");
static_assert(offsetof(sub_67daa20_rax, f420) == 0x420, "sub_0x67daa20 rax+0x420 field");
static_assert(offsetof(sub_67daa20_rax, f428) == 0x428, "sub_0x67daa20 rax+0x428 field");
static_assert(offsetof(sub_67daa20_rax, f430) == 0x430, "sub_0x67daa20 rax+0x430 field");
static_assert(offsetof(sub_67daa20_rax, f648) == 0x648, "sub_0x67daa20 rax+0x648 field");
static_assert(offsetof(sub_67daa20_rax, f650) == 0x650, "sub_0x67daa20 rax+0x650 field");
static_assert(offsetof(sub_67daa20_rax, f750) == 0x750, "sub_0x67daa20 rax+0x750 field");
static_assert(offsetof(sub_67daa20_rax, f758) == 0x758, "sub_0x67daa20 rax+0x758 field");
static_assert(offsetof(sub_67daa20_rax, f760) == 0x760, "sub_0x67daa20 rax+0x760 field");
static_assert(offsetof(sub_67daa20_rax, f768) == 0x768, "sub_0x67daa20 rax+0x768 field");
static_assert(offsetof(sub_67daa20_rax, f770) == 0x770, "sub_0x67daa20 rax+0x770 field");
static_assert(offsetof(sub_67daa20_rax, f778) == 0x778, "sub_0x67daa20 rax+0x778 field");
static_assert(offsetof(sub_67daa20_rax, f780) == 0x780, "sub_0x67daa20 rax+0x780 field");
static_assert(offsetof(sub_67daa20_rax, f788) == 0x788, "sub_0x67daa20 rax+0x788 field");
static_assert(offsetof(sub_67daa20_rax, f8a0) == 0x8a0, "sub_0x67daa20 rax+0x8a0 field");
static_assert(offsetof(sub_67daa20_rax, f8a8) == 0x8a8, "sub_0x67daa20 rax+0x8a8 field");
static_assert(offsetof(sub_67daa20_rax, f8b0) == 0x8b0, "sub_0x67daa20 rax+0x8b0 field");
static_assert(sizeof(sub_67daa20_rax) >= 0x8b1, "sub_0x67daa20 rax sizeof lower bound");

static_assert(offsetof(sub_67daa20_rbp, f8) == 0x8, "sub_0x67daa20 rbp+0x8 field");
static_assert(offsetof(sub_67daa20_rbp, f18) == 0x18, "sub_0x67daa20 rbp+0x18 field");
static_assert(offsetof(sub_67daa20_rbp, f28) == 0x28, "sub_0x67daa20 rbp+0x28 field");
static_assert(offsetof(sub_67daa20_rbp, f38) == 0x38, "sub_0x67daa20 rbp+0x38 field");
static_assert(offsetof(sub_67daa20_rbp, f48) == 0x48, "sub_0x67daa20 rbp+0x48 field");
static_assert(offsetof(sub_67daa20_rbp, f58) == 0x58, "sub_0x67daa20 rbp+0x58 field");
static_assert(offsetof(sub_67daa20_rbp, f68) == 0x68, "sub_0x67daa20 rbp+0x68 field");
static_assert(offsetof(sub_67daa20_rbp, f7f) == 0x7f, "sub_0x67daa20 rbp+0x7f field");
static_assert(offsetof(sub_67daa20_rbp, f80) == 0x80, "sub_0x67daa20 rbp+0x80 field");
static_assert(offsetof(sub_67daa20_rbp, ff0) == 0xf0, "sub_0x67daa20 rbp+0xf0 field");
static_assert(offsetof(sub_67daa20_rbp, ff8) == 0xf8, "sub_0x67daa20 rbp+0xf8 field");
static_assert(sizeof(sub_67daa20_rbp) >= 0x100, "sub_0x67daa20 rbp sizeof lower bound");

static_assert(offsetof(sub_67daa20_rsp, f20) == 0x20, "sub_0x67daa20 rsp+0x20 field");
static_assert(offsetof(sub_67daa20_rsp, f80) == 0x80, "sub_0x67daa20 rsp+0x80 field");
static_assert(sizeof(sub_67daa20_rsp) >= 0x81, "sub_0x67daa20 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67daa20  push rbp; 0x67daa21  push r15; 0x67daa23  push r14; 0x67daa25  push r13
uintptr_t sub_67daa20(void* self, void* a2, void* a3, void* a4);   // rcx=this (ThreadLocalObject), rdx=a2, r8=a3, r9=a4

} // namespace native::helpers
