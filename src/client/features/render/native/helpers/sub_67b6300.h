#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for Light tag 5 description -> 0xB00 record conversion (41 unordered_map deep copies), reverse-engineered from the disassembly
// of [0x67b6300, 0x67b6bbd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b6300_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 137,slot 138,slot 139,slot 142,slot 143  (R/W cited: 0x67b6546:R, 0x67b66dc:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x67b633f:R)
    std::uint8_t pad0x41[0x3ff];   // +0x41..+0x43f padding (no observed access)
    std::uint8_t f440;   // // +0x440: std::uint8_t W  (R/W cited: 0x67b652f:W)
    std::uint8_t pad0x441[0x7];   // +0x441..+0x447 padding (no observed access)
    std::uint64_t f448[2];   // // +0x448: std::uint64_t[2] W  (R/W cited: 0x67b6538:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b6300_rdx {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x67b6343:R)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67b635f:R)
    std::uint8_t pad0x81[0x3f];   // +0x81..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R  (R/W cited: 0x67b637e:R)
    std::uint8_t pad0xc1[0x3f];   // +0xc1..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R  (R/W cited: 0x67b639d:R)
    std::uint8_t pad0x101[0x3f];   // +0x101..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t R  (R/W cited: 0x67b63bc:R)
    std::uint8_t pad0x141[0x3f];   // +0x141..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t R  (R/W cited: 0x67b63db:R)
    std::uint8_t pad0x181[0x3f];   // +0x181..+0x1bf padding (no observed access)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t R  (R/W cited: 0x67b63fa:R)
    std::uint8_t pad0x1c1[0x3f];   // +0x1c1..+0x1ff padding (no observed access)
    std::uint8_t f200;   // // +0x200: std::uint8_t R  (R/W cited: 0x67b6419:R)
    std::uint8_t pad0x201[0x3f];   // +0x201..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x67b6438:R)
    std::uint8_t pad0x241[0x3f];   // +0x241..+0x27f padding (no observed access)
    std::uint8_t f280;   // // +0x280: std::uint8_t R  (R/W cited: 0x67b6457:R)
    std::uint8_t pad0x281[0x3f];   // +0x281..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R  (R/W cited: 0x67b6476:R)
    std::uint8_t pad0x2c1[0x3f];   // +0x2c1..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R  (R/W cited: 0x67b6495:R)
    std::uint8_t pad0x301[0x3f];   // +0x301..+0x33f padding (no observed access)
    std::uint8_t f340;   // // +0x340: std::uint8_t R  (R/W cited: 0x67b64b4:R)
    std::uint8_t pad0x341[0x3f];   // +0x341..+0x37f padding (no observed access)
    std::uint8_t f380;   // // +0x380: std::uint8_t R  (R/W cited: 0x67b64d3:R)
    std::uint8_t pad0x381[0x3f];   // +0x381..+0x3bf padding (no observed access)
    std::uint8_t f3c0;   // // +0x3c0: std::uint8_t R  (R/W cited: 0x67b64f2:R)
    std::uint8_t pad0x3c1[0x3f];   // +0x3c1..+0x3ff padding (no observed access)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x67b6511:R)
    std::uint8_t pad0x401[0x3f];   // +0x401..+0x43f padding (no observed access)
    std::uint32_t f440;   // // +0x440: std::uint32_t R  (R/W cited: 0x67b6522:R)
    std::uint8_t pad0x444[0x4];   // +0x444..+0x447 padding (no observed access)
    void* f448;   // // +0x448: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67b656c:R, 0x67b6581:W, 0x67b65f7:R)
    std::uint8_t pad0x450[0x8];   // +0x450..+0x457 padding (no observed access)
    std::uint64_t f458[2];   // // +0x458: std::uint64_t[2] R/W  (R/W cited: 0x67b6588:R, 0x67b6592:W, 0x67b65c7:R)
    // // +0x460: void* R // vtable-call slot(s) slot 137  (R/W cited: 0x67b65c0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f468;   // // +0x468: std::uint64_t W  (R/W cited: 0x67b6599:W)
    void* f470;   // // +0x470: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 137,slot 138,slot 139,slot 142,slot 143  (R/W cited: 0x67b65a4:R, 0x67b65ab:W)
    void* f478;   // // +0x478: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 137,slot 138,slot 139,slot 142,slot 143  (R/W cited: 0x67b65b2:R, 0x67b65b9:W)
    std::uint8_t f480;   // // +0x480: std::uint8_t R  (R/W cited: 0x67b68f2:R)
    std::uint8_t pad0x481[0x3f];   // +0x481..+0x4bf padding (no observed access)
    std::uint8_t f4c0;   // // +0x4c0: std::uint8_t R  (R/W cited: 0x67b690d:R)
    std::uint8_t pad0x4c1[0x3f];   // +0x4c1..+0x4ff padding (no observed access)
    std::uint8_t f500;   // // +0x500: std::uint8_t R  (R/W cited: 0x67b6928:R)
    std::uint8_t pad0x501[0x3f];   // +0x501..+0x53f padding (no observed access)
    std::uint8_t f540;   // // +0x540: std::uint8_t R  (R/W cited: 0x67b6943:R)
    std::uint8_t pad0x541[0x3f];   // +0x541..+0x57f padding (no observed access)
    std::uint8_t f580;   // // +0x580: std::uint8_t R  (R/W cited: 0x67b695b:R)
    std::uint8_t pad0x581[0x3f];   // +0x581..+0x5bf padding (no observed access)
    std::uint8_t f5c0;   // // +0x5c0: std::uint8_t R  (R/W cited: 0x67b6973:R)
    std::uint8_t pad0x5c1[0x3f];   // +0x5c1..+0x5ff padding (no observed access)
    std::uint8_t f600;   // // +0x600: std::uint8_t R  (R/W cited: 0x67b698b:R)
    std::uint8_t pad0x601[0x3f];   // +0x601..+0x63f padding (no observed access)
    std::uint8_t f640;   // // +0x640: std::uint8_t R  (R/W cited: 0x67b69a3:R)
    std::uint8_t pad0x641[0x3f];   // +0x641..+0x67f padding (no observed access)
    std::uint8_t f680;   // // +0x680: std::uint8_t R  (R/W cited: 0x67b69bb:R)
    std::uint8_t pad0x681[0x3f];   // +0x681..+0x6bf padding (no observed access)
    std::uint8_t f6c0;   // // +0x6c0: std::uint8_t R  (R/W cited: 0x67b69d3:R)
    std::uint8_t pad0x6c1[0x3f];   // +0x6c1..+0x6ff padding (no observed access)
    std::uint8_t f700;   // // +0x700: std::uint8_t R  (R/W cited: 0x67b69eb:R)
    std::uint8_t pad0x701[0x3f];   // +0x701..+0x73f padding (no observed access)
    std::uint8_t f740;   // // +0x740: std::uint8_t R  (R/W cited: 0x67b6a03:R)
    std::uint8_t pad0x741[0x3f];   // +0x741..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67b6a1b:R)
    std::uint8_t pad0x781[0x3f];   // +0x781..+0x7bf padding (no observed access)
    std::uint8_t f7c0;   // // +0x7c0: std::uint8_t R  (R/W cited: 0x67b6a33:R)
    std::uint8_t pad0x7c1[0x3f];   // +0x7c1..+0x7ff padding (no observed access)
    std::uint8_t f800;   // // +0x800: std::uint8_t R  (R/W cited: 0x67b6a4b:R)
    std::uint8_t pad0x801[0x3f];   // +0x801..+0x83f padding (no observed access)
    std::uint8_t f840;   // // +0x840: std::uint8_t R  (R/W cited: 0x67b6a63:R)
    std::uint8_t pad0x841[0x3f];   // +0x841..+0x87f padding (no observed access)
    std::uint8_t f880;   // // +0x880: std::uint8_t R  (R/W cited: 0x67b6a7e:R)
    std::uint8_t pad0x881[0x3f];   // +0x881..+0x8bf padding (no observed access)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R  (R/W cited: 0x67b6a99:R)
    std::uint8_t pad0x8c1[0x3f];   // +0x8c1..+0x8ff padding (no observed access)
    std::uint8_t f900;   // // +0x900: std::uint8_t R  (R/W cited: 0x67b6ab4:R)
    std::uint8_t pad0x901[0x3f];   // +0x901..+0x93f padding (no observed access)
    std::uint8_t f940;   // // +0x940: std::uint8_t R  (R/W cited: 0x67b6acf:R)
    std::uint8_t pad0x941[0x3f];   // +0x941..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R  (R/W cited: 0x67b6aea:R)
    std::uint8_t pad0x981[0x3f];   // +0x981..+0x9bf padding (no observed access)
    std::uint8_t f9c0;   // // +0x9c0: std::uint8_t R  (R/W cited: 0x67b6b05:R)
    std::uint8_t pad0x9c1[0x3f];   // +0x9c1..+0x9ff padding (no observed access)
    std::uint8_t fa00;   // // +0xa00: std::uint8_t R  (R/W cited: 0x67b6b20:R)
    std::uint8_t pad0xa01[0x3f];   // +0xa01..+0xa3f padding (no observed access)
    std::uint8_t fa40;   // // +0xa40: std::uint8_t R  (R/W cited: 0x67b6b3b:R)
    std::uint8_t pad0xa41[0x3f];   // +0xa41..+0xa7f padding (no observed access)
    std::uint8_t fa80;   // // +0xa80: std::uint8_t R  (R/W cited: 0x67b6b56:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b6300_r9 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67b6879:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x67b687c:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b6300_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x67b6630:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 137,slot 138,slot 139,slot 142,slot 143  (R/W cited: 0x67b663c:R, 0x67b6684:R, 0x67b66fb:R)
    // // +0x11: std::uint8_t R  (R/W cited: 0x67b6652:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b6300_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/RW/W  (R/W cited: 0x67b657a:W, 0x67b683c:RW, 0x67b684f:R, 0x67b6880:W)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 137,slot 138,slot 139,slot 142,slot 143  (R/W cited: 0x67b6549:R, 0x67b657d:W, 0x67b66a5:R, 0x67b66df:R, 0x67b6845:R, 0x67b6860:R, 0x67b6883:W)
    std::uint16_t f10;   // // +0x10: std::uint16_t R/W  (R/W cited: 0x67b6689:R, 0x67b66a9:R, 0x67b66ff:W, 0x67b682e:R, 0x67b6832:R, 0x67b6849:R)
    std::uint8_t pad0x12[0x6e];   // +0x12..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67b6358:R)
    std::uint8_t pad0x81[0x3f];   // +0x81..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R  (R/W cited: 0x67b6377:R)
    std::uint8_t pad0xc1[0x3f];   // +0xc1..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R  (R/W cited: 0x67b6396:R)
    std::uint8_t pad0x101[0x3f];   // +0x101..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t R  (R/W cited: 0x67b63b5:R)
    std::uint8_t pad0x141[0x3f];   // +0x141..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t R  (R/W cited: 0x67b63d4:R)
    std::uint8_t pad0x181[0x3f];   // +0x181..+0x1bf padding (no observed access)
    std::uint8_t f1c0;   // // +0x1c0: std::uint8_t R  (R/W cited: 0x67b63f3:R)
    std::uint8_t pad0x1c1[0x3f];   // +0x1c1..+0x1ff padding (no observed access)
    std::uint8_t f200;   // // +0x200: std::uint8_t R  (R/W cited: 0x67b6412:R)
    std::uint8_t pad0x201[0x3f];   // +0x201..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R  (R/W cited: 0x67b6431:R)
    std::uint8_t pad0x241[0x3f];   // +0x241..+0x27f padding (no observed access)
    std::uint8_t f280;   // // +0x280: std::uint8_t R  (R/W cited: 0x67b6450:R)
    std::uint8_t pad0x281[0x3f];   // +0x281..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R  (R/W cited: 0x67b646f:R)
    std::uint8_t pad0x2c1[0x3f];   // +0x2c1..+0x2ff padding (no observed access)
    std::uint8_t f300;   // // +0x300: std::uint8_t R  (R/W cited: 0x67b648e:R)
    std::uint8_t pad0x301[0x3f];   // +0x301..+0x33f padding (no observed access)
    std::uint8_t f340;   // // +0x340: std::uint8_t R  (R/W cited: 0x67b64ad:R)
    std::uint8_t pad0x341[0x3f];   // +0x341..+0x37f padding (no observed access)
    std::uint8_t f380;   // // +0x380: std::uint8_t R  (R/W cited: 0x67b64cc:R)
    std::uint8_t pad0x381[0x3f];   // +0x381..+0x3bf padding (no observed access)
    std::uint8_t f3c0;   // // +0x3c0: std::uint8_t R  (R/W cited: 0x67b64eb:R)
    std::uint8_t pad0x3c1[0x3f];   // +0x3c1..+0x3ff padding (no observed access)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x67b650a:R)
    std::uint8_t pad0x401[0x3f];   // +0x401..+0x43f padding (no observed access)
    float f440;   // // +0x440: float R  (R/W cited: 0x67b65e9:R, 0x67b674c:R)
    std::uint8_t pad0x444[0x4];   // +0x444..+0x447 padding (no observed access)
    std::uint64_t f448;   // // +0x448: std::uint64_t R  (R/W cited: 0x67b6668:R, 0x67b680b:R, 0x67b689d:R)
    void* f450;   // // +0x450: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 137,slot 138,slot 139,slot 142,slot 143  (R/W cited: 0x67b66c8:R, 0x67b670a:R, 0x67b686b:RW)
    void* f458;   // // +0x458: void* R  (R/W cited: 0x67b666f:R, 0x67b6812:R, 0x67b6887:R)
    std::uint8_t pad0x460[0x10];   // +0x460..+0x46f padding (no observed access)
    void* f470;   // // +0x470: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67b665e:R, 0x67b6801:R, 0x67b688e:R)
    std::uint64_t f478;   // // +0x478: std::uint64_t R  (R/W cited: 0x67b6754:R)
    std::uint8_t f480;   // // +0x480: std::uint8_t R  (R/W cited: 0x67b68eb:R)
    std::uint8_t pad0x481[0x3f];   // +0x481..+0x4bf padding (no observed access)
    std::uint8_t f4c0;   // // +0x4c0: std::uint8_t R  (R/W cited: 0x67b6906:R)
    std::uint8_t pad0x4c1[0x3f];   // +0x4c1..+0x4ff padding (no observed access)
    std::uint8_t f500;   // // +0x500: std::uint8_t R  (R/W cited: 0x67b6921:R)
    std::uint8_t pad0x501[0x3f];   // +0x501..+0x53f padding (no observed access)
    std::uint8_t f540;   // // +0x540: std::uint8_t R  (R/W cited: 0x67b693c:R)
    std::uint8_t pad0x541[0x3f];   // +0x541..+0x57f padding (no observed access)
    std::uint8_t f580;   // // +0x580: std::uint8_t R  (R/W cited: 0x67b6954:R)
    std::uint8_t pad0x581[0x3f];   // +0x581..+0x5bf padding (no observed access)
    std::uint8_t f5c0;   // // +0x5c0: std::uint8_t R  (R/W cited: 0x67b696c:R)
    std::uint8_t pad0x5c1[0x3f];   // +0x5c1..+0x5ff padding (no observed access)
    std::uint8_t f600;   // // +0x600: std::uint8_t R  (R/W cited: 0x67b6984:R)
    std::uint8_t pad0x601[0x3f];   // +0x601..+0x63f padding (no observed access)
    std::uint8_t f640;   // // +0x640: std::uint8_t R  (R/W cited: 0x67b699c:R)
    std::uint8_t pad0x641[0x3f];   // +0x641..+0x67f padding (no observed access)
    std::uint8_t f680;   // // +0x680: std::uint8_t R  (R/W cited: 0x67b69b4:R)
    std::uint8_t pad0x681[0x3f];   // +0x681..+0x6bf padding (no observed access)
    std::uint8_t f6c0;   // // +0x6c0: std::uint8_t R  (R/W cited: 0x67b69cc:R)
    std::uint8_t pad0x6c1[0x3f];   // +0x6c1..+0x6ff padding (no observed access)
    std::uint8_t f700;   // // +0x700: std::uint8_t R  (R/W cited: 0x67b69e4:R)
    std::uint8_t pad0x701[0x3f];   // +0x701..+0x73f padding (no observed access)
    std::uint8_t f740;   // // +0x740: std::uint8_t R  (R/W cited: 0x67b69fc:R)
    std::uint8_t pad0x741[0x3f];   // +0x741..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67b6a14:R)
    std::uint8_t pad0x781[0x3f];   // +0x781..+0x7bf padding (no observed access)
    std::uint8_t f7c0;   // // +0x7c0: std::uint8_t R  (R/W cited: 0x67b6a2c:R)
    std::uint8_t pad0x7c1[0x3f];   // +0x7c1..+0x7ff padding (no observed access)
    std::uint8_t f800;   // // +0x800: std::uint8_t R  (R/W cited: 0x67b6a44:R)
    std::uint8_t pad0x801[0x3f];   // +0x801..+0x83f padding (no observed access)
    std::uint8_t f840;   // // +0x840: std::uint8_t R  (R/W cited: 0x67b6a5c:R)
    std::uint8_t pad0x841[0x3f];   // +0x841..+0x87f padding (no observed access)
    std::uint8_t f880;   // // +0x880: std::uint8_t R  (R/W cited: 0x67b6a77:R)
    std::uint8_t pad0x881[0x3f];   // +0x881..+0x8bf padding (no observed access)
    std::uint8_t f8c0;   // // +0x8c0: std::uint8_t R  (R/W cited: 0x67b6a92:R)
    std::uint8_t pad0x8c1[0x3f];   // +0x8c1..+0x8ff padding (no observed access)
    std::uint8_t f900;   // // +0x900: std::uint8_t R  (R/W cited: 0x67b6aad:R)
    std::uint8_t pad0x901[0x3f];   // +0x901..+0x93f padding (no observed access)
    std::uint8_t f940;   // // +0x940: std::uint8_t R  (R/W cited: 0x67b6ac8:R)
    std::uint8_t pad0x941[0x3f];   // +0x941..+0x97f padding (no observed access)
    std::uint8_t f980;   // // +0x980: std::uint8_t R  (R/W cited: 0x67b6ae3:R)
    std::uint8_t pad0x981[0x3f];   // +0x981..+0x9bf padding (no observed access)
    std::uint8_t f9c0;   // // +0x9c0: std::uint8_t R  (R/W cited: 0x67b6afe:R)
    std::uint8_t pad0x9c1[0x3f];   // +0x9c1..+0x9ff padding (no observed access)
    std::uint8_t fa00;   // // +0xa00: std::uint8_t R  (R/W cited: 0x67b6b19:R)
    std::uint8_t pad0xa01[0x3f];   // +0xa01..+0xa3f padding (no observed access)
    std::uint8_t fa40;   // // +0xa40: std::uint8_t R  (R/W cited: 0x67b6b34:R)
    std::uint8_t pad0xa41[0x3f];   // +0xa41..+0xa7f padding (no observed access)
    std::uint8_t fa80;   // // +0xa80: std::uint8_t R  (R/W cited: 0x67b6b4f:R)
    std::uint8_t pad0xa81[0x3f];   // +0xa81..+0xabf padding (no observed access)
    std::uint8_t fac0;   // // +0xac0: std::uint8_t R  (R/W cited: 0x67b6b6a:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b6300_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67b64bb:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x67b64da:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67b64f9:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x67b6518:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67b694a:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x67b6962:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67b697a:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x67b6992:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67b69aa:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x67b69c2:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x67b69da:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0x67b69f2:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x67b6a0a:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // // +0x68: std::uint8_t W  (R/W cited: 0x67b6a22:W)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0x67b6a3a:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0x67b6a52:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67b6a6a:W)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t W  (R/W cited: 0x67b6a85:W)
    std::uint8_t pad0x89[0x7];   // +0x89..+0x8f padding (no observed access)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0x67b6aa0:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x67b6abb:W)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t W  (R/W cited: 0x67b6ad6:W)
    std::uint8_t pad0xa1[0x7];   // +0xa1..+0xa7 padding (no observed access)
    std::uint8_t fa8;   // // +0xa8: std::uint8_t W  (R/W cited: 0x67b6af1:W)
    std::uint8_t pad0xa9[0x7];   // +0xa9..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t W  (R/W cited: 0x67b6b0c:W)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0x67b6b27:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t W  (R/W cited: 0x67b6b42:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0x67b6b5d:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R/W  (R/W cited: 0x67b65f0:W, 0x67b67ea:R)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0x67b6573:W, 0x67b6914:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x67b65d2:W, 0x67b692f:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    void* fe8;   // // +0xe8: void* R/W  (R/W cited: 0x67b6714:W, 0x67b6827:R, 0x67b6872:R, 0x67b68c1:R, 0x67b68f9:W)
    void* ff0;   // // +0xf0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 137,slot 138,slot 139,slot 140,slot 141,slot 142,slot 143  (R/W cited: 0x67b6338:W, 0x67b6351:R, 0x67b6370:R, 0x67b638f:R, 0x67b63ae:R, 0x67b63cd:R, 0x67b63ec:R, 0x67b640b:R, 0x67b642a:R, 0x67b6449:R, 0x67b6468:R, 0x67b6487:R, 0x67b64a6:R, 0x67b64c5:R, 0x67b64e4:R, 0x67b6503:R, 0x67b6528:R, 0x67b6565:R, 0x67b65e2:R, 0x67b6629:R, 0x67b668d:R, 0x67b66b7:R, 0x67b6703:R, 0x67b6745:R, 0x67b67fa:R, 0x67b6864:R, 0x67b68b4:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t W  (R/W cited: 0x67b6322:W)
    std::uint8_t f100;   // // +0x100: std::uint8_t R/W  (R/W cited: 0x67b631b:W, 0x67b6b84:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b6300_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x67b65fe:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67b6300_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67b6313:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67b6300_rcx, f0) == 0x0, "sub_0x67b6300 rcx+0x0 field");
