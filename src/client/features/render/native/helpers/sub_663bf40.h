#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_663bf40, reverse-engineered from the disassembly
// of [0x663bf40, 0x663c23e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663bf40_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 70,slot 117  (R/W cited: 0x663bf83:R, 0x663c083:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 70,slot 117  (R/W cited: 0x663c06b:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 70,slot 117  (R/W cited: 0x663c01d:R)
    std::uint8_t pad0x30[0xc0];   // +0x30..+0xef padding (no observed access)
    void* ff0;   // // +0xf0: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 70,slot 117  (R/W cited: 0x663bfe1:R)
    std::uint8_t pad0xf8[0x8];   // +0xf8..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R  (R/W cited: 0x663c007:R)
    std::uint8_t pad0x101[0x15f];   // +0x101..+0x25f padding (no observed access)
    void* f260;   // // +0x260: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 70,slot 117  (R/W cited: 0x663c012:R)
    std::uint64_t f268[2];   // // +0x268: std::uint64_t[2] R  (R/W cited: 0x663c060:R)
    std::uint8_t pad0x278[0xe0];   // +0x278..+0x357 padding (no observed access)
    void* f358;   // // +0x358: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c09b:R)
    std::uint8_t pad0x360[0xc];   // +0x360..+0x36b padding (no observed access)
    std::uint32_t f36c;   // // +0x36c: std::uint32_t R  (R/W cited: 0x663c07a:R)
    std::uint8_t f370;   // // +0x370: std::uint8_t R  (R/W cited: 0x663c0b5:R)
    std::uint8_t pad0x371[0xf];   // +0x371..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 70,slot 117  (R/W cited: 0x663bffc:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663bf40_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c18c:R, 0x663c1a1:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x663c186:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x663c19b:RW)
    std::uint8_t pad0x10[0x68];   // +0x10..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t R/W  (R/W cited: 0x663c0fe:R, 0x663c121:W, 0x663c16b:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x663c125:R, 0x663c12c:W, 0x663c16f:W)
    std::uint8_t f88;   // // +0x88: std::uint8_t R/W  (R/W cited: 0x663c0e2:R, 0x663c176:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663bf40_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 4,slot 5,slot 30,slot 76,slot 107,slot 112  (R/W cited: 0x663bfcf:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 70,slot 117  (R/W cited: 0x663bfcb:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663bf40_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c13e:R, 0x663c153:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x663c138:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x663c14d:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663bf40_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663bfc4:W, 0x663c105:W, 0x663c141:R, 0x663c18f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x663c1bf:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 3,slot 70,slot 117  (R/W cited: 0x663bf86:R, 0x663c0f4:RW, 0x663c111:RW, 0x663c156:R, 0x663c1a4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0e: std::uint64_t[2] W  (R/W cited: 0x663bfb9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 70,slot 117  (R/W cited: 0x663c021:R)
    // // +0x1e: std::uint8_t W  (R/W cited: 0x663bfc7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x20[0x210];   // +0x20..+0x22f padding (no observed access)
    void* f230;   // // +0x230: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c086:R)
    std::uint8_t pad0x238[0x170];   // +0x238..+0x3a7 padding (no observed access)
    void* f3a8;   // // +0x3a8: void* R // vtable-call slot(s) slot 0,slot 1,slot 70  (R/W cited: 0x663c06f:R)
    std::uint8_t pad0x3b0[0x2f1];   // +0x3b0..+0x6a0 padding (no observed access)
    std::uint8_t f6a1;   // // +0x6a1: std::uint8_t R  (R/W cited: 0x663c0a7:R)
    std::uint8_t pad0x6a2[0x7be];   // +0x6a2..+0xe5f padding (no observed access)
    std::uint8_t fe60;   // // +0xe60: std::uint8_t R  (R/W cited: 0x663c04d:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663bf40_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x663c054:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x663c05c:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x663c067:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x663c076:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x663c080:W)
    std::uint8_t pad0x29[0x3];   // +0x29..+0x2b padding (no observed access)
    std::uint8_t f2c;   // // +0x2c: std::uint8_t W  (R/W cited: 0x663c0b2:W)
    std::uint8_t f2d;   // // +0x2d: std::uint8_t W  (R/W cited: 0x663c0bc:W)
    std::uint8_t pad0x2e[0x2];   // +0x2e..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x663bfd5:W, 0x663c0d5:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x663bfd9:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x663bfdd:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0x663bf9e:W, 0x663c0bf:R, 0x663c1bb:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0x663bf74:W)
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0x663bfa2:W)
    void* f60;   // // +0x60: void* R/W  (R/W cited: 0x663bfaa:W, 0x663c1b1:R)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x663c0cd:R, 0x663c11d:R, 0x663c167:R)
    void* f70;   // // +0x70: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x663c0eb:R, 0x663c0f8:R, 0x663c108:R, 0x663c115:R, 0x663c17d:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x663bf59:W)
    std::uint8_t pad0x80[0x60];   // +0x80..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x663bf6d:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_663bf40_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x663c0c8:W, 0x663c224:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x663c0c3:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x663bf51:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_663bf40_rcx, f0) == 0x0, "sub_0x663bf40 rcx+0x0 field");
