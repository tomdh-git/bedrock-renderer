#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568d480, reverse-engineered from the disassembly
// of [0x568d480, 0x568d741), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568d480_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0x568d49c:R, 0x568d524:R)
    // // +0x04: std::uint8_t R  (R/W cited: 0x568d550:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 1,slot 2  (R/W cited: 0x568d49f:R, 0x568d4ec:R, 0x568d55e:R)
    // // +0x0c: std::uint8_t R  (R/W cited: 0x568d56d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0d: std::uint8_t R  (R/W cited: 0x568d57c:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0e: std::uint8_t R  (R/W cited: 0x568d58b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x568d599:R)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x568d5a8:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x568d5b8:R)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t R  (R/W cited: 0x568d5ce:R)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x568d5e4:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    std::uint8_t f24;   // // +0x24: std::uint8_t R  (R/W cited: 0x568d5fa:R)
    std::uint8_t pad0x25[0x3];   // +0x25..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x568d60e:R)
    std::uint8_t pad0x29[0x3];   // +0x29..+0x2b padding (no observed access)
    std::uint8_t f2c;   // // +0x2c: std::uint8_t R  (R/W cited: 0x568d61e:R)
    std::uint8_t pad0x2d[0x3];   // +0x2d..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x568d634:R)
    std::uint8_t pad0x31[0x3];   // +0x31..+0x33 padding (no observed access)
    std::uint8_t f34;   // // +0x34: std::uint8_t R  (R/W cited: 0x568d673:R)
    std::uint8_t pad0x35[0x3];   // +0x35..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x568d67d:R)
    std::uint8_t pad0x39[0x3];   // +0x39..+0x3b padding (no observed access)
    std::uint8_t f3c;   // // +0x3c: std::uint8_t R  (R/W cited: 0x568d687:R)
    std::uint8_t pad0x3d[0x3];   // +0x3d..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x568d691:R)
    std::uint8_t pad0x41[0x3];   // +0x41..+0x43 padding (no observed access)
    std::uint8_t f44;   // // +0x44: std::uint8_t R  (R/W cited: 0x568d69c:R)
    std::uint8_t pad0x45[0x3];   // +0x45..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x568d6a6:R)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint8_t f4c;   // // +0x4c: std::uint8_t R  (R/W cited: 0x568d6b0:R)
    std::uint8_t pad0x4d[0x3];   // +0x4d..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0x568d6ba:R)
    std::uint8_t pad0x51[0x3];   // +0x51..+0x53 padding (no observed access)
    std::uint8_t f54;   // // +0x54: std::uint8_t R  (R/W cited: 0x568d649:R)
    std::uint8_t f55;   // // +0x55: std::uint8_t R  (R/W cited: 0x568d65d:R)
    std::uint8_t f56;   // // +0x56: std::uint8_t R  (R/W cited: 0x568d668:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568d480_r8 {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0x568d54b:R)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0x568d55a:R)
    std::uint8_t fc;   // // +0x0c: std::uint8_t R  (R/W cited: 0x568d568:R)
    std::uint8_t fd;   // // +0x0d: std::uint8_t R  (R/W cited: 0x568d577:R)
    std::uint8_t fe;   // // +0x0e: std::uint8_t R  (R/W cited: 0x568d586:R)
    std::uint8_t pad0x0f[0x1];   // +0x0f..+0x0f padding (no observed access)
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x568d595:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x568d5a3:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x568d5b2:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x568d5c8:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x568d5de:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x568d5f4:R)
    std::uint32_t f28;   // // +0x28: std::uint32_t R  (R/W cited: 0x568d60a:R)
    float f2c;   // // +0x2c: float R  (R/W cited: 0x568d52e:R, 0x568d618:R)
    float f30;   // // +0x30: float R  (R/W cited: 0x568d62e:R)
    std::uint8_t f34;   // // +0x34: std::uint8_t R  (R/W cited: 0x568d66e:R)
    std::uint8_t pad0x35[0x3];   // +0x35..+0x37 padding (no observed access)
    std::uint32_t f38;   // // +0x38: std::uint32_t R  (R/W cited: 0x568d679:R)
    std::uint32_t f3c;   // // +0x3c: std::uint32_t R  (R/W cited: 0x568d683:R)
    std::uint32_t f40;   // // +0x40: std::uint32_t R  (R/W cited: 0x568d68d:R)
    std::uint8_t f44;   // // +0x44: std::uint8_t R  (R/W cited: 0x568d697:R)
    std::uint8_t pad0x45[0x3];   // +0x45..+0x47 padding (no observed access)
    std::uint32_t f48;   // // +0x48: std::uint32_t R  (R/W cited: 0x568d6a2:R)
    std::uint32_t f4c;   // // +0x4c: std::uint32_t R  (R/W cited: 0x568d6ac:R)
    std::uint32_t f50;   // // +0x50: std::uint32_t R  (R/W cited: 0x568d6b6:R)
    std::uint8_t f54;   // // +0x54: std::uint8_t R  (R/W cited: 0x568d644:R)
    std::uint8_t f55;   // // +0x55: std::uint8_t R  (R/W cited: 0x568d658:R)
    std::uint8_t f56;   // // +0x56: std::uint8_t R  (R/W cited: 0x568d663:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568d480_r9 {
    std::uint8_t pad0x00[0x738];   // +0x00..+0x737 padding (no observed access)
    void* f738;   // // +0x738: void* R  (R/W cited: 0x568d533:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568d480_r14 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x568d50b:R)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568d526:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 231  (R/W cited: 0x568d52a:R)
    std::uint8_t pad0x18[0x14];   // +0x18..+0x2b padding (no observed access)
    std::uint16_t f2c;   // // +0x2c: std::uint16_t R  (R/W cited: 0x568d6fd:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568d480_r15 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568d4f9:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x568d502:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x568d517:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568d480_rbx {
    std::uint8_t pad0x00[0x738];   // +0x00..+0x737 padding (no observed access)
    std::uint8_t f738;   // // +0x738: std::uint8_t R  (R/W cited: 0x568d705:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568d480_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0x568d4b2:R, 0x568d6d3:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x568d6d8:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x568d6dd:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0x568d497:W, 0x568d711:R, 0x568d733:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568d480_rcx, f0) == 0x0, "sub_0x568d480 rcx+0x0 field");
