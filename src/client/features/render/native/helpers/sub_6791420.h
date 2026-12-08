#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791420, reverse-engineered from the disassembly
// of [0x6791420, 0x67916f4), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field NAMES are chosen by us,
// offsets are fixed by the listing.
// One struct per base register that is dereferenced. Field f<hex> is at offset
// 0x<hex>. The structs are packed (#pragma pack(1)) so every declared field sits
// exactly at its observed offset and offsetof() matches it. The real object may
// have compiler-inserted alignment padding, so sizeof is a lower bound.

#pragma pack(push, 1)
// Base register rcx: the output object being built.
struct DrawBuilderOutput {
    std::uint64_t f0;         // +0x00: W (aux.f0)
    std::uint64_t f8;         // +0x08: W (aux.f8)
    std::uint64_t f10;        // +0x10: W (aux.f10)
    std::uint64_t f18;        // +0x18: W (aux.f18)
    std::uint64_t f20[2];     // +0x20: W (aux.f20 movups)
    std::uint64_t f30;        // +0x30: W (aux.f30)
    std::uint32_t f38;        // +0x38: W (dword src)
    std::uint8_t pad0x3c[4];  // +0x3c: padding
    std::uint16_t f40;        // +0x40: W (word src)
    std::uint8_t pad0x42[6];  // +0x42
    float f48;                // +0x48: W (float src 0)
    float f4c;                // +0x4c: W (float src 1)
    float f50;                // +0x50: W (float src 2)
    std::uint8_t pad0x54[4];  // +0x54
    std::uint64_t f58;        // +0x58: W (input3 ptr00)
    std::uint8_t pad0x60[0x18]; // +0x60..0x77: sub_e869ff0 destination area
    std::uint8_t pad0x78[0x60]; // +0x78..0xd7
    std::uint64_t fd8;        // +0xd8: W (input3 ptr80 old)
    std::uint64_t fe0;        // +0xe0: W (input2 data0 qword 0)
    std::uint64_t fe8;        // +0xe8: W (input2 data0 qword 1)
    std::uint64_t ff0;        // +0xf0: W (input2 data10 qword 0)
    std::uint64_t ff8;        // +0xf8: W (input2 data10 qword 1)
    std::uint64_t f100;       // +0x100: W (input2 ptr20)
    std::uint64_t f108;       // +0x108: W (switch case)
    std::uint64_t f110;       // +0x110: W (switch case 3)
    std::uint8_t f118;        // +0x118: W (0xFF, then switch val for 0/1/2)
    std::uint8_t pad0x119[7]; // +0x119
    std::uint64_t f120;       // +0x120: W (input2 data40 qword 0)
    std::uint64_t f128;       // +0x128: W (input2 data40 qword 1)
    std::uint64_t f130;       // +0x130: W (input2 ptr50)
    float f138;               // +0x138: W (input1 mode-dependent)
    float f13c;               // +0x13c: W
    float f140;               // +0x140: W
    float f144;               // +0x144: W
    float f148;               // +0x148: W (mode 1 saved ptr)
    float f14c;               // +0x14c: W
    float f150;               // +0x150: W
    float f154;               // +0x154: W
    float f158;               // +0x158: W
    float f15c;               // +0x15c: W
    float f160;               // +0x160: W
    float f164;               // +0x164: W
    float f168;               // +0x168: W
    float f16c;               // +0x16c: W
    float f170;               // +0x170: W
    float f174;               // +0x174: W
    std::uint8_t f178;        // +0x178: W (0xFF, then mode byte)
};
#pragma pack(pop)

