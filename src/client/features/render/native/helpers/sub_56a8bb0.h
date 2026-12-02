#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56a8bb0, reverse-engineered from the disassembly
// of [0x56a8bb0, 0x56a9914), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a8c1b:R, 0x56a8c6a:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0x56a8c28:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a8c2c:R, 0x56a8c9d:W, 0x56a8ccb:R, 0x56a8e9e:R, 0x56a8f70:R, 0x56a90d0:R, 0x56a91ba:W, 0x56a933b:R, 0x56a9364:R, 0x56a940b:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56a8f8e:R, 0x56a90ee:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x02: std::uint8_t R  (R/W cited: 0x56a8fad:R, 0x56a910d:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x03: std::uint8_t R  (R/W cited: 0x56a8fcc:R, 0x56a912c:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint32_t R  (R/W cited: 0x56a8c44:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a8e90:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56a8e94:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_r8 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    float f8;   // // +0x08: float R  (R/W cited: 0x56a8c47:R)
    std::uint8_t fc;   // // +0x0c: std::uint8_t R  (R/W cited: 0x56a8c4d:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a8c03:R, 0x56a9225:R, 0x56a928d:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56a90e3:R, 0x56a9102:R, 0x56a9121:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint32_t R  (R/W cited: 0x56a8c17:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56a9285:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_r10 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 2  (R/W cited: 0x56a922f:R, 0x56a9295:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56a929d:R)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_r11 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 2  (R/W cited: 0x56a9239:R, 0x56a92a5:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56a92ad:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 7,slot 10,slot 11  (R/W cited: 0x56a8c06:R, 0x56a8c1e:R, 0x56a8c2f:R, 0x56a8c8c:W, 0x56a8ca3:W, 0x56a8ca7:R, 0x56a8cb8:R, 0x56a8cf0:W, 0x56a8d12:W, 0x56a8d20:R, 0x56a8da9:RW, 0x56a8db0:R, 0x56a8f6c:RW, 0x56a921b:R, 0x56a927d:R, 0x56a9308:R, 0x56a9443:W, 0x56a9577:R, 0x56a957a:R, 0x56a9590:R, 0x56a967d:R, 0x56a97ca:R, 0x56a97e9:R)
    // // +0x01: std::uint8_t R/W  (R/W cited: 0x56a8c88:R, 0x56a8cbb:W, 0x56a8d2b:R, 0x56a8dc3:R, 0x56a8dce:R, 0x56a8de2:R, 0x56a8e01:R, 0x56a8f83:R, 0x56a8fa2:R, 0x56a8fc1:R, 0x56a961d:R, 0x56a96a3:R, 0x56a96f6:R, 0x56a973b:R, 0x56a9780:R, 0x56a9815:R, 0x56a9877:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x02: std::uint8_t R/W  (R/W cited: 0x56a8c91:W, 0x56a8d37:R, 0x56a8ded:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x03: std::uint8_t R  (R/W cited: 0x56a8e0c:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a8c6d:R, 0x56a9300:R, 0x56a933e:R, 0x56a940e:R, 0x56a9438:W, 0x56a9525:R, 0x56a956d:RW, 0x56a9593:R, 0x56a95ee:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56a9586:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R  (R/W cited: 0x56a95ac:R, 0x56a95cd:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a9367:R, 0x56a95d1:W, 0x56a9680:R, 0x56a97cd:R, 0x56a97ec:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 2,slot 4,slot 6,slot 11  (R/W cited: 0x56a95b0:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t W  (R/W cited: 0x56a95f2:W)
    std::uint8_t pad0x38[0x20];   // +0x38..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0x56a9601:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x56a9299:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x56a92a1:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x56a92a9:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x56a92b1:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56a9470:W, 0x56a9478:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x56a9474:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0x56a8ea1:W, 0x56a8eb0:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x56a8ea5:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0x56a92df:W, 0x56a9466:R, 0x56a946c:R, 0x56a969f:R, 0x56a96e4:W)
    std::uint8_t pad0x58[0x8];   // +0x58..+0x5f padding (no observed access)
    void* f60;   // // +0x60: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a92db:W, 0x56a944d:R, 0x56a96d4:W)
    void* f68;   // // +0x68: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56a9451:R, 0x56a9695:R, 0x56a96dc:W)
    std::uint8_t f70;   // // +0x70: std::uint8_t R/W  (R/W cited: 0x56a930b:W, 0x56a942a:R)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0x56a9304:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56a930f:R)
    std::uint8_t pad0x81[0x37];   // +0x81..+0xb7 padding (no observed access)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t R/W  (R/W cited: 0x56a9316:W, 0x56a9332:W, 0x56a934b:W, 0x56a966b:R, 0x56a968a:W)
    void* fc0;   // // +0xc0: void* R/W // vtable-call slot(s) slot 0,slot 4,slot 6,slot 11  (R/W cited: 0x56a93b1:W, 0x56a9513:R, 0x56a95e7:R)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] R/W  (R/W cited: 0x56a938f:W, 0x56a9543:R, 0x56a95a5:R, 0x56a9616:R, 0x56a9664:W)
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] R/W  (R/W cited: 0x56a9396:W, 0x56a9532:R, 0x56a964e:W)
    // // +0xe0: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56a9539:R, 0x56a9609:R, 0x56a9659:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe8;   // // +0xe8: std::uint64_t W  (R/W cited: 0x56a937c:W)
    std::uint8_t ff0;   // // +0xf0: std::uint8_t R/W  (R/W cited: 0x56a93bb:W, 0x56a94ff:R)
    std::uint8_t pad0xf1[0xf];   // +0xf1..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R/W  (R/W cited: 0x56a93d1:W, 0x56a94eb:R)
    std::uint8_t pad0x101[0xf];   // +0x101..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t W  (R/W cited: 0x56a93c6:W)
    std::uint8_t pad0x111[0x7];   // +0x111..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R/W  (R/W cited: 0x56a93dc:W, 0x56a94d7:R)
    std::uint8_t f128;   // // +0x128: std::uint8_t W  (R/W cited: 0x56a93e7:W)
    std::uint8_t pad0x129[0x7];   // +0x129..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t R/W  (R/W cited: 0x56a93f2:W, 0x56a94b7:R)
    std::uint8_t pad0x131[0xf];   // +0x131..+0x13f padding (no observed access)
    std::uint8_t f140;   // // +0x140: std::uint8_t W  (R/W cited: 0x56a93fd:W)
    std::uint8_t pad0x141[0x7];   // +0x141..+0x147 padding (no observed access)
    std::uint8_t f148;   // // +0x148: std::uint8_t W  (R/W cited: 0x56a920d:W)
    std::uint8_t pad0x149[0x7];   // +0x149..+0x14f padding (no observed access)
    std::uint64_t f150;   // // +0x150: std::uint64_t R/W  (R/W cited: 0x56a9206:W, 0x56a9252:W, 0x56a9734:R)
    std::uint8_t f158;   // // +0x158: std::uint8_t W  (R/W cited: 0x56a9276:W)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint64_t f160;   // // +0x160: std::uint64_t W  (R/W cited: 0x56a923c:W)
    void* f168;   // // +0x168: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56a9247:W, 0x56a9727:R)
    std::uint64_t f170;   // // +0x170: std::uint64_t W  (R/W cited: 0x56a91fb:W)
    std::uint8_t f178;   // // +0x178: std::uint8_t W  (R/W cited: 0x56a8c09:W)
    std::uint8_t pad0x179[0x7];   // +0x179..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t W  (R/W cited: 0x56a8c21:W)
    std::uint8_t pad0x181[0x7];   // +0x181..+0x187 padding (no observed access)
    std::uint8_t f188;   // // +0x188: std::uint8_t W  (R/W cited: 0x56a8c32:W)
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding (no observed access)
    std::uint64_t f190;   // // +0x190: std::uint64_t W  (R/W cited: 0x56a8c39:W)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x56a91bd:R, 0x56a91d4:R)
    void* f1a0;   // // +0x1a0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56a91db:R, 0x56a91f4:W, 0x56a9779:R)
    void* f1a8[2];   // // +0x1a8: void*[2] R  (R/W cited: 0x56a925d:R, 0x56a9264:R)
    // // +0x1b0: std::uint64_t W  (R/W cited: 0x56a926b:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f1b8;   // // +0x1b8: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56a91e2:R, 0x56a91e9:W, 0x56a976c:R)
    std::uint8_t pad0x1c0[0x8];   // +0x1c0..+0x1c7 padding (no observed access)
    void* f1c8;   // // +0x1c8: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x56a8c10:W, 0x56a9232:R)
    std::uint64_t f1d0;   // // +0x1d0: std::uint64_t R/W  (R/W cited: 0x56a98bf:W, 0x56a98de:R)
    std::uint64_t f1d8;   // // +0x1d8: std::uint64_t R/W  (R/W cited: 0x56a98cb:W, 0x56a98d7:R)
    std::uint64_t f1e0[2];   // // +0x1e0: std::uint64_t[2] R/W  (R/W cited: 0x56a8ea9:R, 0x56a8eb9:R, 0x56a8eeb:W, 0x56a9870:R)
    std::uint64_t f1f0[2];   // // +0x1f0: std::uint64_t[2] R/W  (R/W cited: 0x56a8ec0:R, 0x56a8ed5:W)
    // // +0x1f8: std::uint64_t R/W  (R/W cited: 0x56a8ee0:W, 0x56a9863:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f200;   // // +0x200: std::uint8_t R/W  (R/W cited: 0x56a9488:W, 0x56a9550:R)
    std::uint8_t pad0x201[0x7];   // +0x201..+0x207 padding (no observed access)
    std::uint64_t f208;   // // +0x208: std::uint64_t R/W  (R/W cited: 0x56a9496:W, 0x56a955d:R)
    std::uint64_t f210;   // // +0x210: std::uint64_t R/W  (R/W cited: 0x56a8ece:W, 0x56a92cd:R, 0x56a92f9:W, 0x56a980e:R, 0x56a985c:W)
    std::uint8_t pad0x218[0x8];   // +0x218..+0x21f padding (no observed access)
    std::uint64_t f220;   // // +0x220: std::uint64_t R/W  (R/W cited: 0x56a8ec7:W, 0x56a92d4:R, 0x56a92e3:W, 0x56a9846:W)
    std::uint64_t f228;   // // +0x228: std::uint64_t R/W  (R/W cited: 0x56a92ee:W, 0x56a9801:R, 0x56a9851:W)
    std::uint8_t f230;   // // +0x230: std::uint8_t R/W  (R/W cited: 0x56a8ef2:W, 0x56a91cd:R)
    std::uint8_t pad0x231[0x7];   // +0x231..+0x237 padding (no observed access)
    std::uint16_t f238;   // // +0x238: std::uint16_t W  (R/W cited: 0x56a8ef9:W)
    std::uint8_t pad0x23a[0x6];   // +0x23a..+0x23f padding (no observed access)
    std::uint8_t f240;   // // +0x240: std::uint8_t R/W  (R/W cited: 0x56a9070:R, 0x56a9077:W)
    std::uint8_t pad0x241[0x7];   // +0x241..+0x247 padding (no observed access)
    std::uint8_t f248;   // // +0x248: std::uint8_t W  (R/W cited: 0x56a9084:W)
    std::uint8_t pad0x249[0x3];   // +0x249..+0x24b padding (no observed access)
    std::uint8_t f24c;   // // +0x24c: std::uint8_t W  (R/W cited: 0x56a9091:W)
    std::uint8_t pad0x24d[0xb];   // +0x24d..+0x257 padding (no observed access)
    void* f258;   // // +0x258: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x56a9097:W, 0x56a90dc:R, 0x56a90e7:W, 0x56a90fb:R, 0x56a9106:W, 0x56a911a:R, 0x56a9125:W, 0x56a9139:R, 0x56a9143:W, 0x56a916d:R, 0x56a9177:W)
    std::uint8_t f260;   // // +0x260: std::uint8_t W  (R/W cited: 0x56a9186:W)
    std::uint8_t pad0x261[0x3];   // +0x261..+0x263 padding (no observed access)
    std::uint8_t f264;   // // +0x264: std::uint8_t W  (R/W cited: 0x56a918c:W)
    std::uint8_t pad0x265[0x3];   // +0x265..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t W  (R/W cited: 0x56a9193:W)
    std::uint8_t pad0x269[0x7];   // +0x269..+0x26f padding (no observed access)
    std::uint64_t f270;   // // +0x270: std::uint64_t W  (R/W cited: 0x56a919a:W)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x56a8f02:W, 0x56a91a5:W, 0x56a9321:R, 0x56a9352:R, 0x56a9371:W, 0x56a97d7:R, 0x56a97f6:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t R/W  (R/W cited: 0x56a8f14:W, 0x56a9062:R, 0x56a97bd:R)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t W  (R/W cited: 0x56a8f21:W)
    std::uint8_t pad0x289[0x3];   // +0x289..+0x28b padding (no observed access)
    std::uint8_t f28c;   // // +0x28c: std::uint8_t W  (R/W cited: 0x56a8f2e:W)
    std::uint8_t pad0x28d[0x3];   // +0x28d..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t R  (R/W cited: 0x56a90ab:R)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    void* f298;   // // +0x298: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a8f34:W, 0x56a8f7c:R, 0x56a8f87:W, 0x56a8f9b:R, 0x56a8fa6:W, 0x56a8fba:R, 0x56a8fc5:W, 0x56a8fd9:R, 0x56a8fe3:W, 0x56a900d:R, 0x56a9017:W, 0x56a91ac:W)
    std::uint8_t f2a0;   // // +0x2a0: std::uint8_t W  (R/W cited: 0x56a9038:W)
    std::uint8_t pad0x2a1[0x3];   // +0x2a1..+0x2a3 padding (no observed access)
    std::uint8_t f2a4;   // // +0x2a4: std::uint8_t W  (R/W cited: 0x56a903e:W)
    std::uint8_t pad0x2a5[0x3];   // +0x2a5..+0x2a7 padding (no observed access)
    std::uint8_t f2a8;   // // +0x2a8: std::uint8_t W  (R/W cited: 0x56a9045:W)
    std::uint8_t pad0x2a9[0x7];   // +0x2a9..+0x2af padding (no observed access)
    std::uint64_t f2b0;   // // +0x2b0: std::uint64_t R/W  (R/W cited: 0x56a9031:R, 0x56a904c:W)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x56a9069:W, 0x56a97b1:R)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x56a8c58:W, 0x56a8d84:R, 0x56a8d9f:R)
    void* f2c8;   // // +0x2c8: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56a8d15:W, 0x56a8d6d:R, 0x56a8e66:W)
    float f2d0;   // // +0x2d0: float R/W  (R/W cited: 0x56a8d4d:W, 0x56a8f1b:R, 0x56a907e:R)
    std::uint8_t f2d4;   // // +0x2d4: std::uint8_t R/W  (R/W cited: 0x56a8d5c:W, 0x56a8f27:R, 0x56a908a:R)
    std::uint8_t pad0x2d5[0x3];   // +0x2d5..+0x2d7 padding (no observed access)
    std::uint8_t f2d8;   // // +0x2d8: std::uint8_t R  (R/W cited: 0x56a8f44:R)
    std::uint8_t pad0x2d9[0x7];   // +0x2d9..+0x2df padding (no observed access)
    std::uint64_t f2e0;   // // +0x2e0: std::uint64_t R/W  (R/W cited: 0x56a8d62:W, 0x56a8dbc:R, 0x56a8dc7:W, 0x56a8ddb:R, 0x56a8de6:W, 0x56a8dfa:R, 0x56a8e05:W, 0x56a8e19:R, 0x56a8e23:W, 0x56a8e4d:R, 0x56a8e57:W, 0x56a9026:W)
    std::uint8_t f2e8;   // // +0x2e8: std::uint8_t W  (R/W cited: 0x56a8e71:W)
    std::uint8_t pad0x2e9[0x3];   // +0x2e9..+0x2eb padding (no observed access)
    std::uint8_t f2ec;   // // +0x2ec: std::uint8_t W  (R/W cited: 0x56a8e77:W)
    std::uint8_t pad0x2ed[0x3];   // +0x2ed..+0x2ef padding (no observed access)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t W  (R/W cited: 0x56a8e7e:W)
    std::uint8_t pad0x2f1[0x7];   // +0x2f1..+0x2f7 padding (no observed access)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t W  (R/W cited: 0x56a8e85:W, 0x56a9057:W)
    void* f300;   // // +0x300: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a8bdd:W, 0x56a8ce1:R, 0x56a8d0b:R, 0x56a945d:W, 0x56a948f:R)
    void* f308;   // // +0x308: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 4,slot 11  (R/W cited: 0x56a8be7:W, 0x56a9456:R, 0x56a94de:R, 0x56a94f2:R, 0x56a9506:R, 0x56a951a:R, 0x56a95fa:R)
    std::uint8_t pad0x310[0x7];   // +0x310..+0x316 padding (no observed access)
    std::uint8_t f317;   // // +0x317: std::uint8_t R/W  (R/W cited: 0x56a8c52:W, 0x56a8d55:R)
    std::uint64_t f318;   // // +0x318: std::uint64_t W  (R/W cited: 0x56a8bd2:W)
    std::uint8_t f320;   // // +0x320: std::uint8_t R/W  (R/W cited: 0x56a8bcb:W, 0x56a98a4:R)
    std::uint8_t pad0x321[0x7f];   // +0x321..+0x39f padding (no observed access)
    void* f3a0;   // // +0x3a0: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x56a8bfc:R, 0x56a9228:R)
    void* f3a8;   // // +0x3a8: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x56a8bf5:R, 0x56a921e:R)
    std::uint64_t f3b0;   // // +0x3b0: std::uint64_t R  (R/W cited: 0x56a8bee:R, 0x56a9214:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_rbx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56a93b8:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x56a954c:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a93cd:R, 0x56a949d:R, 0x56a94b2:RW, 0x56a94c2:R)
    // // +0x18: std::uint8_t R  (R/W cited: 0x56a94a1:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a93c2:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x56a93d8:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a93e3:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x56a93ee:R)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0x56a93f9:R)
    std::uint64_t f58;   // // +0x58: std::uint64_t R/W  (R/W cited: 0x56a94ca:W, 0x56a9521:R)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x56a94be:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_rsi {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x56a94ab:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x56a94ae:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56a8bb0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56a98fa:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56a8bc3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56a8bb0_rcx, f0) == 0x0, "sub_0x56a8bb0 rcx+0x0 field");
