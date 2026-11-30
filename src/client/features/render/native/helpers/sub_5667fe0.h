#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5667fe0, reverse-engineered from the disassembly
// of [0x5667fe0, 0x56684f5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5667fe0_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x5668121:W)
    std::uint8_t pad0x01[0x3];   // +0x01..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0x5668026:R, 0x566804b:R, 0x5668070:R)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x5668124:W)
    std::uint8_t pad0x09[0x9];   // +0x09..+0x11 padding (no observed access)
    std::uint8_t f12;   // // +0x12: std::uint8_t W  (R/W cited: 0x5668128:W)
    std::uint8_t pad0x13[0x5];   // +0x13..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x566812c:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x5668130:W)
    std::uint8_t pad0x21[0x9];   // +0x21..+0x29 padding (no observed access)
    std::uint8_t f2a;   // // +0x2a: std::uint8_t W  (R/W cited: 0x5668134:W)
    std::uint8_t pad0x2b[0x5];   // +0x2b..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x5668138:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x566813c:W)
    std::uint8_t pad0x39[0x9];   // +0x39..+0x41 padding (no observed access)
    std::uint8_t f42;   // // +0x42: std::uint8_t W  (R/W cited: 0x5668140:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5667fe0_r15 {
    std::uint8_t f0;   // // +0x00: std::uint8_t R  (R/W cited: 0x56682cb:R, 0x5668392:R, 0x566844f:R)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x56682d6:R, 0x566839d:R, 0x566845a:R)
    std::uint8_t f2;   // // +0x02: std::uint8_t R  (R/W cited: 0x56682e2:R, 0x56683a9:R, 0x5668466:R)
    std::uint8_t f3;   // // +0x03: std::uint8_t R  (R/W cited: 0x56682ee:R, 0x56683b5:R, 0x5668472:R)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0x56682fa:R, 0x56683c1:R, 0x566847e:R)
    std::uint8_t f5;   // // +0x05: std::uint8_t R  (R/W cited: 0x5668306:R, 0x56683cd:R, 0x566848a:R)
    std::uint8_t f6;   // // +0x06: std::uint8_t R  (R/W cited: 0x5668312:R, 0x56683d9:R, 0x5668496:R)
    std::uint8_t f7;   // // +0x07: std::uint8_t R  (R/W cited: 0x566831e:R, 0x56683e5:R, 0x56684a2:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5667fe0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5668187:R, 0x56681ea:R, 0x566824d:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t W  (R/W cited: 0x5667ff9:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5667fe0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5667ff1:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5667fe0_rcx, f0) == 0x0, "sub_0x5667fe0 rcx+0x0 field");
static_assert(offsetof(sub_5667fe0_rcx, f4) == 0x4, "sub_0x5667fe0 rcx+0x4 field");
static_assert(offsetof(sub_5667fe0_rcx, f8) == 0x8, "sub_0x5667fe0 rcx+0x8 field");
static_assert(offsetof(sub_5667fe0_rcx, f12) == 0x12, "sub_0x5667fe0 rcx+0x12 field");
static_assert(offsetof(sub_5667fe0_rcx, f18) == 0x18, "sub_0x5667fe0 rcx+0x18 field");
static_assert(offsetof(sub_5667fe0_rcx, f20) == 0x20, "sub_0x5667fe0 rcx+0x20 field");
static_assert(offsetof(sub_5667fe0_rcx, f2a) == 0x2a, "sub_0x5667fe0 rcx+0x2a field");
static_assert(offsetof(sub_5667fe0_rcx, f30) == 0x30, "sub_0x5667fe0 rcx+0x30 field");
static_assert(offsetof(sub_5667fe0_rcx, f38) == 0x38, "sub_0x5667fe0 rcx+0x38 field");
static_assert(offsetof(sub_5667fe0_rcx, f42) == 0x42, "sub_0x5667fe0 rcx+0x42 field");
static_assert(sizeof(sub_5667fe0_rcx) >= 0x43, "sub_0x5667fe0 rcx sizeof lower bound");

static_assert(offsetof(sub_5667fe0_r15, f0) == 0x0, "sub_0x5667fe0 r15+0x0 field");
static_assert(offsetof(sub_5667fe0_r15, f1) == 0x1, "sub_0x5667fe0 r15+0x1 field");
static_assert(offsetof(sub_5667fe0_r15, f2) == 0x2, "sub_0x5667fe0 r15+0x2 field");
static_assert(offsetof(sub_5667fe0_r15, f3) == 0x3, "sub_0x5667fe0 r15+0x3 field");
static_assert(offsetof(sub_5667fe0_r15, f4) == 0x4, "sub_0x5667fe0 r15+0x4 field");
static_assert(offsetof(sub_5667fe0_r15, f5) == 0x5, "sub_0x5667fe0 r15+0x5 field");
static_assert(offsetof(sub_5667fe0_r15, f6) == 0x6, "sub_0x5667fe0 r15+0x6 field");
static_assert(offsetof(sub_5667fe0_r15, f7) == 0x7, "sub_0x5667fe0 r15+0x7 field");
static_assert(sizeof(sub_5667fe0_r15) >= 0x8, "sub_0x5667fe0 r15 sizeof lower bound");

static_assert(offsetof(sub_5667fe0_rbp, f0) == 0x0, "sub_0x5667fe0 rbp+0x0 field");
static_assert(offsetof(sub_5667fe0_rbp, f8) == 0x8, "sub_0x5667fe0 rbp+0x8 field");
static_assert(sizeof(sub_5667fe0_rbp) >= 0x10, "sub_0x5667fe0 rbp sizeof lower bound");

static_assert(offsetof(sub_5667fe0_rsp, f80) == 0x80, "sub_0x5667fe0 rsp+0x80 field");
static_assert(sizeof(sub_5667fe0_rsp) >= 0x81, "sub_0x5667fe0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5667fe0  push rbp; 0x5667fe1  push r15; 0x5667fe3  push r14; 0x5667fe5  push r12
uintptr_t sub_5667fe0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
