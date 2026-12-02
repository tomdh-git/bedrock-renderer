#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_6610a70, reverse-engineered from the disassembly
// of [0x6610a70, 0x6610ab8), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands.
// One struct per base register that is dereferenced: rcx (a0) and rdx (a1).
// Field f<hex> is at offset 0x<hex>; the field names are structural.

// Layout for base register rcx (first argument) of sub_6610a70.
// Packed so every declared field sits exactly at its observed offset; the real
// object may contain alignment padding, so sizeof is a lower bound.
#pragma pack(push, 1)
struct sub_6610a70_rcx {
    std::uint8_t pad0x00[0x858];   // +0x00..+0x857 no observed access
    std::uint64_t f858;   // +0x858: 64-bit value copied to a1+0x98 (0x6610a99:R)
    std::uint32_t f860;   // +0x860: 32-bit value copied to a1+0xa0 (0x6610a8d:R)
    std::uint8_t f864;    // +0x864: byte flag set to 1 (0x6610aa7:W)
};
#pragma pack(pop)

// Layout for base register rdx (second argument) of sub_6610a70.
// Packed so every declared field sits exactly at its observed offset; the real
// object may contain alignment padding, so sizeof is a lower bound.
#pragma pack(push, 1)
struct sub_6610a70_rdx {
    std::uint8_t pad0x00[0x98];   // +0x00..+0x97 no observed access
    std::uint64_t f98;    // +0x98: 64-bit value written from a0+0x858 (0x6610aa0:W)
    std::uint32_t fa0;    // +0xa0: 32-bit value written from a0+0x860 (0x6610a93:W)
    std::uint8_t pad0xa4[0x54];   // +0xa4..+0xf7 no observed access
    std::uint8_t ff8;     // +0xf8: byte compared with 1 (0x6610a84:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_6610a70_rcx, f858) == 0x858, "sub_0x6610a70 rcx+0x858 field");
static_assert(offsetof(sub_6610a70_rcx, f860) == 0x860, "sub_0x6610a70 rcx+0x860 field");
static_assert(offsetof(sub_6610a70_rcx, f864) == 0x864, "sub_0x6610a70 rcx+0x864 field");
static_assert(sizeof(sub_6610a70_rcx) >= 0x865, "sub_0x6610a70 rcx sizeof lower bound");

static_assert(offsetof(sub_6610a70_rdx, f98) == 0x98, "sub_0x6610a70 rdx+0x98 field");
static_assert(offsetof(sub_6610a70_rdx, fa0) == 0xa0, "sub_0x6610a70 rdx+0xa0 field");
static_assert(offsetof(sub_6610a70_rdx, ff8) == 0xf8, "sub_0x6610a70 rdx+0xf8 field");
static_assert(sizeof(sub_6610a70_rdx) >= 0xf9, "sub_0x6610a70 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI), from the prologue and epilogue:
//   0x6610a76  mov rsi,rdx    second argument is the returned object
//   0x6610a79  mov rdi,rcx    first argument is the source object
//   0x6610aae  mov rax,rsi    return the second argument
std::uintptr_t sub_6610a70(void* a0, void* a1);

} // namespace native::helpers
