#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e815840, reverse-engineered from the disassembly
// of [0xe815840, 0xe815bee), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815840_rcx {
    std::uint8_t pad0x00[0xbde178];   // +0x00..+0xbde177 padding (no observed access)
    std::uint8_t fbde178;   // +0xbde178: std::uint8_t R  (R/W cited: 0xe815876:R)
    std::uint8_t pad0xbde179[0xb7fff];   // +0xbde179..+0xc96177 padding (no observed access)
    void* fc96178;   // +0xc96178: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe8158d1:R)
    std::uint8_t pad0xc96180[0x10];   // +0xc96180..+0xc9618f padding (no observed access)
    std::uint8_t fc96190;   // +0xc96190: std::uint8_t R  (R/W cited: 0xe815895:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815840_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/RW/W  (R/W cited: 0xe81592c:RW, 0xe8159d9:W, 0xe815af9:R, 0xe815b72:R, 0xe815b98:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/W  (R/W cited: 0xe81599f:R, 0xe8159cd:W, 0xe815a61:R, 0xe815af5:R, 0xe815b9b:R)
    std::uint8_t f10;   // +0x10: std::uint8_t R  (R/W cited: 0xe8159d5:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R/W cited: 0xe815b82:R)
    std::uint8_t pad0x20[0xb7fe0];   // +0x20..+0xb7fff padding (no observed access)
    std::uint64_t fb8000;   // +0xb8000: std::uint64_t R  (R/W cited: 0xe815937:R, 0xe81593e:R, 0xe815945:R, 0xe81594c:R, 0xe815953:R, 0xe81595a:R, 0xe815968:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815840_r15 {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe815b7a:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815840_rax {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe8158d8:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815840_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe815af1:R, 0xe815b3a:R)
    std::uint8_t pad0x08[0x10];   // +0x08..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (R/W cited: 0xe815ae7:R, 0xe815b30:R)
    std::uint64_t f20;   // +0x20: std::uint64_t R/W  (R/W cited: 0xe8159f2:W, 0xe815a42:R, 0xe815aae:R)
    std::uint8_t f28;   // +0x28: std::uint8_t W  (R/W cited: 0xe8159fd:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t W  (R/W cited: 0xe8159e0:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // +0x38: std::uint8_t W  (R/W cited: 0xe815a21:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] R/W  (R/W cited: 0xe8159e7:W, 0:e815a46:R, 0xe815a4e:W)
    // +0x48: std::uint64_t R/W  (R/W cited: 0xe815a52:R, 0xe815a5d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50;   // +0x50: std::uint64_t W  (R/W cited: 0xe815a25:W)
    std::uint8_t f58;   // +0x58: std::uint8_t R/W  (R/W cited: 0xe8159dc:R, 0xe815a08:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // +0x60: std::uint8_t W  (R/W cited: 0xe815a0c:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint32_t f68;   // +0x68: std::uint32_t W  (R/W cited: 0xe815a10:W)
    std::uint8_t pad0x6c[0x4];   // +0x6c..+0x6f padding (no observed access)
    std::uint8_t f70;   // +0x70: std::uint8_t R/W  (R/W cited: 0xe815a83:W, 0xe815ab2:R)
    std::uint8_t pad0x71[0x3];   // +0x71..+0x73 padding (no observed access)
    std::uint8_t f74;   // +0x74: std::uint8_t W  (R/W cited: 0xe815a6c:W)
    std::uint8_t pad0x75[0x1];   // +0x75..+0x75 padding (no observed access)
    std::uint8_t f76;   // +0x76: std::uint8_t W  (R/W cited: 0xe815a70:W)
    std::uint8_t pad0x77[0x1];   // +0x77..+0x77 padding (no observed access)
    std::uint16_t f78;   // +0x78: std::uint16_t W  (R/W cited: 0xe815a74:W)
    std::uint8_t f7a;   // +0x7a: std::uint8_t W  (R/W cited: 0xe815a7a:W)
    std::uint8_t pad0x7b[0x1];   // +0x7b..+0x7b padding (no observed access)
    std::uint8_t f7c;   // +0x7c: std::uint8_t W  (R/W cited: 0xe815a7f:W)
    std::uint8_t f7d;   // +0x7d: std::uint8_t W  (R/W cited: 0xe815a86:W)
    std::uint8_t pad0x7e[0x2];   // +0x7e..+0x7f padding (no observed access)
    std::uint64_t f80;   // +0x80: std::uint64_t W  (R/W cited: 0xe815a8a:W)
    std::uint32_t f88;   // +0x88: std::uint32_t R/W  (R/W cited: 0xe815a17:W, 0xe815a2d:R)
    std::uint8_t pad0x8c[0x2];   // +0x8c..+0x8d padding (no observed access)
    std::uint8_t f8e;   // +0x8e: std::uint8_t R/W  (R/W cited: 0xe81586f:W, 0xe815ad8:R)
    std::uint8_t pad0x8f[0x1];   // +0x8f..+0x8f padding (no observed access)
    std::uint64_t f90;   // +0x90: std::uint64_t W  (R/W cited: 0xe81585b:W)
    std::uint8_t pad0x98[0x68];   // +0x98..+0xff padding (no observed access)
    std::uint8_t f100;   // +0x100: std::uint8_t R  (R/W cited: 0xe815988:R)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding (no observed access)
    std::uint16_t f108;   // +0x108: std::uint16_t R  (R/W cited: 0xe815980:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815840_rsi {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe81599c:R)
    std::uint8_t pad0x08[0x90];   // +0x08..+0x97 padding (no observed access)
    std::uint32_t f98;   // +0x98: std::uint32_t R  (R/W cited: 0xe815ace:R)
    std::uint8_t pad0x9c[0x13];   // +0x9c..+0xae padding (no observed access)
    std::uint8_t faf;   // +0xaf: std::uint8_t R  (R/W cited: 0xe815a65:R)
    std::uint8_t pad0xb0[0xb7f50];   // +0xb0..+0xb7fff padding (no observed access)
    std::uint64_t fb8000;   // +0xb8000: std::uint64_t R  (R/W cited: 0xe815917:R, 0xe815930:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e815840_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xe8159ab:W, 0xe815b12:W, 0xe815ba7:W, 0xe815bd4:W)
    std::uint32_t f28;   // +0x28: std::uint32_t W  (R/W cited: 0xe8159a3:W, 0xe815b0d:W, 0xe815b9f:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t W  (R/W cited: 0xe815b17:W)
    std::uint8_t pad0x31[0x4f];   // +0x31..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xe815853:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e815840_rcx, fbde178) == 0xbde178, "sub_0xe815840 rcx+0xbde178 field");
