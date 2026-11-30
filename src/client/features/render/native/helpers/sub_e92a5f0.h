#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e92a5f0, reverse-engineered from the disassembly
// of [0xe92a5f0, 0xe92a7cd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e92a5f0_rcx {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t R  (R/W cited: 0xe92a6d3:R, 0xe92a764:R)
    std::uint8_t pad0x31[0x4b];   // +0x31..+0x7b padding (no observed access)
    std::uint32_t f7c;   // +0x7c: std::uint32_t R/W  (R/W cited: 0xe92a6e7:R, 0xe92a78d:W)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xe92a616:R)
    std::uint8_t pad0x81[0x4b];   // +0x81..+0xcb padding (no observed access)
    std::uint32_t fcc;   // +0xcc: std::uint32_t R/W  (R/W cited: 0xe92a62d:R, 0xe92a79e:W)
    std::uint8_t fd0;   // +0xd0: std::uint8_t R  (R/W cited: 0xe92a64e:R)
    std::uint8_t pad0xd1[0x47];   // +0xd1..+0x117 padding (no observed access)
    std::uint16_t f118;   // +0x118: std::uint16_t W  (R/W cited: 0xe92a63d:W)
    // +0x119: std::uint8_t W  (R/W cited: 0xe92a6cc:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x11a[0x6];   // +0x11a..+0x11f padding (no observed access)
    void* f120;   // +0x120: void* R/W // vtable-call slot(s) slot 0,slot 36,slot 47,slot 48  (R/W cited: 0xe92a608:R, 0xe92a65a:R, 0xe92a6a1:R, 0xe92a6c1:W)
    std::uint8_t pad0x128[0x50];   // +0x128..+0x177 padding (no observed access)
    std::uint64_t f178;   // +0x178: std::uint64_t R  (R/W cited: 0xe92a6f4:R, 0xe92a733:R, 0xe92a758:R)
    void* f180;   // +0x180: void* R/W // vtable-call slot(s) slot 47  (R/W cited: 0xe92a6fb:R, 0xe92a713:R, 0xe92a76a:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e92a5f0_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t RW  (R/W cited: 0xe92a70c:RW)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e92a5f0_rbp {
    std::uint64_t f0;   // +0x00: std::uint64_t W  (R/W cited: 0xe92a5fd:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e92a5f0_rdi {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xe92a679:R, 0xe92a693:W)
    // +0x08: std::uint32_t R/W  (R/W cited: 0xe92a661:R, 0xe92a69a:W, 0xe92a6ad:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e92a5f0_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R  (R/W cited: 0xe92a5f8:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e92a5f0_rcx, f30) == 0x30, "sub_0xe92a5f0 rcx+0x30 field");
static_assert(offsetof(sub_e92a5f0_rcx, f7c) == 0x7c, "sub_0xe92a5f0 rcx+0x7c field");
static_assert(offsetof(sub_e92a5f0_rcx, f80) == 0x80, "sub_0xe92a5f0 rcx+0x80 field");
static_assert(offsetof(sub_e92a5f0_rcx, fcc) == 0xcc, "sub_0xe92a5f0 rcx+0xcc field");
static_assert(offsetof(sub_e92a5f0_rcx, fd0) == 0xd0, "sub_0xe92a5f0 rcx+0xd0 field");
static_assert(offsetof(sub_e92a5f0_rcx, f118) == 0x118, "sub_0xe92a5f0 rcx+0x118 field");
static_assert(offsetof(sub_e92a5f0_rcx, f120) == 0x120, "sub_0xe92a5f0 rcx+0x120 field");
static_assert(offsetof(sub_e92a5f0_rcx, f178) == 0x178, "sub_0xe92a5f0 rcx+0x178 field");
static_assert(offsetof(sub_e92a5f0_rcx, f180) == 0x180, "sub_0xe92a5f0 rcx+0x180 field");
static_assert(sizeof(sub_e92a5f0_rcx) >= 0x188, "sub_0xe92a5f0 rcx sizeof lower bound");

static_assert(offsetof(sub_e92a5f0_rax, f0) == 0x0, "sub_0xe92a5f0 rax+0x0 field");
static_assert(sizeof(sub_e92a5f0_rax) >= 0x1, "sub_0xe92a5f0 rax sizeof lower bound");

static_assert(offsetof(sub_e92a5f0_rbp, f0) == 0x0, "sub_0xe92a5f0 rbp+0x0 field");
static_assert(sizeof(sub_e92a5f0_rbp) >= 0x8, "sub_0xe92a5f0 rbp sizeof lower bound");

static_assert(offsetof(sub_e92a5f0_rdi, f0) == 0x0, "sub_0xe92a5f0 rdi+0x0 field");
static_assert(sizeof(sub_e92a5f0_rdi) >= 0x10, "sub_0xe92a5f0 rdi sizeof lower bound");

static_assert(offsetof(sub_e92a5f0_rsp, f40) == 0x40, "sub_0xe92a5f0 rsp+0x40 field");
static_assert(sizeof(sub_e92a5f0_rsp) >= 0x41, "sub_0xe92a5f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe92a5f0  push rbp; 0xe92a5f1  push rsi; 0xe92a5f2  push rdi; 0xe92a5f3  push rbx
uintptr_t sub_e92a5f0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
