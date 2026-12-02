#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56c73f0, reverse-engineered from the disassembly
// of [0x56c73f0, 0x56c7b3c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c73f0_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 4  (R/W cited: 0x56c758d:R, 0x56c7861:R, 0x56c7a00:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56c7590:R, 0x56c7865:R)
    // // +0x19: std::uint64_t[2] R  (R/W cited: 0x56c7594:R, 0x56c786a:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x20[0xa];   // +0x20..+0x29 padding (no observed access)
    std::uint32_t f2a;   // // +0x2a: std::uint32_t R  (R/W cited: 0x56c75ad:R)
    std::uint8_t f2e;   // // +0x2e: std::uint8_t R  (R/W cited: 0x56c75b6:R)
    std::uint8_t pad0x2f[0x1];   // +0x2f..+0x2f padding (no observed access)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x56c75c0:R, 0x56c7892:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x56c75c4:R, 0x56c7897:R)
    // // +0x49: std::uint64_t[2] R  (R/W cited: 0x56c75c8:R, 0x56c789c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x50[0xa];   // +0x50..+0x59 padding (no observed access)
    std::uint32_t f5a;   // // +0x5a: std::uint32_t R  (R/W cited: 0x56c75e1:R)
    std::uint8_t f5e;   // // +0x5e: std::uint8_t R  (R/W cited: 0x56c75ea:R)
    std::uint8_t pad0x5f[0x1];   // +0x5f..+0x5f padding (no observed access)
    std::uint32_t f60;   // // +0x60: std::uint32_t R  (R/W cited: 0x56c7601:R)
    std::uint8_t f64;   // // +0x64: std::uint8_t R  (R/W cited: 0x56c75fb:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c73f0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56c7462:R, 0x56c78fd:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56c7466:R, 0x56c7901:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0x56c746b:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x56c7470:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x56c7475:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0x56c747a:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0x56c747f:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0x56c7484:R)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0x56c7496:R)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0x56c7489:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0x56c74a5:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0x56c74ad:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0x56c74b5:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0x56c74c4:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0x56c74d3:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0x56c74e2:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0x56c74f1:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0x56c7500:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0x56c750f:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c73f0_rax {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x56c7649:W, 0x56c77ae:R, 0x56c7958:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56c799c:R, 0x56c7a26:R, 0x56c7a7f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void*[2] R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56c7626:R, 0x56c764c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56c77b1:R, 0x56c795b:R)
    // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56c7650:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x56c77c3:R, 0x56c796d:R, 0x56c7a03:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x56c7654:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x56c7659:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x56c765e:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x56c7663:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x56c7668:W)
    std::uint64_t f78[2];   // // +0x78: std::uint64_t[2] W  (R/W cited: 0x56c766d:W)
    std::uint64_t f88[2];   // // +0x88: std::uint64_t[2] W  (R/W cited: 0x56c7679:W)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x56c7686:W)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint64_t f9c[2];   // // +0x9c: std::uint64_t[2] W  (R/W cited: 0x56c768c:W)
    std::uint64_t fac[2];   // // +0xac: std::uint64_t[2] W  (R/W cited: 0x56c7694:W)
    std::uint64_t fbc[2];   // // +0xbc: std::uint64_t[2] W  (R/W cited: 0x56c76a3:W)
    std::uint64_t fcc[2];   // // +0xcc: std::uint64_t[2] W  (R/W cited: 0x56c76b1:W)
    std::uint64_t fdc[2];   // // +0xdc: std::uint64_t[2] W  (R/W cited: 0x56c76bf:W)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0x56c76cd:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0x56c76db:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0x56c76e9:W)
    std::uint64_t f11c[2];   // // +0x11c: std::uint64_t[2] W  (R/W cited: 0x56c76f4:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c73f0_rbp {
    std::uint8_t pad0x00[0xa];   // +0x00..+0x09 padding (no observed access)
    std::uint8_t fa;   // // +0x0a: std::uint8_t W  (R/W cited: 0x56c7882:W)
    std::uint8_t pad0x0b[0x3];   // +0x0b..+0x0d padding (no observed access)
    std::uint8_t fe;   // // +0x0e: std::uint8_t W  (R/W cited: 0x56c788e:W)
    std::uint8_t pad0x0f[0x1];   // +0x0f..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x56c78a9:W)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x56c78a5:W)
    std::uint8_t pad0x21[0x8];   // +0x21..+0x28 padding (no observed access)
    std::uint64_t f29[2];   // // +0x29: std::uint64_t[2] W  (R/W cited: 0x56c78a1:W)
    std::uint8_t pad0x39[0x1];   // +0x39..+0x39 padding (no observed access)
    std::uint8_t f3a;   // // +0x3a: std::uint8_t W  (R/W cited: 0x56c78b4:W)
    std::uint8_t pad0x3b[0x3];   // +0x3b..+0x3d padding (no observed access)
    std::uint8_t f3e;   // // +0x3e: std::uint8_t W  (R/W cited: 0x56c78c0:W)
    std::uint8_t pad0x3f[0x1];   // +0x3f..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x56c78d8:W)
    std::uint8_t pad0x41[0x3];   // +0x41..+0x43 padding (no observed access)
    std::uint8_t f44;   // // +0x44: std::uint8_t W  (R/W cited: 0x56c78c4:W, 0x56c78dc:W)
    std::uint8_t pad0x45[0x3];   // +0x45..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x56c79f6:R)
    std::uint8_t pad0x49[0x37];   // +0x49..+0x7f padding (no observed access)
    std::uint64_t f80;   // // +0x80: std::uint64_t R/W  (R/W cited: 0x56c78e0:W, 0x56c79ea:R, 0x56c7a0d:W)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0x56c7931:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t R/W  (R/W cited: 0x56c7906:W, 0x56c7995:R, 0x56c79e3:W)
    std::uint8_t pad0x98[0x8];   // +0x98..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t W  (R/W cited: 0x56c790d:W, 0x56c79cd:W)
    void* fa8;   // // +0xa8: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0x56c7988:R, 0x56c79d8:W)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t W  (R/W cited: 0x56c78f2:W)
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x56c793f:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x56c7946:W)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0x56c7951:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x56c795f:W)
    std::uint8_t pad0xe1[0xf];   // +0xe1..+0xef padding (no observed access)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t W  (R/W cited: 0x56c7966:W)
    std::uint8_t pad0xf1[0xf];   // +0xf1..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t W  (R/W cited: 0x56c7971:W)
    std::uint8_t pad0x101[0xf];   // +0x101..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R/W  (R/W cited: 0x56c74bd:W, 0x56c769c:R)
    std::uint8_t pad0x111[0xf];   // +0x111..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R/W  (R/W cited: 0x56c74cc:W, 0x56c76aa:R)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t R/W  (R/W cited: 0x56c74db:W, 0x56c76b8:R)
    std::uint8_t pad0x131[0xf];   // +0x131..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t R/W  (R/W cited: 0x56c74ea:W, 0x56c76c6:R)
    std::uint8_t pad0x141[0xf];   // +0x141..+0x14f padding (no observed access)
    std::uint8_t f150;   // // +0x150: std::uint8_t R/W  (R/W cited: 0x56c74f9:W, 0x56c76d4:R)
    std::uint8_t pad0x151[0xf];   // +0x151..+0x15f padding (no observed access)
    std::uint8_t f160;   // // +0x160: std::uint8_t R/W  (R/W cited: 0x56c7508:W, 0x56c76e2:R)
    std::uint8_t pad0x161[0xf];   // +0x161..+0x16f padding (no observed access)
    std::uint8_t f170;   // // +0x170: std::uint8_t W  (R/W cited: 0x56c7827:W)
    std::uint8_t pad0x171[0x7];   // +0x171..+0x177 padding (no observed access)
    std::uint8_t f178;   // // +0x178: std::uint8_t R/W  (R/W cited: 0x56c77d9:R, 0x56c77e0:W, 0x56c792a:W)
    std::uint8_t f179;   // // +0x179: std::uint8_t W  (R/W cited: 0x56c77fc:W)
    std::uint8_t pad0x17a[0x6];   // +0x17a..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t W  (R/W cited: 0x56c77f5:W)
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] W  (R/W cited: 0x56c7820:W, 0x56c7914:W)
    // // +0x190: std::uint64_t W  (R/W cited: 0x56c791f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f198;   // // +0x198: std::uint64_t W  (R/W cited: 0x56c77ce:W)
    std::uint64_t f1a0[2];   // // +0x1a0: std::uint64_t[2] W  (R/W cited: 0x56c7795:W)
    std::uint64_t f1b0[2];   // // +0x1b0: std::uint64_t[2] W  (R/W cited: 0x56c779c:W)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t W  (R/W cited: 0x56c77a7:W)
    std::uint8_t pad0x1c1[0x7];   // +0x1c1..+0x1c7 padding (no observed access)
    std::uint64_t f1c8[2];   // // +0x1c8: std::uint64_t[2] W  (R/W cited: 0x56c77b5:W)
    std::uint64_t f1d8[2];   // // +0x1d8: std::uint64_t[2] W  (R/W cited: 0x56c77bc:W)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x56c77c7:W)
    std::uint8_t pad0x1e9[0x7];   // +0x1e9..+0x1ef padding (no observed access)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t R/W  (R/W cited: 0x56c7569:W, 0x56c782e:R, 0x56c785a:W)
    std::uint8_t pad0x1f1[0xf];   // +0x1f1..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t R/W  (R/W cited: 0x56c7562:W, 0x56c7835:R, 0x56c7844:W)
    std::uint64_t f208;   // // +0x208: std::uint64_t W  (R/W cited: 0x56c784f:W)
    std::uint8_t f210;   // // +0x210: std::uint8_t R/W  (R/W cited: 0x56c7598:W, 0x56c772e:R)
    std::uint8_t pad0x211[0xf];   // +0x211..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t W  (R/W cited: 0x56c759f:W)
    std::uint8_t pad0x221[0x8];   // +0x221..+0x228 padding (no observed access)
    std::uint64_t f229[2];   // // +0x229: std::uint64_t[2] W  (R/W cited: 0x56c75a6:W)
    std::uint8_t pad0x239[0x1];   // +0x239..+0x239 padding (no observed access)
    std::uint32_t f23a;   // // +0x23a: std::uint32_t R/W  (R/W cited: 0x56c75b0:W, 0x56c787b:R)
    std::uint8_t f23e;   // // +0x23e: std::uint8_t R/W  (R/W cited: 0x56c75ba:W, 0x56c7886:R)
    std::uint8_t pad0x23f[0x1];   // +0x23f..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t W  (R/W cited: 0x56c75cc:W)
    std::uint8_t pad0x241[0xf];   // +0x241..+0x24f padding (no observed access)
    std::uint8_t f250;   // // +0x250: std::uint8_t W  (R/W cited: 0x56c75d3:W)
    std::uint8_t pad0x251[0x8];   // +0x251..+0x258 padding (no observed access)
    std::uint64_t f259[2];   // // +0x259: std::uint64_t[2] W  (R/W cited: 0x56c75da:W)
    std::uint8_t pad0x269[0x1];   // +0x269..+0x269 padding (no observed access)
    std::uint32_t f26a;   // // +0x26a: std::uint32_t R/W  (R/W cited: 0x56c75e4:W, 0x56c78ad:R)
    std::uint8_t f26e;   // // +0x26e: std::uint8_t R/W  (R/W cited: 0x56c75ee:W, 0x56c78b8:R)
    std::uint8_t pad0x26f[0x1];   // +0x26f..+0x26f padding (no observed access)
    std::uint32_t f270;   // // +0x270: std::uint32_t R/W  (R/W cited: 0x56c7604:W, 0x56c78d1:R)
    std::uint8_t f274;   // // +0x274: std::uint8_t R/W  (R/W cited: 0x56c75f4:W, 0x56c760a:W, 0x56c78c8:R)
    std::uint8_t pad0x275[0x3b];   // +0x275..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x56c7611:W, 0x56c76fb:R, 0x56c7709:W, 0x56c78e7:W)
    std::uint8_t pad0x2b8[0x8];   // +0x2b8..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R/W  (R/W cited: 0x56c7533:W, 0x56c7548:R)
    std::uint8_t pad0x2c1[0x7];   // +0x2c1..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t W  (R/W cited: 0x56c753a:W)
    std::uint8_t pad0x2c9[0x7];   // +0x2c9..+0x2cf padding (no observed access)
    std::uint64_t f2d0;   // // +0x2d0: std::uint64_t R  (R/W cited: 0x56c7710:R, 0x56c7735:R)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R/W  (R/W cited: 0x56c773c:R, 0x56c774a:W)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R  (R/W cited: 0x56c7743:R)
    std::uint64_t f2e8[2];   // // +0x2e8: std::uint64_t[2] R/W  (R/W cited: 0x56c7803:R, 0x56c780a:W)
    // // +0x2f0: std::uint64_t W  (R/W cited: 0x56c7815:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2f8[0x8];   // +0x2f8..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x56c749e:W, 0x56c7672:R)
    std::uint8_t pad0x301[0xf];   // +0x301..+0x30f padding (no observed access)
    std::uint32_t f310;   // // +0x310: std::uint32_t R/W  (R/W cited: 0x56c7490:W, 0x56c7680:R)
    std::uint8_t pad0x314[0x4];   // +0x314..+0x317 padding (no observed access)
    std::uint8_t f318;   // // +0x318: std::uint8_t W  (R/W cited: 0x56c776a:W)
    std::uint8_t pad0x319[0x7];   // +0x319..+0x31f padding (no observed access)
    std::uint8_t f320;   // // +0x320: std::uint8_t W  (R/W cited: 0x56c775c:W, 0x56c7787:W)
    std::uint64_t f321;   // // +0x321: std::uint64_t R  (R/W cited: 0x56c77e7:R)
    // // +0x328: std::uint64_t R/W  (R/W cited: 0x56c7763:W, 0x56c77ee:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x329[0x7];   // +0x329..+0x32f padding (no observed access)
    std::uint64_t f330;   // // +0x330: std::uint64_t W  (R/W cited: 0x56c7771:W)
    std::uint64_t f338;   // // +0x338: std::uint64_t W  (R/W cited: 0x56c777c:W)
    std::uint64_t f340;   // // +0x340: std::uint64_t W  (R/W cited: 0x56c7751:W)
    std::uint64_t f348[2];   // // +0x348: std::uint64_t[2] R/W  (R/W cited: 0x56c7541:R, 0x56c7554:R, 0x56c7586:W, 0x56c7a78:R)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56c755b:R, 0x56c7570:W)
    // // +0x360: void* R/W  (R/W cited: 0x56c757b:W, 0x56c7a6b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f368;   // // +0x368: std::uint64_t W  (R/W cited: 0x56c7451:W)
    std::uint8_t f370;   // // +0x370: std::uint8_t R/W  (R/W cited: 0x56c744a:W, 0x56c7ab2:R)
    std::uint8_t pad0x371[0xf];   // +0x371..+0x37f padding (no observed access)
    std::uint8_t f380;   // // +0x380: std::uint8_t R/W  (R/W cited: 0x56c7443:W, 0x56c7ab9:R)
    std::uint8_t pad0x381[0xf];   // +0x381..+0x38f padding (no observed access)
    std::uint8_t f390;   // // +0x390: std::uint8_t R/W  (R/W cited: 0x56c743b:W, 0x56c7ac0:R)
    std::uint8_t pad0x391[0xf];   // +0x391..+0x39f padding (no observed access)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t R/W  (R/W cited: 0x56c7433:W, 0x56c7ac8:R)
    std::uint8_t pad0x3a1[0xf];   // +0x3a1..+0x3af padding (no observed access)
    std::uint8_t f3b0;   // // +0x3b0: std::uint8_t R/W  (R/W cited: 0x56c742b:W, 0x56c7ad0:R)
    std::uint8_t pad0x3b1[0xf];   // +0x3b1..+0x3bf padding (no observed access)
    std::uint8_t f3c0;   // // +0x3c0: std::uint8_t R/W  (R/W cited: 0x56c7423:W, 0x56c7ad8:R)
    std::uint8_t pad0x3c1[0xf];   // +0x3c1..+0x3cf padding (no observed access)
    std::uint8_t f3d0;   // // +0x3d0: std::uint8_t R/W  (R/W cited: 0x56c741b:W, 0x56c7ae0:R)
    std::uint8_t pad0x3d1[0xf];   // +0x3d1..+0x3df padding (no observed access)
    std::uint8_t f3e0;   // // +0x3e0: std::uint8_t R/W  (R/W cited: 0x56c7413:W, 0x56c7ae8:R)
    std::uint8_t pad0x3e1[0xf];   // +0x3e1..+0x3ef padding (no observed access)
    std::uint8_t f3f0;   // // +0x3f0: std::uint8_t R/W  (R/W cited: 0x56c740b:W, 0x56c7af0:R)
    std::uint8_t pad0x3f1[0xf];   // +0x3f1..+0x3ff padding (no observed access)
    std::uint8_t f400;   // // +0x400: std::uint8_t R/W  (R/W cited: 0x56c7403:W, 0x56c7af8:R)
    std::uint8_t pad0x401[0x67];   // +0x401..+0x467 padding (no observed access)
    void* f468;   // // +0x468: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4  (R/W cited: 0x56c751b:R)
    void* f470;   // // +0x470: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x56c7727:R)
    std::uint64_t f478;   // // +0x478: std::uint64_t R  (R/W cited: 0x56c7720:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c73f0_rbx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x56c7530:R, 0x56c7623:R, 0x56c778e:R, 0x56c7938:R)
    void* f10[2];   // // +0x10: void*[2] R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x56c7522:R, 0x56c7791:R, 0x56c793b:R)
    // // +0x18: std::uint64_t R  (R/W cited: 0x56c7526:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x56c77a3:R, 0x56c794d:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56c73f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56c7b22:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56c73fb:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56c73f0_r8, f0) == 0x0, "sub_0x56c73f0 r8+0x0 field");
