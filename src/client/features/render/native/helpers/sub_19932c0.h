#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_19932c0, reverse-engineered from the disassembly
// of [0x19932c0, 0x19935ed), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reverse-engineered.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_19932c0_rcx {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x1993340:R, 0x199344d:R, 0x1993480:R, 0x19934df:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x1993355:R, 0x199349d:R)
    std::uint64_t f10;  // +0x10: std::uint64_t R  (R/W cited: 0x1993367:R)
    std::uint64_t f18;  // +0x18: std::uint64_t R  (R/W cited: 0x1993381:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_19932c0_rcx, f0) == 0x0, "sub_0x19932c0 rcx+0x0 field");
static_assert(offsetof(sub_19932c0_rcx, f8) == 0x8, "sub_0x19932c0 rcx+0x8 field");
static_assert(offsetof(sub_19932c0_rcx, f10) == 0x10, "sub_0x19932c0 rcx+0x10 field");
static_assert(offsetof(sub_19932c0_rcx, f18) == 0x18, "sub_0x19932c0 rcx+0x18 field");
static_assert(sizeof(sub_19932c0_rcx) >= 0x20, "sub_0x19932c0 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI) - argument and return types derived from analysis.
// RCX = input buffer pointer (const void*)
// RDX = input length (size_t)
// R8  = seed (uint64_t)
// Returns: uint64_t hash value
std::uint64_t sub_19932c0(const void* input, std::size_t length, std::uint64_t seed);

} // namespace native::helpers