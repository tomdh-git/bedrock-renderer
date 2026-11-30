#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_1eac280, reverse-engineered from the disassembly
// of [0x1eac280, 0x1eac5b2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1eac280_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x1eac2a0:R, 0x1eac310:R, 0x1eac341:R, 0x1eac42b:R, 0x1eac523:R, 0x1eac558:W)
    void* f8;   // // +0x08: void* R/W  (R/W cited: 0x1eac2e2:R, 0x1eac42e:R, 0x1eac562:W)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0x1eac2a3:R, 0x1eac52b:R, 0x1eac569:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1eac280_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0x1eac43d:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x1eac313:R, 0x1eac344:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1eac280_r15 {
    std::uint32_t f0;   // // +0x00: std::uint32_t W  (R/W cited: 0x1eac37a:W, 0x1eac3d0:W)
    std::uint64_t f4[2];   // // +0x04: std::uint64_t[2] W  (R/W cited: 0x1eac384:W, 0x1eac3d7:W)
    std::uint32_t f14;   // // +0x14: std::uint32_t W  (R/W cited: 0x1eac389:W, 0x1eac3dc:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x1eac391:W, 0x1eac3e4:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0x1eac396:W, 0x1eac3e9:W)
    std::uint64_t f2c[2];   // // +0x2c: std::uint64_t[2] W  (R/W cited: 0x1eac39e:W, 0x1eac3f1:W)
    std::uint32_t f3c;   // // +0x3c: std::uint32_t W  (R/W cited: 0x1eac3a3:W, 0x1eac3f6:W)
    std::uint8_t pad0x40[0x4];   // +0x40..+0x43 padding (no observed access)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] W  (R/W cited: 0x1eac3fa:W)
    std::uint32_t f54;   // // +0x54: std::uint32_t W  (R/W cited: 0x1eac3ff:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x1eac407:W)
    std::uint32_t f68;   // // +0x68: std::uint32_t W  (R/W cited: 0x1eac40c:W)
    std::uint64_t f6c[2];   // // +0x6c: std::uint64_t[2] W  (R/W cited: 0x1eac414:W)
    std::uint32_t f7c;   // // +0x7c: std::uint32_t W  (R/W cited: 0x1eac419:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1eac280_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x1eac598:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_1eac280_rcx, f0) == 0x0, "sub_0x1eac280 rcx+0x0 field");
static_assert(offsetof(sub_1eac280_rcx, f8) == 0x8, "sub_0x1eac280 rcx+0x8 field");
static_assert(offsetof(sub_1eac280_rcx, f10) == 0x10, "sub_0x1eac280 rcx+0x10 field");
static_assert(sizeof(sub_1eac280_rcx) >= 0x18, "sub_0x1eac280 rcx sizeof lower bound");

static_assert(offsetof(sub_1eac280_rdx, f0) == 0x0, "sub_0x1eac280 rdx+0x0 field");
static_assert(offsetof(sub_1eac280_rdx, f8) == 0x8, "sub_0x1eac280 rdx+0x8 field");
static_assert(sizeof(sub_1eac280_rdx) >= 0x10, "sub_0x1eac280 rdx sizeof lower bound");

static_assert(offsetof(sub_1eac280_r15, f0) == 0x0, "sub_0x1eac280 r15+0x0 field");
static_assert(offsetof(sub_1eac280_r15, f4) == 0x4, "sub_0x1eac280 r15+0x4 field");
static_assert(offsetof(sub_1eac280_r15, f14) == 0x14, "sub_0x1eac280 r15+0x14 field");
static_assert(offsetof(sub_1eac280_r15, f18) == 0x18, "sub_0x1eac280 r15+0x18 field");
static_assert(offsetof(sub_1eac280_r15, f28) == 0x28, "sub_0x1eac280 r15+0x28 field");
static_assert(offsetof(sub_1eac280_r15, f2c) == 0x2c, "sub_0x1eac280 r15+0x2c field");
static_assert(offsetof(sub_1eac280_r15, f3c) == 0x3c, "sub_0x1eac280 r15+0x3c field");
static_assert(offsetof(sub_1eac280_r15, f44) == 0x44, "sub_0x1eac280 r15+0x44 field");
static_assert(offsetof(sub_1eac280_r15, f54) == 0x54, "sub_0x1eac280 r15+0x54 field");
static_assert(offsetof(sub_1eac280_r15, f58) == 0x58, "sub_0x1eac280 r15+0x58 field");
static_assert(offsetof(sub_1eac280_r15, f68) == 0x68, "sub_0x1eac280 r15+0x68 field");
static_assert(offsetof(sub_1eac280_r15, f6c) == 0x6c, "sub_0x1eac280 r15+0x6c field");
static_assert(offsetof(sub_1eac280_r15, f7c) == 0x7c, "sub_0x1eac280 r15+0x7c field");
static_assert(sizeof(sub_1eac280_r15) >= 0x80, "sub_0x1eac280 r15 sizeof lower bound");

static_assert(offsetof(sub_1eac280_rsp, f20) == 0x20, "sub_0x1eac280 rsp+0x20 field");
static_assert(sizeof(sub_1eac280_rsp) >= 0x28, "sub_0x1eac280 rsp sizeof lower bound");

// Forward declarations for callees
extern "C" void sub_75740();
extern "C" void sub_75b60();
extern "C" void sub_9bc830(void* ptr);
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* a3, void* a4);

// Signature (x64 Microsoft ABI) - first argument rcx = vector*, second argument rdx = new_count
// The function grows/reserves a vector of 0x80-byte elements to accommodate new_count elements.
// Returns the new capacity (in elements) or 0 on failure paths that don't terminate.
std::uint64_t sub_1eac280(void* vector, std::uint64_t new_count);

} // namespace native::helpers