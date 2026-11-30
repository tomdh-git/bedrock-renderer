#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6686350, reverse-engineered from the disassembly
// of [0x6686350, 0x668637f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6686350_rcx {
    std::uint8_t pad0x00[0x138];   // +0x00..+0x137 padding (no observed access)
    void* f138;   // // +0x138: void* R  (R/W cited: 0x6686358:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6686350_rcx, f138) == 0x138, "sub_0x6686350 rcx+0x138 field");
static_assert(sizeof(sub_6686350_rcx) >= 0x140, "sub_0x6686350 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI) - two arguments: rcx (self), rdx (arg2).
// Returns uintptr_t (rax): 0 if sub_abd50 returns 0, otherwise result of sub_5f6920.
uintptr_t sub_6686350(sub_6686350_rcx* self, void* arg2);

} // namespace native::helpers