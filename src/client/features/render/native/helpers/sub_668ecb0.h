#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_668ecb0, reverse-engineered from the disassembly
// of [0x668ecb0, 0x668eead), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668ecb0_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x668ed86:W)
    // // +0x08: std::uint64_t R  (R/W cited: 0x668ed82:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x668ecd5:R, 0x668ece5:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x668ecdd:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R  (R/W cited: 0x668ed0b:R, 0x668ed2c:R)
    std::uint8_t pad0x30[0x8];   // +0x30..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x668ed30:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x668ed0f:R)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x668ed56:W)
    std::uint8_t pad0x49[0x3];   // +0x49..+0x4b padding (no observed access)
    std::uint8_t f4c;   // // +0x4c: std::uint8_t W  (R/W cited: 0x668ed4f:W)
    std::uint8_t pad0x4d[0x3];   // +0x4d..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x668edf6:W)
    std::uint8_t pad0x51[0x3];   // +0x51..+0x53 padding (no observed access)
    std::uint64_t f54[2];   // // +0x54: std::uint64_t[2] W  (R/W cited: 0x668edfd:W)
    std::uint64_t f64[2];   // // +0x64: std::uint64_t[2] W  (R/W cited: 0x668ee01:W)
    std::uint64_t f74[2];   // // +0x74: std::uint64_t[2] W  (R/W cited: 0x668ee05:W)
    // // +0x7e: std::uint64_t[2] W  (R/W cited: 0x668ee09:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x84[0xc];   // +0x84..+0x8f padding (no observed access)
    double f90;   // // +0x90: double W  (R/W cited: 0x668ee15:W)
    std::uint32_t f98;   // // +0x98: std::uint32_t W  (R/W cited: 0x668ee1d:W)
    std::uint64_t f9c[2];   // // +0x9c: std::uint64_t[2] W  (R/W cited: 0x668ee27:W)
    std::uint64_t fac[2];   // // +0xac: std::uint64_t[2] W  (R/W cited: 0x668ee2e:W)
    std::uint64_t fbc[2];   // // +0xbc: std::uint64_t[2] W  (R/W cited: 0x668ee35:W)
    // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x668ee3c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xcc[0xc];   // +0xcc..+0xd7 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668ecb0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x668ed94:R, 0x668eda9:R, 0x668edc8:R, 0x668eddd:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x668ed8e:RW, 0x668edc2:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x668eda3:RW, 0x668edd7:RW)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x668ee51:R)
    std::uint8_t pad0x20[0x10];   // +0x20..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R  (R/W cited: 0x668ee47:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668ecb0_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x668ece1:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 6  (R/W cited: 0x668ecd9:R)
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R  (R/W cited: 0x668ee47:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668ecb0_r15 {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    std::uint32_t f38;   // // +0x38: std::uint32_t R  (R/W cited: 0x668ed53:R)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x668ed4b:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// This layout matches the object pointed to by r8->f10 (a2+0x10).
#pragma pack(push, 1)
struct sub_668ecb0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x668ed97:R, 0x668edcb:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x668ee55:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x668edac:R, 0x668ede0:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x668ed01:R, 0x668ed07:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x668ecf6:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x668ecfa:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668ecb0_rbp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x668ed66:R, 0x668ed77:R, 0x668ed7e:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0x668edb9:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 6,slot 18  (R/W cited: 0x668ecec:W, 0x668ecf2:R, 0x668ed47:R, 0x668ee43:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0x668ecc7:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_668ecb0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x668ee93:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x668ecbf:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_668ecb0_rcx, f0) == 0x0, "sub_0x668ecb0 rcx+0x0 field");
static_assert(offsetof(sub_668ecb0_rcx, f10) == 0x10, "sub_0x668ecb0 rcx+0x10 field");
static_assert(offsetof(sub_668ecb0_rcx, f20) == 0x20, "sub_0x668ecb0 rcx+0x20 field");
static_assert(offsetof(sub_668ecb0_rcx, f28) == 0x28, "sub_0x668ecb0 rcx+0x28 field");
static_assert(offsetof(sub_668ecb0_rcx, f38) == 0x38, "sub_0x668ecb0 rcx+0x38 field");
static_assert(offsetof(sub_668ecb0_rcx, f40) == 0x40, "sub_0x668ecb0 rcx+0x40 field");
static_assert(offsetof(sub_668ecb0_rcx, f48) == 0x48, "sub_0x668ecb0 rcx+0x48 field");
static_assert(offsetof(sub_668ecb0_rcx, f4c) == 0x4c, "sub_0x668ecb0 rcx+0x4c field");
static_assert(offsetof(sub_668ecb0_rcx, f50) == 0x50, "sub_0x668ecb0 rcx+0x50 field");
static_assert(offsetof(sub_668ecb0_rcx, f54) == 0x54, "sub_0x668ecb0 rcx+0x54 field");
static_assert(offsetof(sub_668ecb0_rcx, f64) == 0x64, "sub_0x668ecb0 rcx+0x64 field");
static_assert(offsetof(sub_668ecb0_rcx, f74) == 0x74, "sub_0x668ecb0 rcx+0x74 field");
static_assert(offsetof(sub_668ecb0_rcx, f90) == 0x90, "sub_0x668ecb0 rcx+0x90 field");
static_assert(offsetof(sub_668ecb0_rcx, f98) == 0x98, "sub_0x668ecb0 rcx+0x98 field");
static_assert(offsetof(sub_668ecb0_rcx, f9c) == 0x9c, "sub_0x668ecb0 rcx+0x9c field");
static_assert(offsetof(sub_668ecb0_rcx, fac) == 0xac, "sub_0x668ecb0 rcx+0xac field");
static_assert(offsetof(sub_668ecb0_rcx, fbc) == 0xbc, "sub_0x668ecb0 rcx+0xbc field");
static_assert(sizeof(sub_668ecb0_rcx) >= 0xd8, "sub_0x668ecb0 rcx sizeof lower bound");

static_assert(offsetof(sub_668ecb0_rdx, f0) == 0x0, "sub_0x668ecb0 rdx+0x0 field");
static_assert(offsetof(sub_668ecb0_rdx, f8) == 0x8, "sub_0x668ecb0 rdx+0x8 field");
static_assert(offsetof(sub_668ecb0_rdx, fc) == 0xc, "sub_0x668ecb0 rdx+0xc field");
static_assert(offsetof(sub_668ecb0_rdx, f18) == 0x18, "sub_0x668ecb0 rdx+0x18 field");
static_assert(offsetof(sub_668ecb0_rdx, f30) == 0x30, "sub_0x668ecb0 rdx+0x30 field");
static_assert(sizeof(sub_668ecb0_rdx) >= 0x38, "sub_0x668ecb0 rdx sizeof lower bound");

static_assert(offsetof(sub_668ecb0_r8, f0) == 0x0, "sub_0x668ecb0 r8+0x0 field");
static_assert(offsetof(sub_668ecb0_r8, f10) == 0x10, "sub_0x668ecb0 r8+0x10 field");
static_assert(offsetof(sub_668ecb0_r8, f30) == 0x30, "sub_0x668ecb0 r8+0x30 field");
static_assert(sizeof(sub_668ecb0_r8) >= 0x38, "sub_0x668ecb0 r8 sizeof lower bound");

static_assert(offsetof(sub_668ecb0_r15, f38) == 0x38, "sub_0x668ecb0 r15+0x38 field");
static_assert(offsetof(sub_668ecb0_r15, f3c) == 0x3c, "sub_0x668ecb0 r15+0x3c field");
static_assert(sizeof(sub_668ecb0_r15) >= 0x3e, "sub_0x668ecb0 r15 sizeof lower bound");

static_assert(offsetof(sub_668ecb0_rax, f0) == 0x0, "sub_0x668ecb0 rax+0x0 field");
static_assert(offsetof(sub_668ecb0_rax, f8) == 0x8, "sub_0x668ecb0 rax+0x8 field");
static_assert(offsetof(sub_668ecb0_rax, f18) == 0x18, "sub_0x668ecb0 rax+0x18 field");
static_assert(offsetof(sub_668ecb0_rax, f28) == 0x28, "sub_0x668ecb0 rax+0x28 field");
static_assert(offsetof(sub_668ecb0_rax, f30) == 0x30, "sub_0x668ecb0 rax+0x30 field");
static_assert(sizeof(sub_668ecb0_rax) >= 0x38, "sub_0x668ecb0 rax sizeof lower bound");

static_assert(offsetof(sub_668ecb0_rbp, f30) == 0x30, "sub_0x668ecb0 rbp+0x30 field");
static_assert(offsetof(sub_668ecb0_rbp, f38) == 0x38, "sub_0x668ecb0 rbp+0x38 field");
static_assert(offsetof(sub_668ecb0_rbp, f48) == 0x48, "sub_0x668ecb0 rbp+0x48 field");
static_assert(offsetof(sub_668ecb0_rbp, f50) == 0x50, "sub_0x668ecb0 rbp+0x50 field");
static_assert(sizeof(sub_668ecb0_rbp) >= 0x58, "sub_0x668ecb0 rbp sizeof lower bound");

static_assert(offsetof(sub_668ecb0_rsp, f20) == 0x20, "sub_0x668ecb0 rsp+0x20 field");
static_assert(offsetof(sub_668ecb0_rsp, f80) == 0x80, "sub_0x668ecb0 rsp+0x80 field");
static_assert(sizeof(sub_668ecb0_rsp) >= 0x81, "sub_0x668ecb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = a0 (this), rdx = a1, r8 = a2
// Returns uintptr_t (rax at return)
uintptr_t sub_668ecb0(sub_668ecb0_rcx* a0, sub_668ecb0_rdx* a1, sub_668ecb0_r8* a2);

} // namespace native::helpers