static_assert(offsetof(sub_56c73f0_r8, f10) == 0x10, "sub_0x56c73f0 r8+0x10 field");
static_assert(offsetof(sub_56c73f0_r8, f2a) == 0x2a, "sub_0x56c73f0 r8+0x2a field");
static_assert(offsetof(sub_56c73f0_r8, f2e) == 0x2e, "sub_0x56c73f0 r8+0x2e field");
static_assert(offsetof(sub_56c73f0_r8, f30) == 0x30, "sub_0x56c73f0 r8+0x30 field");
static_assert(offsetof(sub_56c73f0_r8, f40) == 0x40, "sub_0x56c73f0 r8+0x40 field");
static_assert(offsetof(sub_56c73f0_r8, f5a) == 0x5a, "sub_0x56c73f0 r8+0x5a field");
static_assert(offsetof(sub_56c73f0_r8, f5e) == 0x5e, "sub_0x56c73f0 r8+0x5e field");
static_assert(offsetof(sub_56c73f0_r8, f60) == 0x60, "sub_0x56c73f0 r8+0x60 field");
static_assert(offsetof(sub_56c73f0_r8, f64) == 0x64, "sub_0x56c73f0 r8+0x64 field");
static_assert(sizeof(sub_56c73f0_r8) >= 0x65, "sub_0x56c73f0 r8 sizeof lower bound");

static_assert(offsetof(sub_56c73f0_r9, f0) == 0x0, "sub_0x56c73f0 r9+0x0 field");
static_assert(offsetof(sub_56c73f0_r9, f10) == 0x10, "sub_0x56c73f0 r9+0x10 field");
static_assert(offsetof(sub_56c73f0_r9, f20) == 0x20, "sub_0x56c73f0 r9+0x20 field");
static_assert(offsetof(sub_56c73f0_r9, f30) == 0x30, "sub_0x56c73f0 r9+0x30 field");
static_assert(offsetof(sub_56c73f0_r9, f40) == 0x40, "sub_0x56c73f0 r9+0x40 field");
static_assert(offsetof(sub_56c73f0_r9, f50) == 0x50, "sub_0x56c73f0 r9+0x50 field");
static_assert(offsetof(sub_56c73f0_r9, f60) == 0x60, "sub_0x56c73f0 r9+0x60 field");
static_assert(offsetof(sub_56c73f0_r9, f70) == 0x70, "sub_0x56c73f0 r9+0x70 field");
static_assert(offsetof(sub_56c73f0_r9, f80) == 0x80, "sub_0x56c73f0 r9+0x80 field");
static_assert(offsetof(sub_56c73f0_r9, f90) == 0x90, "sub_0x56c73f0 r9+0x90 field");
static_assert(offsetof(sub_56c73f0_r9, f94) == 0x94, "sub_0x56c73f0 r9+0x94 field");
static_assert(offsetof(sub_56c73f0_r9, fa4) == 0xa4, "sub_0x56c73f0 r9+0xa4 field");
static_assert(offsetof(sub_56c73f0_r9, fb4) == 0xb4, "sub_0x56c73f0 r9+0xb4 field");
static_assert(offsetof(sub_56c73f0_r9, fc4) == 0xc4, "sub_0x56c73f0 r9+0xc4 field");
static_assert(offsetof(sub_56c73f0_r9, fd4) == 0xd4, "sub_0x56c73f0 r9+0xd4 field");
static_assert(offsetof(sub_56c73f0_r9, fe4) == 0xe4, "sub_0x56c73f0 r9+0xe4 field");
static_assert(offsetof(sub_56c73f0_r9, ff4) == 0xf4, "sub_0x56c73f0 r9+0xf4 field");
static_assert(offsetof(sub_56c73f0_r9, f104) == 0x104, "sub_0x56c73f0 r9+0x104 field");
static_assert(offsetof(sub_56c73f0_r9, f114) == 0x114, "sub_0x56c73f0 r9+0x114 field");
static_assert(sizeof(sub_56c73f0_r9) >= 0x124, "sub_0x56c73f0 r9 sizeof lower bound");

