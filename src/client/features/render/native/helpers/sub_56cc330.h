#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56cc330, reverse-engineered from the disassembly
// of [0x56cc330, 0x56cc4e5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc330_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R  (R/W cited: 0x56cc3e0:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0x56cc34c:R, 0x56cc3e9:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56cc350:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc330_r8 {
    std::uint8_t f0;   // // +0x00: std::uint8_t R  (R/W cited: 0x56cc3fc:R, 0x56cc45e:R)
    std::uint8_t pad0x01[0x1];   // +0x01..+0x01 padding (no observed access)
    std::uint8_t f2;   // // +0x02: std::uint8_t R  (R/W cited: 0x56cc3f2:R)
    std::uint8_t pad0x03[0xd];   // +0x03..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x56cc405:R)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x56cc410:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    std::uint8_t f24;   // // +0x24: std::uint8_t R  (R/W cited: 0x56cc41e:R)
    std::uint8_t pad0x25[0x3];   // +0x25..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56cc42c:R)
    std::uint8_t pad0x29[0x3];   // +0x29..+0x2b padding (no observed access)
    std::uint8_t f2c;   // // +0x2c: std::uint8_t R  (R/W cited: 0x56cc43a:R)
    std::uint8_t pad0x2d[0x3];   // +0x2d..+0x2f padding (no observed access)
    std::uint16_t f30;   // // +0x30: std::uint16_t R  (R/W cited: 0x56cc44e:R)
    std::uint8_t pad0x32[0x6d6];   // +0x32..+0x707 padding (no observed access)
    std::uint8_t f708;   // // +0x708: std::uint8_t R  (R/W cited: 0x56cc4a4:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc330_r9 {
    std::uint8_t pad0x00[0x708];   // +0x00..+0x707 padding (no observed access)
    std::uint8_t f708;   // // +0x708: std::uint8_t R  (R/W cited: 0x56cc457:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc330_r14 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56cc3a5:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0x56cc3ae:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x56cc3c3:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc330_rbx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56cc3d3:R)
    // // +0x02: std::uint8_t R  (R/W cited: 0x56cc3b7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R  (R/W cited: 0x56cc401:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    float f20;   // // +0x20: float R  (R/W cited: 0x56cc40b:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x56cc419:R)
    float f28;   // // +0x28: float R  (R/W cited: 0x56cc427:R)
    float f2c;   // // +0x2c: float R  (R/W cited: 0x56cc435:R)
    std::uint16_t f30;   // // +0x30: std::uint16_t R  (R/W cited: 0x56cc49d:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56cc330_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0x56cc360:R, 0x56cc473:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x56cc478:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x56cc47d:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0x56cc347:W, 0x56cc4b5:R, 0x56cc4d7:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56cc330_rcx, f8) == 0x8, "sub_0x56cc330 rcx+0x8 field");
static_assert(offsetof(sub_56cc330_rcx, f10) == 0x10, "sub_0x56cc330 rcx+0x10 field");
static_assert(offsetof(sub_56cc330_rcx, f18) == 0x18, "sub_0x56cc330 rcx+0x18 field");
static_assert(sizeof(sub_56cc330_rcx) >= 0x20, "sub_0x56cc330 rcx sizeof lower bound");

static_assert(offsetof(sub_56cc330_r8, f0) == 0x0, "sub_0x56cc330 r8+0x0 field");
static_assert(offsetof(sub_56cc330_r8, f2) == 0x2, "sub_0x56cc330 r8+0x2 field");
static_assert(offsetof(sub_56cc330_r8, f10) == 0x10, "sub_0x56cc330 r8+0x10 field");
static_assert(offsetof(sub_56cc330_r8, f20) == 0x20, "sub_0x56cc330 r8+0x20 field");
static_assert(offsetof(sub_56cc330_r8, f24) == 0x24, "sub_0x56cc330 r8+0x24 field");
static_assert(offsetof(sub_56cc330_r8, f28) == 0x28, "sub_0x56cc330 r8+0x28 field");
static_assert(offsetof(sub_56cc330_r8, f2c) == 0x2c, "sub_0x56cc330 r8+0x2c field");
static_assert(offsetof(sub_56cc330_r8, f30) == 0x30, "sub_0x56cc330 r8+0x30 field");
static_assert(offsetof(sub_56cc330_r8, f708) == 0x708, "sub_0x56cc330 r8+0x708 field");
static_assert(sizeof(sub_56cc330_r8) >= 0x709, "sub_0x56cc330 r8 sizeof lower bound");

static_assert(offsetof(sub_56cc330_r9, f708) == 0x708, "sub_0x56cc330 r9+0x708 field");
static_assert(sizeof(sub_56cc330_r9) >= 0x709, "sub_0x56cc330 r9 sizeof lower bound");

static_assert(offsetof(sub_56cc330_r14, f8) == 0x8, "sub_0x56cc330 r14+0x8 field");
static_assert(offsetof(sub_56cc330_r14, f10) == 0x10, "sub_0x56cc330 r14+0x10 field");
static_assert(offsetof(sub_56cc330_r14, f18) == 0x18, "sub_0x56cc330 r14+0x18 field");
static_assert(sizeof(sub_56cc330_r14) >= 0x19, "sub_0x56cc330 r14 sizeof lower bound");

static_assert(offsetof(sub_56cc330_rbx, f0) == 0x0, "sub_0x56cc330 rbx+0x0 field");
static_assert(offsetof(sub_56cc330_rbx, f10) == 0x10, "sub_0x56cc330 rbx+0x10 field");
static_assert(offsetof(sub_56cc330_rbx, f20) == 0x20, "sub_0x56cc330 rbx+0x20 field");
static_assert(offsetof(sub_56cc330_rbx, f24) == 0x24, "sub_0x56cc330 rbx+0x24 field");
static_assert(offsetof(sub_56cc330_rbx, f28) == 0x28, "sub_0x56cc330 rbx+0x28 field");
static_assert(offsetof(sub_56cc330_rbx, f2c) == 0x2c, "sub_0x56cc330 rbx+0x2c field");
static_assert(offsetof(sub_56cc330_rbx, f30) == 0x30, "sub_0x56cc330 rbx+0x30 field");
static_assert(sizeof(sub_56cc330_rbx) >= 0x32, "sub_0x56cc330 rbx sizeof lower bound");

static_assert(offsetof(sub_56cc330_rsp, f28) == 0x28, "sub_0x56cc330 rsp+0x28 field");
static_assert(offsetof(sub_56cc330_rsp, f30) == 0x30, "sub_0x56cc330 rsp+0x30 field");
static_assert(offsetof(sub_56cc330_rsp, f38) == 0x38, "sub_0x56cc330 rsp+0x38 field");
static_assert(offsetof(sub_56cc330_rsp, f40) == 0x40, "sub_0x56cc330 rsp+0x40 field");
static_assert(sizeof(sub_56cc330_rsp) >= 0x48, "sub_0x56cc330 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56cc330  push r15; 0x56cc332  push r14; 0x56cc334  push r12; 0x56cc336  push rsi
uintptr_t sub_56cc330(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
