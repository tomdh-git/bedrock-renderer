#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_567e2b0, reverse-engineered from the disassembly
// of [0x567e2b0, 0x567e3f1), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e2b0_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 1  (R/W cited: 0x567e2d8:W, 0x567e30c:W, 0x567e332:R, 0x567e37a:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x567e2d4:W, 0x567e2fb:W, 0x567e37e:W)
    // // +0x18: std::uint64_t W  (R/W cited: 0x567e300:W, 0x567e383:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x567e396:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e2b0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x567e2e9:R, 0x567e309:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x567e2db:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x567e2df:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x567e39b:R)
    std::uint8_t pad0x21[0x3f];   // +0x21..+0x5f padding (no observed access)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0x567e3b9:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0x567e3ad:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e2b0_r15 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x567e365:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x567e342:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e2b0_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x567e335:R)
    std::uint8_t pad0x10[0x50];   // +0x10..+0x5f padding (no observed access)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x567e3bd:W)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0x567e3b5:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_567e2b0_rsp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x567e2be:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_567e2b0_rcx, f0) == 0x0, "sub_0x567e2b0 rcx+0x0 field");
static_assert(offsetof(sub_567e2b0_rcx, f10) == 0x10, "sub_0x567e2b0 rcx+0x10 field");
static_assert(offsetof(sub_567e2b0_rcx, f20) == 0x20, "sub_0x567e2b0 rcx+0x20 field");
static_assert(sizeof(sub_567e2b0_rcx) >= 0x21, "sub_0x567e2b0 rcx sizeof lower bound");

static_assert(offsetof(sub_567e2b0_rdx, f0) == 0x0, "sub_0x567e2b0 rdx+0x0 field");
static_assert(offsetof(sub_567e2b0_rdx, f10) == 0x10, "sub_0x567e2b0 rdx+0x10 field");
static_assert(offsetof(sub_567e2b0_rdx, f18) == 0x18, "sub_0x567e2b0 rdx+0x18 field");
static_assert(offsetof(sub_567e2b0_rdx, f20) == 0x20, "sub_0x567e2b0 rdx+0x20 field");
static_assert(offsetof(sub_567e2b0_rdx, f60) == 0x60, "sub_0x567e2b0 rdx+0x60 field");
static_assert(offsetof(sub_567e2b0_rdx, f70) == 0x70, "sub_0x567e2b0 rdx+0x70 field");
static_assert(sizeof(sub_567e2b0_rdx) >= 0x78, "sub_0x567e2b0 rdx sizeof lower bound");

static_assert(offsetof(sub_567e2b0_r15, f1) == 0x1, "sub_0x567e2b0 r15+0x1 field");
static_assert(offsetof(sub_567e2b0_r15, f28) == 0x28, "sub_0x567e2b0 r15+0x28 field");
static_assert(sizeof(sub_567e2b0_r15) >= 0x29, "sub_0x567e2b0 r15 sizeof lower bound");

static_assert(offsetof(sub_567e2b0_rax, f8) == 0x8, "sub_0x567e2b0 rax+0x8 field");
static_assert(offsetof(sub_567e2b0_rax, f60) == 0x60, "sub_0x567e2b0 rax+0x60 field");
static_assert(offsetof(sub_567e2b0_rax, f70) == 0x70, "sub_0x567e2b0 rax+0x70 field");
static_assert(sizeof(sub_567e2b0_rax) >= 0x71, "sub_0x567e2b0 rax sizeof lower bound");

static_assert(offsetof(sub_567e2b0_rsp, f40) == 0x40, "sub_0x567e2b0 rsp+0x40 field");
static_assert(sizeof(sub_567e2b0_rsp) >= 0x41, "sub_0x567e2b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x567e2b0  push rbp; 0x567e2b1  push r15; 0x567e2b3  push r14; 0x567e2b5  push r12
uintptr_t sub_567e2b0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