static_assert(offsetof(sub_56c73f0_rax, f0) == 0x0, "sub_0x56c73f0 rax+0x0 field");
static_assert(offsetof(sub_56c73f0_rax, f10) == 0x10, "sub_0x56c73f0 rax+0x10 field");
static_assert(offsetof(sub_56c73f0_rax, f20) == 0x20, "sub_0x56c73f0 rax+0x20 field");
static_assert(offsetof(sub_56c73f0_rax, f28) == 0x28, "sub_0x56c73f0 rax+0x28 field");
static_assert(offsetof(sub_56c73f0_rax, f38) == 0x38, "sub_0x56c73f0 rax+0x38 field");
static_assert(offsetof(sub_56c73f0_rax, f48) == 0x48, "sub_0x56c73f0 rax+0x48 field");
static_assert(offsetof(sub_56c73f0_rax, f58) == 0x58, "sub_0x56c73f0 rax+0x58 field");
static_assert(offsetof(sub_56c73f0_rax, f68) == 0x68, "sub_0x56c73f0 rax+0x68 field");
static_assert(offsetof(sub_56c73f0_rax, f78) == 0x78, "sub_0x56c73f0 rax+0x78 field");
static_assert(offsetof(sub_56c73f0_rax, f88) == 0x88, "sub_0x56c73f0 rax+0x88 field");
static_assert(offsetof(sub_56c73f0_rax, f98) == 0x98, "sub_0x56c73f0 rax+0x98 field");
static_assert(offsetof(sub_56c73f0_rax, f9c) == 0x9c, "sub_0x56c73f0 rax+0x9c field");
static_assert(offsetof(sub_56c73f0_rax, fac) == 0xac, "sub_0x56c73f0 rax+0xac field");
static_assert(offsetof(sub_56c73f0_rax, fbc) == 0xbc, "sub_0x56c73f0 rax+0xbc field");
static_assert(offsetof(sub_56c73f0_rax, fcc) == 0xcc, "sub_0x56c73f0 rax+0xcc field");
static_assert(offsetof(sub_56c73f0_rax, fdc) == 0xdc, "sub_0x56c73f0 rax+0xdc field");
static_assert(offsetof(sub_56c73f0_rax, fec) == 0xec, "sub_0x56c73f0 rax+0xec field");
static_assert(offsetof(sub_56c73f0_rax, ffc) == 0xfc, "sub_0x56c73f0 rax+0xfc field");
static_assert(offsetof(sub_56c73f0_rax, f10c) == 0x10c, "sub_0x56c73f0 rax+0x10c field");
static_assert(offsetof(sub_56c73f0_rax, f11c) == 0x11c, "sub_0x56c73f0 rax+0x11c field");
static_assert(sizeof(sub_56c73f0_rax) >= 0x12c, "sub_0x56c73f0 rax sizeof lower bound");

