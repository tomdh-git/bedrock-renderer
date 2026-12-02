#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5669cf0, reverse-engineered from the disassembly
// of [0x5669cf0, 0x566a2c5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5669cf0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x5669d46:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5669cf0_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x5669d7f:R, 0x5669f54:R, 0x566a014:R, 0x566a03a:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x5669d71:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x5669d75:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5669cf0_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 4  (R/W cited: 0x5669f69:R, 0x566a118:R, 0x566a199:R, 0x566a1b8:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5669f5e:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5669cf0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x5669f10:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0x5669d30:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5669cf0_r15 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x5669f0d:R, 0x566a08d:R)
    // // +0x08: float R  (R/W cited: 0x5669d34:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint8_t R  (R/W cited: 0x5669d3a:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x566a095:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x566a09e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5669cf0_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x5669d61:W, 0x5669fea:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x566a0c4:R, 0x566a13b:R, 0x566a1e4:R, 0x566a246:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x5669d49:R, 0x5669fe2:R, 0x566a017:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x566a03d:R, 0x566a11b:R, 0x566a19c:R, 0x566a1bb:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5669cf0_rbp {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x5669ff5:W, 0x566a00e:W, 0x566a024:W, 0x566a109:R, 0x566a125:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x566a089:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x566a064:W, 0x566a0c0:R, 0x566a105:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x566a068:W, 0x566a0f5:W)
    // // +0x40: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x566a0b6:R, 0x566a0fd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f48;   // // +0x48: std::uint64_t W  (R/W cited: 0x566a052:W)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x566a091:W)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x566a09a:W)
    std::uint8_t pad0x61[0xf];   // +0x61..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0x566a0a2:W)
    std::uint8_t pad0x71[0xf];   // +0x71..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x5669fa8:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0x5669f7f:W, 0x566a082:W)
    std::uint8_t f89;   // // +0x89: std::uint8_t W  (R/W cited: 0x5669f9a:W)
    std::uint8_t pad0x8a[0x6];   // +0x8a..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0x5669f93:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x5669fa1:W, 0x566a06c:W)
    // // +0xa0: std::uint64_t W  (R/W cited: 0x566a077:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0x5669f74:W)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] R/W  (R/W cited: 0x5669f30:R, 0x5669f57:W)
    std::uint64_t fc0[2];   // // +0xc0: std::uint64_t[2] W  (R/W cited: 0x5669f6d:W)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0x5669f62:W)
    std::uint8_t pad0xd1[0x7];   // +0xd1..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t R/W  (R/W cited: 0x5669d82:W, 0x5669d97:R)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x5669d89:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R  (R/W cited: 0x5669eba:R, 0x5669ed1:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R/W  (R/W cited: 0x5669ed8:R, 0x5669ee6:W)
    void* ff8;   // // +0xf8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5669edf:R)
    std::uint64_t f100[2];   // // +0x100: std::uint64_t[2] R/W  (R/W cited: 0x5669f37:R, 0x5669f3e:W)
    // // +0x108: std::uint64_t W  (R/W cited: 0x5669f49:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x110[0x8];   // +0x110..+0x117 padding (no observed access)
    std::uint8_t f118;   // // +0x118: std::uint8_t W  (R/W cited: 0x5669f06:W)
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t W  (R/W cited: 0x5669ef8:W, 0x5669f29:W)
    std::uint64_t f121;   // // +0x121: std::uint64_t R  (R/W cited: 0x5669f85:R)
    // // +0x128: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x5669eff:W, 0x5669f8c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x129[0x7];   // +0x129..+0x12f padding (no observed access)
    std::uint64_t f130;   // // +0x130: std::uint64_t W  (R/W cited: 0x5669f13:W)
    std::uint64_t f138;   // // +0x138: std::uint64_t W  (R/W cited: 0x5669f1e:W)
    std::uint64_t f140;   // // +0x140: std::uint64_t W  (R/W cited: 0x5669eed:W)
    std::uint8_t f148;   // // +0x148: std::uint8_t R/W  (R/W cited: 0x5669dfe:W, 0x5669e38:R, 0x566a18c:R)
    std::uint8_t pad0x149[0x7];   // +0x149..+0x14f padding (no observed access)
    float f150;   // // +0x150: float W  (R/W cited: 0x5669e05:W)
    std::uint8_t f154;   // // +0x154: std::uint8_t W  (R/W cited: 0x5669e0d:W)
    std::uint8_t pad0x155[0x3];   // +0x155..+0x157 padding (no observed access)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0x5669e14:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint64_t f160;   // // +0x160: std::uint64_t W  (R/W cited: 0x5669e1b:W, 0x5669ea4:W)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0x5669e26:W)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint64_t f170;   // // +0x170: std::uint64_t W  (R/W cited: 0x5669e2d:W, 0x5669e99:W)
    std::uint8_t pad0x178[0x8];   // +0x178..+0x17f padding (no observed access)
    std::uint64_t f180;   // // +0x180: std::uint64_t R/W  (R/W cited: 0x5669e3f:W, 0x5669eaf:W, 0x566a180:R)
    std::uint64_t f188;   // // +0x188: std::uint64_t R/W  (R/W cited: 0x566a293:W, 0x566a29f:R)
    std::uint64_t f190[2];   // // +0x190: std::uint64_t[2] R/W  (R/W cited: 0x5669d90:R, 0x5669da3:R, 0x5669dd5:W, 0x566a23f:R)
    std::uint64_t f1a0[2];   // // +0x1a0: std::uint64_t[2] R/W  (R/W cited: 0x5669daa:R, 0x5669dbf:W)
    // // +0x1a8: std::uint64_t R/W  (R/W cited: 0x5669dca:W, 0x566a232:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f1b0;   // // +0x1b0: std::uint64_t R/W  (R/W cited: 0x5669db8:W, 0x5669faf:R, 0x5669fdb:W, 0x566a1dd:R, 0x566a22b:W)
    std::uint8_t pad0x1b8[0x8];   // +0x1b8..+0x1bf padding (no observed access)
    std::uint64_t f1c0;   // // +0x1c0: std::uint64_t R/W  (R/W cited: 0x5669db1:W, 0x5669fb6:R, 0x5669fc5:W, 0x566a215:W)
    std::uint64_t f1c8;   // // +0x1c8: std::uint64_t R/W  (R/W cited: 0x5669fd0:W, 0x566a1d0:R, 0x566a220:W)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t R/W  (R/W cited: 0x5669ddc:W, 0x5669eca:R)
    std::uint8_t pad0x1d1[0x7];   // +0x1d1..+0x1d7 padding (no observed access)
    std::uint16_t f1d8;   // // +0x1d8: std::uint16_t W  (R/W cited: 0x5669de3:W)
    std::uint8_t pad0x1da[0x6];   // +0x1da..+0x1df padding (no observed access)
    std::uint8_t f1e0;   // // +0x1e0: std::uint8_t R/W  (R/W cited: 0x5669e46:R, 0x5669e4d:W)
    std::uint8_t pad0x1e1[0x7];   // +0x1e1..+0x1e7 padding (no observed access)
    float f1e8;   // // +0x1e8: float W  (R/W cited: 0x5669e54:W)
    std::uint8_t f1ec;   // // +0x1ec: std::uint8_t W  (R/W cited: 0x5669e5c:W)
    std::uint8_t pad0x1ed[0x3];   // +0x1ed..+0x1ef padding (no observed access)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t W  (R/W cited: 0x5669e6e:W)
    std::uint8_t pad0x1f1[0x7];   // +0x1f1..+0x1f7 padding (no observed access)
    std::uint64_t f1f8;   // // +0x1f8: std::uint64_t W  (R/W cited: 0x5669e63:W, 0x5669e75:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x5669e80:W)
    std::uint8_t pad0x201[0x7];   // +0x201..+0x207 padding (no observed access)
    std::uint64_t f208;   // // +0x208: std::uint64_t W  (R/W cited: 0x5669e87:W)
    std::uint8_t pad0x210[0x8];   // +0x210..+0x217 padding (no observed access)
    std::uint64_t f218;   // // +0x218: std::uint64_t R/W  (R/W cited: 0x5669dec:W, 0x5669e92:W, 0x5669ffd:R, 0x566a028:R, 0x566a047:W, 0x566a1a6:R, 0x566a1c5:W)
    std::uint8_t pad0x220[0x8];   // +0x220..+0x227 padding (no observed access)
    std::uint64_t f228;   // // +0x228: std::uint64_t W  (R/W cited: 0x5669d12:W)
    std::uint8_t f230;   // // +0x230: std::uint8_t R/W  (R/W cited: 0x5669d0b:W, 0x566a273:R)
    std::uint8_t pad0x231[0x7f];   // +0x231..+0x2af padding (no observed access)
    void* f2b0;   // // +0x2b0: void* R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5669d29:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5669cf0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x566a2ab:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5669d03:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5669cf0_rcx, f0) == 0x0, "sub_0x5669cf0 rcx+0x0 field");
