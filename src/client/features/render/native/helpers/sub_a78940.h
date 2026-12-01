#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_a78940, reverse-engineered from the disassembly
// of [0xa78940, 0xa78e80), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a78940_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t RW  (R/W cited: 0xa78ca3:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t RW  (R/W cited: 0xa7897d:RW, 0xa78a1a:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xa78b27:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t RW  (R/W cited: 0xa78cc8:RW)
    std::uint8_t pad0x19[0xf];   // +0x19..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa78b2b:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xa78b2f:R)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0xa78b46:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0xa78b4a:R)
    std::uint8_t pad0x50[0x38];   // +0x50..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0xa78a1f:R, 0xa78ad7:R)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xa7896f:R, 0xa78a2f:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a78940_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xa789a1:W, 0xa789ca:W, 0xa78a56:W, 0xa78a92:W, 0xa78ab7:W, 0xa78b0a:W, 0xa78c6e:W, 0xa78cd0:W, 0xa78cf5:W, 0xa78d56:W, 0xa78d81:W, 0xa78da3:W)
    // // +0x08: std::uint64_t W  (R/W cited: 0xa78c71:W, 0xa78cf8:W, 0xa78d59:W, 0xa78d84:W, 0xa78da6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xa789d5:W, 0xa78ac2:W, 0xa78c81:W, 0xa78d04:W, 0xa78d69:W, 0xa78d90:W, 0xa78db6:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0xa789d9:W, 0xa78ac6:W, 0xa78c85:W, 0xa78d08:W, 0xa78d6d:W, 0xa78d94:W, 0xa78db2:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a78940_r8 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t RW  (R/W cited: 0xa78a0c:RW, 0xa78d71:RW)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a78940_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa789e7:R, 0xa789fc:R, 0xa78d1f:R, 0xa78d34:R, 0xa78dcd:R, 0xa78de2:R, 0xa78e01:R, 0xa78e16:R, 0xa78e3b:R, 0xa78e50:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xa789e1:RW, 0xa78d19:RW, 0xa78dc7:RW, 0xa78dfb:RW, 0xa78e35:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xa789f6:RW, 0xa78d2e:RW, 0xa78ddc:RW, 0xa78e10:RW, 0xa78e4a:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a78940_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa789ea:R, 0xa78b69:RW, 0xa78d22:R, 0xa78dd0:R, 0xa78e04:R, 0xa78e3e:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa789b5:RW, 0xa789ff:R, 0xa78a66:RW, 0xa78aa2:RW, 0xa78b1a:RW, 0xa78ce0:RW, 0xa78d37:R, 0xa78de5:R, 0xa78e19:R, 0xa78e53:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a78940_rbp {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa789bd:R, 0xa78aaa:R, 0xa78c6a:R, 0xa78cf1:R, 0xa78d52:R, 0xa78d7d:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xa789a4:R, 0xa789b9:R, 0xa78a59:R, 0xa78a6a:R, 0xa78a95:R, 0xa78aa6:R, 0xa78b0d:R, 0xa78b1e:R, 0xa78e2c:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xa789cd:R, 0xa78aba:R, 0xa78c79:R, 0xa78cfc:R, 0xa78d61:R, 0xa78d88:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xa789d1:R, 0xa78abe:R, 0xa78c7d:R, 0xa78d00:R, 0xa78d65:R, 0xa78d8c:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xa78998:R, 0xa789c7:R, 0xa78a4d:R, 0xa78a6e:R, 0xa78a89:R, 0xa78ab4:R, 0xa78b01:R, 0xa78e26:R)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xa78a26:W, 0xa78d44:R, 0xa78e60:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R/W  (R/W cited: 0xa78985:W, 0xa789ab:R, 0xa78a16:R, 0xa78b52:W, 0xa78c37:R, 0xa78c8e:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0xa7895b:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_a78940_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xa78953:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_a78940_rcx, f0) == 0x0, "sub_0xa78940 rcx+0x0 field");
static_assert(offsetof(sub_a78940_rcx, f8) == 0x8, "sub_0xa78940 rcx+0x8 field");
static_assert(offsetof(sub_a78940_rcx, f10) == 0x10, "sub_0xa78940 rcx+0x10 field");
static_assert(offsetof(sub_a78940_rcx, f18) == 0x18, "sub_0xa78940 rcx+0x18 field");
static_assert(offsetof(sub_a78940_rcx, f28) == 0x28, "sub_0xa78940 rcx+0x28 field");
static_assert(offsetof(sub_a78940_rcx, f30) == 0x30, "sub_0xa78940 rcx+0x30 field");
static_assert(offsetof(sub_a78940_rcx, f40) == 0x40, "sub_0xa78940 rcx+0x40 field");
static_assert(offsetof(sub_a78940_rcx, f48) == 0x48, "sub_0xa78940 rcx+0x48 field");
static_assert(offsetof(sub_a78940_rcx, f88) == 0x88, "sub_0xa78940 rcx+0x88 field");
static_assert(offsetof(sub_a78940_rcx, f90) == 0x90, "sub_0xa78940 rcx+0x90 field");
static_assert(sizeof(sub_a78940_rcx) >= 0x94, "sub_0xa78940 rcx sizeof lower bound");

static_assert(offsetof(sub_a78940_rdx, f0) == 0x0, "sub_0xa78940 rdx+0x0 field");
static_assert(offsetof(sub_a78940_rdx, f10) == 0x10, "sub_0xa78940 rdx+0x10 field");
static_assert(offsetof(sub_a78940_rdx, f20) == 0x20, "sub_0xa78940 rdx+0x20 field");
static_assert(sizeof(sub_a78940_rdx) >= 0x30, "sub_0xa78940 rdx sizeof lower bound");

static_assert(offsetof(sub_a78940_r8, f8) == 0x8, "sub_0xa78940 r8+0x8 field");
static_assert(sizeof(sub_a78940_r8) >= 0x10, "sub_0xa78940 r8 sizeof lower bound");

static_assert(offsetof(sub_a78940_r9, f0) == 0x0, "sub_0xa78940 r9+0x0 field");
static_assert(offsetof(sub_a78940_r9, f8) == 0x8, "sub_0xa78940 r9+0x8 field");
static_assert(offsetof(sub_a78940_r9, fc) == 0xc, "sub_0xa78940 r9+0xc field");
static_assert(sizeof(sub_a78940_r9) >= 0x10, "sub_0xa78940 r9 sizeof lower bound");

static_assert(offsetof(sub_a78940_rax, f0) == 0x0, "sub_0xa78940 rax+0x0 field");
static_assert(offsetof(sub_a78940_rax, f8) == 0x8, "sub_0xa78940 rax+0x8 field");
static_assert(sizeof(sub_a78940_rax) >= 0x10, "sub_0xa78940 rax sizeof lower bound");

static_assert(offsetof(sub_a78940_rbp, f0) == 0x0, "sub_0xa78940 rbp+0x0 field");
static_assert(offsetof(sub_a78940_rbp, f8) == 0x8, "sub_0xa78940 rbp+0x8 field");
static_assert(offsetof(sub_a78940_rbp, f10) == 0x10, "sub_0xa78940 rbp+0x10 field");
static_assert(offsetof(sub_a78940_rbp, f20) == 0x20, "sub_0xa78940 rbp+0x20 field");
static_assert(offsetof(sub_a78940_rbp, f30) == 0x30, "sub_0xa78940 rbp+0x30 field");
static_assert(offsetof(sub_a78940_rbp, f40) == 0x40, "sub_0xa78940 rbp+0x40 field");
static_assert(offsetof(sub_a78940_rbp, f48) == 0x48, "sub_0xa78940 rbp+0x48 field");
static_assert(offsetof(sub_a78940_rbp, f50) == 0x50, "sub_0xa78940 rbp+0x50 field");
static_assert(sizeof(sub_a78940_rbp) >= 0x58, "sub_0xa78940 rbp sizeof lower bound");

static_assert(offsetof(sub_a78940_rsp, f80) == 0x80, "sub_0xa78940 rsp+0x80 field");
static_assert(sizeof(sub_a78940_rsp) >= 0x81, "sub_0xa78940 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xa78940  push rbp; 0xa78941  push r15; 0xa78943  push r14; 0xa78945  push r13
uintptr_t sub_a78940(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
