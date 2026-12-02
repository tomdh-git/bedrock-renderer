#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568eb90, reverse-engineered from the disassembly
// of [0x568eb90, 0x568ef9e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x568ebfb:R, 0x568ec90:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x568ebe8:R, 0x568ec2a:R, 0x568ec8a:R, 0x568ecc4:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x568ebe4:R, 0x568ecd1:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568ebe0:R, 0x568ecd5:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x568ece2:R)
    std::uint8_t pad0x29[0x17];   // +0x29..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x568ebbc:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_r9 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568ed41:R, 0x568eeb2:W, 0x568eee0:R, 0x568ef66:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x568eeb9:W, 0x568ef6d:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x568eec0:W, 0x568ef3a:W, 0x568ef74:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x568ef3e:W, 0x568ef58:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x568eec5:W, 0x568ef46:W, 0x568ef79:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x568ed08:W, 0x568edd7:R, 0x568edf6:R, 0x568ee05:R, 0x568ee09:R, 0x568ee24:R, 0x568ef02:R, 0x568ef14:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x568ed9c:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8[2];   // // +0x08: void*[2] R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0x568ed10:W, 0x568edfe:RW, 0x568ee28:R, 0x568ef2a:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x568ee1d:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x568ec49:R, 0x568ec5a:R, 0x568ef11:R, 0x568ef27:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 278  (R/W cited: 0x568ec6f:R, 0x568ef0a:RW)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x568ef20:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x8a0];   // +0x10..+0x8af padding (no observed access)
    void* f8b0;   // // +0x8b0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568ed59:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x568ecea:W, 0x568ed1a:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3,slot 278  (R/W cited: 0x568ecc0:R, 0x568ecdc:W, 0x568ed55:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x568ee0c:W, 0x568ee19:R, 0x568ee35:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x568ebc7:W, 0x568eeaa:R, 0x568ef5e:R)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x568ec9c:W, 0x568eeae:R, 0x568ef62:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x568ec01:W, 0x568ec93:W, 0x568edd3:R, 0x568eeb5:R, 0x568ef69:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x568ebab:W)
    std::uint8_t pad0x38[0x68];   // +0x38..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x568ecf0:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_rbx {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0x568ed2a:R, 0x568ed50:R)
    std::uint8_t pad0x04[0xc];   // +0x04..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x568ed65:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 278  (R/W cited: 0x568ec57:R, 0x568ec6c:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x568ec51:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x568ec66:RW)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568ed44:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568ed47:R, 0x568ed74:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568eb90_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x568eba3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568eb90_rdx, f0) == 0x0, "sub_0x568eb90 rdx+0x0 field");
static_assert(sizeof(sub_568eb90_rdx) >= 0x8, "sub_0x568eb90 rdx sizeof lower bound");

static_assert(offsetof(sub_568eb90_r8, f0) == 0x0, "sub_0x568eb90 r8+0x0 field");
static_assert(offsetof(sub_568eb90_r8, f10) == 0x10, "sub_0x568eb90 r8+0x10 field");
static_assert(offsetof(sub_568eb90_r8, f18) == 0x18, "sub_0x568eb90 r8+0x18 field");
static_assert(offsetof(sub_568eb90_r8, f28) == 0x28, "sub_0x568eb90 r8+0x28 field");
static_assert(offsetof(sub_568eb90_r8, f40) == 0x40, "sub_0x568eb90 r8+0x40 field");
static_assert(sizeof(sub_568eb90_r8) >= 0x48, "sub_0x568eb90 r8 sizeof lower bound");

static_assert(offsetof(sub_568eb90_r9, f0) == 0x0, "sub_0x568eb90 r9+0x0 field");
static_assert(offsetof(sub_568eb90_r9, f8) == 0x8, "sub_0x568eb90 r9+0x8 field");
static_assert(offsetof(sub_568eb90_r9, f10) == 0x10, "sub_0x568eb90 r9+0x10 field");
static_assert(offsetof(sub_568eb90_r9, f20) == 0x20, "sub_0x568eb90 r9+0x20 field");
static_assert(sizeof(sub_568eb90_r9) >= 0x28, "sub_0x568eb90 r9 sizeof lower bound");

