#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_678cf10, reverse-engineered from the disassembly
// of [0x678cf10, 0x678d0f7), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678cf10_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678cfbd:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678cf6f:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x678cf6b:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678cf3b:R)
    std::uint8_t pad0x20[0xc2];   // +0x20..+0xe1 padding (no observed access)
    std::uint8_t fe2;   // // +0xe2: std::uint8_t R  (R/W cited: 0x678cfca:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678cf10_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678cf42:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x678cf53:R)
    std::uint8_t pad0x10[0x128];   // +0x10..+0x137 padding (no observed access)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x678d037:W)
    std::uint8_t f148;   // // +0x148: std::uint8_t W  (R/W cited: 0x678d02e:W)
    std::uint8_t pad0x149[0x3];   // +0x149..+0x14b padding (no observed access)
    std::uint8_t f14c;   // // +0x14c: std::uint8_t W  (R/W cited: 0x678d03e:W)
    std::uint8_t pad0x14d[0x3];   // +0x14d..+0x14f padding (no observed access)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] W  (R/W cited: 0x678d044:W)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] W  (R/W cited: 0x678d059:W)
    std::uint64_t f170[2];   // // +0x170: std::uint64_t[2] W  (R/W cited: 0x678d060:W)
    // // +0x17f: std::uint64_t[2] W  (R/W cited: 0x678d06e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x180[0x10];   // +0x180..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0x678d075:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678cf10_rax {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x678cf3f:R, 0x678cf73:R, 0x678cfc0:R, 0x678cfc3:R, 0x678cfe1:R, 0x678d034:R)
    // // +0x08: std::uint64_t R  (R/W cited: 0x678cfc6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x678cf7d:R, 0x678cfd8:R, 0x678d02b:R)
    // // +0x14: std::uint8_t R  (R/W cited: 0x678cfd1:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint64_t[2] R  (R/W cited: 0x678cfd4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x678cf88:R)
    // // +0x28: std::uint64_t[2] R  (R/W cited: 0x678cfeb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x678cf93:R)
    // // +0x38: std::uint64_t[2] R  (R/W cited: 0x678cfef:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x40[0x7];   // +0x40..+0x46 padding (no observed access)
    std::uint64_t f47[2];   // // +0x47: std::uint64_t[2] R  (R/W cited: 0x678cff3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678cf10_rbp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x678d013:R)
    std::uint8_t pad0x31[0x57];   // +0x31..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0x678d00c:R)
    std::uint8_t pad0x89[0x47];   // +0x89..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R/W  (R/W cited: 0x678cf45:W, 0x678cfb0:R)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t R  (R/W cited: 0x678cf4c:R)
    std::uint8_t pad0xd9[0x77];   // +0xd9..+0x14f padding (no observed access)
    std::uint64_t f150;   // // +0x150: std::uint64_t W  (R/W cited: 0x678cf60:W)
    std::uint8_t pad0x158[0x4];   // +0x158..+0x15b padding (no observed access)
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] R/W  (R/W cited: 0x678cfe4:W, 0x678d024:R)
    std::uint8_t f16c;   // // +0x16c: std::uint8_t W  (R/W cited: 0x678cfdb:W)
    std::uint8_t pad0x16d[0x3];   // +0x16d..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t R/W  (R/W cited: 0x678cff7:W, 0x678d04b:R)
    std::uint8_t pad0x171[0xf];   // +0x171..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t R/W  (R/W cited: 0x678cffe:W, 0x678d052:R)
    std::uint8_t pad0x181[0xe];   // +0x181..+0x18e padding (no observed access)
    std::uint64_t f18f[2];   // // +0x18f: std::uint64_t[2] R/W  (R/W cited: 0x678d005:W, 0x678d067:R)
    std::uint8_t pad0x19f[0x1];   // +0x19f..+0x19f padding (no observed access)
    std::uint64_t f1a0;   // // +0x1a0: std::uint64_t R/W  (R/W cited: 0x678cf76:W, 0x678cfa9:R, 0x678d08e:R)
    std::uint8_t pad0x1a8[0x8];   // +0x1a8..+0x1af padding (no observed access)
    void* f1b0;   // // +0x1b0: void* R/W  (R/W cited: 0x678cf81:W, 0x678d09a:R)
    std::uint8_t pad0x1b8[0x8];   // +0x1b8..+0x1bf padding (no observed access)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t W  (R/W cited: 0x678cf8c:W)
    std::uint8_t pad0x1c1[0xf];   // +0x1c1..+0x1cf padding (no observed access)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t W  (R/W cited: 0x678cf97:W)
    std::uint8_t pad0x1d1[0xf];   // +0x1d1..+0x1df padding (no observed access)
    std::uint8_t f1e0;   // // +0x1e0: std::uint8_t R/W  (R/W cited: 0x678cf9e:W, 0x678d085:R)
    std::uint8_t pad0x1e1[0x7];   // +0x1e1..+0x1e7 padding (no observed access)
    std::uint64_t f1e8;   // // +0x1e8: std::uint64_t W  (R/W cited: 0x678cf2a:W)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t R/W  (R/W cited: 0x678cf23:W, 0x678d0ca:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_678cf10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x678d0dd:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x678cf1b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_678cf10_rcx, f0) == 0x0, "sub_0x678cf10 rcx+0x0 field");
static_assert(offsetof(sub_678cf10_rcx, f8) == 0x8, "sub_0x678cf10 rcx+0x8 field");
static_assert(offsetof(sub_678cf10_rcx, f10) == 0x10, "sub_0x678cf10 rcx+0x10 field");
static_assert(offsetof(sub_678cf10_rcx, f18) == 0x18, "sub_0x678cf10 rcx+0x18 field");
static_assert(offsetof(sub_678cf10_rcx, fe2) == 0xe2, "sub_0x678cf10 rcx+0xe2 field");
static_assert(sizeof(sub_678cf10_rcx) >= 0xe3, "sub_0x678cf10 rcx sizeof lower bound");

static_assert(offsetof(sub_678cf10_rdx, f0) == 0x0, "sub_0x678cf10 rdx+0x0 field");
static_assert(offsetof(sub_678cf10_rdx, f138) == 0x138, "sub_0x678cf10 rdx+0x138 field");
static_assert(offsetof(sub_678cf10_rdx, f148) == 0x148, "sub_0x678cf10 rdx+0x148 field");
static_assert(offsetof(sub_678cf10_rdx, f14c) == 0x14c, "sub_0x678cf10 rdx+0x14c field");
static_assert(offsetof(sub_678cf10_rdx, f150) == 0x150, "sub_0x678cf10 rdx+0x150 field");
static_assert(offsetof(sub_678cf10_rdx, f160) == 0x160, "sub_0x678cf10 rdx+0x160 field");
static_assert(offsetof(sub_678cf10_rdx, f170) == 0x170, "sub_0x678cf10 rdx+0x170 field");
static_assert(offsetof(sub_678cf10_rdx, f190) == 0x190, "sub_0x678cf10 rdx+0x190 field");
static_assert(sizeof(sub_678cf10_rdx) >= 0x191, "sub_0x678cf10 rdx sizeof lower bound");

static_assert(offsetof(sub_678cf10_rax, f0) == 0x0, "sub_0x678cf10 rax+0x0 field");
static_assert(offsetof(sub_678cf10_rax, f10) == 0x10, "sub_0x678cf10 rax+0x10 field");
static_assert(offsetof(sub_678cf10_rax, f20) == 0x20, "sub_0x678cf10 rax+0x20 field");
static_assert(offsetof(sub_678cf10_rax, f30) == 0x30, "sub_0x678cf10 rax+0x30 field");
static_assert(offsetof(sub_678cf10_rax, f47) == 0x47, "sub_0x678cf10 rax+0x47 field");
static_assert(sizeof(sub_678cf10_rax) >= 0x57, "sub_0x678cf10 rax sizeof lower bound");

static_assert(offsetof(sub_678cf10_rbp, f30) == 0x30, "sub_0x678cf10 rbp+0x30 field");
static_assert(offsetof(sub_678cf10_rbp, f88) == 0x88, "sub_0x678cf10 rbp+0x88 field");
static_assert(offsetof(sub_678cf10_rbp, fd0) == 0xd0, "sub_0x678cf10 rbp+0xd0 field");
static_assert(offsetof(sub_678cf10_rbp, fd8) == 0xd8, "sub_0x678cf10 rbp+0xd8 field");
static_assert(offsetof(sub_678cf10_rbp, f150) == 0x150, "sub_0x678cf10 rbp+0x150 field");
static_assert(offsetof(sub_678cf10_rbp, f15c) == 0x15c, "sub_0x678cf10 rbp+0x15c field");
static_assert(offsetof(sub_678cf10_rbp, f16c) == 0x16c, "sub_0x678cf10 rbp+0x16c field");
static_assert(offsetof(sub_678cf10_rbp, f170) == 0x170, "sub_0x678cf10 rbp+0x170 field");
static_assert(offsetof(sub_678cf10_rbp, f180) == 0x180, "sub_0x678cf10 rbp+0x180 field");
static_assert(offsetof(sub_678cf10_rbp, f18f) == 0x18f, "sub_0x678cf10 rbp+0x18f field");
static_assert(offsetof(sub_678cf10_rbp, f1a0) == 0x1a0, "sub_0x678cf10 rbp+0x1a0 field");
static_assert(offsetof(sub_678cf10_rbp, f1b0) == 0x1b0, "sub_0x678cf10 rbp+0x1b0 field");
static_assert(offsetof(sub_678cf10_rbp, f1c0) == 0x1c0, "sub_0x678cf10 rbp+0x1c0 field");
static_assert(offsetof(sub_678cf10_rbp, f1d0) == 0x1d0, "sub_0x678cf10 rbp+0x1d0 field");
static_assert(offsetof(sub_678cf10_rbp, f1e0) == 0x1e0, "sub_0x678cf10 rbp+0x1e0 field");
static_assert(offsetof(sub_678cf10_rbp, f1e8) == 0x1e8, "sub_0x678cf10 rbp+0x1e8 field");
static_assert(offsetof(sub_678cf10_rbp, f1f0) == 0x1f0, "sub_0x678cf10 rbp+0x1f0 field");
static_assert(sizeof(sub_678cf10_rbp) >= 0x1f1, "sub_0x678cf10 rbp sizeof lower bound");

static_assert(offsetof(sub_678cf10_rsp, f20) == 0x20, "sub_0x678cf10 rsp+0x20 field");
static_assert(offsetof(sub_678cf10_rsp, f80) == 0x80, "sub_0x678cf10 rsp+0x80 field");
static_assert(sizeof(sub_678cf10_rsp) >= 0x81, "sub_0x678cf10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x678cf10  push rbp; 0x678cf11  push rsi; 0x678cf12  push rdi; 0x678cf13  push rbx
uintptr_t sub_678cf10(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
