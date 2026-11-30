#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_568bdc0, reverse-engineered from the disassembly
// of [0x568bdc0, 0x568c194), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568bdc0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x568be0a:W, 0x568be30:R, 0x568be53:R, 0x568c0d9:R)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x568bdef:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x568bdeb:W)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x568bdf3:W)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x568bdfb:W)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x568be0d:R)
    std::uint8_t pad0x39[0x37];   // +0x39..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0x568be11:W, 0x568be2a:W, 0x568be40:W)
    std::uint8_t f78;   // // +0x78: std::uint8_t R/W  (R/W cited: 0x568be6b:W, 0x568c06c:R)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0x568be6f:W, 0x568be7b:W)
    // // +0x88: std::uint8_t W  (R/W cited: 0x568be86:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x568be91:W)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t W  (R/W cited: 0x568be99:W)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t W  (R/W cited: 0x568bea8:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x568bec1:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x568bedf:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x568bee7:W)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0x568beaf:W, 0x568beef:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] W  (R/W cited: 0x568befb:W)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R  (R/W cited: 0x568bf03:R)
    std::uint8_t pad0xf1[0x123];   // +0xf1..+0x213 padding (no observed access)
    std::uint64_t f214[2];   // // +0x214: std::uint64_t[2] W  (R/W cited: 0x568bf3e:W)
    std::uint64_t f224[2];   // // +0x224: std::uint64_t[2] W  (R/W cited: 0x568bf36:W)
    std::uint8_t f234;   // // +0x234: std::uint8_t W  (R/W cited: 0x568bf5e:W)
    std::uint8_t pad0x235[0x3];   // +0x235..+0x237 padding (no observed access)
    float f238;   // // +0x238: float W  (R/W cited: 0x568bf6d:W)
    float f23c;   // // +0x23c: float W  (R/W cited: 0x568bf7e:W)
    float f240;   // // +0x240: float W  (R/W cited: 0x568bf8f:W)
    float f244;   // // +0x244: float W  (R/W cited: 0x568bfa0:W)
    std::uint8_t f248;   // // +0x248: std::uint8_t W  (R/W cited: 0x568bf46:W, 0x568bfa9:W)
    std::uint8_t pad0x249[0x3];   // +0x249..+0x24b padding (no observed access)
    std::uint64_t f24c[2];   // // +0x24c: std::uint64_t[2] W  (R/W cited: 0x568bfe5:W)
    std::uint64_t f25c[2];   // // +0x25c: std::uint64_t[2] W  (R/W cited: 0x568bfdd:W)
    std::uint64_t f26c[2];   // // +0x26c: std::uint64_t[2] W  (R/W cited: 0x568bfd5:W)
    // // +0x27a: std::uint64_t[2] W  (R/W cited: 0x568bfcd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x27c[0x10];   // +0x27c..+0x28b padding (no observed access)
    std::uint8_t f28c;   // // +0x28c: std::uint8_t W  (R/W cited: 0x568bf13:W, 0x568bfed:W)
    std::uint8_t pad0x28d[0x3];   // +0x28d..+0x28f padding (no observed access)
    std::uint64_t f290[2];   // // +0x290: std::uint64_t[2] R/W  (R/W cited: 0x568bff5:R, 0x568c00e:W, 0x568c073:W)
    // // +0x298: std::uint64_t[2] W  (R/W cited: 0x568c047:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x568c006:W)
    // // +0x2a8: std::uint64_t[2] W  (R/W cited: 0x568c03f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t W  (R/W cited: 0x568c016:W)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t W  (R/W cited: 0x568c021:W)
    std::uint64_t f2c0[2];   // // +0x2c0: std::uint64_t[2] R/W  (R/W cited: 0x568c07a:W, 0x568c097:R)
    std::uint64_t f2d0[2];   // // +0x2d0: std::uint64_t[2] W  (R/W cited: 0x568c082:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568bdc0_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x568c128:W)
    std::uint8_t pad0x01[0x37];   // +0x01..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 0,slot 20,slot 86,slot 87  (R/W cited: 0x568be19:R, 0x568be44:R, 0x568be60:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568bdc0_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x568c09e:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x568c08a:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568bdc0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568be68:R)
    void* f8[2];   // // +0x08: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568be77:R, 0x568be8d:W)
    // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568be82:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x568bea4:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568bebd:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x568bec8:R)
    // // +0x48: std::uint64_t W  (R/W cited: 0x568bed0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R/W  (R/W cited: 0x568becc:R, 0x568bedb:W)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x568beb7:R)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] R  (R/W cited: 0x568bef7:R)
    std::uint8_t f78;   // // +0x78: std::uint8_t R  (R/W cited: 0x568bf0a:R)
    std::uint8_t pad0x79[0x123];   // +0x79..+0x19b padding (no observed access)
    std::uint64_t f19c[2];   // // +0x19c: std::uint64_t[2] R  (R/W cited: 0x568bf28:R)
    std::uint64_t f1ac[2];   // // +0x1ac: std::uint64_t[2] R  (R/W cited: 0x568bf2f:R)
    std::uint8_t f1bc;   // // +0x1bc: std::uint8_t R  (R/W cited: 0x568bf57:R)
    std::uint8_t pad0x1bd[0x3];   // +0x1bd..+0x1bf padding (no observed access)
    float f1c0;   // // +0x1c0: float R  (R/W cited: 0x568bf65:R)
    float f1c4;   // // +0x1c4: float R  (R/W cited: 0x568bf76:R)
    float f1c8;   // // +0x1c8: float R  (R/W cited: 0x568bf87:R)
    float f1cc;   // // +0x1cc: float R  (R/W cited: 0x568bf98:R)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t R  (R/W cited: 0x568bf4e:R)
    std::uint8_t pad0x1d1[0x3];   // +0x1d1..+0x1d3 padding (no observed access)
    std::uint64_t f1d4[2];   // // +0x1d4: std::uint64_t[2] R  (R/W cited: 0x568bfb1:R)
    std::uint64_t f1e4[2];   // // +0x1e4: std::uint64_t[2] R  (R/W cited: 0x568bfb8:R)
    std::uint64_t f1f4[2];   // // +0x1f4: std::uint64_t[2] R  (R/W cited: 0x568bfbf:R)
    // // +0x202: std::uint64_t[2] R  (R/W cited: 0x568bfc6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x204[0x10];   // +0x204..+0x213 padding (no observed access)
    std::uint8_t f214;   // // +0x214: std::uint8_t R  (R/W cited: 0x568bf1b:R)
    std::uint8_t pad0x215[0x3];   // +0x215..+0x217 padding (no observed access)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x568bffc:R)
    std::uint8_t pad0x219[0x7];   // +0x219..+0x21f padding (no observed access)
    std::uint64_t f220[2];   // // +0x220: std::uint64_t[2] R/W  (R/W cited: 0x568c031:R, 0x568c065:W)
    std::uint64_t f230[2];   // // +0x230: std::uint64_t[2] R/W  (R/W cited: 0x568c038:R, 0x568c04f:W)
    // // +0x238: std::uint64_t W  (R/W cited: 0x568c05a:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568bdc0_r12 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x568c111:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x568c0e9:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568bdc0_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x568c070:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x568be33:R, 0x568c0dc:R)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x568be56:R)
    std::uint8_t pad0x28[0x2a8];   // +0x28..+0x2cf padding (no observed access)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t W  (R/W cited: 0x568c132:W)
    std::uint8_t pad0x2d1[0x7];   // +0x2d1..+0x2d7 padding (no observed access)
    std::uint8_t f2d8;   // // +0x2d8: std::uint8_t W  (R/W cited: 0x568c139:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_568bdc0_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t R  (R/W cited: 0x568bdce:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568bdc0_rcx, f0) == 0x0, "sub_0x568bdc0 rcx+0x0 field");