static_assert(offsetof(sub_67b6300_rcx, f40) == 0x40, "sub_0x67b6300 rcx+0x40 field");
static_assert(offsetof(sub_67b6300_rcx, f440) == 0x440, "sub_0x67b6300 rcx+0x440 field");
static_assert(offsetof(sub_67b6300_rcx, f448) == 0x448, "sub_0x67b6300 rcx+0x448 field");
static_assert(sizeof(sub_67b6300_rcx) >= 0x458, "sub_0x67b6300 rcx sizeof lower bound");

static_assert(offsetof(sub_67b6300_rdx, f40) == 0x40, "sub_0x67b6300 rdx+0x40 field");
static_assert(offsetof(sub_67b6300_rdx, f80) == 0x80, "sub_0x67b6300 rdx+0x80 field");
static_assert(offsetof(sub_67b6300_rdx, fc0) == 0xc0, "sub_0x67b6300 rdx+0xc0 field");
static_assert(offsetof(sub_67b6300_rdx, f100) == 0x100, "sub_0x67b6300 rdx+0x100 field");
static_assert(offsetof(sub_67b6300_rdx, f140) == 0x140, "sub_0x67b6300 rdx+0x140 field");
static_assert(offsetof(sub_67b6300_rdx, f180) == 0x180, "sub_0x67b6300 rdx+0x180 field");
static_assert(offsetof(sub_67b6300_rdx, f1c0) == 0x1c0, "sub_0x67b6300 rdx+0x1c0 field");
static_assert(offsetof(sub_67b6300_rdx, f200) == 0x200, "sub_0x67b6300 rdx+0x200 field");
static_assert(offsetof(sub_67b6300_rdx, f240) == 0x240, "sub_0x67b6300 rdx+0x240 field");
static_assert(offsetof(sub_67b6300_rdx, f280) == 0x280, "sub_0x67b6300 rdx+0x280 field");
static_assert(offsetof(sub_67b6300_rdx, f2c0) == 0x2c0, "sub_0x67b6300 rdx+0x2c0 field");
static_assert(offsetof(sub_67b6300_rdx, f300) == 0x300, "sub_0x67b6300 rdx+0x300 field");
static_assert(offsetof(sub_67b6300_rdx, f340) == 0x340, "sub_0x67b6300 rdx+0x340 field");
static_assert(offsetof(sub_67b6300_rdx, f380) == 0x380, "sub_0x67b6300 rdx+0x380 field");
static_assert(offsetof(sub_67b6300_rdx, f3c0) == 0x3c0, "sub_0x67b6300 rdx+0x3c0 field");
static_assert(offsetof(sub_67b6300_rdx, f400) == 0x400, "sub_0x67b6300 rdx+0x400 field");
static_assert(offsetof(sub_67b6300_rdx, f440) == 0x440, "sub_0x67b6300 rdx+0x440 field");
static_assert(offsetof(sub_67b6300_rdx, f448) == 0x448, "sub_0x67b6300 rdx+0x448 field");
static_assert(offsetof(sub_67b6300_rdx, f458) == 0x458, "sub_0x67b6300 rdx+0x458 field");
static_assert(offsetof(sub_67b6300_rdx, f468) == 0x468, "sub_0x67b6300 rdx+0x468 field");
static_assert(offsetof(sub_67b6300_rdx, f470) == 0x470, "sub_0x67b6300 rdx+0x470 field");
static_assert(offsetof(sub_67b6300_rdx, f478) == 0x478, "sub_0x67b6300 rdx+0x478 field");
static_assert(offsetof(sub_67b6300_rdx, f480) == 0x480, "sub_0x67b6300 rdx+0x480 field");
static_assert(offsetof(sub_67b6300_rdx, f4c0) == 0x4c0, "sub_0x67b6300 rdx+0x4c0 field");
static_assert(offsetof(sub_67b6300_rdx, f500) == 0x500, "sub_0x67b6300 rdx+0x500 field");
static_assert(offsetof(sub_67b6300_rdx, f540) == 0x540, "sub_0x67b6300 rdx+0x540 field");
static_assert(offsetof(sub_67b6300_rdx, f580) == 0x580, "sub_0x67b6300 rdx+0x580 field");
static_assert(offsetof(sub_67b6300_rdx, f5c0) == 0x5c0, "sub_0x67b6300 rdx+0x5c0 field");
static_assert(offsetof(sub_67b6300_rdx, f600) == 0x600, "sub_0x67b6300 rdx+0x600 field");
static_assert(offsetof(sub_67b6300_rdx, f640) == 0x640, "sub_0x67b6300 rdx+0x640 field");
static_assert(offsetof(sub_67b6300_rdx, f680) == 0x680, "sub_0x67b6300 rdx+0x680 field");
static_assert(offsetof(sub_67b6300_rdx, f6c0) == 0x6c0, "sub_0x67b6300 rdx+0x6c0 field");
static_assert(offsetof(sub_67b6300_rdx, f700) == 0x700, "sub_0x67b6300 rdx+0x700 field");
static_assert(offsetof(sub_67b6300_rdx, f740) == 0x740, "sub_0x67b6300 rdx+0x740 field");
static_assert(offsetof(sub_67b6300_rdx, f780) == 0x780, "sub_0x67b6300 rdx+0x780 field");
static_assert(offsetof(sub_67b6300_rdx, f7c0) == 0x7c0, "sub_0x67b6300 rdx+0x7c0 field");
static_assert(offsetof(sub_67b6300_rdx, f800) == 0x800, "sub_0x67b6300 rdx+0x800 field");
static_assert(offsetof(sub_67b6300_rdx, f840) == 0x840, "sub_0x67b6300 rdx+0x840 field");
static_assert(offsetof(sub_67b6300_rdx, f880) == 0x880, "sub_0x67b6300 rdx+0x880 field");
static_assert(offsetof(sub_67b6300_rdx, f8c0) == 0x8c0, "sub_0x67b6300 rdx+0x8c0 field");
static_assert(offsetof(sub_67b6300_rdx, f900) == 0x900, "sub_0x67b6300 rdx+0x900 field");
static_assert(offsetof(sub_67b6300_rdx, f940) == 0x940, "sub_0x67b6300 rdx+0x940 field");
static_assert(offsetof(sub_67b6300_rdx, f980) == 0x980, "sub_0x67b6300 rdx+0x980 field");
static_assert(offsetof(sub_67b6300_rdx, f9c0) == 0x9c0, "sub_0x67b6300 rdx+0x9c0 field");
static_assert(offsetof(sub_67b6300_rdx, fa00) == 0xa00, "sub_0x67b6300 rdx+0xa00 field");
static_assert(offsetof(sub_67b6300_rdx, fa40) == 0xa40, "sub_0x67b6300 rdx+0xa40 field");
static_assert(offsetof(sub_67b6300_rdx, fa80) == 0xa80, "sub_0x67b6300 rdx+0xa80 field");
static_assert(sizeof(sub_67b6300_rdx) >= 0xa81, "sub_0x67b6300 rdx sizeof lower bound");

