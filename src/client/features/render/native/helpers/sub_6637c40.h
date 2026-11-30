#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6637c40, reverse-engineered from the disassembly
// of [0x6637c40, 0x6637e95), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6637c40_rcx {
    double mainValue;           // +0x00: double R/W  (R/W cited: 0x6637c80:R, 0x6637ca5:W, 0x6637cda:R, 0x6637d0f:W, 0x6637e45:R, 0x6637e5b:R)
    double multiplier;          // +0x08: double R  (R/W cited: 0x6637c84:R, 0x6637cde:R)
    std::uint8_t mode;          // +0x10: std::uint8_t R  (R/W cited: 0x6637c5c:R)
    std::uint8_t pad0x11[0x3];  // +0x11..+0x13 padding (no observed access)
    float divisorFloat;         // +0x14: float R  (R/W cited: 0x6637c6c:R, 0x6637cbd:R)
    std::uint8_t pad0x18[0x8];  // +0x18..+0x1f padding (no observed access)
    double referenceValue;      // +0x20: double R  (R/W cited: 0x6637c60:R)
    std::uint8_t pad0x28[0x10]; // +0x28..+0x37 padding (no observed access)
    double vectorData[2];       // +0x38: double[2] R  (R/W cited: 0x6637cb8:R)
    std::uint8_t pad0x48[0x8];  // +0x48..+0x4f padding (no observed access)
    double offsetValue;         // +0x50: double R  (R/W cited: 0x6637cb3:R)
    std::uint8_t pad0x58[0x10]; // +0x58..+0x67 padding (no observed access)
    double baseValue;           // +0x68: double R  (R/W cited: 0x6637cae:R)
    std::uint8_t pad0x70[0x8];  // +0x70..+0x77 padding (no observed access)
    double scaleDivisor;        // +0x78: double R  (R/W cited: 0x6637df3:R)
    double lastTime;            // +0x80: double R/W  (R/W cited: 0x6637dea:R, 0x6637e6e:W)
    double vectorState[2];      // +0x88: double[2] R/W  (R/W cited: 0x6637e29:R, 0x6637e76:W)
    // +0x90: double W  (R/W cited: 0x6637e51:W, 0x6637e5f:W) overlaps vectorState[1]
    std::uint8_t initializedFlag; // +0x98: std::uint8_t R/W  (R/W cited: 0x6637e0b:R, 0x6637e67:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6637c40_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;           // +0x20: std::uint8_t R/W  (R/W cited: 0x6637c53:W, 0x6637e7e:R)
    std::uint8_t pad0x21[0xf];  // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;           // +0x30: std::uint8_t R/W  (R/W cited: 0x6637c4d:W, 0x6637e83:R)
    std::uint8_t pad0x31[0xf];  // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;           // +0x40: std::uint8_t R/W  (R/W cited: 0x6637c46:W, 0x6637e88:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6637c40_rcx, mainValue) == 0x0, "sub_0x6637c40 rcx+0x0 field");
static_assert(offsetof(sub_6637c40_rcx, multiplier) == 0x8, "sub_0x6637c40 rcx+0x8 field");
static_assert(offsetof(sub_6637c40_rcx, mode) == 0x10, "sub_0x6637c40 rcx+0x10 field");
static_assert(offsetof(sub_6637c40_rcx, divisorFloat) == 0x14, "sub_0x6637c40 rcx+0x14 field");
static_assert(offsetof(sub_6637c40_rcx, referenceValue) == 0x20, "sub_0x6637c40 rcx+0x20 field");
static_assert(offsetof(sub_6637c40_rcx, vectorData) == 0x38, "sub_0x6637c40 rcx+0x38 field");
static_assert(offsetof(sub_6637c40_rcx, offsetValue) == 0x50, "sub_0x6637c40 rcx+0x50 field");
static_assert(offsetof(sub_6637c40_rcx, baseValue) == 0x68, "sub_0x6637c40 rcx+0x68 field");
static_assert(offsetof(sub_6637c40_rcx, scaleDivisor) == 0x78, "sub_0x6637c40 rcx+0x78 field");
static_assert(offsetof(sub_6637c40_rcx, lastTime) == 0x80, "sub_0x6637c40 rcx+0x80 field");
static_assert(offsetof(sub_6637c40_rcx, vectorState) == 0x88, "sub_0x6637c40 rcx+0x88 field");
static_assert(offsetof(sub_6637c40_rcx, initializedFlag) == 0x98, "sub_0x6637c40 rcx+0x98 field");
static_assert(sizeof(sub_6637c40_rcx) >= 0x99, "sub_0x6637c40 rcx sizeof lower bound");

static_assert(offsetof(sub_6637c40_rsp, f20) == 0x20, "sub_0x6637c40 rsp+0x20 field");
static_assert(offsetof(sub_6637c40_rsp, f30) == 0x30, "sub_0x6637c40 rsp+0x30 field");
static_assert(offsetof(sub_6637c40_rsp, f40) == 0x40, "sub_0x6637c40 rsp+0x40 field");
static_assert(sizeof(sub_6637c40_rsp) >= 0x41, "sub_0x6637c40 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6637c40  push rsi; 0x6637c41  push rdi; 0x6637c42  sub rsp,0x58; 0x6637c46  movapd [rsp+0x40],xmm8
uintptr_t sub_6637c40(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers