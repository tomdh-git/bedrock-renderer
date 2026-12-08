#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e84ba30, reverse-engineered from the disassembly
// of [0xe84ba30, 0xe84c557), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84ba30_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 3,slot 4  (R/W cited: 0xe84c367:R, 0xe84c37c:R)
    std::uint8_t pad0x08[0x78];   // +0x08..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R // vtable-call slot(s) slot 0,slot 2,slot 6,slot 11  (R/W cited: 0xe84c38c:R)
    std::uint8_t pad0x88[0x380];   // +0x88..+0x407 padding (no observed access)
    void* f408;   // // +0x408: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe84c35b:R, 0xe84c4dc:R)
    std::uint8_t pad0x410[0xb61d68];   // +0x410..+0xb62177 padding (no observed access)
    std::uint8_t fb62178;   // // +0xb62178: std::uint8_t R  (R/W cited: 0xe84c415:R)
    std::uint8_t pad0xb62179[0x35fc577];   // +0xb62179..+0x415e6ef padding (no observed access)
    void* f415e6f0;   // // +0x415e6f0: void* R/W // vtable-call slot(s) slot 129  (R/W cited: 0xe84c40e:W, 0xe84c499:R)
    std::uint8_t pad0x415e6f8[0x8];   // +0x415e6f8..+0x415e6ff padding (no observed access)
    void* f415e700[0x32];   // // +0x415e700: void*[50] W  (R/W cited: 0xe84c458:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84ba30_rdx {
    std::uint8_t pad0x00[0x5c];   // +0x00..+0x5b padding (no observed access)
    std::uint16_t f5c;   // // +0x5c: std::uint16_t R  (R/W cited: 0xe84ba6c:R)
    std::uint16_t f5e;   // // +0x5e: std::uint16_t R  (R/W cited: 0xe84ba84:R)
    std::uint16_t f60;   // // +0x60: std::uint16_t R  (R/W cited: 0xe84ba9f:R)
    std::uint16_t f62;   // // +0x62: std::uint16_t R  (R/W cited: 0xe84baba:R)
    std::uint16_t f64;   // // +0x64: std::uint16_t R  (R/W cited: 0xe84bad5:R)
    std::uint16_t f66;   // // +0x66: std::uint16_t R  (R/W cited: 0xe84baf0:R)
    std::uint16_t f68;   // // +0x68: std::uint16_t R  (R/W cited: 0xe84bb0b:R)
    std::uint16_t f6a;   // // +0x6a: std::uint16_t R  (R/W cited: 0xe84bb26:R)
    std::uint16_t f6c;   // // +0x6c: std::uint16_t R  (R/W cited: 0xe84bb41:R)
    std::uint16_t f6e;   // // +0x6e: std::uint16_t R  (R/W cited: 0xe84bb5c:R)
    std::uint16_t f70;   // // +0x70: std::uint16_t R  (R/W cited: 0xe84bb77:R)
    std::uint16_t f72;   // // +0x72: std::uint16_t R  (R/W cited: 0xe84bb92:R)
    std::uint16_t f74;   // // +0x74: std::uint16_t R  (R/W cited: 0xe84bbad:R)
    std::uint16_t f76;   // // +0x76: std::uint16_t R  (R/W cited: 0xe84bbc8:R)
    std::uint16_t f78;   // // +0x78: std::uint16_t R  (R/W cited: 0xe84bbe3:R)
    std::uint16_t f7a;   // // +0x7a: std::uint16_t R  (R/W cited: 0xe84bbfe:R)
    std::uint16_t f7c;   // // +0x7c: std::uint16_t R  (R/W cited: 0xe84bc19:R)
    std::uint16_t f7e;   // // +0x7e: std::uint16_t R  (R/W cited: 0xe84bc34:R)
    std::uint16_t f80;   // // +0x80: std::uint16_t R  (R/W cited: 0xe84bc4f:R)
    std::uint16_t f82;   // // +0x82: std::uint16_t R  (R/W cited: 0xe84bc6d:R)
    std::uint16_t f84;   // // +0x84: std::uint16_t R  (R/W cited: 0xe84bc8b:R)
    std::uint16_t f86;   // // +0x86: std::uint16_t R  (R/W cited: 0xe84bca9:R)
    std::uint16_t f88;   // // +0x88: std::uint16_t R  (R/W cited: 0xe84bcc7:R)
    std::uint16_t f8a;   // // +0x8a: std::uint16_t R  (R/W cited: 0xe84bce5:R)
    std::uint16_t f8c;   // // +0x8c: std::uint16_t R  (R/W cited: 0xe84bd03:R)
    std::uint16_t f8e;   // // +0x8e: std::uint16_t R  (R/W cited: 0xe84bd21:R)
    std::uint16_t f90;   // // +0x90: std::uint16_t R  (R/W cited: 0xe84bd3f:R)
    std::uint16_t f92;   // // +0x92: std::uint16_t R  (R/W cited: 0xe84bd5d:R)
    std::uint16_t f94;   // // +0x94: std::uint16_t R  (R/W cited: 0xe84bd7b:R)
    std::uint16_t f96;   // // +0x96: std::uint16_t R  (R/W cited: 0xe84bd99:R)
    std::uint16_t f98;   // // +0x98: std::uint16_t R  (R/W cited: 0xe84bdb7:R)
    std::uint16_t f9a;   // // +0x9a: std::uint16_t R  (R/W cited: 0xe84bdd5:R)
    std::uint16_t f9c;   // // +0x9c: std::uint16_t R  (R/W cited: 0xe84bdf3:R)
    std::uint16_t f9e;   // // +0x9e: std::uint16_t R  (R/W cited: 0xe84be11:R)
    std::uint16_t fa0;   // // +0xa0: std::uint16_t R  (R/W cited: 0xe84be2f:R)
    std::uint16_t fa2;   // // +0xa2: std::uint16_t R  (R/W cited: 0xe84be4d:R)
    std::uint16_t fa4;   // // +0xa4: std::uint16_t R  (R/W cited: 0xe84be6b:R)
    std::uint16_t fa6;   // // +0xa6: std::uint16_t R  (R/W cited: 0xe84be89:R)
    std::uint16_t fa8;   // // +0xa8: std::uint16_t R  (R/W cited: 0xe84bea7:R)
    std::uint16_t faa;   // // +0xaa: std::uint16_t R  (R/W cited: 0xe84bec5:R)
    std::uint16_t fac;   // // +0xac: std::uint16_t R  (R/W cited: 0xe84bee3:R)
    std::uint16_t fae;   // // +0xae: std::uint16_t R  (R/W cited: 0xe84bf01:R)
    std::uint16_t fb0;   // // +0xb0: std::uint16_t R  (R/W cited: 0xe84bf1f:R)
    std::uint16_t fb2;   // // +0xb2: std::uint16_t R  (R/W cited: 0xe84bf3d:R)
    std::uint16_t fb4;   // // +0xb4: std::uint16_t R  (R/W cited: 0xe84bf5b:R)
    std::uint16_t fb6;   // // +0xb6: std::uint16_t R  (R/W cited: 0xe84bf79:R)
    std::uint16_t fb8;   // // +0xb8: std::uint16_t R  (R/W cited: 0xe84bf97:R)
    std::uint16_t fba;   // // +0xba: std::uint16_t R  (R/W cited: 0xe84bfb5:R)
    std::uint16_t fbc;   // // +0xbc: std::uint16_t R  (R/W cited: 0xe84bfd3:R)
    std::uint16_t fbe;   // // +0xbe: std::uint16_t R  (R/W cited: 0xe84bff1:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84ba30_r10 {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 129  (R/W cited: 0xe84c449:RW, 0xe84c4ac:R, 0xe84c4af:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0xe84c4ba:R)
    std::uint8_t pad0x0c[0x4];   // +0x0c..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xe84c3df:R, 0xe84c3ff:R)
    std::uint8_t pad0x18[0x18];   // +0x18..+0x2f padding (no observed access)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0xe84c468:R)
    std::uint8_t pad0x38[0x20];   // +0x38..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xe84c4e6:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84ba30_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xe84c494:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xe84c48f:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84ba30_rax {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xe84c37f:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 3  (R/W cited: 0xe84c36a:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84ba30_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 16,slot 129,slot 8568030  (R/W cited: 0xe84c389:R, 0xe84c3dc:R, 0xe84c3fc:R, 0xe84c465:R, 0xe84c4e3:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e84ba30_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xe84c3a4:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xe84c398:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t R/W  (R/W cited: 0xe84c2fd:W, 0xe84c310:W, 0xe84c32c:R)
    std::uint8_t pad0x34[0x4];   // +0x34..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xe84c320:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xe84c302:W)
    std::uint8_t pad0x41[0xf];   // +0x41..+0x4f padding (no observed access)
    std::uint64_t f50;   // // +0x50: std::uint64_t W  (R/W cited: 0xe84c307:W)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xe84c393:R, 0xe84c409:R)
    void* f60;   // // +0x60: void* R // vtable-call slot(s) slot 129,slot 8568030  (R/W cited: 0xe84c336:R, 0xe84c3f2:R)
    void* f68;   // // +0x68: void* R/W // vtable-call slot(s) slot 0,slot 16,slot 129,slot 8568030  (R/W cited: 0xe84c331:R, 0xe84c362:R, 0xe84c377:R, 0xe84c3d2:R, 0xe84c3e9:W)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0xe84ba67:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0xe84ba70:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0xe84ba7c:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0xe84ba88:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0xe84ba97:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0xe84baa3:W)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0xe84bab2:W)
    std::uint8_t pad0xa1[0x7];   // +0xa1..+0xa7 padding (no observed access)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t W  (R/W cited: 0xe84babe:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0xe84bacd:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0xe84bad9:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t W  (R/W cited: 0xe84bae8:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0xe84baf4:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint8_t fd0;   // // +0xd0: std::uint8_t W  (R/W cited: 0xe84bb03:W)
    std::uint8_t pad0xd1[0x7];   // +0xd1..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0xe84bb0f:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0xe84bb1e:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t W  (R/W cited: 0xe84bb2a:W)
    std::uint8_t pad0xe9[0x7];   // +0xe9..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t W  (R/W cited: 0xe84bb39:W)
    std::uint8_t pad0xf1[0x7];   // +0xf1..+0xf7 padding (no observed access)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0xe84bb45:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0xe84bb54:W)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding (no observed access)
    std::uint8_t f108;   // // +0x108: std::uint8_t W  (R/W cited: 0xe84bb60:W)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t W  (R/W cited: 0xe84bb6f:W)
    std::uint8_t pad0x111[0x7];   // +0x111..+0x117 padding (no observed access)
    std::uint8_t f118;   // // +0x118: std::uint8_t W  (R/W cited: 0xe84bb7b:W)
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t W  (R/W cited: 0xe84bb8a:W)
    std::uint8_t pad0x121[0x7];   // +0x121..+0x127 padding (no observed access)
    std::uint8_t f128;   // // +0x128: std::uint8_t W  (R/W cited: 0xe84bb96:W)
    std::uint8_t pad0x129[0x7];   // +0x129..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t W  (R/W cited: 0xe84bba5:W)
    std::uint8_t pad0x131[0x7];   // +0x131..+0x137 padding (no observed access)
    std::uint8_t f138;   // // +0x138: std::uint8_t W  (R/W cited: 0xe84bbb1:W)
    std::uint8_t pad0x139[0x7];   // +0x139..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t W  (R/W cited: 0xe84bbc0:W)
    std::uint8_t pad0x141[0x7];   // +0x141..+0x147 padding (no observed access)
    std::uint8_t f148;   // // +0x148: std::uint8_t W  (R/W cited: 0xe84bbcc:W)
    std::uint8_t pad0x149[0x7];   // +0x149..+0x14f padding (no observed access)
    std::uint8_t f150;   // // +0x150: std::uint8_t W  (R/W cited: 0xe84bbdb:W)
    std::uint8_t pad0x151[0x7];   // +0x151..+0x157 padding (no observed access)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0xe84bbe7:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t W  (R/W cited: 0xe84bbf6:W)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0xe84bc02:W)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t W  (R/W cited: 0xe84bc11:W)
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding (no observed access)
    std::uint8_t f178;   // // +0x178: std::uint8_t W  (R/W cited: 0xe84bc1d:W)
    std::uint8_t pad0x179[0x7];   // +0x179..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t W  (R/W cited: 0xe84bc2c:W)
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    std::uint8_t f188;   // // +0x188: std::uint8_t W  (R/W cited: 0xe84bc38:W)
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding (no observed access)
    std::uint8_t f190;   // // +0x190: std::uint8_t W  (R/W cited: 0xe84bc47:W)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint8_t f198;   // // +0x198: std::uint8_t W  (R/W cited: 0xe84bc56:W)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0xe84bc65:W)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint8_t f1a8;   // // +0x1a8: std::uint8_t W  (R/W cited: 0xe84bc74:W)
    std::uint8_t pad0x1a9[0x7];   // +0x1a9..+0x1af padding (no observed access)
    std::uint8_t f1b0;   // // +0x1b0: std::uint8_t W  (R/W cited: 0xe84bc83:W)
    std::uint8_t pad0x1b1[0x7];   // +0x1b1..+0x1b7 padding (no observed access)
    std::uint8_t f1b8;   // // +0x1b8: std::uint8_t W  (R/W cited: 0xe84bc92:W)
    std::uint8_t pad0x1b9[0x7];   // +0x1b9..+0x1bf padding (no observed access)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t W  (R/W cited: 0xe84bca1:W)
    std::uint8_t pad0x1c1[0x7];   // +0x1c1..+0x1c7 padding (no observed access)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t W  (R/W cited: 0xe84bcb0:W)
    std::uint8_t pad0x1c9[0x7];   // +0x1c9..+0x1cf padding (no observed access)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t W  (R/W cited: 0xe84bcbf:W)
    std::uint8_t pad0x1d1[0x7];   // +0x1d1..+0x1d7 padding (no observed access)
    std::uint8_t f1d8;   // // +0x1d8: std::uint8_t W  (R/W cited: 0xe84bcce:W)
    std::uint8_t pad0x1d9[0x7];   // +0x1d9..+0x1df padding (no observed access)
    std::uint8_t f1e0;   // // +0x1e0: std::uint8_t W  (R/W cited: 0xe84bcdd:W)
    std::uint8_t pad0x1e1[0x7];   // +0x1e1..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0xe84bcec:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t W  (R/W cited: 0xe84bcfb:W)
    std::uint8_t pad0x1f1[0x7];   // +0x1f1..+0x1f7 padding (no observed access)
    std::uint8_t f1f8;   // // +0x1f8: std::uint8_t W  (R/W cited: 0xe84bd0a:W)
    std::uint8_t pad0x1f9[0x7];   // +0x1f9..+0x1ff padding (no observed access)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0xe84bd19:W)
    std::uint8_t pad0x201[0x7];   // +0x201..+0x207 padding (no observed access)
    std::uint8_t f208;   // // +0x208: std::uint8_t W  (R/W cited: 0xe84bd28:W)
    std::uint8_t pad0x209[0x7];   // +0x209..+0x20f padding (no observed access)
    std::uint8_t f210;   // // +0x210: std::uint8_t W  (R/W cited: 0xe84bd37:W)
    std::uint8_t pad0x211[0x7];   // +0x211..+0x217 padding (no observed access)
    std::uint8_t f218;   // // +0x218: std::uint8_t W  (R/W cited: 0xe84bd46:W)
    std::uint8_t pad0x219[0x7];   // +0x219..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t W  (R/W cited: 0xe84bd55:W)
    std::uint8_t pad0x221[0x7];   // +0x221..+0x227 padding (no observed access)
    std::uint8_t f228;   // // +0x228: std::uint8_t W  (R/W cited: 0xe84bd64:W)
    std::uint8_t pad0x229[0x7];   // +0x229..+0x22f padding (no observed access)
    std::uint8_t f230;   // // +0x230: std::uint8_t W  (R/W cited: 0xe84bd73:W)
    std::uint8_t pad0x231[0x7];   // +0x231..+0x237 padding (no observed access)
    std::uint8_t f238;   // // +0x238: std::uint8_t W  (R/W cited: 0xe84bd82:W)
    std::uint8_t pad0x239[0x7];   // +0x239..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t W  (R/W cited: 0xe84bd91:W)
    std::uint8_t pad0x241[0x7];   // +0x241..+0x247 padding (no observed access)
    std::uint8_t f248;   // // +0x248: std::uint8_t W  (R/W cited: 0xe84bda0:W)
    std::uint8_t pad0x249[0x7];   // +0x249..+0x24f padding (no observed access)
    std::uint8_t f250;   // // +0x250: std::uint8_t W  (R/W cited: 0xe84bdaf:W)
    std::uint8_t pad0x251[0x7];   // +0x251..+0x257 padding (no observed access)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0xe84bdbe:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint8_t f260;   // // +0x260: std::uint8_t W  (R/W cited: 0xe84bdcd:W)
    std::uint8_t pad0x261[0x7];   // +0x261..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t W  (R/W cited: 0xe84bddc:W)
    std::uint8_t pad0x269[0x7];   // +0x269..+0x26f padding (no observed access)
    std::uint8_t f270;   // // +0x270: std::uint8_t W  (R/W cited: 0xe84bdeb:W)
    std::uint8_t pad0x271[0x7];   // +0x271..+0x277 padding (no observed access)
    std::uint8_t f278;   // // +0x278: std::uint8_t W  (R/W cited: 0xe84bdfa:W)
    std::uint8_t pad0x279[0x7];   // +0x279..+0x27f padding (no observed access)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0xe84be09:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t W  (R/W cited: 0xe84be18:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0xe84be27:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0xe84be36:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint8_t f2a0;   // // +0x2a0: std::uint8_t W  (R/W cited: 0xe84be45:W)
    std::uint8_t pad0x2a1[0x7];   // +0x2a1..+0x2a7 padding (no observed access)
    std::uint8_t f2a8;   // // +0x2a8: std::uint8_t W  (R/W cited: 0xe84be54:W)
    std::uint8_t pad0x2a9[0x7];   // +0x2a9..+0x2af padding (no observed access)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0xe84be63:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint8_t f2b8;   // // +0x2b8: std::uint8_t W  (R/W cited: 0xe84be72:W)
    std::uint8_t pad0x2b9[0x7];   // +0x2b9..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t W  (R/W cited: 0xe84be81:W)
    std::uint8_t pad0x2c1[0x7];   // +0x2c1..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t W  (R/W cited: 0xe84be90:W)
    std::uint8_t pad0x2c9[0x7];   // +0x2c9..+0x2cf padding (no observed access)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t W  (R/W cited: 0xe84be9f:W)
    std::uint8_t pad0x2d1[0x7];   // +0x2d1..+0x2d7 padding (no observed access)
    std::uint8_t f2d8;   // // +0x2d8: std::uint8_t W  (R/W cited: 0xe84beae:W)
    std::uint8_t pad0x2d9[0x7];   // +0x2d9..+0x2df padding (no observed access)
    std::uint8_t f2e0;   // // +0x2e0: std::uint8_t W  (R/W cited: 0xe84bebd:W)
    std::uint8_t pad0x2e1[0x7];   // +0x2e1..+0x2e7 padding (no observed access)
    std::uint8_t f2e8;   // // +0x2e8: std::uint8_t W  (R/W cited: 0xe84becc:W)
    std::uint8_t pad0x2e9[0x7];   // +0x2e9..+0x2ef padding (no observed access)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t W  (R/W cited: 0xe84bedb:W)
    std::uint8_t pad0x2f1[0x7];   // +0x2f1..+0x2f7 padding (no observed access)
    std::uint8_t f2f8;   // // +0x2f8: std::uint8_t W  (R/W cited: 0xe84beea:W)
    std::uint8_t pad0x2f9[0x7];   // +0x2f9..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t W  (R/W cited: 0xe84bef9:W)
    std::uint8_t pad0x301[0x7];   // +0x301..+0x307 padding (no observed access)
    std::uint8_t f308;   // // +0x308: std::uint8_t W  (R/W cited: 0xe84bf08:W)
    std::uint8_t pad0x309[0x7];   // +0x309..+0x30f padding (no observed access)
    std::uint8_t f310;   // // +0x310: std::uint8_t W  (R/W cited: 0xe84bf17:W)
    std::uint8_t pad0x311[0x7];   // +0x311..+0x317 padding (no observed access)
    std::uint8_t f318;   // // +0x318: std::uint8_t W  (R/W cited: 0xe84bf26:W)
    std::uint8_t pad0x319[0x7];   // +0x319..+0x31f padding (no observed access)
    std::uint8_t f320;   // // +0x320: std::uint8_t W  (R/W cited: 0xe84bf35:W)
    std::uint8_t pad0x321[0x7];   // +0x321..+0x327 padding (no observed access)
    std::uint8_t f328;   // // +0x328: std::uint8_t W  (R/W cited: 0xe84bf44:W)
    std::uint8_t pad0x329[0x7];   // +0x329..+0x32f padding (no observed access)
    std::uint8_t f330;   // // +0x330: std::uint8_t W  (R/W cited: 0xe84bf53:W)
    std::uint8_t pad0x331[0x7];   // +0x331..+0x337 padding (no observed access)
    std::uint8_t f338;   // // +0x338: std::uint8_t W  (R/W cited: 0xe84bf62:W)
    std::uint8_t pad0x339[0x7];   // +0x339..+0x33f padding (no observed access)
    std::uint8_t f340;   // // +0x340: std::uint8_t W  (R/W cited: 0xe84bf71:W)
    std::uint8_t pad0x341[0x7];   // +0x341..+0x347 padding (no observed access)
    std::uint8_t f348;   // // +0x348: std::uint8_t W  (R/W cited: 0xe84bf80:W)
    std::uint8_t pad0x349[0x7];   // +0x349..+0x34f padding (no observed access)
    std::uint8_t f350;   // // +0x350: std::uint8_t W  (R/W cited: 0xe84bf8f:W)
    std::uint8_t pad0x351[0x7];   // +0x351..+0x357 padding (no observed access)
    std::uint8_t f358;   // // +0x358: std::uint8_t W  (R/W cited: 0xe84bf9e:W)
    std::uint8_t pad0x359[0x7];   // +0x359..+0x35f padding (no observed access)
    std::uint8_t f360;   // // +0x360: std::uint8_t W  (R/W cited: 0xe84bfad:W)
    std::uint8_t pad0x361[0x7];   // +0x361..+0x367 padding (no observed access)
    std::uint8_t f368;   // // +0x368: std::uint8_t W  (R/W cited: 0xe84bfbc:W)
    std::uint8_t pad0x369[0x7];   // +0x369..+0x36f padding (no observed access)
    std::uint8_t f370;   // // +0x370: std::uint8_t W  (R/W cited: 0xe84bfcb:W)
    std::uint8_t pad0x371[0x7];   // +0x371..+0x377 padding (no observed access)
    std::uint8_t f378;   // // +0x378: std::uint8_t W  (R/W cited: 0xe84bfda:W)
    std::uint8_t pad0x379[0x7];   // +0x379..+0x37f padding (no observed access)
    std::uint8_t f380;   // // +0x380: std::uint8_t W  (R/W cited: 0xe84bfe9:W)
    std::uint8_t pad0x381[0x7];   // +0x381..+0x387 padding (no observed access)
    std::uint8_t f388;   // // +0x388: std::uint8_t W  (R/W cited: 0xe84bff8:W)
    std::uint8_t pad0x389[0x7];   // +0x389..+0x38f padding (no observed access)
    void* f390;   // // +0x390: void* R/W // vtable-call slot(s) slot 129,slot 8568030  (R/W cited: 0xe84c1e1:W, 0xe84c318:R, 0xe84c438:R, 0xe84c450:R, 0xe84c4d0:W)
    std::uint64_t f398;   // // +0x398: std::uint64_t W  (R/W cited: 0xe84c202:W)
    std::uint32_t f3a0;   // // +0x3a0: std::uint32_t W  (R/W cited: 0xe84c1f7:W)
    std::uint8_t pad0x3a4[0x4];   // +0x3a4..+0x3a7 padding (no observed access)
    std::uint32_t f3a8;   // // +0x3a8: std::uint32_t W  (R/W cited: 0xe84c1ec:W)
    std::uint8_t pad0x3ac[0x4];   // +0x3ac..+0x3af padding (no observed access)
    std::uint32_t f3b0;   // // +0x3b0: std::uint32_t W  (R/W cited: 0xe84c20e:W)
    std::uint8_t pad0x3b4[0x4];   // +0x3b4..+0x3b7 padding (no observed access)
    std::uint8_t f3b8;   // // +0x3b8: std::uint8_t W  (R/W cited: 0xe84c22e:W)
    std::uint8_t pad0x3b9[0xf];   // +0x3b9..+0x3c7 padding (no observed access)
    std::uint32_t f3c8;   // // +0x3c8: std::uint32_t W  (R/W cited: 0xe84c219:W)
    std::uint8_t pad0x3cc[0x4];   // +0x3cc..+0x3cf padding (no observed access)
    std::uint32_t f3d0;   // // +0x3d0: std::uint32_t W  (R/W cited: 0xe84c236:W)
    std::uint8_t pad0x3d4[0x4];   // +0x3d4..+0x3d7 padding (no observed access)
    std::uint32_t f3d8;   // // +0x3d8: std::uint32_t W  (R/W cited: 0xe84c24c:W)
    std::uint8_t pad0x3dc[0x4];   // +0x3dc..+0x3df padding (no observed access)
    std::uint8_t f3e0;   // // +0x3e0: std::uint8_t W  (R/W cited: 0xe84c25f:W)
    std::uint8_t pad0x3e1[0x7];   // +0x3e1..+0x3e7 padding (no observed access)
    std::uint32_t f3e8;   // // +0x3e8: std::uint32_t W  (R/W cited: 0xe84c241:W)
    std::uint8_t pad0x3ec[0x4];   // +0x3ec..+0x3ef padding (no observed access)
    std::uint32_t f3f0;   // // +0x3f0: std::uint32_t W  (R/W cited: 0xe84c267:W)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    std::uint32_t f3f8;   // // +0x3f8: std::uint32_t W  (R/W cited: 0xe84c27d:W)
    std::uint8_t pad0x3fc[0x4];   // +0x3fc..+0x3ff padding (no observed access)
    std::uint8_t f400;   // // +0x400: std::uint8_t W  (R/W cited: 0xe84c290:W)
    std::uint8_t pad0x401[0x7];   // +0x401..+0x407 padding (no observed access)
    std::uint32_t f408;   // // +0x408: std::uint32_t W  (R/W cited: 0xe84c272:W)
    std::uint8_t pad0x40c[0x4];   // +0x40c..+0x40f padding (no observed access)
    std::uint32_t f410;   // // +0x410: std::uint32_t W  (R/W cited: 0xe84c298:W)
    std::uint8_t pad0x414[0x4];   // +0x414..+0x417 padding (no observed access)
    std::uint32_t f418;   // // +0x418: std::uint32_t W  (R/W cited: 0xe84c2ae:W)
    std::uint8_t pad0x41c[0x4];   // +0x41c..+0x41f padding (no observed access)
    std::uint8_t f420;   // // +0x420: std::uint8_t W  (R/W cited: 0xe84c2c1:W)
    std::uint8_t pad0x421[0x7];   // +0x421..+0x427 padding (no observed access)
    std::uint32_t f428;   // // +0x428: std::uint32_t W  (R/W cited: 0xe84c2a3:W)
    std::uint8_t pad0x42c[0x4];   // +0x42c..+0x42f padding (no observed access)
    std::uint32_t f430;   // // +0x430: std::uint32_t W  (R/W cited: 0xe84c2c9:W)
    std::uint8_t pad0x434[0x4];   // +0x434..+0x437 padding (no observed access)
    std::uint32_t f438;   // // +0x438: std::uint32_t W  (R/W cited: 0xe84c2df:W)
    std::uint8_t pad0x43c[0x4];   // +0x43c..+0x43f padding (no observed access)
    std::uint8_t f440;   // // +0x440: std::uint8_t W  (R/W cited: 0xe84c2f2:W)
    std::uint8_t pad0x441[0x7];   // +0x441..+0x447 padding (no observed access)
    std::uint32_t f448;   // // +0x448: std::uint32_t W  (R/W cited: 0xe84c2d4:W)
    std::uint8_t pad0x44c[0x4];   // +0x44c..+0x44f padding (no observed access)
    std::uint8_t f450;   // // +0x450: std::uint8_t R/W  (R/W cited: 0xe84c1ce:W, 0xe84c2ea:R)
    std::uint8_t pad0x451[0xf];   // +0x451..+0x45f padding (no observed access)
    std::uint32_t f460;   // // +0x460: std::uint32_t W  (R/W cited: 0xe84c1d6:W)
    std::uint8_t pad0x464[0xc];   // +0x464..+0x46f padding (no observed access)
    std::uint8_t f470;   // // +0x470: std::uint8_t R/W  (R/W cited: 0xe84c1b3:W, 0xe84c2b9:R)
    std::uint8_t pad0x471[0xf];   // +0x471..+0x47f padding (no observed access)
    std::uint32_t f480;   // // +0x480: std::uint32_t W  (R/W cited: 0xe84c1bb:W)
    std::uint8_t pad0x484[0xc];   // +0x484..+0x48f padding (no observed access)
    std::uint8_t f490;   // // +0x490: std::uint8_t R/W  (R/W cited: 0xe84c103:W, 0xe84c288:R)
    std::uint8_t pad0x491[0xf];   // +0x491..+0x49f padding (no observed access)
    std::uint8_t f4a0;   // // +0x4a0: std::uint8_t W  (R/W cited: 0xe84c112:W)
    std::uint8_t pad0x4a1[0xf];   // +0x4a1..+0x4af padding (no observed access)
    std::uint8_t f4b0;   // // +0x4b0: std::uint8_t W  (R/W cited: 0xe84c121:W)
    std::uint8_t pad0x4b1[0xf];   // +0x4b1..+0x4bf padding (no observed access)
    std::uint8_t f4c0;   // // +0x4c0: std::uint8_t W  (R/W cited: 0xe84c130:W)
    std::uint8_t pad0x4c1[0xf];   // +0x4c1..+0x4cf padding (no observed access)
    std::uint8_t f4d0;   // // +0x4d0: std::uint8_t W  (R/W cited: 0xe84c13f:W)
    std::uint8_t pad0x4d1[0xf];   // +0x4d1..+0x4df padding (no observed access)
    std::uint8_t f4e0;   // // +0x4e0: std::uint8_t W  (R/W cited: 0xe84c14e:W)
    std::uint8_t pad0x4e1[0xf];   // +0x4e1..+0x4ef padding (no observed access)
    std::uint8_t f4f0;   // // +0x4f0: std::uint8_t W  (R/W cited: 0xe84c15d:W)
    std::uint8_t pad0x4f1[0xf];   // +0x4f1..+0x4ff padding (no observed access)
    std::uint8_t f500;   // // +0x500: std::uint8_t W  (R/W cited: 0xe84c16c:W)
    std::uint8_t pad0x501[0xf];   // +0x501..+0x50f padding (no observed access)
    std::uint8_t f510;   // // +0x510: std::uint8_t W  (R/W cited: 0xe84c17b:W)
    std::uint8_t pad0x511[0xf];   // +0x511..+0x51f padding (no observed access)
    std::uint8_t f520;   // // +0x520: std::uint8_t W  (R/W cited: 0xe84c18a:W)
    std::uint8_t pad0x521[0xf];   // +0x521..+0x52f padding (no observed access)
    std::uint8_t f530;   // // +0x530: std::uint8_t W  (R/W cited: 0xe84c199:W)
    std::uint8_t pad0x531[0xf];   // +0x531..+0x53f padding (no observed access)
    std::uint32_t f540;   // // +0x540: std::uint32_t W  (R/W cited: 0xe84c1a1:W)
    std::uint8_t pad0x544[0xc];   // +0x544..+0x54f padding (no observed access)
    std::uint8_t f550;   // // +0x550: std::uint8_t R/W  (R/W cited: 0xe84c008:W, 0xe84c257:R, 0xe84c430:R, 0xe84c4a0:W)
    std::uint8_t pad0x551[0x7];   // +0x551..+0x557 padding (no observed access)
    std::uint8_t f558;   // // +0x558: std::uint8_t W  (R/W cited: 0xe84c4b2:W)
    std::uint8_t pad0x559[0x7];   // +0x559..+0x55f padding (no observed access)
    std::uint8_t f560;   // // +0x560: std::uint8_t W  (R/W cited: 0xe84c017:W, 0xe84c4bd:W)
    std::uint8_t pad0x561[0x7];   // +0x561..+0x567 padding (no observed access)
    std::uint8_t f568;   // // +0x568: std::uint8_t R  (R/W cited: 0xe84c41c:R)
    std::uint8_t pad0x569[0x7];   // +0x569..+0x56f padding (no observed access)
    std::uint8_t f570;   // // +0x570: std::uint8_t W  (R/W cited: 0xe84c026:W)
    std::uint8_t pad0x571[0xf];   // +0x571..+0x57f padding (no observed access)
    std::uint32_t f580;   // // +0x580: std::uint32_t W  (R/W cited: 0xe84c035:W, 0xe84c4c5:W)
    std::uint8_t pad0x584[0xc];   // +0x584..+0x58f padding (no observed access)
    std::uint8_t f590;   // // +0x590: std::uint8_t W  (R/W cited: 0xe84c044:W)
    std::uint8_t pad0x591[0xf];   // +0x591..+0x59f padding (no observed access)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t W  (R/W cited: 0xe84c053:W)
    std::uint8_t pad0x5a1[0xf];   // +0x5a1..+0x5af padding (no observed access)
    std::uint8_t f5b0;   // // +0x5b0: std::uint8_t W  (R/W cited: 0xe84c062:W)
    std::uint8_t pad0x5b1[0xf];   // +0x5b1..+0x5bf padding (no observed access)
    std::uint8_t f5c0;   // // +0x5c0: std::uint8_t W  (R/W cited: 0xe84c071:W)
    std::uint8_t pad0x5c1[0xf];   // +0x5c1..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t W  (R/W cited: 0xe84c080:W)
    std::uint8_t pad0x5d1[0xf];   // +0x5d1..+0x5df padding (no observed access)
    std::uint8_t f5e0;   // // +0x5e0: std::uint8_t W  (R/W cited: 0xe84c08f:W)
    std::uint8_t pad0x5e1[0xf];   // +0x5e1..+0x5ef padding (no observed access)
    std::uint8_t f5f0;   // // +0x5f0: std::uint8_t W  (R/W cited: 0xe84c09e:W)
    std::uint8_t pad0x5f1[0xf];   // +0x5f1..+0x5ff padding (no observed access)
    std::uint8_t f600;   // // +0x600: std::uint8_t W  (R/W cited: 0xe84c0ad:W)
    std::uint8_t pad0x601[0xf];   // +0x601..+0x60f padding (no observed access)
    std::uint8_t f610;   // // +0x610: std::uint8_t W  (R/W cited: 0xe84c0bc:W)
    std::uint8_t pad0x611[0xf];   // +0x611..+0x61f padding (no observed access)
    std::uint8_t f620;   // // +0x620: std::uint8_t W  (R/W cited: 0xe84c0cb:W)
    std::uint8_t pad0x621[0xf];   // +0x621..+0x62f padding (no observed access)
    std::uint8_t f630;   // // +0x630: std::uint8_t W  (R/W cited: 0xe84c0da:W)
    std::uint8_t pad0x631[0xf];   // +0x631..+0x63f padding (no observed access)
    std::uint8_t f640;   // // +0x640: std::uint8_t W  (R/W cited: 0xe84c0e9:W)
    std::uint8_t pad0x641[0xf];   // +0x641..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t W  (R/W cited: 0xe84c0f1:W)
    std::uint8_t pad0x654[0x4];   // +0x654..+0x657 padding (no observed access)
    std::uint64_t f658;   // // +0x658: std::uint64_t R/W  (R/W cited: 0xe84ba58:W, 0xe84c513:R, 0xe84c546:R)
    std::uint8_t f660;   // // +0x660: std::uint8_t R/W  (R/W cited: 0xe84ba43:W, 0xe84c52a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e84ba30_rcx, f0) == 0x0, "sub_0xe84ba30 rcx+0x0 field");
