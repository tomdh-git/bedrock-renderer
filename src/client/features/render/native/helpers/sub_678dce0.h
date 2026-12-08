#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_678dce0, reverse-engineered from the disassembly
// of [0x678dce0, 0x678dfec), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness come straight from the instruction operands; field NAMES describe
// the role observed in the listing.
// One struct per base register that is dereferenced. Field f<hex> is at offset
// 0x<hex>. The structs are packed (#pragma pack(1)) so every declared field sits
// exactly at its observed offset and offsetof() matches it. The real object may
// have compiler-inserted alignment padding, so sizeof is a lower bound.

#pragma pack(push, 1)
// Base register rcx: the output object being built.
struct DrawBuilderOutput {
    std::uint64_t f0;            // +0x00: W copy of aux.f0
    std::uint64_t f8;            // +0x08: W copy of aux.f8 (refcounted)
    std::uint64_t f10[2];        // +0x10: W 16-byte copy of aux.f10
    std::uint16_t f20;           // +0x20: W word copy of aux.f20
    std::uint8_t  pad0x22[0x6];  // +0x22..+0x27
    std::uint64_t f28;           // +0x28: W copy of aux.f28
    std::uint64_t f30;           // +0x30: W copy of aux.f30 (refcounted)
    std::uint64_t f38;           // +0x38: W copy of aux.f38
    std::uint64_t f40;           // +0x40: W copy of aux.f40 (refcounted)
    std::uint64_t f48;           // +0x48: W copy of aux.f48
    std::uint64_t f50;           // +0x50: W copy of aux.f50 (refcounted)
    std::uint64_t f58;           // +0x58: W copy of aux.f58
    std::uint8_t  pad0x60[0x8];  // +0x60..+0x67
    float         f68;           // +0x68: W floatSrc[0]
    float         f6c;           // +0x6c: W floatSrc[1]
    float         f70;           // +0x70: W floatSrc[2]
    std::uint8_t  pad0x74[0x4];  // +0x74..+0x77
    std::uint64_t f78;           // +0x78: W copy of input3.f0
    std::uint8_t  move80[0x78];  // +0x80..+0xF7: destination of sub_e869ff0 (MoveStruct)
    std::uint64_t fF8;           // +0xF8: W input3.f80
    std::uint64_t f100[2];       // +0x100: W 16-byte copy of input2.f0
    std::uint64_t f110[2];       // +0x110: W 16-byte copy of input2.f10
    std::uint64_t f120;          // +0x120: W copy of input2.f20
    std::uint64_t f128;          // +0x128: W switch payload (input2.f28)
    std::uint64_t f130;          // +0x130: W switch payload (input2.f30)
    std::uint8_t  f138;          // +0x138: W 0xFF, then input2.f38 selector
    std::uint8_t  pad0x139[0x7]; // +0x139..+0x13F
    std::uint64_t f140[2];       // +0x140: W 16-byte copy of input2.f40
    std::uint64_t f150;          // +0x150: W copy of input2.f50
    float         f158;          // +0x158: W input1 float payload
    float         f15c;          // +0x15c: W input1 float payload
    float         f160;          // +0x160: W input1 float payload
    float         f164;          // +0x164: W input1 float payload
    float         f168;          // +0x168: W input1 float payload / saved input1.f10
    float         f16c;          // +0x16c: W input1 float payload
    float         f170;          // +0x170: W input1 float payload
    float         f174;          // +0x174: W input1 float payload
    float         f178;          // +0x178: W input1 float payload
    float         f17c;          // +0x17c: W input1 float payload
    float         f180;          // +0x180: W input1 float payload
    float         f184;          // +0x184: W input1 float payload
    float         f188;          // +0x188: W input1 float payload
    float         f18c;          // +0x18c: W input1 float payload
    float         f190;          // +0x190: W input1 float payload
    float         f194;          // +0x194: W input1 float payload
    std::uint8_t  f198;          // +0x198: W 0xFF, then input1.f40 mode
};
#pragma pack(pop)

// Base register rdx: input1.
#pragma pack(push, 1)
struct DrawBuilderInput1 {
    std::uint64_t f0[2];      // +0x00: R 16 bytes, W zero in mode 1
    std::uint64_t f10;        // +0x10: R/W saved and cleared in mode 1
    float         f18;        // +0x18: float R
    float         f1c;        // +0x1c: float R
    float         f20;        // +0x20: float R
    float         f24;        // +0x24: float R
    float         f28;        // +0x28: float R
    float         f2c;        // +0x2c: float R
    float         f30;        // +0x30: float R
    float         f34;        // +0x34: float R
    float         f38;        // +0x38: float R
    float         f3c;        // +0x3c: float R
    std::uint8_t  f40;        // +0x40: R mode selector
};
#pragma pack(pop)

// Base register r8: input2.
#pragma pack(push, 1)
struct DrawBuilderInput2 {
    std::uint64_t f0[2];      // +0x00: R 16 bytes
    std::uint64_t f10[2];     // +0x10: R/W 16 bytes (cleared)
    std::uint64_t f20;        // +0x20: R
    std::uint64_t f28;        // +0x28: R switch payload
    std::uint64_t f30;        // +0x30: R switch payload (refcounted in case 3)
    std::uint8_t  f38;        // +0x38: R switch selector
    std::uint8_t  pad0x39[0x7]; // +0x39..+0x3F
    std::uint64_t f40[2];     // +0x40: R 16 bytes
    std::uint64_t f50;        // +0x50: R
};
#pragma pack(pop)

// Base register r9: input3.
#pragma pack(push, 1)
struct DrawBuilderInput3 {
    std::uint64_t f0;          // +0x00: R
    std::uint8_t  move08[0x78];// +0x08..+0x7F: source of sub_e869ff0 (MoveStruct)
    std::uint64_t f80;         // +0x80: R/W read then cleared
};
#pragma pack(pop)

// Base register rax: aux source object (the sixth argument).
#pragma pack(push, 1)
struct DrawBuilderAux {
    std::uint64_t f0;          // +0x00: R
    std::uint64_t f8;          // +0x08: R refcounted pointer
    std::uint64_t f10[2];      // +0x10: R 16 bytes
    std::uint16_t f20;         // +0x20: R word
    std::uint8_t  pad0x22[0x6];// +0x22..+0x27
    std::uint64_t f28;         // +0x28: R
    std::uint64_t f30;         // +0x30: R refcounted pointer
    std::uint64_t f38;         // +0x38: R
    std::uint64_t f40;         // +0x40: R refcounted pointer
    std::uint64_t f48;         // +0x48: R
    std::uint64_t f50;         // +0x50: R refcounted pointer
    std::uint64_t f58;         // +0x58: R
};
#pragma pack(pop)

