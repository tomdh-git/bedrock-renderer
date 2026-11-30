#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791f20, reverse-engineered from the disassembly
// of [0x6791f20, 0x679215f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6791f20_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x6791f3f:R, 0x6791f41:W, 0x6791fd6:W, 0x6791fde:W, 0x6791fe6:W)
    // // +0x04: std::uint8_t W  (R/W cited: 0x6791f46:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint32_t RW  (R/W cited: 0x6791ff2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x6791f4d:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x6791f51:R)
    std::uint8_t pad0x19[0x77];   // +0x19..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0x6791f65:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0x6791f8d:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x6791f94:W)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0x6791f9f:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R/W  (R/W cited: 0x6791fb7:R, 0x6791ffa:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0x6792005:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0x6791fa6:W, 0x679200c:W)
    std::uint8_t pad0xd1[0x7];   // +0xd1..+0xd7 padding (no observed access)
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x6792021:W)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t W  (R/W cited: 0x6792016:W)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    float ff0[2];   // // +0xf0: float[2] W  (R/W cited: 0x679204b:W, 0x6792120:W, 0x679213e:W)
    // // +0xf4: float W  (R/W cited: 0x6792058:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xf8: float W  (R/W cited: 0x6792065:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xfc: float W  (R/W cited: 0x6792072:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xf8[0x8];   // +0xf8..+0xff padding (no observed access)
    float f100;   // // +0x100: float W  (R/W cited: 0x679207f:W, 0x6792145:W)
    float f104;   // // +0x104: float W  (R/W cited: 0x679208c:W)
    float f108;   // // +0x108: float W  (R/W cited: 0x6792099:W)
    float f10c;   // // +0x10c: float W  (R/W cited: 0x67920a6:W)
    float f110;   // // +0x110: float W  (R/W cited: 0x67920b3:W)
    float f114;   // // +0x114: float W  (R/W cited: 0x67920c0:W)
    float f118;   // // +0x118: float W  (R/W cited: 0x67920cd:W)
    float f11c;   // // +0x11c: float W  (R/W cited: 0x67920da:W)
    float f120;   // // +0x120: float W  (R/W cited: 0x67920e7:W)
    float f124;   // // +0x124: float W  (R/W cited: 0x67920f4:W)
    float f128;   // // +0x128: float W  (R/W cited: 0x6792101:W)
    float f12c;   // // +0x12c: float W  (R/W cited: 0x679210e:W)
    std::uint8_t f130;   // // +0x130: std::uint8_t W  (R/W cited: 0x6792028:W, 0x679214c:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6791f20_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x6791fd3:R, 0x6791fdb:R, 0x6792047:R, 0x679211d:R, 0x6792135:R, 0x679213b:W)
    // // +0x04: float R  (R/W cited: 0x6792053:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R  (R/W cited: 0x6792060:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: float R  (R/W cited: 0x679206d:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R/W  (R/W cited: 0x679207a:R, 0x6792129:R, 0x679212d:W)
    // // +0x14: float R  (R/W cited: 0x6792087:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f18;   // // +0x18: float R  (R/W cited: 0x6792094:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67920a1:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67920ae:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67920bb:R)
    float f28;   // // +0x28: float R  (R/W cited: 0x67920c8:R)
    float f2c;   // // +0x2c: float R  (R/W cited: 0x67920d5:R)
    float f30;   // // +0x30: float R  (R/W cited: 0x67920e2:R)
    float f34;   // // +0x34: float R  (R/W cited: 0x67920ef:R)
    float f38;   // // +0x38: float R  (R/W cited: 0x67920fc:R)
    float f3c;   // // +0x3c: float R  (R/W cited: 0x6792109:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x679202f:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6791f20_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x6791f77:R)
    // // +0x08: std::uint64_t W  (R/W cited: 0x6791f7e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x6791f7a:R, 0x6791f89:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x6791f9b:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x6791fbe:R, 0x6791ff6:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x6791fe9:R, 0x6792001:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x6791fad:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x679201d:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0x6792012:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6791f20_r9 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x6791f4a:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x6791f55:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x6791f5e:R, 0x6791f6c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6791f20_rax {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x6791f43:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6791f20_rsp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0x6791f35:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t R  (R/W cited: 0x6791f3a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6791f20_rcx, f0) == 0x0, "sub_0x6791f20 rcx+0x0 field");
