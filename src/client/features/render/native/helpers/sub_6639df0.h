#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6639df0, reverse-engineered from the disassembly
// of [0x6639df0, 0x6639e78), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639df0_rcx {
    std::uint8_t pad0x00[0x158];   // +0x00..+0x157 padding (no observed access)
    std::uint64_t rendererPtr;     // +0x158: std::uint64_t R  (R/W cited: 0x6639e32:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639df0_rax {
    void* vtable;                  // +0x00: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x6639e64:R)
    std::uint8_t pad0x08[0x18];    // +0x08..+0x1f padding (no observed access)
    std::uint64_t dtorPtr;         // +0x20: std::uint64_t R  (R/W cited: 0x6639e67:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639df0_rbp {
    std::uint8_t pad0x00[0x30];    // +0x00..+0x2f padding (no observed access)
    float stackParam5;             // +0x30: float R  (R/W cited: 0x6639e02:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6639df0_rsp {
    std::uint8_t pad0x00[0x70];    // +0x00..+0x6f padding (no observed access)
    std::uint64_t savedRbp;        // +0x70: std::uint64_t R  (R/W cited: 0x6639df5:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6639df0_rcx, rendererPtr) == 0x158, "sub_0x6639df0 rcx+0x158 field");
static_assert(sizeof(sub_6639df0_rcx) >= 0x160, "sub_0x6639df0 rcx sizeof lower bound");

static_assert(offsetof(sub_6639df0_rax, vtable) == 0x0, "sub_0x6639df0 rax+0x0 field");
static_assert(offsetof(sub_6639df0_rax, dtorPtr) == 0x20, "sub_0x6639df0 rax+0x20 field");
static_assert(sizeof(sub_6639df0_rax) >= 0x28, "sub_0x6639df0 rax sizeof lower bound");

static_assert(offsetof(sub_6639df0_rbp, stackParam5) == 0x30, "sub_0x6639df0 rbp+0x30 field");
static_assert(sizeof(sub_6639df0_rbp) >= 0x34, "sub_0x6639df0 rbp sizeof lower bound");

static_assert(offsetof(sub_6639df0_rsp, savedRbp) == 0x70, "sub_0x6639df0 rsp+0x70 field");
static_assert(sizeof(sub_6639df0_rsp) >= 0x78, "sub_0x6639df0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// RCX = self, XMM1-3 = float params 2-4, stack at [rbp+0x30] = float param 5 (XMM0 ignored)
// Returns uintptr_t (RAX at return)
uintptr_t sub_6639df0(void* self, float, float param2, float param3, float param4, float param5);

} // namespace native::helpers