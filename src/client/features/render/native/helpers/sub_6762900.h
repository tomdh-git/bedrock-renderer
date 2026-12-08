#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6762900, reverse-engineered from the disassembly
// of [0x6762900, 0x6764020), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 18  (R/W cited: 0x676293f:R, 0x67629ca:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 119  (R/W cited: 0x6762933:R, 0x6762968:RW, 0x6763eaf:R, 0x6763f5f:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 18,slot 54,slot 55  (R/W cited: 0x6762937:R, 0x6762958:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x676293b:R, 0x6763ea9:R, 0x6763f59:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 18  (R/W cited: 0x6762d86:R, 0x6763110:R, 0x6763d01:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 2,slot 16  (R/W cited: 0x67634e3:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6763954:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6763c01:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6763e50:R, 0x6763e65:R, 0x6763ebe:R, 0x6763ed3:R, 0x6763f0e:R, 0x6763f23:R, 0x6763f6e:R, 0x6763f83:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67633b3:RW, 0x6763e4a:RW, 0x6763eb8:RW, 0x6763f08:RW, 0x6763f68:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x6763e5f:RW, 0x6763ecd:RW, 0x6763f1d:RW, 0x6763f7d:RW)
    std::uint8_t pad0x10[0x1a0];   // +0x10..+0x1af padding (no observed access)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t W  (R/W cited: 0x6763d79:W)
    std::uint8_t pad0x1b1[0x7];   // +0x1b1..+0x1b7 padding (no observed access)
    std::uint8_t f1b8;   // // +0x1b8: std::uint8_t W  (R/W cited: 0x6763d86:W)
    std::uint8_t pad0x1b9[0x7];   // +0x1b9..+0x1bf padding (no observed access)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t W  (R/W cited: 0x6763d94:W)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_r10 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x6762b14:RW)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_r11 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x6762bd1:R, 0x6762c84:R, 0x6762e8b:R, 0x6762ff9:R, 0x67630be:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x6762eac:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 18  (R/W cited: 0x6762bdc:R, 0x6762c79:R, 0x6763004:R, 0x67630b3:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x6762f79:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x6762f7e:W)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x6762e8f:W, 0x6762e9a:W, 0x6762fe3:R, 0x67631b6:W, 0x67631be:W, 0x6763397:R, 0x67635d7:W, 0x67635df:W, 0x67637c7:R, 0x6763a0c:W, 0x6763a17:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x676304e:R, 0x67633ef:R, 0x6763818:R, 0x6763a5e:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x676305a:R, 0x67633e4:R, 0x676380d:R, 0x6763a53:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/RW  (R/W cited: 0x6762b62:R, 0x6762c6c:R, 0x6762d30:RW, 0x6762d5b:RW, 0x676322a:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x67635f1:RW, 0x67637e3:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 16  (R/W cited: 0x6762b57:R, 0x6762c61:R, 0x676321f:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x676339d:W, 0x67633a3:W, 0x67635d3:R, 0x67637cd:W, 0x67637d3:W, 0x6763a08:R)
    std::uint8_t pad0x10[0x3a0];   // +0x10..+0x3af padding (no observed access)
    std::uint32_t f3b0;   // // +0x3b0: std::uint32_t R/W  (R/W cited: 0x6763c6b:R, 0x6763c75:W)
    std::uint8_t pad0x3b4[0x4];   // +0x3b4..+0x3b7 padding (no observed access)
    std::uint64_t f3b8;   // // +0x3b8: std::uint64_t R  (R/W cited: 0x67629c3:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_rax {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 18  (R/W cited: 0x67629a1:R, 0x67629cd:R, 0x6762cf0:R, 0x6762d0e:R, 0x6762d39:R, 0x6762d64:R, 0x6762d8a:R, 0x6762d8d:R, 0x6763114:R, 0x6763626:R, 0x6763958:R, 0x6763c05:R, 0x6763d05:R, 0x6763e53:R, 0x6763ec1:R, 0x6763f11:R, 0x6763f71:R)
    // // +0x04: std::uint64_t[2] R  (R/W cited: 0x6762d99:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 18  (R/W cited: 0x67629b6:R, 0x6762d23:R, 0x6762d4e:R, 0x6762d79:R, 0x6763027:RW, 0x6763e68:R, 0x6763ed6:R, 0x6763f26:R, 0x6763f86:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 18  (R/W cited: 0x6762cfa:R, 0x676361b:R, 0x6763962:R)
    // // +0x14: std::uint64_t[2] R  (R/W cited: 0x6762da4:R, 0x676396b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R  (R/W cited: 0x6763970:R)
    // // +0x24: std::uint64_t[2] R  (R/W cited: 0x6762daf:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x676398a:R)
    // // +0x34: double R  (R/W cited: 0x6762dba:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x676397f:R)
    // // +0x3c: float R  (R/W cited: 0x6762dc7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x6763974:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0x6763123:R)
    double f90;   // // +0x90: double R  (R/W cited: 0x676312a:R)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x6763117:R)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint64_t f9c[2];   // // +0x9c: std::uint64_t[2] R  (R/W cited: 0x6763134:R)
    std::uint8_t pad0xac[0x104];   // +0xac..+0x1af padding (no observed access)
    void* f1b0;   // // +0x1b0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 18  (R/W cited: 0x676294c:R, 0x6762977:R)
    void* f1b8;   // // +0x1b8: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x676295c:R, 0x676296c:R)
    std::uint8_t pad0x1c0[0xc];   // +0x1c0..+0x1cb padding (no observed access)
    std::uint8_t f1cc;   // // +0x1cc: std::uint8_t R  (R/W cited: 0x6763d08:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_rbp {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x6763c1a:R)
    std::uint8_t pad0x19[0x47];   // +0x19..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x6763c16:R)
    std::uint8_t pad0x61[0x2f];   // +0x61..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t R  (R/W cited: 0x6763c0f:R)
    std::uint8_t pad0x91[0x87];   // +0x91..+0x117 padding (no observed access)
    std::uint8_t f118;   // // +0x118: std::uint8_t R  (R/W cited: 0x6763c08:R)
    std::uint8_t pad0x119[0x57];   // +0x119..+0x16f padding (no observed access)
    void* f170;   // // +0x170: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67634ea:W, 0x676351e:R, 0x676395b:W, 0x6763b8f:R, 0x6763c3c:R, 0x6763db3:R)
    // // +0x177: std::uint64_t[2] R/W  (R/W cited: 0x6762b04:R, 0x6762b2e:W, 0x6762c45:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f178;   // // +0x178: std::uint8_t R  (R/W cited: 0x67634f1:R)
    std::uint8_t pad0x179[0x7];   // +0x179..+0x17f padding (no observed access)
    std::uint32_t f180;   // // +0x180: std::uint32_t R/W  (R/W cited: 0x6763965:W, 0x6763b9d:R)
    std::uint8_t pad0x184[0x3];   // +0x184..+0x186 padding (no observed access)
    std::uint8_t f187;   // // +0x187: std::uint8_t W  (R/W cited: 0x6762b3c:W, 0x6762c53:W)
    std::uint8_t pad0x188[0x40];   // +0x188..+0x1c7 padding (no observed access)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t R  (R/W cited: 0x6763c92:R)
    std::uint8_t pad0x1c9[0x27];   // +0x1c9..+0x1ef padding (no observed access)
    void* f1f0;   // // +0x1f0: void* R/W // vtable-call slot(s) slot 1,slot 4,slot 6,slot 7  (R/W cited: 0x676350c:W, 0x6763546:R, 0x6763554:W)
    std::uint8_t pad0x1f8[0x18];   // +0x1f8..+0x20f padding (no observed access)
    std::uint8_t f210;   // // +0x210: std::uint8_t R  (R/W cited: 0x6763c8b:R)
    std::uint8_t pad0x211[0x2f];   // +0x211..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x6763c84:R)
    std::uint8_t pad0x241[0x87];   // +0x241..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x6763c7d:R)
    std::uint8_t pad0x2c9[0x57];   // +0x2c9..+0x31f padding (no observed access)
    std::uint32_t f320;   // // +0x320: std::uint32_t R/W  (R/W cited: 0x6763c59:W, 0x6763cb0:R)
    std::uint8_t pad0x324[0xc];   // +0x324..+0x32f padding (no observed access)
    void* f330;   // // +0x330: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6763525:W, 0x6763713:R, 0x676398e:W, 0x6763bb7:R, 0x6763cc4:R, 0x6763da7:R)
    // // +0x337: std::uint64_t[2] R/W  (R/W cited: 0x6762b50:R, 0x6762b66:W, 0x6762c5a:R, 0x6762c70:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f338;   // // +0x338: std::uint8_t R  (R/W cited: 0x676352c:R)
    std::uint8_t pad0x339[0x7];   // +0x339..+0x33f padding (no observed access)
    std::uint8_t f340;   // // +0x340: std::uint8_t R/W  (R/W cited: 0x6763983:W, 0x6763bbe:R)
    std::uint8_t pad0x341[0x6];   // +0x341..+0x346 padding (no observed access)
    std::uint8_t f347;   // // +0x347: std::uint8_t W  (R/W cited: 0x6762b5b:W, 0x6762c65:W)
    std::uint8_t pad0x348[0x7];   // +0x348..+0x34e padding (no observed access)
    std::uint64_t f34f[2];   // // +0x34f: std::uint64_t[2] R/W  (R/W cited: 0x6763978:W, 0x6763bd3:R)
    std::uint8_t pad0x35f[0x29];   // +0x35f..+0x387 padding (no observed access)
    std::uint8_t f388;   // // +0x388: std::uint8_t R  (R/W cited: 0x6763d24:R)
    std::uint8_t pad0x389[0x27];   // +0x389..+0x3af padding (no observed access)
    void* f3b0;   // // +0x3b0: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x676354d:W, 0x6763734:R, 0x6763742:W)
    std::uint8_t pad0x3b8[0x18];   // +0x3b8..+0x3cf padding (no observed access)
    std::uint8_t f3d0;   // // +0x3d0: std::uint8_t R  (R/W cited: 0x6763d1d:R)
    std::uint8_t pad0x3d1[0x2f];   // +0x3d1..+0x3ff padding (no observed access)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x6763d16:R)
    std::uint8_t pad0x401[0x87];   // +0x401..+0x487 padding (no observed access)
    std::uint8_t f488;   // // +0x488: std::uint8_t R  (R/W cited: 0x6763d0f:R)
    std::uint8_t pad0x489[0x57];   // +0x489..+0x4df padding (no observed access)
    std::uint32_t f4e0;   // // +0x4e0: std::uint32_t R/W  (R/W cited: 0x6763ce1:W, 0x6763d42:R)
    std::uint8_t pad0x4e4[0x4];   // +0x4e4..+0x4e7 padding (no observed access)
    std::uint16_t f4e8;   // // +0x4e8: std::uint16_t R/W  (R/W cited: 0x6763cee:W, 0x6763d4e:R)
    std::uint8_t pad0x4ea[0xe];   // +0x4ea..+0x4f7 padding (no observed access)
    void* f4f8;   // // +0x4f8: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0x6762d91:W, 0x6763df5:R)
    // // +0x4fc: std::uint64_t[2] W  (R/W cited: 0x6762d9d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x500[0x8];   // +0x500..+0x507 padding (no observed access)
    void* f508;   // // +0x508: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6763e01:R)
    // // +0x50c: std::uint64_t[2] W  (R/W cited: 0x6762da8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x510[0xc];   // +0x510..+0x51b padding (no observed access)
    std::uint64_t f51c[2];   // // +0x51c: std::uint64_t[2] W  (R/W cited: 0x6762db3:W)
    double f52c;   // // +0x52c: double W  (R/W cited: 0x6762dbf:W)
    float f534;   // // +0x534: float W  (R/W cited: 0x6762dcc:W)
    std::uint8_t f538;   // // +0x538: std::uint8_t R/W  (R/W cited: 0x6762dd4:W, 0x6763dec:R)
    std::uint8_t pad0x539[0x7];   // +0x539..+0x53f padding (no observed access)
    std::uint8_t f540;   // // +0x540: std::uint8_t R/W  (R/W cited: 0x6763766:W, 0x6763995:R, 0x6763dc8:R)
    std::uint8_t pad0x541[0x7];   // +0x541..+0x547 padding (no observed access)
    std::uint64_t f548;   // // +0x548: std::uint64_t W  (R/W cited: 0x676399c:W)
    std::uint8_t f550;   // // +0x550: std::uint8_t R/W  (R/W cited: 0x6763777:W, 0x67639ae:R, 0x67639b8:W)
    std::uint8_t pad0x551[0xf];   // +0x551..+0x55f padding (no observed access)
    void* f560;   // // +0x560: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6763785:W, 0x67639c6:R)
    void* f568;   // // +0x568: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7  (R/W cited: 0x676378c:R, 0x67637be:W, 0x67637f9:W, 0x67639f8:R, 0x6763a38:R)
    void* f570;   // // +0x570: void* R/W // vtable-call slot(s) slot 1,slot 4,slot 7  (R/W cited: 0x6763800:W, 0x6763a1d:R, 0x6763a2d:R)
    std::uint8_t f578;   // // +0x578: std::uint8_t R/W  (R/W cited: 0x6763793:W, 0x6763807:W, 0x67639db:R)
    std::uint8_t pad0x579[0x7];   // +0x579..+0x57f padding (no observed access)
    std::uint8_t f580;   // // +0x580: std::uint8_t R/W  (R/W cited: 0x676381d:W, 0x6763928:R)
    std::uint8_t pad0x581[0xf];   // +0x581..+0x58f padding (no observed access)
    std::uint8_t f590;   // // +0x590: std::uint8_t W  (R/W cited: 0x6763811:W)
    std::uint8_t pad0x591[0x7];   // +0x591..+0x597 padding (no observed access)
    void* f598[2];   // // +0x598: void*[2] R/W // vtable-call slot(s) slot 1,slot 4,slot 7  (R/W cited: 0x676385a:W, 0x6763884:W, 0x67638b0:W, 0x6763a8b:R, 0x6763ad1:R, 0x6763af3:R, 0x6763afa:W)
    void* f5a8[2];   // // +0x5a8: void*[2] R/W // vtable-call slot(s) slot 1,slot 4,slot 7  (R/W cited: 0x6763861:W, 0x67638b7:W, 0x6763a92:R, 0x6763ae1:R, 0x6763ae8:W)
    std::uint64_t f5b8[2];   // // +0x5b8: std::uint64_t[2] R/W  (R/W cited: 0x6763868:W, 0x6763a99:R)
    std::uint64_t f5c8[2];   // // +0x5c8: std::uint64_t[2] R/W  (R/W cited: 0x676386f:W, 0x6763aa0:R)
    std::uint8_t f5d8;   // // +0x5d8: std::uint8_t R/W  (R/W cited: 0x6763824:W, 0x67638be:W, 0x6763a71:R)
    std::uint8_t pad0x5d9[0x7];   // +0x5d9..+0x5df padding (no observed access)
    std::uint8_t f5e0;   // // +0x5e0: std::uint8_t R/W  (R/W cited: 0x67638db:W, 0x6763b25:R)
    std::uint8_t pad0x5e1[0xf];   // +0x5e1..+0x5ef padding (no observed access)
    double f5f0;   // // +0x5f0: double R/W  (R/W cited: 0x67638ea:W, 0x6763b33:R)
    std::uint8_t f5f8;   // // +0x5f8: std::uint8_t R/W  (R/W cited: 0x67638c4:W, 0x67638f2:W, 0x6763b1c:R)
    std::uint8_t pad0x5f9[0x3];   // +0x5f9..+0x5fb padding (no observed access)
    std::uint64_t f5fc[2];   // // +0x5fc: std::uint64_t[2] R/W  (R/W cited: 0x6763900:W, 0x6763b4a:R)
    std::uint8_t pad0x60c[0x4];   // +0x60c..+0x60f padding (no observed access)
    void* f610;   // // +0x610: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x676390e:W, 0x6763b58:R)
    std::uint8_t f618;   // // +0x618: std::uint8_t R  (R/W cited: 0x6763915:R)
    std::uint8_t pad0x619[0x77];   // +0x619..+0x68f padding (no observed access)
    void* f690;   // // +0x690: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6763936:W, 0x6763b76:R, 0x6763b84:W)
    std::uint8_t pad0x698[0x8];   // +0x698..+0x69f padding (no observed access)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R/W  (R/W cited: 0x676333c:W, 0x676355f:R, 0x6763dd4:R)
    std::uint8_t pad0x6a1[0x7];   // +0x6a1..+0x6a7 padding (no observed access)
    std::uint64_t f6a8;   // // +0x6a8: std::uint64_t W  (R/W cited: 0x676356d:W)
    std::uint8_t f6b0;   // // +0x6b0: std::uint8_t R/W  (R/W cited: 0x676334d:W, 0x6763566:R, 0x6763582:W)
    std::uint8_t pad0x6b1[0xf];   // +0x6b1..+0x6bf padding (no observed access)
    void* f6c0;   // // +0x6c0: void* R/W // vtable-call slot(s) slot 1,slot 4,slot 6,slot 7  (R/W cited: 0x676335b:W, 0x6763590:R)
    void* f6c8;   // // +0x6c8: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6763362:R, 0x676338e:W, 0x67633d0:W, 0x67635c3:R, 0x6763600:R)
    void* f6d0;   // // +0x6d0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67633d7:W, 0x67635e5:R, 0x67635f5:R)
    std::uint8_t f6d8;   // // +0x6d8: std::uint8_t R/W  (R/W cited: 0x6763369:W, 0x67633de:W, 0x67635a5:R)
    std::uint8_t pad0x6d9[0x7];   // +0x6d9..+0x6df padding (no observed access)
    std::uint8_t f6e0;   // // +0x6e0: std::uint8_t R/W  (R/W cited: 0x67633f4:W, 0x676353f:R)
    std::uint8_t pad0x6e1[0xf];   // +0x6e1..+0x6ef padding (no observed access)
    std::uint8_t f6f0;   // // +0x6f0: std::uint8_t W  (R/W cited: 0x67633e8:W)
    std::uint8_t pad0x6f1[0x7];   // +0x6f1..+0x6f7 padding (no observed access)
    void* f6f8[2];   // // +0x6f8: void*[2] R/W // vtable-call slot(s) slot 1,slot 4,slot 6,slot 7  (R/W cited: 0x676342a:W, 0x6763454:W, 0x6763480:W, 0x676364a:R, 0x6763689:R, 0x67636ab:R, 0x67636b5:W)
    void* f708[2];   // // +0x708: void*[2] R/W // vtable-call slot(s) slot 1,slot 4,slot 6,slot 7  (R/W cited: 0x6763431:W, 0x6763487:W, 0x6763651:R, 0x6763699:R, 0x67636a0:W)
    std::uint64_t f718[2];   // // +0x718: std::uint64_t[2] R/W  (R/W cited: 0x6763438:W, 0x6763658:R)
    std::uint64_t f728[2];   // // +0x728: std::uint64_t[2] R/W  (R/W cited: 0x676343f:W, 0x676365f:R)
    std::uint8_t f738;   // // +0x738: std::uint8_t R/W  (R/W cited: 0x67633fb:W, 0x676348e:W, 0x6763637:R)
    std::uint8_t pad0x739[0x7];   // +0x739..+0x73f padding (no observed access)
    std::uint8_t f740;   // // +0x740: std::uint8_t R/W  (R/W cited: 0x67634ab:W, 0x67636e0:R)
    std::uint8_t pad0x741[0xf];   // +0x741..+0x74f padding (no observed access)
    double f750;   // // +0x750: double R/W  (R/W cited: 0x67634ba:W, 0x67636ee:R)
    std::uint8_t f758;   // // +0x758: std::uint8_t R/W  (R/W cited: 0x6763494:W, 0x67634c2:W, 0x67636d7:R)
    std::uint8_t pad0x759[0x3];   // +0x759..+0x75b padding (no observed access)
    std::uint64_t f75c[2];   // // +0x75c: std::uint64_t[2] R/W  (R/W cited: 0x67634d0:W, 0x6763705:R)
    std::uint8_t pad0x76c[0x4];   // +0x76c..+0x76f padding (no observed access)
    std::uint8_t f770;   // // +0x770: std::uint8_t R/W  (R/W cited: 0x6762945:W, 0x676297e:W, 0x67629ec:R)
    std::uint8_t pad0x771[0x7];   // +0x771..+0x777 padding (no observed access)
    void* f778;   // // +0x778: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 16  (R/W cited: 0x6762985:R, 0x676298c:W)
    std::uint64_t f780;   // // +0x780: std::uint64_t R  (R/W cited: 0x67629e5:R, 0x6762a11:R)
    std::uint64_t f788[2];   // // +0x788: std::uint64_t[2] R/W  (R/W cited: 0x6762a18:R, 0x6762a22:W, 0x6763f33:R)
    // // +0x790: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6762a0a:R, 0x6763f3f:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f798;   // // +0x798: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 18  (R/W cited: 0x67629f8:R, 0x67629ff:W)
    void* f7a0;   // // +0x7a0: void* R // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x6762a29:R)
    void* f7a8[2];   // // +0x7a8: void*[2] R // vtable-call slot(s) slot 0,slot 2,slot 16  (R/W cited: 0x6762ab9:R, 0x6762b19:R, 0x6762b76:R, 0x6762c37:R)
    // // +0x7b0: void* R // vtable-call slot(s) slot 0,slot 2,slot 16  (R/W cited: 0x6762afd:R, 0x6762b20:R, 0x6763efc:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f7b8;   // // +0x7b8: std::uint8_t R  (R/W cited: 0x6762a30:R, 0x6763ef3:R)
    std::uint8_t pad0x7b9[0x7];   // +0x7b9..+0x7bf padding (no observed access)
    std::uint64_t f7c0[2];   // // +0x7c0: std::uint64_t[2] R  (R/W cited: 0x6762a6e:R, 0x6762ac0:R, 0x6762b27:R, 0x6762b84:R, 0x6762c16:R, 0x6762c3e:R)
    void* f7d0;   // // +0x7d0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 16,slot 18  (R/W cited: 0x6762a60:R, 0x6762aab:R, 0x6762b35:R, 0x6762b92:R, 0x6762c24:R, 0x6762c4c:R)
    void* f7d8;   // // +0x7d8: void* R/W  (R/W cited: 0x6762a3c:W, 0x6763a82:R, 0x6763ac8:R)
    std::uint8_t f7e0;   // // +0x7e0: std::uint8_t R/W  (R/W cited: 0x6762f87:W, 0x676313b:R, 0x6763de0:R)
    std::uint8_t pad0x7e1[0x7];   // +0x7e1..+0x7e7 padding (no observed access)
    std::uint64_t f7e8;   // // +0x7e8: std::uint64_t W  (R/W cited: 0x6762f8e:W, 0x6763149:W)
    std::uint8_t f7f0;   // // +0x7f0: std::uint8_t R/W  (R/W cited: 0x6762f95:W, 0x6763142:R, 0x676315e:W)
    std::uint8_t pad0x7f1[0x7];   // +0x7f1..+0x7f7 padding (no observed access)
    std::uint8_t f7f8;   // // +0x7f8: std::uint8_t W  (R/W cited: 0x6762f9c:W)
    std::uint8_t pad0x7f9[0x7];   // +0x7f9..+0x7ff padding (no observed access)
    void* f800;   // // +0x800: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6762fa3:W, 0x676316c:R)
    void* f808[2];   // // +0x808: void*[2] R/W // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x6762faa:R, 0x6762fda:W, 0x6763039:W, 0x67631a3:R, 0x67631e4:W, 0x6763204:R)
    // // +0x810: void* R/W // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x67631c4:R, 0x67631d4:R, 0x67631eb:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f818;   // // +0x818: std::uint8_t R/W  (R/W cited: 0x6762fb1:W, 0x6762fec:W, 0x6763040:W, 0x6763181:R, 0x67631f6:W)
    std::uint8_t pad0x819[0x7];   // +0x819..+0x81f padding (no observed access)
    std::uint8_t f820;   // // +0x820: std::uint8_t R/W  (R/W cited: 0x6762ff2:R, 0x6762ffd:W, 0x6763047:R, 0x6763053:W, 0x67630ac:R, 0x67630c2:W)
    std::uint8_t pad0x821[0xf];   // +0x821..+0x82f padding (no observed access)
    std::uint8_t f830;   // // +0x830: std::uint8_t W  (R/W cited: 0x6763008:W, 0x676305e:W, 0x67630b7:W)
    std::uint8_t pad0x831[0x7];   // +0x831..+0x837 padding (no observed access)
    float f838[2];   // // +0x838: float[2] R/W  (R/W cited: 0x67630d0:W, 0x6763252:R, 0x67632b4:R, 0x67632d6:R, 0x67632e0:W, 0x6763fc0:W, 0x6763ff1:W)
    // // +0x83c: std::uint64_t[2] R/W  (R/W cited: 0x67630d8:W, 0x6763262:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x840: std::uint8_t R  (R/W cited: 0x67632c4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x840[0x8];   // +0x840..+0x847 padding (subsumed access region)
    std::uint64_t f848;   // // +0x848: std::uint64_t W  (R/W cited: 0x67632cb:W, 0x6763ff8:W)
    // // +0x84c: std::uint64_t[2] R/W  (R/W cited: 0x67630df:W, 0x6763270:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x850[0xc];   // +0x850..+0x85b padding (no observed access)
    std::uint64_t f85c[2];   // // +0x85c: std::uint64_t[2] R/W  (R/W cited: 0x67630e6:W, 0x676327e:R)
    double f86c;   // // +0x86c: double R/W  (R/W cited: 0x67630ed:W, 0x676328c:R)
    float f874;   // // +0x874: float R/W  (R/W cited: 0x67630f4:W, 0x676329c:R)
    std::uint8_t f878;   // // +0x878: std::uint8_t R/W  (R/W cited: 0x6763065:W, 0x67630c9:W, 0x67630fe:W, 0x676323c:R)
    std::uint8_t pad0x879[0x7];   // +0x879..+0x87f padding (no observed access)
    std::uint64_t f880;   // // +0x880: std::uint64_t R/W  (R/W cited: 0x6762e18:W, 0x6762ec6:R, 0x6763104:R, 0x6763154:W, 0x6763323:R, 0x67634d7:R, 0x6763578:W, 0x676374d:R, 0x6763948:R, 0x67639a7:W, 0x6763be5:R, 0x6763bf5:R, 0x6763c28:R, 0x6763c43:R, 0x6763c5f:R, 0x6763ca3:R, 0x6763ccb:R, 0x6763cf5:R, 0x6763d35:R, 0x6763d63:R, 0x6763d9b:R)
    // // +0x887: std::uint64_t[2] R/W  (R/W cited: 0x6762a59:R, 0x6762a75:W, 0x6762aa4:R, 0x6762ac7:W, 0x6762b7d:R, 0x6762b8b:W, 0x6762c88:W, 0x6762cd0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f888;   // // +0x888: std::uint64_t R/W  (R/W cited: 0x6762e1f:R, 0x6762e26:W, 0x6762ecd:R, 0x6763331:W, 0x676375b:W)
    void* f890;   // // +0x890: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6762e2d:W, 0x6762ebf:R, 0x6763165:W, 0x676332a:R, 0x6763346:W, 0x6763589:W, 0x6763754:R, 0x6763770:W, 0x67639bf:W)
    // // +0x897: std::uint8_t W  (R/W cited: 0x6762a67:W, 0x6762ab2:W, 0x6762b99:W, 0x6762c7d:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f898;   // // +0x898: void* R/W // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x6762e34:W, 0x6762eb8:R)
    void* f8a0;   // // +0x8a0: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x6762e42:W, 0x6762ed4:R, 0x6763173:W, 0x6763354:R, 0x6763597:W, 0x676377e:R, 0x67639cd:W)
    void* f8a8[2];   // // +0x8a8: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x6762e78:W, 0x6762f05:W, 0x6762fd3:R, 0x6763032:R, 0x67631aa:W, 0x67631dd:R, 0x676320b:W, 0x6763387:R, 0x67633c9:R, 0x67635ca:W, 0x6763607:W, 0x67637b7:R, 0x67637f2:R, 0x67639ff:W, 0x6763a3f:W)
    // // +0x8b0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7,slot 18  (R/W cited: 0x6762f0c:W, 0x6763017:R, 0x6763212:W, 0x67633a7:R, 0x67633b7:R, 0x676360e:W, 0x67637d7:R, 0x67637e7:R, 0x6763a46:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f8b8;   // // +0x8b8: std::uint8_t R/W  (R/W cited: 0x6762e49:W, 0x6762f13:W, 0x676317a:W, 0x6763219:W, 0x676359e:W, 0x6763615:W, 0x676379a:R, 0x67639d4:W, 0x6763a4d:W)
    std::uint8_t pad0x8b9[0x7];   // +0x8b9..+0x8bf padding (no observed access)
    std::uint64_t f8c0[2];   // // +0x8c0: std::uint64_t[2] R/W  (R/W cited: 0x6762f19:R, 0x6762f3c:W, 0x676322e:W, 0x6763629:W, 0x6763a63:W)
    std::uint8_t f8d0;   // // +0x8d0: std::uint8_t W  (R/W cited: 0x6762f2e:W, 0x6763223:W, 0x676361f:W, 0x6763a57:W)
    std::uint8_t pad0x8d1[0x7];   // +0x8d1..+0x8d7 padding (no observed access)
    void* f8d8[2];   // // +0x8d8: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7  (R/W cited: 0x6762f43:W, 0x676307d:R, 0x676325a:W, 0x67632bb:W, 0x67632e7:W, 0x676340e:R, 0x676344d:R, 0x676346f:R, 0x6763479:W, 0x6763666:W, 0x6763690:W, 0x67636bc:W, 0x676383e:R, 0x676387d:R, 0x676389f:R, 0x67638a9:W, 0x6763aa7:W, 0x6763ad8:W, 0x6763b01:W, 0x6763fb9:R, 0x6763fe0:R, 0x6763fea:W)
    // // +0x8dc: std::uint64_t[2] R/W  (R/W cited: 0x6762f4b:W, 0x6763085:R, 0x6763269:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x8e0: std::uint8_t W  (R/W cited: 0x67632ee:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8e8[2];   // // +0x8e8: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 6,slot 7  (R/W cited: 0x6763415:R, 0x676345d:R, 0x6763464:W, 0x676366d:W, 0x67636c3:W, 0x6763845:R, 0x676388d:R, 0x6763894:W, 0x6763aae:W, 0x6763b08:W, 0x6763fce:R, 0x6763fd5:W)
    // // +0x8ec: std::uint64_t[2] R/W  (R/W cited: 0x6762f52:W, 0x676308c:R, 0x6763277:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8f8[2];   // // +0x8f8: std::uint64_t[2] R/W  (R/W cited: 0x676341c:R, 0x6763674:W, 0x676384c:R, 0x6763ab5:W)
    // // +0x8fc: std::uint64_t[2] R/W  (R/W cited: 0x6762f59:W, 0x6763093:R, 0x6763285:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f908[2];   // // +0x908: std::uint64_t[2] R/W  (R/W cited: 0x6763423:R, 0x676367b:W, 0x6763853:R, 0x6763abc:W)
    // // +0x90c: double R/W  (R/W cited: 0x6762f60:W, 0x676309a:R, 0x6763294:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x914: float R/W  (R/W cited: 0x6762f67:W, 0x67630a2:R, 0x67632a4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f918;   // // +0x918: std::uint8_t R/W  (R/W cited: 0x6762f6f:W, 0x676302b:R, 0x6763235:W, 0x67632f5:W, 0x67633be:R, 0x6763630:W, 0x67636ca:W, 0x676382b:R, 0x6763a6a:W, 0x6763b0f:W)
    std::uint8_t pad0x919[0x7];   // +0x919..+0x91f padding (no observed access)
    std::uint8_t f920;   // // +0x920: std::uint8_t R/W  (R/W cited: 0x6763307:W, 0x67634a4:R, 0x67636e7:W, 0x67638d4:R, 0x6763b2c:W)
    std::uint8_t pad0x921[0xf];   // +0x921..+0x92f padding (no observed access)
    double f930;   // // +0x930: double R/W  (R/W cited: 0x676330e:W, 0x67634b2:R, 0x67636f6:W, 0x67638e2:R, 0x6763b3b:W)
    std::uint8_t f938;   // // +0x938: std::uint8_t R/W  (R/W cited: 0x67632fb:W, 0x6763315:W, 0x676349b:R, 0x67636d0:W, 0x67636fe:W, 0x67638cb:R, 0x6763b15:W, 0x6763b43:W)
    std::uint8_t pad0x939[0x3];   // +0x939..+0x93b padding (no observed access)
    std::uint64_t f93c[2];   // // +0x93c: std::uint64_t[2] R/W  (R/W cited: 0x676331c:W, 0x67634c9:R, 0x676370c:W, 0x67638f9:R, 0x6763b51:W)
    std::uint8_t pad0x94c[0x4];   // +0x94c..+0x94f padding (no observed access)
    void* f950;   // // +0x950: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x676371a:W, 0x6763907:R, 0x6763b5f:W)
    std::uint8_t f958;   // // +0x958: std::uint8_t R  (R/W cited: 0x6763721:R, 0x6763b66:R)
    std::uint8_t pad0x959[0x77];   // +0x959..+0x9cf padding (no observed access)
    void* f9d0;   // // +0x9d0: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x676373b:W, 0x676392f:R, 0x676393d:W, 0x6763b7d:W)
    std::uint64_t f9d8[2];   // // +0x9d8: std::uint64_t[2] W  (R/W cited: 0x6763b96:W)
    std::uint8_t f9e8;   // // +0x9e8: std::uint8_t W  (R/W cited: 0x6763ba3:W)
    std::uint8_t pad0x9e9[0x3];   // +0x9e9..+0x9eb padding (no observed access)
    std::uint8_t f9ec;   // // +0x9ec: std::uint8_t W  (R/W cited: 0x6763ba9:W)
    std::uint8_t pad0x9ed[0x3];   // +0x9ed..+0x9ef padding (no observed access)
    std::uint8_t f9f0;   // // +0x9f0: std::uint8_t W  (R/W cited: 0x6763bb0:W)
    std::uint8_t pad0x9f1[0xf];   // +0x9f1..+0x9ff padding (no observed access)
    std::uint8_t fa00;   // // +0xa00: std::uint8_t W  (R/W cited: 0x6763bc5:W)
    std::uint8_t pad0xa01[0xf];   // +0xa01..+0xa0f padding (no observed access)
    std::uint8_t fa10;   // // +0xa10: std::uint8_t W  (R/W cited: 0x6763bcc:W)
    std::uint8_t pad0xa11[0xe];   // +0xa11..+0xa1e padding (no observed access)
    std::uint64_t fa1f[2];   // // +0xa1f: std::uint64_t[2] W  (R/W cited: 0x6763bda:W)
    std::uint8_t pad0xa2f[0x1];   // +0xa2f..+0xa2f padding (no observed access)
    std::uint32_t fa30;   // // +0xa30: std::uint32_t R/W  (R/W cited: 0x6763c35:W, 0x6763c53:R, 0x6763cb6:W, 0x6763cdb:R, 0x6763d48:W, 0x6763d73:R)
    std::uint8_t pad0xa34[0x4];   // +0xa34..+0xa37 padding (no observed access)
    std::uint16_t fa38;   // // +0xa38: std::uint16_t R/W  (R/W cited: 0x6763cbc:W, 0x6763ce7:R, 0x6763d55:W, 0x6763d7f:R)
    std::uint8_t pad0xa3a[0x6];   // +0xa3a..+0xa3f padding (no observed access)
    std::uint16_t fa40;   // // +0xa40: std::uint16_t R/W  (R/W cited: 0x6763d5c:W, 0x6763d8d:R)
    std::uint8_t pad0xa42[0xe];   // +0xa42..+0xa4f padding (no observed access)
    std::uint64_t fa50;   // // +0xa50: std::uint64_t R/W  (R/W cited: 0x6762a7c:W, 0x6762ace:W, 0x6762ba0:W, 0x6762bec:W, 0x6762c8f:W, 0x6762e11:R)
    std::uint64_t fa58;   // // +0xa58: std::uint64_t R/W  (R/W cited: 0x6762a83:W, 0x6762ad5:W, 0x6762ba7:W, 0x6762bf3:W, 0x6762c96:W, 0x6762dff:R, 0x6762e06:W, 0x6763e75:R, 0x6763e81:R)
    void* fa60;   // // +0xa60: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6762a8a:W, 0x6762adc:W, 0x6762bae:W, 0x6762bfa:W, 0x6762c9d:W, 0x6762ded:R, 0x6762df4:W, 0x6763e88:R)
    void* fa68;   // // +0xa68: void* R/W // vtable-call slot(s) slot 1,slot 4,slot 5,slot 6,slot 7  (R/W cited: 0x6762a91:W, 0x6762ae3:W, 0x6762bb5:W, 0x6762c01:W, 0x6762ca4:W, 0x6762ddb:R, 0x6762de2:W)
    std::uint64_t fa70;   // // +0xa70: std::uint64_t R/W  (R/W cited: 0x6762a98:W, 0x6762aea:W, 0x6762bbc:W, 0x6762c08:W, 0x6762cab:W, 0x6762e3b:R)
    void* fa78[2];   // // +0xa78: void*[2] R/W // vtable-call slot(s) slot 0,slot 2,slot 16  (R/W cited: 0x6762af1:W, 0x6762bc3:W, 0x6762cbc:W, 0x6762cdb:W, 0x6762e71:R, 0x6762e84:R, 0x6762edd:W, 0x6762efe:R)
    // // +0xa80: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x6762ce2:W, 0x6762ea0:R, 0x6762eb1:R, 0x6762ee4:W, 0x6763e3e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fa88;   // // +0xa88: std::uint8_t R/W  (R/W cited: 0x6762bca:W, 0x6762c0f:W, 0x6762cb2:W, 0x6762ce9:W, 0x6762e50:R, 0x6762eef:W, 0x6763e35:R)
    std::uint8_t pad0xa89[0x7];   // +0xa89..+0xa8f padding (no observed access)
    std::uint64_t fa90[2];   // // +0xa90: std::uint64_t[2] R/W  (R/W cited: 0x6762bd5:W, 0x6762c1d:W, 0x6762cf3:W, 0x6762f20:R, 0x6762f35:R)
    void* faa0;   // // +0xaa0: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 16  (R/W cited: 0x6762be0:W, 0x6762c2b:W, 0x6762cfe:W, 0x6762f27:R)
    std::uint64_t faa8;   // // +0xaa8: std::uint64_t W  (R/W cited: 0x6762922:W)
    std::uint64_t fab0[2];   // // +0xab0: std::uint64_t[2] R/W  (R/W cited: 0x676291b:W, 0x6763f95:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 18  (R/W cited: 0x676299e:R, 0x67629b3:R, 0x6762d0b:R, 0x6762d20:R, 0x6762d36:R, 0x6762d4b:R, 0x6762d61:R, 0x6762d76:R, 0x6762fe9:W, 0x6763014:W, 0x67631b3:R, 0x67634e7:R, 0x6763ee8:W)
    // // +0x08: std::uint32_t R/RW  (R/W cited: 0x6762998:RW, 0x6762b4c:RW, 0x6762b6d:RW, 0x6762ccc:RW, 0x6762cd7:R, 0x6762d05:RW, 0x67631d0:RW, 0x67634f8:R, 0x6763a29:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67629ad:RW, 0x6762d1a:RW, 0x6762d45:RW, 0x6762d70:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x6763eeb:W)
    std::uint8_t pad0x18[0x68];   // +0x18..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6763505:R, 0x6763513:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6762900_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67629d0:W, 0x6763c23:W, 0x6763c9e:W, 0x6763d30:W, 0x6764006:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0x67629dd:W, 0x6763c1e:W, 0x6763c99:W, 0x6763d2b:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t W  (R/W cited: 0x67629d5:W)
    std::uint8_t pad0x34[0x4c];   // +0x34..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x6762913:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6762900_rcx, f0) == 0x0, "sub_0x6762900 rcx+0x0 field");
static_assert(offsetof(sub_6762900_rcx, f8) == 0x8, "sub_0x6762900 rcx+0x8 field");
static_assert(offsetof(sub_6762900_rcx, f10) == 0x10, "sub_0x6762900 rcx+0x10 field");
static_assert(offsetof(sub_6762900_rcx, f18) == 0x18, "sub_0x6762900 rcx+0x18 field");
static_assert(offsetof(sub_6762900_rcx, f20) == 0x20, "sub_0x6762900 rcx+0x20 field");
static_assert(offsetof(sub_6762900_rcx, f28) == 0x28, "sub_0x6762900 rcx+0x28 field");
static_assert(offsetof(sub_6762900_rcx, f30) == 0x30, "sub_0x6762900 rcx+0x30 field");
static_assert(offsetof(sub_6762900_rcx, f38) == 0x38, "sub_0x6762900 rcx+0x38 field");
static_assert(sizeof(sub_6762900_rcx) >= 0x40, "sub_0x6762900 rcx sizeof lower bound");

static_assert(offsetof(sub_6762900_rdx, f0) == 0x0, "sub_0x6762900 rdx+0x0 field");
static_assert(offsetof(sub_6762900_rdx, f8) == 0x8, "sub_0x6762900 rdx+0x8 field");
static_assert(offsetof(sub_6762900_rdx, fc) == 0xc, "sub_0x6762900 rdx+0xc field");
static_assert(offsetof(sub_6762900_rdx, f1b0) == 0x1b0, "sub_0x6762900 rdx+0x1b0 field");
static_assert(offsetof(sub_6762900_rdx, f1b8) == 0x1b8, "sub_0x6762900 rdx+0x1b8 field");
static_assert(offsetof(sub_6762900_rdx, f1c0) == 0x1c0, "sub_0x6762900 rdx+0x1c0 field");
static_assert(sizeof(sub_6762900_rdx) >= 0x1c1, "sub_0x6762900 rdx sizeof lower bound");

