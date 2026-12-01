#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67b9c90, reverse-engineered from the disassembly
// of [0x67b9c90, 0x67ba618), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_rcx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67b9cbc:R, 0x67b9cc6:R, 0x67b9d26:R, 0x67b9f67:R, 0x67ba312:R)
    // // +0x08: void* R // vtable-call slot(s) slot 2,slot 4,slot 5,slot 6  (R/W cited: 0x67b9cc2:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6  (R/W cited: 0x67b9cd0:R, 0x67b9d22:R, 0x67b9f5f:R, 0x67ba307:R)
    // // +0x18: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x67b9cb8:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20[2];   // // +0x20: void*[2] R // vtable-call slot(s) slot 2  (R/W cited: 0x67b9cdb:R, 0x67b9d96:R)
    // // +0x28: void* R // vtable-call slot(s) slot 3,slot 4,slot 5,slot 6,slot 10  (R/W cited: 0x67b9e47:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f30[2];   // // +0x30: void*[2] R // vtable-call slot(s) slot 0,slot 16  (R/W cited: 0x67b9ce6:R, 0x67ba393:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67b9dfb:R, 0x67ba1fb:R, 0x67ba2c5:W, 0x67ba2cd:W, 0x67ba4c6:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x67b9ee9:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x67b9df8:R, 0x67ba205:R, 0x67ba4c9:W)
    // // +0x14: std::uint8_t R  (R/W cited: 0x67b9d9a:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R  (R/W cited: 0x67b9e12:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67b9db5:R, 0x67ba22d:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67b9daa:R, 0x67ba231:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67b9d9f:R, 0x67ba235:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x368];   // +0x48..+0x3af padding (no observed access)
    std::uint32_t f3b0;   // // +0x3b0: std::uint32_t R/W  (R/W cited: 0x67b9d58:R, 0x67b9d62:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x67b9e56:R, 0x67ba044:R)
    // // +0x08: std::uint64_t[2] W  (R/W cited: 0x67b9e6a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x67b9e5a:R, 0x67ba04f:R)
    // // +0x18: std::uint64_t W  (R/W cited: 0x67b9e5f:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67b9e6f:R)
    void* f28[2];   // // +0x28: void*[2] R // vtable-call slot(s) slot 2  (R/W cited: 0x67b9eb1:R, 0x67b9eed:R, 0x67b9f17:R, 0x67b9f3b:R, 0x67ba077:R)
    // // +0x30: void* R // vtable-call slot(s) slot 0,slot 2,slot 16  (R/W cited: 0x67b9eb5:R, 0x67b9ed9:R, 0x67b9ef1:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67b9e73:R, 0x67ba07c:R)
    // // +0x40: std::uint64_t[2] R  (R/W cited: 0x67b9ea0:R, 0x67b9ecb:R, 0x67b9f00:R, 0x67b9f2d:R, 0x67b9f4a:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67ba081:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x8];   // +0x48..+0x4f padding (no observed access)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x67b9e95:R, 0x67b9ec0:R, 0x67b9ef5:R, 0x67b9f22:R, 0x67b9f3f:R)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0x67b9e4b:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_r10 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x67ba126:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x67ba11b:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_r14 {
    std::uint32_t f0;   // // +0x00: std::uint32_t RW  (R/W cited: 0x67ba368:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67b9cbf:R, 0x67ba0e4:W, 0x67ba2c2:R, 0x67ba346:R, 0x67ba371:R)
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67ba2dc:RW, 0x67ba35b:R, 0x67ba386:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_rbp {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67ba410:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x67b9d6a:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R/W  (R/W cited: 0x67b9d6e:W, 0x67ba4da:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R/W  (R/W cited: 0x67b9d72:W, 0x67ba4e3:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] W  (R/W cited: 0x67b9d76:W)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0x67b9d7a:W)
    std::uint8_t f90;   // // +0x90: std::uint8_t R/W  (R/W cited: 0x67b9d81:W, 0x67ba4d1:R)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x67b9d88:W)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0x67b9d8e:W)
    std::uint8_t pad0xa1[0x7];   // +0xa1..+0xa7 padding (no observed access)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t W  (R/W cited: 0x67b9d28:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] R/W  (R/W cited: 0x67b9d2f:W, 0x67ba51d:R)
    std::uint64_t fc0[2];   // // +0xc0: std::uint64_t[2] R/W  (R/W cited: 0x67b9d36:W, 0x67ba529:R)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] W  (R/W cited: 0x67b9d3d:W)
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] W  (R/W cited: 0x67b9d44:W)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R/W  (R/W cited: 0x67b9d4b:W, 0x67ba514:R)
    std::uint8_t pad0xf1[0x7];   // +0xf1..+0xf7 padding (no observed access)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0x67b9d52:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0x67b9cf8:W)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding (no observed access)
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x67b9cff:W, 0x67ba566:R)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R/W  (R/W cited: 0x67b9d06:W, 0x67ba572:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] W  (R/W cited: 0x67b9d0d:W)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x67b9d14:W)
    std::uint8_t f148;   // // +0x148: std::uint8_t R/W  (R/W cited: 0x67b9d1b:W, 0x67ba55d:R)
    std::uint8_t pad0x149[0x7];   // +0x149..+0x14f padding (no observed access)
    std::uint64_t f150;   // // +0x150: std::uint64_t R/W  (R/W cited: 0x67b9cc9:W, 0x67ba5ab:R)
    std::uint8_t pad0x158[0x8];   // +0x158..+0x15f padding (no observed access)
    std::uint64_t f160;   // // +0x160: std::uint64_t R/W  (R/W cited: 0x67b9cd4:W, 0x67ba5b7:R)
    std::uint8_t pad0x168[0x8];   // +0x168..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t W  (R/W cited: 0x67b9cdf:W)
    std::uint8_t pad0x171[0xf];   // +0x171..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t W  (R/W cited: 0x67b9cea:W)
    std::uint8_t pad0x181[0xf];   // +0x181..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t R/W  (R/W cited: 0x67b9cf1:W, 0x67ba5a2:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint8_t f198;   // // +0x198: std::uint8_t R/W  (R/W cited: 0x67ba131:W, 0x67ba41f:R, 0x67ba467:R)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint64_t f1a0[2];   // // +0x1a0: std::uint64_t[2] R/W  (R/W cited: 0x67ba16b:W, 0x67ba196:W, 0x67ba1c2:W, 0x67ba3e6:R)
    std::uint64_t f1b0[2];   // // +0x1b0: std::uint64_t[2] W  (R/W cited: 0x67ba172:W, 0x67ba1c9:W)
    std::uint64_t f1c0[2];   // // +0x1c0: std::uint64_t[2] W  (R/W cited: 0x67ba179:W)
    std::uint64_t f1d0[2];   // // +0x1d0: std::uint64_t[2] W  (R/W cited: 0x67ba180:W)
    std::uint8_t f1e0;   // // +0x1e0: std::uint8_t W  (R/W cited: 0x67ba139:W, 0x67ba1d0:W)
    std::uint8_t pad0x1e1[0x7];   // +0x1e1..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t R/W  (R/W cited: 0x67ba1e4:W, 0x67ba3ed:R)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t R/W  (R/W cited: 0x67ba1f3:W, 0x67ba3f4:R)
    std::uint8_t pad0x1f1[0x7];   // +0x1f1..+0x1f7 padding (no observed access)
    std::uint64_t f1f8[2];   // // +0x1f8: std::uint64_t[2] R/W  (R/W cited: 0x67ba1fe:W, 0x67ba3fb:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t W  (R/W cited: 0x67ba209:W)
    std::uint8_t pad0x209[0x3];   // +0x209..+0x20b padding (no observed access)
    std::uint8_t f20c;   // // +0x20c: std::uint8_t W  (R/W cited: 0x67ba218:W)
    std::uint8_t pad0x20d[0x3];   // +0x20d..+0x20f padding (no observed access)
    std::uint64_t f210[2];   // // +0x210: std::uint64_t[2] W  (R/W cited: 0x67ba226:W)
    std::uint64_t f220[2];   // // +0x220: std::uint64_t[2] W  (R/W cited: 0x67ba239:W)
    std::uint64_t f230[2];   // // +0x230: std::uint64_t[2] W  (R/W cited: 0x67ba240:W)
    // // +0x23f: std::uint64_t[2] W  (R/W cited: 0x67ba247:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x240[0x10];   // +0x240..+0x24f padding (no observed access)
    std::uint64_t f250[2];   // // +0x250: std::uint64_t[2] R/W  (R/W cited: 0x67ba260:W, 0x67ba402:R)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] W  (R/W cited: 0x67ba278:W)
    std::uint8_t f270;   // // +0x270: std::uint8_t W  (R/W cited: 0x67ba286:W)
    std::uint8_t pad0x271[0x7];   // +0x271..+0x277 padding (no observed access)
    std::uint8_t f278;   // // +0x278: std::uint8_t R/W  (R/W cited: 0x67ba29a:R, 0x67ba2b9:W, 0x67ba2f2:W)
    std::uint8_t pad0x279[0x7];   // +0x279..+0x27f padding (no observed access)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x67ba2f9:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t W  (R/W cited: 0x67ba28d:W, 0x67ba300:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint64_t f290[2];   // // +0x290: std::uint64_t[2] W  (R/W cited: 0x67ba315:W)
    std::uint8_t f2a0;   // // +0x2a0: std::uint8_t W  (R/W cited: 0x67ba30b:W)
    std::uint8_t pad0x2a1[0x7];   // +0x2a1..+0x2a7 padding (no observed access)
    std::uint64_t f2a8;   // // +0x2a8: std::uint64_t R/W  (R/W cited: 0x67ba39a:W, 0x67ba3ce:R)
    // // +0x2af: std::uint64_t[2] R/W  (R/W cited: 0x67b9e8e:R, 0x67b9ea5:W, 0x67b9eb9:R, 0x67b9ed0:W, 0x67b9edd:R, 0x67b9f05:W, 0x67b9f1b:R, 0x67b9f32:W, 0x67b9f4f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t R  (R/W cited: 0x67ba3a1:R)
    std::uint8_t pad0x2b1[0xe];   // +0x2b1..+0x2be padding (no observed access)
    std::uint8_t f2bf;   // // +0x2bf: std::uint8_t W  (R/W cited: 0x67b9e99:W, 0x67b9ec4:W, 0x67b9ef9:W, 0x67b9f26:W, 0x67b9f43:W)
    std::uint8_t pad0x2c0[0x68];   // +0x2c0..+0x327 padding (no observed access)
    std::uint64_t f328;   // // +0x328: std::uint64_t R/W  (R/W cited: 0x67ba3bc:W, 0x67ba409:R, 0x67ba414:W)
    std::uint16_t f330;   // // +0x330: std::uint16_t R/W  (R/W cited: 0x67b9db9:W, 0x67b9e1d:R, 0x67b9f76:W, 0x67ba0f0:R, 0x67ba31c:R, 0x67ba43a:R, 0x67ba44b:R, 0x67ba45b:R)
    std::uint8_t pad0x332[0x6];   // +0x332..+0x337 padding (no observed access)
    std::uint64_t f338[2];   // // +0x338: std::uint64_t[2] R/W  (R/W cited: 0x67b9fb7:W, 0x67b9fe2:W, 0x67ba00e:W, 0x67ba14f:R, 0x67ba18f:R, 0x67ba1b1:R, 0x67ba1bb:W)
    // // +0x340: std::uint8_t R/W  (R/W cited: 0x67b9dae:W, 0x67b9e24:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x67b9fbe:W, 0x67ba015:W, 0x67ba156:R, 0x67ba19f:R, 0x67ba1a6:W)
    // // +0x34f: std::uint64_t[2] R/W  (R/W cited: 0x67b9da3:W, 0x67b9e39:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x67b9fc5:W, 0x67ba15d:R)
    std::uint64_t f368[2];   // // +0x368: std::uint64_t[2] R/W  (R/W cited: 0x67b9fcc:W, 0x67ba164:R)
    std::uint8_t f378;   // // +0x378: std::uint8_t R/W  (R/W cited: 0x67b9f7e:W, 0x67ba01c:W, 0x67ba0f8:R)
    std::uint8_t pad0x379[0x7];   // +0x379..+0x37f padding (no observed access)
    std::uint32_t f380;   // // +0x380: std::uint32_t R/W  (R/W cited: 0x67ba02d:W, 0x67ba1dd:R)
    std::uint8_t pad0x384[0x4];   // +0x384..+0x387 padding (no observed access)
    std::uint16_t f388;   // // +0x388: std::uint16_t R/W  (R/W cited: 0x67ba03c:W, 0x67ba1eb:R)
    std::uint8_t pad0x38a[0x6];   // +0x38a..+0x38f padding (no observed access)
    std::uint64_t f390[2];   // // +0x390: std::uint64_t[2] R/W  (R/W cited: 0x67ba048:W, 0x67ba114:R)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t W  (R/W cited: 0x67ba053:W)
    std::uint8_t pad0x3a1[0x3];   // +0x3a1..+0x3a3 padding (no observed access)
    std::uint8_t f3a4;   // // +0x3a4: std::uint8_t R/W  (R/W cited: 0x67ba062:W, 0x67ba210:R)
    std::uint8_t pad0x3a5[0x3];   // +0x3a5..+0x3a7 padding (no observed access)
    std::uint64_t f3a8[2];   // // +0x3a8: std::uint64_t[2] R/W  (R/W cited: 0x67ba070:W, 0x67ba21f:R)
    std::uint64_t f3b8[2];   // // +0x3b8: std::uint64_t[2] W  (R/W cited: 0x67ba086:W)
    std::uint64_t f3c8[2];   // // +0x3c8: std::uint64_t[2] W  (R/W cited: 0x67ba08d:W)
    // // +0x3d7: std::uint64_t[2] W  (R/W cited: 0x67ba094:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x3d8[0x10];   // +0x3d8..+0x3e7 padding (no observed access)
    std::uint64_t f3e8[2];   // // +0x3e8: std::uint64_t[2] R/W  (R/W cited: 0x67ba09b:W, 0x67ba24e:R)
    // // +0x3f0: std::uint64_t W  (R/W cited: 0x67ba255:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f3f8[2];   // // +0x3f8: std::uint64_t[2] R/W  (R/W cited: 0x67ba0a2:W, 0x67ba267:R, 0x67ba271:W)
    void* f408;   // // +0x408: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x67ba0a9:W, 0x67ba27f:R)
    void* f410;   // // +0x410: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67ba0b0:R, 0x67ba0d8:W, 0x67ba0ff:W, 0x67ba2b2:R, 0x67ba2eb:R)
    void* f418;   // // +0x418: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67ba106:W, 0x67ba2d0:R, 0x67ba2e0:R)
    std::uint8_t f420;   // // +0x420: std::uint8_t W  (R/W cited: 0x67ba0b7:W, 0x67ba10d:W)
    std::uint8_t pad0x421[0x7];   // +0x421..+0x427 padding (no observed access)
    std::uint64_t f428[2];   // // +0x428: std::uint64_t[2] R/W  (R/W cited: 0x67ba12a:W, 0x67ba1d6:R)
    std::uint8_t f438;   // // +0x438: std::uint8_t W  (R/W cited: 0x67ba11f:W)
    std::uint8_t pad0x439[0x8f];   // +0x439..+0x4c7 padding (no observed access)
    std::uint16_t f4c8;   // // +0x4c8: std::uint16_t R/W  (R/W cited: 0x67b9dc0:W, 0x67b9f6e:R)
    std::uint8_t pad0x4ca[0x6];   // +0x4ca..+0x4cf padding (no observed access)
    void* f4d0[2];   // // +0x4d0: void*[2] R/W // vtable-call slot(s) slot 2  (R/W cited: 0x67b9dc7:W, 0x67b9f9b:R, 0x67b9fdb:R, 0x67b9ffd:R, 0x67ba007:W, 0x67ba47c:R, 0x67ba4b7:R)
    void* f4e0[2];   // // +0x4e0: void*[2] R/W // vtable-call slot(s) slot 2  (R/W cited: 0x67b9dce:W, 0x67b9fa2:R, 0x67b9feb:R, 0x67b9ff2:W, 0x67ba488:R)
    std::uint64_t f4f0[2];   // // +0x4f0: std::uint64_t[2] R/W  (R/W cited: 0x67b9dd5:W, 0x67b9fa9:R)
    std::uint64_t f500[2];   // // +0x500: std::uint64_t[2] R/W  (R/W cited: 0x67b9ddc:W, 0x67b9fb0:R)
    std::uint8_t f510;   // // +0x510: std::uint8_t R/W  (R/W cited: 0x67b9de3:W, 0x67b9f85:R, 0x67ba473:R)
    std::uint8_t pad0x511[0x7];   // +0x511..+0x517 padding (no observed access)
    std::uint32_t f518;   // // +0x518: std::uint32_t R/W  (R/W cited: 0x67b9dea:W, 0x67ba026:R)
    std::uint8_t pad0x51c[0x4];   // +0x51c..+0x51f padding (no observed access)
    std::uint16_t f520;   // // +0x520: std::uint16_t R/W  (R/W cited: 0x67b9df0:W, 0x67ba034:R)
    std::uint8_t pad0x522[0x6];   // +0x522..+0x527 padding (no observed access)
    std::uint64_t f528[2];   // // +0x528: std::uint64_t[2] R/W  (R/W cited: 0x67b9dfe:W, 0x67b9f58:R)
    std::uint8_t f538;   // // +0x538: std::uint8_t W  (R/W cited: 0x67b9e05:W)
    std::uint8_t pad0x539[0x3];   // +0x539..+0x53b padding (no observed access)
    std::uint8_t f53c;   // // +0x53c: std::uint8_t R/W  (R/W cited: 0x67b9e0b:W, 0x67ba05a:R)
    std::uint8_t pad0x53d[0x3];   // +0x53d..+0x53f padding (no observed access)
    std::uint64_t f540[2];   // // +0x540: std::uint64_t[2] R/W  (R/W cited: 0x67b9e16:W, 0x67ba069:R)
    std::uint64_t f550[2];   // // +0x550: std::uint64_t[2] W  (R/W cited: 0x67b9e2b:W)
    std::uint64_t f560[2];   // // +0x560: std::uint64_t[2] W  (R/W cited: 0x67b9e32:W)
    // // +0x56f: std::uint64_t[2] W  (R/W cited: 0x67b9e40:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x570[0x10];   // +0x570..+0x57f padding (no observed access)
    std::uint64_t f580;   // // +0x580: std::uint64_t W  (R/W cited: 0x67b9ca7:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67ba343:R, 0x67ba358:R, 0x67ba36e:R, 0x67ba383:R, 0x67ba397:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R/RW  (R/W cited: 0x67b9f11:RW, 0x67ba0ec:RW, 0x67ba339:R, 0x67ba33d:RW, 0x67ba3a8:R)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x67ba352:RW, 0x67ba37d:RW)
    std::uint8_t pad0x10[0x70];   // +0x10..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x67ba3b5:R, 0x67ba3c3:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b9c90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67ba435:W, 0x67ba5fe:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x67ba430:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67ba42b:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x67ba426:W)
    std::uint8_t pad0x39[0x47];   // +0x39..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67b9c9f:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67b9c90_rcx, f0) == 0x0, "sub_0x67b9c90 rcx+0x0 field");
static_assert(offsetof(sub_67b9c90_rcx, f10) == 0x10, "sub_0x67b9c90 rcx+0x10 field");
static_assert(offsetof(sub_67b9c90_rcx, f20) == 0x20, "sub_0x67b9c90 rcx+0x20 field");
static_assert(offsetof(sub_67b9c90_rcx, f30) == 0x30, "sub_0x67b9c90 rcx+0x30 field");
static_assert(sizeof(sub_67b9c90_rcx) >= 0x40, "sub_0x67b9c90 rcx sizeof lower bound");

static_assert(offsetof(sub_67b9c90_rdx, f0) == 0x0, "sub_0x67b9c90 rdx+0x0 field");
static_assert(offsetof(sub_67b9c90_rdx, f10) == 0x10, "sub_0x67b9c90 rdx+0x10 field");
static_assert(offsetof(sub_67b9c90_rdx, f18) == 0x18, "sub_0x67b9c90 rdx+0x18 field");
static_assert(offsetof(sub_67b9c90_rdx, f28) == 0x28, "sub_0x67b9c90 rdx+0x28 field");
static_assert(offsetof(sub_67b9c90_rdx, f38) == 0x38, "sub_0x67b9c90 rdx+0x38 field");
static_assert(offsetof(sub_67b9c90_rdx, f3b0) == 0x3b0, "sub_0x67b9c90 rdx+0x3b0 field");
static_assert(sizeof(sub_67b9c90_rdx) >= 0x3b4, "sub_0x67b9c90 rdx sizeof lower bound");

static_assert(offsetof(sub_67b9c90_r8, f0) == 0x0, "sub_0x67b9c90 r8+0x0 field");
static_assert(offsetof(sub_67b9c90_r8, f10) == 0x10, "sub_0x67b9c90 r8+0x10 field");
static_assert(offsetof(sub_67b9c90_r8, f20) == 0x20, "sub_0x67b9c90 r8+0x20 field");
static_assert(offsetof(sub_67b9c90_r8, f28) == 0x28, "sub_0x67b9c90 r8+0x28 field");
static_assert(offsetof(sub_67b9c90_r8, f38) == 0x38, "sub_0x67b9c90 r8+0x38 field");
static_assert(offsetof(sub_67b9c90_r8, f50) == 0x50, "sub_0x67b9c90 r8+0x50 field");
static_assert(offsetof(sub_67b9c90_r8, f58) == 0x58, "sub_0x67b9c90 r8+0x58 field");
static_assert(sizeof(sub_67b9c90_r8) >= 0x59, "sub_0x67b9c90 r8 sizeof lower bound");

static_assert(offsetof(sub_67b9c90_r10, f0) == 0x0, "sub_0x67b9c90 r10+0x0 field");
static_assert(offsetof(sub_67b9c90_r10, f10) == 0x10, "sub_0x67b9c90 r10+0x10 field");
static_assert(sizeof(sub_67b9c90_r10) >= 0x18, "sub_0x67b9c90 r10 sizeof lower bound");

static_assert(offsetof(sub_67b9c90_r14, f0) == 0x0, "sub_0x67b9c90 r14+0x0 field");
static_assert(sizeof(sub_67b9c90_r14) >= 0x4, "sub_0x67b9c90 r14 sizeof lower bound");

static_assert(offsetof(sub_67b9c90_rax, f0) == 0x0, "sub_0x67b9c90 rax+0x0 field");
static_assert(sizeof(sub_67b9c90_rax) >= 0x10, "sub_0x67b9c90 rax sizeof lower bound");

static_assert(offsetof(sub_67b9c90_rbp, f40) == 0x40, "sub_0x67b9c90 rbp+0x40 field");
static_assert(offsetof(sub_67b9c90_rbp, f48) == 0x48, "sub_0x67b9c90 rbp+0x48 field");
static_assert(offsetof(sub_67b9c90_rbp, f50) == 0x50, "sub_0x67b9c90 rbp+0x50 field");
static_assert(offsetof(sub_67b9c90_rbp, f60) == 0x60, "sub_0x67b9c90 rbp+0x60 field");
static_assert(offsetof(sub_67b9c90_rbp, f70) == 0x70, "sub_0x67b9c90 rbp+0x70 field");
static_assert(offsetof(sub_67b9c90_rbp, f80) == 0x80, "sub_0x67b9c90 rbp+0x80 field");
static_assert(offsetof(sub_67b9c90_rbp, f90) == 0x90, "sub_0x67b9c90 rbp+0x90 field");
static_assert(offsetof(sub_67b9c90_rbp, f98) == 0x98, "sub_0x67b9c90 rbp+0x98 field");
static_assert(offsetof(sub_67b9c90_rbp, fa0) == 0xa0, "sub_0x67b9c90 rbp+0xa0 field");
static_assert(offsetof(sub_67b9c90_rbp, fa8) == 0xa8, "sub_0x67b9c90 rbp+0xa8 field");
static_assert(offsetof(sub_67b9c90_rbp, fb0) == 0xb0, "sub_0x67b9c90 rbp+0xb0 field");
static_assert(offsetof(sub_67b9c90_rbp, fc0) == 0xc0, "sub_0x67b9c90 rbp+0xc0 field");
static_assert(offsetof(sub_67b9c90_rbp, fd0) == 0xd0, "sub_0x67b9c90 rbp+0xd0 field");
static_assert(offsetof(sub_67b9c90_rbp, fe0) == 0xe0, "sub_0x67b9c90 rbp+0xe0 field");
static_assert(offsetof(sub_67b9c90_rbp, ff0) == 0xf0, "sub_0x67b9c90 rbp+0xf0 field");
static_assert(offsetof(sub_67b9c90_rbp, ff8) == 0xf8, "sub_0x67b9c90 rbp+0xf8 field");
static_assert(offsetof(sub_67b9c90_rbp, f100) == 0x100, "sub_0x67b9c90 rbp+0x100 field");
static_assert(offsetof(sub_67b9c90_rbp, f108) == 0x108, "sub_0x67b9c90 rbp+0x108 field");
static_assert(offsetof(sub_67b9c90_rbp, f118) == 0x118, "sub_0x67b9c90 rbp+0x118 field");
static_assert(offsetof(sub_67b9c90_rbp, f128) == 0x128, "sub_0x67b9c90 rbp+0x128 field");
static_assert(offsetof(sub_67b9c90_rbp, f138) == 0x138, "sub_0x67b9c90 rbp+0x138 field");
static_assert(offsetof(sub_67b9c90_rbp, f148) == 0x148, "sub_0x67b9c90 rbp+0x148 field");
static_assert(offsetof(sub_67b9c90_rbp, f150) == 0x150, "sub_0x67b9c90 rbp+0x150 field");
static_assert(offsetof(sub_67b9c90_rbp, f160) == 0x160, "sub_0x67b9c90 rbp+0x160 field");
static_assert(offsetof(sub_67b9c90_rbp, f170) == 0x170, "sub_0x67b9c90 rbp+0x170 field");
static_assert(offsetof(sub_67b9c90_rbp, f180) == 0x180, "sub_0x67b9c90 rbp+0x180 field");
static_assert(offsetof(sub_67b9c90_rbp, f190) == 0x190, "sub_0x67b9c90 rbp+0x190 field");
static_assert(offsetof(sub_67b9c90_rbp, f198) == 0x198, "sub_0x67b9c90 rbp+0x198 field");
static_assert(offsetof(sub_67b9c90_rbp, f1a0) == 0x1a0, "sub_0x67b9c90 rbp+0x1a0 field");
static_assert(offsetof(sub_67b9c90_rbp, f1b0) == 0x1b0, "sub_0x67b9c90 rbp+0x1b0 field");
static_assert(offsetof(sub_67b9c90_rbp, f1c0) == 0x1c0, "sub_0x67b9c90 rbp+0x1c0 field");
static_assert(offsetof(sub_67b9c90_rbp, f1d0) == 0x1d0, "sub_0x67b9c90 rbp+0x1d0 field");
static_assert(offsetof(sub_67b9c90_rbp, f1e0) == 0x1e0, "sub_0x67b9c90 rbp+0x1e0 field");
static_assert(offsetof(sub_67b9c90_rbp, f1e8) == 0x1e8, "sub_0x67b9c90 rbp+0x1e8 field");
static_assert(offsetof(sub_67b9c90_rbp, f1f0) == 0x1f0, "sub_0x67b9c90 rbp+0x1f0 field");
static_assert(offsetof(sub_67b9c90_rbp, f1f8) == 0x1f8, "sub_0x67b9c90 rbp+0x1f8 field");
static_assert(offsetof(sub_67b9c90_rbp, f208) == 0x208, "sub_0x67b9c90 rbp+0x208 field");
static_assert(offsetof(sub_67b9c90_rbp, f20c) == 0x20c, "sub_0x67b9c90 rbp+0x20c field");
static_assert(offsetof(sub_67b9c90_rbp, f210) == 0x210, "sub_0x67b9c90 rbp+0x210 field");
static_assert(offsetof(sub_67b9c90_rbp, f220) == 0x220, "sub_0x67b9c90 rbp+0x220 field");
static_assert(offsetof(sub_67b9c90_rbp, f230) == 0x230, "sub_0x67b9c90 rbp+0x230 field");
static_assert(offsetof(sub_67b9c90_rbp, f250) == 0x250, "sub_0x67b9c90 rbp+0x250 field");
static_assert(offsetof(sub_67b9c90_rbp, f260) == 0x260, "sub_0x67b9c90 rbp+0x260 field");
static_assert(offsetof(sub_67b9c90_rbp, f270) == 0x270, "sub_0x67b9c90 rbp+0x270 field");
static_assert(offsetof(sub_67b9c90_rbp, f278) == 0x278, "sub_0x67b9c90 rbp+0x278 field");
static_assert(offsetof(sub_67b9c90_rbp, f280) == 0x280, "sub_0x67b9c90 rbp+0x280 field");
static_assert(offsetof(sub_67b9c90_rbp, f288) == 0x288, "sub_0x67b9c90 rbp+0x288 field");
static_assert(offsetof(sub_67b9c90_rbp, f290) == 0x290, "sub_0x67b9c90 rbp+0x290 field");
static_assert(offsetof(sub_67b9c90_rbp, f2a0) == 0x2a0, "sub_0x67b9c90 rbp+0x2a0 field");
static_assert(offsetof(sub_67b9c90_rbp, f2a8) == 0x2a8, "sub_0x67b9c90 rbp+0x2a8 field");
static_assert(offsetof(sub_67b9c90_rbp, f2b0) == 0x2b0, "sub_0x67b9c90 rbp+0x2b0 field");
static_assert(offsetof(sub_67b9c90_rbp, f2bf) == 0x2bf, "sub_0x67b9c90 rbp+0x2bf field");
static_assert(offsetof(sub_67b9c90_rbp, f328) == 0x328, "sub_0x67b9c90 rbp+0x328 field");
static_assert(offsetof(sub_67b9c90_rbp, f330) == 0x330, "sub_0x67b9c90 rbp+0x330 field");
static_assert(offsetof(sub_67b9c90_rbp, f338) == 0x338, "sub_0x67b9c90 rbp+0x338 field");
static_assert(offsetof(sub_67b9c90_rbp, f348) == 0x348, "sub_0x67b9c90 rbp+0x348 field");
static_assert(offsetof(sub_67b9c90_rbp, f358) == 0x358, "sub_0x67b9c90 rbp+0x358 field");
static_assert(offsetof(sub_67b9c90_rbp, f368) == 0x368, "sub_0x67b9c90 rbp+0x368 field");
static_assert(offsetof(sub_67b9c90_rbp, f378) == 0x378, "sub_0x67b9c90 rbp+0x378 field");
static_assert(offsetof(sub_67b9c90_rbp, f380) == 0x380, "sub_0x67b9c90 rbp+0x380 field");
static_assert(offsetof(sub_67b9c90_rbp, f388) == 0x388, "sub_0x67b9c90 rbp+0x388 field");
static_assert(offsetof(sub_67b9c90_rbp, f390) == 0x390, "sub_0x67b9c90 rbp+0x390 field");
static_assert(offsetof(sub_67b9c90_rbp, f3a0) == 0x3a0, "sub_0x67b9c90 rbp+0x3a0 field");
static_assert(offsetof(sub_67b9c90_rbp, f3a4) == 0x3a4, "sub_0x67b9c90 rbp+0x3a4 field");
static_assert(offsetof(sub_67b9c90_rbp, f3a8) == 0x3a8, "sub_0x67b9c90 rbp+0x3a8 field");
static_assert(offsetof(sub_67b9c90_rbp, f3b8) == 0x3b8, "sub_0x67b9c90 rbp+0x3b8 field");
static_assert(offsetof(sub_67b9c90_rbp, f3c8) == 0x3c8, "sub_0x67b9c90 rbp+0x3c8 field");
static_assert(offsetof(sub_67b9c90_rbp, f3e8) == 0x3e8, "sub_0x67b9c90 rbp+0x3e8 field");
static_assert(offsetof(sub_67b9c90_rbp, f3f8) == 0x3f8, "sub_0x67b9c90 rbp+0x3f8 field");
static_assert(offsetof(sub_67b9c90_rbp, f408) == 0x408, "sub_0x67b9c90 rbp+0x408 field");
static_assert(offsetof(sub_67b9c90_rbp, f410) == 0x410, "sub_0x67b9c90 rbp+0x410 field");
static_assert(offsetof(sub_67b9c90_rbp, f418) == 0x418, "sub_0x67b9c90 rbp+0x418 field");
static_assert(offsetof(sub_67b9c90_rbp, f420) == 0x420, "sub_0x67b9c90 rbp+0x420 field");
static_assert(offsetof(sub_67b9c90_rbp, f428) == 0x428, "sub_0x67b9c90 rbp+0x428 field");
static_assert(offsetof(sub_67b9c90_rbp, f438) == 0x438, "sub_0x67b9c90 rbp+0x438 field");
static_assert(offsetof(sub_67b9c90_rbp, f4c8) == 0x4c8, "sub_0x67b9c90 rbp+0x4c8 field");
static_assert(offsetof(sub_67b9c90_rbp, f4d0) == 0x4d0, "sub_0x67b9c90 rbp+0x4d0 field");
static_assert(offsetof(sub_67b9c90_rbp, f4e0) == 0x4e0, "sub_0x67b9c90 rbp+0x4e0 field");
static_assert(offsetof(sub_67b9c90_rbp, f4f0) == 0x4f0, "sub_0x67b9c90 rbp+0x4f0 field");
static_assert(offsetof(sub_67b9c90_rbp, f500) == 0x500, "sub_0x67b9c90 rbp+0x500 field");
static_assert(offsetof(sub_67b9c90_rbp, f510) == 0x510, "sub_0x67b9c90 rbp+0x510 field");
static_assert(offsetof(sub_67b9c90_rbp, f518) == 0x518, "sub_0x67b9c90 rbp+0x518 field");
static_assert(offsetof(sub_67b9c90_rbp, f520) == 0x520, "sub_0x67b9c90 rbp+0x520 field");
static_assert(offsetof(sub_67b9c90_rbp, f528) == 0x528, "sub_0x67b9c90 rbp+0x528 field");
static_assert(offsetof(sub_67b9c90_rbp, f538) == 0x538, "sub_0x67b9c90 rbp+0x538 field");
static_assert(offsetof(sub_67b9c90_rbp, f53c) == 0x53c, "sub_0x67b9c90 rbp+0x53c field");
static_assert(offsetof(sub_67b9c90_rbp, f540) == 0x540, "sub_0x67b9c90 rbp+0x540 field");
static_assert(offsetof(sub_67b9c90_rbp, f550) == 0x550, "sub_0x67b9c90 rbp+0x550 field");
static_assert(offsetof(sub_67b9c90_rbp, f560) == 0x560, "sub_0x67b9c90 rbp+0x560 field");
static_assert(offsetof(sub_67b9c90_rbp, f580) == 0x580, "sub_0x67b9c90 rbp+0x580 field");
static_assert(sizeof(sub_67b9c90_rbp) >= 0x588, "sub_0x67b9c90 rbp sizeof lower bound");

