#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6792160, reverse-engineered from the disassembly
// of [0x6792160, 0x67923c2), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. Field f<hex> is at offset 0x<hex>.
// Packed so offsetof() matches observed offsets exactly; sizeof is a lower bound.

// rcx = a0 (the output object being built)
#pragma pack(push, 1)
struct sub_6792160_rcx {
    std::uint64_t f0[2];   // +0x00
    std::uint8_t f10;      // +0x10
    std::uint8_t pad0x11[0x2f];
    std::uint64_t f40;      // +0x40  (8-byte qword; the listing stores raw->f0 here with `mov [rcx+0x40],rax`, covering 0x40..0x47)
    std::uint8_t f48;       // +0x48
    std::uint8_t pad0x49[0x77];
    std::uint64_t fc0;     // +0xc0
    std::uint64_t fc8[2];  // +0xc8
    std::uint64_t fd8[2];  // +0xd8
    std::uint64_t fe8;     // +0xe8
    std::uint64_t ff0;     // +0xf0
    std::uint64_t ff8;     // +0xf8
    std::uint8_t f100;     // +0x100
    std::uint8_t pad0x101[0x7];
    std::uint64_t f108[2]; // +0x108
    std::uint64_t f118;    // +0x118
    float f120[2];         // +0x120
    std::uint8_t pad0x128[8];   // +0x128..+0x12f gap (subsumed f124/f128/f12c)
    float f130;            // +0x130 (tag0: float via movss; tag1: raw qword stored via pointer cast at +0x130, overlaps f134)
    float f134;            // +0x134
    float f138;            // +0x138
    float f13c;            // +0x13c
    float f140;            // +0x140
    float f144;            // +0x144
    float f148;            // +0x148
    float f14c;            // +0x14c
    float f150;            // +0x150
    float f154;            // +0x154
    float f158;            // +0x158
    float f15c;            // +0x15c
    std::uint8_t f160;     // +0x160
};
#pragma pack(pop)

// rdx = a1 (the source variant value)
#pragma pack(push, 1)
struct sub_6792160_rdx {
    std::uint64_t f0[2];   // +0x00
    std::uint64_t f10;     // +0x10
    float f18;             // +0x18
    float f1c;             // +0x1c
    float f20;             // +0x20
    float f24;             // +0x24
    float f28;             // +0x28
    float f2c;             // +0x2c
    float f30;             // +0x30
    float f34;             // +0x34
    float f38;             // +0x38
    float f3c;             // +0x3c
    std::uint8_t f40;      // +0x40
};
#pragma pack(pop)

// r8 = a2 (the template/definition object)
#pragma pack(push, 1)
struct sub_6792160_r8 {
    std::uint64_t f0[2];   // +0x00
    std::uint64_t f10[2];  // +0x10
    std::uint64_t f20;     // +0x20
    std::uint64_t f28;     // +0x28
    std::uint64_t f30;     // +0x30
    std::uint8_t f38;      // +0x38
    std::uint8_t pad0x39[0x7];
    std::uint64_t f40[2];  // +0x40
    std::uint64_t f50;     // +0x50
};
#pragma pack(pop)

// r9 = a3 (raw data block)
#pragma pack(push, 1)
struct sub_6792160_r9 {
    std::uint64_t f0;   // +0x00
    std::uint8_t f8;    // +0x08
    std::uint8_t pad0x09[0x77];
    std::uint64_t f80;  // +0x80
};
#pragma pack(pop)