static_assert(offsetof(sub_663bf40_rcx, f20) == 0x20, "sub_0x663bf40 rcx+0x20 field");
static_assert(offsetof(sub_663bf40_rcx, f28) == 0x28, "sub_0x663bf40 rcx+0x28 field");
static_assert(offsetof(sub_663bf40_rcx, ff0) == 0xf0, "sub_0x663bf40 rcx+0xf0 field");
static_assert(offsetof(sub_663bf40_rcx, f100) == 0x100, "sub_0x663bf40 rcx+0x100 field");
static_assert(offsetof(sub_663bf40_rcx, f260) == 0x260, "sub_0x663bf40 rcx+0x260 field");
static_assert(offsetof(sub_663bf40_rcx, f268) == 0x268, "sub_0x663bf40 rcx+0x268 field");
static_assert(offsetof(sub_663bf40_rcx, f358) == 0x358, "sub_0x663bf40 rcx+0x358 field");
static_assert(offsetof(sub_663bf40_rcx, f36c) == 0x36c, "sub_0x663bf40 rcx+0x36c field");
static_assert(offsetof(sub_663bf40_rcx, f370) == 0x370, "sub_0x663bf40 rcx+0x370 field");
static_assert(offsetof(sub_663bf40_rcx, f380) == 0x380, "sub_0x663bf40 rcx+0x380 field");
static_assert(sizeof(sub_663bf40_rcx) >= 0x388, "sub_0x663bf40 rcx sizeof lower bound");

static_assert(offsetof(sub_663bf40_rdx, f0) == 0x0, "sub_0x663bf40 rdx+0x0 field");
static_assert(offsetof(sub_663bf40_rdx, f8) == 0x8, "sub_0x663bf40 rdx+0x8 field");
static_assert(offsetof(sub_663bf40_rdx, fc) == 0xc, "sub_0x663bf40 rdx+0xc field");
static_assert(offsetof(sub_663bf40_rdx, f78) == 0x78, "sub_0x663bf40 rdx+0x78 field");
static_assert(offsetof(sub_663bf40_rdx, f80) == 0x80, "sub_0x663bf40 rdx+0x80 field");
static_assert(offsetof(sub_663bf40_rdx, f88) == 0x88, "sub_0x663bf40 rdx+0x88 field");
static_assert(sizeof(sub_663bf40_rdx) >= 0x89, "sub_0x663bf40 rdx sizeof lower bound");

static_assert(offsetof(sub_663bf40_r8, f0) == 0x0, "sub_0x663bf40 r8+0x0 field");
static_assert(offsetof(sub_663bf40_r8, f8) == 0x8, "sub_0x663bf40 r8+0x8 field");
static_assert(sizeof(sub_663bf40_r8) >= 0x10, "sub_0x663bf40 r8 sizeof lower bound");

static_assert(offsetof(sub_663bf40_r9, f0) == 0x0, "sub_0x663bf40 r9+0x0 field");
static_assert(offsetof(sub_663bf40_r9, f8) == 0x8, "sub_0x663bf40 r9+0x8 field");
static_assert(offsetof(sub_663bf40_r9, fc) == 0xc, "sub_0x663bf40 r9+0xc field");
static_assert(sizeof(sub_663bf40_r9) >= 0x10, "sub_0x663bf40 r9 sizeof lower bound");

