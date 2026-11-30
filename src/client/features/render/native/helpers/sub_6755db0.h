#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6755db0, reverse-engineered from the disassembly
// of [0x6755db0, 0x6755e9d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6755db0_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x6755dd8:W, 0x6755de6:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x6755dd4:W, 0x6755de2:W)
    std::uint32_t f20;   // // +0x20: std::uint32_t W  (R/W cited: 0x6755dff:W)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x6755dc7:W, 0x6755e02:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x6755e1e:R)
    std::uint8_t pad0x31[0x1c7];   // +0x31..+0x1f7 padding (no observed access)
    std::uint8_t f1f8;   // // +0x1f8: std::uint8_t W  (R/W cited: 0x6755e06:W, 0x6755e5e:W)
    std::uint8_t pad0x1f9[0x7];   // +0x1f9..+0x1ff padding (no observed access)
    std::uint64_t f200[2];   // // +0x200: std::uint64_t[2] W  (R/W cited: 0x6755e68:W, 0x6755e76:W)
    // // +0x208: std::uint64_t W  (R/W cited: 0x6755e84:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6755db0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x6755ddb:R, 0x6755df9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x6755dde:R, 0x6755de9:W)
    // // +0x18: std::uint64_t W  (R/W cited: 0x6755df1:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f20;   // // +0x20: std::uint32_t R  (R/W cited: 0x6755dfc:R)
    std::uint8_t pad0x24[0x4];   // +0x24..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x6755dcb:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x6755e26:R)
    std::uint8_t pad0x31[0x1c7];   // +0x31..+0x1f7 padding (no observed access)
    std::uint8_t f1f8;   // // +0x1f8: std::uint8_t R  (R/W cited: 0x6755e0d:R)
    std::uint8_t pad0x1f9[0x7];   // +0x1f9..+0x1ff padding (no observed access)
    std::uint64_t f200[2];   // // +0x200: std::uint64_t[2] R/W  (R/W cited: 0x6755e6f:R, 0x6755e8b:W)
    // // +0x208: std::uint64_t R  (R/W cited: 0x6755e7d:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6755db0_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x6755db7:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6755db0_rcx, f0) == 0x0, "sub_0x6755db0 rcx+0x0 field");
static_assert(offsetof(sub_6755db0_rcx, f10) == 0x10, "sub_0x6755db0 rcx+0x10 field");
static_assert(offsetof(sub_6755db0_rcx, f20) == 0x20, "sub_0x6755db0 rcx+0x20 field");
static_assert(offsetof(sub_6755db0_rcx, f28) == 0x28, "sub_0x6755db0 rcx+0x28 field");
static_assert(offsetof(sub_6755db0_rcx, f30) == 0x30, "sub_0x6755db0 rcx+0x30 field");
static_assert(offsetof(sub_6755db0_rcx, f1f8) == 0x1f8, "sub_0x6755db0 rcx+0x1f8 field");
static_assert(offsetof(sub_6755db0_rcx, f200) == 0x200, "sub_0x6755db0 rcx+0x200 field");
static_assert(sizeof(sub_6755db0_rcx) >= 0x210, "sub_0x6755db0 rcx sizeof lower bound");

static_assert(offsetof(sub_6755db0_rdx, f0) == 0x0, "sub_0x6755db0 rdx+0x0 field");
static_assert(offsetof(sub_6755db0_rdx, f10) == 0x10, "sub_0x6755db0 rdx+0x10 field");
static_assert(offsetof(sub_6755db0_rdx, f20) == 0x20, "sub_0x6755db0 rdx+0x20 field");
static_assert(offsetof(sub_6755db0_rdx, f28) == 0x28, "sub_0x6755db0 rdx+0x28 field");
static_assert(offsetof(sub_6755db0_rdx, f30) == 0x30, "sub_0x6755db0 rdx+0x30 field");
static_assert(offsetof(sub_6755db0_rdx, f1f8) == 0x1f8, "sub_0x6755db0 rdx+0x1f8 field");
static_assert(offsetof(sub_6755db0_rdx, f200) == 0x200, "sub_0x6755db0 rdx+0x200 field");
static_assert(sizeof(sub_6755db0_rdx) >= 0x210, "sub_0x6755db0 rdx sizeof lower bound");

static_assert(offsetof(sub_6755db0_rsp, f40) == 0x40, "sub_0x6755db0 rsp+0x40 field");
static_assert(sizeof(sub_6755db0_rsp) >= 0x41, "sub_0x6755db0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage:
// rcx = destination object (this), rdx = source object
// Returns pointer to destination (rcx)
sub_6755db0_rcx* sub_6755db0(sub_6755db0_rcx* dst, sub_6755db0_rdx* src);

} // namespace native::helpers