static_assert(offsetof(sub_56c73f0_rbp, fa) == 0xa, "sub_0x56c73f0 rbp+0xa field");
static_assert(offsetof(sub_56c73f0_rbp, fe) == 0xe, "sub_0x56c73f0 rbp+0xe field");
static_assert(offsetof(sub_56c73f0_rbp, f10) == 0x10, "sub_0x56c73f0 rbp+0x10 field");
static_assert(offsetof(sub_56c73f0_rbp, f20) == 0x20, "sub_0x56c73f0 rbp+0x20 field");
static_assert(offsetof(sub_56c73f0_rbp, f29) == 0x29, "sub_0x56c73f0 rbp+0x29 field");
static_assert(offsetof(sub_56c73f0_rbp, f3a) == 0x3a, "sub_0x56c73f0 rbp+0x3a field");
static_assert(offsetof(sub_56c73f0_rbp, f3e) == 0x3e, "sub_0x56c73f0 rbp+0x3e field");
static_assert(offsetof(sub_56c73f0_rbp, f40) == 0x40, "sub_0x56c73f0 rbp+0x40 field");
static_assert(offsetof(sub_56c73f0_rbp, f44) == 0x44, "sub_0x56c73f0 rbp+0x44 field");
static_assert(offsetof(sub_56c73f0_rbp, f48) == 0x48, "sub_0x56c73f0 rbp+0x48 field");
static_assert(offsetof(sub_56c73f0_rbp, f80) == 0x80, "sub_0x56c73f0 rbp+0x80 field");
static_assert(offsetof(sub_56c73f0_rbp, f88) == 0x88, "sub_0x56c73f0 rbp+0x88 field");
static_assert(offsetof(sub_56c73f0_rbp, f90) == 0x90, "sub_0x56c73f0 rbp+0x90 field");
static_assert(offsetof(sub_56c73f0_rbp, fa0) == 0xa0, "sub_0x56c73f0 rbp+0xa0 field");
static_assert(offsetof(sub_56c73f0_rbp, fa8) == 0xa8, "sub_0x56c73f0 rbp+0xa8 field");
static_assert(offsetof(sub_56c73f0_rbp, fb0) == 0xb0, "sub_0x56c73f0 rbp+0xb0 field");
static_assert(offsetof(sub_56c73f0_rbp, fb8) == 0xb8, "sub_0x56c73f0 rbp+0xb8 field");
static_assert(offsetof(sub_56c73f0_rbp, fc8) == 0xc8, "sub_0x56c73f0 rbp+0xc8 field");
static_assert(offsetof(sub_56c73f0_rbp, fd8) == 0xd8, "sub_0x56c73f0 rbp+0xd8 field");
static_assert(offsetof(sub_56c73f0_rbp, fe0) == 0xe0, "sub_0x56c73f0 rbp+0xe0 field");
static_assert(offsetof(sub_56c73f0_rbp, ff0) == 0xf0, "sub_0x56c73f0 rbp+0xf0 field");
static_assert(offsetof(sub_56c73f0_rbp, f100) == 0x100, "sub_0x56c73f0 rbp+0x100 field");
static_assert(offsetof(sub_56c73f0_rbp, f110) == 0x110, "sub_0x56c73f0 rbp+0x110 field");
static_assert(offsetof(sub_56c73f0_rbp, f120) == 0x120, "sub_0x56c73f0 rbp+0x120 field");
static_assert(offsetof(sub_56c73f0_rbp, f130) == 0x130, "sub_0x56c73f0 rbp+0x130 field");
static_assert(offsetof(sub_56c73f0_rbp, f140) == 0x140, "sub_0x56c73f0 rbp+0x140 field");
static_assert(offsetof(sub_56c73f0_rbp, f150) == 0x150, "sub_0x56c73f0 rbp+0x150 field");
static_assert(offsetof(sub_56c73f0_rbp, f160) == 0x160, "sub_0x56c73f0 rbp+0x160 field");
static_assert(offsetof(sub_56c73f0_rbp, f170) == 0x170, "sub_0x56c73f0 rbp+0x170 field");
static_assert(offsetof(sub_56c73f0_rbp, f178) == 0x178, "sub_0x56c73f0 rbp+0x178 field");
static_assert(offsetof(sub_56c73f0_rbp, f179) == 0x179, "sub_0x56c73f0 rbp+0x179 field");
static_assert(offsetof(sub_56c73f0_rbp, f180) == 0x180, "sub_0x56c73f0 rbp+0x180 field");
static_assert(offsetof(sub_56c73f0_rbp, f188) == 0x188, "sub_0x56c73f0 rbp+0x188 field");
static_assert(offsetof(sub_56c73f0_rbp, f198) == 0x198, "sub_0x56c73f0 rbp+0x198 field");
static_assert(offsetof(sub_56c73f0_rbp, f1a0) == 0x1a0, "sub_0x56c73f0 rbp+0x1a0 field");
static_assert(offsetof(sub_56c73f0_rbp, f1b0) == 0x1b0, "sub_0x56c73f0 rbp+0x1b0 field");
static_assert(offsetof(sub_56c73f0_rbp, f1c0) == 0x1c0, "sub_0x56c73f0 rbp+0x1c0 field");
static_assert(offsetof(sub_56c73f0_rbp, f1c8) == 0x1c8, "sub_0x56c73f0 rbp+0x1c8 field");
static_assert(offsetof(sub_56c73f0_rbp, f1d8) == 0x1d8, "sub_0x56c73f0 rbp+0x1d8 field");
static_assert(offsetof(sub_56c73f0_rbp, f1e8) == 0x1e8, "sub_0x56c73f0 rbp+0x1e8 field");
static_assert(offsetof(sub_56c73f0_rbp, f1f0) == 0x1f0, "sub_0x56c73f0 rbp+0x1f0 field");
static_assert(offsetof(sub_56c73f0_rbp, f200) == 0x200, "sub_0x56c73f0 rbp+0x200 field");
static_assert(offsetof(sub_56c73f0_rbp, f208) == 0x208, "sub_0x56c73f0 rbp+0x208 field");
static_assert(offsetof(sub_56c73f0_rbp, f210) == 0x210, "sub_0x56c73f0 rbp+0x210 field");
static_assert(offsetof(sub_56c73f0_rbp, f220) == 0x220, "sub_0x56c73f0 rbp+0x220 field");
static_assert(offsetof(sub_56c73f0_rbp, f229) == 0x229, "sub_0x56c73f0 rbp+0x229 field");
static_assert(offsetof(sub_56c73f0_rbp, f23a) == 0x23a, "sub_0x56c73f0 rbp+0x23a field");
static_assert(offsetof(sub_56c73f0_rbp, f23e) == 0x23e, "sub_0x56c73f0 rbp+0x23e field");
static_assert(offsetof(sub_56c73f0_rbp, f240) == 0x240, "sub_0x56c73f0 rbp+0x240 field");
static_assert(offsetof(sub_56c73f0_rbp, f250) == 0x250, "sub_0x56c73f0 rbp+0x250 field");
static_assert(offsetof(sub_56c73f0_rbp, f259) == 0x259, "sub_0x56c73f0 rbp+0x259 field");
static_assert(offsetof(sub_56c73f0_rbp, f26a) == 0x26a, "sub_0x56c73f0 rbp+0x26a field");
static_assert(offsetof(sub_56c73f0_rbp, f26e) == 0x26e, "sub_0x56c73f0 rbp+0x26e field");
static_assert(offsetof(sub_56c73f0_rbp, f270) == 0x270, "sub_0x56c73f0 rbp+0x270 field");
static_assert(offsetof(sub_56c73f0_rbp, f274) == 0x274, "sub_0x56c73f0 rbp+0x274 field");
static_assert(offsetof(sub_56c73f0_rbp, f2b0) == 0x2b0, "sub_0x56c73f0 rbp+0x2b0 field");
static_assert(offsetof(sub_56c73f0_rbp, f2c0) == 0x2c0, "sub_0x56c73f0 rbp+0x2c0 field");
static_assert(offsetof(sub_56c73f0_rbp, f2c8) == 0x2c8, "sub_0x56c73f0 rbp+0x2c8 field");
static_assert(offsetof(sub_56c73f0_rbp, f2d0) == 0x2d0, "sub_0x56c73f0 rbp+0x2d0 field");
static_assert(offsetof(sub_56c73f0_rbp, f2d8) == 0x2d8, "sub_0x56c73f0 rbp+0x2d8 field");
static_assert(offsetof(sub_56c73f0_rbp, f2e0) == 0x2e0, "sub_0x56c73f0 rbp+0x2e0 field");
static_assert(offsetof(sub_56c73f0_rbp, f2e8) == 0x2e8, "sub_0x56c73f0 rbp+0x2e8 field");
static_assert(offsetof(sub_56c73f0_rbp, f300) == 0x300, "sub_0x56c73f0 rbp+0x300 field");
static_assert(offsetof(sub_56c73f0_rbp, f310) == 0x310, "sub_0x56c73f0 rbp+0x310 field");
static_assert(offsetof(sub_56c73f0_rbp, f318) == 0x318, "sub_0x56c73f0 rbp+0x318 field");
static_assert(offsetof(sub_56c73f0_rbp, f320) == 0x320, "sub_0x56c73f0 rbp+0x320 field");
static_assert(offsetof(sub_56c73f0_rbp, f321) == 0x321, "sub_0x56c73f0 rbp+0x321 field");
static_assert(offsetof(sub_56c73f0_rbp, f330) == 0x330, "sub_0x56c73f0 rbp+0x330 field");
static_assert(offsetof(sub_56c73f0_rbp, f338) == 0x338, "sub_0x56c73f0 rbp+0x338 field");
static_assert(offsetof(sub_56c73f0_rbp, f340) == 0x340, "sub_0x56c73f0 rbp+0x340 field");
static_assert(offsetof(sub_56c73f0_rbp, f348) == 0x348, "sub_0x56c73f0 rbp+0x348 field");
static_assert(offsetof(sub_56c73f0_rbp, f358) == 0x358, "sub_0x56c73f0 rbp+0x358 field");
static_assert(offsetof(sub_56c73f0_rbp, f368) == 0x368, "sub_0x56c73f0 rbp+0x368 field");
static_assert(offsetof(sub_56c73f0_rbp, f370) == 0x370, "sub_0x56c73f0 rbp+0x370 field");
static_assert(offsetof(sub_56c73f0_rbp, f380) == 0x380, "sub_0x56c73f0 rbp+0x380 field");
static_assert(offsetof(sub_56c73f0_rbp, f390) == 0x390, "sub_0x56c73f0 rbp+0x390 field");
static_assert(offsetof(sub_56c73f0_rbp, f3a0) == 0x3a0, "sub_0x56c73f0 rbp+0x3a0 field");
static_assert(offsetof(sub_56c73f0_rbp, f3b0) == 0x3b0, "sub_0x56c73f0 rbp+0x3b0 field");
static_assert(offsetof(sub_56c73f0_rbp, f3c0) == 0x3c0, "sub_0x56c73f0 rbp+0x3c0 field");
static_assert(offsetof(sub_56c73f0_rbp, f3d0) == 0x3d0, "sub_0x56c73f0 rbp+0x3d0 field");
static_assert(offsetof(sub_56c73f0_rbp, f3e0) == 0x3e0, "sub_0x56c73f0 rbp+0x3e0 field");
static_assert(offsetof(sub_56c73f0_rbp, f3f0) == 0x3f0, "sub_0x56c73f0 rbp+0x3f0 field");
static_assert(offsetof(sub_56c73f0_rbp, f400) == 0x400, "sub_0x56c73f0 rbp+0x400 field");
static_assert(offsetof(sub_56c73f0_rbp, f468) == 0x468, "sub_0x56c73f0 rbp+0x468 field");
static_assert(offsetof(sub_56c73f0_rbp, f470) == 0x470, "sub_0x56c73f0 rbp+0x470 field");
static_assert(offsetof(sub_56c73f0_rbp, f478) == 0x478, "sub_0x56c73f0 rbp+0x478 field");
static_assert(sizeof(sub_56c73f0_rbp) >= 0x480, "sub_0x56c73f0 rbp sizeof lower bound");

static_assert(offsetof(sub_56c73f0_rbx, f0) == 0x0, "sub_0x56c73f0 rbx+0x0 field");
static_assert(offsetof(sub_56c73f0_rbx, f10) == 0x10, "sub_0x56c73f0 rbx+0x10 field");
static_assert(offsetof(sub_56c73f0_rbx, f20) == 0x20, "sub_0x56c73f0 rbx+0x20 field");
static_assert(sizeof(sub_56c73f0_rbx) >= 0x28, "sub_0x56c73f0 rbx sizeof lower bound");

static_assert(offsetof(sub_56c73f0_rsp, f20) == 0x20, "sub_0x56c73f0 rsp+0x20 field");
static_assert(offsetof(sub_56c73f0_rsp, f80) == 0x80, "sub_0x56c73f0 rsp+0x80 field");
static_assert(sizeof(sub_56c73f0_rsp) >= 0x81, "sub_0x56c73f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), from register and stack use in the listing.
// 0x56c73f0  push rbp; 0x56c73f1  push rsi; 0x56c73f2  push rdi; 0x56c73f3  push rbx
// rcx = arg1 (context, used as arg1 of sub_56c7eb0); rdx = arg2 (never read);
// r8 = arg3 (0x65-byte descriptor read at 0x0..0x64); r9 = arg4 (0x124-byte block);
// [entry rsp+0x28] = arg5 (never read); [entry rsp+0x30] = arg6 (std::string layout:
// data/size/cap at +0x0/+0x10/+0x18); [entry rsp+0x38] = arg7 and [entry rsp+0x40] =
// arg8 (0x28-byte blocks copied verbatim). 0x56c7ab0  mov al,1 -> returns bool.
bool sub_56c73f0(void* context, void* arg2, sub_56c73f0_r8* desc, sub_56c73f0_r9* params,
                 void* arg5, sub_56c73f0_rbx* name, sub_56c73f0_rax* arg7, sub_56c73f0_rax* arg8);

} // namespace native::helpers
