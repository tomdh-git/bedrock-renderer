#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bcd7310, reverse-engineered from the disassembly
// of [0xbcd7310, 0xbcd747d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7310_rcx {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xbcd7331:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xbcd734d:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0xbcd7323:R)
    std::uint8_t pad0x38[0x38];   // +0x38..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t R/W  (R/W cited: 0xbcd7371:R, 0xbcd73b7:W, 0xbcd7401:R, 0xbcd7466:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7310_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0xbcd731f:R, 0xbcd7368:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcd7310_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbcd733e:R, 0xbcd73bb:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 14  (R/W cited: 0xbcd7351:R, 0xbcd73be:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcd7310_rcx, f20) == 0x20, "sub_0xbcd7310 rcx+0x20 field");
static_assert(offsetof(sub_bcd7310_rcx, f28) == 0x28, "sub_0xbcd7310 rcx+0x28 field");
static_assert(offsetof(sub_bcd7310_rcx, f30) == 0x30, "sub_0xbcd7310 rcx+0x30 field");
static_assert(offsetof(sub_bcd7310_rcx, f70) == 0x70, "sub_0xbcd7310 rcx+0x70 field");
static_assert(sizeof(sub_bcd7310_rcx) >= 0x78, "sub_0xbcd7310 rcx sizeof lower bound");

static_assert(offsetof(sub_bcd7310_rdx, f0) == 0x0, "sub_0xbcd7310 rdx+0x0 field");
static_assert(sizeof(sub_bcd7310_rdx) >= 0x2, "sub_0xbcd7310 rdx sizeof lower bound");

static_assert(offsetof(sub_bcd7310_r8, f0) == 0x0, "sub_0xbcd7310 r8+0x0 field");
static_assert(offsetof(sub_bcd7310_r8, f8) == 0x8, "sub_0xbcd7310 r8+0x8 field");
static_assert(sizeof(sub_bcd7310_r8) >= 0x10, "sub_0xbcd7310 r8 sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly.
// Arguments: rcx = a0 (sub_bcd7310_rcx*), rdx = a1 (sub_bcd7310_rdx*), r8 = a2 (sub_bcd7310_r8*)
// Return: rax = previous value of a0->f70 (uint64_t)
std::uint64_t sub_bcd7310(sub_bcd7310_rcx* a0, sub_bcd7310_rdx* a1, sub_bcd7310_r8* a2);

} // namespace native::helpers