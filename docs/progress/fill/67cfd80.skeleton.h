#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67cfd80, reverse-engineered from the disassembly
// of [0x67cfd80, 0x67d0270), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67cfd80_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cfdb7:R, 0x67d0174:R, 0x67d018a:R, 0x67d01d7:R)
    // // +0x04: std::uint8_t R  (R/W cited: 0x67cffaf:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67d016d:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x67d0183:RW)
    std::uint8_t pad0x10[0x30];   // +0x10..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x67cff52:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 0,slot 11,slot 17  (R/W cited: 0x67cfe95:R)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5  (R/W cited: 0x67cfe99:R)
    std::uint8_t pad0x60[0x10];   // +0x60..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x67cfe91:R)
    std::uint8_t pad0x71[0xf];   // +0x71..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67cff39:R)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint64_t f88;   // // +0x88: std::uint64_t R/RW  (R/W cited: 0x67cfef4:R, 0x67cff26:RW)
    std::uint8_t f90;   // // +0x90: std::uint8_t R  (R/W cited: 0x67cfefb:R)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x67cfdc9:R)
    std::uint8_t pad0x99[0x4b];   // +0x99..+0xe3 padding (no observed access)
    std::uint32_t fe4;   // // +0xe4: std::uint32_t R/W  (R/W cited: 0x67cfdee:R, 0x67d0217:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67cfd80_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67cff07:W, 0x67cff1b:W, 0x67d00ef:W, 0x67d01bd:W)
    // // +0x08: std::uint8_t W  (R/W cited: 0x67cff22:W, 0x67d01c0:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67cfd80_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cfdff:R, 0x67cff8e:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 4,slot 5  (R/W cited: 0x67cfe02:R, 0x67cfeb3:R)
    // // +0x09: std::uint8_t R  (R/W cited: 0x67cfe21:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0a: std::uint8_t R  (R/W cited: 0x67cfe2d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0b: std::uint8_t R  (R/W cited: 0x67cfe38:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint8_t R  (R/W cited: 0x67cfe44:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0d: std::uint8_t R  (R/W cited: 0x67cfe4f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0e: std::uint8_t R  (R/W cited: 0x67cfe5b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint8_t R  (R/W cited: 0x67cfe66:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67cffbb:R)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cff17:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cff0a:R, 0x67cff1e:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67cfd80_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d0087:R, 0x67d009c:R, 0x67d00be:R, 0x67d00d3:R, 0x67d0113:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67d0081:RW, 0x67d00b8:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x67d0096:RW, 0x67d00cd:RW)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67cfd80_r15 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 4,slot 5  (R/W cited: 0x67cfec5:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67cfeb7:R, 0x67cfec9:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x67cfecf:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cff7c:R, 0x67d0060:R, 0x67d0158:W, 0x67d019a:R, 0x67d01b9:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67d00f2:R, 0x67d0103:R, 0x67d015c:R, 0x67d0160:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67cff89:W, 0x67d019e:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67cfd80_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cfebd:RW, 0x67cffd3:R, 0x67d0079:W, 0x67d008a:R, 0x67d00c1:R, 0x67d014a:W, 0x67d0177:R)
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cff13:RW, 0x67d0075:R, 0x67d009f:R, 0x67d00d6:R, 0x67d00ff:RW, 0x67d0116:R, 0x67d013f:W, 0x67d018d:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cfdba:R, 0x67d0154:W, 0x67d01da:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67cfd80_rbp {
    std::uint8_t pad0x00[0x68];   // +0x00..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0x67cfff6:R, 0x67d0012:R, 0x67d00e3:R)
    std::uint8_t pad0x69[0x77];   // +0x69..+0xdf padding (no observed access)
    void* fe0;   // // +0xe0: void* R // vtable-call slot(s) slot 0,slot 4,slot 5  (R/W cited: 0x67cfeda:R, 0x67cfeed:R, 0x67cff62:R, 0x67cff75:R, 0x67cffe1:R, 0x67d001c:R, 0x67d003b:R, 0x67d004b:R)
    std::uint8_t pad0xe8[0x70];   // +0xe8..+0x157 padding (no observed access)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0x67d002d:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t R/W  (R/W cited: 0x67cffd6:W, 0x67cfffa:R)
    std::uint8_t pad0x161[0xf];   // +0x161..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t R/W  (R/W cited: 0x67d0034:R, 0x67d0064:R, 0x67d006e:W)
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding (no observed access)
    std::uint64_t f178;   // // +0x178: std::uint64_t R  (R/W cited: 0x67d00ac:R)
    std::uint8_t pad0x180[0x8];   // +0x180..+0x187 padding (no observed access)
    void* f188;   // // +0x188: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67cfde7:W, 0x67d01c4:R)
    std::uint8_t pad0x190[0x7];   // +0x190..+0x196 padding (no observed access)
    std::uint8_t f197;   // // +0x197: std::uint8_t R/W  (R/W cited: 0x67cfdda:W, 0x67d01b3:R)
    std::uint64_t f198;   // // +0x198: std::uint64_t W  (R/W cited: 0x67cfd99:W)
    std::uint8_t pad0x1a0[0x60];   // +0x1a0..+0x1ff padding (no observed access)
    void* f200;   // // +0x200: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67cffcc:R)
    void* f208;   // // +0x208: void* R  (R/W cited: 0x67cffc5:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67cfd80_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67cfff1:W)
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67cfd91:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67cfd80_rcx, f0) == 0x0, "sub_0x67cfd80 rcx+0x0 field");
static_assert(offsetof(sub_67cfd80_rcx, f8) == 0x8, "sub_0x67cfd80 rcx+0x8 field");
static_assert(offsetof(sub_67cfd80_rcx, fc) == 0xc, "sub_0x67cfd80 rcx+0xc field");
static_assert(offsetof(sub_67cfd80_rcx, f40) == 0x40, "sub_0x67cfd80 rcx+0x40 field");
static_assert(offsetof(sub_67cfd80_rcx, f48) == 0x48, "sub_0x67cfd80 rcx+0x48 field");
static_assert(offsetof(sub_67cfd80_rcx, f58) == 0x58, "sub_0x67cfd80 rcx+0x58 field");
static_assert(offsetof(sub_67cfd80_rcx, f70) == 0x70, "sub_0x67cfd80 rcx+0x70 field");
static_assert(offsetof(sub_67cfd80_rcx, f80) == 0x80, "sub_0x67cfd80 rcx+0x80 field");
static_assert(offsetof(sub_67cfd80_rcx, f88) == 0x88, "sub_0x67cfd80 rcx+0x88 field");
static_assert(offsetof(sub_67cfd80_rcx, f90) == 0x90, "sub_0x67cfd80 rcx+0x90 field");
static_assert(offsetof(sub_67cfd80_rcx, f98) == 0x98, "sub_0x67cfd80 rcx+0x98 field");
static_assert(offsetof(sub_67cfd80_rcx, fe4) == 0xe4, "sub_0x67cfd80 rcx+0xe4 field");
static_assert(sizeof(sub_67cfd80_rcx) >= 0xe8, "sub_0x67cfd80 rcx sizeof lower bound");

static_assert(offsetof(sub_67cfd80_rdx, f0) == 0x0, "sub_0x67cfd80 rdx+0x0 field");
static_assert(sizeof(sub_67cfd80_rdx) >= 0x10, "sub_0x67cfd80 rdx sizeof lower bound");

static_assert(offsetof(sub_67cfd80_r8, f0) == 0x0, "sub_0x67cfd80 r8+0x0 field");
static_assert(offsetof(sub_67cfd80_r8, f8) == 0x8, "sub_0x67cfd80 r8+0x8 field");
static_assert(offsetof(sub_67cfd80_r8, f10) == 0x10, "sub_0x67cfd80 r8+0x10 field");
static_assert(offsetof(sub_67cfd80_r8, f20) == 0x20, "sub_0x67cfd80 r8+0x20 field");
static_assert(offsetof(sub_67cfd80_r8, f28) == 0x28, "sub_0x67cfd80 r8+0x28 field");
static_assert(sizeof(sub_67cfd80_r8) >= 0x30, "sub_0x67cfd80 r8 sizeof lower bound");

static_assert(offsetof(sub_67cfd80_r9, f0) == 0x0, "sub_0x67cfd80 r9+0x0 field");
static_assert(offsetof(sub_67cfd80_r9, f8) == 0x8, "sub_0x67cfd80 r9+0x8 field");
static_assert(offsetof(sub_67cfd80_r9, fc) == 0xc, "sub_0x67cfd80 r9+0xc field");
static_assert(sizeof(sub_67cfd80_r9) >= 0x10, "sub_0x67cfd80 r9 sizeof lower bound");

static_assert(offsetof(sub_67cfd80_r15, f8) == 0x8, "sub_0x67cfd80 r15+0x8 field");
static_assert(offsetof(sub_67cfd80_r15, f10) == 0x10, "sub_0x67cfd80 r15+0x10 field");
static_assert(offsetof(sub_67cfd80_r15, f18) == 0x18, "sub_0x67cfd80 r15+0x18 field");
static_assert(offsetof(sub_67cfd80_r15, f20) == 0x20, "sub_0x67cfd80 r15+0x20 field");
static_assert(offsetof(sub_67cfd80_r15, f28) == 0x28, "sub_0x67cfd80 r15+0x28 field");
static_assert(offsetof(sub_67cfd80_r15, f30) == 0x30, "sub_0x67cfd80 r15+0x30 field");
static_assert(sizeof(sub_67cfd80_r15) >= 0x31, "sub_0x67cfd80 r15 sizeof lower bound");

static_assert(offsetof(sub_67cfd80_rax, f0) == 0x0, "sub_0x67cfd80 rax+0x0 field");
static_assert(offsetof(sub_67cfd80_rax, f10) == 0x10, "sub_0x67cfd80 rax+0x10 field");
static_assert(sizeof(sub_67cfd80_rax) >= 0x20, "sub_0x67cfd80 rax sizeof lower bound");

static_assert(offsetof(sub_67cfd80_rbp, f68) == 0x68, "sub_0x67cfd80 rbp+0x68 field");
static_assert(offsetof(sub_67cfd80_rbp, fe0) == 0xe0, "sub_0x67cfd80 rbp+0xe0 field");
static_assert(offsetof(sub_67cfd80_rbp, f158) == 0x158, "sub_0x67cfd80 rbp+0x158 field");
static_assert(offsetof(sub_67cfd80_rbp, f160) == 0x160, "sub_0x67cfd80 rbp+0x160 field");
static_assert(offsetof(sub_67cfd80_rbp, f170) == 0x170, "sub_0x67cfd80 rbp+0x170 field");
static_assert(offsetof(sub_67cfd80_rbp, f178) == 0x178, "sub_0x67cfd80 rbp+0x178 field");
static_assert(offsetof(sub_67cfd80_rbp, f188) == 0x188, "sub_0x67cfd80 rbp+0x188 field");
static_assert(offsetof(sub_67cfd80_rbp, f197) == 0x197, "sub_0x67cfd80 rbp+0x197 field");
static_assert(offsetof(sub_67cfd80_rbp, f198) == 0x198, "sub_0x67cfd80 rbp+0x198 field");
static_assert(offsetof(sub_67cfd80_rbp, f200) == 0x200, "sub_0x67cfd80 rbp+0x200 field");
static_assert(offsetof(sub_67cfd80_rbp, f208) == 0x208, "sub_0x67cfd80 rbp+0x208 field");
static_assert(sizeof(sub_67cfd80_rbp) >= 0x210, "sub_0x67cfd80 rbp sizeof lower bound");

static_assert(offsetof(sub_67cfd80_rsp, f20) == 0x20, "sub_0x67cfd80 rsp+0x20 field");
static_assert(offsetof(sub_67cfd80_rsp, f80) == 0x80, "sub_0x67cfd80 rsp+0x80 field");
static_assert(sizeof(sub_67cfd80_rsp) >= 0x81, "sub_0x67cfd80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67cfd80  push rbp; 0x67cfd81  push r15; 0x67cfd83  push r14; 0x67cfd85  push r12
uintptr_t sub_67cfd80(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
