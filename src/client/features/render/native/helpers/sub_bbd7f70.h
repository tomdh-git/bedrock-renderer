#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bbd7f70, reverse-engineered from the disassembly
// of [0xbbd7f70, 0xbbd9752), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 11,slot 12,slot 17,slot 18,slot 35  (R/W cited: 0xbbd810f:R, 0xbbd867c:R, 0xbbd879e:R, 0xbbd8b80:R, 0xbbd8bd5:R, 0xbbd8c57:W, 0xbbd8c72:W, 0xbbd902a:R, 0xbbd90ad:R, 0xbbd94d0:R)
    // // +0x04: std::uint16_t R  (R/W cited: 0xbbd8b74:R, 0xbbd8bca:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x06: std::uint32_t R  (R/W cited: 0xbbd8ba3:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t[2] RW/W  (R/W cited: 0xbbd8c5b:W, 0xbbd8c76:W, 0xbbd8eda:RW, 0xbbd922c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0a: std::uint16_t R  (R/W cited: 0xbbd8b97:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbbd8c60:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0xbbd8c89:W, 0xbbd8cc8:W)
    std::uint8_t pad0x28[0x30];   // +0x28..+0x57 padding (no observed access)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] R/W  (R/W cited: 0xbbd8680:R, 0xbbd8ccd:W)
    // // +0x60: std::uint64_t R  (R/W cited: 0xbbd87a2:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0xbbd8cd3:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0xbbd8cd9:W)
    std::uint64_t f88;   // // +0x88: std::uint64_t W  (R/W cited: 0xbbd8cdf:W)
    std::uint64_t f90;   // // +0x90: std::uint64_t W  (R/W cited: 0xbbd8ceb:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] W  (R/W cited: 0xbbd8cf7:W)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0xbbd8d00:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0xbbd8d09:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0xbbd8d12:W)
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0xbbd8d1b:W)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0xbbd8d24:W)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0xbbd8d2d:W)
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] W  (R/W cited: 0xbbd8d36:W)
    std::uint64_t f118;   // // +0x118: std::uint64_t W  (R/W cited: 0xbbd8d3f:W)
    std::uint8_t f120;   // // +0x120: std::uint8_t W  (R/W cited: 0xbbd8d4b:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_r8 {
    std::uint8_t f0;   // // +0x00: std::uint8_t R  (R/W cited: 0xbbd7fc1:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_r9 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xbbd818c:W, 0xbbd81ed:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0xbbd80f5:R)
    std::uint8_t pad0x14[0x24];   // +0x14..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0xbbd7fff:R)
    std::uint8_t f39;   // // +0x39: std::uint8_t R  (R/W cited: 0xbbd8194:R, 0xbbd8e50:R)
    std::uint8_t pad0x3a[0x1e];   // +0x3a..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0xbbd7fa7:R)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    void* f60;   // // +0x60: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 10  (R/W cited: 0xbbd7fa3:R)
    std::uint8_t pad0x68[0x148];   // +0x68..+0x1af padding (no observed access)
    void* f1b0;   // // +0x1b0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xbbd81af:R, 0xbbd8752:R)
    void* f1b8;   // // +0x1b8: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xbbd81bf:R, 0xbbd81d3:R)
    std::uint8_t pad0x1c0[0x10];   // +0x1c0..+0x1cf padding (no observed access)
    std::uint32_t f1d0;   // // +0x1d0: std::uint32_t R  (R/W cited: 0xbbd7feb:R)
    std::uint8_t f1d4;   // // +0x1d4: std::uint8_t R  (R/W cited: 0xbbd7fe3:R)
    std::uint8_t pad0x1d5[0x3];   // +0x1d5..+0x1d7 padding (no observed access)
    std::uint8_t f1d8;   // // +0x1d8: std::uint8_t R  (R/W cited: 0xbbd804a:R)
    std::uint8_t pad0x1d9[0x6f];   // +0x1d9..+0x247 padding (no observed access)
    void* f248;   // // +0x248: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 9,slot 10,slot 15  (R/W cited: 0xbbd8011:R)
    std::uint64_t f250;   // // +0x250: std::uint64_t R  (R/W cited: 0xbbd8018:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_r13 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xbbd80c5:R, 0xbbd82b2:R, 0xbbd831e:R, 0xbbd8f32:R, 0xbbd9284:R)
    // // +0x04: std::uint16_t R  (R/W cited: 0xbbd82a4:R, 0xbbd8311:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x06: std::uint32_t R  (R/W cited: 0xbbd82e1:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x2];   // +0x08..+0x09 padding (no observed access)
    std::uint16_t fa;   // // +0x0a: std::uint16_t R  (R/W cited: 0xbbd82d3:R)
    std::uint8_t pad0x0c[0x4c];   // +0x0c..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0xbbd8e8d:R, 0xbbd8e99:R)
    std::uint64_t f60;   // // +0x60: std::uint64_t R  (R/W cited: 0xbbd8e5d:R, 0xbbd8e69:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbbd807e:R, 0xbbd8135:W, 0xbbd838e:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbbd883f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xbbd80c8:R, 0xbbd81cf:RW, 0xbbd81f0:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 9,slot 10,slot 15  (R/W cited: 0xbbd814a:W, 0xbbd81bb:R, 0xbbd8237:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbbd8156:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbbd8170:R, 0xbbd8630:R)
    std::uint8_t pad0x29[0xf];   // +0x29..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xbbd815a:W)
    std::uint8_t pad0x39[0x17];   // +0x39..+0x4f padding (no observed access)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xbbd807a:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_rbp {
    std::uint8_t pad0x00[0x14];   // +0x00..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0xbbd8069:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xbbd8051:R, 0xbbd8100:R, 0xbbd9203:R)
    std::uint8_t pad0x19[0x77];   // +0x19..+0x8f padding (no observed access)
    void* f90;   // // +0x90: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbbd8246:R)
    std::uint16_t f98;   // // +0x98: std::uint16_t R  (R/W cited: 0xbbd8330:R)
    std::uint8_t pad0x9a[0x6];   // +0x9a..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0xbbd866a:R)
    std::uint8_t pad0xa1[0xf];   // +0xa1..+0xaf padding (no observed access)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t R  (R/W cited: 0xbbd895c:R, 0xbbd8b17:R)
    std::uint8_t pad0xb8[0x10];   // +0xb8..+0xc7 padding (no observed access)
    std::uint64_t fc8;   // // +0xc8: std::uint64_t R  (R/W cited: 0xbbd8b0a:R)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R/W  (R/W cited: 0xbbd8884:W, 0xbbd88a1:W, 0xbbd88af:R, 0xbbd8a48:R)
    std::uint8_t pad0xd8[0x8];   // +0xd8..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t W  (R/W cited: 0xbbd888b:W)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0xbbd8896:W, 0xbbd8a3b:R)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R/W  (R/W cited: 0xbbd921c:W, 0xbbd9246:W, 0xbbd92a8:R)
    std::uint8_t pad0xf1[0x7];   // +0xf1..+0xf7 padding (no observed access)
    std::uint8_t ff8;   // // +0xf8: std::uint8_t W  (R/W cited: 0xbbd924d:W)
    std::uint8_t pad0xf9[0x7];   // +0xf9..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R/W  (R/W cited: 0xbbd9254:W, 0xbbd9276:W, 0xbbd92a1:R)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding (no observed access)
    std::uint8_t f108;   // // +0x108: std::uint8_t W  (R/W cited: 0xbbd927d:W)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0xbbd8eca:W, 0xbbd8ef4:W, 0xbbd8f56:R)
    std::uint8_t pad0x111[0x7];   // +0x111..+0x117 padding (no observed access)
    std::uint8_t f118;   // // +0x118: std::uint8_t W  (R/W cited: 0xbbd8efb:W)
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R/W  (R/W cited: 0xbbd8f02:W, 0xbbd8f24:W, 0xbbd8f4f:R)
    std::uint8_t pad0x121[0x7];   // +0x121..+0x127 padding (no observed access)
    std::uint8_t f128;   // // +0x128: std::uint8_t W  (R/W cited: 0xbbd8f2b:W)
    std::uint8_t pad0x129[0x7];   // +0x129..+0x12f padding (no observed access)
    std::uint64_t f130;   // // +0x130: std::uint64_t R/W  (R/W cited: 0xbbd83fa:W, 0xbbd8426:R, 0xbbd8859:W, 0xbbd88b6:R, 0xbbd8a8d:R)
    std::uint8_t pad0x138[0x8];   // +0x138..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t W  (R/W cited: 0xbbd8860:W)
    std::uint8_t pad0x141[0x7];   // +0x141..+0x147 padding (no observed access)
    std::uint64_t f148;   // // +0x148: std::uint64_t R/W  (R/W cited: 0xbbd8867:W, 0xbbd8a80:R)
    std::uint8_t f150;   // // +0x150: std::uint8_t R/W  (R/W cited: 0xbbd81a8:W, 0xbbd8759:W, 0xbbd87c2:R)
    std::uint8_t pad0x151[0x7];   // +0x151..+0x157 padding (no observed access)
    std::uint64_t f158;   // // +0x158: std::uint64_t R/W  (R/W cited: 0xbbd8760:R, 0xbbd8767:W)
    std::uint64_t f160;   // // +0x160: std::uint64_t R/W  (R/W cited: 0xbbd8209:W, 0xbbd8348:W, 0xbbd963c:R)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0xbbd8210:W)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint64_t f170;   // // +0x170: std::uint64_t R/W  (R/W cited: 0xbbd821b:W, 0xbbd834f:W, 0xbbd9648:R)
    std::uint8_t pad0x178[0x8];   // +0x178..+0x17f padding (no observed access)
    std::uint64_t f180;   // // +0x180: std::uint64_t R/W  (R/W cited: 0xbbd83ad:W, 0xbbd858f:W, 0xbbd896a:R, 0xbbd8ad2:R, 0xbbd8c8f:R, 0xbbd8ca5:R, 0xbbd8cb2:R, 0xbbd8cbd:W, 0xbbd8d78:R, 0xbbd8d88:R, 0xbbd8d95:W, 0xbbd8db3:R, 0xbbd8dc3:R)
    std::uint64_t f188;   // // +0x188: std::uint64_t W  (R/W cited: 0xbbd837c:W, 0xbbd857d:W, 0xbbd8c2b:W)
    std::uint64_t f190;   // // +0x190: std::uint64_t W  (R/W cited: 0xbbd83b4:W)
    std::uint64_t f198;   // // +0x198: std::uint64_t R/W  (R/W cited: 0xbbd83bf:W, 0xbbd8ac5:R)
    std::uint8_t pad0x1a0[0x20];   // +0x1a0..+0x1bf padding (no observed access)
    void* f1c0;   // // +0x1c0: void* R/W // vtable-call slot(s) slot 17,slot 18,slot 35  (R/W cited: 0xbbd88a8:R, 0xbbd88f7:R, 0xbbd8922:R, 0xbbd89e6:R, 0xbbd8a34:W)
    std::uint8_t pad0x1c8[0x8];   // +0x1c8..+0x1cf padding (no observed access)
    std::uint64_t f1d0;   // // +0x1d0: std::uint64_t R/W  (R/W cited: 0xbbd88c6:R, 0xbbd8912:W, 0xbbd8a1e:W)
    std::uint64_t f1d8;   // // +0x1d8: std::uint64_t R/W  (R/W cited: 0xbbd88cd:R, 0xbbd89d9:R, 0xbbd8a29:W)
    void* f1e0;   // // +0x1e0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 9,slot 10,slot 54  (R/W cited: 0xbbd800a:W, 0xbbd8250:R, 0xbbd8e13:R)
    std::uint64_t f1e8;   // // +0x1e8: std::uint64_t R/W  (R/W cited: 0xbbd8097:W, 0xbbd8458:R, 0xbbd88de:R)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R/W  (R/W cited: 0xbbd8491:W, 0xbbd8504:R)
    std::uint64_t f1f8;   // // +0x1f8: std::uint64_t R/W  (R/W cited: 0xbbd8dfb:W, 0xbbd8f1d:R, 0xbbd926f:R)
    std::uint64_t f200;   // // +0x200: std::uint64_t R/W  (R/W cited: 0xbbd8e02:W, 0xbbd8ee2:R, 0xbbd8f12:R, 0xbbd9234:R, 0xbbd9264:R, 0xbbd9605:R)
    void* f208;   // // +0x208: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 10,slot 11,slot 12  (R/W cited: 0xbbd802f:W, 0xbbd8073:R, 0xbbd8230:R, 0xbbd840c:R, 0xbbd845f:R)
    void* f210;   // // +0x210: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 9,slot 10  (R/W cited: 0xbbd8437:W, 0xbbd850b:W, 0xbbd8942:W, 0xbbd8963:R, 0xbbd8984:R, 0xbbd89d2:W, 0xbbd8c45:R, 0xbbd8d9c:R, 0xbbd8dac:R, 0xbbd8de0:R)
    std::uint64_t f218;   // // +0x218: std::uint64_t R/W  (R/W cited: 0xbbd8512:R, 0xbbd8519:W, 0xbbd8c32:R, 0xbbd8df4:R, 0xbbd8fdb:R)
    std::uint64_t f220;   // // +0x220: std::uint64_t W  (R/W cited: 0xbbd893b:W, 0xbbd89bc:W)
    std::uint64_t f228;   // // +0x228: std::uint64_t R/W  (R/W cited: 0xbbd8977:R, 0xbbd89c7:W)
    std::uint8_t f230;   // // +0x230: std::uint8_t R  (R/W cited: 0xbbd7fc4:R, 0xbbd8081:R, 0xbbd8113:R, 0xbbd8123:R, 0xbbd8699:R, 0xbbd87bb:R, 0xbbd87ce:R, 0xbbd8b66:R, 0xbbd8f48:R, 0xbbd8f63:R, 0xbbd929a:R, 0xbbd92b5:R)
    std::uint8_t pad0x231[0x7];   // +0x231..+0x237 padding (no observed access)
    void* f238;   // // +0x238: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 9,slot 10  (R/W cited: 0xbbd812a:W, 0xbbd87d5:W, 0xbbd8f6a:W, 0xbbd9192:R, 0xbbd919e:R, 0xbbd92bc:W, 0xbbd938f:R, 0xbbd9462:R, 0xbbd95ab:R)
    std::uint64_t f240;   // // +0x240: std::uint64_t R/W  (R/W cited: 0xbbd8139:R, 0xbbd8143:W, 0xbbd87e4:R, 0xbbd87ee:W, 0xbbd8f79:R, 0xbbd8f83:W, 0xbbd91a5:R, 0xbbd92cb:R, 0xbbd92d5:W, 0xbbd939f:R, 0xbbd9472:R, 0xbbd95b7:R)
    std::uint8_t pad0x248[0x8];   // +0x248..+0x24f padding (no observed access)
    void* f250;   // // +0x250: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xbbd814f:R, 0xbbd87fa:R, 0xbbd8f8f:R, 0xbbd92e1:R)
    void* f258;   // // +0x258: void* R // vtable-call slot(s) slot 0,slot 11,slot 12,slot 17,slot 18,slot 35  (R/W cited: 0xbbd8185:R, 0xbbd86cd:R, 0xbbd8830:R, 0xbbd8fc5:R, 0xbbd9023:R, 0xbbd90a6:R, 0xbbd912d:R, 0xbbd9317:R, 0xbbd932a:R, 0xbbd93fd:R, 0xbbd94c9:R, 0xbbd9546:R)
    std::uint64_t f260;   // // +0x260: std::uint64_t R  (R/W cited: 0xbbd8705:R, 0xbbd8719:R, 0xbbd905b:R, 0xbbd906f:R, 0xbbd90de:R, 0xbbd90f2:R, 0xbbd9501:R, 0xbbd9511:R)
    std::uint8_t f268;   // // +0x268: std::uint8_t R  (R/W cited: 0xbbd815f:R, 0xbbd8720:R, 0xbbd880a:R, 0xbbd8f9f:R, 0xbbd9076:R, 0xbbd90f9:R, 0xbbd92f1:R, 0xbbd9518:R)
    std::uint8_t pad0x269[0x7];   // +0x269..+0x26f padding (no observed access)
    std::uint8_t f270;   // // +0x270: std::uint8_t R  (R/W cited: 0xbbd86de:R, 0xbbd873a:R, 0xbbd9034:R, 0xbbd9090:R, 0xbbd90b7:R, 0xbbd9113:R, 0xbbd9141:R, 0xbbd933e:R, 0xbbd9411:R, 0xbbd94da:R, 0xbbd952f:R, 0xbbd955a:R)
    std::uint8_t pad0x271[0xf];   // +0x271..+0x27f padding (no observed access)
    std::uint64_t f280;   // // +0x280: std::uint64_t R  (R/W cited: 0xbbd86ea:R, 0xbbd872f:R, 0xbbd9040:R, 0xbbd9085:R, 0xbbd90c3:R, 0xbbd9108:R, 0xbbd914d:R, 0xbbd934a:R, 0xbbd941d:R, 0xbbd94e6:R, 0xbbd9524:R, 0xbbd9566:R)
    std::uint8_t pad0x288[0x20];   // +0x288..+0x2a7 padding (no observed access)
    std::uint64_t f2a8;   // // +0x2a8: std::uint64_t R/RW/W  (R/W cited: 0xbbd823b:W, 0xbbd82be:R, 0xbbd82c8:W, 0xbbd82ed:R, 0xbbd82f7:W, 0xbbd8329:RW, 0xbbd85c4:R)
    std::uint16_t f2b0;   // // +0x2b0: std::uint16_t R/W  (R/W cited: 0xbbd8337:W, 0xbbd8be0:R)
    std::uint8_t pad0x2b2[0x6];   // +0x2b2..+0x2b7 padding (no observed access)
    std::uint32_t f2b8;   // // +0x2b8: std::uint32_t R/W  (R/W cited: 0xbbd833e:W, 0xbbd8bee:R)
    std::uint8_t pad0x2bc[0x4];   // +0x2bc..+0x2bf padding (no observed access)
    std::uint64_t f2c0[2];   // // +0x2c0: std::uint64_t[2] R/W  (R/W cited: 0xbbd835a:W, 0xbbd8c0c:R, 0xbbd8c16:W, 0xbbd8e09:R)
    // // +0x2c8: std::uint8_t W  (R/W cited: 0xbbd8361:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f2d0;   // // +0x2d0: std::uint64_t R/W  (R/W cited: 0xbbd8368:W, 0xbbd8bfa:R, 0xbbd8c01:W, 0xbbd8e1c:R)
    std::uint8_t pad0x2d8[0x8];   // +0x2d8..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0xbbd849f:W, 0xbbd84f9:R, 0xbbd8576:W, 0xbbd8c50:R, 0xbbd8c6b:R)
    std::uint64_t f2e8;   // // +0x2e8: std::uint64_t W  (R/W cited: 0xbbd7f92:W)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t R/W  (R/W cited: 0xbbd7f8b:W, 0xbbd967f:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_rbx {
    std::uint8_t pad0x00[0x27];   // +0x00..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0xbbd80ba:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_rdi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbbd83da:W, 0xbbd8445:R, 0xbbd8487:W, 0xbbd84b1:R, 0xbbd84d3:W, 0xbbd84ee:W, 0xbbd852b:R, 0xbbd852e:R, 0xbbd8540:R, 0xbbd8557:R, 0xbbd859d:R, 0xbbd861c:R, 0xbbd86d4:R, 0xbbd86d7:W, 0xbbd8702:W, 0xbbd8779:R, 0xbbd877c:R, 0xbbd878e:R, 0xbbd87e0:W, 0xbbd8837:W, 0xbbd8934:R, 0xbbd8959:W, 0xbbd8ca2:R, 0xbbd8d5e:R, 0xbbd8dcf:R, 0xbbd8dd2:R, 0xbbd8e6d:R, 0xbbd8e9d:R, 0xbbd8f75:W, 0xbbd8fcc:W, 0xbbd8ff5:R, 0xbbd8ff8:R, 0xbbd900e:R, 0xbbd902d:W, 0xbbd9058:W, 0xbbd90b0:W, 0xbbd90db:W, 0xbbd916d:R, 0xbbd9170:R, 0xbbd9182:R, 0xbbd91ce:R, 0xbbd91d1:R, 0xbbd91e3:R, 0xbbd91f8:W, 0xbbd92c7:W, 0xbbd931e:W, 0xbbd936a:R, 0xbbd936d:R, 0xbbd937f:R, 0xbbd93d2:R, 0xbbd93d5:R, 0xbbd93e7:R, 0xbbd943d:R, 0xbbd9440:R, 0xbbd9452:R, 0xbbd94a2:R, 0xbbd94a5:R, 0xbbd94b7:R, 0xbbd94d3:W, 0xbbd94fe:W, 0xbbd9586:R, 0xbbd9589:R, 0xbbd959b:R, 0xbbd95de:R, 0xbbd95e1:R, 0xbbd95f3:R, 0xbbd9617:R, 0xbbd961a:R, 0xbbd962c:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbbd898b:R, 0xbbd89ed:R, 0xbbd8a4f:R, 0xbbd8a94:R, 0xbbd8ad9:R, 0xbbd8b1e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x02: std::uint8_t R  (R/W cited: 0xbbd890e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0xbbd8391:R, 0xbbd8448:R, 0xbbd847c:W, 0xbbd84b4:R, 0xbbd8525:RW, 0xbbd8543:R, 0xbbd855a:R, 0xbbd85a0:R, 0xbbd861f:R, 0xbbd8715:RW, 0xbbd8773:RW, 0xbbd8791:R, 0xbbd8d61:R, 0xbbd8d84:R, 0xbbd8f0e:RW, 0xbbd8feb:RW, 0xbbd9011:R, 0xbbd906b:RW, 0xbbd90ee:RW, 0xbbd9167:RW, 0xbbd9185:R, 0xbbd91bf:R, 0xbbd91c8:RW, 0xbbd91e6:R, 0xbbd9260:RW, 0xbbd9364:RW, 0xbbd9382:R, 0xbbd93c3:R, 0xbbd93cc:RW, 0xbbd93ea:R, 0xbbd9437:RW, 0xbbd9455:R, 0xbbd9493:R, 0xbbd949c:RW, 0xbbd94ba:R, 0xbbd950d:RW, 0xbbd9580:RW, 0xbbd959e:R, 0xbbd95cf:R, 0xbbd95d8:RW, 0xbbd95f6:R, 0xbbd9611:RW, 0xbbd962f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW/W  (R/W cited: 0xbbd84f3:W, 0xbbd853a:RW, 0xbbd8788:RW, 0xbbd8c4c:RW, 0xbbd8c65:RW, 0xbbd8d58:RW, 0xbbd9004:RW, 0xbbd917c:RW, 0xbbd91dd:RW, 0xbbd9379:RW, 0xbbd93e1:RW, 0xbbd944c:RW, 0xbbd94b1:RW, 0xbbd9595:RW, 0xbbd95ed:RW, 0xbbd9626:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0f: std::uint8_t W  (R/W cited: 0xbbd83d0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xbbd849b:W, 0xbbd84ea:W, 0xbbd87f5:W, 0xbbd8937:R, 0xbbd8949:W, 0xbbd8df0:W, 0xbbd8f8a:W, 0xbbd91fb:W, 0xbbd92dc:W)
    // // +0x13: std::uint8_t W  (R/W cited: 0xbbd83dd:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint64_t R/W  (R/W cited: 0xbbd8951:W, 0xbbd91b9:R, 0xbbd93bd:R, 0xbbd948d:R, 0xbbd95c9:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbbd84a6:W, 0xbbd84e6:W, 0xbbd8801:W, 0xbbd8f96:W, 0xbbd92e8:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0xbbd8500:W, 0xbbd881b:R, 0xbbd8fb0:R, 0xbbd9134:W, 0xbbd9302:R, 0xbbd9331:W, 0xbbd9404:W, 0xbbd954d:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xbbd84e2:W, 0xbbd9138:W, 0xbbd9335:W, 0xbbd9408:W, 0xbbd9551:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xbbd86da:W, 0xbbd8805:W, 0xbbd8f9a:W, 0xbbd9030:W, 0xbbd90b3:W, 0xbbd913c:W, 0xbbd92ec:W, 0xbbd9339:W, 0xbbd940c:W, 0xbbd94d6:W, 0xbbd9555:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0xbbd84de:W, 0xbbd86e5:W, 0xbbd8741:W, 0xbbd903b:W, 0xbbd9097:W, 0xbbd90be:W, 0xbbd911a:W, 0xbbd9148:W, 0xbbd9345:W, 0xbbd9418:W, 0xbbd94e1:W, 0xbbd9536:W, 0xbbd9561:W)
    // // +0x48: std::uint64_t R  (R/W cited: 0xbbd8ef0:R, 0xbbd9242:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0xbbd84da:W, 0xbbd86f1:W, 0xbbd8736:W, 0xbbd8ed1:R, 0xbbd8ede:R, 0xbbd9047:W, 0xbbd908c:W, 0xbbd90ca:W, 0xbbd910f:W, 0xbbd9154:W, 0xbbd9223:R, 0xbbd9230:R, 0xbbd9351:W, 0xbbd9424:W, 0xbbd94ed:W, 0xbbd952b:W, 0xbbd956d:W)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0xbbd86c3:W, 0xbbd86f5:W, 0xbbd8746:W, 0xbbd8fd1:W, 0xbbd904b:W, 0xbbd909c:W, 0xbbd90ce:W, 0xbbd911f:W, 0xbbd9158:W, 0xbbd9355:W, 0xbbd9428:W, 0xbbd94f1:W, 0xbbd953b:W, 0xbbd9571:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0xbbd84d6:W)
    std::uint8_t pad0x61[0x17];   // +0x61..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/RW/W  (R/W cited: 0xbbd85bc:W, 0xbbd8b88:R, 0xbbd8b8f:W, 0xbbd8bac:R, 0xbbd8bb3:W, 0xbbd8bdc:RW)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0xbbd8be7:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0xbbd8bf4:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0xbbd8c1d:W)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0xbbd8c24:W)
    std::uint8_t pad0xa1[0x927];   // +0xa1..+0x9c7 padding (no observed access)
    std::uint8_t f9c8;   // // +0x9c8: std::uint8_t R  (R/W cited: 0xbbd836f:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bbd7f70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbbd8685:W, 0xbbd87a7:W, 0xbbd88e7:W, 0xbbd8f3b:W, 0xbbd928d:W, 0xbbd972c:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xbbd8691:W, 0xbbd87b3:W, 0xbbd8f36:W, 0xbbd9288:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t W  (R/W cited: 0xbbd8689:W, 0xbbd87ab:W, 0xbbd8f40:W, 0xbbd9292:W)
    std::uint8_t pad0x34[0x4c];   // +0x34..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbbd7f83:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bbd7f70_rdx, f0) == 0x0, "sub_0xbbd7f70 rdx+0x0 field");
static_assert(offsetof(sub_bbd7f70_rdx, f10) == 0x10, "sub_0xbbd7f70 rdx+0x10 field");
static_assert(offsetof(sub_bbd7f70_rdx, f18) == 0x18, "sub_0xbbd7f70 rdx+0x18 field");
static_assert(offsetof(sub_bbd7f70_rdx, f58) == 0x58, "sub_0xbbd7f70 rdx+0x58 field");
static_assert(offsetof(sub_bbd7f70_rdx, f68) == 0x68, "sub_0xbbd7f70 rdx+0x68 field");
static_assert(offsetof(sub_bbd7f70_rdx, f78) == 0x78, "sub_0xbbd7f70 rdx+0x78 field");
static_assert(offsetof(sub_bbd7f70_rdx, f88) == 0x88, "sub_0xbbd7f70 rdx+0x88 field");
static_assert(offsetof(sub_bbd7f70_rdx, f90) == 0x90, "sub_0xbbd7f70 rdx+0x90 field");
static_assert(offsetof(sub_bbd7f70_rdx, f98) == 0x98, "sub_0xbbd7f70 rdx+0x98 field");
static_assert(offsetof(sub_bbd7f70_rdx, fa8) == 0xa8, "sub_0xbbd7f70 rdx+0xa8 field");
static_assert(offsetof(sub_bbd7f70_rdx, fb8) == 0xb8, "sub_0xbbd7f70 rdx+0xb8 field");
static_assert(offsetof(sub_bbd7f70_rdx, fc8) == 0xc8, "sub_0xbbd7f70 rdx+0xc8 field");
static_assert(offsetof(sub_bbd7f70_rdx, fd8) == 0xd8, "sub_0xbbd7f70 rdx+0xd8 field");
static_assert(offsetof(sub_bbd7f70_rdx, fe8) == 0xe8, "sub_0xbbd7f70 rdx+0xe8 field");
static_assert(offsetof(sub_bbd7f70_rdx, ff8) == 0xf8, "sub_0xbbd7f70 rdx+0xf8 field");
static_assert(offsetof(sub_bbd7f70_rdx, f108) == 0x108, "sub_0xbbd7f70 rdx+0x108 field");
static_assert(offsetof(sub_bbd7f70_rdx, f118) == 0x118, "sub_0xbbd7f70 rdx+0x118 field");
static_assert(offsetof(sub_bbd7f70_rdx, f120) == 0x120, "sub_0xbbd7f70 rdx+0x120 field");
static_assert(sizeof(sub_bbd7f70_rdx) >= 0x121, "sub_0xbbd7f70 rdx sizeof lower bound");

