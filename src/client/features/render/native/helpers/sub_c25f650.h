#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c25f650, reverse-engineered from the disassembly
// of [0xc25f650, 0xc25f67c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c25f650_rcx {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xc25f658:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c25f650_rcx, f58) == 0x58, "sub_0xc25f650 rcx+0x58 field");
static_assert(sizeof(sub_c25f650_rcx) >= 0x60, "sub_0xc25f650 rcx sizeof lower bound");

static_assert(offsetof(sub_c25f650_rcx, f58) == 0x58, "layout");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc25f650  push rsi; 0xc25f651  sub rsp,0x20; 0xc25f655  mov rsi,rdx; 0xc25f658  mov rcx,[rcx+0x58]
uintptr_t sub_c25f650(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