// Base register rdx: input1 (modeled at +0x00..+0x40).
#pragma pack(push, 1)
struct DrawBuilderInput1 {
    std::uint64_t f0[2];      // +0x00: R/W
    std::uint64_t f10;        // +0x10: R/W (saved and zeroed in mode 1)
    float f18;                // +0x18: float R
    float f1c;                // +0x1c: float R
    float f20;                // +0x20: float R
    float f24;                // +0x24: float R
    float f28;                // +0x28: float R
    float f2c;                // +0x2c: float R
    float f30;                // +0x30: float R
    float f34;                // +0x34: float R
    float f38;                // +0x38: float R
    float f3c;                // +0x3c: float R
    std::uint8_t f40;         // +0x40: R (mode selector)
};
#pragma pack(pop)

// Base register r8: input2.
#pragma pack(push, 1)
struct DrawBuilderInput2 {
    std::uint64_t f0[2];      // +0x00: R
    std::uint64_t f10[2];     // +0x10: R/W (zeroed)
    std::uint64_t f20;        // +0x20: R
    std::uint64_t f28;        // +0x28: R (pointer, switch cases)
    std::uint64_t f30;        // +0x30: R (pointer, refcounted in case 3)
    std::uint8_t f38;         // +0x38: R (switch selector)
    std::uint8_t pad0x39[7];
    std::uint64_t f40[2];     // +0x40: R
    std::uint64_t f50;        // +0x50: R
};
#pragma pack(pop)

// Base register r9: input3.
#pragma pack(push, 1)
struct DrawBuilderInput3 {
    std::uint64_t f0;         // +0x00: R (ptr00)
    std::uint8_t pad0x08[0x78]; // +0x08..0x7f
    std::uint64_t f80;        // +0x80: R/W (read, then zeroed)
};
#pragma pack(pop)

// Base register rax: aux (source object with refcounted pointer fields).
#pragma pack(push, 1)
struct DrawBuilderAux {
    std::uint64_t f0;         // +0x00: R
    std::uint64_t f8;         // +0x08: R (refcounted pointer)
    std::uint64_t f10;        // +0x10: R
    std::uint64_t f18;        // +0x18: R (refcounted pointer)
    std::uint64_t f20[2];     // +0x20: R
    std::uint64_t f30;        // +0x30: R
};
#pragma pack(pop)

