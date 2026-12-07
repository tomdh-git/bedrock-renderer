#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc56c70, reverse-engineered from the disassembly
// of [0xbc56c70, 0xbc57354), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_rcx {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R  (R/W cited: 0xbc56cc8:R, 0xbc56d0c:R)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/W  (R/W cited: 0xbc56c9d:R, 0xbc56df8:W, 0xbc56e47:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc56dfc:R, 0xbc56e00:W, 0xbc56e4b:W)
    std::uint8_t f18;   // // +0x18: std::uint8_t R/W  (R/W cited: 0xbc56ca1:R, 0xbc56d2a:R, 0xbc56de7:R, 0xbc56e4f:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0xbc56ce1:R, 0xbc5702d:R, 0xbc57058:R, 0xbc5709a:W, 0xbc570e4:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc5709e:R, 0xbc570a2:W, 0xbc570e8:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0xbc56ce5:R, 0xbc56d2e:R, 0xbc5708b:R, 0xbc570ec:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xbc57193:W, 0xbc57290:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56f8c:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_r12 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56e60:R, 0xbc56e78:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc56df2:RW, 0xbc56e41:RW, 0xbc56e58:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc56e70:RW)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_r14 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56ceb:R, 0xbc56f51:R, 0xbc5723f:R)
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc57232:R, 0xbc57245:R, 0xbc57258:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0xbc57252:R, 0xbc5728c:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_r15 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56ca7:R, 0xbc56e10:R, 0xbc56e26:R, 0xbc56e38:W, 0xbc56e99:R, 0xbc56eaf:R, 0xbc56f55:W, 0xbc5722e:W, 0xbc57242:W)
    // // +0x08: std::uint32_t RW/W  (R/W cited: 0xbc56e09:RW, 0xbc56e92:RW, 0xbc57249:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc56e1f:RW, 0xbc56ea8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbc5724d:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56e13:R, 0xbc56e64:R, 0xbc56e9c:R, 0xbc57051:W, 0xbc570b4:R, 0xbc570fe:R, 0xbc57132:R, 0xbc5726a:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc56ed0:R, 0xbc57162:R, 0xbc571a8:R, 0xbc571eb:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56e29:R, 0xbc56e7c:R, 0xbc56eb2:R, 0xbc56f8f:R, 0xbc570c9:R, 0xbc57113:R, 0xbc57147:R, 0xbc5723b:RW, 0xbc5727f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x09: std::uint64_t[2] W  (R/W cited: 0xbc57046:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x9];   // +0x10..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t W  (R/W cited: 0xbc57054:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] R/W  (R/W cited: 0xbc56d91:W, 0xbc56dbc:R, 0xbc56f09:R)
    // // +0x10: std::uint32_t W  (R/W cited: 0xbc56d56:W, 0xbc56d95:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x13: std::uint32_t W  (R/W cited: 0xbc56d4f:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56d67:W, 0xbc56f01:R)
    void* f20[2];   // // +0x20: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56d6b:R, 0xbc56d72:W, 0xbc56f27:R, 0xbc571e7:R)
    void* f30;   // // +0x30: void* R/W  (R/W cited: 0xbc56d76:W, 0xbc56f1c:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56d7e:W, 0xbc56f20:R, 0xbc571d9:R)
    std::uint32_t f40;   // // +0x40: std::uint32_t R/W  (R/W cited: 0xbc56d86:W, 0xbc56db1:W, 0xbc56f34:R)
    std::uint8_t pad0x44[0x1];   // +0x44..+0x44 padding (no observed access)
    std::uint8_t f45;   // // +0x45: std::uint8_t W  (R/W cited: 0xbc56d8d:W)
    std::uint8_t pad0x46[0x2];   // +0x46..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 2,slot 5  (R/W cited: 0xbc56c96:W, 0xbc56dce:R, 0xbc57072:R)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0xbc56db8:R, 0xbc56dca:R, 0xbc56f0d:W, 0xbc57060:R)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0xbc56f05:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    void* f68[2];   // // +0x68: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 5  (R/W cited: 0xbc56ecc:R, 0xbc56f14:W, 0xbc56f38:R, 0xbc56fdb:W, 0xbc57033:R, 0xbc571a4:R)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0xbc56f18:W, 0xbc56f42:W, 0xbc56fdf:W, 0xbc57037:W)
    // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56ebf:R, 0xbc56f46:W, 0xbc56fe3:W, 0xbc56ffb:R, 0xbc57197:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0xbc56f66:W, 0xbc57005:W)
    std::uint8_t pad0x89[0x3];   // +0x89..+0x8b padding (no observed access)
    std::uint8_t f8c;   // // +0x8c: std::uint8_t W  (R/W cited: 0xbc56f5d:W, 0xbc5700f:W)
    std::uint8_t pad0x8d[0x3];   // +0x8d..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t W  (R/W cited: 0xbc56c8b:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc56f64:R, 0xbc57003:R, 0xbc570b1:R, 0xbc570c6:R, 0xbc570d8:W)
    // // +0x04: std::uint16_t R  (R/W cited: 0xbc56f59:R, 0xbc5700b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc570ab:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc570c0:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint16_t f10;   // // +0x10: std::uint16_t RW  (R/W cited: 0xbc56d18:RW)
    std::uint8_t f12;   // // +0x12: std::uint8_t R  (R/W cited: 0xbc56d1d:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc570fb:R, 0xbc57110:R, 0xbc5712f:R, 0xbc57144:R, 0xbc57267:R, 0xbc5727c:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc56fc4:R, 0xbc572b7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc57096:RW, 0xbc570e0:RW, 0xbc570f5:RW, 0xbc57129:RW, 0xbc57261:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc5710a:RW, 0xbc5713e:RW, 0xbc57276:RW)
    std::uint16_t f10;   // // +0x10: std::uint16_t RW  (R/W cited: 0xbc56cd4:RW)
    std::uint8_t f12;   // // +0x12: std::uint8_t R  (R/W cited: 0xbc56cd9:R)
    std::uint8_t pad0x13[0x15];   // +0x13..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc56f9c:R, 0xbc572a8:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc56c70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc572cf:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc56c83:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc56c70_rcx, f4) == 0x4, "sub_0xbc56c70 rcx+0x4 field");
static_assert(offsetof(sub_bc56c70_rcx, f8) == 0x8, "sub_0xbc56c70 rcx+0x8 field");
static_assert(offsetof(sub_bc56c70_rcx, f10) == 0x10, "sub_0xbc56c70 rcx+0x10 field");
static_assert(offsetof(sub_bc56c70_rcx, f18) == 0x18, "sub_0xbc56c70 rcx+0x18 field");
static_assert(offsetof(sub_bc56c70_rcx, f20) == 0x20, "sub_0xbc56c70 rcx+0x20 field");
static_assert(offsetof(sub_bc56c70_rcx, f28) == 0x28, "sub_0xbc56c70 rcx+0x28 field");
static_assert(offsetof(sub_bc56c70_rcx, f30) == 0x30, "sub_0xbc56c70 rcx+0x30 field");
static_assert(offsetof(sub_bc56c70_rcx, f38) == 0x38, "sub_0xbc56c70 rcx+0x38 field");
static_assert(sizeof(sub_bc56c70_rcx) >= 0x39, "sub_0xbc56c70 rcx sizeof lower bound");

static_assert(offsetof(sub_bc56c70_r8, f0) == 0x0, "sub_0xbc56c70 r8+0x0 field");
static_assert(sizeof(sub_bc56c70_r8) >= 0x8, "sub_0xbc56c70 r8 sizeof lower bound");

static_assert(offsetof(sub_bc56c70_r12, f0) == 0x0, "sub_0xbc56c70 r12+0x0 field");
static_assert(offsetof(sub_bc56c70_r12, f8) == 0x8, "sub_0xbc56c70 r12+0x8 field");
static_assert(offsetof(sub_bc56c70_r12, fc) == 0xc, "sub_0xbc56c70 r12+0xc field");
static_assert(sizeof(sub_bc56c70_r12) >= 0x10, "sub_0xbc56c70 r12 sizeof lower bound");

static_assert(offsetof(sub_bc56c70_r14, f0) == 0x0, "sub_0xbc56c70 r14+0x0 field");
static_assert(offsetof(sub_bc56c70_r14, f10) == 0x10, "sub_0xbc56c70 r14+0x10 field");
static_assert(sizeof(sub_bc56c70_r14) >= 0x11, "sub_0xbc56c70 r14 sizeof lower bound");

static_assert(offsetof(sub_bc56c70_r15, f0) == 0x0, "sub_0xbc56c70 r15+0x0 field");
static_assert(offsetof(sub_bc56c70_r15, f10) == 0x10, "sub_0xbc56c70 r15+0x10 field");
static_assert(sizeof(sub_bc56c70_r15) >= 0x11, "sub_0xbc56c70 r15 sizeof lower bound");

static_assert(offsetof(sub_bc56c70_rax, f0) == 0x0, "sub_0xbc56c70 rax+0x0 field");
static_assert(offsetof(sub_bc56c70_rax, f19) == 0x19, "sub_0xbc56c70 rax+0x19 field");
static_assert(sizeof(sub_bc56c70_rax) >= 0x1a, "sub_0xbc56c70 rax sizeof lower bound");

static_assert(offsetof(sub_bc56c70_rbp, f8) == 0x8, "sub_0xbc56c70 rbp+0x8 field");
static_assert(offsetof(sub_bc56c70_rbp, f18) == 0x18, "sub_0xbc56c70 rbp+0x18 field");
static_assert(offsetof(sub_bc56c70_rbp, f20) == 0x20, "sub_0xbc56c70 rbp+0x20 field");
static_assert(offsetof(sub_bc56c70_rbp, f30) == 0x30, "sub_0xbc56c70 rbp+0x30 field");
static_assert(offsetof(sub_bc56c70_rbp, f38) == 0x38, "sub_0xbc56c70 rbp+0x38 field");
static_assert(offsetof(sub_bc56c70_rbp, f40) == 0x40, "sub_0xbc56c70 rbp+0x40 field");
static_assert(offsetof(sub_bc56c70_rbp, f45) == 0x45, "sub_0xbc56c70 rbp+0x45 field");
static_assert(offsetof(sub_bc56c70_rbp, f48) == 0x48, "sub_0xbc56c70 rbp+0x48 field");
static_assert(offsetof(sub_bc56c70_rbp, f50) == 0x50, "sub_0xbc56c70 rbp+0x50 field");
static_assert(offsetof(sub_bc56c70_rbp, f60) == 0x60, "sub_0xbc56c70 rbp+0x60 field");
static_assert(offsetof(sub_bc56c70_rbp, f68) == 0x68, "sub_0xbc56c70 rbp+0x68 field");
static_assert(offsetof(sub_bc56c70_rbp, f78) == 0x78, "sub_0xbc56c70 rbp+0x78 field");
static_assert(offsetof(sub_bc56c70_rbp, f88) == 0x88, "sub_0xbc56c70 rbp+0x88 field");
static_assert(offsetof(sub_bc56c70_rbp, f8c) == 0x8c, "sub_0xbc56c70 rbp+0x8c field");
static_assert(offsetof(sub_bc56c70_rbp, f90) == 0x90, "sub_0xbc56c70 rbp+0x90 field");
static_assert(sizeof(sub_bc56c70_rbp) >= 0x98, "sub_0xbc56c70 rbp sizeof lower bound");

static_assert(offsetof(sub_bc56c70_rbx, f0) == 0x0, "sub_0xbc56c70 rbx+0x0 field");
static_assert(offsetof(sub_bc56c70_rbx, f10) == 0x10, "sub_0xbc56c70 rbx+0x10 field");
static_assert(offsetof(sub_bc56c70_rbx, f12) == 0x12, "sub_0xbc56c70 rbx+0x12 field");
static_assert(sizeof(sub_bc56c70_rbx) >= 0x13, "sub_0xbc56c70 rbx sizeof lower bound");

static_assert(offsetof(sub_bc56c70_rdi, f0) == 0x0, "sub_0xbc56c70 rdi+0x0 field");
static_assert(offsetof(sub_bc56c70_rdi, f8) == 0x8, "sub_0xbc56c70 rdi+0x8 field");
static_assert(offsetof(sub_bc56c70_rdi, fc) == 0xc, "sub_0xbc56c70 rdi+0xc field");
static_assert(offsetof(sub_bc56c70_rdi, f10) == 0x10, "sub_0xbc56c70 rdi+0x10 field");
static_assert(offsetof(sub_bc56c70_rdi, f12) == 0x12, "sub_0xbc56c70 rdi+0x12 field");
static_assert(offsetof(sub_bc56c70_rdi, f28) == 0x28, "sub_0xbc56c70 rdi+0x28 field");
static_assert(sizeof(sub_bc56c70_rdi) >= 0x29, "sub_0xbc56c70 rdi sizeof lower bound");

static_assert(offsetof(sub_bc56c70_rsp, f20) == 0x20, "sub_0xbc56c70 rsp+0x20 field");
static_assert(offsetof(sub_bc56c70_rsp, f80) == 0x80, "sub_0xbc56c70 rsp+0x80 field");
static_assert(sizeof(sub_bc56c70_rsp) >= 0x81, "sub_0xbc56c70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc56c70  push rbp; 0xbc56c71  push r15; 0xbc56c73  push r14; 0xbc56c75  push r13
uintptr_t sub_bc56c70(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
