#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c28d9a0, reverse-engineered from the disassembly
// of [0xc28d9a0, 0xc28e1c5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d9a0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28da0b:R, 0xc28df50:W, 0xc28e123:R, 0xc28e138:R)
    // // +0x04: std::uint8_t R/W  (R/W cited: 0xc28dfb1:R, 0xc28dfb4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0xc28dfb7:W, 0xc28e11d:RW)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] RW/W  (R/W cited: 0xc28e00d:W, 0xc28e06b:W, 0xc28e132:RW)
    std::uint8_t pad0x1c[0x24];   // +0x1c..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0xc28e064:W, 0xc28e0be:W)
    // // +0x48: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xc28e060:R, 0xc28e0c2:R, 0xc28e0c6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0xc28e111:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0xc28e018:W, 0xc28e04e:W)
    std::uint32_t f60;   // // +0x60: std::uint32_t W  (R/W cited: 0xc28e022:W, 0xc28e056:W)
    std::uint8_t pad0x64[0x64];   // +0x64..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t R  (R/W cited: 0xc28dbf9:R)
    std::uint8_t pad0xc9[0x89f];   // +0xc9..+0x967 padding (no observed access)
    std::uint32_t f968;   // // +0x968: std::uint32_t R/W  (R/W cited: 0xc28dfc2:R, 0xc28dfd0:W)
    std::uint32_t f96c;   // // +0x96c: std::uint32_t R/RW  (R/W cited: 0xc28e02e:RW, 0xc28e10b:R)
    void* f970;   // // +0x970: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28e011:R)
    std::uint8_t pad0x978[0x8];   // +0x978..+0x97f padding (no observed access)
    std::uint32_t f980;   // // +0x980: std::uint32_t R  (R/W cited: 0xc28e01c:R)
    std::uint8_t f984;   // // +0x984: std::uint8_t R/W  (R/W cited: 0xc28e025:R, 0xc28e034:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d9a0_r9 {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0xc28da30:R)
    std::uint16_t f2;   // // +0x02: std::uint16_t R  (R/W cited: 0xc28da34:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d9a0_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28dc7c:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d9a0_r15 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0xc28dcc0:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xc28dc8c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d9a0_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 9  (R/W cited: 0xc28dd51:W, 0xc28de87:R, 0xc28de8a:R, 0xc28de9c:R, 0xc28deac:RW, 0xc28debf:R, 0xc28dec2:R, 0xc28ded4:R, 0xc28e08e:R, 0xc28e0bb:R, 0xc28e0d8:R, 0xc28e126:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc28dd0d:R, 0xc28df02:R, 0xc28df71:R, 0xc28dfc8:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 9,slot 11,slot 302  (R/W cited: 0xc28dc7f:R, 0xc28dddf:R, 0xc28de81:RW, 0xc28de9f:R, 0xc28deb9:RW, 0xc28ded7:R, 0xc28e03b:R, 0xc28e044:RW, 0xc28e048:R, 0xc28e0a3:R, 0xc28e0f4:R, 0xc28e114:R, 0xc28e13b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc28de96:RW, 0xc28dece:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xc28dd4d:W, 0xc28dde7:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d9a0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xc28dbf1:W, 0xc28dd9d:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28dadc:W, 0xc28de03:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 9,slot 11,slot 302  (R/W cited: 0xc28daf8:W, 0xc28de07:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28db20:W, 0xc28ddb0:R)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 9,slot 11,slot 302  (R/W cited: 0xc28db3b:W, 0xc28ddb4:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28db63:W, 0xc28ddc8:R)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 9,slot 11,slot 302  (R/W cited: 0xc28db7e:W, 0xc28ddcc:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28db90:W, 0xc28ddbc:R)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 0,slot 9,slot 11,slot 302  (R/W cited: 0xc28dba2:W, 0xc28ddc0:R)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28dbb4:W, 0xc28dda4:R)
    void* f50;   // // +0x50: void* R/W // vtable-call slot(s) slot 0,slot 9,slot 11,slot 302  (R/W cited: 0xc28dbc6:W, 0xc28dda8:R)
    std::uint64_t f58;   // // +0x58: std::uint64_t R/W  (R/W cited: 0xc28dbf5:W, 0xc28df4c:R)
    std::uint8_t f60;   // // +0x60: std::uint8_t R/W  (R/W cited: 0xc28de54:R, 0xc28de66:R, 0xc28de6a:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0xc28deb0:R)
    std::uint8_t pad0x70[0x8];   // +0x70..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t R/W  (R/W cited: 0xc28da8a:W, 0xc28dde3:W, 0xc28de23:W, 0xc28de43:R)
    std::uint8_t pad0x79[0x3];   // +0x79..+0x7b padding (no observed access)
    std::uint8_t f7c;   // // +0x7c: std::uint8_t W  (R/W cited: 0xc28da87:W, 0xc28de20:W)
    std::uint8_t pad0x7d[0x3];   // +0x7d..+0x7f padding (no observed access)
    std::uint32_t f80;   // // +0x80: std::uint32_t W  (R/W cited: 0xc28da43:W, 0xc28da8d:W, 0xc28dd66:W)
    // // +0x83: std::uint32_t W  (R/W cited: 0xc28da39:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f84;   // // +0x84: std::uint8_t W  (R/W cited: 0xc28daa1:W)
    std::uint8_t pad0x85[0x3];   // +0x85..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0xc28da57:W, 0xc28ddea:W)
    std::uint8_t pad0x89[0x3];   // +0x89..+0x8b padding (no observed access)
    std::uint32_t f8c;   // // +0x8c: std::uint32_t W  (R/W cited: 0xc28de35:W)
    void* f90[2];   // // +0x90: void*[2] R/W // vtable-call slot(s) slot 0,slot 9,slot 11,slot 302  (R/W cited: 0xc28da62:W, 0xc28dd06:R, 0xc28dd46:R, 0xc28df6a:R)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t W  (R/W cited: 0xc28da6a:W)
    void* fa8;   // // +0xa8: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28da75:W, 0xc28dcf9:R, 0xc28df53:R)
    std::uint32_t fb0;   // // +0xb0: std::uint32_t W  (R/W cited: 0xc28da97:W, 0xc28dd7a:W, 0xc28de2b:W)
    std::uint8_t pad0xb4[0x1];   // +0xb4..+0xb4 padding (no observed access)
    std::uint8_t fb5;   // // +0xb5: std::uint8_t W  (R/W cited: 0xc28da80:W)
    std::uint8_t pad0xb6[0x2];   // +0xb6..+0xb7 padding (no observed access)
    std::uint32_t fb8;   // // +0xb8: std::uint32_t R/W  (R/W cited: 0xc28dacc:W, 0xc28de15:R)
    std::uint32_t fbc;   // // +0xbc: std::uint32_t R/W  (R/W cited: 0xc28daa8:W, 0xc28de0f:R)
    std::uint32_t fc0;   // // +0xc0: std::uint32_t R/W  (R/W cited: 0xc28da21:W, 0xc28df5e:R)
    std::uint8_t pad0xc4[0x2];   // +0xc4..+0xc5 padding (no observed access)
    std::uint8_t fc6;   // // +0xc6: std::uint8_t R/W  (R/W cited: 0xc28da0d:W, 0xc28e148:R)
    std::uint8_t fc7;   // // +0xc7: std::uint8_t R/W  (R/W cited: 0xc28da1b:W, 0xc28dfa5:R)
    std::uint64_t fc8;   // // +0xc8: std::uint64_t W  (R/W cited: 0xc28d9f9:W)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t R/W  (R/W cited: 0xc28d9f2:W, 0xc28e153:R)
    std::uint8_t pad0xd1[0xf];   // +0xd1..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t R/W  (R/W cited: 0xc28d9eb:W, 0xc28e15a:R)
    std::uint8_t pad0xe1[0xf];   // +0xe1..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R/W  (R/W cited: 0xc28d9e3:W, 0xc28e161:R)
    std::uint8_t pad0xf1[0xf];   // +0xf1..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R/W  (R/W cited: 0xc28d9db:W, 0xc28e169:R)
    std::uint8_t pad0x101[0xf];   // +0x101..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0xc28d9d3:W, 0xc28e171:R)
    std::uint8_t pad0x111[0xf];   // +0x111..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R/W  (R/W cited: 0xc28d9cb:W, 0xc28e179:R)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t R/W  (R/W cited: 0xc28d9c3:W, 0xc28e181:R)
    std::uint8_t pad0x131[0xf];   // +0x131..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t R/W  (R/W cited: 0xc28d9bb:W, 0xc28e189:R)
    std::uint8_t pad0x141[0x7f];   // +0x141..+0x1bf padding (no observed access)
    float f1c0;   // // +0x1c0: float R  (R/W cited: 0xc28da28:R)
    std::uint8_t pad0x1c4[0x4];   // +0x1c4..+0x1c7 padding (no observed access)
    void* f1c8;   // // +0x1c8: void* R // vtable-call slot(s) slot 0,slot 9,slot 11,slot 302  (R/W cited: 0xc28de4d:R)
    std::uint64_t f1d0;   // // +0x1d0: std::uint64_t R  (R/W cited: 0xc28dfd9:R, 0xc28e074:R, 0xc28e0b0:R, 0xc28e0e4:R, 0xc28e101:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d9a0_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc28e08b:R, 0xc28e0a0:R, 0xc28e0d5:R, 0xc28e0f1:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xc28e081:RW, 0xc28e0cf:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xc28e09a:RW, 0xc28e0eb:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c28d9a0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc28e1ab:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xc28d9b3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c28d9a0_rcx, f0) == 0x0, "sub_0xc28d9a0 rcx+0x0 field");
static_assert(offsetof(sub_c28d9a0_rcx, f8) == 0x8, "sub_0xc28d9a0 rcx+0x8 field");
static_assert(offsetof(sub_c28d9a0_rcx, fc) == 0xc, "sub_0xc28d9a0 rcx+0xc field");
static_assert(offsetof(sub_c28d9a0_rcx, f40) == 0x40, "sub_0xc28d9a0 rcx+0x40 field");
static_assert(offsetof(sub_c28d9a0_rcx, f50) == 0x50, "sub_0xc28d9a0 rcx+0x50 field");
static_assert(offsetof(sub_c28d9a0_rcx, f58) == 0x58, "sub_0xc28d9a0 rcx+0x58 field");
static_assert(offsetof(sub_c28d9a0_rcx, f60) == 0x60, "sub_0xc28d9a0 rcx+0x60 field");
static_assert(offsetof(sub_c28d9a0_rcx, fc8) == 0xc8, "sub_0xc28d9a0 rcx+0xc8 field");
static_assert(offsetof(sub_c28d9a0_rcx, f968) == 0x968, "sub_0xc28d9a0 rcx+0x968 field");
static_assert(offsetof(sub_c28d9a0_rcx, f96c) == 0x96c, "sub_0xc28d9a0 rcx+0x96c field");
static_assert(offsetof(sub_c28d9a0_rcx, f970) == 0x970, "sub_0xc28d9a0 rcx+0x970 field");
static_assert(offsetof(sub_c28d9a0_rcx, f980) == 0x980, "sub_0xc28d9a0 rcx+0x980 field");
static_assert(offsetof(sub_c28d9a0_rcx, f984) == 0x984, "sub_0xc28d9a0 rcx+0x984 field");
static_assert(sizeof(sub_c28d9a0_rcx) >= 0x985, "sub_0xc28d9a0 rcx sizeof lower bound");

