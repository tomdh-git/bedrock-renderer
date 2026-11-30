#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5ac2420, reverse-engineered from the disassembly
// of [0x5ac2420, 0x5ac2636), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// sizeof lower bound: the largest observed offset plus its width across all structs.

// Struct for base register rcx (dereferenced in this function).
// Fields read: +0x22 (byte). rcx is the `self` argument.
#pragma pack(push, 1)
struct sub_5ac2420_rcx {
    std::uint8_t pad0x00[0x22];   // +0x00..+0x21 padding (no observed access)
    std::uint8_t f22;   // +0x22: std::uint8_t R (R/W cited: 0x5ac2497:R, 0x5ac2505:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function).
// Fields read: +0x4 (uint32). r8 holds a TEB-derived pointer.
#pragma pack(push, 1)
struct sub_5ac2420_r8 {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;   // +0x04: std::uint8_t R (R/W cited: 0x5ac2451:R, 0x5ac2478:R, 0x5ac24b5:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function).
// Fields read: +0x2f, +0x31, +0x40 (bytes). rax holds a pointer from data_128c1a50.
#pragma pack(push, 1)
struct sub_5ac2420_rax {
    std::uint8_t pad0x00[0x2f];   // +0x00..+0x2e padding (no observed access)
    std::uint8_t f2f;   // +0x2f: std::uint8_t R (R/W cited: 0x5ac25ad:R)
    std::uint8_t pad0x30[0x1];   // +0x30..+0x30 padding (no observed access)
    std::uint8_t f31;   // +0x31: std::uint8_t R (R/W cited: 0x5ac255a:R, 0x5ac2602:R)
    std::uint8_t pad0x32[0xe];   // +0x32..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R (R/W cited: 0x5ac2550:R, 0x5ac25a7:R, 0x5ac25fc:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function).
// rsp+0x30 holds the stack cookie slot address (lea rbp,[rsp+0x30]).
#pragma pack(push, 1)
struct sub_5ac2420_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // +0x30: std::uint8_t R (R/W cited: 0x5ac242a:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_5ac2420_rcx, f22) == 0x22, "sub_0x5ac2420 rcx+0x22 field");
static_assert(sizeof(sub_5ac2420_rcx) >= 0x23, "sub_0x5ac2420 rcx sizeof lower bound");

static_assert(offsetof(sub_5ac2420_r8, f4) == 0x4, "sub_0x5ac2420 r8+0x4 field");
static_assert(sizeof(sub_5ac2420_r8) >= 0x5, "sub_0x5ac2420 r8 sizeof lower bound");

static_assert(offsetof(sub_5ac2420_rax, f2f) == 0x2f, "sub_0x5ac2420 rax+0x2f field");
static_assert(offsetof(sub_5ac2420_rax, f31) == 0x31, "sub_0x5ac2420 rax+0x31 field");
static_assert(offsetof(sub_5ac2420_rax, f40) == 0x40, "sub_0x5ac2420 rax+0x40 field");
static_assert(sizeof(sub_5ac2420_rax) >= 0x41, "sub_0x5ac2420 rax sizeof lower bound");

static_assert(offsetof(sub_5ac2420_rsp, f30) == 0x30, "sub_0x5ac2420 rsp+0x30 field");
static_assert(sizeof(sub_5ac2420_rsp) >= 0x31, "sub_0x5ac2420 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// Args: rcx = self (pointer to an object with a byte at +0x22), edx = low 16 bits used as a selector/index.
// Return: 32-bit zero-extended value (EAX) from a byte table / computed mask, or 0 via int3 paths that never return normally.
uintptr_t sub_5ac2420(void* self, uint16_t index);

} // namespace native::helpers