static_assert(offsetof(sub_e84ba30_rcx, f80) == 0x80, "sub_0xe84ba30 rcx+0x80 field");
static_assert(offsetof(sub_e84ba30_rcx, f408) == 0x408, "sub_0xe84ba30 rcx+0x408 field");
static_assert(offsetof(sub_e84ba30_rcx, fb62178) == 0xb62178, "sub_0xe84ba30 rcx+0xb62178 field");
static_assert(offsetof(sub_e84ba30_rcx, f415e6f0) == 0x415e6f0, "sub_0xe84ba30 rcx+0x415e6f0 field");
static_assert(offsetof(sub_e84ba30_rcx, f415e700) == 0x415e700, "sub_0xe84ba30 rcx+0x415e700 field");
static_assert(sizeof(sub_e84ba30_rcx) >= 0x415e890, "sub_0xe84ba30 rcx sizeof lower bound");

static_assert(offsetof(sub_e84ba30_rdx, f5c) == 0x5c, "sub_0xe84ba30 rdx+0x5c field");
static_assert(offsetof(sub_e84ba30_rdx, f5e) == 0x5e, "sub_0xe84ba30 rdx+0x5e field");
static_assert(offsetof(sub_e84ba30_rdx, f60) == 0x60, "sub_0xe84ba30 rdx+0x60 field");
static_assert(offsetof(sub_e84ba30_rdx, f62) == 0x62, "sub_0xe84ba30 rdx+0x62 field");
static_assert(offsetof(sub_e84ba30_rdx, f64) == 0x64, "sub_0xe84ba30 rdx+0x64 field");
static_assert(offsetof(sub_e84ba30_rdx, f66) == 0x66, "sub_0xe84ba30 rdx+0x66 field");
static_assert(offsetof(sub_e84ba30_rdx, f68) == 0x68, "sub_0xe84ba30 rdx+0x68 field");
static_assert(offsetof(sub_e84ba30_rdx, f6a) == 0x6a, "sub_0xe84ba30 rdx+0x6a field");
static_assert(offsetof(sub_e84ba30_rdx, f6c) == 0x6c, "sub_0xe84ba30 rdx+0x6c field");
static_assert(offsetof(sub_e84ba30_rdx, f6e) == 0x6e, "sub_0xe84ba30 rdx+0x6e field");
static_assert(offsetof(sub_e84ba30_rdx, f70) == 0x70, "sub_0xe84ba30 rdx+0x70 field");
static_assert(offsetof(sub_e84ba30_rdx, f72) == 0x72, "sub_0xe84ba30 rdx+0x72 field");
static_assert(offsetof(sub_e84ba30_rdx, f74) == 0x74, "sub_0xe84ba30 rdx+0x74 field");
static_assert(offsetof(sub_e84ba30_rdx, f76) == 0x76, "sub_0xe84ba30 rdx+0x76 field");
static_assert(offsetof(sub_e84ba30_rdx, f78) == 0x78, "sub_0xe84ba30 rdx+0x78 field");
static_assert(offsetof(sub_e84ba30_rdx, f7a) == 0x7a, "sub_0xe84ba30 rdx+0x7a field");
static_assert(offsetof(sub_e84ba30_rdx, f7c) == 0x7c, "sub_0xe84ba30 rdx+0x7c field");
static_assert(offsetof(sub_e84ba30_rdx, f7e) == 0x7e, "sub_0xe84ba30 rdx+0x7e field");
static_assert(offsetof(sub_e84ba30_rdx, f80) == 0x80, "sub_0xe84ba30 rdx+0x80 field");
static_assert(offsetof(sub_e84ba30_rdx, f82) == 0x82, "sub_0xe84ba30 rdx+0x82 field");
static_assert(offsetof(sub_e84ba30_rdx, f84) == 0x84, "sub_0xe84ba30 rdx+0x84 field");
static_assert(offsetof(sub_e84ba30_rdx, f86) == 0x86, "sub_0xe84ba30 rdx+0x86 field");
static_assert(offsetof(sub_e84ba30_rdx, f88) == 0x88, "sub_0xe84ba30 rdx+0x88 field");
static_assert(offsetof(sub_e84ba30_rdx, f8a) == 0x8a, "sub_0xe84ba30 rdx+0x8a field");
static_assert(offsetof(sub_e84ba30_rdx, f8c) == 0x8c, "sub_0xe84ba30 rdx+0x8c field");
static_assert(offsetof(sub_e84ba30_rdx, f8e) == 0x8e, "sub_0xe84ba30 rdx+0x8e field");
static_assert(offsetof(sub_e84ba30_rdx, f90) == 0x90, "sub_0xe84ba30 rdx+0x90 field");
static_assert(offsetof(sub_e84ba30_rdx, f92) == 0x92, "sub_0xe84ba30 rdx+0x92 field");
static_assert(offsetof(sub_e84ba30_rdx, f94) == 0x94, "sub_0xe84ba30 rdx+0x94 field");
static_assert(offsetof(sub_e84ba30_rdx, f96) == 0x96, "sub_0xe84ba30 rdx+0x96 field");
static_assert(offsetof(sub_e84ba30_rdx, f98) == 0x98, "sub_0xe84ba30 rdx+0x98 field");
static_assert(offsetof(sub_e84ba30_rdx, f9a) == 0x9a, "sub_0xe84ba30 rdx+0x9a field");
static_assert(offsetof(sub_e84ba30_rdx, f9c) == 0x9c, "sub_0xe84ba30 rdx+0x9c field");
static_assert(offsetof(sub_e84ba30_rdx, f9e) == 0x9e, "sub_0xe84ba30 rdx+0x9e field");
static_assert(offsetof(sub_e84ba30_rdx, fa0) == 0xa0, "sub_0xe84ba30 rdx+0xa0 field");
static_assert(offsetof(sub_e84ba30_rdx, fa2) == 0xa2, "sub_0xe84ba30 rdx+0xa2 field");
static_assert(offsetof(sub_e84ba30_rdx, fa4) == 0xa4, "sub_0xe84ba30 rdx+0xa4 field");
static_assert(offsetof(sub_e84ba30_rdx, fa6) == 0xa6, "sub_0xe84ba30 rdx+0xa6 field");
static_assert(offsetof(sub_e84ba30_rdx, fa8) == 0xa8, "sub_0xe84ba30 rdx+0xa8 field");
static_assert(offsetof(sub_e84ba30_rdx, faa) == 0xaa, "sub_0xe84ba30 rdx+0xaa field");
static_assert(offsetof(sub_e84ba30_rdx, fac) == 0xac, "sub_0xe84ba30 rdx+0xac field");
static_assert(offsetof(sub_e84ba30_rdx, fae) == 0xae, "sub_0xe84ba30 rdx+0xae field");
static_assert(offsetof(sub_e84ba30_rdx, fb0) == 0xb0, "sub_0xe84ba30 rdx+0xb0 field");
static_assert(offsetof(sub_e84ba30_rdx, fb2) == 0xb2, "sub_0xe84ba30 rdx+0xb2 field");
static_assert(offsetof(sub_e84ba30_rdx, fb4) == 0xb4, "sub_0xe84ba30 rdx+0xb4 field");
static_assert(offsetof(sub_e84ba30_rdx, fb6) == 0xb6, "sub_0xe84ba30 rdx+0xb6 field");
static_assert(offsetof(sub_e84ba30_rdx, fb8) == 0xb8, "sub_0xe84ba30 rdx+0xb8 field");
static_assert(offsetof(sub_e84ba30_rdx, fba) == 0xba, "sub_0xe84ba30 rdx+0xba field");
static_assert(offsetof(sub_e84ba30_rdx, fbc) == 0xbc, "sub_0xe84ba30 rdx+0xbc field");
static_assert(offsetof(sub_e84ba30_rdx, fbe) == 0xbe, "sub_0xe84ba30 rdx+0xbe field");
static_assert(sizeof(sub_e84ba30_rdx) >= 0xc0, "sub_0xe84ba30 rdx sizeof lower bound");