static_assert(offsetof(sub_bbd7f70_r8, f0) == 0x0, "sub_0xbbd7f70 r8+0x0 field");
static_assert(sizeof(sub_bbd7f70_r8) >= 0x1, "sub_0xbbd7f70 r8 sizeof lower bound");

static_assert(offsetof(sub_bbd7f70_r9, f0) == 0x0, "sub_0xbbd7f70 r9+0x0 field");
static_assert(offsetof(sub_bbd7f70_r9, f10) == 0x10, "sub_0xbbd7f70 r9+0x10 field");
static_assert(offsetof(sub_bbd7f70_r9, f38) == 0x38, "sub_0xbbd7f70 r9+0x38 field");
static_assert(offsetof(sub_bbd7f70_r9, f39) == 0x39, "sub_0xbbd7f70 r9+0x39 field");
static_assert(offsetof(sub_bbd7f70_r9, f58) == 0x58, "sub_0xbbd7f70 r9+0x58 field");
static_assert(offsetof(sub_bbd7f70_r9, f60) == 0x60, "sub_0xbbd7f70 r9+0x60 field");
static_assert(offsetof(sub_bbd7f70_r9, f1b0) == 0x1b0, "sub_0xbbd7f70 r9+0x1b0 field");
static_assert(offsetof(sub_bbd7f70_r9, f1b8) == 0x1b8, "sub_0xbbd7f70 r9+0x1b8 field");
static_assert(offsetof(sub_bbd7f70_r9, f1d0) == 0x1d0, "sub_0xbbd7f70 r9+0x1d0 field");
static_assert(offsetof(sub_bbd7f70_r9, f1d4) == 0x1d4, "sub_0xbbd7f70 r9+0x1d4 field");
static_assert(offsetof(sub_bbd7f70_r9, f1d8) == 0x1d8, "sub_0xbbd7f70 r9+0x1d8 field");
static_assert(offsetof(sub_bbd7f70_r9, f248) == 0x248, "sub_0xbbd7f70 r9+0x248 field");
static_assert(offsetof(sub_bbd7f70_r9, f250) == 0x250, "sub_0xbbd7f70 r9+0x250 field");
static_assert(sizeof(sub_bbd7f70_r9) >= 0x258, "sub_0xbbd7f70 r9 sizeof lower bound");

static_assert(offsetof(sub_bbd7f70_r13, f0) == 0x0, "sub_0xbbd7f70 r13+0x0 field");
static_assert(offsetof(sub_bbd7f70_r13, fa) == 0xa, "sub_0xbbd7f70 r13+0xa field");
static_assert(offsetof(sub_bbd7f70_r13, f58) == 0x58, "sub_0xbbd7f70 r13+0x58 field");
static_assert(offsetof(sub_bbd7f70_r13, f60) == 0x60, "sub_0xbbd7f70 r13+0x60 field");
static_assert(sizeof(sub_bbd7f70_r13) >= 0x68, "sub_0xbbd7f70 r13 sizeof lower bound");

static_assert(offsetof(sub_bbd7f70_rax, f0) == 0x0, "sub_0xbbd7f70 rax+0x0 field");
static_assert(offsetof(sub_bbd7f70_rax, f10) == 0x10, "sub_0xbbd7f70 rax+0x10 field");
static_assert(offsetof(sub_bbd7f70_rax, f20) == 0x20, "sub_0xbbd7f70 rax+0x20 field");
static_assert(offsetof(sub_bbd7f70_rax, f28) == 0x28, "sub_0xbbd7f70 rax+0x28 field");
static_assert(offsetof(sub_bbd7f70_rax, f38) == 0x38, "sub_0xbbd7f70 rax+0x38 field");
static_assert(offsetof(sub_bbd7f70_rax, f50) == 0x50, "sub_0xbbd7f70 rax+0x50 field");
static_assert(sizeof(sub_bbd7f70_rax) >= 0x58, "sub_0xbbd7f70 rax sizeof lower bound");

static_assert(offsetof(sub_bbd7f70_rbp, f14) == 0x14, "sub_0xbbd7f70 rbp+0x14 field");
static_assert(offsetof(sub_bbd7f70_rbp, f18) == 0x18, "sub_0xbbd7f70 rbp+0x18 field");
static_assert(offsetof(sub_bbd7f70_rbp, f90) == 0x90, "sub_0xbbd7f70 rbp+0x90 field");
static_assert(offsetof(sub_bbd7f70_rbp, f98) == 0x98, "sub_0xbbd7f70 rbp+0x98 field");
static_assert(offsetof(sub_bbd7f70_rbp, fa0) == 0xa0, "sub_0xbbd7f70 rbp+0xa0 field");
static_assert(offsetof(sub_bbd7f70_rbp, fb0) == 0xb0, "sub_0xbbd7f70 rbp+0xb0 field");
static_assert(offsetof(sub_bbd7f70_rbp, fc8) == 0xc8, "sub_0xbbd7f70 rbp+0xc8 field");
static_assert(offsetof(sub_bbd7f70_rbp, fd0) == 0xd0, "sub_0xbbd7f70 rbp+0xd0 field");
static_assert(offsetof(sub_bbd7f70_rbp, fe0) == 0xe0, "sub_0xbbd7f70 rbp+0xe0 field");
static_assert(offsetof(sub_bbd7f70_rbp, fe8) == 0xe8, "sub_0xbbd7f70 rbp+0xe8 field");
static_assert(offsetof(sub_bbd7f70_rbp, ff0) == 0xf0, "sub_0xbbd7f70 rbp+0xf0 field");
static_assert(offsetof(sub_bbd7f70_rbp, ff8) == 0xf8, "sub_0xbbd7f70 rbp+0xf8 field");
static_assert(offsetof(sub_bbd7f70_rbp, f100) == 0x100, "sub_0xbbd7f70 rbp+0x100 field");
static_assert(offsetof(sub_bbd7f70_rbp, f108) == 0x108, "sub_0xbbd7f70 rbp+0x108 field");
static_assert(offsetof(sub_bbd7f70_rbp, f110) == 0x110, "sub_0xbbd7f70 rbp+0x110 field");
static_assert(offsetof(sub_bbd7f70_rbp, f118) == 0x118, "sub_0xbbd7f70 rbp+0x118 field");
static_assert(offsetof(sub_bbd7f70_rbp, f120) == 0x120, "sub_0xbbd7f70 rbp+0x120 field");
static_assert(offsetof(sub_bbd7f70_rbp, f128) == 0x128, "sub_0xbbd7f70 rbp+0x128 field");
static_assert(offsetof(sub_bbd7f70_rbp, f130) == 0x130, "sub_0xbbd7f70 rbp+0x130 field");
static_assert(offsetof(sub_bbd7f70_rbp, f140) == 0x140, "sub_0xbbd7f70 rbp+0x140 field");
static_assert(offsetof(sub_bbd7f70_rbp, f148) == 0x148, "sub_0xbbd7f70 rbp+0x148 field");
static_assert(offsetof(sub_bbd7f70_rbp, f150) == 0x150, "sub_0xbbd7f70 rbp+0x150 field");
static_assert(offsetof(sub_bbd7f70_rbp, f158) == 0x158, "sub_0xbbd7f70 rbp+0x158 field");
static_assert(offsetof(sub_bbd7f70_rbp, f160) == 0x160, "sub_0xbbd7f70 rbp+0x160 field");
static_assert(offsetof(sub_bbd7f70_rbp, f168) == 0x168, "sub_0xbbd7f70 rbp+0x168 field");
static_assert(offsetof(sub_bbd7f70_rbp, f170) == 0x170, "sub_0xbbd7f70 rbp+0x170 field");
static_assert(offsetof(sub_bbd7f70_rbp, f180) == 0x180, "sub_0xbbd7f70 rbp+0x180 field");
static_assert(offsetof(sub_bbd7f70_rbp, f188) == 0x188, "sub_0xbbd7f70 rbp+0x188 field");
static_assert(offsetof(sub_bbd7f70_rbp, f190) == 0x190, "sub_0xbbd7f70 rbp+0x190 field");
static_assert(offsetof(sub_bbd7f70_rbp, f198) == 0x198, "sub_0xbbd7f70 rbp+0x198 field");
static_assert(offsetof(sub_bbd7f70_rbp, f1c0) == 0x1c0, "sub_0xbbd7f70 rbp+0x1c0 field");
static_assert(offsetof(sub_bbd7f70_rbp, f1d0) == 0x1d0, "sub_0xbbd7f70 rbp+0x1d0 field");
static_assert(offsetof(sub_bbd7f70_rbp, f1d8) == 0x1d8, "sub_0xbbd7f70 rbp+0x1d8 field");
static_assert(offsetof(sub_bbd7f70_rbp, f1e0) == 0x1e0, "sub_0xbbd7f70 rbp+0x1e0 field");
static_assert(offsetof(sub_bbd7f70_rbp, f1e8) == 0x1e8, "sub_0xbbd7f70 rbp+0x1e8 field");
static_assert(offsetof(sub_bbd7f70_rbp, f1f0) == 0x1f0, "sub_0xbbd7f70 rbp+0x1f0 field");
static_assert(offsetof(sub_bbd7f70_rbp, f1f8) == 0x1f8, "sub_0xbbd7f70 rbp+0x1f8 field");
static_assert(offsetof(sub_bbd7f70_rbp, f200) == 0x200, "sub_0xbbd7f70 rbp+0x200 field");
static_assert(offsetof(sub_bbd7f70_rbp, f208) == 0x208, "sub_0xbbd7f70 rbp+0x208 field");
static_assert(offsetof(sub_bbd7f70_rbp, f210) == 0x210, "sub_0xbbd7f70 rbp+0x210 field");
static_assert(offsetof(sub_bbd7f70_rbp, f218) == 0x218, "sub_0xbbd7f70 rbp+0x218 field");
static_assert(offsetof(sub_bbd7f70_rbp, f220) == 0x220, "sub_0xbbd7f70 rbp+0x220 field");
static_assert(offsetof(sub_bbd7f70_rbp, f228) == 0x228, "sub_0xbbd7f70 rbp+0x228 field");
static_assert(offsetof(sub_bbd7f70_rbp, f230) == 0x230, "sub_0xbbd7f70 rbp+0x230 field");
static_assert(offsetof(sub_bbd7f70_rbp, f238) == 0x238, "sub_0xbbd7f70 rbp+0x238 field");
static_assert(offsetof(sub_bbd7f70_rbp, f240) == 0x240, "sub_0xbbd7f70 rbp+0x240 field");
static_assert(offsetof(sub_bbd7f70_rbp, f250) == 0x250, "sub_0xbbd7f70 rbp+0x250 field");
static_assert(offsetof(sub_bbd7f70_rbp, f258) == 0x258, "sub_0xbbd7f70 rbp+0x258 field");
static_assert(offsetof(sub_bbd7f70_rbp, f260) == 0x260, "sub_0xbbd7f70 rbp+0x260 field");
static_assert(offsetof(sub_bbd7f70_rbp, f268) == 0x268, "sub_0xbbd7f70 rbp+0x268 field");
static_assert(offsetof(sub_bbd7f70_rbp, f270) == 0x270, "sub_0xbbd7f70 rbp+0x270 field");
static_assert(offsetof(sub_bbd7f70_rbp, f280) == 0x280, "sub_0xbbd7f70 rbp+0x280 field");
static_assert(offsetof(sub_bbd7f70_rbp, f2a8) == 0x2a8, "sub_0xbbd7f70 rbp+0x2a8 field");
static_assert(offsetof(sub_bbd7f70_rbp, f2b0) == 0x2b0, "sub_0xbbd7f70 rbp+0x2b0 field");
static_assert(offsetof(sub_bbd7f70_rbp, f2b8) == 0x2b8, "sub_0xbbd7f70 rbp+0x2b8 field");
static_assert(offsetof(sub_bbd7f70_rbp, f2c0) == 0x2c0, "sub_0xbbd7f70 rbp+0x2c0 field");
static_assert(offsetof(sub_bbd7f70_rbp, f2d0) == 0x2d0, "sub_0xbbd7f70 rbp+0x2d0 field");
static_assert(offsetof(sub_bbd7f70_rbp, f2e0) == 0x2e0, "sub_0xbbd7f70 rbp+0x2e0 field");
static_assert(offsetof(sub_bbd7f70_rbp, f2e8) == 0x2e8, "sub_0xbbd7f70 rbp+0x2e8 field");
static_assert(offsetof(sub_bbd7f70_rbp, f2f0) == 0x2f0, "sub_0xbbd7f70 rbp+0x2f0 field");
static_assert(sizeof(sub_bbd7f70_rbp) >= 0x2f1, "sub_0xbbd7f70 rbp sizeof lower bound");

