#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28f840, reverse-engineered from the disassembly
// of [0xc28f840, 0xc28f952), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28f840_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xc28f8ff:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28f840_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xc28f84d:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28f840_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc28f938:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0xc28f848:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c28f840_rax, f1) == 0x1, "sub_0xc28f840 rax+0x1 field");
static_assert(sizeof(sub_c28f840_rax) >= 0x2, "sub_0xc28f840 rax sizeof lower bound");

static_assert(offsetof(sub_c28f840_rbp, f0) == 0x0, "sub_0xc28f840 rbp+0x0 field");
static_assert(sizeof(sub_c28f840_rbp) >= 0x8, "sub_0xc28f840 rbp sizeof lower bound");

static_assert(offsetof(sub_c28f840_rsp, f20) == 0x20, "sub_0xc28f840 rsp+0x20 field");
static_assert(offsetof(sub_c28f840_rsp, f70) == 0x70, "sub_0xc28f840 rsp+0x70 field");
static_assert(sizeof(sub_c28f840_rsp) >= 0x71, "sub_0xc28f840 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = self (BgfxFrameBuilder*), rdx = arg2, r8 = arg3 (32-bit), returns self in rax
void* sub_c28f840(void* self, void* arg2, std::uint32_t arg3);

} // namespace native::helpers