static_assert(offsetof(sub_e815840_rcx, fc96178) == 0xc96178, "sub_0xe815840 rcx+0xc96178 field");
static_assert(offsetof(sub_e815840_rcx, fc96190) == 0xc96190, "sub_0xe815840 rcx+0xc96190 field");
static_assert(sizeof(sub_e815840_rcx) >= 0xc96191, "sub_0xe815840 rcx sizeof lower bound");

static_assert(offsetof(sub_e815840_r8, f0) == 0x0, "sub_0xe815840 r8+0x0 field");
static_assert(offsetof(sub_e815840_r8, f8) == 0x8, "sub_0xe815840 r8+0x8 field");
static_assert(offsetof(sub_e815840_r8, f10) == 0x10, "sub_0xe815840 r8+0x10 field");
static_assert(offsetof(sub_e815840_r8, f18) == 0x18, "sub_0xe815840 r8+0x18 field");
static_assert(offsetof(sub_e815840_r8, fb8000) == 0xb8000, "sub_0xe815840 r8+0xb8000 field");
static_assert(sizeof(sub_e815840_r8) >= 0xb8008, "sub_0xe815840 r8 sizeof lower bound");

static_assert(offsetof(sub_e815840_r15, f0) == 0x0, "sub_0xe815840 r15+0x0 field");
static_assert(sizeof(sub_e815840_r15) >= 0x8, "sub_0xe815840 r15 sizeof lower bound");

static_assert(offsetof(sub_e815840_rax, f0) == 0x0, "sub_0xe815840 rax+0x0 field");
static_assert(sizeof(sub_e815840_rax) >= 0x8, "sub_0xe815840 rax sizeof lower bound");