static_assert(sizeof(sub_5669cf0_rcx) >= 0x8, "sub_0x5669cf0 rcx sizeof lower bound");

static_assert(offsetof(sub_5669cf0_rdx, f0) == 0x0, "sub_0x5669cf0 rdx+0x0 field");
static_assert(offsetof(sub_5669cf0_rdx, f10) == 0x10, "sub_0x5669cf0 rdx+0x10 field");
static_assert(offsetof(sub_5669cf0_rdx, f18) == 0x18, "sub_0x5669cf0 rdx+0x18 field");
static_assert(sizeof(sub_5669cf0_rdx) >= 0x20, "sub_0x5669cf0 rdx sizeof lower bound");

static_assert(offsetof(sub_5669cf0_r8, f0) == 0x0, "sub_0x5669cf0 r8+0x0 field");
static_assert(offsetof(sub_5669cf0_r8, f10) == 0x10, "sub_0x5669cf0 r8+0x10 field");
static_assert(sizeof(sub_5669cf0_r8) >= 0x18, "sub_0x5669cf0 r8 sizeof lower bound");

static_assert(offsetof(sub_5669cf0_r9, f0) == 0x0, "sub_0x5669cf0 r9+0x0 field");
static_assert(offsetof(sub_5669cf0_r9, f8) == 0x8, "sub_0x5669cf0 r9+0x8 field");
static_assert(sizeof(sub_5669cf0_r9) >= 0xc, "sub_0x5669cf0 r9 sizeof lower bound");