static_assert(offsetof(sub_67b6300_r9, f0) == 0x0, "sub_0x67b6300 r9+0x0 field");
static_assert(offsetof(sub_67b6300_r9, f8) == 0x8, "sub_0x67b6300 r9+0x8 field");
static_assert(sizeof(sub_67b6300_r9) >= 0x9, "sub_0x67b6300 r9 sizeof lower bound");

static_assert(offsetof(sub_67b6300_r14, f0) == 0x0, "sub_0x67b6300 r14+0x0 field");
static_assert(offsetof(sub_67b6300_r14, f10) == 0x10, "sub_0x67b6300 r14+0x10 field");
static_assert(sizeof(sub_67b6300_r14) >= 0x18, "sub_0x67b6300 r14 sizeof lower bound");

static_assert(offsetof(sub_67b6300_rax, f0) == 0x0, "sub_0x67b6300 rax+0x0 field");
static_assert(offsetof(sub_67b6300_rax, f8) == 0x8, "sub_0x67b6300 rax+0x8 field");
static_assert(offsetof(sub_67b6300_rax, f10) == 0x10, "sub_0x67b6300 rax+0x10 field");
static_assert(offsetof(sub_67b6300_rax, f80) == 0x80, "sub_0x67b6300 rax+0x80 field");
static_assert(offsetof(sub_67b6300_rax, fc0) == 0xc0, "sub_0x67b6300 rax+0xc0 field");
static_assert(offsetof(sub_67b6300_rax, f100) == 0x100, "sub_0x67b6300 rax+0x100 field");
static_assert(offsetof(sub_67b6300_rax, f140) == 0x140, "sub_0x67b6300 rax+0x140 field");
static_assert(offsetof(sub_67b6300_rax, f180) == 0x180, "sub_0x67b6300 rax+0x180 field");
static_assert(offsetof(sub_67b6300_rax, f1c0) == 0x1c0, "sub_0x67b6300 rax+0x1c0 field");
static_assert(offsetof(sub_67b6300_rax, f200) == 0x200, "sub_0x67b6300 rax+0x200 field");
static_assert(offsetof(sub_67b6300_rax, f240) == 0x240, "sub_0x67b6300 rax+0x240 field");
static_assert(offsetof(sub_67b6300_rax, f280) == 0x280, "sub_0x67b6300 rax+0x280 field");
static_assert(offsetof(sub_67b6300_rax, f2c0) == 0x2c0, "sub_0x67b6300 rax+0x2c0 field");
static_assert(offsetof(sub_67b6300_rax, f300) == 0x300, "sub_0x67b6300 rax+0x300 field");
static_assert(offsetof(sub_67b6300_rax, f340) == 0x340, "sub_0x67b6300 rax+0x340 field");
static_assert(offsetof(sub_67b6300_rax, f380) == 0x380, "sub_0x67b6300 rax+0x380 field");
static_assert(offsetof(sub_67b6300_rax, f3c0) == 0x3c0, "sub_0x67b6300 rax+0x3c0 field");
static_assert(offsetof(sub_67b6300_rax, f400) == 0x400, "sub_0x67b6300 rax+0x400 field");
static_assert(offsetof(sub_67b6300_rax, f440) == 0x440, "sub_0x67b6300 rax+0x440 field");
static_assert(offsetof(sub_67b6300_rax, f448) == 0x448, "sub_0x67b6300 rax+0x448 field");
static_assert(offsetof(sub_67b6300_rax, f450) == 0x450, "sub_0x67b6300 rax+0x450 field");
static_assert(offsetof(sub_67b6300_rax, f458) == 0x458, "sub_0x67b6300 rax+0x458 field");
static_assert(offsetof(sub_67b6300_rax, f470) == 0x470, "sub_0x67b6300 rax+0x470 field");
static_assert(offsetof(sub_67b6300_rax, f478) == 0x478, "sub_0x67b6300 rax+0x478 field");
static_assert(offsetof(sub_67b6300_rax, f480) == 0x480, "sub_0x67b6300 rax+0x480 field");
static_assert(offsetof(sub_67b6300_rax, f4c0) == 0x4c0, "sub_0x67b6300 rax+0x4c0 field");
static_assert(offsetof(sub_67b6300_rax, f500) == 0x500, "sub_0x67b6300 rax+0x500 field");
static_assert(offsetof(sub_67b6300_rax, f540) == 0x540, "sub_0x67b6300 rax+0x540 field");
static_assert(offsetof(sub_67b6300_rax, f580) == 0x580, "sub_0x67b6300 rax+0x580 field");
static_assert(offsetof(sub_67b6300_rax, f5c0) == 0x5c0, "sub_0x67b6300 rax+0x5c0 field");
static_assert(offsetof(sub_67b6300_rax, f600) == 0x600, "sub_0x67b6300 rax+0x600 field");
static_assert(offsetof(sub_67b6300_rax, f640) == 0x640, "sub_0x67b6300 rax+0x640 field");
static_assert(offsetof(sub_67b6300_rax, f680) == 0x680, "sub_0x67b6300 rax+0x680 field");
static_assert(offsetof(sub_67b6300_rax, f6c0) == 0x6c0, "sub_0x67b6300 rax+0x6c0 field");
static_assert(offsetof(sub_67b6300_rax, f700) == 0x700, "sub_0x67b6300 rax+0x700 field");
static_assert(offsetof(sub_67b6300_rax, f740) == 0x740, "sub_0x67b6300 rax+0x740 field");
static_assert(offsetof(sub_67b6300_rax, f780) == 0x780, "sub_0x67b6300 rax+0x780 field");
static_assert(offsetof(sub_67b6300_rax, f7c0) == 0x7c0, "sub_0x67b6300 rax+0x7c0 field");
static_assert(offsetof(sub_67b6300_rax, f800) == 0x800, "sub_0x67b6300 rax+0x800 field");
static_assert(offsetof(sub_67b6300_rax, f840) == 0x840, "sub_0x67b6300 rax+0x840 field");
static_assert(offsetof(sub_67b6300_rax, f880) == 0x880, "sub_0x67b6300 rax+0x880 field");
static_assert(offsetof(sub_67b6300_rax, f8c0) == 0x8c0, "sub_0x67b6300 rax+0x8c0 field");
static_assert(offsetof(sub_67b6300_rax, f900) == 0x900, "sub_0x67b6300 rax+0x900 field");
static_assert(offsetof(sub_67b6300_rax, f940) == 0x940, "sub_0x67b6300 rax+0x940 field");
static_assert(offsetof(sub_67b6300_rax, f980) == 0x980, "sub_0x67b6300 rax+0x980 field");
static_assert(offsetof(sub_67b6300_rax, f9c0) == 0x9c0, "sub_0x67b6300 rax+0x9c0 field");
static_assert(offsetof(sub_67b6300_rax, fa00) == 0xa00, "sub_0x67b6300 rax+0xa00 field");
static_assert(offsetof(sub_67b6300_rax, fa40) == 0xa40, "sub_0x67b6300 rax+0xa40 field");
static_assert(offsetof(sub_67b6300_rax, fa80) == 0xa80, "sub_0x67b6300 rax+0xa80 field");
static_assert(offsetof(sub_67b6300_rax, fac0) == 0xac0, "sub_0x67b6300 rax+0xac0 field");
static_assert(sizeof(sub_67b6300_rax) >= 0xac1, "sub_0x67b6300 rax sizeof lower bound");

static_assert(offsetof(sub_67b6300_rbp, f0) == 0x0, "sub_0x67b6300 rbp+0x0 field");
static_assert(offsetof(sub_67b6300_rbp, f8) == 0x8, "sub_0x67b6300 rbp+0x8 field");
static_assert(offsetof(sub_67b6300_rbp, f10) == 0x10, "sub_0x67b6300 rbp+0x10 field");
static_assert(offsetof(sub_67b6300_rbp, f18) == 0x18, "sub_0x67b6300 rbp+0x18 field");
static_assert(offsetof(sub_67b6300_rbp, f20) == 0x20, "sub_0x67b6300 rbp+0x20 field");
static_assert(offsetof(sub_67b6300_rbp, f28) == 0x28, "sub_0x67b6300 rbp+0x28 field");
static_assert(offsetof(sub_67b6300_rbp, f30) == 0x30, "sub_0x67b6300 rbp+0x30 field");
static_assert(offsetof(sub_67b6300_rbp, f38) == 0x38, "sub_0x67b6300 rbp+0x38 field");
static_assert(offsetof(sub_67b6300_rbp, f40) == 0x40, "sub_0x67b6300 rbp+0x40 field");
static_assert(offsetof(sub_67b6300_rbp, f48) == 0x48, "sub_0x67b6300 rbp+0x48 field");
static_assert(offsetof(sub_67b6300_rbp, f50) == 0x50, "sub_0x67b6300 rbp+0x50 field");
static_assert(offsetof(sub_67b6300_rbp, f58) == 0x58, "sub_0x67b6300 rbp+0x58 field");
static_assert(offsetof(sub_67b6300_rbp, f60) == 0x60, "sub_0x67b6300 rbp+0x60 field");
static_assert(offsetof(sub_67b6300_rbp, f68) == 0x68, "sub_0x67b6300 rbp+0x68 field");
static_assert(offsetof(sub_67b6300_rbp, f70) == 0x70, "sub_0x67b6300 rbp+0x70 field");
static_assert(offsetof(sub_67b6300_rbp, f78) == 0x78, "sub_0x67b6300 rbp+0x78 field");
static_assert(offsetof(sub_67b6300_rbp, f80) == 0x80, "sub_0x67b6300 rbp+0x80 field");
static_assert(offsetof(sub_67b6300_rbp, f88) == 0x88, "sub_0x67b6300 rbp+0x88 field");
static_assert(offsetof(sub_67b6300_rbp, f90) == 0x90, "sub_0x67b6300 rbp+0x90 field");
static_assert(offsetof(sub_67b6300_rbp, f98) == 0x98, "sub_0x67b6300 rbp+0x98 field");
static_assert(offsetof(sub_67b6300_rbp, fa0) == 0xa0, "sub_0x67b6300 rbp+0xa0 field");
static_assert(offsetof(sub_67b6300_rbp, fa8) == 0xa8, "sub_0x67b6300 rbp+0xa8 field");
static_assert(offsetof(sub_67b6300_rbp, fb0) == 0xb0, "sub_0x67b6300 rbp+0xb0 field");
static_assert(offsetof(sub_67b6300_rbp, fb8) == 0xb8, "sub_0x67b6300 rbp+0xb8 field");
static_assert(offsetof(sub_67b6300_rbp, fc0) == 0xc0, "sub_0x67b6300 rbp+0xc0 field");
static_assert(offsetof(sub_67b6300_rbp, fc8) == 0xc8, "sub_0x67b6300 rbp+0xc8 field");
static_assert(offsetof(sub_67b6300_rbp, fd0) == 0xd0, "sub_0x67b6300 rbp+0xd0 field");
static_assert(offsetof(sub_67b6300_rbp, fd8) == 0xd8, "sub_0x67b6300 rbp+0xd8 field");
static_assert(offsetof(sub_67b6300_rbp, fe0) == 0xe0, "sub_0x67b6300 rbp+0xe0 field");
static_assert(offsetof(sub_67b6300_rbp, fe8) == 0xe8, "sub_0x67b6300 rbp+0xe8 field");
static_assert(offsetof(sub_67b6300_rbp, ff0) == 0xf0, "sub_0x67b6300 rbp+0xf0 field");
static_assert(offsetof(sub_67b6300_rbp, ff8) == 0xf8, "sub_0x67b6300 rbp+0xf8 field");
static_assert(offsetof(sub_67b6300_rbp, f100) == 0x100, "sub_0x67b6300 rbp+0x100 field");
static_assert(sizeof(sub_67b6300_rbp) >= 0x101, "sub_0x67b6300 rbp sizeof lower bound");

static_assert(offsetof(sub_67b6300_rbx, f0) == 0x0, "sub_0x67b6300 rbx+0x0 field");
static_assert(sizeof(sub_67b6300_rbx) >= 0x8, "sub_0x67b6300 rbx sizeof lower bound");

static_assert(offsetof(sub_67b6300_rsp, f80) == 0x80, "sub_0x67b6300 rsp+0x80 field");
static_assert(sizeof(sub_67b6300_rsp) >= 0x81, "sub_0x67b6300 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67b6300  push rbp; 0x67b6301  push r15; 0x67b6303  push r14; 0x67b6305  push r13
// x64 Microsoft ABI: rcx = self (destination record), rdx = source record.
// Returns self (mov rax,rdi at 0x67b6b81).
void* sub_67b6300(void* self, void* other);

} // namespace native::helpers