static_assert(offsetof(sub_6762900_r10, f8) == 0x8, "sub_0x6762900 r10+0x8 field");
static_assert(sizeof(sub_6762900_r10) >= 0xc, "sub_0x6762900 r10 sizeof lower bound");

static_assert(offsetof(sub_6762900_r11, f0) == 0x0, "sub_0x6762900 r11+0x0 field");
static_assert(offsetof(sub_6762900_r11, f10) == 0x10, "sub_0x6762900 r11+0x10 field");
static_assert(sizeof(sub_6762900_r11) >= 0x18, "sub_0x6762900 r11 sizeof lower bound");

static_assert(offsetof(sub_6762900_r12, f0) == 0x0, "sub_0x6762900 r12+0x0 field");
static_assert(offsetof(sub_6762900_r12, f10) == 0x10, "sub_0x6762900 r12+0x10 field");
static_assert(offsetof(sub_6762900_r12, f20) == 0x20, "sub_0x6762900 r12+0x20 field");
static_assert(sizeof(sub_6762900_r12) >= 0x30, "sub_0x6762900 r12 sizeof lower bound");

static_assert(offsetof(sub_6762900_r13, f0) == 0x0, "sub_0x6762900 r13+0x0 field");
static_assert(offsetof(sub_6762900_r13, f10) == 0x10, "sub_0x6762900 r13+0x10 field");
static_assert(sizeof(sub_6762900_r13) >= 0x18, "sub_0x6762900 r13 sizeof lower bound");

