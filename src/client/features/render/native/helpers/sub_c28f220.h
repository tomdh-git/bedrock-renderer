#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28f220, reverse-engineered from the disassembly
// of [0xc28f220, 0xc28f2e2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28f220_rbp {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    std::uint64_t output_ptr;     // +0x58: std::uint64_t R  (R/W cited: 0xc28f249:R, 0xc28f281:R, 0xc28f2c0:R)
    std::uint64_t context_ptr;    // +0x60: std::uint64_t R  (R/W cited: 0xc28f268:R, 0xc28f2b7:R)
    std::uint64_t flags;          // +0x68: std::uint64_t R  (R/W cited: 0xc28f255:R)
    std::uint8_t pad0x70[0x18];   // +0x70..+0x87 padding (no observed access)
    std::uint64_t unwind_marker;  // +0x88: std::uint64_t W  (R/W cited: 0xc28f235:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28f220_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t stack_cookie;    // +0x80: std::uint8_t R  (R/W cited: 0xc28f22d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c28f220_rbp, output_ptr) == 0x58, "sub_0xc28f220 rbp+0x58 field");
static_assert(offsetof(sub_c28f220_rbp, context_ptr) == 0x60, "sub_0xc28f220 rbp+0x60 field");
static_assert(offsetof(sub_c28f220_rbp, flags) == 0x68, "sub_0xc28f220 rbp+0x68 field");
static_assert(offsetof(sub_c28f220_rbp, unwind_marker) == 0x88, "sub_0xc28f220 rbp+0x88 field");
static_assert(sizeof(sub_c28f220_rbp) >= 0x90, "sub_0xc28f220 rbp sizeof lower bound");

static_assert(offsetof(sub_c28f220_rsp, stack_cookie) == 0x80, "sub_0xc28f220 rsp+0x80 field");
static_assert(sizeof(sub_c28f220_rsp) >= 0x81, "sub_0xc28f220 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = a1 (saved to rsi, returned in rax), rdx = a2 (saved to rdi), r8 = a3 (saved to rbx)
uintptr_t sub_c28f220(void* a1, void* a2, void* a3);

} // namespace native::helpers