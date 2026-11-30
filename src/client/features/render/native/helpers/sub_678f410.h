#pragma once

namespace native::helpers {

#pragma pack(push, 1)
struct sub_678f410_rcx {
    std::uint64_t f0[2];        // +0x00
    std::uint8_t pad0x10[0x70]; // +0x10..+0x7f
    std::uint64_t f80;          // +0x80
    std::uint64_t f88[2];       // +0x88
    std::uint64_t f98[2];       // +0x98
    std::uint64_t fa8;          // +0xA8
    std::uint64_t fb0;          // +0xB0
    std::uint64_t fb8;          // +0xB8
    std::uint8_t fc0;           // +0xC0
    std::uint8_t pad0xC1[0x7];  // +0xC1..+0xC7
    std::uint64_t fc8[2];       // +0xC8
    std::uint64_t fd8;          // +0xD8
    float fe0[4];               // +0xE0
    float ff0;                  // +0xF0
    float ff4;                  // +0xF4
    float ff8;                  // +0xF8
    float ffc;                  // +0xFC
    float f100;                 // +0x100
    float f104;                 // +0x104
    float f108;                 // +0x108
    float f10c;                 // +0x10C
    float f110;                 // +0x110
    float f114;                 // +0x114
    float f118;                 // +0x118
    float f11c;                 // +0x11C
    std::uint8_t f120;          // +0x120
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678f410_rdx {
    void* f0[2];        // +0x00
    void* f10;          // +0x10
    float f18;          // +0x18
    float f1c;          // +0x1C
    float f20;          // +0x20
    float f24;          // +0x24
    float f28;          // +0x28
    float f2c;          // +0x2C
    float f30;          // +0x30
    float f34;          // +0x34
    float f38;          // +0x38
    float f3c;          // +0x3C
    std::uint8_t f40;   // +0x40
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678f410_r8 {
    std::uint64_t f0[2];   // +0x00
    std::uint64_t f10[2];  // +0x10
    std::uint64_t f20;     // +0x20
    std::uint64_t f28;     // +0x28
    std::uint64_t f30;     // +0x30
    std::uint8_t f38;      // +0x38
    std::uint8_t pad0x39[0x7]; // +0x39..+0x3F
    std::uint64_t f40[2];  // +0x40
    std::uint64_t f50;     // +0x50
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_678f410_r9 {
    std::uint64_t f0;      // +0x00
    std::uint8_t f8;       // +0x08
    std::uint8_t pad0x09[0x77]; // +0x09..+0x7F
    std::uint64_t f80;     // +0x80
};
#pragma pack(pop)

static_assert(offsetof(sub_678f410_rcx, f0) == 0x0, "sub_0x678f410 rcx+0x0 field");
static_assert(offsetof(sub_678f410_rcx, f80) == 0x80, "sub_0x678f410 rcx+0x80 field");
static_assert(offsetof(sub_678f410_rcx, f88) == 0x88, "sub_0x678f410 rcx+0x88 field");
static_assert(offsetof(sub_678f410_rcx, f98) == 0x98, "sub_0x678f410 rcx+0x98 field");
static_assert(offsetof(sub_678f410_rcx, fa8) == 0xa8, "sub_0x678f410 rcx+0xa8 field");
static_assert(offsetof(sub_678f410_rcx, fb0) == 0xb0, "sub_0x678f410 rcx+0xb0 field");
static_assert(offsetof(sub_678f410_rcx, fb8) == 0xb8, "sub_0x678f410 rcx+0xb8 field");
static_assert(offsetof(sub_678f410_rcx, fc0) == 0xc0, "sub_0x678f410 rcx+0xc0 field");
static_assert(offsetof(sub_678f410_rcx, fc8) == 0xc8, "sub_0x678f410 rcx+0xc8 field");
static_assert(offsetof(sub_678f410_rcx, fd8) == 0xd8, "sub_0x678f410 rcx+0xd8 field");
static_assert(offsetof(sub_678f410_rcx, fe0) == 0xe0, "sub_0x678f410 rcx+0xe0 field");
static_assert(offsetof(sub_678f410_rcx, ff0) == 0xf0, "sub_0x678f410 rcx+0xf0 field");
static_assert(offsetof(sub_678f410_rcx, ff4) == 0xf4, "sub_0x678f410 rcx+0xf4 field");
static_assert(offsetof(sub_678f410_rcx, ff8) == 0xf8, "sub_0x678f410 rcx+0xf8 field");
static_assert(offsetof(sub_678f410_rcx, ffc) == 0xfc, "sub_0x678f410 rcx+0xfc field");
static_assert(offsetof(sub_678f410_rcx, f100) == 0x100, "sub_0x678f410 rcx+0x100 field");
static_assert(offsetof(sub_678f410_rcx, f104) == 0x104, "sub_0x678f410 rcx+0x104 field");
static_assert(offsetof(sub_678f410_rcx, f108) == 0x108, "sub_0x678f410 rcx+0x108 field");
static_assert(offsetof(sub_678f410_rcx, f10c) == 0x10c, "sub_0x678f410 rcx+0x10c field");
static_assert(offsetof(sub_678f410_rcx, f110) == 0x110, "sub_0x678f410 rcx+0x110 field");
static_assert(offsetof(sub_678f410_rcx, f114) == 0x114, "sub_0x678f410 rcx+0x114 field");
static_assert(offsetof(sub_678f410_rcx, f118) == 0x118, "sub_0x678f410 rcx+0x118 field");
static_assert(offsetof(sub_678f410_rcx, f11c) == 0x11c, "sub_0x678f410 rcx+0x11c field");
static_assert(offsetof(sub_678f410_rcx, f120) == 0x120, "sub_0x678f410 rcx+0x120 field");
static_assert(sizeof(sub_678f410_rcx) >= 0x121, "sub_0x678f410 rcx sizeof lower bound");

static_assert(offsetof(sub_678f410_rdx, f0) == 0x0, "sub_0x678f410 rdx+0x0 field");
static_assert(offsetof(sub_678f410_rdx, f10) == 0x10, "sub_0x678f410 rdx+0x10 field");
static_assert(offsetof(sub_678f410_rdx, f18) == 0x18, "sub_0x678f410 rdx+0x18 field");
static_assert(offsetof(sub_678f410_rdx, f1c) == 0x1c, "sub_0x678f410 rdx+0x1c field");
static_assert(offsetof(sub_678f410_rdx, f20) == 0x20, "sub_0x678f410 rdx+0x20 field");
static_assert(offsetof(sub_678f410_rdx, f24) == 0x24, "sub_0x678f410 rdx+0x24 field");
static_assert(offsetof(sub_678f410_rdx, f28) == 0x28, "sub_0x678f410 rdx+0x28 field");
static_assert(offsetof(sub_678f410_rdx, f2c) == 0x2c, "sub_0x678f410 rdx+0x2c field");
static_assert(offsetof(sub_678f410_rdx, f30) == 0x30, "sub_0x678f410 rdx+0x30 field");
static_assert(offsetof(sub_678f410_rdx, f34) == 0x34, "sub_0x678f410 rdx+0x34 field");
static_assert(offsetof(sub_678f410_rdx, f38) == 0x38, "sub_0x678f410 rdx+0x38 field");
static_assert(offsetof(sub_678f410_rdx, f3c) == 0x3c, "sub_0x678f410 rdx+0x3c field");
static_assert(offsetof(sub_678f410_rdx, f40) == 0x40, "sub_0x678f410 rdx+0x40 field");
static_assert(sizeof(sub_678f410_rdx) >= 0x41, "sub_0x678f410 rdx sizeof lower bound");

static_assert(offsetof(sub_678f410_r8, f0) == 0x0, "sub_0x678f410 r8+0x0 field");
static_assert(offsetof(sub_678f410_r8, f10) == 0x10, "sub_0x678f410 r8+0x10 field");
static_assert(offsetof(sub_678f410_r8, f20) == 0x20, "sub_0x678f410 r8+0x20 field");
static_assert(offsetof(sub_678f410_r8, f28) == 0x28, "sub_0x678f410 r8+0x28 field");
static_assert(offsetof(sub_678f410_r8, f30) == 0x30, "sub_0x678f410 r8+0x30 field");
static_assert(offsetof(sub_678f410_r8, f38) == 0x38, "sub_0x678f410 r8+0x38 field");
static_assert(offsetof(sub_678f410_r8, f40) == 0x40, "sub_0x678f410 r8+0x40 field");
static_assert(offsetof(sub_678f410_r8, f50) == 0x50, "sub_0x678f410 r8+0x50 field");
static_assert(sizeof(sub_678f410_r8) >= 0x58, "sub_0x678f410 r8 sizeof lower bound");

static_assert(offsetof(sub_678f410_r9, f0) == 0x0, "sub_0x678f410 r9+0x0 field");
static_assert(offsetof(sub_678f410_r9, f8) == 0x8, "sub_0x678f410 r9+0x8 field");
static_assert(offsetof(sub_678f410_r9, f80) == 0x80, "sub_0x678f410 r9+0x80 field");
static_assert(sizeof(sub_678f410_r9) >= 0x88, "sub_0x678f410 r9 sizeof lower bound");

uintptr_t sub_678f410(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers