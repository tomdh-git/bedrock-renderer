#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67dd8b0, reverse-engineered from the disassembly
// of [0x67dd8b0, 0x67ddda6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from
// access patterns and cross-referenced with the near-twin sub_67d4020.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67dd8b0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 208,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67dd94a:R, 0x67dd993:R, 0x67dd9c0:R, 0x67dda36:R, 0x67dda78:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67dd8b0_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t W  (R/W cited: 0x67dd96f:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67dd8b0_r8 {
    void* f0;   // // +0x00: void* R/W  (R/W cited: 0x67dd96c:R, 0x67dd9e5:W)
    void* f8;   // // +0x08: void* R    (R/W cited: 0x67dd9e8:R, 0x67dd9f0:R as src for memcpy)
    std::uint8_t pad0x10[0x70];   // +0x10..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W  (R/W cited: 0x67dd9f6:R, 0x67dda04:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67dd8b0_r9 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67dd9e2:R, 0x67ddb02:R, 0x67ddb06:W, 0x67ddba2:R, 0x67ddba5:W)
    // // +0x04: float R/W  (R/W cited: 0x67ddb0a:R, 0x67ddb0f:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R/W  (R/W cited: 0x67dd9ec:R, 0x67ddb14:R, 0x67ddb19:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0x67ddb9c:R, 0x67ddb9f:W)
    std::uint8_t f14;   // // +0x14: std::uint8_t R/W  (R/W cited: 0x67ddba8:R, 0x67ddbac:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R/W  (R/W cited: 0x67ddbaf:R, 0x67ddbb4:W)
    float f1c;   // // +0x1c: float R/W  (R/W cited: 0x67ddbb9:R, 0x67ddbbe:W)
    float f20;   // // +0x20: float R/W  (R/W cited: 0x67ddbc3:R, 0x67ddbc8:W)
    float f24;   // // +0x24: float R/W  (R/W cited: 0x67ddbcd:R, 0x67ddbd2:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x67ddbd7:R, 0x67ddbe3:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x67ddbdb:R, 0x67ddbe7:W)
    // // +0x47: std::uint64_t[2] R/W  (R/W cited: 0x67ddbdf:R, 0x67ddbeb:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67dd9f6:R, 0x67dda04:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// This is the ThreadLocalObject state returned by sub_5aba5c0.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67dd8b0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67ddcfe:R, 0x67ddd37:R, 0x67ddd86:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67ddd49:R, 0x67ddd65:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 91,slot 208,slot 235,slot 238,slot 262,slot 277  (R/W cited: many)
    std::uint8_t pad0x18[0x2b8];   // +0x18..+0x2cf padding (no observed access)
    std::uint32_t f2d0;   // // +0x2d0: std::uint32_t R  (R/W cited: 0x67ddd1e:R)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R/W  (R/W cited: 0x67ddccb:R, 0x67ddcde:W, 0x67ddd26:R)
    std::uint8_t f2e0;   // // +0x2e0: std::uint8_t R  (R/W cited: 0x67ddcd2:R)
    std::uint8_t pad0x2e1[0x367];   // +0x2e1..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67dda6a:R, 0x67ddabd:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67ddab7:R)
    std::uint8_t pad0x654[0x24];   // +0x654..+0x677 padding (no observed access)
    std::uint8_t f678;   // // +0x678: std::uint8_t R  (R/W cited: 0x67ddb28:R, 0x67ddb57:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t f680;   // // +0x680: std::uint64_t R/RW  (R/W cited: 0x67ddaf2:R, 0x67ddb1e:RW, 0x67ddb51:R)
    std::uint8_t f688;   // // +0x688: std::uint8_t R  (R/W cited: 0x67ddaf9:R)
    std::uint8_t pad0x689[0xc7];   // +0x689..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67ddbf9:R, 0x67ddc30:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67ddb8c:R, 0x67ddbef:RW, 0x67ddc2a:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67ddb93:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67dda1c:R, 0x67dda55:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67dd9d2:R, 0x67dda0f:RW, 0x67dda4f:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67dd9d9:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67dd911:R, 0x67dd92e:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67dd928:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t f828;   // // +0x828: std::uint32_t R  (R/W cited: 0x67ddc7a:R, 0x67ddca0:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t f830;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x67ddc5e:R, 0x67ddc71:W, 0x67ddca8:R)
    std::uint8_t f838;   // // +0x838: std::uint8_t R  (R/W cited: 0x67ddc65:R)
    std::uint8_t pad0x839[0x67];   // +0x839..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67dd97c:R, 0x67dd9ab:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67dd95c:R, 0x67dd972:RW, 0x67dd9a5:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67dd963:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// This is the stack frame locals area (rbp-relative).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_67dd8b0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67dd8f9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67dd8f5:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67dd8f1:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x67dd8ed:W)
    // // +0x34: std::uint8_t W  (R/W cited: 0x67ddd2c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x67dd8e9:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x67dd8e5:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x67dd8e1:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: many)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x67dd8c5:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67dda48:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67ddac3:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x67ddb5d:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67dd8b0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67dd8bd:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67dd8b0_rcx, f0) == 0x0, "sub_0x67dd8b0 rcx+0x0 field");
