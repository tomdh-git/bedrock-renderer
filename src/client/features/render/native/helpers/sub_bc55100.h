#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout for sub_bc55100, reverse-engineered from the disassembly
// of [0xbc55100, 0xbc5568e). Offsets/widths come straight from the instruction
// operands; field names/meanings are reverse-engineered.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it.

// Vector-like buffer object pointed to by rcx (this): data_ptr@0, size_ptr@8, capacity@0x10.
#pragma pack(push, 1)
struct sub_bc55100_rcx {
    void* data_ptr;        // +0x00: void* R/W - buffer data (begin)
    void* size_ptr;        // +0x08: void* R/W - buffer size (end of used data)
    std::uint64_t capacity; // +0x10: std::uint64_t R/W - end of allocated storage
};
#pragma pack(pop)

// 0x20-byte element written into the buffer: u32@0, u64@8, u64@0x10, u8@0x1a.
#pragma pack(push, 1)
struct sub_bc55100_elem {
    std::uint32_t tag;     // +0x00: std::uint32_t W
    std::uint8_t pad0x04[4]; // +0x04..0x07 padding
    std::uint64_t seed;    // +0x08: std::uint64_t W
    std::uint64_t hash;    // +0x10: std::uint64_t W
    std::uint8_t pad0x18[2]; // +0x18..0x19 padding
    std::uint8_t type;     // +0x1a: std::uint8_t W
};
#pragma pack(pop)

static_assert(offsetof(sub_bc55100_rcx, data_ptr) == 0x0, "sub_bc55100 rcx+0x0 field");
static_assert(offsetof(sub_bc55100_rcx, size_ptr) == 0x8, "sub_bc55100 rcx+0x8 field");
static_assert(offsetof(sub_bc55100_rcx, capacity) == 0x10, "sub_bc55100 rcx+0x10 field");
static_assert(sizeof(sub_bc55100_rcx) >= 0x18, "sub_bc55100 rcx sizeof lower bound");

static_assert(offsetof(sub_bc55100_elem, tag) == 0x0, "sub_bc55100 elem+0x0 field");
static_assert(offsetof(sub_bc55100_elem, seed) == 0x8, "sub_bc55100 elem+0x8 field");
static_assert(offsetof(sub_bc55100_elem, hash) == 0x10, "sub_bc55100 elem+0x10 field");
static_assert(offsetof(sub_bc55100_elem, type) == 0x1a, "sub_bc55100 elem+0x1a field");
static_assert(sizeof(sub_bc55100_elem) >= 0x1b, "sub_bc55100 elem sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = vector*, rdx = const char* name, r8 = uint8_t flags, r9 = uint16_t divisor,
// stack 5th arg = uint16_t hash_seed_hi. Returns uintptr_t (the vector pointer).
uintptr_t sub_bc55100(void* vector, const char* name, uint8_t flags, uint16_t divisor, uint16_t hash_seed_hi);

} // namespace native::helpers
