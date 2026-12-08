#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6e184f0, reverse-engineered from the disassembly
// of [0x6e184f0, 0x6e18669), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are a
// reverse-engineering decision. One struct per base register that is dereferenced.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. Explicit padding fields preserve the
// observed gaps (e.g. +0x08..+0x0f and +0x24..+0x27 are not accessed as fields).
// The real object may have compiler-inserted alignment padding, so sizeof is a lower
// bound, not an exact size.

// Struct for base register rcx (the destination string, dereferenced in this function).
// Offsets observed: +0x00 (data ptr/SSO buffer), +0x10 (size), +0x18 (capacity),
// +0x20 (flag u32), +0x28 (init flag u8).
#pragma pack(push, 1)
struct sub_6e184f0_rcx {
    char*         _Myptr;            // +0x00: data pointer / SSO buffer (R/W)
    std::uint8_t  _pad0x08[0x8];     // +0x08..+0x0f padding (no observed access)
    std::uint64_t _Mysize;           // +0x10: size (W)
    std::uint64_t _Myres;            // +0x18: capacity (R/W)
    std::uint32_t _flag;             // +0x20: flag (W)
    std::uint8_t  _pad0x24[0x4];     // +0x24..+0x27 padding (no observed access)
    std::uint8_t  _init;             // +0x28: init flag (R/W)
};
#pragma pack(pop)

// Struct for base register rdx (the source string, dereferenced in this function).
// Offsets observed: +0x00 (data pointer), +0x10 (size), +0x18 (capacity), +0x20 (flag u32).
#pragma pack(push, 1)
struct sub_6e184f0_rdx {
    const char*   _Myptr;            // +0x00: source data pointer (R)
    std::uint8_t  _pad0x08[0x8];     // +0x08..+0x0f padding (no observed access)
    std::uint64_t _Mysize;           // +0x10: source size (R)
    std::uint64_t _Myres;            // +0x18: source capacity (R)
    std::uint32_t _flag;             // +0x20: source flag (R)
};
#pragma pack(pop)

static_assert(offsetof(sub_6e184f0_rcx, _Myptr) == 0x0, "sub_6e184f0 rcx+0x0 field");
static_assert(offsetof(sub_6e184f0_rcx, _Mysize) == 0x10, "sub_6e184f0 rcx+0x10 field");
static_assert(offsetof(sub_6e184f0_rcx, _Myres) == 0x18, "sub_6e184f0 rcx+0x18 field");
static_assert(offsetof(sub_6e184f0_rcx, _flag) == 0x20, "sub_6e184f0 rcx+0x20 field");
static_assert(offsetof(sub_6e184f0_rcx, _init) == 0x28, "sub_6e184f0 rcx+0x28 field");
static_assert(sizeof(sub_6e184f0_rcx) >= 0x29, "sub_6e184f0 rcx sizeof lower bound");

static_assert(offsetof(sub_6e184f0_rdx, _Myptr) == 0x0, "sub_6e184f0 rdx+0x0 field");
static_assert(offsetof(sub_6e184f0_rdx, _Mysize) == 0x10, "sub_6e184f0 rdx+0x10 field");
static_assert(offsetof(sub_6e184f0_rdx, _Myres) == 0x18, "sub_6e184f0 rdx+0x18 field");
static_assert(offsetof(sub_6e184f0_rdx, _flag) == 0x20, "sub_6e184f0 rdx+0x20 field");
static_assert(sizeof(sub_6e184f0_rdx) >= 0x24, "sub_6e184f0 rdx sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = destination string, RDX = source string.
// The test harness calls with 4 register args (RCX, RDX, R8, R9) to preserve
// volatile registers that flow through to sub_9d6d0. The game calls with 2 args.
void sub_6e184f0(sub_6e184f0_rcx* self, const sub_6e184f0_rdx* other, std::uint64_t r8_in = 0, std::uint64_t r9_in = 0);

} // namespace native::helpers
