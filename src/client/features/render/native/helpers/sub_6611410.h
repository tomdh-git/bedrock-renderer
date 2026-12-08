#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// 16-byte trivially-copyable type; assigning one to another copies all 16 bytes
// (a single 16-byte store, i.e. movups). Standard-layout so offsetof() is legal.
struct u128 {
    std::uint64_t a, b;
};

// Typed state layout(s) for sub_6611410, reverse-engineered from the disassembly
// of [0x6611410, 0x66115b5), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field NAMES/MEANINGS are descriptive.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (destination object, dereferenced in this function).
// rcx is copied to r12 (dst); rdx is the separate source object.
#pragma pack(push, 1)
struct sub_6611410_rcx {
    void* f0[2];            // +0x00: void*[2] R/W  (vtable slots 0,1)
    std::uint8_t f10;       // +0x10: std::uint8_t W (low byte of an 8-byte store at +0x10)
    std::uint8_t pad0x11[0x7];
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] R/W (buffer pointer or inline data)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W  ([0]=size, [1]=cap; +0x30 overlaps f28[1])
    std::uint8_t f38;       // +0x38: std::uint8_t W (low byte of an 8-byte store at +0x38)
    std::uint8_t pad0x39[0x5];
    std::uint8_t f3e;       // +0x3e: std::uint8_t W (byte at +0x3e, set by 8-byte store at +0x3e)
    std::uint8_t pad0x3f[0x9];
    u128 f48;               // +0x48: u128 W (movups 16-byte store at +0x48)
    u128 f58;               // +0x58: u128 W (movups 16-byte store at +0x58; kept separate from f48 via a memory-clobber call so MSVC does not merge the two adjacent movups into one vmovups at +0x48)
    std::uint8_t f68;       // +0x68: std::uint8_t W (low byte of an 8-byte store at +0x68)
    std::uint8_t pad0x69[0x7];
    std::uint8_t f70;       // +0x70: std::uint8_t W (scratch, &dst->f70 passed to add-ref)
    std::uint8_t pad0x71[0x7];
    std::uint8_t pad0x78[0x30];
    std::uint64_t fa8;      // +0xa8: std::uint64_t W
};
#pragma pack(pop)

// Struct for base register rdx (source object, dereferenced in this function).
#pragma pack(push, 1)
struct sub_6611410_rdx {
    std::uint64_t f0[2];    // +0x00: std::uint64_t[2] R
    void* f10;              // +0x10: void* R
    void* f18;              // +0x18: void* R (buffer pointer) / &f18 is inline data base
    std::uint8_t pad0x20[0x8];
    std::uint64_t f28;      // +0x28: std::uint64_t R (size)
    std::uint64_t f30;      // +0x30: std::uint64_t R (cap)
    std::uint8_t f38[6];    // +0x38: low 6 bytes of the +0x38 8-byte read (+0x38..+0x3d)
    std::uint64_t f3e;      // +0x3e: std::uint64_t R (read as 8 bytes at +0x3e, +0x3e..+0x45)
    std::uint8_t pad0x46[0x2];
    u128 f48;               // +0x48: u128 R (movups 16-byte load at +0x48)
    u128 f58;               // +0x58: u128 R (movups 16-byte load at +0x58)
    void* f68;              // +0x68: void* R
    std::uint8_t pad0x70[0x38];
    void* fa8;              // +0xa8: void* R
};
#pragma pack(pop)

static_assert(offsetof(sub_6611410_rcx, f0) == 0x0, "sub_0x6611410 rcx+0x0 field");
static_assert(offsetof(sub_6611410_rcx, f10) == 0x10, "sub_0x6611410 rcx+0x10 field");
static_assert(offsetof(sub_6611410_rcx, f18) == 0x18, "sub_0x6611410 rcx+0x18 field");
static_assert(offsetof(sub_6611410_rcx, f28) == 0x28, "sub_0x6611410 rcx+0x28 field");
static_assert(offsetof(sub_6611410_rcx, f38) == 0x38, "sub_0x6611410 rcx+0x38 field");
static_assert(offsetof(sub_6611410_rcx, f3e) == 0x3e, "sub_0x6611410 rcx+0x3e field");
static_assert(offsetof(sub_6611410_rcx, f48) == 0x48, "sub_0x6611410 rcx+0x48 field");
static_assert(offsetof(sub_6611410_rcx, f58) == 0x58, "sub_0x6611410 rcx+0x58 field");
static_assert(offsetof(sub_6611410_rcx, f68) == 0x68, "sub_0x6611410 rcx+0x68 field");
static_assert(offsetof(sub_6611410_rcx, f70) == 0x70, "sub_0x6611410 rcx+0x70 field");
static_assert(offsetof(sub_6611410_rcx, fa8) == 0xa8, "sub_0x6611410 rcx+0xa8 field");
static_assert(sizeof(sub_6611410_rcx) >= 0xb0, "sub_0x6611410 rcx sizeof lower bound");

static_assert(offsetof(sub_6611410_rdx, f0) == 0x0, "sub_0x6611410 rdx+0x0 field");
static_assert(offsetof(sub_6611410_rdx, f10) == 0x10, "sub_0x6611410 rdx+0x10 field");
static_assert(offsetof(sub_6611410_rdx, f18) == 0x18, "sub_0x6611410 rdx+0x18 field");
static_assert(offsetof(sub_6611410_rdx, f28) == 0x28, "sub_0x6611410 rdx+0x28 field");
static_assert(offsetof(sub_6611410_rdx, f30) == 0x30, "sub_0x6611410 rdx+0x30 field");
static_assert(offsetof(sub_6611410_rdx, f38) == 0x38, "sub_0x6611410 rdx+0x38 field");
static_assert(offsetof(sub_6611410_rdx, f3e) == 0x3e, "sub_0x6611410 rdx+0x3e field");
static_assert(offsetof(sub_6611410_rdx, f48) == 0x48, "sub_0x6611410 rdx+0x48 field");
static_assert(offsetof(sub_6611410_rdx, f58) == 0x58, "sub_0x6611410 rdx+0x58 field");
static_assert(offsetof(sub_6611410_rdx, f68) == 0x68, "sub_0x6611410 rdx+0x68 field");
static_assert(offsetof(sub_6611410_rdx, fa8) == 0xa8, "sub_0x6611410 rdx+0xa8 field");
static_assert(sizeof(sub_6611410_rdx) >= 0xb0, "sub_0x6611410 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = dst (r12), rdx = src (rsi) at entry;
// they are distinct objects, not the same pointer.
uintptr_t sub_6611410(void* dst, void* src);

} // namespace native::helpers
