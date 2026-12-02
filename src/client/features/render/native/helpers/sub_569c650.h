#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_569c650, reverse-engineered from the disassembly
// of [0x569c650, 0x569cb06), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569c6cb:R, 0x569c769:R, 0x569c7e6:R, 0x569c865:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x569c89f:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding (no observed access)
    std::uint16_t f3e;   // // +0x3e: std::uint16_t R  (R/W cited: 0x569c7d0:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x569c80a:R)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint8_t f9c;   // // +0x9c: std::uint8_t R  (R/W cited: 0x569c802:R)
    std::uint8_t pad0x9d[0x3];   // +0x9d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x569c7ef:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 209,slot 278  (R/W cited: 0x569c75c:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 209,slot 278  (R/W cited: 0x569c681:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 209,slot 278  (R/W cited: 0x569c6b8:R, 0x569c6fa:R, 0x569c7a0:R, 0x569c87b:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x569c6b4:R, 0x569c7ad:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569c6b0:R, 0x569c7b1:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x569c7ba:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding (no observed access)
    std::uint64_t f688;   // // +0x688: std::uint64_t R  (R/W cited: 0x569c7d4:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x569c88f:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569c83f:W, 0x569c923:R, 0x569c942:R, 0x569c953:R, 0x569ca14:W, 0x569ca44:R, 0x569ca66:R, 0x569ca74:R, 0x569ca77:R, 0x569ca89:R, 0x569cac8:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x569c8e8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x569c843:W, 0x569c970:R, 0x569ca1b:W, 0x569ca6e:RW, 0x569ca8c:R, 0x569cacf:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x569ca83:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x569c84c:W, 0x569ca23:W, 0x569ca9c:W, 0x569cad7:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x569caa0:W, 0x569caba:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569ca29:W, 0x569caa8:W, 0x569cadd:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x569c728:R, 0x569c73e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x569c721:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x569c737:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x569c6a9:RW, 0x569c719:R, 0x569c72b:R, 0x569c79d:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x569c741:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569c7c6:W, 0x569c8ae:R, 0x569c9ce:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x569c956:W, 0x569c963:R, 0x569c97d:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x569c68c:W, 0x569ca0c:R, 0x569cac0:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x569c690:W, 0x569ca10:R, 0x569cac4:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x569c6d1:W, 0x569c76c:W, 0x569c91f:R, 0x569ca17:R, 0x569cacb:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x569c670:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x569c66b:W, 0x569cae8:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569c7df:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569c87f:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x569c882:R, 0x569c8c0:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569c950:R, 0x569c96d:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x569c94a:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x569c967:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_569c650_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x569c663:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_569c650_rdx, f0) == 0x0, "sub_0x569c650 rdx+0x0 field");
static_assert(offsetof(sub_569c650_rdx, f10) == 0x10, "sub_0x569c650 rdx+0x10 field");
static_assert(offsetof(sub_569c650_rdx, f3e) == 0x3e, "sub_0x569c650 rdx+0x3e field");
static_assert(offsetof(sub_569c650_rdx, f98) == 0x98, "sub_0x569c650 rdx+0x98 field");
static_assert(offsetof(sub_569c650_rdx, f9c) == 0x9c, "sub_0x569c650 rdx+0x9c field");
static_assert(offsetof(sub_569c650_rdx, fa0) == 0xa0, "sub_0x569c650 rdx+0xa0 field");
static_assert(sizeof(sub_569c650_rdx) >= 0xa1, "sub_0x569c650 rdx sizeof lower bound");

static_assert(offsetof(sub_569c650_r8, f0) == 0x0, "sub_0x569c650 r8+0x0 field");
static_assert(offsetof(sub_569c650_r8, f40) == 0x40, "sub_0x569c650 r8+0x40 field");
static_assert(sizeof(sub_569c650_r8) >= 0x48, "sub_0x569c650 r8 sizeof lower bound");

static_assert(offsetof(sub_569c650_r9, f0) == 0x0, "sub_0x569c650 r9+0x0 field");
static_assert(offsetof(sub_569c650_r9, f10) == 0x10, "sub_0x569c650 r9+0x10 field");
static_assert(offsetof(sub_569c650_r9, f18) == 0x18, "sub_0x569c650 r9+0x18 field");
static_assert(offsetof(sub_569c650_r9, f28) == 0x28, "sub_0x569c650 r9+0x28 field");
static_assert(offsetof(sub_569c650_r9, f688) == 0x688, "sub_0x569c650 r9+0x688 field");
static_assert(offsetof(sub_569c650_r9, f8b0) == 0x8b0, "sub_0x569c650 r9+0x8b0 field");
static_assert(sizeof(sub_569c650_r9) >= 0x8b8, "sub_0x569c650 r9 sizeof lower bound");