static_assert(offsetof(sub_e84ba30_r10, f0) == 0x0, "sub_0xe84ba30 r10+0x0 field");
static_assert(offsetof(sub_e84ba30_r10, f8) == 0x8, "sub_0xe84ba30 r10+0x8 field");
static_assert(offsetof(sub_e84ba30_r10, f10) == 0x10, "sub_0xe84ba30 r10+0x10 field");
static_assert(offsetof(sub_e84ba30_r10, f30) == 0x30, "sub_0xe84ba30 r10+0x30 field");
static_assert(offsetof(sub_e84ba30_r10, f58) == 0x58, "sub_0xe84ba30 r10+0x58 field");
static_assert(sizeof(sub_e84ba30_r10) >= 0x60, "sub_0xe84ba30 r10 sizeof lower bound");

static_assert(offsetof(sub_e84ba30_r13, f0) == 0x0, "sub_0xe84ba30 r13+0x0 field");
static_assert(offsetof(sub_e84ba30_r13, f10) == 0x10, "sub_0xe84ba30 r13+0x10 field");
static_assert(sizeof(sub_e84ba30_r13) >= 0x20, "sub_0xe84ba30 r13 sizeof lower bound");

static_assert(offsetof(sub_e84ba30_rax, f18) == 0x18, "sub_0xe84ba30 rax+0x18 field");
static_assert(offsetof(sub_e84ba30_rax, f20) == 0x20, "sub_0xe84ba30 rax+0x20 field");
static_assert(sizeof(sub_e84ba30_rax) >= 0x28, "sub_0xe84ba30 rax sizeof lower bound");

static_assert(offsetof(sub_e84ba30_rdi, f0) == 0x0, "sub_0xe84ba30 rdi+0x0 field");
static_assert(sizeof(sub_e84ba30_rdi) >= 0x8, "sub_0xe84ba30 rdi sizeof lower bound");

static_assert(offsetof(sub_e84ba30_rsp, f20) == 0x20, "sub_0xe84ba30 rsp+0x20 field");
static_assert(offsetof(sub_e84ba30_rsp, f28) == 0x28, "sub_0xe84ba30 rsp+0x28 field");
static_assert(offsetof(sub_e84ba30_rsp, f30) == 0x30, "sub_0xe84ba30 rsp+0x30 field");
static_assert(offsetof(sub_e84ba30_rsp, f38) == 0x38, "sub_0xe84ba30 rsp+0x38 field");
static_assert(offsetof(sub_e84ba30_rsp, f40) == 0x40, "sub_0xe84ba30 rsp+0x40 field");
static_assert(offsetof(sub_e84ba30_rsp, f50) == 0x50, "sub_0xe84ba30 rsp+0x50 field");
static_assert(offsetof(sub_e84ba30_rsp, f58) == 0x58, "sub_0xe84ba30 rsp+0x58 field");
static_assert(offsetof(sub_e84ba30_rsp, f60) == 0x60, "sub_0xe84ba30 rsp+0x60 field");
static_assert(offsetof(sub_e84ba30_rsp, f68) == 0x68, "sub_0xe84ba30 rsp+0x68 field");
static_assert(offsetof(sub_e84ba30_rsp, f70) == 0x70, "sub_0xe84ba30 rsp+0x70 field");
static_assert(offsetof(sub_e84ba30_rsp, f78) == 0x78, "sub_0xe84ba30 rsp+0x78 field");
static_assert(offsetof(sub_e84ba30_rsp, f80) == 0x80, "sub_0xe84ba30 rsp+0x80 field");
static_assert(offsetof(sub_e84ba30_rsp, f88) == 0x88, "sub_0xe84ba30 rsp+0x88 field");
static_assert(offsetof(sub_e84ba30_rsp, f90) == 0x90, "sub_0xe84ba30 rsp+0x90 field");
static_assert(offsetof(sub_e84ba30_rsp, f98) == 0x98, "sub_0xe84ba30 rsp+0x98 field");
static_assert(offsetof(sub_e84ba30_rsp, fa0) == 0xa0, "sub_0xe84ba30 rsp+0xa0 field");
static_assert(offsetof(sub_e84ba30_rsp, fa8) == 0xa8, "sub_0xe84ba30 rsp+0xa8 field");
static_assert(offsetof(sub_e84ba30_rsp, fb0) == 0xb0, "sub_0xe84ba30 rsp+0xb0 field");
static_assert(offsetof(sub_e84ba30_rsp, fb8) == 0xb8, "sub_0xe84ba30 rsp+0xb8 field");
static_assert(offsetof(sub_e84ba30_rsp, fc0) == 0xc0, "sub_0xe84ba30 rsp+0xc0 field");
static_assert(offsetof(sub_e84ba30_rsp, fc8) == 0xc8, "sub_0xe84ba30 rsp+0xc8 field");
static_assert(offsetof(sub_e84ba30_rsp, fd0) == 0xd0, "sub_0xe84ba30 rsp+0xd0 field");
static_assert(offsetof(sub_e84ba30_rsp, fd8) == 0xd8, "sub_0xe84ba30 rsp+0xd8 field");
static_assert(offsetof(sub_e84ba30_rsp, fe0) == 0xe0, "sub_0xe84ba30 rsp+0xe0 field");
static_assert(offsetof(sub_e84ba30_rsp, fe8) == 0xe8, "sub_0xe84ba30 rsp+0xe8 field");
static_assert(offsetof(sub_e84ba30_rsp, ff0) == 0xf0, "sub_0xe84ba30 rsp+0xf0 field");
static_assert(offsetof(sub_e84ba30_rsp, ff8) == 0xf8, "sub_0xe84ba30 rsp+0xf8 field");
static_assert(offsetof(sub_e84ba30_rsp, f100) == 0x100, "sub_0xe84ba30 rsp+0x100 field");
static_assert(offsetof(sub_e84ba30_rsp, f108) == 0x108, "sub_0xe84ba30 rsp+0x108 field");
static_assert(offsetof(sub_e84ba30_rsp, f110) == 0x110, "sub_0xe84ba30 rsp+0x110 field");
static_assert(offsetof(sub_e84ba30_rsp, f118) == 0x118, "sub_0xe84ba30 rsp+0x118 field");
static_assert(offsetof(sub_e84ba30_rsp, f120) == 0x120, "sub_0xe84ba30 rsp+0x120 field");
static_assert(offsetof(sub_e84ba30_rsp, f128) == 0x128, "sub_0xe84ba30 rsp+0x128 field");
static_assert(offsetof(sub_e84ba30_rsp, f130) == 0x130, "sub_0xe84ba30 rsp+0x130 field");
static_assert(offsetof(sub_e84ba30_rsp, f138) == 0x138, "sub_0xe84ba30 rsp+0x138 field");
static_assert(offsetof(sub_e84ba30_rsp, f140) == 0x140, "sub_0xe84ba30 rsp+0x140 field");
static_assert(offsetof(sub_e84ba30_rsp, f148) == 0x148, "sub_0xe84ba30 rsp+0x148 field");
static_assert(offsetof(sub_e84ba30_rsp, f150) == 0x150, "sub_0xe84ba30 rsp+0x150 field");
static_assert(offsetof(sub_e84ba30_rsp, f158) == 0x158, "sub_0xe84ba30 rsp+0x158 field");
static_assert(offsetof(sub_e84ba30_rsp, f160) == 0x160, "sub_0xe84ba30 rsp+0x160 field");
static_assert(offsetof(sub_e84ba30_rsp, f168) == 0x168, "sub_0xe84ba30 rsp+0x168 field");
static_assert(offsetof(sub_e84ba30_rsp, f170) == 0x170, "sub_0xe84ba30 rsp+0x170 field");
static_assert(offsetof(sub_e84ba30_rsp, f178) == 0x178, "sub_0xe84ba30 rsp+0x178 field");
static_assert(offsetof(sub_e84ba30_rsp, f180) == 0x180, "sub_0xe84ba30 rsp+0x180 field");
static_assert(offsetof(sub_e84ba30_rsp, f188) == 0x188, "sub_0xe84ba30 rsp+0x188 field");
static_assert(offsetof(sub_e84ba30_rsp, f190) == 0x190, "sub_0xe84ba30 rsp+0x190 field");
static_assert(offsetof(sub_e84ba30_rsp, f198) == 0x198, "sub_0xe84ba30 rsp+0x198 field");
static_assert(offsetof(sub_e84ba30_rsp, f1a0) == 0x1a0, "sub_0xe84ba30 rsp+0x1a0 field");
static_assert(offsetof(sub_e84ba30_rsp, f1a8) == 0x1a8, "sub_0xe84ba30 rsp+0x1a8 field");
static_assert(offsetof(sub_e84ba30_rsp, f1b0) == 0x1b0, "sub_0xe84ba30 rsp+0x1b0 field");
static_assert(offsetof(sub_e84ba30_rsp, f1b8) == 0x1b8, "sub_0xe84ba30 rsp+0x1b8 field");
static_assert(offsetof(sub_e84ba30_rsp, f1c0) == 0x1c0, "sub_0xe84ba30 rsp+0x1c0 field");
static_assert(offsetof(sub_e84ba30_rsp, f1c8) == 0x1c8, "sub_0xe84ba30 rsp+0x1c8 field");
static_assert(offsetof(sub_e84ba30_rsp, f1d0) == 0x1d0, "sub_0xe84ba30 rsp+0x1d0 field");
static_assert(offsetof(sub_e84ba30_rsp, f1d8) == 0x1d8, "sub_0xe84ba30 rsp+0x1d8 field");
static_assert(offsetof(sub_e84ba30_rsp, f1e0) == 0x1e0, "sub_0xe84ba30 rsp+0x1e0 field");
static_assert(offsetof(sub_e84ba30_rsp, f1e8) == 0x1e8, "sub_0xe84ba30 rsp+0x1e8 field");
static_assert(offsetof(sub_e84ba30_rsp, f1f0) == 0x1f0, "sub_0xe84ba30 rsp+0x1f0 field");
static_assert(offsetof(sub_e84ba30_rsp, f1f8) == 0x1f8, "sub_0xe84ba30 rsp+0x1f8 field");
static_assert(offsetof(sub_e84ba30_rsp, f200) == 0x200, "sub_0xe84ba30 rsp+0x200 field");
static_assert(offsetof(sub_e84ba30_rsp, f208) == 0x208, "sub_0xe84ba30 rsp+0x208 field");
static_assert(offsetof(sub_e84ba30_rsp, f210) == 0x210, "sub_0xe84ba30 rsp+0x210 field");
static_assert(offsetof(sub_e84ba30_rsp, f218) == 0x218, "sub_0xe84ba30 rsp+0x218 field");
static_assert(offsetof(sub_e84ba30_rsp, f220) == 0x220, "sub_0xe84ba30 rsp+0x220 field");
static_assert(offsetof(sub_e84ba30_rsp, f228) == 0x228, "sub_0xe84ba30 rsp+0x228 field");
static_assert(offsetof(sub_e84ba30_rsp, f230) == 0x230, "sub_0xe84ba30 rsp+0x230 field");
static_assert(offsetof(sub_e84ba30_rsp, f238) == 0x238, "sub_0xe84ba30 rsp+0x238 field");
static_assert(offsetof(sub_e84ba30_rsp, f240) == 0x240, "sub_0xe84ba30 rsp+0x240 field");
static_assert(offsetof(sub_e84ba30_rsp, f248) == 0x248, "sub_0xe84ba30 rsp+0x248 field");
static_assert(offsetof(sub_e84ba30_rsp, f250) == 0x250, "sub_0xe84ba30 rsp+0x250 field");
static_assert(offsetof(sub_e84ba30_rsp, f258) == 0x258, "sub_0xe84ba30 rsp+0x258 field");
static_assert(offsetof(sub_e84ba30_rsp, f260) == 0x260, "sub_0xe84ba30 rsp+0x260 field");
static_assert(offsetof(sub_e84ba30_rsp, f268) == 0x268, "sub_0xe84ba30 rsp+0x268 field");
static_assert(offsetof(sub_e84ba30_rsp, f270) == 0x270, "sub_0xe84ba30 rsp+0x270 field");
static_assert(offsetof(sub_e84ba30_rsp, f278) == 0x278, "sub_0xe84ba30 rsp+0x278 field");
static_assert(offsetof(sub_e84ba30_rsp, f280) == 0x280, "sub_0xe84ba30 rsp+0x280 field");
static_assert(offsetof(sub_e84ba30_rsp, f288) == 0x288, "sub_0xe84ba30 rsp+0x288 field");
static_assert(offsetof(sub_e84ba30_rsp, f290) == 0x290, "sub_0xe84ba30 rsp+0x290 field");
static_assert(offsetof(sub_e84ba30_rsp, f298) == 0x298, "sub_0xe84ba30 rsp+0x298 field");
static_assert(offsetof(sub_e84ba30_rsp, f2a0) == 0x2a0, "sub_0xe84ba30 rsp+0x2a0 field");
static_assert(offsetof(sub_e84ba30_rsp, f2a8) == 0x2a8, "sub_0xe84ba30 rsp+0x2a8 field");
static_assert(offsetof(sub_e84ba30_rsp, f2b0) == 0x2b0, "sub_0xe84ba30 rsp+0x2b0 field");
static_assert(offsetof(sub_e84ba30_rsp, f2b8) == 0x2b8, "sub_0xe84ba30 rsp+0x2b8 field");
static_assert(offsetof(sub_e84ba30_rsp, f2c0) == 0x2c0, "sub_0xe84ba30 rsp+0x2c0 field");
static_assert(offsetof(sub_e84ba30_rsp, f2c8) == 0x2c8, "sub_0xe84ba30 rsp+0x2c8 field");
static_assert(offsetof(sub_e84ba30_rsp, f2d0) == 0x2d0, "sub_0xe84ba30 rsp+0x2d0 field");
static_assert(offsetof(sub_e84ba30_rsp, f2d8) == 0x2d8, "sub_0xe84ba30 rsp+0x2d8 field");
static_assert(offsetof(sub_e84ba30_rsp, f2e0) == 0x2e0, "sub_0xe84ba30 rsp+0x2e0 field");
static_assert(offsetof(sub_e84ba30_rsp, f2e8) == 0x2e8, "sub_0xe84ba30 rsp+0x2e8 field");
static_assert(offsetof(sub_e84ba30_rsp, f2f0) == 0x2f0, "sub_0xe84ba30 rsp+0x2f0 field");
static_assert(offsetof(sub_e84ba30_rsp, f2f8) == 0x2f8, "sub_0xe84ba30 rsp+0x2f8 field");
static_assert(offsetof(sub_e84ba30_rsp, f300) == 0x300, "sub_0xe84ba30 rsp+0x300 field");
static_assert(offsetof(sub_e84ba30_rsp, f308) == 0x308, "sub_0xe84ba30 rsp+0x308 field");
static_assert(offsetof(sub_e84ba30_rsp, f310) == 0x310, "sub_0xe84ba30 rsp+0x310 field");
static_assert(offsetof(sub_e84ba30_rsp, f318) == 0x318, "sub_0xe84ba30 rsp+0x318 field");
static_assert(offsetof(sub_e84ba30_rsp, f320) == 0x320, "sub_0xe84ba30 rsp+0x320 field");
static_assert(offsetof(sub_e84ba30_rsp, f328) == 0x328, "sub_0xe84ba30 rsp+0x328 field");
static_assert(offsetof(sub_e84ba30_rsp, f330) == 0x330, "sub_0xe84ba30 rsp+0x330 field");
static_assert(offsetof(sub_e84ba30_rsp, f338) == 0x338, "sub_0xe84ba30 rsp+0x338 field");
static_assert(offsetof(sub_e84ba30_rsp, f340) == 0x340, "sub_0xe84ba30 rsp+0x340 field");
static_assert(offsetof(sub_e84ba30_rsp, f348) == 0x348, "sub_0xe84ba30 rsp+0x348 field");
static_assert(offsetof(sub_e84ba30_rsp, f350) == 0x350, "sub_0xe84ba30 rsp+0x350 field");
static_assert(offsetof(sub_e84ba30_rsp, f358) == 0x358, "sub_0xe84ba30 rsp+0x358 field");
static_assert(offsetof(sub_e84ba30_rsp, f360) == 0x360, "sub_0xe84ba30 rsp+0x360 field");
static_assert(offsetof(sub_e84ba30_rsp, f368) == 0x368, "sub_0xe84ba30 rsp+0x368 field");
static_assert(offsetof(sub_e84ba30_rsp, f370) == 0x370, "sub_0xe84ba30 rsp+0x370 field");
static_assert(offsetof(sub_e84ba30_rsp, f378) == 0x378, "sub_0xe84ba30 rsp+0x378 field");
static_assert(offsetof(sub_e84ba30_rsp, f380) == 0x380, "sub_0xe84ba30 rsp+0x380 field");
static_assert(offsetof(sub_e84ba30_rsp, f388) == 0x388, "sub_0xe84ba30 rsp+0x388 field");
static_assert(offsetof(sub_e84ba30_rsp, f390) == 0x390, "sub_0xe84ba30 rsp+0x390 field");
static_assert(offsetof(sub_e84ba30_rsp, f398) == 0x398, "sub_0xe84ba30 rsp+0x398 field");
static_assert(offsetof(sub_e84ba30_rsp, f3a0) == 0x3a0, "sub_0xe84ba30 rsp+0x3a0 field");
static_assert(offsetof(sub_e84ba30_rsp, f3a8) == 0x3a8, "sub_0xe84ba30 rsp+0x3a8 field");
static_assert(offsetof(sub_e84ba30_rsp, f3b0) == 0x3b0, "sub_0xe84ba30 rsp+0x3b0 field");
static_assert(offsetof(sub_e84ba30_rsp, f3b8) == 0x3b8, "sub_0xe84ba30 rsp+0x3b8 field");
static_assert(offsetof(sub_e84ba30_rsp, f3c8) == 0x3c8, "sub_0xe84ba30 rsp+0x3c8 field");
static_assert(offsetof(sub_e84ba30_rsp, f3d0) == 0x3d0, "sub_0xe84ba30 rsp+0x3d0 field");
static_assert(offsetof(sub_e84ba30_rsp, f3d8) == 0x3d8, "sub_0xe84ba30 rsp+0x3d8 field");
static_assert(offsetof(sub_e84ba30_rsp, f3e0) == 0x3e0, "sub_0xe84ba30 rsp+0x3e0 field");
static_assert(offsetof(sub_e84ba30_rsp, f3e8) == 0x3e8, "sub_0xe84ba30 rsp+0x3e8 field");
static_assert(offsetof(sub_e84ba30_rsp, f3f0) == 0x3f0, "sub_0xe84ba30 rsp+0x3f0 field");
static_assert(offsetof(sub_e84ba30_rsp, f3f8) == 0x3f8, "sub_0xe84ba30 rsp+0x3f8 field");
static_assert(offsetof(sub_e84ba30_rsp, f400) == 0x400, "sub_0xe84ba30 rsp+0x400 field");
static_assert(offsetof(sub_e84ba30_rsp, f408) == 0x408, "sub_0xe84ba30 rsp+0x408 field");
static_assert(offsetof(sub_e84ba30_rsp, f410) == 0x410, "sub_0xe84ba30 rsp+0x410 field");
static_assert(offsetof(sub_e84ba30_rsp, f418) == 0x418, "sub_0xe84ba30 rsp+0x418 field");
static_assert(offsetof(sub_e84ba30_rsp, f420) == 0x420, "sub_0xe84ba30 rsp+0x420 field");
static_assert(offsetof(sub_e84ba30_rsp, f428) == 0x428, "sub_0xe84ba30 rsp+0x428 field");
static_assert(offsetof(sub_e84ba30_rsp, f430) == 0x430, "sub_0xe84ba30 rsp+0x430 field");
static_assert(offsetof(sub_e84ba30_rsp, f438) == 0x438, "sub_0xe84ba30 rsp+0x438 field");
static_assert(offsetof(sub_e84ba30_rsp, f440) == 0x440, "sub_0xe84ba30 rsp+0x440 field");
static_assert(offsetof(sub_e84ba30_rsp, f448) == 0x448, "sub_0xe84ba30 rsp+0x448 field");
static_assert(offsetof(sub_e84ba30_rsp, f450) == 0x450, "sub_0xe84ba30 rsp+0x450 field");
static_assert(offsetof(sub_e84ba30_rsp, f460) == 0x460, "sub_0xe84ba30 rsp+0x460 field");
static_assert(offsetof(sub_e84ba30_rsp, f470) == 0x470, "sub_0xe84ba30 rsp+0x470 field");
static_assert(offsetof(sub_e84ba30_rsp, f480) == 0x480, "sub_0xe84ba30 rsp+0x480 field");
static_assert(offsetof(sub_e84ba30_rsp, f490) == 0x490, "sub_0xe84ba30 rsp+0x490 field");
static_assert(offsetof(sub_e84ba30_rsp, f4a0) == 0x4a0, "sub_0xe84ba30 rsp+0x4a0 field");
static_assert(offsetof(sub_e84ba30_rsp, f4b0) == 0x4b0, "sub_0xe84ba30 rsp+0x4b0 field");
static_assert(offsetof(sub_e84ba30_rsp, f4c0) == 0x4c0, "sub_0xe84ba30 rsp+0x4c0 field");
static_assert(offsetof(sub_e84ba30_rsp, f4d0) == 0x4d0, "sub_0xe84ba30 rsp+0x4d0 field");
static_assert(offsetof(sub_e84ba30_rsp, f4e0) == 0x4e0, "sub_0xe84ba30 rsp+0x4e0 field");
static_assert(offsetof(sub_e84ba30_rsp, f4f0) == 0x4f0, "sub_0xe84ba30 rsp+0x4f0 field");
static_assert(offsetof(sub_e84ba30_rsp, f500) == 0x500, "sub_0xe84ba30 rsp+0x500 field");
static_assert(offsetof(sub_e84ba30_rsp, f510) == 0x510, "sub_0xe84ba30 rsp+0x510 field");
static_assert(offsetof(sub_e84ba30_rsp, f520) == 0x520, "sub_0xe84ba30 rsp+0x520 field");
static_assert(offsetof(sub_e84ba30_rsp, f530) == 0x530, "sub_0xe84ba30 rsp+0x530 field");
static_assert(offsetof(sub_e84ba30_rsp, f540) == 0x540, "sub_0xe84ba30 rsp+0x540 field");
static_assert(offsetof(sub_e84ba30_rsp, f550) == 0x550, "sub_0xe84ba30 rsp+0x550 field");
static_assert(offsetof(sub_e84ba30_rsp, f558) == 0x558, "sub_0xe84ba30 rsp+0x558 field");
static_assert(offsetof(sub_e84ba30_rsp, f560) == 0x560, "sub_0xe84ba30 rsp+0x560 field");
static_assert(offsetof(sub_e84ba30_rsp, f568) == 0x568, "sub_0xe84ba30 rsp+0x568 field");
static_assert(offsetof(sub_e84ba30_rsp, f570) == 0x570, "sub_0xe84ba30 rsp+0x570 field");
static_assert(offsetof(sub_e84ba30_rsp, f580) == 0x580, "sub_0xe84ba30 rsp+0x580 field");
static_assert(offsetof(sub_e84ba30_rsp, f590) == 0x590, "sub_0xe84ba30 rsp+0x590 field");
static_assert(offsetof(sub_e84ba30_rsp, f5a0) == 0x5a0, "sub_0xe84ba30 rsp+0x5a0 field");
static_assert(offsetof(sub_e84ba30_rsp, f5b0) == 0x5b0, "sub_0xe84ba30 rsp+0x5b0 field");
static_assert(offsetof(sub_e84ba30_rsp, f5c0) == 0x5c0, "sub_0xe84ba30 rsp+0x5c0 field");
static_assert(offsetof(sub_e84ba30_rsp, f5d0) == 0x5d0, "sub_0xe84ba30 rsp+0x5d0 field");
static_assert(offsetof(sub_e84ba30_rsp, f5e0) == 0x5e0, "sub_0xe84ba30 rsp+0x5e0 field");
static_assert(offsetof(sub_e84ba30_rsp, f5f0) == 0x5f0, "sub_0xe84ba30 rsp+0x5f0 field");
static_assert(offsetof(sub_e84ba30_rsp, f600) == 0x600, "sub_0xe84ba30 rsp+0x600 field");
static_assert(offsetof(sub_e84ba30_rsp, f610) == 0x610, "sub_0xe84ba30 rsp+0x610 field");
static_assert(offsetof(sub_e84ba30_rsp, f620) == 0x620, "sub_0xe84ba30 rsp+0x620 field");
static_assert(offsetof(sub_e84ba30_rsp, f630) == 0x630, "sub_0xe84ba30 rsp+0x630 field");
static_assert(offsetof(sub_e84ba30_rsp, f640) == 0x640, "sub_0xe84ba30 rsp+0x640 field");
static_assert(offsetof(sub_e84ba30_rsp, f650) == 0x650, "sub_0xe84ba30 rsp+0x650 field");
static_assert(offsetof(sub_e84ba30_rsp, f658) == 0x658, "sub_0xe84ba30 rsp+0x658 field");
static_assert(offsetof(sub_e84ba30_rsp, f660) == 0x660, "sub_0xe84ba30 rsp+0x660 field");
static_assert(sizeof(sub_e84ba30_rsp) >= 0x661, "sub_0xe84ba30 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): two args rcx (this), rdx (config struct).
// 0xe84ba30  push r15; 0xe84ba32  push r14; 0xe84ba34  push r13; 0xe84ba36  push r12
void sub_e84ba30(void* self, const sub_e84ba30_rdx* config);

} // namespace native::helpers
