#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_7d7890, reverse-engineered from the disassembly
// of [0x7d7890, 0x7d78f6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_7d7890_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x7d78c0:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x7d78c3:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_7d7890_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x7d789d:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_7d7890_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x7d7898:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_7d7890_rdx, f0) == 0x0, "sub_0x7d7890 rdx+0x0 field");
static_assert(offsetof(sub_7d7890_rdx, f8) == 0x8, "sub_0x7d7890 rdx+0x8 field");
static_assert(sizeof(sub_7d7890_rdx) >= 0x10, "sub_0x7d7890 rdx sizeof lower bound");

static_assert(offsetof(sub_7d7890_rbp, f0) == 0x0, "sub_0x7d7890 rbp+0x0 field");
static_assert(sizeof(sub_7d7890_rbp) >= 0x8, "sub_0x7d7890 rbp sizeof lower bound");

static_assert(offsetof(sub_7d7890_rsp, f40) == 0x40, "sub_0x7d7890 rsp+0x40 field");
static_assert(sizeof(sub_7d7890_rsp) >= 0x41, "sub_0x7d7890 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
uintptr_t sub_9b020(void* a1, std::uint32_t* a2, std::uint8_t* a3);
void sub_aa840(void* a1, std::uint32_t* a2, std::uint64_t a3);

// Signature (x64 Microsoft ABI) - first argument in rcx, second in rdx
// Returns the first argument (rcx) after processing
uintptr_t sub_7d7890(void* a1, const sub_7d7890_rdx* a2);

} // namespace native::helpers