static_assert(offsetof(sub_e815840_rbp, f0) == 0x0, "sub_0xe815840 rbp+0x0 field");
static_assert(offsetof(sub_e815840_rbp, f18) == 0x18, "sub_0xe815840 rbp+0x18 field");
static_assert(offsetof(sub_e815840_rbp, f20) == 0x20, "sub_0xe815840 rbp+0x20 field");
static_assert(offsetof(sub_e815840_rbp, f28) == 0x28, "sub_0xe815840 rbp+0x28 field");
static_assert(offsetof(sub_e815840_rbp, f30) == 0x30, "sub_0xe815840 rbp+0x30 field");
static_assert(offsetof(sub_e815840_rbp, f38) == 0x38, "sub_0xe815840 rbp+0x38 field");
static_assert(offsetof(sub_e815840_rbp, f40) == 0x40, "sub_0xe815840 rbp+0x40 field");
static_assert(offsetof(sub_e815840_rbp, f50) == 0x50, "sub_0xe815840 rbp+0x50 field");
static_assert(offsetof(sub_e815840_rbp, f58) == 0x58, "sub_0xe815840 rbp+0x58 field");
static_assert(offsetof(sub_e815840_rbp, f60) == 0x60, "sub_0xe815840 rbp+0x60 field");
static_assert(offsetof(sub_e815840_rbp, f68) == 0x68, "sub_0xe815840 rbp+0x68 field");
static_assert(offsetof(sub_e815840_rbp, f70) == 0x70, "sub_0xe815840 rbp+0x70 field");
static_assert(offsetof(sub_e815840_rbp, f74) == 0x74, "sub_0xe815840 rbp+0x74 field");
static_assert(offsetof(sub_e815840_rbp, f76) == 0x76, "sub_0xe815840 rbp+0x76 field");
static_assert(offsetof(sub_e815840_rbp, f78) == 0x78, "sub_0xe815840 rbp+0x78 field");
static_assert(offsetof(sub_e815840_rbp, f7a) == 0x7a, "sub_0xe815840 rbp+0x7a field");
static_assert(offsetof(sub_e815840_rbp, f7c) == 0x7c, "sub_0xe815840 rbp+0x7c field");
static_assert(offsetof(sub_e815840_rbp, f7d) == 0x7d, "sub_0xe815840 rbp+0x7d field");
static_assert(offsetof(sub_e815840_rbp, f80) == 0x80, "sub_0xe815840 rbp+0x80 field");
static_assert(offsetof(sub_e815840_rbp, f88) == 0x88, "sub_0xe815840 rbp+0x88 field");
static_assert(offsetof(sub_e815840_rbp, f8e) == 0x8e, "sub_0xe815840 rbp+0x8e field");
static_assert(offsetof(sub_e815840_rbp, f90) == 0x90, "sub_0xe815840 rbp+0x90 field");
static_assert(offsetof(sub_e815840_rbp, f100) == 0x100, "sub_0xe815840 rbp+0x100 field");
static_assert(offsetof(sub_e815840_rbp, f108) == 0x108, "sub_0xe815840 rbp+0x108 field");
static_assert(sizeof(sub_e815840_rbp) >= 0x10a, "sub_0xe815840 rbp sizeof lower bound");

static_assert(offsetof(sub_e815840_rsi, f0) == 0x0, "sub_0xe815840 rsi+0x0 field");
static_assert(offsetof(sub_e815840_rsi, f98) == 0x98, "sub_0xe815840 rsi+0x98 field");
static_assert(offsetof(sub_e815840_rsi, faf) == 0xaf, "sub_0xe815840 rsi+0xaf field");
static_assert(offsetof(sub_e815840_rsi, fb8000) == 0xb8000, "sub_0xe815840 rsi+0xb8000 field");
static_assert(sizeof(sub_e815840_rsi) >= 0xb8008, "sub_0xe815840 rsi sizeof lower bound");

static_assert(offsetof(sub_e815840_rsp, f20) == 0x20, "sub_0xe815840 rsp+0x20 field");
static_assert(offsetof(sub_e815840_rsp, f28) == 0x28, "sub_0xe815840 rsp+0x28 field");
static_assert(offsetof(sub_e815840_rsp, f30) == 0x30, "sub_0xe815840 rsp+0x30 field");
static_assert(offsetof(sub_e815840_rsp, f80) == 0x80, "sub_0xe815840 rsp+0x80 field");
static_assert(sizeof(sub_e815840_rsp) >= 0x81, "sub_0xe815840 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe815840  push rbp; 0xe815841  push r15; 0xe815843  push r14; 0xe815845  push r13
uintptr_t sub_e815840(void* self, void* rbp_arg, void* rcx_arg, void* r8_arg, void* r15_arg, unsigned int r9d_arg);

} // namespace native::helpers