static_assert(offsetof(sub_6762900_r14, f0) == 0x0, "sub_0x6762900 r14+0x0 field");
static_assert(offsetof(sub_6762900_r14, f10) == 0x10, "sub_0x6762900 r14+0x10 field");
static_assert(sizeof(sub_6762900_r14) >= 0x18, "sub_0x6762900 r14 sizeof lower bound");

static_assert(offsetof(sub_6762900_r15, f0) == 0x0, "sub_0x6762900 r15+0x0 field");
static_assert(offsetof(sub_6762900_r15, f3b0) == 0x3b0, "sub_0x6762900 r15+0x3b0 field");
static_assert(offsetof(sub_6762900_r15, f3b8) == 0x3b8, "sub_0x6762900 r15+0x3b8 field");
static_assert(sizeof(sub_6762900_r15) >= 0x3c0, "sub_0x6762900 r15 sizeof lower bound");

static_assert(offsetof(sub_6762900_rax, f0) == 0x0, "sub_0x6762900 rax+0x0 field");
static_assert(offsetof(sub_6762900_rax, f10) == 0x10, "sub_0x6762900 rax+0x10 field");
static_assert(offsetof(sub_6762900_rax, f18) == 0x18, "sub_0x6762900 rax+0x18 field");
static_assert(offsetof(sub_6762900_rax, f28) == 0x28, "sub_0x6762900 rax+0x28 field");
static_assert(offsetof(sub_6762900_rax, f38) == 0x38, "sub_0x6762900 rax+0x38 field");
static_assert(offsetof(sub_6762900_rax, f80) == 0x80, "sub_0x6762900 rax+0x80 field");
static_assert(offsetof(sub_6762900_rax, f90) == 0x90, "sub_0x6762900 rax+0x90 field");
static_assert(offsetof(sub_6762900_rax, f98) == 0x98, "sub_0x6762900 rax+0x98 field");
static_assert(offsetof(sub_6762900_rax, f9c) == 0x9c, "sub_0x6762900 rax+0x9c field");
static_assert(offsetof(sub_6762900_rax, f1b0) == 0x1b0, "sub_0x6762900 rax+0x1b0 field");
static_assert(offsetof(sub_6762900_rax, f1b8) == 0x1b8, "sub_0x6762900 rax+0x1b8 field");
static_assert(offsetof(sub_6762900_rax, f1cc) == 0x1cc, "sub_0x6762900 rax+0x1cc field");
static_assert(sizeof(sub_6762900_rax) >= 0x1cd, "sub_0x6762900 rax sizeof lower bound");

static_assert(offsetof(sub_6762900_rbp, f18) == 0x18, "sub_0x6762900 rbp+0x18 field");
static_assert(offsetof(sub_6762900_rbp, f60) == 0x60, "sub_0x6762900 rbp+0x60 field");
static_assert(offsetof(sub_6762900_rbp, f90) == 0x90, "sub_0x6762900 rbp+0x90 field");
static_assert(offsetof(sub_6762900_rbp, f118) == 0x118, "sub_0x6762900 rbp+0x118 field");
static_assert(offsetof(sub_6762900_rbp, f170) == 0x170, "sub_0x6762900 rbp+0x170 field");
static_assert(offsetof(sub_6762900_rbp, f178) == 0x178, "sub_0x6762900 rbp+0x178 field");
static_assert(offsetof(sub_6762900_rbp, f180) == 0x180, "sub_0x6762900 rbp+0x180 field");
static_assert(offsetof(sub_6762900_rbp, f187) == 0x187, "sub_0x6762900 rbp+0x187 field");
static_assert(offsetof(sub_6762900_rbp, f1c8) == 0x1c8, "sub_0x6762900 rbp+0x1c8 field");
static_assert(offsetof(sub_6762900_rbp, f1f0) == 0x1f0, "sub_0x6762900 rbp+0x1f0 field");
static_assert(offsetof(sub_6762900_rbp, f210) == 0x210, "sub_0x6762900 rbp+0x210 field");
static_assert(offsetof(sub_6762900_rbp, f240) == 0x240, "sub_0x6762900 rbp+0x240 field");
static_assert(offsetof(sub_6762900_rbp, f2c8) == 0x2c8, "sub_0x6762900 rbp+0x2c8 field");
static_assert(offsetof(sub_6762900_rbp, f320) == 0x320, "sub_0x6762900 rbp+0x320 field");
static_assert(offsetof(sub_6762900_rbp, f330) == 0x330, "sub_0x6762900 rbp+0x330 field");
static_assert(offsetof(sub_6762900_rbp, f338) == 0x338, "sub_0x6762900 rbp+0x338 field");
static_assert(offsetof(sub_6762900_rbp, f340) == 0x340, "sub_0x6762900 rbp+0x340 field");
static_assert(offsetof(sub_6762900_rbp, f347) == 0x347, "sub_0x6762900 rbp+0x347 field");
static_assert(offsetof(sub_6762900_rbp, f34f) == 0x34f, "sub_0x6762900 rbp+0x34f field");
static_assert(offsetof(sub_6762900_rbp, f388) == 0x388, "sub_0x6762900 rbp+0x388 field");
static_assert(offsetof(sub_6762900_rbp, f3b0) == 0x3b0, "sub_0x6762900 rbp+0x3b0 field");
static_assert(offsetof(sub_6762900_rbp, f3d0) == 0x3d0, "sub_0x6762900 rbp+0x3d0 field");
static_assert(offsetof(sub_6762900_rbp, f400) == 0x400, "sub_0x6762900 rbp+0x400 field");
static_assert(offsetof(sub_6762900_rbp, f488) == 0x488, "sub_0x6762900 rbp+0x488 field");
static_assert(offsetof(sub_6762900_rbp, f4e0) == 0x4e0, "sub_0x6762900 rbp+0x4e0 field");
static_assert(offsetof(sub_6762900_rbp, f4e8) == 0x4e8, "sub_0x6762900 rbp+0x4e8 field");
static_assert(offsetof(sub_6762900_rbp, f4f8) == 0x4f8, "sub_0x6762900 rbp+0x4f8 field");
static_assert(offsetof(sub_6762900_rbp, f508) == 0x508, "sub_0x6762900 rbp+0x508 field");
static_assert(offsetof(sub_6762900_rbp, f51c) == 0x51c, "sub_0x6762900 rbp+0x51c field");
static_assert(offsetof(sub_6762900_rbp, f52c) == 0x52c, "sub_0x6762900 rbp+0x52c field");
static_assert(offsetof(sub_6762900_rbp, f534) == 0x534, "sub_0x6762900 rbp+0x534 field");
static_assert(offsetof(sub_6762900_rbp, f538) == 0x538, "sub_0x6762900 rbp+0x538 field");
static_assert(offsetof(sub_6762900_rbp, f540) == 0x540, "sub_0x6762900 rbp+0x540 field");
static_assert(offsetof(sub_6762900_rbp, f548) == 0x548, "sub_0x6762900 rbp+0x548 field");
static_assert(offsetof(sub_6762900_rbp, f550) == 0x550, "sub_0x6762900 rbp+0x550 field");
static_assert(offsetof(sub_6762900_rbp, f560) == 0x560, "sub_0x6762900 rbp+0x560 field");
static_assert(offsetof(sub_6762900_rbp, f568) == 0x568, "sub_0x6762900 rbp+0x568 field");
static_assert(offsetof(sub_6762900_rbp, f570) == 0x570, "sub_0x6762900 rbp+0x570 field");
static_assert(offsetof(sub_6762900_rbp, f578) == 0x578, "sub_0x6762900 rbp+0x578 field");
static_assert(offsetof(sub_6762900_rbp, f580) == 0x580, "sub_0x6762900 rbp+0x580 field");
static_assert(offsetof(sub_6762900_rbp, f590) == 0x590, "sub_0x6762900 rbp+0x590 field");
static_assert(offsetof(sub_6762900_rbp, f598) == 0x598, "sub_0x6762900 rbp+0x598 field");
static_assert(offsetof(sub_6762900_rbp, f5a8) == 0x5a8, "sub_0x6762900 rbp+0x5a8 field");
static_assert(offsetof(sub_6762900_rbp, f5b8) == 0x5b8, "sub_0x6762900 rbp+0x5b8 field");
static_assert(offsetof(sub_6762900_rbp, f5c8) == 0x5c8, "sub_0x6762900 rbp+0x5c8 field");
static_assert(offsetof(sub_6762900_rbp, f5d8) == 0x5d8, "sub_0x6762900 rbp+0x5d8 field");
static_assert(offsetof(sub_6762900_rbp, f5e0) == 0x5e0, "sub_0x6762900 rbp+0x5e0 field");
static_assert(offsetof(sub_6762900_rbp, f5f0) == 0x5f0, "sub_0x6762900 rbp+0x5f0 field");
static_assert(offsetof(sub_6762900_rbp, f5f8) == 0x5f8, "sub_0x6762900 rbp+0x5f8 field");
static_assert(offsetof(sub_6762900_rbp, f5fc) == 0x5fc, "sub_0x6762900 rbp+0x5fc field");
static_assert(offsetof(sub_6762900_rbp, f610) == 0x610, "sub_0x6762900 rbp+0x610 field");
static_assert(offsetof(sub_6762900_rbp, f618) == 0x618, "sub_0x6762900 rbp+0x618 field");
static_assert(offsetof(sub_6762900_rbp, f690) == 0x690, "sub_0x6762900 rbp+0x690 field");
static_assert(offsetof(sub_6762900_rbp, f6a0) == 0x6a0, "sub_0x6762900 rbp+0x6a0 field");
static_assert(offsetof(sub_6762900_rbp, f6a8) == 0x6a8, "sub_0x6762900 rbp+0x6a8 field");
static_assert(offsetof(sub_6762900_rbp, f6b0) == 0x6b0, "sub_0x6762900 rbp+0x6b0 field");
static_assert(offsetof(sub_6762900_rbp, f6c0) == 0x6c0, "sub_0x6762900 rbp+0x6c0 field");
static_assert(offsetof(sub_6762900_rbp, f6c8) == 0x6c8, "sub_0x6762900 rbp+0x6c8 field");
static_assert(offsetof(sub_6762900_rbp, f6d0) == 0x6d0, "sub_0x6762900 rbp+0x6d0 field");
static_assert(offsetof(sub_6762900_rbp, f6d8) == 0x6d8, "sub_0x6762900 rbp+0x6d8 field");
static_assert(offsetof(sub_6762900_rbp, f6e0) == 0x6e0, "sub_0x6762900 rbp+0x6e0 field");
static_assert(offsetof(sub_6762900_rbp, f6f0) == 0x6f0, "sub_0x6762900 rbp+0x6f0 field");
static_assert(offsetof(sub_6762900_rbp, f6f8) == 0x6f8, "sub_0x6762900 rbp+0x6f8 field");
static_assert(offsetof(sub_6762900_rbp, f708) == 0x708, "sub_0x6762900 rbp+0x708 field");
static_assert(offsetof(sub_6762900_rbp, f718) == 0x718, "sub_0x6762900 rbp+0x718 field");
static_assert(offsetof(sub_6762900_rbp, f728) == 0x728, "sub_0x6762900 rbp+0x728 field");
static_assert(offsetof(sub_6762900_rbp, f738) == 0x738, "sub_0x6762900 rbp+0x738 field");
static_assert(offsetof(sub_6762900_rbp, f740) == 0x740, "sub_0x6762900 rbp+0x740 field");
static_assert(offsetof(sub_6762900_rbp, f750) == 0x750, "sub_0x6762900 rbp+0x750 field");
static_assert(offsetof(sub_6762900_rbp, f758) == 0x758, "sub_0x6762900 rbp+0x758 field");
static_assert(offsetof(sub_6762900_rbp, f75c) == 0x75c, "sub_0x6762900 rbp+0x75c field");
static_assert(offsetof(sub_6762900_rbp, f770) == 0x770, "sub_0x6762900 rbp+0x770 field");
static_assert(offsetof(sub_6762900_rbp, f778) == 0x778, "sub_0x6762900 rbp+0x778 field");
static_assert(offsetof(sub_6762900_rbp, f780) == 0x780, "sub_0x6762900 rbp+0x780 field");
static_assert(offsetof(sub_6762900_rbp, f788) == 0x788, "sub_0x6762900 rbp+0x788 field");
static_assert(offsetof(sub_6762900_rbp, f798) == 0x798, "sub_0x6762900 rbp+0x798 field");
static_assert(offsetof(sub_6762900_rbp, f7a0) == 0x7a0, "sub_0x6762900 rbp+0x7a0 field");
static_assert(offsetof(sub_6762900_rbp, f7a8) == 0x7a8, "sub_0x6762900 rbp+0x7a8 field");
static_assert(offsetof(sub_6762900_rbp, f7b8) == 0x7b8, "sub_0x6762900 rbp+0x7b8 field");
static_assert(offsetof(sub_6762900_rbp, f7c0) == 0x7c0, "sub_0x6762900 rbp+0x7c0 field");
static_assert(offsetof(sub_6762900_rbp, f7d0) == 0x7d0, "sub_0x6762900 rbp+0x7d0 field");
static_assert(offsetof(sub_6762900_rbp, f7d8) == 0x7d8, "sub_0x6762900 rbp+0x7d8 field");
static_assert(offsetof(sub_6762900_rbp, f7e0) == 0x7e0, "sub_0x6762900 rbp+0x7e0 field");
static_assert(offsetof(sub_6762900_rbp, f7e8) == 0x7e8, "sub_0x6762900 rbp+0x7e8 field");
static_assert(offsetof(sub_6762900_rbp, f7f0) == 0x7f0, "sub_0x6762900 rbp+0x7f0 field");
static_assert(offsetof(sub_6762900_rbp, f7f8) == 0x7f8, "sub_0x6762900 rbp+0x7f8 field");
static_assert(offsetof(sub_6762900_rbp, f800) == 0x800, "sub_0x6762900 rbp+0x800 field");
static_assert(offsetof(sub_6762900_rbp, f808) == 0x808, "sub_0x6762900 rbp+0x808 field");
static_assert(offsetof(sub_6762900_rbp, f818) == 0x818, "sub_0x6762900 rbp+0x818 field");
static_assert(offsetof(sub_6762900_rbp, f820) == 0x820, "sub_0x6762900 rbp+0x820 field");
static_assert(offsetof(sub_6762900_rbp, f830) == 0x830, "sub_0x6762900 rbp+0x830 field");
static_assert(offsetof(sub_6762900_rbp, f838) == 0x838, "sub_0x6762900 rbp+0x838 field");
static_assert(offsetof(sub_6762900_rbp, f848) == 0x848, "sub_0x6762900 rbp+0x848 field");
static_assert(offsetof(sub_6762900_rbp, f85c) == 0x85c, "sub_0x6762900 rbp+0x85c field");
static_assert(offsetof(sub_6762900_rbp, f86c) == 0x86c, "sub_0x6762900 rbp+0x86c field");
static_assert(offsetof(sub_6762900_rbp, f874) == 0x874, "sub_0x6762900 rbp+0x874 field");
static_assert(offsetof(sub_6762900_rbp, f878) == 0x878, "sub_0x6762900 rbp+0x878 field");
static_assert(offsetof(sub_6762900_rbp, f880) == 0x880, "sub_0x6762900 rbp+0x880 field");
static_assert(offsetof(sub_6762900_rbp, f888) == 0x888, "sub_0x6762900 rbp+0x888 field");
static_assert(offsetof(sub_6762900_rbp, f890) == 0x890, "sub_0x6762900 rbp+0x890 field");
static_assert(offsetof(sub_6762900_rbp, f898) == 0x898, "sub_0x6762900 rbp+0x898 field");
static_assert(offsetof(sub_6762900_rbp, f8a0) == 0x8a0, "sub_0x6762900 rbp+0x8a0 field");
static_assert(offsetof(sub_6762900_rbp, f8a8) == 0x8a8, "sub_0x6762900 rbp+0x8a8 field");
static_assert(offsetof(sub_6762900_rbp, f8b8) == 0x8b8, "sub_0x6762900 rbp+0x8b8 field");
static_assert(offsetof(sub_6762900_rbp, f8c0) == 0x8c0, "sub_0x6762900 rbp+0x8c0 field");
static_assert(offsetof(sub_6762900_rbp, f8d0) == 0x8d0, "sub_0x6762900 rbp+0x8d0 field");
static_assert(offsetof(sub_6762900_rbp, f8d8) == 0x8d8, "sub_0x6762900 rbp+0x8d8 field");
static_assert(offsetof(sub_6762900_rbp, f8e8) == 0x8e8, "sub_0x6762900 rbp+0x8e8 field");
static_assert(offsetof(sub_6762900_rbp, f8f8) == 0x8f8, "sub_0x6762900 rbp+0x8f8 field");
static_assert(offsetof(sub_6762900_rbp, f908) == 0x908, "sub_0x6762900 rbp+0x908 field");
static_assert(offsetof(sub_6762900_rbp, f918) == 0x918, "sub_0x6762900 rbp+0x918 field");
static_assert(offsetof(sub_6762900_rbp, f920) == 0x920, "sub_0x6762900 rbp+0x920 field");
static_assert(offsetof(sub_6762900_rbp, f930) == 0x930, "sub_0x6762900 rbp+0x930 field");
static_assert(offsetof(sub_6762900_rbp, f938) == 0x938, "sub_0x6762900 rbp+0x938 field");
static_assert(offsetof(sub_6762900_rbp, f93c) == 0x93c, "sub_0x6762900 rbp+0x93c field");
static_assert(offsetof(sub_6762900_rbp, f950) == 0x950, "sub_0x6762900 rbp+0x950 field");
static_assert(offsetof(sub_6762900_rbp, f958) == 0x958, "sub_0x6762900 rbp+0x958 field");
static_assert(offsetof(sub_6762900_rbp, f9d0) == 0x9d0, "sub_0x6762900 rbp+0x9d0 field");
static_assert(offsetof(sub_6762900_rbp, f9d8) == 0x9d8, "sub_0x6762900 rbp+0x9d8 field");
static_assert(offsetof(sub_6762900_rbp, f9e8) == 0x9e8, "sub_0x6762900 rbp+0x9e8 field");
static_assert(offsetof(sub_6762900_rbp, f9ec) == 0x9ec, "sub_0x6762900 rbp+0x9ec field");
static_assert(offsetof(sub_6762900_rbp, f9f0) == 0x9f0, "sub_0x6762900 rbp+0x9f0 field");
static_assert(offsetof(sub_6762900_rbp, fa00) == 0xa00, "sub_0x6762900 rbp+0xa00 field");
static_assert(offsetof(sub_6762900_rbp, fa10) == 0xa10, "sub_0x6762900 rbp+0xa10 field");
static_assert(offsetof(sub_6762900_rbp, fa1f) == 0xa1f, "sub_0x6762900 rbp+0xa1f field");
static_assert(offsetof(sub_6762900_rbp, fa30) == 0xa30, "sub_0x6762900 rbp+0xa30 field");
static_assert(offsetof(sub_6762900_rbp, fa38) == 0xa38, "sub_0x6762900 rbp+0xa38 field");
static_assert(offsetof(sub_6762900_rbp, fa40) == 0xa40, "sub_0x6762900 rbp+0xa40 field");
static_assert(offsetof(sub_6762900_rbp, fa50) == 0xa50, "sub_0x6762900 rbp+0xa50 field");
static_assert(offsetof(sub_6762900_rbp, fa58) == 0xa58, "sub_0x6762900 rbp+0xa58 field");
static_assert(offsetof(sub_6762900_rbp, fa60) == 0xa60, "sub_0x6762900 rbp+0xa60 field");
static_assert(offsetof(sub_6762900_rbp, fa68) == 0xa68, "sub_0x6762900 rbp+0xa68 field");
static_assert(offsetof(sub_6762900_rbp, fa70) == 0xa70, "sub_0x6762900 rbp+0xa70 field");
static_assert(offsetof(sub_6762900_rbp, fa78) == 0xa78, "sub_0x6762900 rbp+0xa78 field");
static_assert(offsetof(sub_6762900_rbp, fa88) == 0xa88, "sub_0x6762900 rbp+0xa88 field");
static_assert(offsetof(sub_6762900_rbp, fa90) == 0xa90, "sub_0x6762900 rbp+0xa90 field");
static_assert(offsetof(sub_6762900_rbp, faa0) == 0xaa0, "sub_0x6762900 rbp+0xaa0 field");
static_assert(offsetof(sub_6762900_rbp, faa8) == 0xaa8, "sub_0x6762900 rbp+0xaa8 field");
static_assert(offsetof(sub_6762900_rbp, fab0) == 0xab0, "sub_0x6762900 rbp+0xab0 field");
static_assert(sizeof(sub_6762900_rbp) >= 0xac0, "sub_0x6762900 rbp sizeof lower bound");

static_assert(offsetof(sub_6762900_rbx, f0) == 0x0, "sub_0x6762900 rbx+0x0 field");
static_assert(offsetof(sub_6762900_rbx, f10) == 0x10, "sub_0x6762900 rbx+0x10 field");
static_assert(offsetof(sub_6762900_rbx, f80) == 0x80, "sub_0x6762900 rbx+0x80 field");
static_assert(sizeof(sub_6762900_rbx) >= 0x88, "sub_0x6762900 rbx sizeof lower bound");

static_assert(offsetof(sub_6762900_rsp, f20) == 0x20, "sub_0x6762900 rsp+0x20 field");
static_assert(offsetof(sub_6762900_rsp, f28) == 0x28, "sub_0x6762900 rsp+0x28 field");
static_assert(offsetof(sub_6762900_rsp, f30) == 0x30, "sub_0x6762900 rsp+0x30 field");
static_assert(offsetof(sub_6762900_rsp, f80) == 0x80, "sub_0x6762900 rsp+0x80 field");
static_assert(sizeof(sub_6762900_rsp) >= 0x81, "sub_0x6762900 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = self, rdx = a2. No return value is stored;
// the epilogue just restores registers and returns.
void sub_6762900(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers
