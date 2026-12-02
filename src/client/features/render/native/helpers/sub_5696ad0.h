#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5696ad0, reverse-engineered from the disassembly
// of [0x5696ad0, 0x5696f77), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5696b4b:R, 0x5696bee:R, 0x5696c67:R, 0x5696ce6:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5696cf5:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5696d2c:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding (no observed access)
    std::uint16_t f3e;   // // +0x3e: std::uint16_t R  (R/W cited: 0x5696c50:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x5696c8b:R)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint8_t f9c;   // // +0x9c: std::uint8_t R  (R/W cited: 0x5696c83:R)
    std::uint8_t pad0x9d[0x3];   // +0x9d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x5696c70:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x5696be0:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x5696b01:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5696d09:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5696cc0:W, 0x5696da2:R, 0x5696dc1:R, 0x5696dd2:R, 0x5696edb:R, 0x5696ee9:R, 0x5696eec:R, 0x5696efe:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5696d67:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x5696cc4:W, 0x5696def:R, 0x5696ee3:RW, 0x5696f01:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5696ef8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x5696ccd:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x5696b38:R, 0x5696b7a:R, 0x5696ba8:R, 0x5696bbe:R, 0x5696c20:R, 0x5696e89:W, 0x5696eb9:R, 0x5696f39:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x5696ba1:RW, 0x5696e90:W, 0x5696f40:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5696bb7:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x5696b34:R, 0x5696c2d:R, 0x5696e98:W, 0x5696f11:W, 0x5696f48:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5696b30:R, 0x5696c31:R, 0x5696f15:W, 0x5696f2f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5696e9e:W, 0x5696f1d:W, 0x5696f4e:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5696c3a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding (no observed access)
    std::uint64_t f688;   // // +0x688: std::uint64_t R  (R/W cited: 0x5696c55:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x5696d1c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5696b99:R, 0x5696bab:R, 0x5696c1c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5696bc1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x5696c3e:W, 0x5696cc9:R, 0x5696e0c:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x5696c42:W, 0x5696d3b:R, 0x5696e46:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x5696dd5:W, 0x5696de2:R, 0x5696dfc:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5696b0c:W, 0x5696e85:R, 0x5696f35:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x5696b51:W, 0x5696bf1:W, 0x5696d9e:R, 0x5696e8c:R, 0x5696f3c:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x5696af0:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x5696aeb:W, 0x5696f59:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5696c60:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5696d0c:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5696d0f:R, 0x5696d3f:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5696dcf:R, 0x5696dec:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5696dc9:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5696de6:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5696ad0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5696ae3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5696ad0_rdx, f0) == 0x0, "sub_0x5696ad0 rdx+0x0 field");
static_assert(offsetof(sub_5696ad0_rdx, f8) == 0x8, "sub_0x5696ad0 rdx+0x8 field");
static_assert(offsetof(sub_5696ad0_rdx, f10) == 0x10, "sub_0x5696ad0 rdx+0x10 field");
static_assert(offsetof(sub_5696ad0_rdx, f3e) == 0x3e, "sub_0x5696ad0 rdx+0x3e field");
static_assert(offsetof(sub_5696ad0_rdx, f98) == 0x98, "sub_0x5696ad0 rdx+0x98 field");
static_assert(offsetof(sub_5696ad0_rdx, f9c) == 0x9c, "sub_0x5696ad0 rdx+0x9c field");
static_assert(offsetof(sub_5696ad0_rdx, fa0) == 0xa0, "sub_0x5696ad0 rdx+0xa0 field");
static_assert(sizeof(sub_5696ad0_rdx) >= 0xa1, "sub_0x5696ad0 rdx sizeof lower bound");

static_assert(offsetof(sub_5696ad0_r8, f0) == 0x0, "sub_0x5696ad0 r8+0x0 field");
static_assert(offsetof(sub_5696ad0_r8, f40) == 0x40, "sub_0x5696ad0 r8+0x40 field");
static_assert(sizeof(sub_5696ad0_r8) >= 0x48, "sub_0x5696ad0 r8 sizeof lower bound");

static_assert(offsetof(sub_5696ad0_r9, f0) == 0x0, "sub_0x5696ad0 r9+0x0 field");
static_assert(sizeof(sub_5696ad0_r9) >= 0x8, "sub_0x5696ad0 r9 sizeof lower bound");