static_assert(offsetof(sub_bbd7f70_rbx, f27) == 0x27, "sub_0xbbd7f70 rbx+0x27 field");
static_assert(sizeof(sub_bbd7f70_rbx) >= 0x28, "sub_0xbbd7f70 rbx sizeof lower bound");

static_assert(offsetof(sub_bbd7f70_rdi, f0) == 0x0, "sub_0xbbd7f70 rdi+0x0 field");
static_assert(offsetof(sub_bbd7f70_rdi, f10) == 0x10, "sub_0xbbd7f70 rdi+0x10 field");
static_assert(offsetof(sub_bbd7f70_rdi, f20) == 0x20, "sub_0xbbd7f70 rdi+0x20 field");
static_assert(offsetof(sub_bbd7f70_rdi, f28) == 0x28, "sub_0xbbd7f70 rdi+0x28 field");
static_assert(offsetof(sub_bbd7f70_rdi, f30) == 0x30, "sub_0xbbd7f70 rdi+0x30 field");
static_assert(offsetof(sub_bbd7f70_rdi, f38) == 0x38, "sub_0xbbd7f70 rdi+0x38 field");
static_assert(offsetof(sub_bbd7f70_rdi, f40) == 0x40, "sub_0xbbd7f70 rdi+0x40 field");
static_assert(offsetof(sub_bbd7f70_rdi, f50) == 0x50, "sub_0xbbd7f70 rdi+0x50 field");
static_assert(offsetof(sub_bbd7f70_rdi, f58) == 0x58, "sub_0xbbd7f70 rdi+0x58 field");
static_assert(offsetof(sub_bbd7f70_rdi, f60) == 0x60, "sub_0xbbd7f70 rdi+0x60 field");
static_assert(offsetof(sub_bbd7f70_rdi, f78) == 0x78, "sub_0xbbd7f70 rdi+0x78 field");
static_assert(offsetof(sub_bbd7f70_rdi, f80) == 0x80, "sub_0xbbd7f70 rdi+0x80 field");
static_assert(offsetof(sub_bbd7f70_rdi, f88) == 0x88, "sub_0xbbd7f70 rdi+0x88 field");
static_assert(offsetof(sub_bbd7f70_rdi, f90) == 0x90, "sub_0xbbd7f70 rdi+0x90 field");
static_assert(offsetof(sub_bbd7f70_rdi, fa0) == 0xa0, "sub_0xbbd7f70 rdi+0xa0 field");
static_assert(offsetof(sub_bbd7f70_rdi, f9c8) == 0x9c8, "sub_0xbbd7f70 rdi+0x9c8 field");
static_assert(sizeof(sub_bbd7f70_rdi) >= 0x9c9, "sub_0xbbd7f70 rdi sizeof lower bound");

static_assert(offsetof(sub_bbd7f70_rsp, f20) == 0x20, "sub_0xbbd7f70 rsp+0x20 field");
static_assert(offsetof(sub_bbd7f70_rsp, f28) == 0x28, "sub_0xbbd7f70 rsp+0x28 field");
static_assert(offsetof(sub_bbd7f70_rsp, f30) == 0x30, "sub_0xbbd7f70 rsp+0x30 field");
static_assert(offsetof(sub_bbd7f70_rsp, f80) == 0x80, "sub_0xbbd7f70 rsp+0x80 field");
static_assert(sizeof(sub_bbd7f70_rsp) >= 0x81, "sub_0xbbd7f70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=a0 (result object), rdx=a1, r8=a2, r9=a3.
// 0xbbd7f70  push rbp; 0xbbd7f71  push r15; 0xbbd7f73  push r14; 0xbbd7f75  push r13
// Returns the pointer produced in r15 (0xbbd967c  mov rax,r15; 0xbbd9699  ret).
std::uintptr_t sub_bbd7f70(void* a0, void* a1, sub_bbd7f70_r8* a2, sub_bbd7f70_r9* a3);

} // namespace native::helpers