static_assert(offsetof(sub_56a8bb0_rcx, f8) == 0x8, "sub_0x56a8bb0 rcx+0x8 field");
static_assert(sizeof(sub_56a8bb0_rcx) >= 0xc, "sub_0x56a8bb0 rcx sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_rdx, f0) == 0x0, "sub_0x56a8bb0 rdx+0x0 field");
static_assert(offsetof(sub_56a8bb0_rdx, f10) == 0x10, "sub_0x56a8bb0 rdx+0x10 field");
static_assert(offsetof(sub_56a8bb0_rdx, f18) == 0x18, "sub_0x56a8bb0 rdx+0x18 field");
static_assert(sizeof(sub_56a8bb0_rdx) >= 0x20, "sub_0x56a8bb0 rdx sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_r8, f8) == 0x8, "sub_0x56a8bb0 r8+0x8 field");
static_assert(offsetof(sub_56a8bb0_r8, fc) == 0xc, "sub_0x56a8bb0 r8+0xc field");
static_assert(sizeof(sub_56a8bb0_r8) >= 0xd, "sub_0x56a8bb0 r8 sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_r9, f0) == 0x0, "sub_0x56a8bb0 r9+0x0 field");
static_assert(offsetof(sub_56a8bb0_r9, f10) == 0x10, "sub_0x56a8bb0 r9+0x10 field");
static_assert(sizeof(sub_56a8bb0_r9) >= 0x18, "sub_0x56a8bb0 r9 sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_r10, f0) == 0x0, "sub_0x56a8bb0 r10+0x0 field");
static_assert(offsetof(sub_56a8bb0_r10, f10) == 0x10, "sub_0x56a8bb0 r10+0x10 field");
static_assert(sizeof(sub_56a8bb0_r10) >= 0x18, "sub_0x56a8bb0 r10 sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_r11, f0) == 0x0, "sub_0x56a8bb0 r11+0x0 field");
static_assert(offsetof(sub_56a8bb0_r11, f10) == 0x10, "sub_0x56a8bb0 r11+0x10 field");
static_assert(sizeof(sub_56a8bb0_r11) >= 0x18, "sub_0x56a8bb0 r11 sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_rax, f0) == 0x0, "sub_0x56a8bb0 rax+0x0 field");
static_assert(offsetof(sub_56a8bb0_rax, f10) == 0x10, "sub_0x56a8bb0 rax+0x10 field");
static_assert(offsetof(sub_56a8bb0_rax, f20) == 0x20, "sub_0x56a8bb0 rax+0x20 field");
static_assert(offsetof(sub_56a8bb0_rax, f28) == 0x28, "sub_0x56a8bb0 rax+0x28 field");
static_assert(offsetof(sub_56a8bb0_rax, f30) == 0x30, "sub_0x56a8bb0 rax+0x30 field");
static_assert(offsetof(sub_56a8bb0_rax, f58) == 0x58, "sub_0x56a8bb0 rax+0x58 field");
static_assert(sizeof(sub_56a8bb0_rax) >= 0x60, "sub_0x56a8bb0 rax sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_rbp, f0) == 0x0, "sub_0x56a8bb0 rbp+0x0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f10) == 0x10, "sub_0x56a8bb0 rbp+0x10 field");
static_assert(offsetof(sub_56a8bb0_rbp, f18) == 0x18, "sub_0x56a8bb0 rbp+0x18 field");
static_assert(offsetof(sub_56a8bb0_rbp, f28) == 0x28, "sub_0x56a8bb0 rbp+0x28 field");
static_assert(offsetof(sub_56a8bb0_rbp, f30) == 0x30, "sub_0x56a8bb0 rbp+0x30 field");
static_assert(offsetof(sub_56a8bb0_rbp, f38) == 0x38, "sub_0x56a8bb0 rbp+0x38 field");
static_assert(offsetof(sub_56a8bb0_rbp, f40) == 0x40, "sub_0x56a8bb0 rbp+0x40 field");
static_assert(offsetof(sub_56a8bb0_rbp, f48) == 0x48, "sub_0x56a8bb0 rbp+0x48 field");
static_assert(offsetof(sub_56a8bb0_rbp, f50) == 0x50, "sub_0x56a8bb0 rbp+0x50 field");
static_assert(offsetof(sub_56a8bb0_rbp, f60) == 0x60, "sub_0x56a8bb0 rbp+0x60 field");
static_assert(offsetof(sub_56a8bb0_rbp, f68) == 0x68, "sub_0x56a8bb0 rbp+0x68 field");
static_assert(offsetof(sub_56a8bb0_rbp, f70) == 0x70, "sub_0x56a8bb0 rbp+0x70 field");
static_assert(offsetof(sub_56a8bb0_rbp, f78) == 0x78, "sub_0x56a8bb0 rbp+0x78 field");
static_assert(offsetof(sub_56a8bb0_rbp, f80) == 0x80, "sub_0x56a8bb0 rbp+0x80 field");
static_assert(offsetof(sub_56a8bb0_rbp, fb8) == 0xb8, "sub_0x56a8bb0 rbp+0xb8 field");
static_assert(offsetof(sub_56a8bb0_rbp, fc0) == 0xc0, "sub_0x56a8bb0 rbp+0xc0 field");
static_assert(offsetof(sub_56a8bb0_rbp, fc8) == 0xc8, "sub_0x56a8bb0 rbp+0xc8 field");
static_assert(offsetof(sub_56a8bb0_rbp, fd8) == 0xd8, "sub_0x56a8bb0 rbp+0xd8 field");
static_assert(offsetof(sub_56a8bb0_rbp, fe8) == 0xe8, "sub_0x56a8bb0 rbp+0xe8 field");
static_assert(offsetof(sub_56a8bb0_rbp, ff0) == 0xf0, "sub_0x56a8bb0 rbp+0xf0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f100) == 0x100, "sub_0x56a8bb0 rbp+0x100 field");
static_assert(offsetof(sub_56a8bb0_rbp, f110) == 0x110, "sub_0x56a8bb0 rbp+0x110 field");
static_assert(offsetof(sub_56a8bb0_rbp, f118) == 0x118, "sub_0x56a8bb0 rbp+0x118 field");
static_assert(offsetof(sub_56a8bb0_rbp, f128) == 0x128, "sub_0x56a8bb0 rbp+0x128 field");
static_assert(offsetof(sub_56a8bb0_rbp, f130) == 0x130, "sub_0x56a8bb0 rbp+0x130 field");
static_assert(offsetof(sub_56a8bb0_rbp, f140) == 0x140, "sub_0x56a8bb0 rbp+0x140 field");
static_assert(offsetof(sub_56a8bb0_rbp, f148) == 0x148, "sub_0x56a8bb0 rbp+0x148 field");
static_assert(offsetof(sub_56a8bb0_rbp, f150) == 0x150, "sub_0x56a8bb0 rbp+0x150 field");
static_assert(offsetof(sub_56a8bb0_rbp, f158) == 0x158, "sub_0x56a8bb0 rbp+0x158 field");
static_assert(offsetof(sub_56a8bb0_rbp, f160) == 0x160, "sub_0x56a8bb0 rbp+0x160 field");
static_assert(offsetof(sub_56a8bb0_rbp, f168) == 0x168, "sub_0x56a8bb0 rbp+0x168 field");
static_assert(offsetof(sub_56a8bb0_rbp, f170) == 0x170, "sub_0x56a8bb0 rbp+0x170 field");
static_assert(offsetof(sub_56a8bb0_rbp, f178) == 0x178, "sub_0x56a8bb0 rbp+0x178 field");
static_assert(offsetof(sub_56a8bb0_rbp, f180) == 0x180, "sub_0x56a8bb0 rbp+0x180 field");
static_assert(offsetof(sub_56a8bb0_rbp, f188) == 0x188, "sub_0x56a8bb0 rbp+0x188 field");
static_assert(offsetof(sub_56a8bb0_rbp, f190) == 0x190, "sub_0x56a8bb0 rbp+0x190 field");
static_assert(offsetof(sub_56a8bb0_rbp, f198) == 0x198, "sub_0x56a8bb0 rbp+0x198 field");
static_assert(offsetof(sub_56a8bb0_rbp, f1a0) == 0x1a0, "sub_0x56a8bb0 rbp+0x1a0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f1a8) == 0x1a8, "sub_0x56a8bb0 rbp+0x1a8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f1b8) == 0x1b8, "sub_0x56a8bb0 rbp+0x1b8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f1c8) == 0x1c8, "sub_0x56a8bb0 rbp+0x1c8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f1d0) == 0x1d0, "sub_0x56a8bb0 rbp+0x1d0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f1d8) == 0x1d8, "sub_0x56a8bb0 rbp+0x1d8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f1e0) == 0x1e0, "sub_0x56a8bb0 rbp+0x1e0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f1f0) == 0x1f0, "sub_0x56a8bb0 rbp+0x1f0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f200) == 0x200, "sub_0x56a8bb0 rbp+0x200 field");
static_assert(offsetof(sub_56a8bb0_rbp, f208) == 0x208, "sub_0x56a8bb0 rbp+0x208 field");
static_assert(offsetof(sub_56a8bb0_rbp, f210) == 0x210, "sub_0x56a8bb0 rbp+0x210 field");
static_assert(offsetof(sub_56a8bb0_rbp, f220) == 0x220, "sub_0x56a8bb0 rbp+0x220 field");
static_assert(offsetof(sub_56a8bb0_rbp, f228) == 0x228, "sub_0x56a8bb0 rbp+0x228 field");
static_assert(offsetof(sub_56a8bb0_rbp, f230) == 0x230, "sub_0x56a8bb0 rbp+0x230 field");
static_assert(offsetof(sub_56a8bb0_rbp, f238) == 0x238, "sub_0x56a8bb0 rbp+0x238 field");
static_assert(offsetof(sub_56a8bb0_rbp, f240) == 0x240, "sub_0x56a8bb0 rbp+0x240 field");
static_assert(offsetof(sub_56a8bb0_rbp, f248) == 0x248, "sub_0x56a8bb0 rbp+0x248 field");
static_assert(offsetof(sub_56a8bb0_rbp, f24c) == 0x24c, "sub_0x56a8bb0 rbp+0x24c field");
static_assert(offsetof(sub_56a8bb0_rbp, f258) == 0x258, "sub_0x56a8bb0 rbp+0x258 field");
static_assert(offsetof(sub_56a8bb0_rbp, f260) == 0x260, "sub_0x56a8bb0 rbp+0x260 field");
static_assert(offsetof(sub_56a8bb0_rbp, f264) == 0x264, "sub_0x56a8bb0 rbp+0x264 field");
static_assert(offsetof(sub_56a8bb0_rbp, f268) == 0x268, "sub_0x56a8bb0 rbp+0x268 field");
static_assert(offsetof(sub_56a8bb0_rbp, f270) == 0x270, "sub_0x56a8bb0 rbp+0x270 field");
static_assert(offsetof(sub_56a8bb0_rbp, f278) == 0x278, "sub_0x56a8bb0 rbp+0x278 field");
static_assert(offsetof(sub_56a8bb0_rbp, f280) == 0x280, "sub_0x56a8bb0 rbp+0x280 field");
static_assert(offsetof(sub_56a8bb0_rbp, f288) == 0x288, "sub_0x56a8bb0 rbp+0x288 field");
static_assert(offsetof(sub_56a8bb0_rbp, f28c) == 0x28c, "sub_0x56a8bb0 rbp+0x28c field");
static_assert(offsetof(sub_56a8bb0_rbp, f290) == 0x290, "sub_0x56a8bb0 rbp+0x290 field");
static_assert(offsetof(sub_56a8bb0_rbp, f298) == 0x298, "sub_0x56a8bb0 rbp+0x298 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2a0) == 0x2a0, "sub_0x56a8bb0 rbp+0x2a0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2a4) == 0x2a4, "sub_0x56a8bb0 rbp+0x2a4 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2a8) == 0x2a8, "sub_0x56a8bb0 rbp+0x2a8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2b0) == 0x2b0, "sub_0x56a8bb0 rbp+0x2b0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2b8) == 0x2b8, "sub_0x56a8bb0 rbp+0x2b8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2c0) == 0x2c0, "sub_0x56a8bb0 rbp+0x2c0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2c8) == 0x2c8, "sub_0x56a8bb0 rbp+0x2c8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2d0) == 0x2d0, "sub_0x56a8bb0 rbp+0x2d0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2d4) == 0x2d4, "sub_0x56a8bb0 rbp+0x2d4 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2d8) == 0x2d8, "sub_0x56a8bb0 rbp+0x2d8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2e0) == 0x2e0, "sub_0x56a8bb0 rbp+0x2e0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2e8) == 0x2e8, "sub_0x56a8bb0 rbp+0x2e8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2ec) == 0x2ec, "sub_0x56a8bb0 rbp+0x2ec field");
static_assert(offsetof(sub_56a8bb0_rbp, f2f0) == 0x2f0, "sub_0x56a8bb0 rbp+0x2f0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f2f8) == 0x2f8, "sub_0x56a8bb0 rbp+0x2f8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f300) == 0x300, "sub_0x56a8bb0 rbp+0x300 field");
static_assert(offsetof(sub_56a8bb0_rbp, f308) == 0x308, "sub_0x56a8bb0 rbp+0x308 field");
static_assert(offsetof(sub_56a8bb0_rbp, f317) == 0x317, "sub_0x56a8bb0 rbp+0x317 field");
static_assert(offsetof(sub_56a8bb0_rbp, f318) == 0x318, "sub_0x56a8bb0 rbp+0x318 field");
static_assert(offsetof(sub_56a8bb0_rbp, f320) == 0x320, "sub_0x56a8bb0 rbp+0x320 field");
static_assert(offsetof(sub_56a8bb0_rbp, f3a0) == 0x3a0, "sub_0x56a8bb0 rbp+0x3a0 field");
static_assert(offsetof(sub_56a8bb0_rbp, f3a8) == 0x3a8, "sub_0x56a8bb0 rbp+0x3a8 field");
static_assert(offsetof(sub_56a8bb0_rbp, f3b0) == 0x3b0, "sub_0x56a8bb0 rbp+0x3b0 field");
static_assert(sizeof(sub_56a8bb0_rbp) >= 0x3b8, "sub_0x56a8bb0 rbp sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_rbx, f0) == 0x0, "sub_0x56a8bb0 rbx+0x0 field");
static_assert(offsetof(sub_56a8bb0_rbx, f10) == 0x10, "sub_0x56a8bb0 rbx+0x10 field");
static_assert(offsetof(sub_56a8bb0_rbx, f20) == 0x20, "sub_0x56a8bb0 rbx+0x20 field");
static_assert(offsetof(sub_56a8bb0_rbx, f28) == 0x28, "sub_0x56a8bb0 rbx+0x28 field");
static_assert(offsetof(sub_56a8bb0_rbx, f38) == 0x38, "sub_0x56a8bb0 rbx+0x38 field");
static_assert(offsetof(sub_56a8bb0_rbx, f40) == 0x40, "sub_0x56a8bb0 rbx+0x40 field");
static_assert(offsetof(sub_56a8bb0_rbx, f50) == 0x50, "sub_0x56a8bb0 rbx+0x50 field");
static_assert(offsetof(sub_56a8bb0_rbx, f58) == 0x58, "sub_0x56a8bb0 rbx+0x58 field");
static_assert(offsetof(sub_56a8bb0_rbx, f60) == 0x60, "sub_0x56a8bb0 rbx+0x60 field");
static_assert(sizeof(sub_56a8bb0_rbx) >= 0x61, "sub_0x56a8bb0 rbx sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_rsi, f0) == 0x0, "sub_0x56a8bb0 rsi+0x0 field");
static_assert(offsetof(sub_56a8bb0_rsi, f8) == 0x8, "sub_0x56a8bb0 rsi+0x8 field");
static_assert(sizeof(sub_56a8bb0_rsi) >= 0x9, "sub_0x56a8bb0 rsi sizeof lower bound");

static_assert(offsetof(sub_56a8bb0_rsp, f20) == 0x20, "sub_0x56a8bb0 rsp+0x20 field");
static_assert(offsetof(sub_56a8bb0_rsp, f80) == 0x80, "sub_0x56a8bb0 rsp+0x80 field");
static_assert(sizeof(sub_56a8bb0_rsp) >= 0x81, "sub_0x56a8bb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=a1, rdx=a2, r8=a3, r9=a4, stack +0x28=a5,
// stack +0x30=a6, stack +0x38=a7.  0x56a8bb0  push rbp; 0x56a8bb1  push r15.
void sub_56a8bb0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7);

} // namespace native::helpers
