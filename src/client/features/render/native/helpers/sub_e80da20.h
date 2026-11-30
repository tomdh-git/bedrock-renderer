#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80da20, reverse-engineered from the disassembly
// of [0xe80da20, 0xe80da4d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80da20_rcx {
    // +0x00: pointer to a render resource object (loaded into RSI at 0xe80da25, used as 'this' for subsequent calls)
    std::uint64_t m_ptr;   // R (R/W cited: 0xe80da25:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(sub_e80da20_rcx, m_ptr) == 0x0, "sub_0xe80da20 rcx+0x0 field");
static_assert(sizeof(sub_e80da20_rcx) >= 0x8, "sub_0xe80da20 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI) - return type matches the tail-called sub_e935700.
uintptr_t sub_e80da20(sub_e80da20_rcx* self);

} // namespace native::helpers