#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e906be0, reverse-engineered from the disassembly
// of [0xe906be0, 0xe906c61), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906be0_rcx {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xe906c3d:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906be0_rbp {
    std::uint8_t pad0x00[0x68];   // +0x00..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0xe906c0a:R, 0xe906c1a:R, 0xe906c2e:R, 0xe906c41:R)
    std::uint8_t pad0x69[0xf];   // +0x69..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0xe906bf2:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e906be0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe906bea:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e906be0_rcx, f40) == 0x40, "sub_0xe906be0 rcx+0x40 field");
static_assert(sizeof(sub_e906be0_rcx) >= 0x41, "sub_0xe906be0 rcx sizeof lower bound");

static_assert(offsetof(sub_e906be0_rbp, f68) == 0x68, "sub_0xe906be0 rbp+0x68 field");
static_assert(offsetof(sub_e906be0_rbp, f78) == 0x78, "sub_0xe906be0 rbp+0x78 field");
static_assert(sizeof(sub_e906be0_rbp) >= 0x80, "sub_0xe906be0 rbp sizeof lower bound");

static_assert(offsetof(sub_e906be0_rsp, f80) == 0x80, "sub_0xe906be0 rsp+0x80 field");
static_assert(sizeof(sub_e906be0_rsp) >= 0x81, "sub_0xe906be0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - rcx = self, rdx = arg2, returns self (rax = rcx)
void* sub_e906be0(void* self, void* arg2);

} // namespace native::helpers