static_assert(offsetof(sub_5696ad0_r13, f0) == 0x0, "sub_0x5696ad0 r13+0x0 field");
static_assert(offsetof(sub_5696ad0_r13, f8) == 0x8, "sub_0x5696ad0 r13+0x8 field");
static_assert(offsetof(sub_5696ad0_r13, f10) == 0x10, "sub_0x5696ad0 r13+0x10 field");
static_assert(sizeof(sub_5696ad0_r13) >= 0x11, "sub_0x5696ad0 r13 sizeof lower bound");

static_assert(offsetof(sub_5696ad0_r15, f0) == 0x0, "sub_0x5696ad0 r15+0x0 field");
static_assert(offsetof(sub_5696ad0_r15, f8) == 0x8, "sub_0x5696ad0 r15+0x8 field");
static_assert(offsetof(sub_5696ad0_r15, fc) == 0xc, "sub_0x5696ad0 r15+0xc field");
static_assert(offsetof(sub_5696ad0_r15, f10) == 0x10, "sub_0x5696ad0 r15+0x10 field");
static_assert(offsetof(sub_5696ad0_r15, f20) == 0x20, "sub_0x5696ad0 r15+0x20 field");
static_assert(offsetof(sub_5696ad0_r15, f28) == 0x28, "sub_0x5696ad0 r15+0x28 field");
static_assert(offsetof(sub_5696ad0_r15, f688) == 0x688, "sub_0x5696ad0 r15+0x688 field");
static_assert(offsetof(sub_5696ad0_r15, f8b0) == 0x8b0, "sub_0x5696ad0 r15+0x8b0 field");
static_assert(sizeof(sub_5696ad0_r15) >= 0x8b8, "sub_0x5696ad0 r15 sizeof lower bound");

static_assert(offsetof(sub_5696ad0_rax, f0) == 0x0, "sub_0x5696ad0 rax+0x0 field");
static_assert(offsetof(sub_5696ad0_rax, f8) == 0x8, "sub_0x5696ad0 rax+0x8 field");
static_assert(sizeof(sub_5696ad0_rax) >= 0x10, "sub_0x5696ad0 rax sizeof lower bound");

static_assert(offsetof(sub_5696ad0_rbp, f0) == 0x0, "sub_0x5696ad0 rbp+0x0 field");
static_assert(offsetof(sub_5696ad0_rbp, f8) == 0x8, "sub_0x5696ad0 rbp+0x8 field");
static_assert(offsetof(sub_5696ad0_rbp, f10) == 0x10, "sub_0x5696ad0 rbp+0x10 field");
static_assert(offsetof(sub_5696ad0_rbp, f18) == 0x18, "sub_0x5696ad0 rbp+0x18 field");
static_assert(offsetof(sub_5696ad0_rbp, f20) == 0x20, "sub_0x5696ad0 rbp+0x20 field");
static_assert(offsetof(sub_5696ad0_rbp, f28) == 0x28, "sub_0x5696ad0 rbp+0x28 field");
static_assert(offsetof(sub_5696ad0_rbp, f30) == 0x30, "sub_0x5696ad0 rbp+0x30 field");
static_assert(offsetof(sub_5696ad0_rbp, fb0) == 0xb0, "sub_0x5696ad0 rbp+0xb0 field");
static_assert(sizeof(sub_5696ad0_rbp) >= 0xb8, "sub_0x5696ad0 rbp sizeof lower bound");

static_assert(offsetof(sub_5696ad0_rdi, f0) == 0x0, "sub_0x5696ad0 rdi+0x0 field");
static_assert(offsetof(sub_5696ad0_rdi, f8) == 0x8, "sub_0x5696ad0 rdi+0x8 field");
static_assert(sizeof(sub_5696ad0_rdi) >= 0x10, "sub_0x5696ad0 rdi sizeof lower bound");

static_assert(offsetof(sub_5696ad0_rsi, f0) == 0x0, "sub_0x5696ad0 rsi+0x0 field");
static_assert(offsetof(sub_5696ad0_rsi, f8) == 0x8, "sub_0x5696ad0 rsi+0x8 field");
static_assert(offsetof(sub_5696ad0_rsi, fc) == 0xc, "sub_0x5696ad0 rsi+0xc field");
static_assert(sizeof(sub_5696ad0_rsi) >= 0x10, "sub_0x5696ad0 rsi sizeof lower bound");

static_assert(offsetof(sub_5696ad0_rsp, f80) == 0x80, "sub_0x5696ad0 rsp+0x80 field");
static_assert(sizeof(sub_5696ad0_rsp) >= 0x81, "sub_0x5696ad0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5696ad0  push rbp; 0x5696ad1  push r15; 0x5696ad3  push r14; 0x5696ad5  push r13
void* sub_5696ad0(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