static_assert(offsetof(DrawBuilderOutput, f0) == 0x0, "DrawBuilderOutput f0 offset");
static_assert(offsetof(DrawBuilderOutput, f8) == 0x8, "DrawBuilderOutput f8 offset");
static_assert(offsetof(DrawBuilderOutput, f10) == 0x10, "DrawBuilderOutput f10 offset");
static_assert(offsetof(DrawBuilderOutput, f18) == 0x18, "DrawBuilderOutput f18 offset");
static_assert(offsetof(DrawBuilderOutput, f20) == 0x20, "DrawBuilderOutput f20 offset");
static_assert(offsetof(DrawBuilderOutput, f30) == 0x30, "DrawBuilderOutput f30 offset");
static_assert(offsetof(DrawBuilderOutput, f38) == 0x38, "DrawBuilderOutput f38 offset");
static_assert(offsetof(DrawBuilderOutput, f40) == 0x40, "DrawBuilderOutput f40 offset");
static_assert(offsetof(DrawBuilderOutput, f48) == 0x48, "DrawBuilderOutput f48 offset");
static_assert(offsetof(DrawBuilderOutput, f4c) == 0x4c, "DrawBuilderOutput f4c offset");
static_assert(offsetof(DrawBuilderOutput, f50) == 0x50, "DrawBuilderOutput f50 offset");
static_assert(offsetof(DrawBuilderOutput, f58) == 0x58, "DrawBuilderOutput f58 offset");
static_assert(offsetof(DrawBuilderOutput, fd8) == 0xd8, "DrawBuilderOutput fd8 offset");
static_assert(offsetof(DrawBuilderOutput, fe0) == 0xe0, "DrawBuilderOutput fe0 offset");
static_assert(offsetof(DrawBuilderOutput, fe8) == 0xe8, "DrawBuilderOutput fe8 offset");
static_assert(offsetof(DrawBuilderOutput, ff0) == 0xf0, "DrawBuilderOutput ff0 offset");
static_assert(offsetof(DrawBuilderOutput, ff8) == 0xf8, "DrawBuilderOutput ff8 offset");
static_assert(offsetof(DrawBuilderOutput, f100) == 0x100, "DrawBuilderOutput f100 offset");
static_assert(offsetof(DrawBuilderOutput, f108) == 0x108, "DrawBuilderOutput f108 offset");
static_assert(offsetof(DrawBuilderOutput, f110) == 0x110, "DrawBuilderOutput f110 offset");
static_assert(offsetof(DrawBuilderOutput, f118) == 0x118, "DrawBuilderOutput f118 offset");
static_assert(offsetof(DrawBuilderOutput, f120) == 0x120, "DrawBuilderOutput f120 offset");
static_assert(offsetof(DrawBuilderOutput, f128) == 0x128, "DrawBuilderOutput f128 offset");
static_assert(offsetof(DrawBuilderOutput, f130) == 0x130, "DrawBuilderOutput f130 offset");
static_assert(offsetof(DrawBuilderOutput, f138) == 0x138, "DrawBuilderOutput f138 offset");
static_assert(offsetof(DrawBuilderOutput, f13c) == 0x13c, "DrawBuilderOutput f13c offset");
static_assert(offsetof(DrawBuilderOutput, f140) == 0x140, "DrawBuilderOutput f140 offset");
static_assert(offsetof(DrawBuilderOutput, f144) == 0x144, "DrawBuilderOutput f144 offset");
static_assert(offsetof(DrawBuilderOutput, f148) == 0x148, "DrawBuilderOutput f148 offset");
static_assert(offsetof(DrawBuilderOutput, f14c) == 0x14c, "DrawBuilderOutput f14c offset");
static_assert(offsetof(DrawBuilderOutput, f150) == 0x150, "DrawBuilderOutput f150 offset");
static_assert(offsetof(DrawBuilderOutput, f154) == 0x154, "DrawBuilderOutput f154 offset");
static_assert(offsetof(DrawBuilderOutput, f158) == 0x158, "DrawBuilderOutput f158 offset");
static_assert(offsetof(DrawBuilderOutput, f15c) == 0x15c, "DrawBuilderOutput f15c offset");
static_assert(offsetof(DrawBuilderOutput, f160) == 0x160, "DrawBuilderOutput f160 offset");
static_assert(offsetof(DrawBuilderOutput, f164) == 0x164, "DrawBuilderOutput f164 offset");
static_assert(offsetof(DrawBuilderOutput, f168) == 0x168, "DrawBuilderOutput f168 offset");
static_assert(offsetof(DrawBuilderOutput, f16c) == 0x16c, "DrawBuilderOutput f16c offset");
static_assert(offsetof(DrawBuilderOutput, f170) == 0x170, "DrawBuilderOutput f170 offset");
static_assert(offsetof(DrawBuilderOutput, f174) == 0x174, "DrawBuilderOutput f174 offset");
static_assert(offsetof(DrawBuilderOutput, f178) == 0x178, "DrawBuilderOutput f178 offset");
static_assert(sizeof(DrawBuilderOutput) >= 0x179, "DrawBuilderOutput sizeof lower bound");

static_assert(offsetof(DrawBuilderInput1, f0) == 0x0, "DrawBuilderInput1 f0 offset");
static_assert(offsetof(DrawBuilderInput1, f10) == 0x10, "DrawBuilderInput1 f10 offset");
static_assert(offsetof(DrawBuilderInput1, f18) == 0x18, "DrawBuilderInput1 f18 offset");
static_assert(offsetof(DrawBuilderInput1, f1c) == 0x1c, "DrawBuilderInput1 f1c offset");
static_assert(offsetof(DrawBuilderInput1, f20) == 0x20, "DrawBuilderInput1 f20 offset");
static_assert(offsetof(DrawBuilderInput1, f24) == 0x24, "DrawBuilderInput1 f24 offset");
static_assert(offsetof(DrawBuilderInput1, f28) == 0x28, "DrawBuilderInput1 f28 offset");
static_assert(offsetof(DrawBuilderInput1, f2c) == 0x2c, "DrawBuilderInput1 f2c offset");
static_assert(offsetof(DrawBuilderInput1, f30) == 0x30, "DrawBuilderInput1 f30 offset");
static_assert(offsetof(DrawBuilderInput1, f34) == 0x34, "DrawBuilderInput1 f34 offset");
static_assert(offsetof(DrawBuilderInput1, f38) == 0x38, "DrawBuilderInput1 f38 offset");
static_assert(offsetof(DrawBuilderInput1, f3c) == 0x3c, "DrawBuilderInput1 f3c offset");
static_assert(offsetof(DrawBuilderInput1, f40) == 0x40, "DrawBuilderInput1 f40 offset");
static_assert(sizeof(DrawBuilderInput1) >= 0x41, "DrawBuilderInput1 sizeof lower bound");

static_assert(offsetof(DrawBuilderInput2, f0) == 0x0, "DrawBuilderInput2 f0 offset");
static_assert(offsetof(DrawBuilderInput2, f10) == 0x10, "DrawBuilderInput2 f10 offset");
static_assert(offsetof(DrawBuilderInput2, f20) == 0x20, "DrawBuilderInput2 f20 offset");
static_assert(offsetof(DrawBuilderInput2, f28) == 0x28, "DrawBuilderInput2 f28 offset");
static_assert(offsetof(DrawBuilderInput2, f30) == 0x30, "DrawBuilderInput2 f30 offset");
static_assert(offsetof(DrawBuilderInput2, f38) == 0x38, "DrawBuilderInput2 f38 offset");
static_assert(offsetof(DrawBuilderInput2, f40) == 0x40, "DrawBuilderInput2 f40 offset");
static_assert(offsetof(DrawBuilderInput2, f50) == 0x50, "DrawBuilderInput2 f50 offset");
static_assert(sizeof(DrawBuilderInput2) >= 0x58, "DrawBuilderInput2 sizeof lower bound");

static_assert(offsetof(DrawBuilderInput3, f0) == 0x0, "DrawBuilderInput3 f0 offset");
static_assert(offsetof(DrawBuilderInput3, f80) == 0x80, "DrawBuilderInput3 f80 offset");
static_assert(sizeof(DrawBuilderInput3) >= 0x88, "DrawBuilderInput3 sizeof lower bound");

static_assert(offsetof(DrawBuilderAux, f0) == 0x0, "DrawBuilderAux f0 offset");
static_assert(offsetof(DrawBuilderAux, f8) == 0x8, "DrawBuilderAux f8 offset");
static_assert(offsetof(DrawBuilderAux, f10) == 0x10, "DrawBuilderAux f10 offset");
static_assert(offsetof(DrawBuilderAux, f18) == 0x18, "DrawBuilderAux f18 offset");
static_assert(offsetof(DrawBuilderAux, f20) == 0x20, "DrawBuilderAux f20 offset");
static_assert(offsetof(DrawBuilderAux, f30) == 0x30, "DrawBuilderAux f30 offset");
static_assert(sizeof(DrawBuilderAux) >= 0x38, "DrawBuilderAux sizeof lower bound");

// Signature (x64 Microsoft ABI). Returns the old value held in input3.f80 (rax at ret).
uintptr_t sub_6791420(DrawBuilderOutput* output, DrawBuilderInput1* input1, DrawBuilderInput2* input2,
                       DrawBuilderInput3* input3, const float* floatSrc, std::uint16_t* wordSrc,
                       std::uint32_t* dwordSrc, DrawBuilderAux* aux);

} // namespace native::helpers