static_assert(offsetof(sub_5669cf0_r15, f0) == 0x0, "sub_0x5669cf0 r15+0x0 field");
static_assert(offsetof(sub_5669cf0_r15, f10) == 0x10, "sub_0x5669cf0 r15+0x10 field");
static_assert(offsetof(sub_5669cf0_r15, f20) == 0x20, "sub_0x5669cf0 r15+0x20 field");
static_assert(sizeof(sub_5669cf0_r15) >= 0x28, "sub_0x5669cf0 r15 sizeof lower bound");

static_assert(offsetof(sub_5669cf0_rax, f0) == 0x0, "sub_0x5669cf0 rax+0x0 field");
static_assert(offsetof(sub_5669cf0_rax, f8) == 0x8, "sub_0x5669cf0 rax+0x8 field");
static_assert(offsetof(sub_5669cf0_rax, f20) == 0x20, "sub_0x5669cf0 rax+0x20 field");
static_assert(sizeof(sub_5669cf0_rax) >= 0x28, "sub_0x5669cf0 rax sizeof lower bound");

static_assert(offsetof(sub_5669cf0_rbp, f18) == 0x18, "sub_0x5669cf0 rbp+0x18 field");
static_assert(offsetof(sub_5669cf0_rbp, f20) == 0x20, "sub_0x5669cf0 rbp+0x20 field");
static_assert(offsetof(sub_5669cf0_rbp, f28) == 0x28, "sub_0x5669cf0 rbp+0x28 field");
static_assert(offsetof(sub_5669cf0_rbp, f38) == 0x38, "sub_0x5669cf0 rbp+0x38 field");
static_assert(offsetof(sub_5669cf0_rbp, f48) == 0x48, "sub_0x5669cf0 rbp+0x48 field");
static_assert(offsetof(sub_5669cf0_rbp, f50) == 0x50, "sub_0x5669cf0 rbp+0x50 field");
static_assert(offsetof(sub_5669cf0_rbp, f60) == 0x60, "sub_0x5669cf0 rbp+0x60 field");
static_assert(offsetof(sub_5669cf0_rbp, f70) == 0x70, "sub_0x5669cf0 rbp+0x70 field");
static_assert(offsetof(sub_5669cf0_rbp, f80) == 0x80, "sub_0x5669cf0 rbp+0x80 field");
static_assert(offsetof(sub_5669cf0_rbp, f88) == 0x88, "sub_0x5669cf0 rbp+0x88 field");
static_assert(offsetof(sub_5669cf0_rbp, f89) == 0x89, "sub_0x5669cf0 rbp+0x89 field");
static_assert(offsetof(sub_5669cf0_rbp, f90) == 0x90, "sub_0x5669cf0 rbp+0x90 field");
static_assert(offsetof(sub_5669cf0_rbp, f98) == 0x98, "sub_0x5669cf0 rbp+0x98 field");
static_assert(offsetof(sub_5669cf0_rbp, fa8) == 0xa8, "sub_0x5669cf0 rbp+0xa8 field");
static_assert(offsetof(sub_5669cf0_rbp, fb0) == 0xb0, "sub_0x5669cf0 rbp+0xb0 field");
static_assert(offsetof(sub_5669cf0_rbp, fc0) == 0xc0, "sub_0x5669cf0 rbp+0xc0 field");
static_assert(offsetof(sub_5669cf0_rbp, fd0) == 0xd0, "sub_0x5669cf0 rbp+0xd0 field");
static_assert(offsetof(sub_5669cf0_rbp, fd8) == 0xd8, "sub_0x5669cf0 rbp+0xd8 field");
static_assert(offsetof(sub_5669cf0_rbp, fe0) == 0xe0, "sub_0x5669cf0 rbp+0xe0 field");
static_assert(offsetof(sub_5669cf0_rbp, fe8) == 0xe8, "sub_0x5669cf0 rbp+0xe8 field");
static_assert(offsetof(sub_5669cf0_rbp, ff0) == 0xf0, "sub_0x5669cf0 rbp+0xf0 field");
static_assert(offsetof(sub_5669cf0_rbp, ff8) == 0xf8, "sub_0x5669cf0 rbp+0xf8 field");
static_assert(offsetof(sub_5669cf0_rbp, f100) == 0x100, "sub_0x5669cf0 rbp+0x100 field");
static_assert(offsetof(sub_5669cf0_rbp, f118) == 0x118, "sub_0x5669cf0 rbp+0x118 field");
static_assert(offsetof(sub_5669cf0_rbp, f120) == 0x120, "sub_0x5669cf0 rbp+0x120 field");
static_assert(offsetof(sub_5669cf0_rbp, f121) == 0x121, "sub_0x5669cf0 rbp+0x121 field");
static_assert(offsetof(sub_5669cf0_rbp, f130) == 0x130, "sub_0x5669cf0 rbp+0x130 field");
static_assert(offsetof(sub_5669cf0_rbp, f138) == 0x138, "sub_0x5669cf0 rbp+0x138 field");
static_assert(offsetof(sub_5669cf0_rbp, f140) == 0x140, "sub_0x5669cf0 rbp+0x140 field");
static_assert(offsetof(sub_5669cf0_rbp, f148) == 0x148, "sub_0x5669cf0 rbp+0x148 field");
static_assert(offsetof(sub_5669cf0_rbp, f150) == 0x150, "sub_0x5669cf0 rbp+0x150 field");
static_assert(offsetof(sub_5669cf0_rbp, f154) == 0x154, "sub_0x5669cf0 rbp+0x154 field");
static_assert(offsetof(sub_5669cf0_rbp, f158) == 0x158, "sub_0x5669cf0 rbp+0x158 field");
static_assert(offsetof(sub_5669cf0_rbp, f160) == 0x160, "sub_0x5669cf0 rbp+0x160 field");
static_assert(offsetof(sub_5669cf0_rbp, f168) == 0x168, "sub_0x5669cf0 rbp+0x168 field");
static_assert(offsetof(sub_5669cf0_rbp, f170) == 0x170, "sub_0x5669cf0 rbp+0x170 field");
static_assert(offsetof(sub_5669cf0_rbp, f180) == 0x180, "sub_0x5669cf0 rbp+0x180 field");
static_assert(offsetof(sub_5669cf0_rbp, f188) == 0x188, "sub_0x5669cf0 rbp+0x188 field");
static_assert(offsetof(sub_5669cf0_rbp, f190) == 0x190, "sub_0x5669cf0 rbp+0x190 field");
static_assert(offsetof(sub_5669cf0_rbp, f1a0) == 0x1a0, "sub_0x5669cf0 rbp+0x1a0 field");
static_assert(offsetof(sub_5669cf0_rbp, f1b0) == 0x1b0, "sub_0x5669cf0 rbp+0x1b0 field");
static_assert(offsetof(sub_5669cf0_rbp, f1c0) == 0x1c0, "sub_0x5669cf0 rbp+0x1c0 field");
static_assert(offsetof(sub_5669cf0_rbp, f1c8) == 0x1c8, "sub_0x5669cf0 rbp+0x1c8 field");
static_assert(offsetof(sub_5669cf0_rbp, f1d0) == 0x1d0, "sub_0x5669cf0 rbp+0x1d0 field");
static_assert(offsetof(sub_5669cf0_rbp, f1d8) == 0x1d8, "sub_0x5669cf0 rbp+0x1d8 field");
static_assert(offsetof(sub_5669cf0_rbp, f1e0) == 0x1e0, "sub_0x5669cf0 rbp+0x1e0 field");
static_assert(offsetof(sub_5669cf0_rbp, f1e8) == 0x1e8, "sub_0x5669cf0 rbp+0x1e8 field");
static_assert(offsetof(sub_5669cf0_rbp, f1ec) == 0x1ec, "sub_0x5669cf0 rbp+0x1ec field");
static_assert(offsetof(sub_5669cf0_rbp, f1f0) == 0x1f0, "sub_0x5669cf0 rbp+0x1f0 field");
static_assert(offsetof(sub_5669cf0_rbp, f1f8) == 0x1f8, "sub_0x5669cf0 rbp+0x1f8 field");
static_assert(offsetof(sub_5669cf0_rbp, f200) == 0x200, "sub_0x5669cf0 rbp+0x200 field");
static_assert(offsetof(sub_5669cf0_rbp, f208) == 0x208, "sub_0x5669cf0 rbp+0x208 field");
static_assert(offsetof(sub_5669cf0_rbp, f218) == 0x218, "sub_0x5669cf0 rbp+0x218 field");
static_assert(offsetof(sub_5669cf0_rbp, f228) == 0x228, "sub_0x5669cf0 rbp+0x228 field");
static_assert(offsetof(sub_5669cf0_rbp, f230) == 0x230, "sub_0x5669cf0 rbp+0x230 field");
static_assert(offsetof(sub_5669cf0_rbp, f2b0) == 0x2b0, "sub_0x5669cf0 rbp+0x2b0 field");
static_assert(sizeof(sub_5669cf0_rbp) >= 0x2b8, "sub_0x5669cf0 rbp sizeof lower bound");

static_assert(offsetof(sub_5669cf0_rsp, f20) == 0x20, "sub_0x5669cf0 rsp+0x20 field");
static_assert(offsetof(sub_5669cf0_rsp, f80) == 0x80, "sub_0x5669cf0 rsp+0x80 field");
static_assert(sizeof(sub_5669cf0_rsp) >= 0x81, "sub_0x5669cf0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): five arguments arrive in rcx, rdx, r8, r9 and the
// first stack slot [rbp+0x2b0]; the return value is not consumed.
// 0x5669cf0  push rbp; 0x5669cf1  push r15; 0x5669cf3  push r14; 0x5669cf5  push r13
void sub_5669cf0(void* a0, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