static_assert(offsetof(sub_568d480_rcx, f8) == 0x8, "sub_0x568d480 rcx+0x8 field");
static_assert(offsetof(sub_568d480_rcx, f10) == 0x10, "sub_0x568d480 rcx+0x10 field");
static_assert(offsetof(sub_568d480_rcx, f14) == 0x14, "sub_0x568d480 rcx+0x14 field");
static_assert(offsetof(sub_568d480_rcx, f18) == 0x18, "sub_0x568d480 rcx+0x18 field");
static_assert(offsetof(sub_568d480_rcx, f1c) == 0x1c, "sub_0x568d480 rcx+0x1c field");
static_assert(offsetof(sub_568d480_rcx, f20) == 0x20, "sub_0x568d480 rcx+0x20 field");
static_assert(offsetof(sub_568d480_rcx, f24) == 0x24, "sub_0x568d480 rcx+0x24 field");
static_assert(offsetof(sub_568d480_rcx, f28) == 0x28, "sub_0x568d480 rcx+0x28 field");
static_assert(offsetof(sub_568d480_rcx, f2c) == 0x2c, "sub_0x568d480 rcx+0x2c field");
static_assert(offsetof(sub_568d480_rcx, f30) == 0x30, "sub_0x568d480 rcx+0x30 field");
static_assert(offsetof(sub_568d480_rcx, f34) == 0x34, "sub_0x568d480 rcx+0x34 field");
static_assert(offsetof(sub_568d480_rcx, f38) == 0x38, "sub_0x568d480 rcx+0x38 field");
static_assert(offsetof(sub_568d480_rcx, f3c) == 0x3c, "sub_0x568d480 rcx+0x3c field");
static_assert(offsetof(sub_568d480_rcx, f40) == 0x40, "sub_0x568d480 rcx+0x40 field");
static_assert(offsetof(sub_568d480_rcx, f44) == 0x44, "sub_0x568d480 rcx+0x44 field");
static_assert(offsetof(sub_568d480_rcx, f48) == 0x48, "sub_0x568d480 rcx+0x48 field");
static_assert(offsetof(sub_568d480_rcx, f4c) == 0x4c, "sub_0x568d480 rcx+0x4c field");
static_assert(offsetof(sub_568d480_rcx, f50) == 0x50, "sub_0x568d480 rcx+0x50 field");
static_assert(offsetof(sub_568d480_rcx, f54) == 0x54, "sub_0x568d480 rcx+0x54 field");
static_assert(offsetof(sub_568d480_rcx, f55) == 0x55, "sub_0x568d480 rcx+0x55 field");
static_assert(offsetof(sub_568d480_rcx, f56) == 0x56, "sub_0x568d480 rcx+0x56 field");
static_assert(sizeof(sub_568d480_rcx) >= 0x57, "sub_0x568d480 rcx sizeof lower bound");