static_assert(offsetof(DrawBuilderOutput, f0) == 0x00, "DrawBuilderOutput f0");
static_assert(offsetof(DrawBuilderOutput, f8) == 0x08, "DrawBuilderOutput f8");
static_assert(offsetof(DrawBuilderOutput, f10) == 0x10, "DrawBuilderOutput f10");
static_assert(offsetof(DrawBuilderOutput, f20) == 0x20, "DrawBuilderOutput f20");
static_assert(offsetof(DrawBuilderOutput, f28) == 0x28, "DrawBuilderOutput f28");
static_assert(offsetof(DrawBuilderOutput, f30) == 0x30, "DrawBuilderOutput f30");
static_assert(offsetof(DrawBuilderOutput, f38) == 0x38, "DrawBuilderOutput f38");
static_assert(offsetof(DrawBuilderOutput, f40) == 0x40, "DrawBuilderOutput f40");
static_assert(offsetof(DrawBuilderOutput, f48) == 0x48, "DrawBuilderOutput f48");
static_assert(offsetof(DrawBuilderOutput, f50) == 0x50, "DrawBuilderOutput f50");
static_assert(offsetof(DrawBuilderOutput, f58) == 0x58, "DrawBuilderOutput f58");
static_assert(offsetof(DrawBuilderOutput, f68) == 0x68, "DrawBuilderOutput f68");
static_assert(offsetof(DrawBuilderOutput, f6c) == 0x6c, "DrawBuilderOutput f6c");
static_assert(offsetof(DrawBuilderOutput, f70) == 0x70, "DrawBuilderOutput f70");
static_assert(offsetof(DrawBuilderOutput, f78) == 0x78, "DrawBuilderOutput f78");
static_assert(offsetof(DrawBuilderOutput, move80) == 0x80, "DrawBuilderOutput move80");
static_assert(offsetof(DrawBuilderOutput, fF8) == 0xF8, "DrawBuilderOutput fF8");
static_assert(offsetof(DrawBuilderOutput, f100) == 0x100, "DrawBuilderOutput f100");
static_assert(offsetof(DrawBuilderOutput, f110) == 0x110, "DrawBuilderOutput f110");
static_assert(offsetof(DrawBuilderOutput, f120) == 0x120, "DrawBuilderOutput f120");
static_assert(offsetof(DrawBuilderOutput, f128) == 0x128, "DrawBuilderOutput f128");
static_assert(offsetof(DrawBuilderOutput, f130) == 0x130, "DrawBuilderOutput f130");
static_assert(offsetof(DrawBuilderOutput, f138) == 0x138, "DrawBuilderOutput f138");
static_assert(offsetof(DrawBuilderOutput, f140) == 0x140, "DrawBuilderOutput f140");
static_assert(offsetof(DrawBuilderOutput, f150) == 0x150, "DrawBuilderOutput f150");
static_assert(offsetof(DrawBuilderOutput, f158) == 0x158, "DrawBuilderOutput f158");
static_assert(offsetof(DrawBuilderOutput, f15c) == 0x15c, "DrawBuilderOutput f15c");
static_assert(offsetof(DrawBuilderOutput, f160) == 0x160, "DrawBuilderOutput f160");
static_assert(offsetof(DrawBuilderOutput, f164) == 0x164, "DrawBuilderOutput f164");
static_assert(offsetof(DrawBuilderOutput, f168) == 0x168, "DrawBuilderOutput f168");
static_assert(offsetof(DrawBuilderOutput, f16c) == 0x16c, "DrawBuilderOutput f16c");
static_assert(offsetof(DrawBuilderOutput, f170) == 0x170, "DrawBuilderOutput f170");
static_assert(offsetof(DrawBuilderOutput, f174) == 0x174, "DrawBuilderOutput f174");
static_assert(offsetof(DrawBuilderOutput, f178) == 0x178, "DrawBuilderOutput f178");
static_assert(offsetof(DrawBuilderOutput, f17c) == 0x17c, "DrawBuilderOutput f17c");
static_assert(offsetof(DrawBuilderOutput, f180) == 0x180, "DrawBuilderOutput f180");
static_assert(offsetof(DrawBuilderOutput, f184) == 0x184, "DrawBuilderOutput f184");
static_assert(offsetof(DrawBuilderOutput, f188) == 0x188, "DrawBuilderOutput f188");
static_assert(offsetof(DrawBuilderOutput, f18c) == 0x18c, "DrawBuilderOutput f18c");
static_assert(offsetof(DrawBuilderOutput, f190) == 0x190, "DrawBuilderOutput f190");
static_assert(offsetof(DrawBuilderOutput, f194) == 0x194, "DrawBuilderOutput f194");
static_assert(offsetof(DrawBuilderOutput, f198) == 0x198, "DrawBuilderOutput f198");
static_assert(sizeof(DrawBuilderOutput) >= 0x199, "DrawBuilderOutput sizeof");