static_assert(offsetof(sub_6792160_rcx, f0) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_6792160_rcx, f10) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_6792160_rcx, f40) == 0x40, "rcx+0x40");
static_assert(offsetof(sub_6792160_rcx, f48) == 0x48, "rcx+0x48");
static_assert(offsetof(sub_6792160_rcx, fc0) == 0xc0, "rcx+0xc0");
static_assert(offsetof(sub_6792160_rcx, fc8) == 0xc8, "rcx+0xc8");
static_assert(offsetof(sub_6792160_rcx, fd8) == 0xd8, "rcx+0xd8");
static_assert(offsetof(sub_6792160_rcx, fe8) == 0xe8, "rcx+0xe8");
static_assert(offsetof(sub_6792160_rcx, ff0) == 0xf0, "rcx+0xf0");
static_assert(offsetof(sub_6792160_rcx, ff8) == 0xf8, "rcx+0xf8");
static_assert(offsetof(sub_6792160_rcx, f100) == 0x100, "rcx+0x100");
static_assert(offsetof(sub_6792160_rcx, f108) == 0x108, "rcx+0x108");
static_assert(offsetof(sub_6792160_rcx, f118) == 0x118, "rcx+0x118");
static_assert(offsetof(sub_6792160_rcx, f120) == 0x120, "rcx+0x120");
static_assert(offsetof(sub_6792160_rcx, f130) == 0x130, "rcx+0x130");
static_assert(offsetof(sub_6792160_rcx, f134) == 0x134, "rcx+0x134");
static_assert(offsetof(sub_6792160_rcx, f138) == 0x138, "rcx+0x138");
static_assert(offsetof(sub_6792160_rcx, f13c) == 0x13c, "rcx+0x13c");
static_assert(offsetof(sub_6792160_rcx, f140) == 0x140, "rcx+0x140");
static_assert(offsetof(sub_6792160_rcx, f144) == 0x144, "rcx+0x144");
static_assert(offsetof(sub_6792160_rcx, f148) == 0x148, "rcx+0x148");
static_assert(offsetof(sub_6792160_rcx, f14c) == 0x14c, "rcx+0x14c");
static_assert(offsetof(sub_6792160_rcx, f150) == 0x150, "rcx+0x150");
static_assert(offsetof(sub_6792160_rcx, f154) == 0x154, "rcx+0x154");
static_assert(offsetof(sub_6792160_rcx, f158) == 0x158, "rcx+0x158");
static_assert(offsetof(sub_6792160_rcx, f15c) == 0x15c, "rcx+0x15c");
static_assert(offsetof(sub_6792160_rcx, f160) == 0x160, "rcx+0x160");
static_assert(sizeof(sub_6792160_rcx) >= 0x161, "rcx sizeof");

static_assert(offsetof(sub_6792160_rdx, f0) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_6792160_rdx, f10) == 0x10, "rdx+0x10");
static_assert(offsetof(sub_6792160_rdx, f18) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_6792160_rdx, f1c) == 0x1c, "rdx+0x1c");
static_assert(offsetof(sub_6792160_rdx, f20) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_6792160_rdx, f24) == 0x24, "rdx+0x24");
static_assert(offsetof(sub_6792160_rdx, f28) == 0x28, "rdx+0x28");
static_assert(offsetof(sub_6792160_rdx, f2c) == 0x2c, "rdx+0x2c");
static_assert(offsetof(sub_6792160_rdx, f30) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_6792160_rdx, f34) == 0x34, "rdx+0x34");
static_assert(offsetof(sub_6792160_rdx, f38) == 0x38, "rdx+0x38");
static_assert(offsetof(sub_6792160_rdx, f3c) == 0x3c, "rdx+0x3c");
static_assert(offsetof(sub_6792160_rdx, f40) == 0x40, "rdx+0x40");
static_assert(sizeof(sub_6792160_rdx) >= 0x41, "rdx sizeof");

static_assert(offsetof(sub_6792160_r8, f0) == 0x0, "r8+0x0");
static_assert(offsetof(sub_6792160_r8, f10) == 0x10, "r8+0x10");
static_assert(offsetof(sub_6792160_r8, f20) == 0x20, "r8+0x20");
static_assert(offsetof(sub_6792160_r8, f28) == 0x28, "r8+0x28");
static_assert(offsetof(sub_6792160_r8, f30) == 0x30, "r8+0x30");
static_assert(offsetof(sub_6792160_r8, f38) == 0x38, "r8+0x38");
static_assert(offsetof(sub_6792160_r8, f40) == 0x40, "r8+0x40");
static_assert(offsetof(sub_6792160_r8, f50) == 0x50, "r8+0x50");
static_assert(sizeof(sub_6792160_r8) >= 0x58, "r8 sizeof");

static_assert(offsetof(sub_6792160_r9, f0) == 0x0, "r9+0x0");
static_assert(offsetof(sub_6792160_r9, f8) == 0x8, "r9+0x8");
static_assert(offsetof(sub_6792160_r9, f80) == 0x80, "r9+0x80");
static_assert(sizeof(sub_6792160_r9) >= 0x88, "r9 sizeof");

uintptr_t sub_6792160(sub_6792160_rcx* self, sub_6792160_rdx* value, sub_6792160_r8* def, sub_6792160_r9* raw, sub_6792160_rcx* src);

} // namespace native::helpers