static_assert(offsetof(sub_569c650_r12, f0) == 0x0, "sub_0x569c650 r12+0x0 field");
static_assert(offsetof(sub_569c650_r12, f8) == 0x8, "sub_0x569c650 r12+0x8 field");
static_assert(offsetof(sub_569c650_r12, f10) == 0x10, "sub_0x569c650 r12+0x10 field");
static_assert(offsetof(sub_569c650_r12, f20) == 0x20, "sub_0x569c650 r12+0x20 field");
static_assert(sizeof(sub_569c650_r12) >= 0x28, "sub_0x569c650 r12 sizeof lower bound");

static_assert(offsetof(sub_569c650_r15, f0) == 0x0, "sub_0x569c650 r15+0x0 field");
static_assert(offsetof(sub_569c650_r15, f8) == 0x8, "sub_0x569c650 r15+0x8 field");
static_assert(offsetof(sub_569c650_r15, fc) == 0xc, "sub_0x569c650 r15+0xc field");
static_assert(sizeof(sub_569c650_r15) >= 0x10, "sub_0x569c650 r15 sizeof lower bound");

static_assert(offsetof(sub_569c650_rax, f0) == 0x0, "sub_0x569c650 rax+0x0 field");
static_assert(offsetof(sub_569c650_rax, f8) == 0x8, "sub_0x569c650 rax+0x8 field");
static_assert(sizeof(sub_569c650_rax) >= 0x10, "sub_0x569c650 rax sizeof lower bound");

static_assert(offsetof(sub_569c650_rbp, f0) == 0x0, "sub_0x569c650 rbp+0x0 field");
static_assert(offsetof(sub_569c650_rbp, f8) == 0x8, "sub_0x569c650 rbp+0x8 field");
static_assert(offsetof(sub_569c650_rbp, f10) == 0x10, "sub_0x569c650 rbp+0x10 field");
static_assert(offsetof(sub_569c650_rbp, f18) == 0x18, "sub_0x569c650 rbp+0x18 field");
static_assert(offsetof(sub_569c650_rbp, f20) == 0x20, "sub_0x569c650 rbp+0x20 field");
static_assert(offsetof(sub_569c650_rbp, f28) == 0x28, "sub_0x569c650 rbp+0x28 field");
static_assert(offsetof(sub_569c650_rbp, f30) == 0x30, "sub_0x569c650 rbp+0x30 field");
static_assert(offsetof(sub_569c650_rbp, fb0) == 0xb0, "sub_0x569c650 rbp+0xb0 field");
static_assert(sizeof(sub_569c650_rbp) >= 0xb8, "sub_0x569c650 rbp sizeof lower bound");

static_assert(offsetof(sub_569c650_rdi, f0) == 0x0, "sub_0x569c650 rdi+0x0 field");
static_assert(offsetof(sub_569c650_rdi, f8) == 0x8, "sub_0x569c650 rdi+0x8 field");
static_assert(sizeof(sub_569c650_rdi) >= 0x10, "sub_0x569c650 rdi sizeof lower bound");

static_assert(offsetof(sub_569c650_rsi, f0) == 0x0, "sub_0x569c650 rsi+0x0 field");
static_assert(offsetof(sub_569c650_rsi, f8) == 0x8, "sub_0x569c650 rsi+0x8 field");
static_assert(offsetof(sub_569c650_rsi, fc) == 0xc, "sub_0x569c650 rsi+0xc field");
static_assert(sizeof(sub_569c650_rsi) >= 0x10, "sub_0x569c650 rsi sizeof lower bound");

static_assert(offsetof(sub_569c650_rsp, f80) == 0x80, "sub_0x569c650 rsp+0x80 field");
static_assert(sizeof(sub_569c650_rsp) >= 0x81, "sub_0x569c650 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x569c650  push rbp; 0x569c651  push r15; 0x569c653  push r14; 0x569c655  push r13
void* sub_569c650(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