static_assert(offsetof(DrawBuilderInput1, f0) == 0x00, "DrawBuilderInput1 f0");
static_assert(offsetof(DrawBuilderInput1, f10) == 0x10, "DrawBuilderInput1 f10");
static_assert(offsetof(DrawBuilderInput1, f18) == 0x18, "DrawBuilderInput1 f18");
static_assert(offsetof(DrawBuilderInput1, f1c) == 0x1c, "DrawBuilderInput1 f1c");
static_assert(offsetof(DrawBuilderInput1, f20) == 0x20, "DrawBuilderInput1 f20");
static_assert(offsetof(DrawBuilderInput1, f24) == 0x24, "DrawBuilderInput1 f24");
static_assert(offsetof(DrawBuilderInput1, f28) == 0x28, "DrawBuilderInput1 f28");
static_assert(offsetof(DrawBuilderInput1, f2c) == 0x2c, "DrawBuilderInput1 f2c");
static_assert(offsetof(DrawBuilderInput1, f30) == 0x30, "DrawBuilderInput1 f30");
static_assert(offsetof(DrawBuilderInput1, f34) == 0x34, "DrawBuilderInput1 f34");
static_assert(offsetof(DrawBuilderInput1, f38) == 0x38, "DrawBuilderInput1 f38");
static_assert(offsetof(DrawBuilderInput1, f3c) == 0x3c, "DrawBuilderInput1 f3c");
static_assert(offsetof(DrawBuilderInput1, f40) == 0x40, "DrawBuilderInput1 f40");
static_assert(sizeof(DrawBuilderInput1) >= 0x41, "DrawBuilderInput1 sizeof");

static_assert(offsetof(DrawBuilderInput2, f0) == 0x00, "DrawBuilderInput2 f0");
static_assert(offsetof(DrawBuilderInput2, f10) == 0x10, "DrawBuilderInput2 f10");
static_assert(offsetof(DrawBuilderInput2, f20) == 0x20, "DrawBuilderInput2 f20");
static_assert(offsetof(DrawBuilderInput2, f28) == 0x28, "DrawBuilderInput2 f28");
static_assert(offsetof(DrawBuilderInput2, f30) == 0x30, "DrawBuilderInput2 f30");
static_assert(offsetof(DrawBuilderInput2, f38) == 0x38, "DrawBuilderInput2 f38");
static_assert(offsetof(DrawBuilderInput2, f40) == 0x40, "DrawBuilderInput2 f40");
static_assert(offsetof(DrawBuilderInput2, f50) == 0x50, "DrawBuilderInput2 f50");
static_assert(sizeof(DrawBuilderInput2) >= 0x58, "DrawBuilderInput2 sizeof");

static_assert(offsetof(DrawBuilderInput3, f0) == 0x00, "DrawBuilderInput3 f0");
static_assert(offsetof(DrawBuilderInput3, move08) == 0x08, "DrawBuilderInput3 move08");
static_assert(offsetof(DrawBuilderInput3, f80) == 0x80, "DrawBuilderInput3 f80");
static_assert(sizeof(DrawBuilderInput3) >= 0x88, "DrawBuilderInput3 sizeof");

static_assert(offsetof(DrawBuilderAux, f0) == 0x00, "DrawBuilderAux f0");
static_assert(offsetof(DrawBuilderAux, f8) == 0x08, "DrawBuilderAux f8");
static_assert(offsetof(DrawBuilderAux, f10) == 0x10, "DrawBuilderAux f10");
static_assert(offsetof(DrawBuilderAux, f20) == 0x20, "DrawBuilderAux f20");
static_assert(offsetof(DrawBuilderAux, f28) == 0x28, "DrawBuilderAux f28");
static_assert(offsetof(DrawBuilderAux, f30) == 0x30, "DrawBuilderAux f30");
static_assert(offsetof(DrawBuilderAux, f38) == 0x38, "DrawBuilderAux f38");
static_assert(offsetof(DrawBuilderAux, f40) == 0x40, "DrawBuilderAux f40");
static_assert(offsetof(DrawBuilderAux, f48) == 0x48, "DrawBuilderAux f48");
static_assert(offsetof(DrawBuilderAux, f50) == 0x50, "DrawBuilderAux f50");
static_assert(offsetof(DrawBuilderAux, f58) == 0x58, "DrawBuilderAux f58");
static_assert(sizeof(DrawBuilderAux) >= 0x60, "DrawBuilderAux sizeof");

// Signature (x64 Microsoft ABI): output, input1, input2 and input3 in rcx/rdx/r8/r9;
// floatSrc and aux are the fifth and sixth arguments on the stack. Returns output.
uintptr_t sub_678dce0(DrawBuilderOutput* output, DrawBuilderInput1* input1,
                      DrawBuilderInput2* input2, DrawBuilderInput3* input3,
                      const float* floatSrc, DrawBuilderAux* aux);

} // namespace native::helpers
