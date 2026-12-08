#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout for sub_e905d00, reverse-engineered from the disassembly
// of [0xe905d00, 0xe905eec), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e905d00_rdx {
    std::uint8_t b0;   // +0x00: std::uint8_t R  (R/W cited: 0xe905d02:R)
    std::uint8_t b1;   // +0x01: std::uint8_t R  (R/W cited: 0xe905d06:R)
    std::uint8_t b2;   // +0x02: std::uint8_t R  (R/W cited: 0xe905d34:R)
    std::uint8_t b3;   // +0x03: std::uint8_t R  (R/W cited: 0xe905d39:R)
    std::uint8_t b4;   // +0x04: std::uint8_t R  (R/W cited: 0xe905d66:R)
    std::uint8_t b5;   // +0x05: std::uint8_t R  (R/W cited: 0xe905d72:R)
    std::uint8_t b6;   // +0x06: std::uint8_t R  (R/W cited: 0xe905d7e:R)
    std::uint8_t b7;   // +0x07: std::uint8_t R  (R/W cited: 0xe905d8a:R)
    std::uint16_t b8;  // +0x08: std::uint16_t R  (R/W cited: 0xe905db0:R)
    std::uint8_t pad0x0a[2];   // +0x0a..+0x0b padding (no observed access)
    std::uint8_t bc;   // +0x0c: std::uint8_t R  (R/W cited: 0xe905dce:R)
    std::uint8_t bd;   // +0x0d: std::uint8_t R  (R/W cited: 0xe905dda:R)
    std::uint8_t be;   // +0x0e: std::uint8_t R  (R/W cited: 0xe905de5:R)
    std::uint8_t bf;   // +0x0f: std::uint8_t R  (R/W cited: 0xe905df1:R)
    std::uint8_t b10;  // +0x10: std::uint8_t R  (R/W cited: 0xe905e16:R)
    std::uint8_t pad0x11[3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t b14;  // +0x14: std::uint8_t R  (R/W cited: 0xe905e56:R)
    std::uint8_t b15;  // +0x15: std::uint8_t R  (R/W cited: 0xe905e62:R)
    std::uint8_t b16;  // +0x16: std::uint8_t R  (R/W cited: 0xe905e6e:R)
    std::uint8_t b17;  // +0x17: std::uint8_t R  (R/W cited: 0xe905e7a:R)
    std::uint8_t b18;  // +0x18: std::uint8_t R  (R/W cited: 0xe905ea0:R)
    std::uint8_t b19;  // +0x19: std::uint8_t R  (R/W cited: 0xe905eac:R)
    std::uint8_t b1a;  // +0x1a: std::uint8_t R  (R/W cited: 0xe905eb8:R)
    std::uint8_t b1b;  // +0x1b: std::uint8_t R  (R/W cited: 0xe905ec4:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e905d00_rdx, b0) == 0x0, "sub_0xe905d00 rdx+0x0 field");
static_assert(offsetof(sub_e905d00_rdx, b1) == 0x1, "sub_0xe905d00 rdx+0x1 field");
static_assert(offsetof(sub_e905d00_rdx, b2) == 0x2, "sub_0xe905d00 rdx+0x2 field");
static_assert(offsetof(sub_e905d00_rdx, b3) == 0x3, "sub_0xe905d00 rdx+0x3 field");
static_assert(offsetof(sub_e905d00_rdx, b4) == 0x4, "sub_0xe905d00 rdx+0x4 field");
static_assert(offsetof(sub_e905d00_rdx, b5) == 0x5, "sub_0xe905d00 rdx+0x5 field");
static_assert(offsetof(sub_e905d00_rdx, b6) == 0x6, "sub_0xe905d00 rdx+0x6 field");
static_assert(offsetof(sub_e905d00_rdx, b7) == 0x7, "sub_0xe905d00 rdx+0x7 field");
static_assert(offsetof(sub_e905d00_rdx, b8) == 0x8, "sub_0xe905d00 rdx+0x8 field");
static_assert(offsetof(sub_e905d00_rdx, bc) == 0xc, "sub_0xe905d00 rdx+0xc field");
static_assert(offsetof(sub_e905d00_rdx, bd) == 0xd, "sub_0xe905d00 rdx+0xd field");
static_assert(offsetof(sub_e905d00_rdx, be) == 0xe, "sub_0xe905d00 rdx+0xe field");
static_assert(offsetof(sub_e905d00_rdx, bf) == 0xf, "sub_0xe905d00 rdx+0xf field");
static_assert(offsetof(sub_e905d00_rdx, b10) == 0x10, "sub_0xe905d00 rdx+0x10 field");
static_assert(offsetof(sub_e905d00_rdx, b14) == 0x14, "sub_0xe905d00 rdx+0x14 field");
static_assert(offsetof(sub_e905d00_rdx, b15) == 0x15, "sub_0xe905d00 rdx+0x15 field");
static_assert(offsetof(sub_e905d00_rdx, b16) == 0x16, "sub_0xe905d00 rdx+0x16 field");
static_assert(offsetof(sub_e905d00_rdx, b17) == 0x17, "sub_0xe905d00 rdx+0x17 field");
static_assert(offsetof(sub_e905d00_rdx, b18) == 0x18, "sub_0xe905d00 rdx+0x18 field");
static_assert(offsetof(sub_e905d00_rdx, b19) == 0x19, "sub_0xe905d00 rdx+0x19 field");
static_assert(offsetof(sub_e905d00_rdx, b1a) == 0x1a, "sub_0xe905d00 rdx+0x1a field");
static_assert(offsetof(sub_e905d00_rdx, b1b) == 0x1b, "sub_0xe905d00 rdx+0x1b field");
static_assert(sizeof(sub_e905d00_rdx) >= 0x1c, "sub_0xe905d00 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe905d00  push rsi; 0xe905d01  push rdi; 0xe905d02  movzx r9d,byte ptr [rdx]; 0xe905d06  movzx ecx,byte ptr [rdx+1]
// The buffer pointer arrives in rdx (2nd argument); `self` (rcx, 1st argument) is
// not dereferenced as a pointer by the function body.
uintptr_t sub_e905d00(void* self, void* buffer);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
