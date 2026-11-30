#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_661a2b0, reverse-engineered from the disassembly
// of [0x661a2b0, 0x661a2e3), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_661a2b0_rcx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint64_t frameBuilderPtr;   // +0x28: std::uint64_t R  (R/W cited: 0x661a2c1:R)
    std::uint8_t pad0x30[0x869];   // +0x30..+0x898 padding (no observed access)
    std::uint8_t hasRunFlag;   // +0x899: std::uint8_t R/W  (R/W cited: 0x661a2b6:R, 0x661a2d0:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_661a2b0_rcx, frameBuilderPtr) == 0x28, "sub_0x661a2b0 rcx+0x28 field");
static_assert(offsetof(sub_661a2b0_rcx, hasRunFlag) == 0x899, "sub_0x661a2b0 rcx+0x899 field");
static_assert(sizeof(sub_661a2b0_rcx) >= 0x89a, "sub_0x661a2b0 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI) - first argument in rcx (this/self), return in rax.
// Returns 1 on first call (initialization ran), 0 on subsequent calls.
uintptr_t sub_661a2b0(void* self);

} // namespace native::helpers