static_assert(offsetof(sub_6791f20_rcx, f10) == 0x10, "sub_0x6791f20 rcx+0x10 field");
static_assert(offsetof(sub_6791f20_rcx, f18) == 0x18, "sub_0x6791f20 rcx+0x18 field");
static_assert(offsetof(sub_6791f20_rcx, f90) == 0x90, "sub_0x6791f20 rcx+0x90 field");
static_assert(offsetof(sub_6791f20_rcx, f98) == 0x98, "sub_0x6791f20 rcx+0x98 field");
static_assert(offsetof(sub_6791f20_rcx, fa8) == 0xa8, "sub_0x6791f20 rcx+0xa8 field");
static_assert(offsetof(sub_6791f20_rcx, fb8) == 0xb8, "sub_0x6791f20 rcx+0xb8 field");
static_assert(offsetof(sub_6791f20_rcx, fc0) == 0xc0, "sub_0x6791f20 rcx+0xc0 field");
static_assert(offsetof(sub_6791f20_rcx, fc8) == 0xc8, "sub_0x6791f20 rcx+0xc8 field");
static_assert(offsetof(sub_6791f20_rcx, fd0) == 0xd0, "sub_0x6791f20 rcx+0xd0 field");
static_assert(offsetof(sub_6791f20_rcx, fd8) == 0xd8, "sub_0x6791f20 rcx+0xd8 field");
static_assert(offsetof(sub_6791f20_rcx, fe8) == 0xe8, "sub_0x6791f20 rcx+0xe8 field");
static_assert(offsetof(sub_6791f20_rcx, ff0) == 0xf0, "sub_0x6791f20 rcx+0xf0 field");
static_assert(offsetof(sub_6791f20_rcx, f100) == 0x100, "sub_0x6791f20 rcx+0x100 field");
static_assert(offsetof(sub_6791f20_rcx, f104) == 0x104, "sub_0x6791f20 rcx+0x104 field");
static_assert(offsetof(sub_6791f20_rcx, f108) == 0x108, "sub_0x6791f20 rcx+0x108 field");
static_assert(offsetof(sub_6791f20_rcx, f10c) == 0x10c, "sub_0x6791f20 rcx+0x10c field");
static_assert(offsetof(sub_6791f20_rcx, f110) == 0x110, "sub_0x6791f20 rcx+0x110 field");
static_assert(offsetof(sub_6791f20_rcx, f114) == 0x114, "sub_0x6791f20 rcx+0x114 field");
static_assert(offsetof(sub_6791f20_rcx, f118) == 0x118, "sub_0x6791f20 rcx+0x118 field");
static_assert(offsetof(sub_6791f20_rcx, f11c) == 0x11c, "sub_0x6791f20 rcx+0x11c field");
static_assert(offsetof(sub_6791f20_rcx, f120) == 0x120, "sub_0x6791f20 rcx+0x120 field");
static_assert(offsetof(sub_6791f20_rcx, f124) == 0x124, "sub_0x6791f20 rcx+0x124 field");
static_assert(offsetof(sub_6791f20_rcx, f128) == 0x128, "sub_0x6791f20 rcx+0x128 field");
static_assert(offsetof(sub_6791f20_rcx, f12c) == 0x12c, "sub_0x6791f20 rcx+0x12c field");
static_assert(offsetof(sub_6791f20_rcx, f130) == 0x130, "sub_0x6791f20 rcx+0x130 field");
static_assert(sizeof(sub_6791f20_rcx) >= 0x131, "sub_0x6791f20 rcx sizeof lower bound");

static_assert(offsetof(sub_6791f20_rdx, f0) == 0x0, "sub_0x6791f20 rdx+0x0 field");
static_assert(offsetof(sub_6791f20_rdx, f10) == 0x10, "sub_0x6791f20 rdx+0x10 field");
static_assert(offsetof(sub_6791f20_rdx, f18) == 0x18, "sub_0x6791f20 rdx+0x18 field");
static_assert(offsetof(sub_6791f20_rdx, f1c) == 0x1c, "sub_0x6791f20 rdx+0x1c field");
static_assert(offsetof(sub_6791f20_rdx, f20) == 0x20, "sub_0x6791f20 rdx+0x20 field");
static_assert(offsetof(sub_6791f20_rdx, f24) == 0x24, "sub_0x6791f20 rdx+0x24 field");
static_assert(offsetof(sub_6791f20_rdx, f28) == 0x28, "sub_0x6791f20 rdx+0x28 field");
static_assert(offsetof(sub_6791f20_rdx, f2c) == 0x2c, "sub_0x6791f20 rdx+0x2c field");
static_assert(offsetof(sub_6791f20_rdx, f30) == 0x30, "sub_0x6791f20 rdx+0x30 field");
static_assert(offsetof(sub_6791f20_rdx, f34) == 0x34, "sub_0x6791f20 rdx+0x34 field");
static_assert(offsetof(sub_6791f20_rdx, f38) == 0x38, "sub_0x6791f20 rdx+0x38 field");
static_assert(offsetof(sub_6791f20_rdx, f3c) == 0x3c, "sub_0x6791f20 rdx+0x3c field");
static_assert(offsetof(sub_6791f20_rdx, f40) == 0x40, "sub_0x6791f20 rdx+0x40 field");
static_assert(sizeof(sub_6791f20_rdx) >= 0x41, "sub_0x6791f20 rdx sizeof lower bound");

static_assert(offsetof(sub_6791f20_r8, f0) == 0x0, "sub_0x6791f20 r8+0x0 field");
static_assert(offsetof(sub_6791f20_r8, f10) == 0x10, "sub_0x6791f20 r8+0x10 field");
static_assert(offsetof(sub_6791f20_r8, f20) == 0x20, "sub_0x6791f20 r8+0x20 field");
static_assert(offsetof(sub_6791f20_r8, f28) == 0x28, "sub_0x6791f20 r8+0x28 field");
static_assert(offsetof(sub_6791f20_r8, f30) == 0x30, "sub_0x6791f20 r8+0x30 field");
static_assert(offsetof(sub_6791f20_r8, f38) == 0x38, "sub_0x6791f20 r8+0x38 field");
static_assert(offsetof(sub_6791f20_r8, f40) == 0x40, "sub_0x6791f20 r8+0x40 field");
static_assert(offsetof(sub_6791f20_r8, f50) == 0x50, "sub_0x6791f20 r8+0x50 field");
static_assert(sizeof(sub_6791f20_r8) >= 0x58, "sub_0x6791f20 r8 sizeof lower bound");

static_assert(offsetof(sub_6791f20_r9, f0) == 0x0, "sub_0x6791f20 r9+0x0 field");
static_assert(offsetof(sub_6791f20_r9, f8) == 0x8, "sub_0x6791f20 r9+0x8 field");
static_assert(offsetof(sub_6791f20_r9, f80) == 0x80, "sub_0x6791f20 r9+0x80 field");
static_assert(sizeof(sub_6791f20_r9) >= 0x88, "sub_0x6791f20 r9 sizeof lower bound");

static_assert(offsetof(sub_6791f20_rax, f0) == 0x0, "sub_0x6791f20 rax+0x0 field");
static_assert(sizeof(sub_6791f20_rax) >= 0x2, "sub_0x6791f20 rax sizeof lower bound");

static_assert(offsetof(sub_6791f20_rsp, f70) == 0x70, "sub_0x6791f20 rsp+0x70 field");
static_assert(offsetof(sub_6791f20_rsp, f78) == 0x78, "sub_0x6791f20 rsp+0x78 field");
static_assert(sizeof(sub_6791f20_rsp) >= 0x80, "sub_0x6791f20 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6791f20  push r14; 0x6791f22  push rsi; 0x6791f23  push rdi; 0x6791f24  push rbx
uintptr_t sub_6791f20(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
