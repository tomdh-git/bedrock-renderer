#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67c82f0, reverse-engineered from the disassembly
// of [0x67c82f0, 0x67c9421), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c82f0_rcx {
    std::uint8_t pad0x00[0x250];   // +0x00..+0x24f padding (no observed access)
    std::uint8_t f250;   // // +0x250: std::uint8_t W  (R/W cited: 0x67c8325:W)
    std::uint8_t pad0x251[0x7];   // +0x251..+0x257 padding (no observed access)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x67c8332:W)
    std::uint8_t pad0x259[0x3];   // +0x259..+0x25b padding (no observed access)
    std::uint8_t f25c;   // // +0x25c: std::uint8_t W  (R/W cited: 0x67c833f:W)
    std::uint8_t pad0x25d[0x3];   // +0x25d..+0x25f padding (no observed access)
    std::uint8_t f260;   // // +0x260: std::uint8_t W  (R/W cited: 0x67c834c:W)
    std::uint8_t pad0x261[0x3];   // +0x261..+0x263 padding (no observed access)
    std::uint8_t f264;   // // +0x264: std::uint8_t W  (R/W cited: 0x67c8359:W)
    std::uint8_t pad0x265[0x3];   // +0x265..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t W  (R/W cited: 0x67c8375:W)
    std::uint8_t pad0x269[0x3];   // +0x269..+0x26b padding (no observed access)
    std::uint8_t f26c;   // // +0x26c: std::uint8_t W  (R/W cited: 0x67c8367:W)
    std::uint8_t pad0x26d[0x3];   // +0x26d..+0x26f padding (no observed access)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x67c8398:W)
    std::uint64_t f280[2];   // // +0x280: std::uint64_t[2] W  (R/W cited: 0x67c83a0:W)
    std::uint64_t f290[2];   // // +0x290: std::uint64_t[2] W  (R/W cited: 0x67c83a8:W)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x67c83b0:W)
    std::uint64_t f2b0[2];   // // +0x2b0: std::uint64_t[2] W  (R/W cited: 0x67c83bf:W)
    std::uint64_t f2c0[2];   // // +0x2c0: std::uint64_t[2] W  (R/W cited: 0x67c83ce:W)
    // // +0x2cf: std::uint64_t[2] W  (R/W cited: 0x67c83dd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2d0[0x10];   // +0x2d0..+0x2df padding (no observed access)
    float f2e0;   // // +0x2e0: float W  (R/W cited: 0x67c83ed:W)
    float f2e4;   // // +0x2e4: float W  (R/W cited: 0x67c83fe:W)
    float f2e8;   // // +0x2e8: float W  (R/W cited: 0x67c840f:W)
    std::uint64_t f2ec[2];   // // +0x2ec: std::uint64_t[2] W  (R/W cited: 0x67c842c:W)
    std::uint8_t f2fc;   // // +0x2fc: std::uint8_t W  (R/W cited: 0x67c841e:W)
    std::uint8_t pad0x2fd[0x3];   // +0x2fd..+0x2ff padding (no observed access)
    std::uint64_t f300[2];   // // +0x300: std::uint64_t[2] W  (R/W cited: 0x67c8458:W)
    std::uint64_t f310[2];   // // +0x310: std::uint64_t[2] W  (R/W cited: 0x67c8450:W)
    std::uint8_t f320;   // // +0x320: std::uint8_t W  (R/W cited: 0x67c843b:W)
    std::uint8_t pad0x321[0x7];   // +0x321..+0x327 padding (no observed access)
    std::uint64_t f328[2];   // // +0x328: std::uint64_t[2] R/W  (R/W cited: 0x67c8463:W, 0x67c8482:W, 0x67c8675:R)
    // // +0x330: std::uint8_t W  (R/W cited: 0x67c8490:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f338[2];   // // +0x338: std::uint64_t[2] W  (R/W cited: 0x67c849e:W)
    std::uint8_t f348;   // // +0x348: std::uint8_t W  (R/W cited: 0x67c84ac:W)
    std::uint8_t pad0x349[0x7];   // +0x349..+0x34f padding (no observed access)
    std::uint64_t f350[2];   // // +0x350: std::uint64_t[2] W  (R/W cited: 0x67c84cf:W)
    std::uint64_t f360[2];   // // +0x360: std::uint64_t[2] W  (R/W cited: 0x67c84d7:W)
    std::uint64_t f370[2];   // // +0x370: std::uint64_t[2] W  (R/W cited: 0x67c84df:W)
    std::uint64_t f380[2];   // // +0x380: std::uint64_t[2] W  (R/W cited: 0x67c84e7:W)
    std::uint64_t f390[2];   // // +0x390: std::uint64_t[2] W  (R/W cited: 0x67c84f6:W)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t R  (R/W cited: 0x67c8522:R)
    std::uint8_t pad0x3a1[0x51f];   // +0x3a1..+0x8bf padding (no observed access)
    std::uint64_t f8c0;   // // +0x8c0: std::uint64_t R/W  (R/W cited: 0x67c84fe:W, 0x67c8579:R, 0x67c8583:W)
    std::uint8_t f8c8;   // // +0x8c8: std::uint8_t R  (R/W cited: 0x67c8680:R)
    std::uint8_t pad0x8c9[0x13f];   // +0x8c9..+0xa07 padding (no observed access)
    std::uint8_t fa08;   // // +0xa08: std::uint8_t R/W  (R/W cited: 0x67c86a0:W, 0x67c87a3:R)
    std::uint8_t pad0xa09[0x7];   // +0xa09..+0xa0f padding (no observed access)
    std::uint8_t fa10;   // // +0xa10: std::uint8_t W  (R/W cited: 0x67c86ad:W)
    std::uint8_t pad0xa11[0x7];   // +0xa11..+0xa17 padding (no observed access)
    std::uint64_t fa18[2];   // // +0xa18: std::uint64_t[2] W  (R/W cited: 0x67c86b7:W, 0x67c8765:W)
    // // +0xa20: std::uint8_t W  (R/W cited: 0x67c876c:W, 0x67c879c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fa28;   // // +0xa28: std::uint64_t W  (R/W cited: 0x67c86bf:W, 0x67c8776:W)
    std::uint64_t fa30[2];   // // +0xa30: std::uint64_t[2] W  (R/W cited: 0x67c87d3:W)
    std::uint64_t fa40[2];   // // +0xa40: std::uint64_t[2] W  (R/W cited: 0x67c87cb:W)
    std::uint64_t fa50[2];   // // +0xa50: std::uint64_t[2] W  (R/W cited: 0x67c87c3:W)
    std::uint64_t fa60[2];   // // +0xa60: std::uint64_t[2] W  (R/W cited: 0x67c87e9:W)
    std::uint64_t fa70[2];   // // +0xa70: std::uint64_t[2] W  (R/W cited: 0x67c87f1:W)
    float fa80;   // // +0xa80: float W  (R/W cited: 0x67c8801:W)
    float fa84;   // // +0xa84: float W  (R/W cited: 0x67c8812:W)
    float fa88;   // // +0xa88: float W  (R/W cited: 0x67c8823:W)
    float fa8c;   // // +0xa8c: float W  (R/W cited: 0x67c8834:W)
    float fa90;   // // +0xa90: float W  (R/W cited: 0x67c8845:W)
    float fa94;   // // +0xa94: float W  (R/W cited: 0x67c8856:W)
    float fa98;   // // +0xa98: float W  (R/W cited: 0x67c8867:W)
    float fa9c;   // // +0xa9c: float W  (R/W cited: 0x67c8878:W)
    float faa0;   // // +0xaa0: float W  (R/W cited: 0x67c8889:W)
    std::uint8_t faa4;   // // +0xaa4: std::uint8_t W  (R/W cited: 0x67c8899:W)
    std::uint8_t pad0xaa5[0x1];   // +0xaa5..+0xaa5 padding (no observed access)
    std::uint8_t faa6;   // // +0xaa6: std::uint8_t W  (R/W cited: 0x67c88a8:W)
    std::uint8_t pad0xaa7[0x1];   // +0xaa7..+0xaa7 padding (no observed access)
    float faa8;   // // +0xaa8: float W  (R/W cited: 0x67c88b7:W)
    float faac;   // // +0xaac: float W  (R/W cited: 0x67c88c8:W)
    float fab0;   // // +0xab0: float W  (R/W cited: 0x67c88d9:W)
    float fab4;   // // +0xab4: float W  (R/W cited: 0x67c88ea:W)
    float fab8;   // // +0xab8: float W  (R/W cited: 0x67c88fb:W)
    float fabc;   // // +0xabc: float W  (R/W cited: 0x67c890c:W)
    float fac0;   // // +0xac0: float W  (R/W cited: 0x67c891d:W)
    float fac4;   // // +0xac4: float W  (R/W cited: 0x67c892e:W)
    float fac8;   // // +0xac8: float W  (R/W cited: 0x67c893f:W)
    float facc;   // // +0xacc: float W  (R/W cited: 0x67c8950:W)
    std::uint8_t fad0;   // // +0xad0: std::uint8_t W  (R/W cited: 0x67c8960:W)
    std::uint8_t pad0xad1[0x1];   // +0xad1..+0xad1 padding (no observed access)
    std::uint8_t fad2;   // // +0xad2: std::uint8_t W  (R/W cited: 0x67c896f:W)
    std::uint8_t pad0xad3[0x1];   // +0xad3..+0xad3 padding (no observed access)
    float fad4;   // // +0xad4: float W  (R/W cited: 0x67c897e:W)
    float fad8;   // // +0xad8: float W  (R/W cited: 0x67c898f:W)
    float fadc;   // // +0xadc: float W  (R/W cited: 0x67c89a0:W)
    float fae0;   // // +0xae0: float W  (R/W cited: 0x67c89b1:W)
    float fae4;   // // +0xae4: float W  (R/W cited: 0x67c89c2:W)
    float fae8;   // // +0xae8: float W  (R/W cited: 0x67c89d3:W)
    float faec;   // // +0xaec: float W  (R/W cited: 0x67c89e4:W)
    float faf0;   // // +0xaf0: float W  (R/W cited: 0x67c89f5:W)
    float faf4;   // // +0xaf4: float W  (R/W cited: 0x67c8a06:W)
    std::uint8_t faf8;   // // +0xaf8: std::uint8_t W  (R/W cited: 0x67c8a16:W)
    std::uint8_t pad0xaf9[0x1];   // +0xaf9..+0xaf9 padding (no observed access)
    std::uint8_t fafa;   // // +0xafa: std::uint8_t W  (R/W cited: 0x67c8a25:W)
    std::uint8_t pad0xafb[0x1];   // +0xafb..+0xafb padding (no observed access)
    float fafc;   // // +0xafc: float W  (R/W cited: 0x67c8a34:W)
    float fb00;   // // +0xb00: float W  (R/W cited: 0x67c8a45:W)
    float fb04;   // // +0xb04: float W  (R/W cited: 0x67c8a56:W)
    float fb08;   // // +0xb08: float W  (R/W cited: 0x67c8a67:W)
    float fb0c;   // // +0xb0c: float W  (R/W cited: 0x67c8a78:W)
    float fb10;   // // +0xb10: float W  (R/W cited: 0x67c8a89:W)
    float fb14;   // // +0xb14: float W  (R/W cited: 0x67c8a9a:W)
    float fb18;   // // +0xb18: float W  (R/W cited: 0x67c8aab:W)
    float fb1c;   // // +0xb1c: float W  (R/W cited: 0x67c8abc:W)
    std::uint8_t fb20;   // // +0xb20: std::uint8_t W  (R/W cited: 0x67c8acc:W)
    std::uint8_t pad0xb21[0x1];   // +0xb21..+0xb21 padding (no observed access)
    std::uint8_t fb22;   // // +0xb22: std::uint8_t W  (R/W cited: 0x67c8adb:W)
    std::uint8_t pad0xb23[0x1];   // +0xb23..+0xb23 padding (no observed access)
    float fb24;   // // +0xb24: float W  (R/W cited: 0x67c8aea:W)
    float fb28;   // // +0xb28: float W  (R/W cited: 0x67c8afb:W)
    float fb2c;   // // +0xb2c: float W  (R/W cited: 0x67c8b0c:W)
    float fb30;   // // +0xb30: float W  (R/W cited: 0x67c8b1d:W)
    float fb34;   // // +0xb34: float W  (R/W cited: 0x67c8b2e:W)
    float fb38;   // // +0xb38: float W  (R/W cited: 0x67c8b3f:W)
    float fb3c;   // // +0xb3c: float W  (R/W cited: 0x67c8b50:W)
    float fb40;   // // +0xb40: float W  (R/W cited: 0x67c8b61:W)
    float fb44;   // // +0xb44: float W  (R/W cited: 0x67c8b72:W)
    std::uint8_t fb48;   // // +0xb48: std::uint8_t W  (R/W cited: 0x67c8b90:W)
    std::uint8_t pad0xb49[0x1];   // +0xb49..+0xb49 padding (no observed access)
    std::uint8_t fb4a;   // // +0xb4a: std::uint8_t W  (R/W cited: 0x67c8b82:W)
    std::uint8_t pad0xb4b[0x1];   // +0xb4b..+0xb4b padding (no observed access)
    std::uint8_t fb4c;   // // +0xb4c: std::uint8_t W  (R/W cited: 0x67c8ba6:W)
    std::uint8_t pad0xb4d[0x5];   // +0xb4d..+0xb51 padding (no observed access)
    std::uint8_t fb52;   // // +0xb52: std::uint8_t W  (R/W cited: 0x67c8bad:W)
    std::uint8_t pad0xb53[0x9];   // +0xb53..+0xb5b padding (no observed access)
    float fb5c;   // // +0xb5c: float W  (R/W cited: 0x67c8bbc:W)
    float fb60;   // // +0xb60: float W  (R/W cited: 0x67c8bcd:W)
    float fb64;   // // +0xb64: float W  (R/W cited: 0x67c8bde:W)
    float fb68;   // // +0xb68: float W  (R/W cited: 0x67c8bef:W)
    float fb6c;   // // +0xb6c: float W  (R/W cited: 0x67c8c00:W)
    float fb70;   // // +0xb70: float W  (R/W cited: 0x67c8c11:W)
    float fb74;   // // +0xb74: float W  (R/W cited: 0x67c8c22:W)
    float fb78;   // // +0xb78: float W  (R/W cited: 0x67c8c33:W)
    float fb7c;   // // +0xb7c: float W  (R/W cited: 0x67c8c44:W)
    float fb80;   // // +0xb80: float W  (R/W cited: 0x67c8c55:W)
    float fb84;   // // +0xb84: float W  (R/W cited: 0x67c8c66:W)
    float fb88;   // // +0xb88: float W  (R/W cited: 0x67c8c77:W)
    float fb8c;   // // +0xb8c: float W  (R/W cited: 0x67c8c88:W)
    float fb90;   // // +0xb90: float W  (R/W cited: 0x67c8c99:W)
    float fb94;   // // +0xb94: float W  (R/W cited: 0x67c8caa:W)
    float fb98;   // // +0xb98: float W  (R/W cited: 0x67c8cbb:W)
    float fb9c;   // // +0xb9c: float W  (R/W cited: 0x67c8ccc:W)
    float fba0;   // // +0xba0: float W  (R/W cited: 0x67c8cdd:W)
    float fba4;   // // +0xba4: float W  (R/W cited: 0x67c8cee:W)
    float fba8;   // // +0xba8: float W  (R/W cited: 0x67c8cff:W)
    float fbac;   // // +0xbac: float W  (R/W cited: 0x67c8d10:W)
    float fbb0;   // // +0xbb0: float W  (R/W cited: 0x67c8d21:W)
    float fbb4;   // // +0xbb4: float W  (R/W cited: 0x67c8d32:W)
    float fbb8;   // // +0xbb8: float W  (R/W cited: 0x67c8d43:W)
    std::uint64_t fbbc[2];   // // +0xbbc: std::uint64_t[2] W  (R/W cited: 0x67c8d61:W)
    std::uint64_t fbcc[2];   // // +0xbcc: std::uint64_t[2] W  (R/W cited: 0x67c8d69:W)
    std::uint64_t fbdc[2];   // // +0xbdc: std::uint64_t[2] W  (R/W cited: 0x67c8d71:W)
    std::uint8_t fbec;   // // +0xbec: std::uint8_t W  (R/W cited: 0x67c8d80:W)
    std::uint8_t pad0xbed[0x7];   // +0xbed..+0xbf3 padding (no observed access)
    std::uint8_t fbf4;   // // +0xbf4: std::uint8_t R  (R/W cited: 0x67c8d87:R)
    std::uint8_t pad0xbf5[0x97];   // +0xbf5..+0xc8b padding (no observed access)
    std::uint64_t fc8c[2];   // // +0xc8c: std::uint64_t[2] W  (R/W cited: 0x67c8db5:W)
    std::uint64_t fc9c[2];   // // +0xc9c: std::uint64_t[2] W  (R/W cited: 0x67c8dbd:W)
    // // +0xca8: std::uint64_t[2] W  (R/W cited: 0x67c8dc5:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xcac[0xc];   // +0xcac..+0xcb7 padding (no observed access)
    std::uint8_t fcb8;   // // +0xcb8: std::uint8_t W  (R/W cited: 0x67c8dd3:W)
    std::uint8_t pad0xcb9[0x3];   // +0xcb9..+0xcbb padding (no observed access)
    std::uint8_t fcbc;   // // +0xcbc: std::uint8_t W  (R/W cited: 0x67c8de0:W)
    std::uint8_t pad0xcbd[0x3];   // +0xcbd..+0xcbf padding (no observed access)
    std::uint8_t fcc0;   // // +0xcc0: std::uint8_t W  (R/W cited: 0x67c8ded:W)
    std::uint8_t pad0xcc1[0x3];   // +0xcc1..+0xcc3 padding (no observed access)
    std::uint8_t fcc4;   // // +0xcc4: std::uint8_t W  (R/W cited: 0x67c8e08:W)
    std::uint8_t pad0xcc5[0x7];   // +0xcc5..+0xccb padding (no observed access)
    std::uint8_t fccc;   // // +0xccc: std::uint8_t W  (R/W cited: 0x67c8dfa:W)
    std::uint8_t pad0xccd[0x3];   // +0xccd..+0xccf padding (no observed access)
    std::uint64_t fcd0[2];   // // +0xcd0: std::uint64_t[2] W  (R/W cited: 0x67c8e23:W)
    std::uint8_t fce0;   // // +0xce0: std::uint8_t W  (R/W cited: 0x67c8e15:W)
    std::uint8_t pad0xce1[0x3];   // +0xce1..+0xce3 padding (no observed access)
    std::uint64_t fce4[2];   // // +0xce4: std::uint64_t[2] W  (R/W cited: 0x67c8e32:W)
    float fcf4;   // // +0xcf4: float W  (R/W cited: 0x67c8e42:W)
    float fcf8;   // // +0xcf8: float W  (R/W cited: 0x67c8e53:W)
    float fcfc;   // // +0xcfc: float W  (R/W cited: 0x67c8e64:W)
    std::uint64_t fd00[2];   // // +0xd00: std::uint64_t[2] W  (R/W cited: 0x67c8e9f:W)
    std::uint64_t fd10[2];   // // +0xd10: std::uint64_t[2] W  (R/W cited: 0x67c8e97:W)
    std::uint64_t fd20[2];   // // +0xd20: std::uint64_t[2] W  (R/W cited: 0x67c8e8f:W)
    std::uint8_t fd30;   // // +0xd30: std::uint8_t W  (R/W cited: 0x67c8e73:W)
    std::uint8_t pad0xd31[0x7];   // +0xd31..+0xd37 padding (no observed access)
    std::uint64_t fd38[2];   // // +0xd38: std::uint64_t[2] R/W  (R/W cited: 0x67c8ea7:R, 0x67c8eb2:W, 0x67c8ec1:W)
    // // +0xd40: std::uint8_t W  (R/W cited: 0x67c8ecf:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd48[2];   // // +0xd48: std::uint64_t[2] R/W  (R/W cited: 0x67c8edd:R, 0x67c8eeb:W)
    std::uint64_t fd58;   // // +0xd58: std::uint64_t W  (R/W cited: 0x67c8ef3:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c82f0_rdx {
    std::uint8_t pad0x00[0x250];   // +0x00..+0x24f padding (no observed access)
    std::uint64_t f250;   // // +0x250: std::uint64_t R  (R/W cited: 0x67c831e:R)
    std::uint32_t f258;   // // +0x258: std::uint32_t R  (R/W cited: 0x67c832c:R)
    std::uint32_t f25c;   // // +0x25c: std::uint32_t R  (R/W cited: 0x67c8339:R)
    std::uint32_t f260;   // // +0x260: std::uint32_t R  (R/W cited: 0x67c8346:R)
    std::uint32_t f264;   // // +0x264: std::uint32_t R  (R/W cited: 0x67c8353:R)
    std::uint32_t f268;   // // +0x268: std::uint32_t R  (R/W cited: 0x67c836f:R)
    std::uint16_t f26c;   // // +0x26c: std::uint16_t R  (R/W cited: 0x67c8360:R)
    std::uint8_t pad0x26e[0x2];   // +0x26e..+0x26f padding (no observed access)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] R  (R/W cited: 0x67c837c:R)
    std::uint64_t f280[2];   // // +0x280: std::uint64_t[2] R  (R/W cited: 0x67c8383:R)
    std::uint64_t f290[2];   // // +0x290: std::uint64_t[2] R  (R/W cited: 0x67c838a:R)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] R  (R/W cited: 0x67c8391:R)
    std::uint64_t f2b0[2];   // // +0x2b0: std::uint64_t[2] R  (R/W cited: 0x67c83b8:R)
    std::uint64_t f2c0[2];   // // +0x2c0: std::uint64_t[2] R  (R/W cited: 0x67c83c7:R)
    // // +0x2cf: std::uint64_t[2] R  (R/W cited: 0x67c83d6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2d0[0x10];   // +0x2d0..+0x2df padding (no observed access)
    float f2e0;   // // +0x2e0: float R  (R/W cited: 0x67c83e5:R)
    float f2e4;   // // +0x2e4: float R  (R/W cited: 0x67c83f6:R)
    float f2e8;   // // +0x2e8: float R  (R/W cited: 0x67c8407:R)
    std::uint64_t f2ec[2];   // // +0x2ec: std::uint64_t[2] R  (R/W cited: 0x67c8425:R)
    std::uint32_t f2fc;   // // +0x2fc: std::uint32_t R  (R/W cited: 0x67c8418:R)
    std::uint64_t f300[2];   // // +0x300: std::uint64_t[2] R  (R/W cited: 0x67c8442:R)
    std::uint64_t f310[2];   // // +0x310: std::uint64_t[2] R  (R/W cited: 0x67c8449:R)
    std::uint64_t f320;   // // +0x320: std::uint64_t R  (R/W cited: 0x67c8434:R)
    std::uint64_t f328;   // // +0x328: std::uint64_t R  (R/W cited: 0x67c847b:R)
    std::uint64_t f330;   // // +0x330: std::uint64_t R  (R/W cited: 0x67c846b:R, 0x67c8489:R)
    std::uint64_t f338[2];   // // +0x338: std::uint64_t[2] R  (R/W cited: 0x67c8497:R)
    std::uint32_t f348;   // // +0x348: std::uint32_t R  (R/W cited: 0x67c84a6:R)
    std::uint8_t pad0x34c[0x4];   // +0x34c..+0x34f padding (no observed access)
    std::uint64_t f350[2];   // // +0x350: std::uint64_t[2] R  (R/W cited: 0x67c84b3:R)
    std::uint64_t f360[2];   // // +0x360: std::uint64_t[2] R  (R/W cited: 0x67c84ba:R)
    std::uint64_t f370[2];   // // +0x370: std::uint64_t[2] R  (R/W cited: 0x67c84c1:R)
    std::uint64_t f380[2];   // // +0x380: std::uint64_t[2] R  (R/W cited: 0x67c84c8:R)
    std::uint64_t f390[2];   // // +0x390: std::uint64_t[2] R  (R/W cited: 0x67c84ef:R)
    std::uint8_t f3a0;   // // +0x3a0: std::uint8_t R  (R/W cited: 0x67c8529:R)
    std::uint8_t pad0x3a1[0x51f];   // +0x3a1..+0x8bf padding (no observed access)
    std::uint64_t f8c0;   // // +0x8c0: std::uint64_t R  (R/W cited: 0x67c8512:R)
    std::uint8_t f8c8;   // // +0x8c8: std::uint8_t R  (R/W cited: 0x67c8687:R)
    std::uint8_t pad0x8c9[0x13f];   // +0x8c9..+0xa07 padding (no observed access)
    std::uint64_t fa08;   // // +0xa08: std::uint64_t R  (R/W cited: 0x67c8699:R)
    std::uint32_t fa10;   // // +0xa10: std::uint32_t R  (R/W cited: 0x67c86a7:R)
    std::uint8_t pad0xa14[0x4];   // +0xa14..+0xa17 padding (no observed access)
    void* fa18;   // // +0xa18: void* R // vtable-call slot(s) slot 324,slot 423,slot 424,slot 426,slot 427,slot 429,slot 432,slot 435,slot 438,slot 441,slot 443,slot 444,slot 445,slot 447,slot 455,slot 457,slot 460,slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c86d1:R, 0x67c877d:R)
    void* fa20;   // // +0xa20: void* R // vtable-call slot(s) slot 0,slot 1,slot 430,slot 433,slot 436,slot 439,slot 442,slot 448,slot 480,slot 482  (R/W cited: 0x67c86ca:R, 0x67c8784:R)
    std::uint8_t pad0xa28[0x8];   // +0xa28..+0xa2f padding (no observed access)
    std::uint64_t fa30[2];   // // +0xa30: std::uint64_t[2] R  (R/W cited: 0x67c87ae:R)
    std::uint64_t fa40[2];   // // +0xa40: std::uint64_t[2] R  (R/W cited: 0x67c87b5:R)
    std::uint64_t fa50[2];   // // +0xa50: std::uint64_t[2] R  (R/W cited: 0x67c87bc:R)
    std::uint64_t fa60[2];   // // +0xa60: std::uint64_t[2] R  (R/W cited: 0x67c87db:R)
    std::uint64_t fa70[2];   // // +0xa70: std::uint64_t[2] R  (R/W cited: 0x67c87e2:R)
    float fa80;   // // +0xa80: float R  (R/W cited: 0x67c87f9:R)
    float fa84;   // // +0xa84: float R  (R/W cited: 0x67c880a:R)
    float fa88;   // // +0xa88: float R  (R/W cited: 0x67c881b:R)
    float fa8c;   // // +0xa8c: float R  (R/W cited: 0x67c882c:R)
    float fa90;   // // +0xa90: float R  (R/W cited: 0x67c883d:R)
    float fa94;   // // +0xa94: float R  (R/W cited: 0x67c884e:R)
    float fa98;   // // +0xa98: float R  (R/W cited: 0x67c885f:R)
    float fa9c;   // // +0xa9c: float R  (R/W cited: 0x67c8870:R)
    float faa0;   // // +0xaa0: float R  (R/W cited: 0x67c8881:R)
    std::uint16_t faa4;   // // +0xaa4: std::uint16_t R  (R/W cited: 0x67c8892:R)
    std::uint8_t faa6;   // // +0xaa6: std::uint8_t R  (R/W cited: 0x67c88a1:R)
    std::uint8_t pad0xaa7[0x1];   // +0xaa7..+0xaa7 padding (no observed access)
    float faa8;   // // +0xaa8: float R  (R/W cited: 0x67c88af:R)
    float faac;   // // +0xaac: float R  (R/W cited: 0x67c88c0:R)
    float fab0;   // // +0xab0: float R  (R/W cited: 0x67c88d1:R)
    float fab4;   // // +0xab4: float R  (R/W cited: 0x67c88e2:R)
    float fab8;   // // +0xab8: float R  (R/W cited: 0x67c88f3:R)
    float fabc;   // // +0xabc: float R  (R/W cited: 0x67c8904:R)
    float fac0;   // // +0xac0: float R  (R/W cited: 0x67c8915:R)
    float fac4;   // // +0xac4: float R  (R/W cited: 0x67c8926:R)
    float fac8;   // // +0xac8: float R  (R/W cited: 0x67c8937:R)
    float facc;   // // +0xacc: float R  (R/W cited: 0x67c8948:R)
    std::uint16_t fad0;   // // +0xad0: std::uint16_t R  (R/W cited: 0x67c8959:R)
    std::uint8_t fad2;   // // +0xad2: std::uint8_t R  (R/W cited: 0x67c8968:R)
    std::uint8_t pad0xad3[0x1];   // +0xad3..+0xad3 padding (no observed access)
    float fad4;   // // +0xad4: float R  (R/W cited: 0x67c8976:R)
    float fad8;   // // +0xad8: float R  (R/W cited: 0x67c8987:R)
    float fadc;   // // +0xadc: float R  (R/W cited: 0x67c8998:R)
    float fae0;   // // +0xae0: float R  (R/W cited: 0x67c89a9:R)
    float fae4;   // // +0xae4: float R  (R/W cited: 0x67c89ba:R)
    float fae8;   // // +0xae8: float R  (R/W cited: 0x67c89cb:R)
    float faec;   // // +0xaec: float R  (R/W cited: 0x67c89dc:R)
    float faf0;   // // +0xaf0: float R  (R/W cited: 0x67c89ed:R)
    float faf4;   // // +0xaf4: float R  (R/W cited: 0x67c89fe:R)
    std::uint16_t faf8;   // // +0xaf8: std::uint16_t R  (R/W cited: 0x67c8a0f:R)
    std::uint8_t fafa;   // // +0xafa: std::uint8_t R  (R/W cited: 0x67c8a1e:R)
    std::uint8_t pad0xafb[0x1];   // +0xafb..+0xafb padding (no observed access)
    float fafc;   // // +0xafc: float R  (R/W cited: 0x67c8a2c:R)
    float fb00;   // // +0xb00: float R  (R/W cited: 0x67c8a3d:R)
    float fb04;   // // +0xb04: float R  (R/W cited: 0x67c8a4e:R)
    float fb08;   // // +0xb08: float R  (R/W cited: 0x67c8a5f:R)
    float fb0c;   // // +0xb0c: float R  (R/W cited: 0x67c8a70:R)
    float fb10;   // // +0xb10: float R  (R/W cited: 0x67c8a81:R)
    float fb14;   // // +0xb14: float R  (R/W cited: 0x67c8a92:R)
    float fb18;   // // +0xb18: float R  (R/W cited: 0x67c8aa3:R)
    float fb1c;   // // +0xb1c: float R  (R/W cited: 0x67c8ab4:R)
    std::uint16_t fb20;   // // +0xb20: std::uint16_t R  (R/W cited: 0x67c8ac5:R)
    std::uint8_t fb22;   // // +0xb22: std::uint8_t R  (R/W cited: 0x67c8ad4:R)
    std::uint8_t pad0xb23[0x1];   // +0xb23..+0xb23 padding (no observed access)
    float fb24;   // // +0xb24: float R  (R/W cited: 0x67c8ae2:R)
    float fb28;   // // +0xb28: float R  (R/W cited: 0x67c8af3:R)
    float fb2c;   // // +0xb2c: float R  (R/W cited: 0x67c8b04:R)
    float fb30;   // // +0xb30: float R  (R/W cited: 0x67c8b15:R)
    float fb34;   // // +0xb34: float R  (R/W cited: 0x67c8b26:R)
    float fb38;   // // +0xb38: float R  (R/W cited: 0x67c8b37:R)
    float fb3c;   // // +0xb3c: float R  (R/W cited: 0x67c8b48:R)
    float fb40;   // // +0xb40: float R  (R/W cited: 0x67c8b59:R)
    float fb44;   // // +0xb44: float R  (R/W cited: 0x67c8b6a:R)
    std::uint16_t fb48;   // // +0xb48: std::uint16_t R  (R/W cited: 0x67c8b89:R)
    std::uint8_t fb4a;   // // +0xb4a: std::uint8_t R  (R/W cited: 0x67c8b7b:R)
    std::uint8_t pad0xb4b[0x1];   // +0xb4b..+0xb4b padding (no observed access)
    std::uint64_t fb4c;   // // +0xb4c: std::uint64_t R  (R/W cited: 0x67c8b98:R)
    // // +0xb52: void* R // vtable-call slot(s) slot 427  (R/W cited: 0x67c8b9f:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xb54[0x8];   // +0xb54..+0xb5b padding (no observed access)
    float fb5c;   // // +0xb5c: float R  (R/W cited: 0x67c8bb4:R)
    float fb60;   // // +0xb60: float R  (R/W cited: 0x67c8bc5:R)
    float fb64;   // // +0xb64: float R  (R/W cited: 0x67c8bd6:R)
    float fb68;   // // +0xb68: float R  (R/W cited: 0x67c8be7:R)
    float fb6c;   // // +0xb6c: float R  (R/W cited: 0x67c8bf8:R)
    float fb70;   // // +0xb70: float R  (R/W cited: 0x67c8c09:R)
    float fb74;   // // +0xb74: float R  (R/W cited: 0x67c8c1a:R)
    float fb78;   // // +0xb78: float R  (R/W cited: 0x67c8c2b:R)
    float fb7c;   // // +0xb7c: float R  (R/W cited: 0x67c8c3c:R)
    float fb80;   // // +0xb80: float R  (R/W cited: 0x67c8c4d:R)
    float fb84;   // // +0xb84: float R  (R/W cited: 0x67c8c5e:R)
    float fb88;   // // +0xb88: float R  (R/W cited: 0x67c8c6f:R)
    float fb8c;   // // +0xb8c: float R  (R/W cited: 0x67c8c80:R)
    float fb90;   // // +0xb90: float R  (R/W cited: 0x67c8c91:R)
    float fb94;   // // +0xb94: float R  (R/W cited: 0x67c8ca2:R)
    float fb98;   // // +0xb98: float R  (R/W cited: 0x67c8cb3:R)
    float fb9c;   // // +0xb9c: float R  (R/W cited: 0x67c8cc4:R)
    float fba0;   // // +0xba0: float R  (R/W cited: 0x67c8cd5:R)
    float fba4;   // // +0xba4: float R  (R/W cited: 0x67c8ce6:R)
    float fba8;   // // +0xba8: float R  (R/W cited: 0x67c8cf7:R)
    float fbac;   // // +0xbac: float R  (R/W cited: 0x67c8d08:R)
    float fbb0;   // // +0xbb0: float R  (R/W cited: 0x67c8d19:R)
    float fbb4;   // // +0xbb4: float R  (R/W cited: 0x67c8d2a:R)
    float fbb8;   // // +0xbb8: float R  (R/W cited: 0x67c8d3b:R)
    std::uint64_t fbbc[2];   // // +0xbbc: std::uint64_t[2] R  (R/W cited: 0x67c8d4c:R)
    std::uint64_t fbcc[2];   // // +0xbcc: std::uint64_t[2] R  (R/W cited: 0x67c8d53:R)
    std::uint64_t fbdc[2];   // // +0xbdc: std::uint64_t[2] R  (R/W cited: 0x67c8d5a:R)
    std::uint64_t fbec;   // // +0xbec: std::uint64_t R  (R/W cited: 0x67c8d79:R)
    std::uint8_t fbf4;   // // +0xbf4: std::uint8_t R  (R/W cited: 0x67c8d8e:R)
    std::uint8_t pad0xbf5[0x97];   // +0xbf5..+0xc8b padding (no observed access)
    std::uint64_t fc8c[2];   // // +0xc8c: std::uint64_t[2] R  (R/W cited: 0x67c8da0:R)
    std::uint64_t fc9c[2];   // // +0xc9c: std::uint64_t[2] R  (R/W cited: 0x67c8da7:R)
    // // +0xca8: std::uint64_t[2] R  (R/W cited: 0x67c8dae:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xcac[0xc];   // +0xcac..+0xcb7 padding (no observed access)
    std::uint32_t fcb8;   // // +0xcb8: std::uint32_t R  (R/W cited: 0x67c8dcd:R)
    std::uint32_t fcbc;   // // +0xcbc: std::uint32_t R  (R/W cited: 0x67c8dda:R)
    std::uint32_t fcc0;   // // +0xcc0: std::uint32_t R  (R/W cited: 0x67c8de7:R)
    std::uint64_t fcc4;   // // +0xcc4: std::uint64_t R  (R/W cited: 0x67c8e01:R)
    std::uint32_t fccc;   // // +0xccc: std::uint32_t R  (R/W cited: 0x67c8df4:R)
    std::uint64_t fcd0[2];   // // +0xcd0: std::uint64_t[2] R  (R/W cited: 0x67c8e1c:R)
    std::uint32_t fce0;   // // +0xce0: std::uint32_t R  (R/W cited: 0x67c8e0f:R)
    std::uint64_t fce4[2];   // // +0xce4: std::uint64_t[2] R  (R/W cited: 0x67c8e2b:R)
    float fcf4;   // // +0xcf4: float R  (R/W cited: 0x67c8e3a:R)
    float fcf8;   // // +0xcf8: float R  (R/W cited: 0x67c8e4b:R)
    float fcfc;   // // +0xcfc: float R  (R/W cited: 0x67c8e5c:R)
    std::uint64_t fd00[2];   // // +0xd00: std::uint64_t[2] R  (R/W cited: 0x67c8e7a:R)
    std::uint64_t fd10[2];   // // +0xd10: std::uint64_t[2] R  (R/W cited: 0x67c8e81:R)
    std::uint64_t fd20[2];   // // +0xd20: std::uint64_t[2] R  (R/W cited: 0x67c8e88:R)
    std::uint32_t fd30;   // // +0xd30: std::uint32_t R  (R/W cited: 0x67c8e6d:R)
    std::uint8_t pad0xd34[0x4];   // +0xd34..+0xd37 padding (no observed access)
    std::uint64_t fd38[2];   // // +0xd38: std::uint64_t[2] R/W  (R/W cited: 0x67c8eba:R, 0x67c8ed6:W)
    // // +0xd40: std::uint64_t R  (R/W cited: 0x67c8ec8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fd48;   // // +0xd48: std::uint8_t R  (R/W cited: 0x67c8ee4:R, 0x67c8f0c:R)
    std::uint8_t pad0xd49[0x7];   // +0xd49..+0xd4f padding (no observed access)
    void* fd50;   // // +0xd50: void* R // vtable-call slot(s) slot 429,slot 432,slot 435,slot 438,slot 441,slot 443,slot 444,slot 445,slot 447,slot 455,slot 457,slot 460,slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c8efe:R, 0x67c8f05:R)
    std::uint8_t pad0xd58[0x8];   // +0xd58..+0xd5f padding (no observed access)
    std::uint8_t fd60;   // // +0xd60: std::uint8_t R  (R/W cited: 0x67c8f2c:R, 0x67c8f53:R)
    std::uint8_t pad0xd61[0x7];   // +0xd61..+0xd67 padding (no observed access)
    void* fd68;   // // +0xd68: void* R // vtable-call slot(s) slot 432,slot 435,slot 438,slot 441,slot 443,slot 444,slot 445,slot 447,slot 455,slot 457,slot 460,slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c8f45:R, 0x67c8f4c:R)
    std::uint8_t pad0xd70[0x8];   // +0xd70..+0xd77 padding (no observed access)
    std::uint8_t fd78;   // // +0xd78: std::uint8_t R  (R/W cited: 0x67c8f73:R, 0x67c8f9a:R)
    std::uint8_t pad0xd79[0x7];   // +0xd79..+0xd7f padding (no observed access)
    void* fd80;   // // +0xd80: void* R // vtable-call slot(s) slot 435,slot 438,slot 441,slot 443,slot 444,slot 445,slot 447,slot 455,slot 457,slot 460,slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c8f8c:R, 0x67c8f93:R)
    std::uint8_t pad0xd88[0x8];   // +0xd88..+0xd8f padding (no observed access)
    std::uint8_t fd90;   // // +0xd90: std::uint8_t R  (R/W cited: 0x67c8fba:R, 0x67c8fe1:R)
    std::uint8_t pad0xd91[0x7];   // +0xd91..+0xd97 padding (no observed access)
    void* fd98;   // // +0xd98: void* R // vtable-call slot(s) slot 438,slot 441,slot 443,slot 444,slot 445,slot 447,slot 455,slot 457,slot 460,slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c8fd3:R, 0x67c8fda:R)
    std::uint8_t pad0xda0[0x8];   // +0xda0..+0xda7 padding (no observed access)
    std::uint8_t fda8;   // // +0xda8: std::uint8_t R  (R/W cited: 0x67c9001:R, 0x67c9028:R)
    std::uint8_t pad0xda9[0x7];   // +0xda9..+0xdaf padding (no observed access)
    void* fdb0;   // // +0xdb0: void* R // vtable-call slot(s) slot 441,slot 443,slot 444,slot 445,slot 447,slot 455,slot 457,slot 460,slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c901a:R, 0x67c9021:R)
    std::uint8_t pad0xdb8[0x8];   // +0xdb8..+0xdbf padding (no observed access)
    std::uint8_t fdc0;   // // +0xdc0: std::uint8_t R  (R/W cited: 0x67c9048:R, 0x67c906f:R)
    std::uint8_t pad0xdc1[0x7];   // +0xdc1..+0xdc7 padding (no observed access)
    void* fdc8;   // // +0xdc8: void* R // vtable-call slot(s) slot 443,slot 444,slot 445,slot 447,slot 455,slot 457,slot 460,slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c9061:R, 0x67c9068:R)
    std::uint8_t pad0xdd0[0x8];   // +0xdd0..+0xdd7 padding (no observed access)
    std::uint64_t fdd8[2];   // // +0xdd8: std::uint64_t[2] R/W  (R/W cited: 0x67c909a:R, 0x67c90b6:W)
    // // +0xde0: std::uint64_t R  (R/W cited: 0x67c90a8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fde8;   // // +0xde8: std::uint64_t R  (R/W cited: 0x67c90bd:R)
    std::uint8_t fdf0;   // // +0xdf0: std::uint8_t R  (R/W cited: 0x67c90d2:R, 0x67c90f2:R)
    std::uint8_t pad0xdf1[0x7];   // +0xdf1..+0xdf7 padding (no observed access)
    std::uint64_t fdf8;   // // +0xdf8: std::uint64_t R  (R/W cited: 0x67c90eb:R, 0x67c90f9:R)
    std::uint8_t pad0xe00[0x8];   // +0xe00..+0xe07 padding (no observed access)
    std::uint64_t fe08[2];   // // +0xe08: std::uint64_t[2] R  (R/W cited: 0x67c9118:R)
    std::uint64_t fe18[2];   // // +0xe18: std::uint64_t[2] R  (R/W cited: 0x67c911f:R)
    // // +0xe24: std::uint64_t[2] R  (R/W cited: 0x67c9126:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xe28[0x10];   // +0xe28..+0xe37 padding (no observed access)
    std::uint64_t fe38;   // // +0xe38: std::uint64_t R  (R/W cited: 0x67c9146:R)
    std::uint64_t fe40[2];   // // +0xe40: std::uint64_t[2] R  (R/W cited: 0x67c9154:R)
    // // +0xe48: std::uint64_t W  (R/W cited: 0x67c9162:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe50[2];   // // +0xe50: std::uint64_t[2] R/W  (R/W cited: 0x67c915b:R, 0x67c9170:W)
    std::uint64_t fe60;   // // +0xe60: std::uint64_t R  (R/W cited: 0x67c9185:R)
    std::uint64_t fe68;   // // +0xe68: std::uint64_t R  (R/W cited: 0x67c91ae:R, 0x67c91ec:R)
    std::uint64_t fe70;   // // +0xe70: std::uint64_t R  (R/W cited: 0x67c91dc:R, 0x67c91fa:R)
    std::uint8_t fe78;   // // +0xe78: std::uint8_t R  (R/W cited: 0x67c919a:R)
    std::uint8_t pad0xe79[0x7];   // +0xe79..+0xe7f padding (no observed access)
    std::uint64_t fe80[2];   // // +0xe80: std::uint64_t[2] R  (R/W cited: 0x67c921c:R)
    std::uint64_t fe90;   // // +0xe90: std::uint64_t R  (R/W cited: 0x67c920e:R)
    std::uint64_t fe98;   // // +0xe98: std::uint64_t R  (R/W cited: 0x67c922a:R)
    std::uint32_t fea0;   // // +0xea0: std::uint32_t R  (R/W cited: 0x67c9238:R)
    std::uint8_t pad0xea4[0x4];   // +0xea4..+0xea7 padding (no observed access)
    std::uint64_t fea8;   // // +0xea8: std::uint64_t R  (R/W cited: 0x67c925b:R)
    std::uint64_t feb0;   // // +0xeb0: std::uint64_t R  (R/W cited: 0x67c924b:R, 0x67c9269:R)
    std::uint64_t feb8[2];   // // +0xeb8: std::uint64_t[2] R  (R/W cited: 0x67c9277:R)
    std::uint64_t fec8[2];   // // +0xec8: std::uint64_t[2] R  (R/W cited: 0x67c927e:R)
    float fed8;   // // +0xed8: float R  (R/W cited: 0x67c9293:R)
    float fedc;   // // +0xedc: float R  (R/W cited: 0x67c92a3:R)
    std::uint64_t fee0;   // // +0xee0: std::uint64_t R  (R/W cited: 0x67c92b3:R)
    std::uint32_t fee8;   // // +0xee8: std::uint32_t R  (R/W cited: 0x67c92c1:R)
    std::uint32_t feec;   // // +0xeec: std::uint32_t R  (R/W cited: 0x67c92cd:R)
    std::uint32_t fef0;   // // +0xef0: std::uint32_t R  (R/W cited: 0x67c92d9:R)
    std::uint32_t fef4;   // // +0xef4: std::uint32_t R  (R/W cited: 0x67c92e5:R)
    std::uint64_t fef8[2];   // // +0xef8: std::uint64_t[2] R  (R/W cited: 0x67c9312:R, 0x67c9352:R)
    // // +0xf00: std::uint64_t R  (R/W cited: 0x67c92fb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff08[2];   // // +0xf08: std::uint64_t[2] R  (R/W cited: 0x67c938c:R, 0x67c93cc:R)
    // // +0xf10: std::uint64_t R  (R/W cited: 0x67c9375:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c82f0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x67c8562:R, 0x67c860d:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x67c8565:R, 0x67c8610:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 321,slot 323,slot 324,slot 423,slot 424,slot 426,slot 429,slot 432,slot 435,slot 438,slot 441,slot 443,slot 444,slot 445,slot 447,slot 455,slot 457,slot 460,slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c8559:R, 0x67c8604:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67c863b:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67c863f:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x67c8632:R)
    std::uint8_t pad0x50[0xf0];   // +0x50..+0x13f padding (no observed access)
    void* f140;   // // +0x140: void* R // vtable-call slot(s) slot 325,slot 427  (R/W cited: 0x67c85b6:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c82f0_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67c8477:RW)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c82f0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0x67c8307:W, 0x67c93e8:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c82f0_rdi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 461,slot 462,slot 466,slot 467,slot 469,slot 470,slot 476,slot 479,slot 480,slot 481,slot 482  (R/W cited: 0x67c870f:R, 0x67c8744:R, 0x67c91c6:R, 0x67c91c9:W, 0x67c91ce:R, 0x67c91d1:W, 0x67c91d9:W, 0x67c932b:R, 0x67c932e:R, 0x67c9340:R, 0x67c93a5:R, 0x67c93a8:R, 0x67c93ba:R)
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0x67c8712:R, 0x67c8747:R, 0x67c91e8:RW, 0x67c9257:RW, 0x67c9307:RW, 0x67c9325:RW, 0x67c9343:R, 0x67c9381:RW, 0x67c939f:RW, 0x67c93bd:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67c933a:RW, 0x67c93b4:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x10[0x17];   // +0x10..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x67c8704:R)
    std::uint8_t pad0x28[0x118];   // +0x28..+0x13f padding (no observed access)
    std::uint64_t f140;   // // +0x140: std::uint64_t R/RW/W  (R/W cited: 0x67c8572:RW, 0x67c861d:R, 0x67c8627:W, 0x67c864c:R, 0x67c8656:W)
    std::uint8_t pad0x148[0xc18];   // +0x148..+0xd5f padding (no observed access)
    std::uint64_t fd60[2];   // // +0xd60: std::uint64_t[2] R/W  (R/W cited: 0x67c8f25:R, 0x67c8f33:W)
    std::uint64_t fd70;   // // +0xd70: std::uint64_t W  (R/W cited: 0x67c8f3a:W)
    std::uint64_t fd78[2];   // // +0xd78: std::uint64_t[2] R/W  (R/W cited: 0x67c8f6c:R, 0x67c8f7a:W)
    std::uint64_t fd88;   // // +0xd88: std::uint64_t W  (R/W cited: 0x67c8f81:W)
    std::uint64_t fd90[2];   // // +0xd90: std::uint64_t[2] R/W  (R/W cited: 0x67c8fb3:R, 0x67c8fc1:W)
    std::uint64_t fda0;   // // +0xda0: std::uint64_t W  (R/W cited: 0x67c8fc8:W)
    std::uint64_t fda8[2];   // // +0xda8: std::uint64_t[2] R/W  (R/W cited: 0x67c8ffa:R, 0x67c9008:W)
    std::uint64_t fdb8;   // // +0xdb8: std::uint64_t W  (R/W cited: 0x67c900f:W)
    std::uint64_t fdc0[2];   // // +0xdc0: std::uint64_t[2] R/W  (R/W cited: 0x67c9041:R, 0x67c904f:W)
    std::uint64_t fdd0;   // // +0xdd0: std::uint64_t W  (R/W cited: 0x67c9056:W)
    std::uint64_t fdd8[2];   // // +0xdd8: std::uint64_t[2] R/W  (R/W cited: 0x67c9088:R, 0x67c9093:W, 0x67c90a1:W)
    // // +0xde0: std::uint8_t W  (R/W cited: 0x67c90af:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fde8;   // // +0xde8: std::uint8_t W  (R/W cited: 0x67c90c4:W)
    std::uint8_t pad0xde9[0x7];   // +0xde9..+0xdef padding (no observed access)
    std::uint64_t fdf0[2];   // // +0xdf0: std::uint64_t[2] R/W  (R/W cited: 0x67c90cb:R, 0x67c90d9:W)
    std::uint64_t fe00;   // // +0xe00: std::uint64_t W  (R/W cited: 0x67c90e0:W)
    std::uint64_t fe08[2];   // // +0xe08: std::uint64_t[2] W  (R/W cited: 0x67c913f:W)
    std::uint64_t fe18[2];   // // +0xe18: std::uint64_t[2] W  (R/W cited: 0x67c9138:W)
    // // +0xe24: std::uint64_t[2] W  (R/W cited: 0x67c9131:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xe28[0x10];   // +0xe28..+0xe37 padding (no observed access)
    std::uint8_t fe38;   // // +0xe38: std::uint8_t W  (R/W cited: 0x67c914d:W)
    std::uint8_t pad0xe39[0x7];   // +0xe39..+0xe3f padding (no observed access)
    std::uint64_t fe40[2];   // // +0xe40: std::uint64_t[2] W  (R/W cited: 0x67c9177:W)
    std::uint64_t fe50[2];   // // +0xe50: std::uint64_t[2] W  (R/W cited: 0x67c917e:W)
    std::uint8_t fe60;   // // +0xe60: std::uint8_t W  (R/W cited: 0x67c918c:W)
    std::uint8_t pad0xe61[0x7];   // +0xe61..+0xe67 padding (no observed access)
    std::uint8_t fe68;   // // +0xe68: std::uint8_t R/W  (R/W cited: 0x67c91a7:R, 0x67c91f3:W)
    std::uint8_t pad0xe69[0x7];   // +0xe69..+0xe6f padding (no observed access)
    std::uint8_t fe70;   // // +0xe70: std::uint8_t W  (R/W cited: 0x67c9201:W)
    std::uint8_t pad0xe71[0x7];   // +0xe71..+0xe77 padding (no observed access)
    std::uint8_t fe78;   // // +0xe78: std::uint8_t W  (R/W cited: 0x67c9193:W, 0x67c9208:W)
    std::uint8_t pad0xe79[0x7];   // +0xe79..+0xe7f padding (no observed access)
    std::uint64_t fe80[2];   // // +0xe80: std::uint64_t[2] W  (R/W cited: 0x67c9223:W)
    std::uint8_t fe90;   // // +0xe90: std::uint8_t W  (R/W cited: 0x67c9215:W)
    std::uint8_t pad0xe91[0x7];   // +0xe91..+0xe97 padding (no observed access)
    std::uint8_t fe98;   // // +0xe98: std::uint8_t W  (R/W cited: 0x67c9231:W)
    std::uint8_t pad0xe99[0x7];   // +0xe99..+0xe9f padding (no observed access)
    std::uint8_t fea0;   // // +0xea0: std::uint8_t W  (R/W cited: 0x67c923e:W)
    std::uint8_t pad0xea1[0x7];   // +0xea1..+0xea7 padding (no observed access)
    std::uint64_t fea8[2];   // // +0xea8: std::uint64_t[2] W  (R/W cited: 0x67c9244:W, 0x67c9262:W)
    // // +0xeb0: std::uint8_t W  (R/W cited: 0x67c9270:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t feb8[2];   // // +0xeb8: std::uint64_t[2] W  (R/W cited: 0x67c9285:W)
    std::uint64_t fec8[2];   // // +0xec8: std::uint64_t[2] W  (R/W cited: 0x67c928c:W)
    float fed8;   // // +0xed8: float W  (R/W cited: 0x67c929b:W)
    float fedc;   // // +0xedc: float W  (R/W cited: 0x67c92ab:W)
    std::uint8_t fee0;   // // +0xee0: std::uint8_t W  (R/W cited: 0x67c92ba:W)
    std::uint8_t pad0xee1[0x7];   // +0xee1..+0xee7 padding (no observed access)
    std::uint8_t fee8;   // // +0xee8: std::uint8_t W  (R/W cited: 0x67c92c7:W)
    std::uint8_t pad0xee9[0x3];   // +0xee9..+0xeeb padding (no observed access)
    std::uint8_t feec;   // // +0xeec: std::uint8_t W  (R/W cited: 0x67c92d3:W)
    std::uint8_t pad0xeed[0x3];   // +0xeed..+0xeef padding (no observed access)
    std::uint8_t fef0;   // // +0xef0: std::uint8_t W  (R/W cited: 0x67c92df:W)
    std::uint8_t pad0xef1[0x3];   // +0xef1..+0xef3 padding (no observed access)
    std::uint8_t fef4;   // // +0xef4: std::uint8_t W  (R/W cited: 0x67c92eb:W)
    std::uint8_t pad0xef5[0x3];   // +0xef5..+0xef7 padding (no observed access)
    std::uint64_t fef8[2];   // // +0xef8: std::uint64_t[2] W  (R/W cited: 0x67c92f4:W, 0x67c9319:W, 0x67c9359:W)
    // // +0xf00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 480,slot 482  (R/W cited: 0x67c930b:R, 0x67c9360:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff08[2];   // // +0xf08: std::uint64_t[2] W  (R/W cited: 0x67c936e:W, 0x67c9393:W, 0x67c93d3:W)
    // // +0xf10: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 482  (R/W cited: 0x67c9385:R, 0x67c93da:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67c82f0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67c82ff:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67c82f0_rcx, f250) == 0x250, "sub_0x67c82f0 rcx+0x250 field");
static_assert(offsetof(sub_67c82f0_rcx, f258) == 0x258, "sub_0x67c82f0 rcx+0x258 field");
static_assert(offsetof(sub_67c82f0_rcx, f25c) == 0x25c, "sub_0x67c82f0 rcx+0x25c field");
static_assert(offsetof(sub_67c82f0_rcx, f260) == 0x260, "sub_0x67c82f0 rcx+0x260 field");
static_assert(offsetof(sub_67c82f0_rcx, f264) == 0x264, "sub_0x67c82f0 rcx+0x264 field");
static_assert(offsetof(sub_67c82f0_rcx, f268) == 0x268, "sub_0x67c82f0 rcx+0x268 field");
static_assert(offsetof(sub_67c82f0_rcx, f26c) == 0x26c, "sub_0x67c82f0 rcx+0x26c field");
static_assert(offsetof(sub_67c82f0_rcx, f270) == 0x270, "sub_0x67c82f0 rcx+0x270 field");
static_assert(offsetof(sub_67c82f0_rcx, f280) == 0x280, "sub_0x67c82f0 rcx+0x280 field");
static_assert(offsetof(sub_67c82f0_rcx, f290) == 0x290, "sub_0x67c82f0 rcx+0x290 field");
static_assert(offsetof(sub_67c82f0_rcx, f2a0) == 0x2a0, "sub_0x67c82f0 rcx+0x2a0 field");
static_assert(offsetof(sub_67c82f0_rcx, f2b0) == 0x2b0, "sub_0x67c82f0 rcx+0x2b0 field");
static_assert(offsetof(sub_67c82f0_rcx, f2c0) == 0x2c0, "sub_0x67c82f0 rcx+0x2c0 field");
static_assert(offsetof(sub_67c82f0_rcx, f2e0) == 0x2e0, "sub_0x67c82f0 rcx+0x2e0 field");
static_assert(offsetof(sub_67c82f0_rcx, f2e4) == 0x2e4, "sub_0x67c82f0 rcx+0x2e4 field");
static_assert(offsetof(sub_67c82f0_rcx, f2e8) == 0x2e8, "sub_0x67c82f0 rcx+0x2e8 field");
static_assert(offsetof(sub_67c82f0_rcx, f2ec) == 0x2ec, "sub_0x67c82f0 rcx+0x2ec field");
static_assert(offsetof(sub_67c82f0_rcx, f2fc) == 0x2fc, "sub_0x67c82f0 rcx+0x2fc field");
static_assert(offsetof(sub_67c82f0_rcx, f300) == 0x300, "sub_0x67c82f0 rcx+0x300 field");
static_assert(offsetof(sub_67c82f0_rcx, f310) == 0x310, "sub_0x67c82f0 rcx+0x310 field");
static_assert(offsetof(sub_67c82f0_rcx, f320) == 0x320, "sub_0x67c82f0 rcx+0x320 field");
static_assert(offsetof(sub_67c82f0_rcx, f328) == 0x328, "sub_0x67c82f0 rcx+0x328 field");
static_assert(offsetof(sub_67c82f0_rcx, f338) == 0x338, "sub_0x67c82f0 rcx+0x338 field");
static_assert(offsetof(sub_67c82f0_rcx, f348) == 0x348, "sub_0x67c82f0 rcx+0x348 field");
static_assert(offsetof(sub_67c82f0_rcx, f350) == 0x350, "sub_0x67c82f0 rcx+0x350 field");
static_assert(offsetof(sub_67c82f0_rcx, f360) == 0x360, "sub_0x67c82f0 rcx+0x360 field");
static_assert(offsetof(sub_67c82f0_rcx, f370) == 0x370, "sub_0x67c82f0 rcx+0x370 field");
static_assert(offsetof(sub_67c82f0_rcx, f380) == 0x380, "sub_0x67c82f0 rcx+0x380 field");
static_assert(offsetof(sub_67c82f0_rcx, f390) == 0x390, "sub_0x67c82f0 rcx+0x390 field");
static_assert(offsetof(sub_67c82f0_rcx, f3a0) == 0x3a0, "sub_0x67c82f0 rcx+0x3a0 field");
static_assert(offsetof(sub_67c82f0_rcx, f8c0) == 0x8c0, "sub_0x67c82f0 rcx+0x8c0 field");
static_assert(offsetof(sub_67c82f0_rcx, f8c8) == 0x8c8, "sub_0x67c82f0 rcx+0x8c8 field");
static_assert(offsetof(sub_67c82f0_rcx, fa08) == 0xa08, "sub_0x67c82f0 rcx+0xa08 field");
static_assert(offsetof(sub_67c82f0_rcx, fa10) == 0xa10, "sub_0x67c82f0 rcx+0xa10 field");
static_assert(offsetof(sub_67c82f0_rcx, fa18) == 0xa18, "sub_0x67c82f0 rcx+0xa18 field");
static_assert(offsetof(sub_67c82f0_rcx, fa28) == 0xa28, "sub_0x67c82f0 rcx+0xa28 field");
static_assert(offsetof(sub_67c82f0_rcx, fa30) == 0xa30, "sub_0x67c82f0 rcx+0xa30 field");
static_assert(offsetof(sub_67c82f0_rcx, fa40) == 0xa40, "sub_0x67c82f0 rcx+0xa40 field");
static_assert(offsetof(sub_67c82f0_rcx, fa50) == 0xa50, "sub_0x67c82f0 rcx+0xa50 field");
static_assert(offsetof(sub_67c82f0_rcx, fa60) == 0xa60, "sub_0x67c82f0 rcx+0xa60 field");
static_assert(offsetof(sub_67c82f0_rcx, fa70) == 0xa70, "sub_0x67c82f0 rcx+0xa70 field");
static_assert(offsetof(sub_67c82f0_rcx, fa80) == 0xa80, "sub_0x67c82f0 rcx+0xa80 field");
static_assert(offsetof(sub_67c82f0_rcx, fa84) == 0xa84, "sub_0x67c82f0 rcx+0xa84 field");
static_assert(offsetof(sub_67c82f0_rcx, fa88) == 0xa88, "sub_0x67c82f0 rcx+0xa88 field");
static_assert(offsetof(sub_67c82f0_rcx, fa8c) == 0xa8c, "sub_0x67c82f0 rcx+0xa8c field");
static_assert(offsetof(sub_67c82f0_rcx, fa90) == 0xa90, "sub_0x67c82f0 rcx+0xa90 field");
static_assert(offsetof(sub_67c82f0_rcx, fa94) == 0xa94, "sub_0x67c82f0 rcx+0xa94 field");
static_assert(offsetof(sub_67c82f0_rcx, fa98) == 0xa98, "sub_0x67c82f0 rcx+0xa98 field");
static_assert(offsetof(sub_67c82f0_rcx, fa9c) == 0xa9c, "sub_0x67c82f0 rcx+0xa9c field");
static_assert(offsetof(sub_67c82f0_rcx, faa0) == 0xaa0, "sub_0x67c82f0 rcx+0xaa0 field");
static_assert(offsetof(sub_67c82f0_rcx, faa4) == 0xaa4, "sub_0x67c82f0 rcx+0xaa4 field");
static_assert(offsetof(sub_67c82f0_rcx, faa6) == 0xaa6, "sub_0x67c82f0 rcx+0xaa6 field");
static_assert(offsetof(sub_67c82f0_rcx, faa8) == 0xaa8, "sub_0x67c82f0 rcx+0xaa8 field");
static_assert(offsetof(sub_67c82f0_rcx, faac) == 0xaac, "sub_0x67c82f0 rcx+0xaac field");
static_assert(offsetof(sub_67c82f0_rcx, fab0) == 0xab0, "sub_0x67c82f0 rcx+0xab0 field");
static_assert(offsetof(sub_67c82f0_rcx, fab4) == 0xab4, "sub_0x67c82f0 rcx+0xab4 field");
static_assert(offsetof(sub_67c82f0_rcx, fab8) == 0xab8, "sub_0x67c82f0 rcx+0xab8 field");
static_assert(offsetof(sub_67c82f0_rcx, fabc) == 0xabc, "sub_0x67c82f0 rcx+0xabc field");
static_assert(offsetof(sub_67c82f0_rcx, fac0) == 0xac0, "sub_0x67c82f0 rcx+0xac0 field");
static_assert(offsetof(sub_67c82f0_rcx, fac4) == 0xac4, "sub_0x67c82f0 rcx+0xac4 field");
static_assert(offsetof(sub_67c82f0_rcx, fac8) == 0xac8, "sub_0x67c82f0 rcx+0xac8 field");
static_assert(offsetof(sub_67c82f0_rcx, facc) == 0xacc, "sub_0x67c82f0 rcx+0xacc field");
static_assert(offsetof(sub_67c82f0_rcx, fad0) == 0xad0, "sub_0x67c82f0 rcx+0xad0 field");
static_assert(offsetof(sub_67c82f0_rcx, fad2) == 0xad2, "sub_0x67c82f0 rcx+0xad2 field");
static_assert(offsetof(sub_67c82f0_rcx, fad4) == 0xad4, "sub_0x67c82f0 rcx+0xad4 field");
static_assert(offsetof(sub_67c82f0_rcx, fad8) == 0xad8, "sub_0x67c82f0 rcx+0xad8 field");
static_assert(offsetof(sub_67c82f0_rcx, fadc) == 0xadc, "sub_0x67c82f0 rcx+0xadc field");
static_assert(offsetof(sub_67c82f0_rcx, fae0) == 0xae0, "sub_0x67c82f0 rcx+0xae0 field");
static_assert(offsetof(sub_67c82f0_rcx, fae4) == 0xae4, "sub_0x67c82f0 rcx+0xae4 field");
static_assert(offsetof(sub_67c82f0_rcx, fae8) == 0xae8, "sub_0x67c82f0 rcx+0xae8 field");
static_assert(offsetof(sub_67c82f0_rcx, faec) == 0xaec, "sub_0x67c82f0 rcx+0xaec field");
static_assert(offsetof(sub_67c82f0_rcx, faf0) == 0xaf0, "sub_0x67c82f0 rcx+0xaf0 field");
static_assert(offsetof(sub_67c82f0_rcx, faf4) == 0xaf4, "sub_0x67c82f0 rcx+0xaf4 field");
static_assert(offsetof(sub_67c82f0_rcx, faf8) == 0xaf8, "sub_0x67c82f0 rcx+0xaf8 field");
static_assert(offsetof(sub_67c82f0_rcx, fafa) == 0xafa, "sub_0x67c82f0 rcx+0xafa field");
static_assert(offsetof(sub_67c82f0_rcx, fafc) == 0xafc, "sub_0x67c82f0 rcx+0xafc field");
static_assert(offsetof(sub_67c82f0_rcx, fb00) == 0xb00, "sub_0x67c82f0 rcx+0xb00 field");
static_assert(offsetof(sub_67c82f0_rcx, fb04) == 0xb04, "sub_0x67c82f0 rcx+0xb04 field");
static_assert(offsetof(sub_67c82f0_rcx, fb08) == 0xb08, "sub_0x67c82f0 rcx+0xb08 field");
static_assert(offsetof(sub_67c82f0_rcx, fb0c) == 0xb0c, "sub_0x67c82f0 rcx+0xb0c field");
static_assert(offsetof(sub_67c82f0_rcx, fb10) == 0xb10, "sub_0x67c82f0 rcx+0xb10 field");
static_assert(offsetof(sub_67c82f0_rcx, fb14) == 0xb14, "sub_0x67c82f0 rcx+0xb14 field");
static_assert(offsetof(sub_67c82f0_rcx, fb18) == 0xb18, "sub_0x67c82f0 rcx+0xb18 field");
static_assert(offsetof(sub_67c82f0_rcx, fb1c) == 0xb1c, "sub_0x67c82f0 rcx+0xb1c field");
static_assert(offsetof(sub_67c82f0_rcx, fb20) == 0xb20, "sub_0x67c82f0 rcx+0xb20 field");
static_assert(offsetof(sub_67c82f0_rcx, fb22) == 0xb22, "sub_0x67c82f0 rcx+0xb22 field");
static_assert(offsetof(sub_67c82f0_rcx, fb24) == 0xb24, "sub_0x67c82f0 rcx+0xb24 field");
static_assert(offsetof(sub_67c82f0_rcx, fb28) == 0xb28, "sub_0x67c82f0 rcx+0xb28 field");
static_assert(offsetof(sub_67c82f0_rcx, fb2c) == 0xb2c, "sub_0x67c82f0 rcx+0xb2c field");
static_assert(offsetof(sub_67c82f0_rcx, fb30) == 0xb30, "sub_0x67c82f0 rcx+0xb30 field");
static_assert(offsetof(sub_67c82f0_rcx, fb34) == 0xb34, "sub_0x67c82f0 rcx+0xb34 field");
static_assert(offsetof(sub_67c82f0_rcx, fb38) == 0xb38, "sub_0x67c82f0 rcx+0xb38 field");
static_assert(offsetof(sub_67c82f0_rcx, fb3c) == 0xb3c, "sub_0x67c82f0 rcx+0xb3c field");
static_assert(offsetof(sub_67c82f0_rcx, fb40) == 0xb40, "sub_0x67c82f0 rcx+0xb40 field");
static_assert(offsetof(sub_67c82f0_rcx, fb44) == 0xb44, "sub_0x67c82f0 rcx+0xb44 field");
static_assert(offsetof(sub_67c82f0_rcx, fb48) == 0xb48, "sub_0x67c82f0 rcx+0xb48 field");
static_assert(offsetof(sub_67c82f0_rcx, fb4a) == 0xb4a, "sub_0x67c82f0 rcx+0xb4a field");
static_assert(offsetof(sub_67c82f0_rcx, fb4c) == 0xb4c, "sub_0x67c82f0 rcx+0xb4c field");
static_assert(offsetof(sub_67c82f0_rcx, fb52) == 0xb52, "sub_0x67c82f0 rcx+0xb52 field");
static_assert(offsetof(sub_67c82f0_rcx, fb5c) == 0xb5c, "sub_0x67c82f0 rcx+0xb5c field");
static_assert(offsetof(sub_67c82f0_rcx, fb60) == 0xb60, "sub_0x67c82f0 rcx+0xb60 field");
static_assert(offsetof(sub_67c82f0_rcx, fb64) == 0xb64, "sub_0x67c82f0 rcx+0xb64 field");
static_assert(offsetof(sub_67c82f0_rcx, fb68) == 0xb68, "sub_0x67c82f0 rcx+0xb68 field");
static_assert(offsetof(sub_67c82f0_rcx, fb6c) == 0xb6c, "sub_0x67c82f0 rcx+0xb6c field");
static_assert(offsetof(sub_67c82f0_rcx, fb70) == 0xb70, "sub_0x67c82f0 rcx+0xb70 field");
static_assert(offsetof(sub_67c82f0_rcx, fb74) == 0xb74, "sub_0x67c82f0 rcx+0xb74 field");
static_assert(offsetof(sub_67c82f0_rcx, fb78) == 0xb78, "sub_0x67c82f0 rcx+0xb78 field");
static_assert(offsetof(sub_67c82f0_rcx, fb7c) == 0xb7c, "sub_0x67c82f0 rcx+0xb7c field");
static_assert(offsetof(sub_67c82f0_rcx, fb80) == 0xb80, "sub_0x67c82f0 rcx+0xb80 field");
static_assert(offsetof(sub_67c82f0_rcx, fb84) == 0xb84, "sub_0x67c82f0 rcx+0xb84 field");
static_assert(offsetof(sub_67c82f0_rcx, fb88) == 0xb88, "sub_0x67c82f0 rcx+0xb88 field");
static_assert(offsetof(sub_67c82f0_rcx, fb8c) == 0xb8c, "sub_0x67c82f0 rcx+0xb8c field");
static_assert(offsetof(sub_67c82f0_rcx, fb90) == 0xb90, "sub_0x67c82f0 rcx+0xb90 field");
static_assert(offsetof(sub_67c82f0_rcx, fb94) == 0xb94, "sub_0x67c82f0 rcx+0xb94 field");
static_assert(offsetof(sub_67c82f0_rcx, fb98) == 0xb98, "sub_0x67c82f0 rcx+0xb98 field");
static_assert(offsetof(sub_67c82f0_rcx, fb9c) == 0xb9c, "sub_0x67c82f0 rcx+0xb9c field");
static_assert(offsetof(sub_67c82f0_rcx, fba0) == 0xba0, "sub_0x67c82f0 rcx+0xba0 field");
static_assert(offsetof(sub_67c82f0_rcx, fba4) == 0xba4, "sub_0x67c82f0 rcx+0xba4 field");
static_assert(offsetof(sub_67c82f0_rcx, fba8) == 0xba8, "sub_0x67c82f0 rcx+0xba8 field");
static_assert(offsetof(sub_67c82f0_rcx, fbac) == 0xbac, "sub_0x67c82f0 rcx+0xbac field");
static_assert(offsetof(sub_67c82f0_rcx, fbb0) == 0xbb0, "sub_0x67c82f0 rcx+0xbb0 field");
static_assert(offsetof(sub_67c82f0_rcx, fbb4) == 0xbb4, "sub_0x67c82f0 rcx+0xbb4 field");
static_assert(offsetof(sub_67c82f0_rcx, fbb8) == 0xbb8, "sub_0x67c82f0 rcx+0xbb8 field");
static_assert(offsetof(sub_67c82f0_rcx, fbbc) == 0xbbc, "sub_0x67c82f0 rcx+0xbbc field");
static_assert(offsetof(sub_67c82f0_rcx, fbcc) == 0xbcc, "sub_0x67c82f0 rcx+0xbcc field");
static_assert(offsetof(sub_67c82f0_rcx, fbdc) == 0xbdc, "sub_0x67c82f0 rcx+0xbdc field");
static_assert(offsetof(sub_67c82f0_rcx, fbec) == 0xbec, "sub_0x67c82f0 rcx+0xbec field");
static_assert(offsetof(sub_67c82f0_rcx, fbf4) == 0xbf4, "sub_0x67c82f0 rcx+0xbf4 field");
static_assert(offsetof(sub_67c82f0_rcx, fc8c) == 0xc8c, "sub_0x67c82f0 rcx+0xc8c field");
static_assert(offsetof(sub_67c82f0_rcx, fc9c) == 0xc9c, "sub_0x67c82f0 rcx+0xc9c field");
static_assert(offsetof(sub_67c82f0_rcx, fcb8) == 0xcb8, "sub_0x67c82f0 rcx+0xcb8 field");
static_assert(offsetof(sub_67c82f0_rcx, fcbc) == 0xcbc, "sub_0x67c82f0 rcx+0xcbc field");
static_assert(offsetof(sub_67c82f0_rcx, fcc0) == 0xcc0, "sub_0x67c82f0 rcx+0xcc0 field");
static_assert(offsetof(sub_67c82f0_rcx, fcc4) == 0xcc4, "sub_0x67c82f0 rcx+0xcc4 field");
static_assert(offsetof(sub_67c82f0_rcx, fccc) == 0xccc, "sub_0x67c82f0 rcx+0xccc field");
static_assert(offsetof(sub_67c82f0_rcx, fcd0) == 0xcd0, "sub_0x67c82f0 rcx+0xcd0 field");
static_assert(offsetof(sub_67c82f0_rcx, fce0) == 0xce0, "sub_0x67c82f0 rcx+0xce0 field");
static_assert(offsetof(sub_67c82f0_rcx, fce4) == 0xce4, "sub_0x67c82f0 rcx+0xce4 field");
static_assert(offsetof(sub_67c82f0_rcx, fcf4) == 0xcf4, "sub_0x67c82f0 rcx+0xcf4 field");
static_assert(offsetof(sub_67c82f0_rcx, fcf8) == 0xcf8, "sub_0x67c82f0 rcx+0xcf8 field");
static_assert(offsetof(sub_67c82f0_rcx, fcfc) == 0xcfc, "sub_0x67c82f0 rcx+0xcfc field");
static_assert(offsetof(sub_67c82f0_rcx, fd00) == 0xd00, "sub_0x67c82f0 rcx+0xd00 field");
static_assert(offsetof(sub_67c82f0_rcx, fd10) == 0xd10, "sub_0x67c82f0 rcx+0xd10 field");
static_assert(offsetof(sub_67c82f0_rcx, fd20) == 0xd20, "sub_0x67c82f0 rcx+0xd20 field");
static_assert(offsetof(sub_67c82f0_rcx, fd30) == 0xd30, "sub_0x67c82f0 rcx+0xd30 field");
static_assert(offsetof(sub_67c82f0_rcx, fd38) == 0xd38, "sub_0x67c82f0 rcx+0xd38 field");
static_assert(offsetof(sub_67c82f0_rcx, fd48) == 0xd48, "sub_0x67c82f0 rcx+0xd48 field");
static_assert(offsetof(sub_67c82f0_rcx, fd58) == 0xd58, "sub_0x67c82f0 rcx+0xd58 field");
static_assert(sizeof(sub_67c82f0_rcx) >= 0xd60, "sub_0x67c82f0 rcx sizeof lower bound");

static_assert(offsetof(sub_67c82f0_rdx, f250) == 0x250, "sub_0x67c82f0 rdx+0x250 field");
static_assert(offsetof(sub_67c82f0_rdx, f258) == 0x258, "sub_0x67c82f0 rdx+0x258 field");
static_assert(offsetof(sub_67c82f0_rdx, f25c) == 0x25c, "sub_0x67c82f0 rdx+0x25c field");
static_assert(offsetof(sub_67c82f0_rdx, f260) == 0x260, "sub_0x67c82f0 rdx+0x260 field");
static_assert(offsetof(sub_67c82f0_rdx, f264) == 0x264, "sub_0x67c82f0 rdx+0x264 field");
static_assert(offsetof(sub_67c82f0_rdx, f268) == 0x268, "sub_0x67c82f0 rdx+0x268 field");
static_assert(offsetof(sub_67c82f0_rdx, f26c) == 0x26c, "sub_0x67c82f0 rdx+0x26c field");
static_assert(offsetof(sub_67c82f0_rdx, f270) == 0x270, "sub_0x67c82f0 rdx+0x270 field");
static_assert(offsetof(sub_67c82f0_rdx, f280) == 0x280, "sub_0x67c82f0 rdx+0x280 field");
static_assert(offsetof(sub_67c82f0_rdx, f290) == 0x290, "sub_0x67c82f0 rdx+0x290 field");
static_assert(offsetof(sub_67c82f0_rdx, f2a0) == 0x2a0, "sub_0x67c82f0 rdx+0x2a0 field");
static_assert(offsetof(sub_67c82f0_rdx, f2b0) == 0x2b0, "sub_0x67c82f0 rdx+0x2b0 field");
static_assert(offsetof(sub_67c82f0_rdx, f2c0) == 0x2c0, "sub_0x67c82f0 rdx+0x2c0 field");
static_assert(offsetof(sub_67c82f0_rdx, f2e0) == 0x2e0, "sub_0x67c82f0 rdx+0x2e0 field");
static_assert(offsetof(sub_67c82f0_rdx, f2e4) == 0x2e4, "sub_0x67c82f0 rdx+0x2e4 field");
static_assert(offsetof(sub_67c82f0_rdx, f2e8) == 0x2e8, "sub_0x67c82f0 rdx+0x2e8 field");
static_assert(offsetof(sub_67c82f0_rdx, f2ec) == 0x2ec, "sub_0x67c82f0 rdx+0x2ec field");
static_assert(offsetof(sub_67c82f0_rdx, f2fc) == 0x2fc, "sub_0x67c82f0 rdx+0x2fc field");
static_assert(offsetof(sub_67c82f0_rdx, f300) == 0x300, "sub_0x67c82f0 rdx+0x300 field");
static_assert(offsetof(sub_67c82f0_rdx, f310) == 0x310, "sub_0x67c82f0 rdx+0x310 field");
static_assert(offsetof(sub_67c82f0_rdx, f320) == 0x320, "sub_0x67c82f0 rdx+0x320 field");
static_assert(offsetof(sub_67c82f0_rdx, f328) == 0x328, "sub_0x67c82f0 rdx+0x328 field");
static_assert(offsetof(sub_67c82f0_rdx, f330) == 0x330, "sub_0x67c82f0 rdx+0x330 field");
static_assert(offsetof(sub_67c82f0_rdx, f338) == 0x338, "sub_0x67c82f0 rdx+0x338 field");
static_assert(offsetof(sub_67c82f0_rdx, f348) == 0x348, "sub_0x67c82f0 rdx+0x348 field");
static_assert(offsetof(sub_67c82f0_rdx, f350) == 0x350, "sub_0x67c82f0 rdx+0x350 field");
static_assert(offsetof(sub_67c82f0_rdx, f360) == 0x360, "sub_0x67c82f0 rdx+0x360 field");
static_assert(offsetof(sub_67c82f0_rdx, f370) == 0x370, "sub_0x67c82f0 rdx+0x370 field");
static_assert(offsetof(sub_67c82f0_rdx, f380) == 0x380, "sub_0x67c82f0 rdx+0x380 field");
static_assert(offsetof(sub_67c82f0_rdx, f390) == 0x390, "sub_0x67c82f0 rdx+0x390 field");
static_assert(offsetof(sub_67c82f0_rdx, f3a0) == 0x3a0, "sub_0x67c82f0 rdx+0x3a0 field");
static_assert(offsetof(sub_67c82f0_rdx, f8c0) == 0x8c0, "sub_0x67c82f0 rdx+0x8c0 field");
static_assert(offsetof(sub_67c82f0_rdx, f8c8) == 0x8c8, "sub_0x67c82f0 rdx+0x8c8 field");
static_assert(offsetof(sub_67c82f0_rdx, fa08) == 0xa08, "sub_0x67c82f0 rdx+0xa08 field");
static_assert(offsetof(sub_67c82f0_rdx, fa10) == 0xa10, "sub_0x67c82f0 rdx+0xa10 field");
static_assert(offsetof(sub_67c82f0_rdx, fa18) == 0xa18, "sub_0x67c82f0 rdx+0xa18 field");
static_assert(offsetof(sub_67c82f0_rdx, fa20) == 0xa20, "sub_0x67c82f0 rdx+0xa20 field");
static_assert(offsetof(sub_67c82f0_rdx, fa30) == 0xa30, "sub_0x67c82f0 rdx+0xa30 field");
static_assert(offsetof(sub_67c82f0_rdx, fa40) == 0xa40, "sub_0x67c82f0 rdx+0xa40 field");
static_assert(offsetof(sub_67c82f0_rdx, fa50) == 0xa50, "sub_0x67c82f0 rdx+0xa50 field");
static_assert(offsetof(sub_67c82f0_rdx, fa60) == 0xa60, "sub_0x67c82f0 rdx+0xa60 field");
static_assert(offsetof(sub_67c82f0_rdx, fa70) == 0xa70, "sub_0x67c82f0 rdx+0xa70 field");
static_assert(offsetof(sub_67c82f0_rdx, fa80) == 0xa80, "sub_0x67c82f0 rdx+0xa80 field");
static_assert(offsetof(sub_67c82f0_rdx, fa84) == 0xa84, "sub_0x67c82f0 rdx+0xa84 field");
static_assert(offsetof(sub_67c82f0_rdx, fa88) == 0xa88, "sub_0x67c82f0 rdx+0xa88 field");
static_assert(offsetof(sub_67c82f0_rdx, fa8c) == 0xa8c, "sub_0x67c82f0 rdx+0xa8c field");
static_assert(offsetof(sub_67c82f0_rdx, fa90) == 0xa90, "sub_0x67c82f0 rdx+0xa90 field");
static_assert(offsetof(sub_67c82f0_rdx, fa94) == 0xa94, "sub_0x67c82f0 rdx+0xa94 field");
static_assert(offsetof(sub_67c82f0_rdx, fa98) == 0xa98, "sub_0x67c82f0 rdx+0xa98 field");
static_assert(offsetof(sub_67c82f0_rdx, fa9c) == 0xa9c, "sub_0x67c82f0 rdx+0xa9c field");
static_assert(offsetof(sub_67c82f0_rdx, faa0) == 0xaa0, "sub_0x67c82f0 rdx+0xaa0 field");
static_assert(offsetof(sub_67c82f0_rdx, faa4) == 0xaa4, "sub_0x67c82f0 rdx+0xaa4 field");
static_assert(offsetof(sub_67c82f0_rdx, faa6) == 0xaa6, "sub_0x67c82f0 rdx+0xaa6 field");
static_assert(offsetof(sub_67c82f0_rdx, faa8) == 0xaa8, "sub_0x67c82f0 rdx+0xaa8 field");
static_assert(offsetof(sub_67c82f0_rdx, faac) == 0xaac, "sub_0x67c82f0 rdx+0xaac field");
static_assert(offsetof(sub_67c82f0_rdx, fab0) == 0xab0, "sub_0x67c82f0 rdx+0xab0 field");
static_assert(offsetof(sub_67c82f0_rdx, fab4) == 0xab4, "sub_0x67c82f0 rdx+0xab4 field");
static_assert(offsetof(sub_67c82f0_rdx, fab8) == 0xab8, "sub_0x67c82f0 rdx+0xab8 field");
static_assert(offsetof(sub_67c82f0_rdx, fabc) == 0xabc, "sub_0x67c82f0 rdx+0xabc field");
static_assert(offsetof(sub_67c82f0_rdx, fac0) == 0xac0, "sub_0x67c82f0 rdx+0xac0 field");
static_assert(offsetof(sub_67c82f0_rdx, fac4) == 0xac4, "sub_0x67c82f0 rdx+0xac4 field");
static_assert(offsetof(sub_67c82f0_rdx, fac8) == 0xac8, "sub_0x67c82f0 rdx+0xac8 field");
static_assert(offsetof(sub_67c82f0_rdx, facc) == 0xacc, "sub_0x67c82f0 rdx+0xacc field");
static_assert(offsetof(sub_67c82f0_rdx, fad0) == 0xad0, "sub_0x67c82f0 rdx+0xad0 field");
static_assert(offsetof(sub_67c82f0_rdx, fad2) == 0xad2, "sub_0x67c82f0 rdx+0xad2 field");
static_assert(offsetof(sub_67c82f0_rdx, fad4) == 0xad4, "sub_0x67c82f0 rdx+0xad4 field");
static_assert(offsetof(sub_67c82f0_rdx, fad8) == 0xad8, "sub_0x67c82f0 rdx+0xad8 field");
static_assert(offsetof(sub_67c82f0_rdx, fadc) == 0xadc, "sub_0x67c82f0 rdx+0xadc field");
static_assert(offsetof(sub_67c82f0_rdx, fae0) == 0xae0, "sub_0x67c82f0 rdx+0xae0 field");
static_assert(offsetof(sub_67c82f0_rdx, fae4) == 0xae4, "sub_0x67c82f0 rdx+0xae4 field");
static_assert(offsetof(sub_67c82f0_rdx, fae8) == 0xae8, "sub_0x67c82f0 rdx+0xae8 field");
static_assert(offsetof(sub_67c82f0_rdx, faec) == 0xaec, "sub_0x67c82f0 rdx+0xaec field");
static_assert(offsetof(sub_67c82f0_rdx, faf0) == 0xaf0, "sub_0x67c82f0 rdx+0xaf0 field");
static_assert(offsetof(sub_67c82f0_rdx, faf4) == 0xaf4, "sub_0x67c82f0 rdx+0xaf4 field");
static_assert(offsetof(sub_67c82f0_rdx, faf8) == 0xaf8, "sub_0x67c82f0 rdx+0xaf8 field");
static_assert(offsetof(sub_67c82f0_rdx, fafa) == 0xafa, "sub_0x67c82f0 rdx+0xafa field");
static_assert(offsetof(sub_67c82f0_rdx, fafc) == 0xafc, "sub_0x67c82f0 rdx+0xafc field");
static_assert(offsetof(sub_67c82f0_rdx, fb00) == 0xb00, "sub_0x67c82f0 rdx+0xb00 field");
static_assert(offsetof(sub_67c82f0_rdx, fb04) == 0xb04, "sub_0x67c82f0 rdx+0xb04 field");
static_assert(offsetof(sub_67c82f0_rdx, fb08) == 0xb08, "sub_0x67c82f0 rdx+0xb08 field");
static_assert(offsetof(sub_67c82f0_rdx, fb0c) == 0xb0c, "sub_0x67c82f0 rdx+0xb0c field");
static_assert(offsetof(sub_67c82f0_rdx, fb10) == 0xb10, "sub_0x67c82f0 rdx+0xb10 field");
static_assert(offsetof(sub_67c82f0_rdx, fb14) == 0xb14, "sub_0x67c82f0 rdx+0xb14 field");
static_assert(offsetof(sub_67c82f0_rdx, fb18) == 0xb18, "sub_0x67c82f0 rdx+0xb18 field");
static_assert(offsetof(sub_67c82f0_rdx, fb1c) == 0xb1c, "sub_0x67c82f0 rdx+0xb1c field");
static_assert(offsetof(sub_67c82f0_rdx, fb20) == 0xb20, "sub_0x67c82f0 rdx+0xb20 field");
static_assert(offsetof(sub_67c82f0_rdx, fb22) == 0xb22, "sub_0x67c82f0 rdx+0xb22 field");
static_assert(offsetof(sub_67c82f0_rdx, fb24) == 0xb24, "sub_0x67c82f0 rdx+0xb24 field");
static_assert(offsetof(sub_67c82f0_rdx, fb28) == 0xb28, "sub_0x67c82f0 rdx+0xb28 field");
static_assert(offsetof(sub_67c82f0_rdx, fb2c) == 0xb2c, "sub_0x67c82f0 rdx+0xb2c field");
static_assert(offsetof(sub_67c82f0_rdx, fb30) == 0xb30, "sub_0x67c82f0 rdx+0xb30 field");
static_assert(offsetof(sub_67c82f0_rdx, fb34) == 0xb34, "sub_0x67c82f0 rdx+0xb34 field");
static_assert(offsetof(sub_67c82f0_rdx, fb38) == 0xb38, "sub_0x67c82f0 rdx+0xb38 field");
static_assert(offsetof(sub_67c82f0_rdx, fb3c) == 0xb3c, "sub_0x67c82f0 rdx+0xb3c field");
static_assert(offsetof(sub_67c82f0_rdx, fb40) == 0xb40, "sub_0x67c82f0 rdx+0xb40 field");
static_assert(offsetof(sub_67c82f0_rdx, fb44) == 0xb44, "sub_0x67c82f0 rdx+0xb44 field");
static_assert(offsetof(sub_67c82f0_rdx, fb48) == 0xb48, "sub_0x67c82f0 rdx+0xb48 field");
static_assert(offsetof(sub_67c82f0_rdx, fb4a) == 0xb4a, "sub_0x67c82f0 rdx+0xb4a field");
static_assert(offsetof(sub_67c82f0_rdx, fb4c) == 0xb4c, "sub_0x67c82f0 rdx+0xb4c field");
static_assert(offsetof(sub_67c82f0_rdx, fb5c) == 0xb5c, "sub_0x67c82f0 rdx+0xb5c field");
static_assert(offsetof(sub_67c82f0_rdx, fb60) == 0xb60, "sub_0x67c82f0 rdx+0xb60 field");
static_assert(offsetof(sub_67c82f0_rdx, fb64) == 0xb64, "sub_0x67c82f0 rdx+0xb64 field");
static_assert(offsetof(sub_67c82f0_rdx, fb68) == 0xb68, "sub_0x67c82f0 rdx+0xb68 field");
static_assert(offsetof(sub_67c82f0_rdx, fb6c) == 0xb6c, "sub_0x67c82f0 rdx+0xb6c field");
static_assert(offsetof(sub_67c82f0_rdx, fb70) == 0xb70, "sub_0x67c82f0 rdx+0xb70 field");
static_assert(offsetof(sub_67c82f0_rdx, fb74) == 0xb74, "sub_0x67c82f0 rdx+0xb74 field");
static_assert(offsetof(sub_67c82f0_rdx, fb78) == 0xb78, "sub_0x67c82f0 rdx+0xb78 field");
static_assert(offsetof(sub_67c82f0_rdx, fb7c) == 0xb7c, "sub_0x67c82f0 rdx+0xb7c field");
static_assert(offsetof(sub_67c82f0_rdx, fb80) == 0xb80, "sub_0x67c82f0 rdx+0xb80 field");
static_assert(offsetof(sub_67c82f0_rdx, fb84) == 0xb84, "sub_0x67c82f0 rdx+0xb84 field");
static_assert(offsetof(sub_67c82f0_rdx, fb88) == 0xb88, "sub_0x67c82f0 rdx+0xb88 field");
static_assert(offsetof(sub_67c82f0_rdx, fb8c) == 0xb8c, "sub_0x67c82f0 rdx+0xb8c field");
static_assert(offsetof(sub_67c82f0_rdx, fb90) == 0xb90, "sub_0x67c82f0 rdx+0xb90 field");
static_assert(offsetof(sub_67c82f0_rdx, fb94) == 0xb94, "sub_0x67c82f0 rdx+0xb94 field");
static_assert(offsetof(sub_67c82f0_rdx, fb98) == 0xb98, "sub_0x67c82f0 rdx+0xb98 field");
static_assert(offsetof(sub_67c82f0_rdx, fb9c) == 0xb9c, "sub_0x67c82f0 rdx+0xb9c field");
static_assert(offsetof(sub_67c82f0_rdx, fba0) == 0xba0, "sub_0x67c82f0 rdx+0xba0 field");
static_assert(offsetof(sub_67c82f0_rdx, fba4) == 0xba4, "sub_0x67c82f0 rdx+0xba4 field");
static_assert(offsetof(sub_67c82f0_rdx, fba8) == 0xba8, "sub_0x67c82f0 rdx+0xba8 field");
static_assert(offsetof(sub_67c82f0_rdx, fbac) == 0xbac, "sub_0x67c82f0 rdx+0xbac field");
static_assert(offsetof(sub_67c82f0_rdx, fbb0) == 0xbb0, "sub_0x67c82f0 rdx+0xbb0 field");
static_assert(offsetof(sub_67c82f0_rdx, fbb4) == 0xbb4, "sub_0x67c82f0 rdx+0xbb4 field");
static_assert(offsetof(sub_67c82f0_rdx, fbb8) == 0xbb8, "sub_0x67c82f0 rdx+0xbb8 field");
static_assert(offsetof(sub_67c82f0_rdx, fbbc) == 0xbbc, "sub_0x67c82f0 rdx+0xbbc field");
static_assert(offsetof(sub_67c82f0_rdx, fbcc) == 0xbcc, "sub_0x67c82f0 rdx+0xbcc field");
static_assert(offsetof(sub_67c82f0_rdx, fbdc) == 0xbdc, "sub_0x67c82f0 rdx+0xbdc field");
static_assert(offsetof(sub_67c82f0_rdx, fbec) == 0xbec, "sub_0x67c82f0 rdx+0xbec field");
static_assert(offsetof(sub_67c82f0_rdx, fbf4) == 0xbf4, "sub_0x67c82f0 rdx+0xbf4 field");
static_assert(offsetof(sub_67c82f0_rdx, fc8c) == 0xc8c, "sub_0x67c82f0 rdx+0xc8c field");
static_assert(offsetof(sub_67c82f0_rdx, fc9c) == 0xc9c, "sub_0x67c82f0 rdx+0xc9c field");
static_assert(offsetof(sub_67c82f0_rdx, fcb8) == 0xcb8, "sub_0x67c82f0 rdx+0xcb8 field");
static_assert(offsetof(sub_67c82f0_rdx, fcbc) == 0xcbc, "sub_0x67c82f0 rdx+0xcbc field");
static_assert(offsetof(sub_67c82f0_rdx, fcc0) == 0xcc0, "sub_0x67c82f0 rdx+0xcc0 field");
static_assert(offsetof(sub_67c82f0_rdx, fcc4) == 0xcc4, "sub_0x67c82f0 rdx+0xcc4 field");
static_assert(offsetof(sub_67c82f0_rdx, fccc) == 0xccc, "sub_0x67c82f0 rdx+0xccc field");
static_assert(offsetof(sub_67c82f0_rdx, fcd0) == 0xcd0, "sub_0x67c82f0 rdx+0xcd0 field");
static_assert(offsetof(sub_67c82f0_rdx, fce0) == 0xce0, "sub_0x67c82f0 rdx+0xce0 field");
static_assert(offsetof(sub_67c82f0_rdx, fce4) == 0xce4, "sub_0x67c82f0 rdx+0xce4 field");
static_assert(offsetof(sub_67c82f0_rdx, fcf4) == 0xcf4, "sub_0x67c82f0 rdx+0xcf4 field");
static_assert(offsetof(sub_67c82f0_rdx, fcf8) == 0xcf8, "sub_0x67c82f0 rdx+0xcf8 field");
static_assert(offsetof(sub_67c82f0_rdx, fcfc) == 0xcfc, "sub_0x67c82f0 rdx+0xcfc field");
static_assert(offsetof(sub_67c82f0_rdx, fd00) == 0xd00, "sub_0x67c82f0 rdx+0xd00 field");
static_assert(offsetof(sub_67c82f0_rdx, fd10) == 0xd10, "sub_0x67c82f0 rdx+0xd10 field");
static_assert(offsetof(sub_67c82f0_rdx, fd20) == 0xd20, "sub_0x67c82f0 rdx+0xd20 field");
static_assert(offsetof(sub_67c82f0_rdx, fd30) == 0xd30, "sub_0x67c82f0 rdx+0xd30 field");
static_assert(offsetof(sub_67c82f0_rdx, fd38) == 0xd38, "sub_0x67c82f0 rdx+0xd38 field");
static_assert(offsetof(sub_67c82f0_rdx, fd48) == 0xd48, "sub_0x67c82f0 rdx+0xd48 field");
static_assert(offsetof(sub_67c82f0_rdx, fd50) == 0xd50, "sub_0x67c82f0 rdx+0xd50 field");
static_assert(offsetof(sub_67c82f0_rdx, fd60) == 0xd60, "sub_0x67c82f0 rdx+0xd60 field");
static_assert(offsetof(sub_67c82f0_rdx, fd68) == 0xd68, "sub_0x67c82f0 rdx+0xd68 field");
static_assert(offsetof(sub_67c82f0_rdx, fd78) == 0xd78, "sub_0x67c82f0 rdx+0xd78 field");
static_assert(offsetof(sub_67c82f0_rdx, fd80) == 0xd80, "sub_0x67c82f0 rdx+0xd80 field");
static_assert(offsetof(sub_67c82f0_rdx, fd90) == 0xd90, "sub_0x67c82f0 rdx+0xd90 field");
static_assert(offsetof(sub_67c82f0_rdx, fd98) == 0xd98, "sub_0x67c82f0 rdx+0xd98 field");
static_assert(offsetof(sub_67c82f0_rdx, fda8) == 0xda8, "sub_0x67c82f0 rdx+0xda8 field");
static_assert(offsetof(sub_67c82f0_rdx, fdb0) == 0xdb0, "sub_0x67c82f0 rdx+0xdb0 field");
static_assert(offsetof(sub_67c82f0_rdx, fdc0) == 0xdc0, "sub_0x67c82f0 rdx+0xdc0 field");
static_assert(offsetof(sub_67c82f0_rdx, fdc8) == 0xdc8, "sub_0x67c82f0 rdx+0xdc8 field");
static_assert(offsetof(sub_67c82f0_rdx, fdd8) == 0xdd8, "sub_0x67c82f0 rdx+0xdd8 field");
static_assert(offsetof(sub_67c82f0_rdx, fde8) == 0xde8, "sub_0x67c82f0 rdx+0xde8 field");
static_assert(offsetof(sub_67c82f0_rdx, fdf0) == 0xdf0, "sub_0x67c82f0 rdx+0xdf0 field");
static_assert(offsetof(sub_67c82f0_rdx, fdf8) == 0xdf8, "sub_0x67c82f0 rdx+0xdf8 field");
static_assert(offsetof(sub_67c82f0_rdx, fe08) == 0xe08, "sub_0x67c82f0 rdx+0xe08 field");
static_assert(offsetof(sub_67c82f0_rdx, fe18) == 0xe18, "sub_0x67c82f0 rdx+0xe18 field");
static_assert(offsetof(sub_67c82f0_rdx, fe38) == 0xe38, "sub_0x67c82f0 rdx+0xe38 field");
static_assert(offsetof(sub_67c82f0_rdx, fe40) == 0xe40, "sub_0x67c82f0 rdx+0xe40 field");
static_assert(offsetof(sub_67c82f0_rdx, fe50) == 0xe50, "sub_0x67c82f0 rdx+0xe50 field");
static_assert(offsetof(sub_67c82f0_rdx, fe60) == 0xe60, "sub_0x67c82f0 rdx+0xe60 field");
static_assert(offsetof(sub_67c82f0_rdx, fe68) == 0xe68, "sub_0x67c82f0 rdx+0xe68 field");
static_assert(offsetof(sub_67c82f0_rdx, fe70) == 0xe70, "sub_0x67c82f0 rdx+0xe70 field");
static_assert(offsetof(sub_67c82f0_rdx, fe78) == 0xe78, "sub_0x67c82f0 rdx+0xe78 field");
static_assert(offsetof(sub_67c82f0_rdx, fe80) == 0xe80, "sub_0x67c82f0 rdx+0xe80 field");
static_assert(offsetof(sub_67c82f0_rdx, fe90) == 0xe90, "sub_0x67c82f0 rdx+0xe90 field");
static_assert(offsetof(sub_67c82f0_rdx, fe98) == 0xe98, "sub_0x67c82f0 rdx+0xe98 field");
static_assert(offsetof(sub_67c82f0_rdx, fea0) == 0xea0, "sub_0x67c82f0 rdx+0xea0 field");
static_assert(offsetof(sub_67c82f0_rdx, fea8) == 0xea8, "sub_0x67c82f0 rdx+0xea8 field");
static_assert(offsetof(sub_67c82f0_rdx, feb0) == 0xeb0, "sub_0x67c82f0 rdx+0xeb0 field");
static_assert(offsetof(sub_67c82f0_rdx, feb8) == 0xeb8, "sub_0x67c82f0 rdx+0xeb8 field");
static_assert(offsetof(sub_67c82f0_rdx, fec8) == 0xec8, "sub_0x67c82f0 rdx+0xec8 field");
static_assert(offsetof(sub_67c82f0_rdx, fed8) == 0xed8, "sub_0x67c82f0 rdx+0xed8 field");
static_assert(offsetof(sub_67c82f0_rdx, fedc) == 0xedc, "sub_0x67c82f0 rdx+0xedc field");
static_assert(offsetof(sub_67c82f0_rdx, fee0) == 0xee0, "sub_0x67c82f0 rdx+0xee0 field");
static_assert(offsetof(sub_67c82f0_rdx, fee8) == 0xee8, "sub_0x67c82f0 rdx+0xee8 field");
static_assert(offsetof(sub_67c82f0_rdx, feec) == 0xeec, "sub_0x67c82f0 rdx+0xeec field");
static_assert(offsetof(sub_67c82f0_rdx, fef0) == 0xef0, "sub_0x67c82f0 rdx+0xef0 field");
static_assert(offsetof(sub_67c82f0_rdx, fef4) == 0xef4, "sub_0x67c82f0 rdx+0xef4 field");
static_assert(offsetof(sub_67c82f0_rdx, fef8) == 0xef8, "sub_0x67c82f0 rdx+0xef8 field");
static_assert(offsetof(sub_67c82f0_rdx, ff08) == 0xf08, "sub_0x67c82f0 rdx+0xf08 field");
static_assert(sizeof(sub_67c82f0_rdx) >= 0xf18, "sub_0x67c82f0 rdx sizeof lower bound");

static_assert(offsetof(sub_67c82f0_r9, f0) == 0x0, "sub_0x67c82f0 r9+0x0 field");
static_assert(offsetof(sub_67c82f0_r9, f10) == 0x10, "sub_0x67c82f0 r9+0x10 field");
static_assert(offsetof(sub_67c82f0_r9, f20) == 0x20, "sub_0x67c82f0 r9+0x20 field");
static_assert(offsetof(sub_67c82f0_r9, f28) == 0x28, "sub_0x67c82f0 r9+0x28 field");
static_assert(offsetof(sub_67c82f0_r9, f38) == 0x38, "sub_0x67c82f0 r9+0x38 field");
static_assert(offsetof(sub_67c82f0_r9, f48) == 0x48, "sub_0x67c82f0 r9+0x48 field");
static_assert(offsetof(sub_67c82f0_r9, f140) == 0x140, "sub_0x67c82f0 r9+0x140 field");
static_assert(sizeof(sub_67c82f0_r9) >= 0x148, "sub_0x67c82f0 r9 sizeof lower bound");

static_assert(offsetof(sub_67c82f0_rax, f8) == 0x8, "sub_0x67c82f0 rax+0x8 field");
static_assert(sizeof(sub_67c82f0_rax) >= 0xc, "sub_0x67c82f0 rax sizeof lower bound");

static_assert(offsetof(sub_67c82f0_rbp, f0) == 0x0, "sub_0x67c82f0 rbp+0x0 field");
static_assert(sizeof(sub_67c82f0_rbp) >= 0x1, "sub_0x67c82f0 rbp sizeof lower bound");

static_assert(offsetof(sub_67c82f0_rdi, f0) == 0x0, "sub_0x67c82f0 rdi+0x0 field");
static_assert(offsetof(sub_67c82f0_rdi, f27) == 0x27, "sub_0x67c82f0 rdi+0x27 field");
static_assert(offsetof(sub_67c82f0_rdi, f140) == 0x140, "sub_0x67c82f0 rdi+0x140 field");
static_assert(offsetof(sub_67c82f0_rdi, fd60) == 0xd60, "sub_0x67c82f0 rdi+0xd60 field");
static_assert(offsetof(sub_67c82f0_rdi, fd70) == 0xd70, "sub_0x67c82f0 rdi+0xd70 field");
static_assert(offsetof(sub_67c82f0_rdi, fd78) == 0xd78, "sub_0x67c82f0 rdi+0xd78 field");
static_assert(offsetof(sub_67c82f0_rdi, fd88) == 0xd88, "sub_0x67c82f0 rdi+0xd88 field");
static_assert(offsetof(sub_67c82f0_rdi, fd90) == 0xd90, "sub_0x67c82f0 rdi+0xd90 field");
static_assert(offsetof(sub_67c82f0_rdi, fda0) == 0xda0, "sub_0x67c82f0 rdi+0xda0 field");
static_assert(offsetof(sub_67c82f0_rdi, fda8) == 0xda8, "sub_0x67c82f0 rdi+0xda8 field");
static_assert(offsetof(sub_67c82f0_rdi, fdb8) == 0xdb8, "sub_0x67c82f0 rdi+0xdb8 field");
static_assert(offsetof(sub_67c82f0_rdi, fdc0) == 0xdc0, "sub_0x67c82f0 rdi+0xdc0 field");
static_assert(offsetof(sub_67c82f0_rdi, fdd0) == 0xdd0, "sub_0x67c82f0 rdi+0xdd0 field");
static_assert(offsetof(sub_67c82f0_rdi, fdd8) == 0xdd8, "sub_0x67c82f0 rdi+0xdd8 field");
static_assert(offsetof(sub_67c82f0_rdi, fde8) == 0xde8, "sub_0x67c82f0 rdi+0xde8 field");
static_assert(offsetof(sub_67c82f0_rdi, fdf0) == 0xdf0, "sub_0x67c82f0 rdi+0xdf0 field");
static_assert(offsetof(sub_67c82f0_rdi, fe00) == 0xe00, "sub_0x67c82f0 rdi+0xe00 field");
static_assert(offsetof(sub_67c82f0_rdi, fe08) == 0xe08, "sub_0x67c82f0 rdi+0xe08 field");
static_assert(offsetof(sub_67c82f0_rdi, fe18) == 0xe18, "sub_0x67c82f0 rdi+0xe18 field");
static_assert(offsetof(sub_67c82f0_rdi, fe38) == 0xe38, "sub_0x67c82f0 rdi+0xe38 field");
static_assert(offsetof(sub_67c82f0_rdi, fe40) == 0xe40, "sub_0x67c82f0 rdi+0xe40 field");
static_assert(offsetof(sub_67c82f0_rdi, fe50) == 0xe50, "sub_0x67c82f0 rdi+0xe50 field");
static_assert(offsetof(sub_67c82f0_rdi, fe60) == 0xe60, "sub_0x67c82f0 rdi+0xe60 field");
static_assert(offsetof(sub_67c82f0_rdi, fe68) == 0xe68, "sub_0x67c82f0 rdi+0xe68 field");
static_assert(offsetof(sub_67c82f0_rdi, fe70) == 0xe70, "sub_0x67c82f0 rdi+0xe70 field");
static_assert(offsetof(sub_67c82f0_rdi, fe78) == 0xe78, "sub_0x67c82f0 rdi+0xe78 field");
static_assert(offsetof(sub_67c82f0_rdi, fe80) == 0xe80, "sub_0x67c82f0 rdi+0xe80 field");
static_assert(offsetof(sub_67c82f0_rdi, fe90) == 0xe90, "sub_0x67c82f0 rdi+0xe90 field");
static_assert(offsetof(sub_67c82f0_rdi, fe98) == 0xe98, "sub_0x67c82f0 rdi+0xe98 field");
static_assert(offsetof(sub_67c82f0_rdi, fea0) == 0xea0, "sub_0x67c82f0 rdi+0xea0 field");
static_assert(offsetof(sub_67c82f0_rdi, fea8) == 0xea8, "sub_0x67c82f0 rdi+0xea8 field");
static_assert(offsetof(sub_67c82f0_rdi, feb8) == 0xeb8, "sub_0x67c82f0 rdi+0xeb8 field");
static_assert(offsetof(sub_67c82f0_rdi, fec8) == 0xec8, "sub_0x67c82f0 rdi+0xec8 field");
static_assert(offsetof(sub_67c82f0_rdi, fed8) == 0xed8, "sub_0x67c82f0 rdi+0xed8 field");
static_assert(offsetof(sub_67c82f0_rdi, fedc) == 0xedc, "sub_0x67c82f0 rdi+0xedc field");
static_assert(offsetof(sub_67c82f0_rdi, fee0) == 0xee0, "sub_0x67c82f0 rdi+0xee0 field");
static_assert(offsetof(sub_67c82f0_rdi, fee8) == 0xee8, "sub_0x67c82f0 rdi+0xee8 field");
static_assert(offsetof(sub_67c82f0_rdi, feec) == 0xeec, "sub_0x67c82f0 rdi+0xeec field");
static_assert(offsetof(sub_67c82f0_rdi, fef0) == 0xef0, "sub_0x67c82f0 rdi+0xef0 field");
static_assert(offsetof(sub_67c82f0_rdi, fef4) == 0xef4, "sub_0x67c82f0 rdi+0xef4 field");
static_assert(offsetof(sub_67c82f0_rdi, fef8) == 0xef8, "sub_0x67c82f0 rdi+0xef8 field");
static_assert(offsetof(sub_67c82f0_rdi, ff08) == 0xf08, "sub_0x67c82f0 rdi+0xf08 field");
static_assert(sizeof(sub_67c82f0_rdi) >= 0xf18, "sub_0x67c82f0 rdi sizeof lower bound");

static_assert(offsetof(sub_67c82f0_rsp, f80) == 0x80, "sub_0x67c82f0 rsp+0x80 field");
static_assert(sizeof(sub_67c82f0_rsp) >= 0x81, "sub_0x67c82f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67c82f0  push rbp; 0x67c82f1  push r15; 0x67c82f3  push r14; 0x67c82f5  push rsi
// Copy-constructs `dst` from `src` and returns `dst` (rcx, rdx -> rax).
void* sub_67c82f0(void* dst, const void* src);

} // namespace native::helpers