static_assert(offsetof(sub_568d480_r8, f4) == 0x4, "sub_0x568d480 r8+0x4 field");
static_assert(offsetof(sub_568d480_r8, f8) == 0x8, "sub_0x568d480 r8+0x8 field");
static_assert(offsetof(sub_568d480_r8, fc) == 0xc, "sub_0x568d480 r8+0xc field");
static_assert(offsetof(sub_568d480_r8, fd) == 0xd, "sub_0x568d480 r8+0xd field");
static_assert(offsetof(sub_568d480_r8, fe) == 0xe, "sub_0x568d480 r8+0xe field");
static_assert(offsetof(sub_568d480_r8, f10) == 0x10, "sub_0x568d480 r8+0x10 field");
static_assert(offsetof(sub_568d480_r8, f14) == 0x14, "sub_0x568d480 r8+0x14 field");
static_assert(offsetof(sub_568d480_r8, f18) == 0x18, "sub_0x568d480 r8+0x18 field");
static_assert(offsetof(sub_568d480_r8, f1c) == 0x1c, "sub_0x568d480 r8+0x1c field");
static_assert(offsetof(sub_568d480_r8, f20) == 0x20, "sub_0x568d480 r8+0x20 field");
static_assert(offsetof(sub_568d480_r8, f24) == 0x24, "sub_0x568d480 r8+0x24 field");
static_assert(offsetof(sub_568d480_r8, f28) == 0x28, "sub_0x568d480 r8+0x28 field");
static_assert(offsetof(sub_568d480_r8, f2c) == 0x2c, "sub_0x568d480 r8+0x2c field");
static_assert(offsetof(sub_568d480_r8, f30) == 0x30, "sub_0x568d480 r8+0x30 field");
static_assert(offsetof(sub_568d480_r8, f34) == 0x34, "sub_0x568d480 r8+0x34 field");
static_assert(offsetof(sub_568d480_r8, f38) == 0x38, "sub_0x568d480 r8+0x38 field");
static_assert(offsetof(sub_568d480_r8, f3c) == 0x3c, "sub_0x568d480 r8+0x3c field");
static_assert(offsetof(sub_568d480_r8, f40) == 0x40, "sub_0x568d480 r8+0x40 field");
static_assert(offsetof(sub_568d480_r8, f44) == 0x44, "sub_0x568d480 r8+0x44 field");
static_assert(offsetof(sub_568d480_r8, f48) == 0x48, "sub_0x568d480 r8+0x48 field");
static_assert(offsetof(sub_568d480_r8, f4c) == 0x4c, "sub_0x568d480 r8+0x4c field");
static_assert(offsetof(sub_568d480_r8, f50) == 0x50, "sub_0x568d480 r8+0x50 field");
static_assert(offsetof(sub_568d480_r8, f54) == 0x54, "sub_0x568d480 r8+0x54 field");
static_assert(offsetof(sub_568d480_r8, f55) == 0x55, "sub_0x568d480 r8+0x55 field");
static_assert(offsetof(sub_568d480_r8, f56) == 0x56, "sub_0x568d480 r8+0x56 field");
static_assert(sizeof(sub_568d480_r8) >= 0x57, "sub_0x568d480 r8 sizeof lower bound");

static_assert(offsetof(sub_568d480_r9, f738) == 0x738, "sub_0x568d480 r9+0x738 field");
static_assert(sizeof(sub_568d480_r9) >= 0x740, "sub_0x568d480 r9 sizeof lower bound");

static_assert(offsetof(sub_568d480_r14, f1) == 0x1, "sub_0x568d480 r14+0x1 field");
static_assert(offsetof(sub_568d480_r14, f8) == 0x8, "sub_0x568d480 r14+0x8 field");
static_assert(offsetof(sub_568d480_r14, f10) == 0x10, "sub_0x568d480 r14+0x10 field");
static_assert(offsetof(sub_568d480_r14, f2c) == 0x2c, "sub_0x568d480 r14+0x2c field");
static_assert(sizeof(sub_568d480_r14) >= 0x2e, "sub_0x568d480 r14 sizeof lower bound");

static_assert(offsetof(sub_568d480_r15, f8) == 0x8, "sub_0x568d480 r15+0x8 field");
static_assert(offsetof(sub_568d480_r15, f10) == 0x10, "sub_0x568d480 r15+0x10 field");
static_assert(offsetof(sub_568d480_r15, f18) == 0x18, "sub_0x568d480 r15+0x18 field");
static_assert(sizeof(sub_568d480_r15) >= 0x19, "sub_0x568d480 r15 sizeof lower bound");

static_assert(offsetof(sub_568d480_rbx, f738) == 0x738, "sub_0x568d480 rbx+0x738 field");
static_assert(sizeof(sub_568d480_rbx) >= 0x739, "sub_0x568d480 rbx sizeof lower bound");

static_assert(offsetof(sub_568d480_rsp, f28) == 0x28, "sub_0x568d480 rsp+0x28 field");
static_assert(offsetof(sub_568d480_rsp, f30) == 0x30, "sub_0x568d480 rsp+0x30 field");
static_assert(offsetof(sub_568d480_rsp, f38) == 0x38, "sub_0x568d480 rsp+0x38 field");
static_assert(offsetof(sub_568d480_rsp, f40) == 0x40, "sub_0x568d480 rsp+0x40 field");
static_assert(sizeof(sub_568d480_rsp) >= 0x48, "sub_0x568d480 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x568d480  push r15; 0x568d482  push r14; 0x568d484  push r12; 0x568d486  push rsi
uintptr_t sub_568d480(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
