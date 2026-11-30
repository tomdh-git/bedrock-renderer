#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_668aa80, reverse-engineered from the disassembly
// of [0x668aa80, 0x668acb1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668aa80_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 55,slot 56,slot 57,slot 58  (R/W cited: 0x668aa8d:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668aa80_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x668abe0:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668aa80_r12 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 5  (R/W cited: 0x668ab52:R)
    std::uint8_t pad0x08[0x20];   // +0x08..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x668ab55:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668aa80_r14 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x668ab67:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x668ab5e:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668aa80_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x668ab77:R, 0x668ab8d:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x668ab70:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x668ab86:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668aa80_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0x668aad8:R, 0x668aae7:W, 0x668ab7a:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x668aacd:R, 0x668aaea:W, 0x668ab90:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668aa80_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x668aad1:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668aa80_rsi {
    std::uint8_t pad0x00[0x90];   // +0x00..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t R  (R/W cited: 0x668ac13:R)
    std::uint8_t pad0x91[0x3f];   // +0x91..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t R  (R/W cited: 0x668abf4:R)
    std::uint8_t pad0xd1[0x4b];   // +0xd1..+0x11b padding (no observed access)
    std::uint32_t f11c;   // // +0x11c: std::uint32_t R/W  (R/W cited: 0x668ac07:R, 0x668ac88:W)
    std::uint8_t pad0x120[0x40];   // +0x120..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x668ac27:R)
    std::uint8_t pad0x161[0x4b];   // +0x161..+0x1ab padding (no observed access)
    std::uint32_t f1ac;   // // +0x1ac: std::uint32_t R/W  (R/W cited: 0x668ac3a:R, 0x668ac9c:W)
    std::uint8_t pad0x1b0[0x8];   // +0x1b0..+0x1b7 padding (no observed access)
    void* f1b8;   // // +0x1b8: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x668aac6:R, 0x668aae0:R, 0x668ab10:R)
    std::uint64_t f1c0;   // // +0x1c0: std::uint64_t R/W  (R/W cited: 0x668aab8:R, 0x668aaee:W)
    void* f1c8;   // // +0x1c8: void* R  (R/W cited: 0x668aaf9:R)
    void* f1d0;   // // +0x1d0: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x668ab00:R)
    std::uint8_t pad0x1d8[0x18];   // +0x1d8..+0x1ef padding (no observed access)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t R  (R/W cited: 0x668aa91:R)
    std::uint8_t pad0x1f1[0x4b];   // +0x1f1..+0x23b padding (no observed access)
    std::uint32_t f23c;   // // +0x23c: std::uint32_t R/W  (R/W cited: 0x668aaa8:R, 0x668ac74:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_668aa80_rcx, f20) == 0x20, "sub_0x668aa80 rcx+0x20 field");
static_assert(sizeof(sub_668aa80_rcx) >= 0x28, "sub_0x668aa80 rcx sizeof lower bound");

static_assert(offsetof(sub_668aa80_rdx, f0) == 0x0, "sub_0x668aa80 rdx+0x0 field");
static_assert(sizeof(sub_668aa80_rdx) >= 0x1, "sub_0x668aa80 rdx sizeof lower bound");

static_assert(offsetof(sub_668aa80_r12, f0) == 0x0, "sub_0x668aa80 r12+0x0 field");
static_assert(offsetof(sub_668aa80_r12, f28) == 0x28, "sub_0x668aa80 r12+0x28 field");
static_assert(sizeof(sub_668aa80_r12) >= 0x30, "sub_0x668aa80 r12 sizeof lower bound");

static_assert(offsetof(sub_668aa80_r14, f8) == 0x8, "sub_0x668aa80 r14+0x8 field");
static_assert(offsetof(sub_668aa80_r14, f10) == 0x10, "sub_0x668aa80 r14+0x10 field");
static_assert(sizeof(sub_668aa80_r14) >= 0x11, "sub_0x668aa80 r14 sizeof lower bound");

static_assert(offsetof(sub_668aa80_r15, f0) == 0x0, "sub_0x668aa80 r15+0x0 field");
static_assert(offsetof(sub_668aa80_r15, f8) == 0x8, "sub_0x668aa80 r15+0x8 field");
static_assert(offsetof(sub_668aa80_r15, fc) == 0xc, "sub_0x668aa80 r15+0xc field");
static_assert(sizeof(sub_668aa80_r15) >= 0x10, "sub_0x668aa80 r15 sizeof lower bound");

static_assert(offsetof(sub_668aa80_rax, f0) == 0x0, "sub_0x668aa80 rax+0x0 field");
static_assert(offsetof(sub_668aa80_rax, f8) == 0x8, "sub_0x668aa80 rax+0x8 field");
static_assert(sizeof(sub_668aa80_rax) >= 0x10, "sub_0x668aa80 rax sizeof lower bound");

static_assert(offsetof(sub_668aa80_rdi, f0) == 0x0, "sub_0x668aa80 rdi+0x0 field");
static_assert(sizeof(sub_668aa80_rdi) >= 0x8, "sub_0x668aa80 rdi sizeof lower bound");

static_assert(offsetof(sub_668aa80_rsi, f90) == 0x90, "sub_0x668aa80 rsi+0x90 field");
static_assert(offsetof(sub_668aa80_rsi, fd0) == 0xd0, "sub_0x668aa80 rsi+0xd0 field");
static_assert(offsetof(sub_668aa80_rsi, f11c) == 0x11c, "sub_0x668aa80 rsi+0x11c field");
static_assert(offsetof(sub_668aa80_rsi, f160) == 0x160, "sub_0x668aa80 rsi+0x160 field");
static_assert(offsetof(sub_668aa80_rsi, f1ac) == 0x1ac, "sub_0x668aa80 rsi+0x1ac field");
static_assert(offsetof(sub_668aa80_rsi, f1b8) == 0x1b8, "sub_0x668aa80 rsi+0x1b8 field");
static_assert(offsetof(sub_668aa80_rsi, f1c0) == 0x1c0, "sub_0x668aa80 rsi+0x1c0 field");
static_assert(offsetof(sub_668aa80_rsi, f1c8) == 0x1c8, "sub_0x668aa80 rsi+0x1c8 field");
static_assert(offsetof(sub_668aa80_rsi, f1d0) == 0x1d0, "sub_0x668aa80 rsi+0x1d0 field");
static_assert(offsetof(sub_668aa80_rsi, f1f0) == 0x1f0, "sub_0x668aa80 rsi+0x1f0 field");
static_assert(offsetof(sub_668aa80_rsi, f23c) == 0x23c, "sub_0x668aa80 rsi+0x23c field");
static_assert(sizeof(sub_668aa80_rsi) >= 0x240, "sub_0x668aa80 rsi sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x668aa80  push r15; 0x668aa82  push r14; 0x668aa84  push r12; 0x668aa86  push rsi
uintptr_t sub_668aa80(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers