#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_4defed0, reverse-engineered from the disassembly
// of [0x4defed0, 0x4deff6e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4defed0_r9 {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::int8_t f20;   // // +0x20: std::int8_t R  (R/W cited: 0x4deff18:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4defed0_rbp {
    std::uint8_t pad0x00[0x108];   // +0x00..+0x107 padding (no observed access)
    std::uint64_t f108;   // // +0x108: std::uint64_t RW/W  (R/W cited: 0x4defefe:W, 0x4deff37:RW)
    std::uint8_t f110;   // // +0x110: std::uint8_t R  (R/W cited: 0x4deff3e:R)
    std::uint8_t pad0x111[0x37];   // +0x111..+0x147 padding (no observed access)
    std::uint8_t f148;   // // +0x148: std::uint8_t W  (R/W cited: 0x4defef7:W)
    std::uint8_t pad0x149[0x7];   // +0x149..+0x14f padding (no observed access)
    std::uint8_t f150;   // // +0x150: std::uint8_t R/W  (R/W cited: 0x4deff11:W, 0x4deff20:R)
    std::uint8_t pad0x151[0xf];   // +0x151..+0x15f padding (no observed access)
    std::uint64_t f160;   // // +0x160: std::uint64_t W  (R/W cited: 0x4defee3:W)
    std::uint8_t pad0x168[0x58];   // +0x168..+0x1bf padding (no observed access)
    std::uint64_t f1c0;   // // +0x1c0: std::uint64_t R  (R/W cited: 0x4deff30:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4defed0_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x4deff4a:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x4deff45:W)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x4defedb:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4defed0_r9, f20) == 0x20, "sub_0x4defed0 r9+0x20 field");
static_assert(sizeof(sub_4defed0_r9) >= 0x21, "sub_0x4defed0 r9 sizeof lower bound");

static_assert(offsetof(sub_4defed0_rbp, f108) == 0x108, "sub_0x4defed0 rbp+0x108 field");
static_assert(offsetof(sub_4defed0_rbp, f110) == 0x110, "sub_0x4defed0 rbp+0x110 field");
static_assert(offsetof(sub_4defed0_rbp, f148) == 0x148, "sub_0x4defed0 rbp+0x148 field");
static_assert(offsetof(sub_4defed0_rbp, f150) == 0x150, "sub_0x4defed0 rbp+0x150 field");
static_assert(offsetof(sub_4defed0_rbp, f160) == 0x160, "sub_0x4defed0 rbp+0x160 field");
static_assert(offsetof(sub_4defed0_rbp, f1c0) == 0x1c0, "sub_0x4defed0 rbp+0x1c0 field");
static_assert(sizeof(sub_4defed0_rbp) >= 0x1c8, "sub_0x4defed0 rbp sizeof lower bound");

static_assert(offsetof(sub_4defed0_rsp, f30) == 0x30, "sub_0x4defed0 rsp+0x30 field");
static_assert(offsetof(sub_4defed0_rsp, f40) == 0x40, "sub_0x4defed0 rsp+0x40 field");
static_assert(offsetof(sub_4defed0_rsp, f80) == 0x80, "sub_0x4defed0 rsp+0x80 field");
static_assert(sizeof(sub_4defed0_rsp) >= 0x81, "sub_0x4defed0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x4defed0  push rbp; 0x4defed1  push rsi; 0x4defed2  push rdi; 0x4defed3  push rbx
uintptr_t sub_4defed0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
