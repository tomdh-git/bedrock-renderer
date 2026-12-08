#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_1751bf0, reverse-engineered from the disassembly
// of [0x1751bf0, 0x1751dc9), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field NAMES are
// meaningful names chosen by the reverser (offsets never moved).
// One struct per base register that is dereferenced. The struct is packed
// (#pragma pack(1)) so every declared field sits exactly at its observed offset
// and offsetof() matches it. sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function).
// rcx = destination object (returned in rax). f0[0]=buf begin, f0[1]=buf end,
// f10 = end pointer after allocation.
#pragma pack(push, 1)
struct sub_1751bf0_rcx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (cited: 0x1751c1e, 0x1751cb0)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (cited: 0x1751c21, 0x1751cbc)
    std::uint64_t f18;   // +0x18: std::uint64_t W  (cited: 0x1751cea)
    std::uint32_t f20;   // +0x20: std::uint32_t W  (cited: 0x1751ce1)
    std::uint8_t pad0x24[4];   // +0x24..+0x27 padding (no observed access)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] R/W  (cited: 0x1751cef, 0x1751d6e)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] R/W  (cited: 0x1751cf5, 0x1751d1a)
    std::uint64_t f48;   // +0x48: std::uint64_t W  (cited: 0x1751cfb, 0x1751d2b, 0x1751d67)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function).
// rdx = source object. f0 = buffer begin, f8 = buffer end (exclusive).
#pragma pack(push, 1)
struct sub_1751bf0_rdx {
    void* f0;   // +0x00: void* R  (cited: 0x1751c2d, 0x1751cc1)
    void* f8;   // +0x08: void* R  (cited: 0x1751c29, 0x1751cc4)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // +0x18: std::uint64_t R  (cited: 0x1751ce6)
    std::uint32_t f20;   // +0x20: std::uint32_t R  (cited: 0x1751cde)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function).
// r8 = arg2. Passed to sub_1770680 as its 3rd argument.
#pragma pack(push, 1)
struct sub_1751bf0_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (cited: 0x1751d45)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (cited: 0x1751d38, 0x1751d4b)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function).
// r9 = arg3. f8 is non-zero -> refcounted object (lock inc at [f8+8]).
#pragma pack(push, 1)
struct sub_1751bf0_r9 {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (cited: 0x1751d1f, 0x1751d5b)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (cited: 0x1751d04, 0x1751d27, 0x1751d63)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function).
// r14 = running size value; f27 observed as byte at +0x27.
#pragma pack(push, 1)
struct sub_1751bf0_r14 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W  (cited: 0x1751c63, 0x1751c94, 0x1751d35, 0x1751d48)
    std::uint8_t pad0x10[0x17];   // +0x10..+0x26 padding (no observed access)
    std::uint8_t f27;   // +0x27: std::uint8_t R  (cited: 0x1751c58)
};
#pragma pack(pop)

// Struct for base register rsp (used for stack/scratch accesses).
#pragma pack(push, 1)
struct sub_1751bf0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // +0x50: std::uint8_t R  (cited: 0x1751bfe)
};
#pragma pack(pop)

static_assert(offsetof(sub_1751bf0_rcx, f0) == 0x0, "sub_0x1751bf0 rcx+0x0 field");
static_assert(offsetof(sub_1751bf0_rcx, f10) == 0x10, "sub_0x1751bf0 rcx+0x10 field");
static_assert(offsetof(sub_1751bf0_rcx, f18) == 0x18, "sub_0x1751bf0 rcx+0x18 field");
static_assert(offsetof(sub_1751bf0_rcx, f20) == 0x20, "sub_0x1751bf0 rcx+0x20 field");
static_assert(offsetof(sub_1751bf0_rcx, f28) == 0x28, "sub_0x1751bf0 rcx+0x28 field");
static_assert(offsetof(sub_1751bf0_rcx, f38) == 0x38, "sub_0x1751bf0 rcx+0x38 field");
static_assert(offsetof(sub_1751bf0_rcx, f48) == 0x48, "sub_0x1751bf0 rcx+0x48 field");
static_assert(sizeof(sub_1751bf0_rcx) >= 0x50, "sub_0x1751bf0 rcx sizeof lower bound");

static_assert(offsetof(sub_1751bf0_rdx, f0) == 0x0, "sub_0x1751bf0 rdx+0x0 field");
static_assert(offsetof(sub_1751bf0_rdx, f8) == 0x8, "sub_0x1751bf0 rdx+0x8 field");
static_assert(offsetof(sub_1751bf0_rdx, f18) == 0x18, "sub_0x1751bf0 rdx+0x18 field");
static_assert(offsetof(sub_1751bf0_rdx, f20) == 0x20, "sub_0x1751bf0 rdx+0x20 field");
static_assert(sizeof(sub_1751bf0_rdx) >= 0x24, "sub_0x1751bf0 rdx sizeof lower bound");

static_assert(offsetof(sub_1751bf0_r8, f0) == 0x0, "sub_0x1751bf0 r8+0x0 field");
static_assert(offsetof(sub_1751bf0_r8, f8) == 0x8, "sub_0x1751bf0 r8+0x8 field");
static_assert(sizeof(sub_1751bf0_r8) >= 0x10, "sub_0x1751bf0 r8 sizeof lower bound");

static_assert(offsetof(sub_1751bf0_r9, f0) == 0x0, "sub_0x1751bf0 r9+0x0 field");
static_assert(offsetof(sub_1751bf0_r9, f8) == 0x8, "sub_0x1751bf0 r9+0x8 field");
static_assert(sizeof(sub_1751bf0_r9) >= 0x10, "sub_0x1751bf0 r9 sizeof lower bound");

static_assert(offsetof(sub_1751bf0_r14, f0) == 0x0, "sub_0x1751bf0 r14+0x0 field");
static_assert(offsetof(sub_1751bf0_r14, f27) == 0x27, "sub_0x1751bf0 r14+0x27 field");
static_assert(sizeof(sub_1751bf0_r14) >= 0x28, "sub_0x1751bf0 r14 sizeof lower bound");

static_assert(offsetof(sub_1751bf0_rsp, f50) == 0x50, "sub_0x1751bf0 rsp+0x50 field");
static_assert(sizeof(sub_1751bf0_rsp) >= 0x51, "sub_0x1751bf0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = dest, rdx = src, r8 = arg2, r9 = arg3; return value = dest.
sub_1751bf0_rcx* sub_1751bf0(sub_1751bf0_rcx* dest, sub_1751bf0_rdx* src,
                             sub_1751bf0_r8* arg2, sub_1751bf0_r9* arg3);

} // namespace native::helpers