static_assert(offsetof(sub_663bf40_rax, f0) == 0x0, "sub_0x663bf40 rax+0x0 field");
static_assert(offsetof(sub_663bf40_rax, f18) == 0x18, "sub_0x663bf40 rax+0x18 field");
static_assert(offsetof(sub_663bf40_rax, f230) == 0x230, "sub_0x663bf40 rax+0x230 field");
static_assert(offsetof(sub_663bf40_rax, f3a8) == 0x3a8, "sub_0x663bf40 rax+0x3a8 field");
static_assert(offsetof(sub_663bf40_rax, f6a1) == 0x6a1, "sub_0x663bf40 rax+0x6a1 field");
static_assert(offsetof(sub_663bf40_rax, fe60) == 0xe60, "sub_0x663bf40 rax+0xe60 field");
static_assert(sizeof(sub_663bf40_rax) >= 0xe61, "sub_0x663bf40 rax sizeof lower bound");

static_assert(offsetof(sub_663bf40_rbp, f0) == 0x0, "sub_0x663bf40 rbp+0x0 field");
static_assert(offsetof(sub_663bf40_rbp, f8) == 0x8, "sub_0x663bf40 rbp+0x8 field");
static_assert(offsetof(sub_663bf40_rbp, f10) == 0x10, "sub_0x663bf40 rbp+0x10 field");
static_assert(offsetof(sub_663bf40_rbp, f20) == 0x20, "sub_0x663bf40 rbp+0x20 field");
static_assert(offsetof(sub_663bf40_rbp, f28) == 0x28, "sub_0x663bf40 rbp+0x28 field");
static_assert(offsetof(sub_663bf40_rbp, f2c) == 0x2c, "sub_0x663bf40 rbp+0x2c field");
static_assert(offsetof(sub_663bf40_rbp, f2d) == 0x2d, "sub_0x663bf40 rbp+0x2d field");
static_assert(offsetof(sub_663bf40_rbp, f30) == 0x30, "sub_0x663bf40 rbp+0x30 field");
static_assert(offsetof(sub_663bf40_rbp, f38) == 0x38, "sub_0x663bf40 rbp+0x38 field");
static_assert(offsetof(sub_663bf40_rbp, f40) == 0x40, "sub_0x663bf40 rbp+0x40 field");
static_assert(offsetof(sub_663bf40_rbp, f48) == 0x48, "sub_0x663bf40 rbp+0x48 field");
static_assert(offsetof(sub_663bf40_rbp, f50) == 0x50, "sub_0x663bf40 rbp+0x50 field");
static_assert(offsetof(sub_663bf40_rbp, f58) == 0x58, "sub_0x663bf40 rbp+0x58 field");
static_assert(offsetof(sub_663bf40_rbp, f60) == 0x60, "sub_0x663bf40 rbp+0x60 field");
static_assert(offsetof(sub_663bf40_rbp, f68) == 0x68, "sub_0x663bf40 rbp+0x68 field");
static_assert(offsetof(sub_663bf40_rbp, f70) == 0x70, "sub_0x663bf40 rbp+0x70 field");
static_assert(offsetof(sub_663bf40_rbp, f78) == 0x78, "sub_0x663bf40 rbp+0x78 field");
static_assert(offsetof(sub_663bf40_rbp, fe0) == 0xe0, "sub_0x663bf40 rbp+0xe0 field");
static_assert(sizeof(sub_663bf40_rbp) >= 0xe8, "sub_0x663bf40 rbp sizeof lower bound");

static_assert(offsetof(sub_663bf40_rsp, f20) == 0x20, "sub_0x663bf40 rsp+0x20 field");
static_assert(offsetof(sub_663bf40_rsp, f28) == 0x28, "sub_0x663bf40 rsp+0x28 field");
static_assert(offsetof(sub_663bf40_rsp, f80) == 0x80, "sub_0x663bf40 rsp+0x80 field");
static_assert(sizeof(sub_663bf40_rsp) >= 0x81, "sub_0x663bf40 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x663bf40  push rbp; 0x663bf41  push r15; 0x663bf43  push r14; 0x663bf45  push r12
uintptr_t sub_663bf40(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
