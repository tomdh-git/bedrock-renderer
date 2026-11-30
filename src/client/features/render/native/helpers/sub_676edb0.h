#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_676edb0, reverse-engineered from the disassembly
// of [0x676edb0, 0x676f0d8), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x676edf6:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x676ee03:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x676edf2:R)
    std::uint8_t pad0x11[0x2f];   // +0x11..+0x3f padding (no observed access)
    float f40;   // // +0x40: float W  (R/W cited: 0x676ee12:W)
    float f44;   // // +0x44: float W  (R/W cited: 0x676ee1e:W)
    float f48;   // // +0x48: float W  (R/W cited: 0x676ee2a:W)
    std::uint8_t pad0x4c[0xc];   // +0x4c..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0x676ee35:W)
    std::uint8_t pad0x59[0x17];   // +0x59..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0x676ee41:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x676ee55:W)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0x676ee4a:W)
    std::uint8_t pad0x89[0x3];   // +0x89..+0x8b padding (no observed access)
    std::uint8_t f8c;   // // +0x8c: std::uint8_t W  (R/W cited: 0x676ee5f:W)
    std::uint8_t pad0x8d[0x3];   // +0x8d..+0x8f padding (no observed access)
    float f90;   // // +0x90: float W  (R/W cited: 0x676ee6c:W)
    float f94;   // // +0x94: float W  (R/W cited: 0x676ee7b:W)
    float f98;   // // +0x98: float W  (R/W cited: 0x676ee8a:W)
    float f9c;   // // +0x9c: float W  (R/W cited: 0x676ee99:W)
    std::uint64_t fa0[2];   // // +0xa0: std::uint64_t[2] W  (R/W cited: 0x676eec1:W)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] W  (R/W cited: 0x676eeb9:W)
    // // +0xbf: std::uint64_t[2] W  (R/W cited: 0x676eeb1:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xc0[0x10];   // +0xc0..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0x676eecc:W)
    std::uint8_t pad0xd1[0x7];   // +0xd1..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t R  (R/W cited: 0x676eed7:R)
    std::uint8_t pad0xd9[0x77];   // +0xd9..+0x14f padding (no observed access)
    std::uint8_t f150;   // // +0x150: std::uint8_t W  (R/W cited: 0x676eef3:W)
    std::uint8_t pad0x151[0x7];   // +0x151..+0x157 padding (no observed access)
    float f158;   // // +0x158: float W  (R/W cited: 0x676ef19:W)
    float f15c;   // // +0x15c: float W  (R/W cited: 0x676ef26:W)
    float f160;   // // +0x160: float W  (R/W cited: 0x676ef33:W)
    float f164;   // // +0x164: float W  (R/W cited: 0x676ef40:W)
    float f168;   // // +0x168: float W  (R/W cited: 0x676ef4d:W)
    float f16c;   // // +0x16c: float W  (R/W cited: 0x676ef5a:W)
    std::uint8_t f170;   // // +0x170: std::uint8_t W  (R/W cited: 0x676ef05:W, 0x676ef62:W)
    std::uint8_t pad0x171[0x3];   // +0x171..+0x173 padding (no observed access)
    float f174;   // // +0x174: float W  (R/W cited: 0x676ef6e:W)
    float f178;   // // +0x178: float W  (R/W cited: 0x676ef7b:W)
    float f17c;   // // +0x17c: float W  (R/W cited: 0x676ef88:W)
    float f180;   // // +0x180: float W  (R/W cited: 0x676ef95:W)
    std::uint8_t pad0x184[0x4];   // +0x184..+0x187 padding (no observed access)
    float f188[4];   // // +0x188: float[4] W  (R/W cited: 0x676efc0:W, 0x676efcd:W, 0x676efda:W, 0x676efe7:W, 0x676f095:W, 0x676f0b3:W)
    // // +0x18c: float W  (R/W cited: 0x676efcd:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x190: float W  (R/W cited: 0x676efda:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x194: float W  (R/W cited: 0x676efe7:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f198;   // // +0x198: float W  (R/W cited: 0x676eff4:W, 0x676f0ba:W)
    float f19c;   // // +0x19c: float W  (R/W cited: 0x676f001:W)
    float f1a0;   // // +0x1a0: float W  (R/W cited: 0x676f00e:W)
    float f1a4;   // // +0x1a4: float W  (R/W cited: 0x676f01b:W)
    float f1a8;   // // +0x1a8: float W  (R/W cited: 0x676f028:W)
    float f1ac;   // // +0x1ac: float W  (R/W cited: 0x676f035:W)
    float f1b0;   // // +0x1b0: float W  (R/W cited: 0x676f042:W)
    float f1b4;   // // +0x1b4: float W  (R/W cited: 0x676f04f:W)
    float f1b8;   // // +0x1b8: float W  (R/W cited: 0x676f05c:W)
    float f1bc;   // // +0x1bc: float W  (R/W cited: 0x676f069:W)
    float f1c0;   // // +0x1c0: float W  (R/W cited: 0x676f076:W)
    float f1c4;   // // +0x1c4: float W  (R/W cited: 0x676f083:W)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t W  (R/W cited: 0x676ef9d:W, 0x676f0c1:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_rdx {
    float f0[4];   // // +0x00: float[4] R/W  (R/W cited: 0x676efbc:R, 0x676efc8:R, 0x676efd5:R, 0x676efe2:R, 0x676f092:R, 0x676f0aa:R, 0x676f0b0:W)
    // // +0x04: float R  (R/W cited: 0x676efc8:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R  (R/W cited: 0x676efd5:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: float R  (R/W cited: 0x676efe2:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R/W  (R/W cited: 0x676efef:R, 0x676f09e:R, 0x676f0a2:W)
    // // +0x14: float R  (R/W cited: 0x676effc:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f18;   // // +0x18: float R  (R/W cited: 0x676f009:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x676f016:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x676f023:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x676f030:R)
    float f28;   // // +0x28: float R  (R/W cited: 0x676f03d:R)
    float f2c;   // // +0x2c: float R  (R/W cited: 0x676f04a:R)
    float f30;   // // +0x30: float R  (R/W cited: 0x676f057:R)
    float f34;   // // +0x34: float R  (R/W cited: 0x676f064:R)
    float f38;   // // +0x38: float R  (R/W cited: 0x676f071:R)
    float f3c;   // // +0x3c: float R  (R/W cited: 0x676f07e:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x676efa4:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_r8 {
    float f0;   // // +0x00: float R  (R/W cited: 0x676ef15:R)
    float f4;   // // +0x04: float R  (R/W cited: 0x676ef21:R)
    float f8;   // // +0x08: float R  (R/W cited: 0x676ef2e:R)
    float fc;   // // +0x0c: float R  (R/W cited: 0x676ef3b:R)
    float f10;   // // +0x10: float R  (R/W cited: 0x676ef48:R)
    float f14;   // // +0x14: float R  (R/W cited: 0x676ef55:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x676ef0c:R)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding (no observed access)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x676ef69:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x676ef76:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x676ef83:R)
    float f28;   // // +0x28: float R  (R/W cited: 0x676ef90:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_r9 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x676eec9:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x676eede:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x676eee8:R, 0x676eefa:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_r12 {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x676ee30:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_r13 {
    float f0;   // // +0x00: float R  (R/W cited: 0x676ee0c:R)
    float f4;   // // +0x04: float R  (R/W cited: 0x676ee18:R)
    float f8;   // // +0x08: float R  (R/W cited: 0x676ee24:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x676ee51:R)
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x676ee46:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x676ee5a:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x676ee66:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x676ee75:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x676ee84:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x676ee93:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x676eea2:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x676eea7:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x676eeac:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_rax {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x676ee3e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0x676edc5:W)
    std::uint8_t pad0x08[0x68];   // +0x08..+0x6f padding (no observed access)
    void* f70;   // // +0x70: void* R  (R/W cited: 0x676edd9:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t R  (R/W cited: 0x676ee3a:R)
    void* f80;   // // +0x80: void* R  (R/W cited: 0x676eddd:R)
    void* f88;   // // +0x88: void* R  (R/W cited: 0x676ede4:R)
    void* f90;   // // +0x90: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x676edeb:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_676edb0_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x676edc0:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_676edb0_rcx, f0) == 0x0, "sub_0x676edb0 rcx+0x0 field");
static_assert(offsetof(sub_676edb0_rcx, f8) == 0x8, "sub_0x676edb0 rcx+0x8 field");
static_assert(offsetof(sub_676edb0_rcx, f10) == 0x10, "sub_0x676edb0 rcx+0x10 field");
static_assert(offsetof(sub_676edb0_rcx, f40) == 0x40, "sub_0x676edb0 rcx+0x40 field");
static_assert(offsetof(sub_676edb0_rcx, f44) == 0x44, "sub_0x676edb0 rcx+0x44 field");
static_assert(offsetof(sub_676edb0_rcx, f48) == 0x48, "sub_0x676edb0 rcx+0x48 field");
static_assert(offsetof(sub_676edb0_rcx, f58) == 0x58, "sub_0x676edb0 rcx+0x58 field");
static_assert(offsetof(sub_676edb0_rcx, f70) == 0x70, "sub_0x676edb0 rcx+0x70 field");
static_assert(offsetof(sub_676edb0_rcx, f78) == 0x78, "sub_0x676edb0 rcx+0x78 field");
static_assert(offsetof(sub_676edb0_rcx, f88) == 0x88, "sub_0x676edb0 rcx+0x88 field");
static_assert(offsetof(sub_676edb0_rcx, f8c) == 0x8c, "sub_0x676edb0 rcx+0x8c field");
static_assert(offsetof(sub_676edb0_rcx, f90) == 0x90, "sub_0x676edb0 rcx+0x90 field");
static_assert(offsetof(sub_676edb0_rcx, f94) == 0x94, "sub_0x676edb0 rcx+0x94 field");
static_assert(offsetof(sub_676edb0_rcx, f98) == 0x98, "sub_0x676edb0 rcx+0x98 field");
static_assert(offsetof(sub_676edb0_rcx, f9c) == 0x9c, "sub_0x676edb0 rcx+0x9c field");
static_assert(offsetof(sub_676edb0_rcx, fa0) == 0xa0, "sub_0x676edb0 rcx+0xa0 field");
static_assert(offsetof(sub_676edb0_rcx, fb0) == 0xb0, "sub_0x676edb0 rcx+0xb0 field");
static_assert(offsetof(sub_676edb0_rcx, fd0) == 0xd0, "sub_0x676edb0 rcx+0xd0 field");
static_assert(offsetof(sub_676edb0_rcx, fd8) == 0xd8, "sub_0x676edb0 rcx+0xd8 field");
static_assert(offsetof(sub_676edb0_rcx, f150) == 0x150, "sub_0x676edb0 rcx+0x150 field");
static_assert(offsetof(sub_676edb0_rcx, f158) == 0x158, "sub_0x676edb0 rcx+0x158 field");
static_assert(offsetof(sub_676edb0_rcx, f15c) == 0x15c, "sub_0x676edb0 rcx+0x15c field");
static_assert(offsetof(sub_676edb0_rcx, f160) == 0x160, "sub_0x676edb0 rcx+0x160 field");
static_assert(offsetof(sub_676edb0_rcx, f164) == 0x164, "sub_0x676edb0 rcx+0x164 field");
static_assert(offsetof(sub_676edb0_rcx, f168) == 0x168, "sub_0x676edb0 rcx+0x168 field");
static_assert(offsetof(sub_676edb0_rcx, f16c) == 0x16c, "sub_0x676edb0 rcx+0x16c field");
static_assert(offsetof(sub_676edb0_rcx, f170) == 0x170, "sub_0x676edb0 rcx+0x170 field");
static_assert(offsetof(sub_676edb0_rcx, f174) == 0x174, "sub_0x676edb0 rcx+0x174 field");
static_assert(offsetof(sub_676edb0_rcx, f178) == 0x178, "sub_0x676edb0 rcx+0x178 field");
static_assert(offsetof(sub_676edb0_rcx, f17c) == 0x17c, "sub_0x676edb0 rcx+0x17c field");
static_assert(offsetof(sub_676edb0_rcx, f180) == 0x180, "sub_0x676edb0 rcx+0x180 field");
static_assert(offsetof(sub_676edb0_rcx, f188) == 0x188, "sub_0x676edb0 rcx+0x188 field");
static_assert(offsetof(sub_676edb0_rcx, f198) == 0x198, "sub_0x676edb0 rcx+0x198 field");
static_assert(offsetof(sub_676edb0_rcx, f19c) == 0x19c, "sub_0x676edb0 rcx+0x19c field");
static_assert(offsetof(sub_676edb0_rcx, f1a0) == 0x1a0, "sub_0x676edb0 rcx+0x1a0 field");
static_assert(offsetof(sub_676edb0_rcx, f1a4) == 0x1a4, "sub_0x676edb0 rcx+0x1a4 field");
static_assert(offsetof(sub_676edb0_rcx, f1a8) == 0x1a8, "sub_0x676edb0 rcx+0x1a8 field");
static_assert(offsetof(sub_676edb0_rcx, f1ac) == 0x1ac, "sub_0x676edb0 rcx+0x1ac field");
static_assert(offsetof(sub_676edb0_rcx, f1b0) == 0x1b0, "sub_0x676edb0 rcx+0x1b0 field");
static_assert(offsetof(sub_676edb0_rcx, f1b4) == 0x1b4, "sub_0x676edb0 rcx+0x1b4 field");
static_assert(offsetof(sub_676edb0_rcx, f1b8) == 0x1b8, "sub_0x676edb0 rcx+0x1b8 field");
static_assert(offsetof(sub_676edb0_rcx, f1bc) == 0x1bc, "sub_0x676edb0 rcx+0x1bc field");
static_assert(offsetof(sub_676edb0_rcx, f1c0) == 0x1c0, "sub_0x676edb0 rcx+0x1c0 field");
static_assert(offsetof(sub_676edb0_rcx, f1c4) == 0x1c4, "sub_0x676edb0 rcx+0x1c4 field");
static_assert(offsetof(sub_676edb0_rcx, f1c8) == 0x1c8, "sub_0x676edb0 rcx+0x1c8 field");
static_assert(sizeof(sub_676edb0_rcx) >= 0x1c9, "sub_0x676edb0 rcx sizeof lower bound");

static_assert(offsetof(sub_676edb0_rdx, f0) == 0x0, "sub_0x676edb0 rdx+0x0 field");
static_assert(offsetof(sub_676edb0_rdx, f10) == 0x10, "sub_0x676edb0 rdx+0x10 field");
static_assert(offsetof(sub_676edb0_rdx, f18) == 0x18, "sub_0x676edb0 rdx+0x18 field");
static_assert(offsetof(sub_676edb0_rdx, f1c) == 0x1c, "sub_0x676edb0 rdx+0x1c field");
static_assert(offsetof(sub_676edb0_rdx, f20) == 0x20, "sub_0x676edb0 rdx+0x20 field");
static_assert(offsetof(sub_676edb0_rdx, f24) == 0x24, "sub_0x676edb0 rdx+0x24 field");
static_assert(offsetof(sub_676edb0_rdx, f28) == 0x28, "sub_0x676edb0 rdx+0x28 field");
static_assert(offsetof(sub_676edb0_rdx, f2c) == 0x2c, "sub_0x676edb0 rdx+0x2c field");
static_assert(offsetof(sub_676edb0_rdx, f30) == 0x30, "sub_0x676edb0 rdx+0x30 field");
static_assert(offsetof(sub_676edb0_rdx, f34) == 0x34, "sub_0x676edb0 rdx+0x34 field");
static_assert(offsetof(sub_676edb0_rdx, f38) == 0x38, "sub_0x676edb0 rdx+0x38 field");
static_assert(offsetof(sub_676edb0_rdx, f3c) == 0x3c, "sub_0x676edb0 rdx+0x3c field");
static_assert(offsetof(sub_676edb0_rdx, f40) == 0x40, "sub_0x676edb0 rdx+0x40 field");
static_assert(sizeof(sub_676edb0_rdx) >= 0x41, "sub_0x676edb0 rdx sizeof lower bound");

static_assert(offsetof(sub_676edb0_r8, f0) == 0x0, "sub_0x676edb0 r8+0x0 field");
static_assert(offsetof(sub_676edb0_r8, f4) == 0x4, "sub_0x676edb0 r8+0x4 field");
static_assert(offsetof(sub_676edb0_r8, f8) == 0x8, "sub_0x676edb0 r8+0x8 field");
static_assert(offsetof(sub_676edb0_r8, fc) == 0xc, "sub_0x676edb0 r8+0xc field");
static_assert(offsetof(sub_676edb0_r8, f10) == 0x10, "sub_0x676edb0 r8+0x10 field");
static_assert(offsetof(sub_676edb0_r8, f14) == 0x14, "sub_0x676edb0 r8+0x14 field");
static_assert(offsetof(sub_676edb0_r8, f18) == 0x18, "sub_0x676edb0 r8+0x18 field");
static_assert(offsetof(sub_676edb0_r8, f1c) == 0x1c, "sub_0x676edb0 r8+0x1c field");
static_assert(offsetof(sub_676edb0_r8, f20) == 0x20, "sub_0x676edb0 r8+0x20 field");
static_assert(offsetof(sub_676edb0_r8, f24) == 0x24, "sub_0x676edb0 r8+0x24 field");
static_assert(offsetof(sub_676edb0_r8, f28) == 0x28, "sub_0x676edb0 r8+0x28 field");
static_assert(sizeof(sub_676edb0_r8) >= 0x2c, "sub_0x676edb0 r8 sizeof lower bound");

static_assert(offsetof(sub_676edb0_r9, f0) == 0x0, "sub_0x676edb0 r9+0x0 field");
static_assert(offsetof(sub_676edb0_r9, f8) == 0x8, "sub_0x676edb0 r9+0x8 field");
static_assert(offsetof(sub_676edb0_r9, f80) == 0x80, "sub_0x676edb0 r9+0x80 field");
static_assert(sizeof(sub_676edb0_r9) >= 0x88, "sub_0x676edb0 r9 sizeof lower bound");

static_assert(offsetof(sub_676edb0_r12, f0) == 0x0, "sub_0x676edb0 r12+0x0 field");
static_assert(sizeof(sub_676edb0_r12) >= 0x2, "sub_0x676edb0 r12 sizeof lower bound");

static_assert(offsetof(sub_676edb0_r13, f0) == 0x0, "sub_0x676edb0 r13+0x0 field");
static_assert(offsetof(sub_676edb0_r13, f4) == 0x4, "sub_0x676edb0 r13+0x4 field");
static_assert(offsetof(sub_676edb0_r13, f8) == 0x8, "sub_0x676edb0 r13+0x8 field");
static_assert(sizeof(sub_676edb0_r13) >= 0xc, "sub_0x676edb0 r13 sizeof lower bound");

static_assert(offsetof(sub_676edb0_r14, f0) == 0x0, "sub_0x676edb0 r14+0x0 field");
static_assert(offsetof(sub_676edb0_r14, f10) == 0x10, "sub_0x676edb0 r14+0x10 field");
static_assert(offsetof(sub_676edb0_r14, f14) == 0x14, "sub_0x676edb0 r14+0x14 field");
static_assert(offsetof(sub_676edb0_r14, f18) == 0x18, "sub_0x676edb0 r14+0x18 field");
static_assert(offsetof(sub_676edb0_r14, f1c) == 0x1c, "sub_0x676edb0 r14+0x1c field");
static_assert(offsetof(sub_676edb0_r14, f20) == 0x20, "sub_0x676edb0 r14+0x20 field");
static_assert(offsetof(sub_676edb0_r14, f24) == 0x24, "sub_0x676edb0 r14+0x24 field");
static_assert(offsetof(sub_676edb0_r14, f28) == 0x28, "sub_0x676edb0 r14+0x28 field");
static_assert(offsetof(sub_676edb0_r14, f38) == 0x38, "sub_0x676edb0 r14+0x38 field");
static_assert(sizeof(sub_676edb0_r14) >= 0x57, "sub_0x676edb0 r14 sizeof lower bound");

static_assert(offsetof(sub_676edb0_rax, f0) == 0x0, "sub_0x676edb0 rax+0x0 field");
static_assert(sizeof(sub_676edb0_rax) >= 0x2, "sub_0x676edb0 rax sizeof lower bound");

static_assert(offsetof(sub_676edb0_rbp, f0) == 0x0, "sub_0x676edb0 rbp+0x0 field");
static_assert(offsetof(sub_676edb0_rbp, f70) == 0x70, "sub_0x676edb0 rbp+0x70 field");
static_assert(offsetof(sub_676edb0_rbp, f78) == 0x78, "sub_0x676edb0 rbp+0x78 field");
static_assert(offsetof(sub_676edb0_rbp, f80) == 0x80, "sub_0x676edb0 rbp+0x80 field");
static_assert(offsetof(sub_676edb0_rbp, f88) == 0x88, "sub_0x676edb0 rbp+0x88 field");
static_assert(offsetof(sub_676edb0_rbp, f90) == 0x90, "sub_0x676edb0 rbp+0x90 field");
static_assert(sizeof(sub_676edb0_rbp) >= 0x98, "sub_0x676edb0 rbp sizeof lower bound");

static_assert(offsetof(sub_676edb0_rsp, f30) == 0x30, "sub_0x676edb0 rsp+0x30 field");
static_assert(sizeof(sub_676edb0_rsp) >= 0x31, "sub_0x676edb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), reconstructed from the prologue and the stack reads.
// 0x676edb0  push rbp; 0x676edb1  push r15; 0x676edb3  push r14; 0x676edb5  push r13
// rcx=a0 (this/dest), rdx=a1, r8=a2, r9=a3; stack args land at [entry_rsp+0x08..]:
// [rbp+0x70]=arg9=a4, [rbp+0x78]=arg10=s10, [rbp+0x80]=arg11=a5,
// [rbp+0x88]=arg12=a6, [rbp+0x90]=arg13=a7. Unused stack slots s5..s8 keep the
// ABI positions of the used args. Returns rax = a0.
uintptr_t sub_676edb0(void* a0, void* a1, void* a2, void* a3,
                      void* s5, void* s6, void* s7, void* s8,
                      void* a4, void* s10, void* a5, void* a6, void* a7);

} // namespace native::helpers
