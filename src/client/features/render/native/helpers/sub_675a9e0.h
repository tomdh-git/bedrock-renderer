#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_675a9e0, reverse-engineered from the disassembly
// of [0x675a9e0, 0x675ab40), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a9e0_rcx {
    std::uint64_t f0;   // +0x00: std::uint64_t R/W  (R/W cited: 0x675aa31:R, 0x675aa65:R, 0x675aa7e:W)
    std::uint64_t f8;   // +0x08: std::uint64_t W  (R/W cited: 0x675aa81:W, 0x675ab0c:W)
    std::uint64_t f10;  // +0x10: std::uint64_t W  (R/W cited: 0x675aa90:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a9e0_rdx {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (R/W cited: 0x675aaed:W, 0x675aafa:W)
    // +0x08: std::uint64_t R/W  (R/W cited: 0x675aa34:R, 0x675aa68:R, 0x675ab01:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0x675aab4:W)
    float f20;              // +0x20: float W  (R/W cited: 0x675aabd:W)
    float f24;              // +0x24: float W  (R/W cited: 0x675aac7:W)
    float f28;              // +0x28: float W  (R/W cited: 0x675aad1:W)
    std::uint8_t f2c;       // +0x2c: std::uint8_t W  (R/W cited: 0x675aadb:W)
    std::uint8_t pad0x2d[3]; // padding to 0x30
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a9e0_r8 {
    void* f0;               // +0x00: void* R  (R/W cited: 0x675aa97:R)
    std::uint8_t pad0x08[4]; // +0x08..+0x0b padding
    std::uint32_t fc;       // +0x0c: std::uint32_t RW  (R/W cited: 0x675ab05:RW)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a9e0_r9 {
    void* f0;               // +0x00: void* R  (R/W cited: 0x675aa94:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a9e0_r15 {
    std::uint64_t f0;       // +0x00: std::uint64_t R  (R/W cited: 0x675aaf7:R)
    void* f8;               // +0x08: void* R  (R/W cited: 0x675aaf0:R, 0x675aafd:R)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R  (R/W cited: 0x675aab0:R)
    float f20;              // +0x20: float R  (R/W cited: 0x675aab8:R)
    float f24;              // +0x24: float R  (R/W cited: 0x675aac2:R)
    float f28;              // +0x28: float R  (R/W cited: 0x675aacc:R)
    std::uint16_t f2c;      // +0x2c: std::uint16_t R  (R/W cited: 0x675aad6:R)
    std::uint8_t pad0x2e[2]; // padding to 0x30
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_675a9e0_rcx, f0) == 0x0, "sub_0x675a9e0 rcx+0x0 field");
static_assert(offsetof(sub_675a9e0_rcx, f8) == 0x8, "sub_0x675a9e0 rcx+0x8 field");
static_assert(offsetof(sub_675a9e0_rcx, f10) == 0x10, "sub_0x675a9e0 rcx+0x10 field");
static_assert(sizeof(sub_675a9e0_rcx) >= 0x18, "sub_0x675a9e0 rcx sizeof lower bound");

static_assert(offsetof(sub_675a9e0_rdx, f0) == 0x0, "sub_0x675a9e0 rdx+0x0 field");
static_assert(offsetof(sub_675a9e0_rdx, f10) == 0x10, "sub_0x675a9e0 rdx+0x10 field");
static_assert(offsetof(sub_675a9e0_rdx, f20) == 0x20, "sub_0x675a9e0 rdx+0x20 field");
static_assert(offsetof(sub_675a9e0_rdx, f24) == 0x24, "sub_0x675a9e0 rdx+0x24 field");
static_assert(offsetof(sub_675a9e0_rdx, f28) == 0x28, "sub_0x675a9e0 rdx+0x28 field");
static_assert(offsetof(sub_675a9e0_rdx, f2c) == 0x2c, "sub_0x675a9e0 rdx+0x2c field");
static_assert(sizeof(sub_675a9e0_rdx) >= 0x30, "sub_0x675a9e0 rdx sizeof lower bound");

static_assert(offsetof(sub_675a9e0_r8, f0) == 0x0, "sub_0x675a9e0 r8+0x0 field");
static_assert(offsetof(sub_675a9e0_r8, fc) == 0xc, "sub_0x675a9e0 r8+0xc field");
static_assert(sizeof(sub_675a9e0_r8) >= 0x10, "sub_0x675a9e0 r8 sizeof lower bound");

static_assert(offsetof(sub_675a9e0_r9, f0) == 0x0, "sub_0x675a9e0 r9+0x0 field");
static_assert(sizeof(sub_675a9e0_r9) >= 0x8, "sub_0x675a9e0 r9 sizeof lower bound");

static_assert(offsetof(sub_675a9e0_r15, f0) == 0x0, "sub_0x675a9e0 r15+0x0 field");
static_assert(offsetof(sub_675a9e0_r15, f8) == 0x8, "sub_0x675a9e0 r15+0x8 field");
static_assert(offsetof(sub_675a9e0_r15, f10) == 0x10, "sub_0x675a9e0 r15+0x10 field");
static_assert(offsetof(sub_675a9e0_r15, f20) == 0x20, "sub_0x675a9e0 r15+0x20 field");
static_assert(offsetof(sub_675a9e0_r15, f24) == 0x24, "sub_0x675a9e0 r15+0x24 field");
static_assert(offsetof(sub_675a9e0_r15, f28) == 0x28, "sub_0x675a9e0 r15+0x28 field");
static_assert(offsetof(sub_675a9e0_r15, f2c) == 0x2c, "sub_0x675a9e0 r15+0x2c field");
static_assert(sizeof(sub_675a9e0_r15) >= 0x30, "sub_0x675a9e0 r15 sizeof lower bound");

// Forward declarations for callees (boundary functions)
using sub_75b60_t = void(*)();
using sub_9bc830_t = void*(*)(std::uint64_t size);
using sub_eea6040_t = void*(*)(void* allocator, std::uint64_t size);

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly.
// rcx = self (BgfxFrameBuilder*), rdx = count, r8 = src_ptr, r9 = dst_ptr
std::uint64_t sub_675a9e0(void* self, std::uint64_t count, void* src_ptr, void* dst_ptr);

} // namespace native::helpers