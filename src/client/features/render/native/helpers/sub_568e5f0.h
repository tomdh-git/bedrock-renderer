#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568e5f0, reverse-engineered from the disassembly
// of [0x568e5f0, 0x568eaa6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568e66b:R, 0x568e709:R, 0x568e786:R, 0x568e805:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x568e83f:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding (no observed access)
    std::uint16_t f3e;   // // +0x3e: std::uint16_t R  (R/W cited: 0x568e770:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x568e7aa:R)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint8_t f9c;   // // +0x9c: std::uint8_t R  (R/W cited: 0x568e7a2:R)
    std::uint8_t pad0x9d[0x3];   // +0x9d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x568e78f:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 209,slot 278  (R/W cited: 0x568e6fc:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 209,slot 278  (R/W cited: 0x568e621:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 209,slot 278  (R/W cited: 0x568e658:R, 0x568e69a:R, 0x568e740:R, 0x568e81b:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x568e654:R, 0x568e74d:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568e650:R, 0x568e751:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x568e75a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding (no observed access)
    std::uint64_t f688;   // // +0x688: std::uint64_t R  (R/W cited: 0x568e774:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x568e82f:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x568e7df:W, 0x568e8c3:R, 0x568e8e2:R, 0x568e8f3:R, 0x568e9b4:W, 0x568e9e4:R, 0x568ea06:R, 0x568ea14:R, 0x568ea17:R, 0x568ea29:R, 0x568ea68:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x568e888:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x568e7e3:W, 0x568e910:R, 0x568e9bb:W, 0x568ea0e:RW, 0x568ea2c:R, 0x568ea6f:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x568ea23:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x568e7ec:W, 0x568e9c3:W, 0x568ea3c:W, 0x568ea77:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x568ea40:W, 0x568ea5a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x568e9c9:W, 0x568ea48:W, 0x568ea7d:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568e6c8:R, 0x568e6de:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x568e6c1:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x568e6d7:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x568e649:RW, 0x568e6b9:R, 0x568e6cb:R, 0x568e73d:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568e6e1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x568e766:W, 0x568e84e:R, 0x568e96e:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x568e8f6:W, 0x568e903:R, 0x568e91d:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x568e62c:W, 0x568e9ac:R, 0x568ea60:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x568e630:W, 0x568e9b0:R, 0x568ea64:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x568e671:W, 0x568e70c:W, 0x568e8bf:R, 0x568e9b7:R, 0x568ea6b:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x568e610:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x568e60b:W, 0x568ea88:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x568e77f:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568e81f:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568e822:R, 0x568e860:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568e8f0:R, 0x568e90d:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x568e8ea:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x568e907:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568e5f0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x568e603:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568e5f0_rdx, f0) == 0x0, "sub_0x568e5f0 rdx+0x0 field");
static_assert(offsetof(sub_568e5f0_rdx, f10) == 0x10, "sub_0x568e5f0 rdx+0x10 field");
static_assert(offsetof(sub_568e5f0_rdx, f3e) == 0x3e, "sub_0x568e5f0 rdx+0x3e field");
static_assert(offsetof(sub_568e5f0_rdx, f98) == 0x98, "sub_0x568e5f0 rdx+0x98 field");
static_assert(offsetof(sub_568e5f0_rdx, f9c) == 0x9c, "sub_0x568e5f0 rdx+0x9c field");
static_assert(offsetof(sub_568e5f0_rdx, fa0) == 0xa0, "sub_0x568e5f0 rdx+0xa0 field");
static_assert(sizeof(sub_568e5f0_rdx) >= 0xa1, "sub_0x568e5f0 rdx sizeof lower bound");

static_assert(offsetof(sub_568e5f0_r8, f0) == 0x0, "sub_0x568e5f0 r8+0x0 field");
static_assert(offsetof(sub_568e5f0_r8, f40) == 0x40, "sub_0x568e5f0 r8+0x40 field");
static_assert(sizeof(sub_568e5f0_r8) >= 0x48, "sub_0x568e5f0 r8 sizeof lower bound");

static_assert(offsetof(sub_568e5f0_r9, f0) == 0x0, "sub_0x568e5f0 r9+0x0 field");
static_assert(offsetof(sub_568e5f0_r9, f10) == 0x10, "sub_0x568e5f0 r9+0x10 field");
static_assert(offsetof(sub_568e5f0_r9, f18) == 0x18, "sub_0x568e5f0 r9+0x18 field");
static_assert(offsetof(sub_568e5f0_r9, f28) == 0x28, "sub_0x568e5f0 r9+0x28 field");
static_assert(offsetof(sub_568e5f0_r9, f688) == 0x688, "sub_0x568e5f0 r9+0x688 field");
static_assert(offsetof(sub_568e5f0_r9, f8b0) == 0x8b0, "sub_0x568e5f0 r9+0x8b0 field");
static_assert(sizeof(sub_568e5f0_r9) >= 0x8b8, "sub_0x568e5f0 r9 sizeof lower bound");

static_assert(offsetof(sub_568e5f0_r12, f0) == 0x0, "sub_0x568e5f0 r12+0x0 field");
static_assert(offsetof(sub_568e5f0_r12, f8) == 0x8, "sub_0x568e5f0 r12+0x8 field");
static_assert(offsetof(sub_568e5f0_r12, f10) == 0x10, "sub_0x568e5f0 r12+0x10 field");
static_assert(offsetof(sub_568e5f0_r12, f20) == 0x20, "sub_0x568e5f0 r12+0x20 field");
static_assert(sizeof(sub_568e5f0_r12) >= 0x28, "sub_0x568e5f0 r12 sizeof lower bound");

static_assert(offsetof(sub_568e5f0_r15, f0) == 0x0, "sub_0x568e5f0 r15+0x0 field");
static_assert(offsetof(sub_568e5f0_r15, f8) == 0x8, "sub_0x568e5f0 r15+0x8 field");
static_assert(offsetof(sub_568e5f0_r15, fc) == 0xc, "sub_0x568e5f0 r15+0xc field");
static_assert(sizeof(sub_568e5f0_r15) >= 0x10, "sub_0x568e5f0 r15 sizeof lower bound");

static_assert(offsetof(sub_568e5f0_rax, f0) == 0x0, "sub_0x568e5f0 rax+0x0 field");
static_assert(offsetof(sub_568e5f0_rax, f8) == 0x8, "sub_0x568e5f0 rax+0x8 field");
static_assert(sizeof(sub_568e5f0_rax) >= 0x10, "sub_0x568e5f0 rax sizeof lower bound");

static_assert(offsetof(sub_568e5f0_rbp, f0) == 0x0, "sub_0x568e5f0 rbp+0x0 field");
static_assert(offsetof(sub_568e5f0_rbp, f8) == 0x8, "sub_0x568e5f0 rbp+0x8 field");
static_assert(offsetof(sub_568e5f0_rbp, f10) == 0x10, "sub_0x568e5f0 rbp+0x10 field");
static_assert(offsetof(sub_568e5f0_rbp, f18) == 0x18, "sub_0x568e5f0 rbp+0x18 field");
static_assert(offsetof(sub_568e5f0_rbp, f20) == 0x20, "sub_0x568e5f0 rbp+0x20 field");
static_assert(offsetof(sub_568e5f0_rbp, f28) == 0x28, "sub_0x568e5f0 rbp+0x28 field");
static_assert(offsetof(sub_568e5f0_rbp, f30) == 0x30, "sub_0x568e5f0 rbp+0x30 field");
static_assert(offsetof(sub_568e5f0_rbp, fb0) == 0xb0, "sub_0x568e5f0 rbp+0xb0 field");
static_assert(sizeof(sub_568e5f0_rbp) >= 0xb8, "sub_0x568e5f0 rbp sizeof lower bound");

static_assert(offsetof(sub_568e5f0_rdi, f0) == 0x0, "sub_0x568e5f0 rdi+0x0 field");
static_assert(offsetof(sub_568e5f0_rdi, f8) == 0x8, "sub_0x568e5f0 rdi+0x8 field");
static_assert(sizeof(sub_568e5f0_rdi) >= 0x10, "sub_0x568e5f0 rdi sizeof lower bound");

static_assert(offsetof(sub_568e5f0_rsi, f0) == 0x0, "sub_0x568e5f0 rsi+0x0 field");
static_assert(offsetof(sub_568e5f0_rsi, f8) == 0x8, "sub_0x568e5f0 rsi+0x8 field");
static_assert(offsetof(sub_568e5f0_rsi, fc) == 0xc, "sub_0x568e5f0 rsi+0xc field");
static_assert(sizeof(sub_568e5f0_rsi) >= 0x10, "sub_0x568e5f0 rsi sizeof lower bound");

static_assert(offsetof(sub_568e5f0_rsp, f80) == 0x80, "sub_0x568e5f0 rsp+0x80 field");
static_assert(sizeof(sub_568e5f0_rsp) >= 0x81, "sub_0x568e5f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x568e5f0  push rbp; 0x568e5f1  push r15; 0x568e5f3  push r14; 0x568e5f5  push r13
uintptr_t sub_568e5f0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
