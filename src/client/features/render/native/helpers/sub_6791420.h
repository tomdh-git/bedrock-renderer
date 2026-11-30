#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791420, reverse-engineered from the disassembly
// of [0x6791420, 0x67916f4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct DrawBuilderOutput {
    std::uint64_t f0;         // +0x00: std::uint64_t W (aux.f0)
    std::uint64_t f8;         // +0x08: std::uint64_t W (aux.f8)
    std::uint64_t f10;        // +0x10: std::uint64_t W (aux.f10)
    std::uint64_t f18;        // +0x18: std::uint64_t W (aux.f18)
    std::uint64_t f20[2];     // +0x20: std::uint64_t[2] W (aux.f20)
    std::uint64_t f30;        // +0x30: std::uint64_t W (aux.f30)
    std::uint32_t f38;        // +0x38: std::uint32_t W (input2.f0 low 32 bits)
    std::uint8_t pad0x3c[4];  // +0x3c: padding
    std::uint16_t f40;        // +0x40: std::uint16_t W (input1.f0 low 16 bits)
    std::uint8_t pad0x42[6];
    float f48;                // +0x48: float W (input2+0)
    float f4c;                // +0x4c: float W (input2+4)
    float f50;                // +0x50: float W (input2+8)
    std::uint8_t pad0x54[4];
    std::uint64_t f58;        // +0x58: std::uint64_t W (input3.f0)
    std::uint8_t pad0x60[0x18]; // +0x60..0x77: sub_e869ff0 dst area (24 bytes)
    std::uint64_t f78;        // +0x78: std::uint64_t R (part of sub_e869ff0 dst)
    std::uint8_t pad0x80[0x58]; // +0x80..0xd7
    std::uint64_t fd8;        // +0xd8: std::uint64_t W (input3.f80)
    std::uint64_t fe0;        // +0xe0: std::uint64_t W (input2.f0[0])
    std::uint64_t fe8;        // +0xe8: std::uint64_t W (input2.f0[1])
    std::uint64_t ff0;        // +0xf0: std::uint64_t W (input2.f10[0])
    std::uint64_t ff8;        // +0xf8: std::uint64_t W (input2.f10[1])
    std::uint64_t f100;       // +0x100: std::uint64_t W (input2.f20)
    std::uint64_t f108;       // +0x108: std::uint64_t W (switch case 1/3: input2.f28)
    std::uint64_t f110;       // +0x110: std::uint64_t W (switch case 2/3: input2.f28+8 / input2.f30)
    std::uint8_t f118;        // +0x118: std::uint8_t W (switch_val or 0xFF)
    std::uint8_t pad0x119[7];
    std::uint64_t f120;       // +0x120: std::uint64_t W (input2.f40[0])
    std::uint64_t f128;       // +0x128: std::uint64_t W (input2.f40[1])
    std::uint64_t f130;       // +0x130: std::uint64_t W (input2.f50)
    float f138;               // +0x138: float W (mode 0: input1 float0)
    float f13c;               // +0x13c: float W (mode 0: input1 float1)
    float f140;               // +0x140: float W (mode 0: input1 float2)
    float f144;               // +0x144: float W (mode 0: input1 float3)
    float f148;               // +0x148: float W (mode 0: input1 float4; mode 1: saved ptr)
    float f14c;               // +0x14c: float W (mode 0: input1 float5)
    float f150;               // +0x150: float W (mode 0: input1 float6)
    float f154;               // +0x154: float W (mode 0: input1 float7)
    float f158;               // +0x158: float W (mode 0: input1 float8)
    float f15c;               // +0x15c: float W (mode 0: input1 float9)
    float f160;               // +0x160: float W (mode 0: input1 float10)
    float f164;               // +0x164: float W (mode 0: input1 float11)
    float f168;               // +0x168: float W (mode 0: input1 float12)
    float f16c;               // +0x16c: float W (mode 0: input1 float13)
    float f170;               // +0x170: float W (mode 0: input1 float14)
    float f174;               // +0x174: float W (mode 0: input1 float15)
    std::uint8_t f178;        // +0x178: std::uint8_t W (0xFF or input1.f40)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawBuilderInput1 {
    std::uint64_t f0[2];      // +0x00: std::uint64_t[2] R (pointers)
    std::uint64_t f10;        // +0x10: std::uint64_t R/W (pointer)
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
    std::uint8_t f40;         // +0x40: std::uint8_t R (mode selector)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawBuilderInput2 {
    std::uint64_t f0[2];      // +0x00: std::uint64_t[2] R
    std::uint64_t f10[2];     // +0x10: std::uint64_t[2] R/W
    std::uint64_t f20;        // +0x20: std::uint64_t R
    std::uint64_t f28;        // +0x28: std::uint64_t R
    std::uint64_t f30;        // +0x30: std::uint64_t R
    std::uint8_t f38;         // +0x38: std::uint8_t R (switch selector)
    std::uint8_t pad0x39[7];
    std::uint64_t f40[2];     // +0x40: std::uint64_t[2] R
    std::uint64_t f50;        // +0x50: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawBuilderInput3 {
    std::uint64_t f0;         // +0x00: std::uint64_t R
    std::uint32_t f8;         // +0x08: std::uint32_t R/RW (refcount)
    std::uint8_t pad0x0c[0x74];
    std::uint64_t f80;        // +0x80: std::uint64_t R/W
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawBuilderAux {
    void* f0;                 // +0x00: void* R
    void* f8;                 // +0x08: void* R
    void* f10;                // +0x10: void* R
    void* f18;                // +0x18: void* R
    std::uint64_t f20[2];     // +0x20: std::uint64_t[2] R
    std::uint64_t f30;        // +0x30: std::uint64_t R
};
#pragma pack(pop)

// sizeof lower bound assertions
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
static_assert(offsetof(DrawBuilderOutput, f78) == 0x78, "DrawBuilderOutput f78 offset");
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
static_assert(offsetof(DrawBuilderInput3, f8) == 0x8, "DrawBuilderInput3 f8 offset");
static_assert(offsetof(DrawBuilderInput3, f80) == 0x80, "DrawBuilderInput3 f80 offset");
static_assert(sizeof(DrawBuilderInput3) >= 0x88, "DrawBuilderInput3 sizeof lower bound");

static_assert(offsetof(DrawBuilderAux, f0) == 0x0, "DrawBuilderAux f0 offset");
static_assert(offsetof(DrawBuilderAux, f8) == 0x8, "DrawBuilderAux f8 offset");
static_assert(offsetof(DrawBuilderAux, f10) == 0x10, "DrawBuilderAux f10 offset");
static_assert(offsetof(DrawBuilderAux, f18) == 0x18, "DrawBuilderAux f18 offset");
static_assert(offsetof(DrawBuilderAux, f20) == 0x20, "DrawBuilderAux f20 offset");
static_assert(offsetof(DrawBuilderAux, f30) == 0x30, "DrawBuilderAux f30 offset");
static_assert(sizeof(DrawBuilderAux) >= 0x38, "DrawBuilderAux sizeof lower bound");

// Forward declaration of the callee
void sub_e869ff0(void* dst, void* src);

// Signature (x64 Microsoft ABI)
void sub_6791420(DrawBuilderOutput* output, DrawBuilderInput1* input1, DrawBuilderInput2* input2, DrawBuilderInput3* input3, DrawBuilderAux* aux);

} // namespace native::helpers