#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e6a70, reverse-engineered from the disassembly
// of [0x67e6a70, 0x67e707f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e6a70_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 171,slot 172,slot 173,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67e6b13:R, 0x67e6b5c:R, 0x67e6b90:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e6a70_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67e6b38:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e6a70_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 171,slot 172,slot 173,slot 235,slot 238,slot 274  (R/W cited: 0x67e6b35:R, 0x67e6bb5:R, 0x67e6bf8:R, 0x67e6c1d:W, 0x67e6c6e:R, 0x67e6ca9:R, 0x67e6cd4:W, 0x67e6d3f:R, 0x67e6d7b:R, 0x67e6e83:R, 0x67e6ec1:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67e6e3b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint8_t R  (R/W cited: 0x67e6c20:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67e6cce:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67e6cdb:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67e6ce3:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67e6ced:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67e6cf7:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67e6d01:W)
    // // +0x27: std::uint8_t R  (R/W cited: 0x67e6e78:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67e6d12:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67e6d16:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67e6d1a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67e6c35:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e6a70_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 171,slot 172,slot 173,slot 235,slot 238,slot 274  (R/W cited: 0x67e6c1a:R, 0x67e6cd1:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67e6c24:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67e6ccb:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67e6cd7:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67e6cde:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67e6ce8:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67e6cf2:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67e6cfc:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67e6d06:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67e6d0a:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67e6d0e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 171,slot 172,slot 173,slot 235,slot 238,slot 274  (R/W cited: 0x67e6c2e:R, 0x67e6c3c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e6a70_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 171,slot 172,slot 173  (R/W cited: 0x67e6dc0:R, 0x67e6deb:R, 0x67e6fa1:R, 0x67e6fd6:R, 0x67e7025:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 171,slot 172,slot 173  (R/W cited: 0x67e6e86:R, 0x67e6ec4:R, 0x67e6fe8:R, 0x67e7004:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 171,slot 172,slot 173,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x67e6b16:R, 0x67e6b5f:R, 0x67e6b93:R, 0x67e6bb8:R, 0x67e6bfb:R, 0x67e6c71:R, 0x67e6cac:R, 0x67e6d42:R, 0x67e6d7e:R, 0x67e6dc3:R, 0x67e6dee:R, 0x67e6fa4:R, 0x67e6fd9:R, 0x67e6fec:R, 0x67e7028:R)
    std::uint8_t pad0x18[0x540];   // +0x18..+0x557 padding (no observed access)
    std::uint64_t f558;   // // +0x558: std::uint64_t R/W  (R/W cited: 0x67e6e1e:R, 0x67e6eea:R, 0x67e6f26:R, 0x67e6f3b:R, 0x67e6f7b:W, 0x67e6fbd:R)
    std::uint64_t f560;   // // +0x560: std::uint64_t R/W  (R/W cited: 0x67e6dfc:R, 0x67e6e0f:W, 0x67e6eaf:R, 0x67e6eda:R, 0x67e6eff:R, 0x67e6f1d:R, 0x67e6f85:W, 0x67e6fc5:R)
    std::uint64_t f568;   // // +0x568: std::uint64_t R/W  (R/W cited: 0x67e6e03:R, 0x67e6f47:R, 0x67e6f8f:W)
    std::uint8_t pad0x570[0xd8];   // +0x570..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67e6b82:R, 0x67e6bd5:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67e6bcf:R)
    std::uint8_t pad0x654[0xfc];   // +0x654..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67e6d28:R, 0x67e6d5f:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67e6cbb:R, 0x67e6d1e:RW, 0x67e6d59:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67e6cc2:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67e6c54:R, 0x67e6c86:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67e6c0a:R, 0x67e6c47:RW, 0x67e6c80:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67e6c11:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67e6ae2:R, 0x67e6af7:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67e6af1:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x67e6dd2:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x67e6d8d:R, 0x67e6da0:W, 0x67e6dda:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x67e6d94:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67e6b45:R, 0x67e6b74:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67e6b25:R, 0x67e6b3b:RW, 0x67e6b6e:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67e6b2c:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e6a70_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67e6ac2:W)
    std::uint8_t pad0x01[0x5];   // +0x01..+0x05 padding (no observed access)
    std::uint8_t f6;   // // +0x06: std::uint8_t W  (R/W cited: 0x67e6fcb:W)
    std::uint8_t pad0x07[0x9];   // +0x07..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67e6abe:W)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67e6aba:W)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67e6ab6:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67e6ab2:W)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x67e6aae:W)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x67e6aaa:W)
    std::uint8_t pad0x61[0xf];   // +0x61..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0x67e6ada:W)
    std::uint8_t pad0x78[0x7];   // +0x78..+0x7e padding (no observed access)
    std::uint8_t f7f;   // // +0x7f: std::uint8_t R/W  (R/W cited: 0x67e6b22:W, 0x67e6b63:R, 0x67e6b9f:W, 0x67e6bbc:R, 0x67e6c07:W, 0x67e6c75:R, 0x67e6cb8:W, 0x67e6d46:R, 0x67e6d8a:W, 0x67e6dc7:R, 0x67e6e32:W, 0x67e6f96:R, 0x67e6fe5:W, 0x67e702c:R)
    std::uint64_t f80;   // // +0x80: std::uint64_t W  (R/W cited: 0x67e6a8b:W)
    std::uint8_t pad0x88[0x68];   // +0x88..+0xef padding (no observed access)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x67e6bdb:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x67e6c8c:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e6a70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67e7065:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67e6a83:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67e6a70_rcx, f0) == 0x0, "sub_0x67e6a70 rcx+0x0 field");
static_assert(sizeof(sub_67e6a70_rcx) >= 0x8, "sub_0x67e6a70 rcx sizeof lower bound");

static_assert(offsetof(sub_67e6a70_rdx, f0) == 0x0, "sub_0x67e6a70 rdx+0x0 field");
static_assert(sizeof(sub_67e6a70_rdx) >= 0x1, "sub_0x67e6a70 rdx sizeof lower bound");

static_assert(offsetof(sub_67e6a70_r8, f0) == 0x0, "sub_0x67e6a70 r8+0x0 field");
static_assert(offsetof(sub_67e6a70_r8, f10) == 0x10, "sub_0x67e6a70 r8+0x10 field");
static_assert(offsetof(sub_67e6a70_r8, f14) == 0x14, "sub_0x67e6a70 r8+0x14 field");
static_assert(offsetof(sub_67e6a70_r8, f18) == 0x18, "sub_0x67e6a70 r8+0x18 field");
static_assert(offsetof(sub_67e6a70_r8, f1c) == 0x1c, "sub_0x67e6a70 r8+0x1c field");
static_assert(offsetof(sub_67e6a70_r8, f20) == 0x20, "sub_0x67e6a70 r8+0x20 field");
static_assert(offsetof(sub_67e6a70_r8, f24) == 0x24, "sub_0x67e6a70 r8+0x24 field");
static_assert(offsetof(sub_67e6a70_r8, f28) == 0x28, "sub_0x67e6a70 r8+0x28 field");
static_assert(offsetof(sub_67e6a70_r8, f38) == 0x38, "sub_0x67e6a70 r8+0x38 field");
static_assert(offsetof(sub_67e6a70_r8, f80) == 0x80, "sub_0x67e6a70 r8+0x80 field");
static_assert(sizeof(sub_67e6a70_r8) >= 0x81, "sub_0x67e6a70 r8 sizeof lower bound");

static_assert(offsetof(sub_67e6a70_r9, f0) == 0x0, "sub_0x67e6a70 r9+0x0 field");
static_assert(offsetof(sub_67e6a70_r9, f10) == 0x10, "sub_0x67e6a70 r9+0x10 field");
static_assert(offsetof(sub_67e6a70_r9, f14) == 0x14, "sub_0x67e6a70 r9+0x14 field");
static_assert(offsetof(sub_67e6a70_r9, f18) == 0x18, "sub_0x67e6a70 r9+0x18 field");
static_assert(offsetof(sub_67e6a70_r9, f1c) == 0x1c, "sub_0x67e6a70 r9+0x1c field");
static_assert(offsetof(sub_67e6a70_r9, f20) == 0x20, "sub_0x67e6a70 r9+0x20 field");
static_assert(offsetof(sub_67e6a70_r9, f24) == 0x24, "sub_0x67e6a70 r9+0x24 field");
static_assert(offsetof(sub_67e6a70_r9, f28) == 0x28, "sub_0x67e6a70 r9+0x28 field");
static_assert(offsetof(sub_67e6a70_r9, f38) == 0x38, "sub_0x67e6a70 r9+0x38 field");
static_assert(offsetof(sub_67e6a70_r9, f80) == 0x80, "sub_0x67e6a70 r9+0x80 field");
static_assert(sizeof(sub_67e6a70_r9) >= 0x88, "sub_0x67e6a70 r9 sizeof lower bound");

static_assert(offsetof(sub_67e6a70_rax, f0) == 0x0, "sub_0x67e6a70 rax+0x0 field");
static_assert(offsetof(sub_67e6a70_rax, f8) == 0x8, "sub_0x67e6a70 rax+0x8 field");
static_assert(offsetof(sub_67e6a70_rax, f10) == 0x10, "sub_0x67e6a70 rax+0x10 field");
static_assert(offsetof(sub_67e6a70_rax, f558) == 0x558, "sub_0x67e6a70 rax+0x558 field");
static_assert(offsetof(sub_67e6a70_rax, f560) == 0x560, "sub_0x67e6a70 rax+0x560 field");
static_assert(offsetof(sub_67e6a70_rax, f568) == 0x568, "sub_0x67e6a70 rax+0x568 field");
static_assert(offsetof(sub_67e6a70_rax, f648) == 0x648, "sub_0x67e6a70 rax+0x648 field");
static_assert(offsetof(sub_67e6a70_rax, f650) == 0x650, "sub_0x67e6a70 rax+0x650 field");
static_assert(offsetof(sub_67e6a70_rax, f750) == 0x750, "sub_0x67e6a70 rax+0x750 field");
static_assert(offsetof(sub_67e6a70_rax, f758) == 0x758, "sub_0x67e6a70 rax+0x758 field");
static_assert(offsetof(sub_67e6a70_rax, f760) == 0x760, "sub_0x67e6a70 rax+0x760 field");
static_assert(offsetof(sub_67e6a70_rax, f768) == 0x768, "sub_0x67e6a70 rax+0x768 field");
static_assert(offsetof(sub_67e6a70_rax, f770) == 0x770, "sub_0x67e6a70 rax+0x770 field");
static_assert(offsetof(sub_67e6a70_rax, f778) == 0x778, "sub_0x67e6a70 rax+0x778 field");
static_assert(offsetof(sub_67e6a70_rax, f780) == 0x780, "sub_0x67e6a70 rax+0x780 field");
static_assert(offsetof(sub_67e6a70_rax, f788) == 0x788, "sub_0x67e6a70 rax+0x788 field");
static_assert(offsetof(sub_67e6a70_rax, f888) == 0x888, "sub_0x67e6a70 rax+0x888 field");
static_assert(offsetof(sub_67e6a70_rax, f890) == 0x890, "sub_0x67e6a70 rax+0x890 field");
static_assert(offsetof(sub_67e6a70_rax, f898) == 0x898, "sub_0x67e6a70 rax+0x898 field");
static_assert(offsetof(sub_67e6a70_rax, f8a0) == 0x8a0, "sub_0x67e6a70 rax+0x8a0 field");
static_assert(offsetof(sub_67e6a70_rax, f8a8) == 0x8a8, "sub_0x67e6a70 rax+0x8a8 field");
static_assert(offsetof(sub_67e6a70_rax, f8b0) == 0x8b0, "sub_0x67e6a70 rax+0x8b0 field");
static_assert(sizeof(sub_67e6a70_rax) >= 0x8b1, "sub_0x67e6a70 rax sizeof lower bound");

static_assert(offsetof(sub_67e6a70_rbp, f0) == 0x0, "sub_0x67e6a70 rbp+0x0 field");
static_assert(offsetof(sub_67e6a70_rbp, f6) == 0x6, "sub_0x67e6a70 rbp+0x6 field");
static_assert(offsetof(sub_67e6a70_rbp, f10) == 0x10, "sub_0x67e6a70 rbp+0x10 field");
static_assert(offsetof(sub_67e6a70_rbp, f20) == 0x20, "sub_0x67e6a70 rbp+0x20 field");
static_assert(offsetof(sub_67e6a70_rbp, f30) == 0x30, "sub_0x67e6a70 rbp+0x30 field");
static_assert(offsetof(sub_67e6a70_rbp, f40) == 0x40, "sub_0x67e6a70 rbp+0x40 field");
static_assert(offsetof(sub_67e6a70_rbp, f50) == 0x50, "sub_0x67e6a70 rbp+0x50 field");
static_assert(offsetof(sub_67e6a70_rbp, f60) == 0x60, "sub_0x67e6a70 rbp+0x60 field");
static_assert(offsetof(sub_67e6a70_rbp, f70) == 0x70, "sub_0x67e6a70 rbp+0x70 field");
static_assert(offsetof(sub_67e6a70_rbp, f7f) == 0x7f, "sub_0x67e6a70 rbp+0x7f field");
static_assert(offsetof(sub_67e6a70_rbp, f80) == 0x80, "sub_0x67e6a70 rbp+0x80 field");
static_assert(offsetof(sub_67e6a70_rbp, ff0) == 0xf0, "sub_0x67e6a70 rbp+0xf0 field");
static_assert(offsetof(sub_67e6a70_rbp, ff8) == 0xf8, "sub_0x67e6a70 rbp+0xf8 field");
static_assert(sizeof(sub_67e6a70_rbp) >= 0x100, "sub_0x67e6a70 rbp sizeof lower bound");

static_assert(offsetof(sub_67e6a70_rsp, f20) == 0x20, "sub_0x67e6a70 rsp+0x20 field");
static_assert(offsetof(sub_67e6a70_rsp, f80) == 0x80, "sub_0x67e6a70 rsp+0x80 field");
static_assert(sizeof(sub_67e6a70_rsp) >= 0x81, "sub_0x67e6a70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67e6a70  push rbp; 0x67e6a71  push r15; 0x67e6a73  push r14; 0x67e6a75  push r13
// rcx = a1, rdx = a2, r8 = a3, r9 = a4; a5 at [rbp+0xF0], a6 at [rbp+0xF8]
// (5th and 6th stack arguments in the Microsoft x64 calling convention).
uintptr_t sub_67e6a70(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6);

} // namespace native::helpers