static_assert(sizeof(sub_67dd8b0_rcx) >= 0x8, "sub_0x67dd8b0 rcx sizeof lower bound");

static_assert(offsetof(sub_67dd8b0_rdx, f0) == 0x0, "sub_0x67dd8b0 rdx+0x0 field");
static_assert(sizeof(sub_67dd8b0_rdx) >= 0x2, "sub_0x67dd8b0 rdx sizeof lower bound");

static_assert(offsetof(sub_67dd8b0_r8, f0) == 0x0, "sub_0x67dd8b0 r8+0x0 field");
static_assert(offsetof(sub_67dd8b0_r8, f8) == 0x8, "sub_0x67dd8b0 r8+0x8 field");
static_assert(offsetof(sub_67dd8b0_r8, f80) == 0x80, "sub_0x67dd8b0 r8+0x80 field");
static_assert(sizeof(sub_67dd8b0_r8) >= 0x88, "sub_0x67dd8b0 r8 sizeof lower bound");

static_assert(offsetof(sub_67dd8b0_r9, f0) == 0x0, "sub_0x67dd8b0 r9+0x0 field");
static_assert(offsetof(sub_67dd8b0_r9, f10) == 0x10, "sub_0x67dd8b0 r9+0x10 field");
static_assert(offsetof(sub_67dd8b0_r9, f14) == 0x14, "sub_0x67dd8b0 r9+0x14 field");
static_assert(offsetof(sub_67dd8b0_r9, f18) == 0x18, "sub_0x67dd8b0 r9+0x18 field");
static_assert(offsetof(sub_67dd8b0_r9, f1c) == 0x1c, "sub_0x67dd8b0 r9+0x1c field");
static_assert(offsetof(sub_67dd8b0_r9, f20) == 0x20, "sub_0x67dd8b0 r9+0x20 field");
static_assert(offsetof(sub_67dd8b0_r9, f24) == 0x24, "sub_0x67dd8b0 r9+0x24 field");
static_assert(offsetof(sub_67dd8b0_r9, f28) == 0x28, "sub_0x67dd8b0 r9+0x28 field");
static_assert(offsetof(sub_67dd8b0_r9, f38) == 0x38, "sub_0x67dd8b0 r9+0x38 field");
static_assert(offsetof(sub_67dd8b0_r9, f80) == 0x80, "sub_0x67dd8b0 r9+0x80 field");
static_assert(sizeof(sub_67dd8b0_r9) >= 0x88, "sub_0x67dd8b0 r9 sizeof lower bound");

static_assert(offsetof(sub_67dd8b0_rax, f0) == 0x0, "sub_0x67dd8b0 rax+0x0 field");
static_assert(offsetof(sub_67dd8b0_rax, f8) == 0x8, "sub_0x67dd8b0 rax+0x8 field");
static_assert(offsetof(sub_67dd8b0_rax, f10) == 0x10, "sub_0x67dd8b0 rax+0x10 field");
static_assert(offsetof(sub_67dd8b0_rax, f2d0) == 0x2d0, "sub_0x67dd8b0 rax+0x2d0 field");
static_assert(offsetof(sub_67dd8b0_rax, f2d8) == 0x2d8, "sub_0x67dd8b0 rax+0x2d8 field");
static_assert(offsetof(sub_67dd8b0_rax, f2e0) == 0x2e0, "sub_0x67dd8b0 rax+0x2e0 field");
static_assert(offsetof(sub_67dd8b0_rax, f648) == 0x648, "sub_0x67dd8b0 rax+0x648 field");
static_assert(offsetof(sub_67dd8b0_rax, f650) == 0x650, "sub_0x67dd8b0 rax+0x650 field");
static_assert(offsetof(sub_67dd8b0_rax, f678) == 0x678, "sub_0x67dd8b0 rax+0x678 field");
static_assert(offsetof(sub_67dd8b0_rax, f680) == 0x680, "sub_0x67dd8b0 rax+0x680 field");
static_assert(offsetof(sub_67dd8b0_rax, f688) == 0x688, "sub_0x67dd8b0 rax+0x688 field");
static_assert(offsetof(sub_67dd8b0_rax, f750) == 0x750, "sub_0x67dd8b0 rax+0x750 field");
static_assert(offsetof(sub_67dd8b0_rax, f758) == 0x758, "sub_0x67dd8b0 rax+0x758 field");
static_assert(offsetof(sub_67dd8b0_rax, f760) == 0x760, "sub_0x67dd8b0 rax+0x760 field");
static_assert(offsetof(sub_67dd8b0_rax, f768) == 0x768, "sub_0x67dd8b0 rax+0x768 field");
static_assert(offsetof(sub_67dd8b0_rax, f770) == 0x770, "sub_0x67dd8b0 rax+0x770 field");
static_assert(offsetof(sub_67dd8b0_rax, f778) == 0x778, "sub_0x67dd8b0 rax+0x778 field");
static_assert(offsetof(sub_67dd8b0_rax, f780) == 0x780, "sub_0x67dd8b0 rax+0x780 field");
static_assert(offsetof(sub_67dd8b0_rax, f788) == 0x788, "sub_0x67dd8b0 rax+0x788 field");
static_assert(offsetof(sub_67dd8b0_rax, f828) == 0x828, "sub_0x67dd8b0 rax+0x828 field");
static_assert(offsetof(sub_67dd8b0_rax, f830) == 0x830, "sub_0x67dd8b0 rax+0x830 field");
static_assert(offsetof(sub_67dd8b0_rax, f838) == 0x838, "sub_0x67dd8b0 rax+0x838 field");
static_assert(offsetof(sub_67dd8b0_rax, f8a0) == 0x8a0, "sub_0x67dd8b0 rax+0x8a0 field");
static_assert(offsetof(sub_67dd8b0_rax, f8a8) == 0x8a8, "sub_0x67dd8b0 rax+0x8a8 field");
static_assert(offsetof(sub_67dd8b0_rax, f8b0) == 0x8b0, "sub_0x67dd8b0 rax+0x8b0 field");
static_assert(sizeof(sub_67dd8b0_rax) >= 0x8b1, "sub_0x67dd8b0 rax sizeof lower bound");

static_assert(offsetof(sub_67dd8b0_rbp, f0) == 0x0, "sub_0x67dd8b0 rbp+0x0 field");
static_assert(offsetof(sub_67dd8b0_rbp, f10) == 0x10, "sub_0x67dd8b0 rbp+0x10 field");
static_assert(offsetof(sub_67dd8b0_rbp, f20) == 0x20, "sub_0x67dd8b0 rbp+0x20 field");
static_assert(offsetof(sub_67dd8b0_rbp, f30) == 0x30, "sub_0x67dd8b0 rbp+0x30 field");
static_assert(offsetof(sub_67dd8b0_rbp, f40) == 0x40, "sub_0x67dd8b0 rbp+0x40 field");
static_assert(offsetof(sub_67dd8b0_rbp, f50) == 0x50, "sub_0x67dd8b0 rbp+0x50 field");
static_assert(offsetof(sub_67dd8b0_rbp, f60) == 0x60, "sub_0x67dd8b0 rbp+0x60 field");
static_assert(offsetof(sub_67dd8b0_rbp, f77) == 0x77, "sub_0x67dd8b0 rbp+0x77 field");
static_assert(offsetof(sub_67dd8b0_rbp, f78) == 0x78, "sub_0x67dd8b0 rbp+0x78 field");
static_assert(offsetof(sub_67dd8b0_rbp, fd0) == 0xd0, "sub_0x67dd8b0 rbp+0xd0 field");
static_assert(offsetof(sub_67dd8b0_rbp, fd8) == 0xd8, "sub_0x67dd8b0 rbp+0xd8 field");
static_assert(offsetof(sub_67dd8b0_rbp, fe0) == 0xe0, "sub_0x67dd8b0 rbp+0xe0 field");
static_assert(sizeof(sub_67dd8b0_rbp) >= 0xe8, "sub_0x67dd8b0 rbp sizeof lower bound");

static_assert(offsetof(sub_67dd8b0_rsp, f80) == 0x80, "sub_0x67dd8b0 rsp+0x80 field");
static_assert(sizeof(sub_67dd8b0_rsp) >= 0x81, "sub_0x67dd8b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - 4 args: rcx=self, rdx=a2, r8=a3, r9=a4
// Returns uintptr_t (rax at end, typically 0 based on epilogue)
uintptr_t sub_67dd8b0(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers