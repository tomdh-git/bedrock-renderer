#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6769b00, reverse-engineered from the disassembly
// of [0x6769b00, 0x6769e4f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769b00_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 10  (R/W cited: 0x6769bb4:R, 0x6769cf5:W, 0x6769cfd:W, 0x6769d24:W)
    // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6769b41:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0x6769b45:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x6769b5c:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769b00_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 50  (R/W cited: 0x6769bb7:W, 0x6769cf2:R, 0x6769cfa:R)
    // // +0x06: std::uint8_t W  (R/W cited: 0x6769bba:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t[2] W  (R/W cited: 0x6769bc2:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x6769bc9:W)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t W  (R/W cited: 0x6769bd0:W)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x6769bd8:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x6769be2:W)
    float f28;   // // +0x28: float W  (R/W cited: 0x6769bec:W)
    float f2c;   // // +0x2c: float W  (R/W cited: 0x6769bf6:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x6769c07:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x6769c0b:W)
    // // +0x4f: std::uint64_t[2] W  (R/W cited: 0x6769c0f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x50[0x10];   // +0x50..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x6769c16:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0x6769c1a:R)
    std::uint8_t pad0x69[0x77];   // +0x69..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x6769c2f:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x6769c4e:W)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0x6769c55:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0x6769c41:W, 0x6769c5c:W)
    std::uint8_t pad0x101[0x3];   // +0x101..+0x103 padding (no observed access)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] W  (R/W cited: 0x6769c63:W)
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] W  (R/W cited: 0x6769c6b:W)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] W  (R/W cited: 0x6769c73:W)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x6769c7b:W)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] W  (R/W cited: 0x6769c83:W)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0x6769c8b:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] W  (R/W cited: 0x6769c9d:W)
    std::uint64_t f170[2];   // // +0x170: std::uint64_t[2] W  (R/W cited: 0x6769caf:W)
    std::uint8_t f180;   // // +0x180: std::uint8_t W  (R/W cited: 0x6769cba:W)
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] R/W  (R/W cited: 0x6769cd6:R, 0x6769d40:W, 0x6769e17:W)
    // // +0x190: std::uint64_t W  (R/W cited: 0x6769e1e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f198;   // // +0x198: std::uint8_t W  (R/W cited: 0x6769cc1:W, 0x6769d00:W, 0x6769d47:W, 0x6769e29:W)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint64_t f1a0[2];   // // +0x1a0: std::uint64_t[2] W  (R/W cited: 0x6769d0a:W, 0x6769d52:W, 0x6769ddd:W)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t W  (R/W cited: 0x6769d15:W, 0x6769d5d:W, 0x6769dd2:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769b00_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x6769b89:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x6769b92:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x6769b9c:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x6769ba6:R)
    std::uint8_t pad0x40[0x40];   // +0x40..+0x7f padding (no observed access)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0x6769b6e:R)
    double f90;   // // +0x90: double R  (R/W cited: 0x6769b76:R)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x6769b60:R)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint64_t f9c[2];   // // +0x9c: std::uint64_t[2] R  (R/W cited: 0x6769b81:R)
    std::uint8_t pad0xac[0xcc];   // +0xac..+0x177 padding (no observed access)
    std::uint16_t f178;   // // +0x178: std::uint16_t R  (R/W cited: 0x6769b4c:R)
    std::uint8_t pad0x17a[0x52];   // +0x17a..+0x1cb padding (no observed access)
    std::uint16_t f1cc;   // // +0x1cc: std::uint16_t R  (R/W cited: 0x6769b54:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769b00_rax {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 18  (R/W cited: 0x6769b49:R, 0x6769bbf:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x6769d34:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x6769bc6:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x6769bcc:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x6769bd3:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x6769bdd:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x6769be7:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x6769bf1:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x6769bfb:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x6769bff:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x6769c03:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769b00_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0x6769b32:W, 0x6769d9b:R, 0x6769de4:R)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0x6769b2e:W, 0x6769d9f:R, 0x6769de8:R)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0x6769b29:W, 0x6769da3:R, 0x6769dec:R)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x6769b24:W, 0x6769da8:R, 0x6769df1:R)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0x6769b1f:W, 0x6769dad:R, 0x6769df6:R)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0x6769b1a:W, 0x6769db2:R, 0x6769dfb:R)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0x6769b15:W, 0x6769db7:R, 0x6769e00:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769b00_rbx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x6769c13:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x6769c1e:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x6769c28:R, 0x6769c36:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769b00_rdi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x6769c92:R)
    // // +0x08: std::uint64_t W  (R/W cited: 0x6769c95:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x6769ca4:R, 0x6769cab:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x6769cb6:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x6769cdd:R, 0x6769d3c:R, 0x6769e13:R)
    // // +0x30: std::uint64_t R  (R/W cited: 0x6769d27:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x6769cc8:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x6769d06:R, 0x6769d4e:R, 0x6769dd9:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0x6769d11:R, 0x6769d59:R, 0x6769dce:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6769b00_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x6769e35:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x6769b0d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6769b00_rcx, f0) == 0x0, "sub_0x6769b00 rcx+0x0 field");
static_assert(offsetof(sub_6769b00_rcx, f10) == 0x10, "sub_0x6769b00 rcx+0x10 field");
static_assert(offsetof(sub_6769b00_rcx, f18) == 0x18, "sub_0x6769b00 rcx+0x18 field");
static_assert(sizeof(sub_6769b00_rcx) >= 0x20, "sub_0x6769b00 rcx sizeof lower bound");

static_assert(offsetof(sub_6769b00_rdx, f0) == 0x0, "sub_0x6769b00 rdx+0x0 field");
static_assert(offsetof(sub_6769b00_rdx, f18) == 0x18, "sub_0x6769b00 rdx+0x18 field");
static_assert(offsetof(sub_6769b00_rdx, f1c) == 0x1c, "sub_0x6769b00 rdx+0x1c field");
static_assert(offsetof(sub_6769b00_rdx, f20) == 0x20, "sub_0x6769b00 rdx+0x20 field");
static_assert(offsetof(sub_6769b00_rdx, f24) == 0x24, "sub_0x6769b00 rdx+0x24 field");
static_assert(offsetof(sub_6769b00_rdx, f28) == 0x28, "sub_0x6769b00 rdx+0x28 field");
static_assert(offsetof(sub_6769b00_rdx, f2c) == 0x2c, "sub_0x6769b00 rdx+0x2c field");
static_assert(offsetof(sub_6769b00_rdx, f30) == 0x30, "sub_0x6769b00 rdx+0x30 field");
static_assert(offsetof(sub_6769b00_rdx, f40) == 0x40, "sub_0x6769b00 rdx+0x40 field");
static_assert(offsetof(sub_6769b00_rdx, f60) == 0x60, "sub_0x6769b00 rdx+0x60 field");
static_assert(offsetof(sub_6769b00_rdx, f68) == 0x68, "sub_0x6769b00 rdx+0x68 field");
static_assert(offsetof(sub_6769b00_rdx, fe0) == 0xe0, "sub_0x6769b00 rdx+0xe0 field");
static_assert(offsetof(sub_6769b00_rdx, fe8) == 0xe8, "sub_0x6769b00 rdx+0xe8 field");
static_assert(offsetof(sub_6769b00_rdx, ff8) == 0xf8, "sub_0x6769b00 rdx+0xf8 field");
static_assert(offsetof(sub_6769b00_rdx, f100) == 0x100, "sub_0x6769b00 rdx+0x100 field");
static_assert(offsetof(sub_6769b00_rdx, f104) == 0x104, "sub_0x6769b00 rdx+0x104 field");
static_assert(offsetof(sub_6769b00_rdx, f118) == 0x118, "sub_0x6769b00 rdx+0x118 field");
static_assert(offsetof(sub_6769b00_rdx, f128) == 0x128, "sub_0x6769b00 rdx+0x128 field");
static_assert(offsetof(sub_6769b00_rdx, f138) == 0x138, "sub_0x6769b00 rdx+0x138 field");
static_assert(offsetof(sub_6769b00_rdx, f148) == 0x148, "sub_0x6769b00 rdx+0x148 field");
static_assert(offsetof(sub_6769b00_rdx, f158) == 0x158, "sub_0x6769b00 rdx+0x158 field");
static_assert(offsetof(sub_6769b00_rdx, f160) == 0x160, "sub_0x6769b00 rdx+0x160 field");
static_assert(offsetof(sub_6769b00_rdx, f170) == 0x170, "sub_0x6769b00 rdx+0x170 field");
static_assert(offsetof(sub_6769b00_rdx, f180) == 0x180, "sub_0x6769b00 rdx+0x180 field");
static_assert(offsetof(sub_6769b00_rdx, f188) == 0x188, "sub_0x6769b00 rdx+0x188 field");
static_assert(offsetof(sub_6769b00_rdx, f198) == 0x198, "sub_0x6769b00 rdx+0x198 field");
static_assert(offsetof(sub_6769b00_rdx, f1a0) == 0x1a0, "sub_0x6769b00 rdx+0x1a0 field");
static_assert(offsetof(sub_6769b00_rdx, f1b0) == 0x1b0, "sub_0x6769b00 rdx+0x1b0 field");
static_assert(sizeof(sub_6769b00_rdx) >= 0x1b1, "sub_0x6769b00 rdx sizeof lower bound");

static_assert(offsetof(sub_6769b00_r9, f0) == 0x0, "sub_0x6769b00 r9+0x0 field");
static_assert(offsetof(sub_6769b00_r9, f10) == 0x10, "sub_0x6769b00 r9+0x10 field");
static_assert(offsetof(sub_6769b00_r9, f20) == 0x20, "sub_0x6769b00 r9+0x20 field");
static_assert(offsetof(sub_6769b00_r9, f30) == 0x30, "sub_0x6769b00 r9+0x30 field");
static_assert(offsetof(sub_6769b00_r9, f80) == 0x80, "sub_0x6769b00 r9+0x80 field");
static_assert(offsetof(sub_6769b00_r9, f90) == 0x90, "sub_0x6769b00 r9+0x90 field");
static_assert(offsetof(sub_6769b00_r9, f98) == 0x98, "sub_0x6769b00 r9+0x98 field");
static_assert(offsetof(sub_6769b00_r9, f9c) == 0x9c, "sub_0x6769b00 r9+0x9c field");
static_assert(offsetof(sub_6769b00_r9, f178) == 0x178, "sub_0x6769b00 r9+0x178 field");
static_assert(offsetof(sub_6769b00_r9, f1cc) == 0x1cc, "sub_0x6769b00 r9+0x1cc field");
static_assert(sizeof(sub_6769b00_r9) >= 0x1ce, "sub_0x6769b00 r9 sizeof lower bound");

static_assert(offsetof(sub_6769b00_rax, f0) == 0x0, "sub_0x6769b00 rax+0x0 field");
static_assert(offsetof(sub_6769b00_rax, f10) == 0x10, "sub_0x6769b00 rax+0x10 field");
static_assert(offsetof(sub_6769b00_rax, f14) == 0x14, "sub_0x6769b00 rax+0x14 field");
static_assert(offsetof(sub_6769b00_rax, f18) == 0x18, "sub_0x6769b00 rax+0x18 field");
static_assert(offsetof(sub_6769b00_rax, f1c) == 0x1c, "sub_0x6769b00 rax+0x1c field");
static_assert(offsetof(sub_6769b00_rax, f20) == 0x20, "sub_0x6769b00 rax+0x20 field");
static_assert(offsetof(sub_6769b00_rax, f24) == 0x24, "sub_0x6769b00 rax+0x24 field");
static_assert(offsetof(sub_6769b00_rax, f28) == 0x28, "sub_0x6769b00 rax+0x28 field");
static_assert(offsetof(sub_6769b00_rax, f38) == 0x38, "sub_0x6769b00 rax+0x38 field");
static_assert(sizeof(sub_6769b00_rax) >= 0x57, "sub_0x6769b00 rax sizeof lower bound");

static_assert(offsetof(sub_6769b00_rbp, f0) == 0x0, "sub_0x6769b00 rbp+0x0 field");
static_assert(offsetof(sub_6769b00_rbp, f10) == 0x10, "sub_0x6769b00 rbp+0x10 field");
static_assert(offsetof(sub_6769b00_rbp, f20) == 0x20, "sub_0x6769b00 rbp+0x20 field");
static_assert(offsetof(sub_6769b00_rbp, f30) == 0x30, "sub_0x6769b00 rbp+0x30 field");
static_assert(offsetof(sub_6769b00_rbp, f40) == 0x40, "sub_0x6769b00 rbp+0x40 field");
static_assert(offsetof(sub_6769b00_rbp, f50) == 0x50, "sub_0x6769b00 rbp+0x50 field");
static_assert(offsetof(sub_6769b00_rbp, f60) == 0x60, "sub_0x6769b00 rbp+0x60 field");
static_assert(sizeof(sub_6769b00_rbp) >= 0x61, "sub_0x6769b00 rbp sizeof lower bound");

static_assert(offsetof(sub_6769b00_rbx, f0) == 0x0, "sub_0x6769b00 rbx+0x0 field");
static_assert(offsetof(sub_6769b00_rbx, f8) == 0x8, "sub_0x6769b00 rbx+0x8 field");
static_assert(offsetof(sub_6769b00_rbx, f80) == 0x80, "sub_0x6769b00 rbx+0x80 field");
static_assert(sizeof(sub_6769b00_rbx) >= 0x88, "sub_0x6769b00 rbx sizeof lower bound");

static_assert(offsetof(sub_6769b00_rdi, f0) == 0x0, "sub_0x6769b00 rdi+0x0 field");
static_assert(offsetof(sub_6769b00_rdi, f10) == 0x10, "sub_0x6769b00 rdi+0x10 field");
static_assert(offsetof(sub_6769b00_rdi, f20) == 0x20, "sub_0x6769b00 rdi+0x20 field");
static_assert(offsetof(sub_6769b00_rdi, f28) == 0x28, "sub_0x6769b00 rdi+0x28 field");
static_assert(offsetof(sub_6769b00_rdi, f38) == 0x38, "sub_0x6769b00 rdi+0x38 field");
static_assert(offsetof(sub_6769b00_rdi, f40) == 0x40, "sub_0x6769b00 rdi+0x40 field");
static_assert(offsetof(sub_6769b00_rdi, f50) == 0x50, "sub_0x6769b00 rdi+0x50 field");
static_assert(sizeof(sub_6769b00_rdi) >= 0x58, "sub_0x6769b00 rdi sizeof lower bound");

static_assert(offsetof(sub_6769b00_rsp, f20) == 0x20, "sub_0x6769b00 rsp+0x20 field");
static_assert(offsetof(sub_6769b00_rsp, f80) == 0x80, "sub_0x6769b00 rsp+0x80 field");
static_assert(sizeof(sub_6769b00_rsp) >= 0x81, "sub_0x6769b00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6769b00  push rbp; 0x6769b01  push r14; 0x6769b03  push rsi; 0x6769b04  push rdi
uintptr_t sub_6769b00(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