static_assert(offsetof(sub_67b9c90_rbx, f0) == 0x0, "sub_0x67b9c90 rbx+0x0 field");
static_assert(offsetof(sub_67b9c90_rbx, f8) == 0x8, "sub_0x67b9c90 rbx+0x8 field");
static_assert(offsetof(sub_67b9c90_rbx, fc) == 0xc, "sub_0x67b9c90 rbx+0xc field");
static_assert(offsetof(sub_67b9c90_rbx, f80) == 0x80, "sub_0x67b9c90 rbx+0x80 field");
static_assert(sizeof(sub_67b9c90_rbx) >= 0x88, "sub_0x67b9c90 rbx sizeof lower bound");

static_assert(offsetof(sub_67b9c90_rsp, f20) == 0x20, "sub_0x67b9c90 rsp+0x20 field");
static_assert(offsetof(sub_67b9c90_rsp, f28) == 0x28, "sub_0x67b9c90 rsp+0x28 field");
static_assert(offsetof(sub_67b9c90_rsp, f30) == 0x30, "sub_0x67b9c90 rsp+0x30 field");
static_assert(offsetof(sub_67b9c90_rsp, f38) == 0x38, "sub_0x67b9c90 rsp+0x38 field");
static_assert(offsetof(sub_67b9c90_rsp, f80) == 0x80, "sub_0x67b9c90 rsp+0x80 field");
static_assert(sizeof(sub_67b9c90_rsp) >= 0x81, "sub_0x67b9c90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67b9c90  push rbp; 0x67b9c91  push r15; 0x67b9c93  push r14; 0x67b9c95  push rsi
void sub_67b9c90(void* a0, void* a1);   // rcx=a0, rdx=a1; returns void

} // namespace native::helpers