static_assert(offsetof(sub_c28d9a0_r9, f0) == 0x0, "sub_0xc28d9a0 r9+0x0 field");
static_assert(offsetof(sub_c28d9a0_r9, f2) == 0x2, "sub_0xc28d9a0 r9+0x2 field");
static_assert(sizeof(sub_c28d9a0_r9) >= 0x4, "sub_0xc28d9a0 r9 sizeof lower bound");

static_assert(offsetof(sub_c28d9a0_r14, f0) == 0x0, "sub_0xc28d9a0 r14+0x0 field");
static_assert(sizeof(sub_c28d9a0_r14) >= 0x8, "sub_0xc28d9a0 r14 sizeof lower bound");

static_assert(offsetof(sub_c28d9a0_r15, f1) == 0x1, "sub_0xc28d9a0 r15+0x1 field");
static_assert(offsetof(sub_c28d9a0_r15, f28) == 0x28, "sub_0xc28d9a0 r15+0x28 field");
static_assert(sizeof(sub_c28d9a0_r15) >= 0x29, "sub_0xc28d9a0 r15 sizeof lower bound");

static_assert(offsetof(sub_c28d9a0_rax, f0) == 0x0, "sub_0xc28d9a0 rax+0x0 field");
static_assert(offsetof(sub_c28d9a0_rax, f10) == 0x10, "sub_0xc28d9a0 rax+0x10 field");
static_assert(sizeof(sub_c28d9a0_rax) >= 0x20, "sub_0xc28d9a0 rax sizeof lower bound");

static_assert(offsetof(sub_c28d9a0_rbp, f0) == 0x0, "sub_0xc28d9a0 rbp+0x0 field");
static_assert(offsetof(sub_c28d9a0_rbp, f8) == 0x8, "sub_0xc28d9a0 rbp+0x8 field");
static_assert(offsetof(sub_c28d9a0_rbp, f10) == 0x10, "sub_0xc28d9a0 rbp+0x10 field");
static_assert(offsetof(sub_c28d9a0_rbp, f18) == 0x18, "sub_0xc28d9a0 rbp+0x18 field");
static_assert(offsetof(sub_c28d9a0_rbp, f20) == 0x20, "sub_0xc28d9a0 rbp+0x20 field");
static_assert(offsetof(sub_c28d9a0_rbp, f28) == 0x28, "sub_0xc28d9a0 rbp+0x28 field");
static_assert(offsetof(sub_c28d9a0_rbp, f30) == 0x30, "sub_0xc28d9a0 rbp+0x30 field");
static_assert(offsetof(sub_c28d9a0_rbp, f38) == 0x38, "sub_0xc28d9a0 rbp+0x38 field");
static_assert(offsetof(sub_c28d9a0_rbp, f40) == 0x40, "sub_0xc28d9a0 rbp+0x40 field");
static_assert(offsetof(sub_c28d9a0_rbp, f48) == 0x48, "sub_0xc28d9a0 rbp+0x48 field");
static_assert(offsetof(sub_c28d9a0_rbp, f50) == 0x50, "sub_0xc28d9a0 rbp+0x50 field");
static_assert(offsetof(sub_c28d9a0_rbp, f58) == 0x58, "sub_0xc28d9a0 rbp+0x58 field");
static_assert(offsetof(sub_c28d9a0_rbp, f60) == 0x60, "sub_0xc28d9a0 rbp+0x60 field");
static_assert(offsetof(sub_c28d9a0_rbp, f68) == 0x68, "sub_0xc28d9a0 rbp+0x68 field");
static_assert(offsetof(sub_c28d9a0_rbp, f78) == 0x78, "sub_0xc28d9a0 rbp+0x78 field");
static_assert(offsetof(sub_c28d9a0_rbp, f7c) == 0x7c, "sub_0xc28d9a0 rbp+0x7c field");
static_assert(offsetof(sub_c28d9a0_rbp, f80) == 0x80, "sub_0xc28d9a0 rbp+0x80 field");
static_assert(offsetof(sub_c28d9a0_rbp, f84) == 0x84, "sub_0xc28d9a0 rbp+0x84 field");
static_assert(offsetof(sub_c28d9a0_rbp, f88) == 0x88, "sub_0xc28d9a0 rbp+0x88 field");
static_assert(offsetof(sub_c28d9a0_rbp, f8c) == 0x8c, "sub_0xc28d9a0 rbp+0x8c field");
static_assert(offsetof(sub_c28d9a0_rbp, f90) == 0x90, "sub_0xc28d9a0 rbp+0x90 field");
static_assert(offsetof(sub_c28d9a0_rbp, fa0) == 0xa0, "sub_0xc28d9a0 rbp+0xa0 field");
static_assert(offsetof(sub_c28d9a0_rbp, fa8) == 0xa8, "sub_0xc28d9a0 rbp+0xa8 field");
static_assert(offsetof(sub_c28d9a0_rbp, fb0) == 0xb0, "sub_0xc28d9a0 rbp+0xb0 field");
static_assert(offsetof(sub_c28d9a0_rbp, fb5) == 0xb5, "sub_0xc28d9a0 rbp+0xb5 field");
static_assert(offsetof(sub_c28d9a0_rbp, fb8) == 0xb8, "sub_0xc28d9a0 rbp+0xb8 field");
static_assert(offsetof(sub_c28d9a0_rbp, fbc) == 0xbc, "sub_0xc28d9a0 rbp+0xbc field");
static_assert(offsetof(sub_c28d9a0_rbp, fc0) == 0xc0, "sub_0xc28d9a0 rbp+0xc0 field");
static_assert(offsetof(sub_c28d9a0_rbp, fc6) == 0xc6, "sub_0xc28d9a0 rbp+0xc6 field");
static_assert(offsetof(sub_c28d9a0_rbp, fc7) == 0xc7, "sub_0xc28d9a0 rbp+0xc7 field");
static_assert(offsetof(sub_c28d9a0_rbp, fc8) == 0xc8, "sub_0xc28d9a0 rbp+0xc8 field");
static_assert(offsetof(sub_c28d9a0_rbp, fd0) == 0xd0, "sub_0xc28d9a0 rbp+0xd0 field");
static_assert(offsetof(sub_c28d9a0_rbp, fe0) == 0xe0, "sub_0xc28d9a0 rbp+0xe0 field");
static_assert(offsetof(sub_c28d9a0_rbp, ff0) == 0xf0, "sub_0xc28d9a0 rbp+0xf0 field");
static_assert(offsetof(sub_c28d9a0_rbp, f100) == 0x100, "sub_0xc28d9a0 rbp+0x100 field");
static_assert(offsetof(sub_c28d9a0_rbp, f110) == 0x110, "sub_0xc28d9a0 rbp+0x110 field");
static_assert(offsetof(sub_c28d9a0_rbp, f120) == 0x120, "sub_0xc28d9a0 rbp+0x120 field");
static_assert(offsetof(sub_c28d9a0_rbp, f130) == 0x130, "sub_0xc28d9a0 rbp+0x130 field");
static_assert(offsetof(sub_c28d9a0_rbp, f140) == 0x140, "sub_0xc28d9a0 rbp+0x140 field");
static_assert(offsetof(sub_c28d9a0_rbp, f1c0) == 0x1c0, "sub_0xc28d9a0 rbp+0x1c0 field");
static_assert(offsetof(sub_c28d9a0_rbp, f1c8) == 0x1c8, "sub_0xc28d9a0 rbp+0x1c8 field");
static_assert(offsetof(sub_c28d9a0_rbp, f1d0) == 0x1d0, "sub_0xc28d9a0 rbp+0x1d0 field");
static_assert(sizeof(sub_c28d9a0_rbp) >= 0x1d8, "sub_0xc28d9a0 rbp sizeof lower bound");

static_assert(offsetof(sub_c28d9a0_rdi, f0) == 0x0, "sub_0xc28d9a0 rdi+0x0 field");
static_assert(offsetof(sub_c28d9a0_rdi, f8) == 0x8, "sub_0xc28d9a0 rdi+0x8 field");
static_assert(offsetof(sub_c28d9a0_rdi, fc) == 0xc, "sub_0xc28d9a0 rdi+0xc field");
static_assert(sizeof(sub_c28d9a0_rdi) >= 0x10, "sub_0xc28d9a0 rdi sizeof lower bound");

static_assert(offsetof(sub_c28d9a0_rsp, f20) == 0x20, "sub_0xc28d9a0 rsp+0x20 field");
static_assert(offsetof(sub_c28d9a0_rsp, f80) == 0x80, "sub_0xc28d9a0 rsp+0x80 field");
static_assert(sizeof(sub_c28d9a0_rsp) >= 0x81, "sub_0xc28d9a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xc28d9a0  push rbp; 0xc28d9a1  push r15; 0xc28d9a3  push r14; 0xc28d9a5  push r13
uintptr_t sub_c28d9a0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