static_assert(offsetof(sub_568eb90_r13, f0) == 0x0, "sub_0x568eb90 r13+0x0 field");
static_assert(offsetof(sub_568eb90_r13, f8) == 0x8, "sub_0x568eb90 r13+0x8 field");
static_assert(sizeof(sub_568eb90_r13) >= 0x18, "sub_0x568eb90 r13 sizeof lower bound");

static_assert(offsetof(sub_568eb90_rax, f0) == 0x0, "sub_0x568eb90 rax+0x0 field");
static_assert(offsetof(sub_568eb90_rax, f8) == 0x8, "sub_0x568eb90 rax+0x8 field");
static_assert(offsetof(sub_568eb90_rax, f8b0) == 0x8b0, "sub_0x568eb90 rax+0x8b0 field");
static_assert(sizeof(sub_568eb90_rax) >= 0x8b8, "sub_0x568eb90 rax sizeof lower bound");

static_assert(offsetof(sub_568eb90_rbp, f0) == 0x0, "sub_0x568eb90 rbp+0x0 field");
static_assert(offsetof(sub_568eb90_rbp, f8) == 0x8, "sub_0x568eb90 rbp+0x8 field");
static_assert(offsetof(sub_568eb90_rbp, f10) == 0x10, "sub_0x568eb90 rbp+0x10 field");
static_assert(offsetof(sub_568eb90_rbp, f18) == 0x18, "sub_0x568eb90 rbp+0x18 field");
static_assert(offsetof(sub_568eb90_rbp, f20) == 0x20, "sub_0x568eb90 rbp+0x20 field");
static_assert(offsetof(sub_568eb90_rbp, f28) == 0x28, "sub_0x568eb90 rbp+0x28 field");
static_assert(offsetof(sub_568eb90_rbp, f30) == 0x30, "sub_0x568eb90 rbp+0x30 field");
static_assert(offsetof(sub_568eb90_rbp, fa0) == 0xa0, "sub_0x568eb90 rbp+0xa0 field");
static_assert(sizeof(sub_568eb90_rbp) >= 0xa8, "sub_0x568eb90 rbp sizeof lower bound");

static_assert(offsetof(sub_568eb90_rbx, f0) == 0x0, "sub_0x568eb90 rbx+0x0 field");
static_assert(offsetof(sub_568eb90_rbx, f10) == 0x10, "sub_0x568eb90 rbx+0x10 field");
static_assert(sizeof(sub_568eb90_rbx) >= 0x12, "sub_0x568eb90 rbx sizeof lower bound");

static_assert(offsetof(sub_568eb90_rdi, f0) == 0x0, "sub_0x568eb90 rdi+0x0 field");
static_assert(offsetof(sub_568eb90_rdi, f8) == 0x8, "sub_0x568eb90 rdi+0x8 field");
static_assert(offsetof(sub_568eb90_rdi, fc) == 0xc, "sub_0x568eb90 rdi+0xc field");
static_assert(sizeof(sub_568eb90_rdi) >= 0x10, "sub_0x568eb90 rdi sizeof lower bound");

static_assert(offsetof(sub_568eb90_rsi, f0) == 0x0, "sub_0x568eb90 rsi+0x0 field");
static_assert(offsetof(sub_568eb90_rsi, f8) == 0x8, "sub_0x568eb90 rsi+0x8 field");
static_assert(sizeof(sub_568eb90_rsi) >= 0x10, "sub_0x568eb90 rsi sizeof lower bound");

static_assert(offsetof(sub_568eb90_rsp, f80) == 0x80, "sub_0x568eb90 rsp+0x80 field");
static_assert(sizeof(sub_568eb90_rsp) >= 0x81, "sub_0x568eb90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x568eb90  push rbp; 0x568eb91  push r15; 0x568eb93  push r14; 0x568eb95  push r13
void* sub_568eb90(void* output, void* source, void* groups, void* filter);

} // namespace native::helpers