static_assert(offsetof(sub_568bdc0_rcx, f8) == 0x8, "sub_0x568bdc0 rcx+0x8 field");
static_assert(offsetof(sub_568bdc0_rcx, f18) == 0x18, "sub_0x568bdc0 rcx+0x18 field");
static_assert(offsetof(sub_568bdc0_rcx, f28) == 0x28, "sub_0x568bdc0 rcx+0x28 field");
static_assert(offsetof(sub_568bdc0_rcx, f30) == 0x30, "sub_0x568bdc0 rcx+0x30 field");
static_assert(offsetof(sub_568bdc0_rcx, f38) == 0x38, "sub_0x568bdc0 rcx+0x38 field");
static_assert(offsetof(sub_568bdc0_rcx, f70) == 0x70, "sub_0x568bdc0 rcx+0x70 field");
static_assert(offsetof(sub_568bdc0_rcx, f78) == 0x78, "sub_0x568bdc0 rcx+0x78 field");
static_assert(offsetof(sub_568bdc0_rcx, f80) == 0x80, "sub_0x568bdc0 rcx+0x80 field");
static_assert(offsetof(sub_568bdc0_rcx, f90) == 0x90, "sub_0x568bdc0 rcx+0x90 field");
static_assert(offsetof(sub_568bdc0_rcx, fa0) == 0xa0, "sub_0x568bdc0 rcx+0xa0 field");
static_assert(offsetof(sub_568bdc0_rcx, fa8) == 0xa8, "sub_0x568bdc0 rcx+0xa8 field");
static_assert(offsetof(sub_568bdc0_rcx, fb0) == 0xb0, "sub_0x568bdc0 rcx+0xb0 field");
static_assert(offsetof(sub_568bdc0_rcx, fb8) == 0xb8, "sub_0x568bdc0 rcx+0xb8 field");
static_assert(offsetof(sub_568bdc0_rcx, fc8) == 0xc8, "sub_0x568bdc0 rcx+0xc8 field");
static_assert(offsetof(sub_568bdc0_rcx, fd8) == 0xd8, "sub_0x568bdc0 rcx+0xd8 field");
static_assert(offsetof(sub_568bdc0_rcx, fe0) == 0xe0, "sub_0x568bdc0 rcx+0xe0 field");
static_assert(offsetof(sub_568bdc0_rcx, ff0) == 0xf0, "sub_0x568bdc0 rcx+0xf0 field");
static_assert(offsetof(sub_568bdc0_rcx, f214) == 0x214, "sub_0x568bdc0 rcx+0x214 field");
static_assert(offsetof(sub_568bdc0_rcx, f224) == 0x224, "sub_0x568bdc0 rcx+0x224 field");
static_assert(offsetof(sub_568bdc0_rcx, f234) == 0x234, "sub_0x568bdc0 rcx+0x234 field");
static_assert(offsetof(sub_568bdc0_rcx, f238) == 0x238, "sub_0x568bdc0 rcx+0x238 field");
static_assert(offsetof(sub_568bdc0_rcx, f23c) == 0x23c, "sub_0x568bdc0 rcx+0x23c field");
static_assert(offsetof(sub_568bdc0_rcx, f240) == 0x240, "sub_0x568bdc0 rcx+0x240 field");
static_assert(offsetof(sub_568bdc0_rcx, f244) == 0x244, "sub_0x568bdc0 rcx+0x244 field");
static_assert(offsetof(sub_568bdc0_rcx, f248) == 0x248, "sub_0x568bdc0 rcx+0x248 field");
static_assert(offsetof(sub_568bdc0_rcx, f24c) == 0x24c, "sub_0x568bdc0 rcx+0x24c field");
static_assert(offsetof(sub_568bdc0_rcx, f25c) == 0x25c, "sub_0x568bdc0 rcx+0x25c field");
static_assert(offsetof(sub_568bdc0_rcx, f26c) == 0x26c, "sub_0x568bdc0 rcx+0x26c field");
static_assert(offsetof(sub_568bdc0_rcx, f28c) == 0x28c, "sub_0x568bdc0 rcx+0x28c field");
static_assert(offsetof(sub_568bdc0_rcx, f290) == 0x290, "sub_0x568bdc0 rcx+0x290 field");
static_assert(offsetof(sub_568bdc0_rcx, f2a0) == 0x2a0, "sub_0x568bdc0 rcx+0x2a0 field");
static_assert(offsetof(sub_568bdc0_rcx, f2b0) == 0x2b0, "sub_0x568bdc0 rcx+0x2b0 field");
static_assert(offsetof(sub_568bdc0_rcx, f2b8) == 0x2b8, "sub_0x568bdc0 rcx+0x2b8 field");
static_assert(offsetof(sub_568bdc0_rcx, f2c0) == 0x2c0, "sub_0x568bdc0 rcx+0x2c0 field");
static_assert(offsetof(sub_568bdc0_rcx, f2d0) == 0x2d0, "sub_0x568bdc0 rcx+0x2d0 field");
static_assert(sizeof(sub_568bdc0_rcx) >= 0x2e0, "sub_0x568bdc0 rcx sizeof lower bound");

static_assert(offsetof(sub_568bdc0_rdx, f0) == 0x0, "sub_0x568bdc0 rdx+0x0 field");
static_assert(offsetof(sub_568bdc0_rdx, f38) == 0x38, "sub_0x568bdc0 rdx+0x38 field");
static_assert(sizeof(sub_568bdc0_rdx) >= 0x40, "sub_0x568bdc0 rdx sizeof lower bound");

static_assert(offsetof(sub_568bdc0_r8, f0) == 0x0, "sub_0x568bdc0 r8+0x0 field");
static_assert(offsetof(sub_568bdc0_r8, f8) == 0x8, "sub_0x568bdc0 r8+0x8 field");
static_assert(sizeof(sub_568bdc0_r8) >= 0x10, "sub_0x568bdc0 r8 sizeof lower bound");

static_assert(offsetof(sub_568bdc0_r9, f0) == 0x0, "sub_0x568bdc0 r9+0x0 field");
static_assert(offsetof(sub_568bdc0_r9, f8) == 0x8, "sub_0x568bdc0 r9+0x8 field");
static_assert(offsetof(sub_568bdc0_r9, f30) == 0x30, "sub_0x568bdc0 r9+0x30 field");
static_assert(offsetof(sub_568bdc0_r9, f38) == 0x38, "sub_0x568bdc0 r9+0x38 field");
static_assert(offsetof(sub_568bdc0_r9, f40) == 0x40, "sub_0x568bdc0 r9+0x40 field");
static_assert(offsetof(sub_568bdc0_r9, f50) == 0x50, "sub_0x568bdc0 r9+0x50 field");
static_assert(offsetof(sub_568bdc0_r9, f60) == 0x60, "sub_0x568bdc0 r9+0x60 field");
static_assert(offsetof(sub_568bdc0_r9, f68) == 0x68, "sub_0x568bdc0 r9+0x68 field");
static_assert(offsetof(sub_568bdc0_r9, f78) == 0x78, "sub_0x568bdc0 r9+0x78 field");
static_assert(offsetof(sub_568bdc0_r9, f19c) == 0x19c, "sub_0x568bdc0 r9+0x19c field");
static_assert(offsetof(sub_568bdc0_r9, f1ac) == 0x1ac, "sub_0x568bdc0 r9+0x1ac field");
static_assert(offsetof(sub_568bdc0_r9, f1bc) == 0x1bc, "sub_0x568bdc0 r9+0x1bc field");
static_assert(offsetof(sub_568bdc0_r9, f1c0) == 0x1c0, "sub_0x568bdc0 r9+0x1c0 field");
static_assert(offsetof(sub_568bdc0_r9, f1c4) == 0x1c4, "sub_0x568bdc0 r9+0x1c4 field");
static_assert(offsetof(sub_568bdc0_r9, f1c8) == 0x1c8, "sub_0x568bdc0 r9+0x1c8 field");
static_assert(offsetof(sub_568bdc0_r9, f1cc) == 0x1cc, "sub_0x568bdc0 r9+0x1cc field");
static_assert(offsetof(sub_568bdc0_r9, f1d0) == 0x1d0, "sub_0x568bdc0 r9+0x1d0 field");
static_assert(offsetof(sub_568bdc0_r9, f1d4) == 0x1d4, "sub_0x568bdc0 r9+0x1d4 field");
static_assert(offsetof(sub_568bdc0_r9, f1e4) == 0x1e4, "sub_0x568bdc0 r9+0x1e4 field");
static_assert(offsetof(sub_568bdc0_r9, f1f4) == 0x1f4, "sub_0x568bdc0 r9+0x1f4 field");
static_assert(offsetof(sub_568bdc0_r9, f214) == 0x214, "sub_0x568bdc0 r9+0x214 field");
static_assert(offsetof(sub_568bdc0_r9, f218) == 0x218, "sub_0x568bdc0 r9+0x218 field");
static_assert(offsetof(sub_568bdc0_r9, f220) == 0x220, "sub_0x568bdc0 r9+0x220 field");
static_assert(offsetof(sub_568bdc0_r9, f230) == 0x230, "sub_0x568bdc0 r9+0x230 field");
static_assert(sizeof(sub_568bdc0_r9) >= 0x240, "sub_0x568bdc0 r9 sizeof lower bound");

static_assert(offsetof(sub_568bdc0_r12, f1) == 0x1, "sub_0x568bdc0 r12+0x1 field");
static_assert(offsetof(sub_568bdc0_r12, f28) == 0x28, "sub_0x568bdc0 r12+0x28 field");
static_assert(sizeof(sub_568bdc0_r12) >= 0x29, "sub_0x568bdc0 r12 sizeof lower bound");

static_assert(offsetof(sub_568bdc0_rax, f0) == 0x0, "sub_0x568bdc0 rax+0x0 field");
static_assert(offsetof(sub_568bdc0_rax, f8) == 0x8, "sub_0x568bdc0 rax+0x8 field");
static_assert(offsetof(sub_568bdc0_rax, f20) == 0x20, "sub_0x568bdc0 rax+0x20 field");
static_assert(offsetof(sub_568bdc0_rax, f2d0) == 0x2d0, "sub_0x568bdc0 rax+0x2d0 field");
static_assert(offsetof(sub_568bdc0_rax, f2d8) == 0x2d8, "sub_0x568bdc0 rax+0x2d8 field");
static_assert(sizeof(sub_568bdc0_rax) >= 0x2d9, "sub_0x568bdc0 rax sizeof lower bound");

static_assert(offsetof(sub_568bdc0_rsp, f50) == 0x50, "sub_0x568bdc0 rsp+0x50 field");
static_assert(sizeof(sub_568bdc0_rsp) >= 0x51, "sub_0x568bdc0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = a0 (output object being constructed, returned in
// RAX), RDX = a1 (source object), R8 = a2 (string view {char* ptr, size_t len}),
// R9 = a3 (descriptor data copied into a0). Returns a0.
// 0x568bdc0  push rbp; 0x568bdc1  push r15; 0x568bdc3  push r14; 0x568bdc5  push r12
void* sub_568bdc0(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers