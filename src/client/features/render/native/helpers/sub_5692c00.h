#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5692c00, reverse-engineered from the disassembly
// of [0x5692c00, 0x5693044), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Every field read or written by the listing has a static_assert(offsetof(...)) check
// in this header; the lifted body in sub_5692c00.cpp uses these offsets.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5692c7b:R, 0x5692d19:R, 0x5692db7:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5692de5:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x5692d80:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x5692d0c:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x5692c2c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x5692c68:R, 0x5692caa:R, 0x5692d50:R, 0x5692dc9:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x5692c64:R, 0x5692d5d:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5692c60:R, 0x5692d61:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5692d6a:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x5692d84:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x5692dd9:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x5692d95:W, 0x5692e69:R, 0x5692e88:R, 0x5692e99:R, 0x5692f5a:W, 0x5692f88:R, 0x5692faa:R, 0x5692fb8:R, 0x5692fbb:R, 0x5692fcd:R, 0x569300c:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5692e2e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x5692d99:W, 0x5692eb6:R, 0x5692f61:W, 0x5692fb2:RW, 0x5692fd0:R, 0x5693013:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5692fc7:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5692da2:W, 0x5692f68:W, 0x5692fe0:W, 0x569301a:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x5692fe4:W, 0x5692ffe:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5692f6d:W, 0x5692fec:W, 0x569301f:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5692cd8:R, 0x5692cee:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5692cd1:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5692ce7:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x5692cc9:R, 0x5692cdb:R, 0x5692d7c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5692cf1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x5692e9c:W, 0x5692ea9:R, 0x5692ec3:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x5692c37:W, 0x5692f52:R, 0x5693004:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x5692c3b:W, 0x5692f56:R, 0x5693008:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x5692c81:W, 0x5692d1c:W, 0x5692e65:R, 0x5692f5d:R, 0x569300f:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5692c1b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5692dcd:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5692dd0:R, 0x5692e06:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5692e96:R, 0x5692eb3:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5692e90:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5692ead:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5692c00_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5692c13:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5692c00_rdx, f0) == 0x0, "sub_0x5692c00 rdx+0x0 field");
static_assert(offsetof(sub_5692c00_rdx, f10) == 0x10, "sub_0x5692c00 rdx+0x10 field");
static_assert(offsetof(sub_5692c00_rdx, f3c) == 0x3c, "sub_0x5692c00 rdx+0x3c field");
static_assert(sizeof(sub_5692c00_rdx) >= 0x3e, "sub_0x5692c00 rdx sizeof lower bound");

static_assert(offsetof(sub_5692c00_r8, f0) == 0x0, "sub_0x5692c00 r8+0x0 field");
static_assert(offsetof(sub_5692c00_r8, f40) == 0x40, "sub_0x5692c00 r8+0x40 field");
static_assert(sizeof(sub_5692c00_r8) >= 0x48, "sub_0x5692c00 r8 sizeof lower bound");

static_assert(offsetof(sub_5692c00_r9, f0) == 0x0, "sub_0x5692c00 r9+0x0 field");
static_assert(offsetof(sub_5692c00_r9, f10) == 0x10, "sub_0x5692c00 r9+0x10 field");
static_assert(offsetof(sub_5692c00_r9, f18) == 0x18, "sub_0x5692c00 r9+0x18 field");
static_assert(offsetof(sub_5692c00_r9, f28) == 0x28, "sub_0x5692c00 r9+0x28 field");
static_assert(offsetof(sub_5692c00_r9, f6a0) == 0x6a0, "sub_0x5692c00 r9+0x6a0 field");
static_assert(offsetof(sub_5692c00_r9, f8b0) == 0x8b0, "sub_0x5692c00 r9+0x8b0 field");
static_assert(sizeof(sub_5692c00_r9) >= 0x8b8, "sub_0x5692c00 r9 sizeof lower bound");

static_assert(offsetof(sub_5692c00_r12, f0) == 0x0, "sub_0x5692c00 r12+0x0 field");
static_assert(offsetof(sub_5692c00_r12, f8) == 0x8, "sub_0x5692c00 r12+0x8 field");
static_assert(offsetof(sub_5692c00_r12, f10) == 0x10, "sub_0x5692c00 r12+0x10 field");
static_assert(offsetof(sub_5692c00_r12, f20) == 0x20, "sub_0x5692c00 r12+0x20 field");
static_assert(sizeof(sub_5692c00_r12) >= 0x28, "sub_0x5692c00 r12 sizeof lower bound");

static_assert(offsetof(sub_5692c00_r15, f0) == 0x0, "sub_0x5692c00 r15+0x0 field");
static_assert(offsetof(sub_5692c00_r15, f8) == 0x8, "sub_0x5692c00 r15+0x8 field");
static_assert(offsetof(sub_5692c00_r15, fc) == 0xc, "sub_0x5692c00 r15+0xc field");
static_assert(sizeof(sub_5692c00_r15) >= 0x10, "sub_0x5692c00 r15 sizeof lower bound");

static_assert(offsetof(sub_5692c00_rax, f0) == 0x0, "sub_0x5692c00 rax+0x0 field");
static_assert(offsetof(sub_5692c00_rax, f8) == 0x8, "sub_0x5692c00 rax+0x8 field");
static_assert(sizeof(sub_5692c00_rax) >= 0x10, "sub_0x5692c00 rax sizeof lower bound");

static_assert(offsetof(sub_5692c00_rbp, f0) == 0x0, "sub_0x5692c00 rbp+0x0 field");
static_assert(offsetof(sub_5692c00_rbp, f8) == 0x8, "sub_0x5692c00 rbp+0x8 field");
static_assert(offsetof(sub_5692c00_rbp, f10) == 0x10, "sub_0x5692c00 rbp+0x10 field");
static_assert(offsetof(sub_5692c00_rbp, f18) == 0x18, "sub_0x5692c00 rbp+0x18 field");
static_assert(offsetof(sub_5692c00_rbp, f20) == 0x20, "sub_0x5692c00 rbp+0x20 field");
static_assert(sizeof(sub_5692c00_rbp) >= 0x28, "sub_0x5692c00 rbp sizeof lower bound");

static_assert(offsetof(sub_5692c00_rdi, f0) == 0x0, "sub_0x5692c00 rdi+0x0 field");
static_assert(offsetof(sub_5692c00_rdi, f8) == 0x8, "sub_0x5692c00 rdi+0x8 field");
static_assert(sizeof(sub_5692c00_rdi) >= 0x10, "sub_0x5692c00 rdi sizeof lower bound");

static_assert(offsetof(sub_5692c00_rsi, f0) == 0x0, "sub_0x5692c00 rsi+0x0 field");
static_assert(offsetof(sub_5692c00_rsi, f8) == 0x8, "sub_0x5692c00 rsi+0x8 field");
static_assert(offsetof(sub_5692c00_rsi, fc) == 0xc, "sub_0x5692c00 rsi+0xc field");
static_assert(sizeof(sub_5692c00_rsi) >= 0x10, "sub_0x5692c00 rsi sizeof lower bound");

static_assert(offsetof(sub_5692c00_rsp, f80) == 0x80, "sub_0x5692c00 rsp+0x80 field");
static_assert(sizeof(sub_5692c00_rsp) >= 0x81, "sub_0x5692c00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3; returns self in rax.
// 0x5692c00  push rbp; 0x5692c01  push r15; 0x5692c03  push r14; 0x5692c05  push r13
void* sub_5692c00(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
