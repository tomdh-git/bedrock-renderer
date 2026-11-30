#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_678dce0, reverse-engineered from the disassembly
// of [0x678dce0, 0x678dfec), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct DrawBuilderOutput {
    std::uint64_t ptr00[2];       // +0x00: 16 bytes (movups 16B zero, then 2x mov 8B, then movups 16B)
    std::uint64_t ptr10[2];       // +0x10: 16 bytes (movups from source+0x10)
    std::uint16_t flags20;        // +0x20: 2 bytes (movzx word, mov word)
    std::uint8_t  pad0x22[0x6];   // +0x22..+0x27: padding
    std::uint64_t ptr28[2];       // +0x28: 16 bytes (movups zero, then mov 8B from source+0x28)
    std::uint64_t ptr38[2];       // +0x38: 16 bytes (movups zero, then mov 8B from source+0x38)
    std::uint64_t ptr48[2];       // +0x48: 16 bytes (movups zero, then mov 8B from source+0x48)
    std::uint64_t ptr58;          // +0x58: 8 bytes (mov from source+0x58)
    std::uint8_t  pad0x60[0x8];   // +0x60..+0x67: padding
    float         f68;            // +0x68: 4 bytes (movss from input3+0)
    float         f6c;            // +0x6C: 4 bytes (movss from input3+4)
    float         f70;            // +0x70: 4 bytes (movss from input3+8)
    std::uint8_t  pad0x74[0x4];   // +0x74..+0x77: padding
    std::uint64_t ptr78;          // +0x78: 8 bytes (mov from input3+0x10)
    std::uint8_t  byte80;         // +0x80: 1 byte (read via lea)
    std::uint8_t  pad0x81[0x77];  // +0x81..+0xF7: padding
    std::uint64_t ptrF8;          // +0xF8: 8 bytes (mov from input3+0x80)
    std::uint64_t ptr100[2];      // +0x100: 16 bytes (movups from input2+0)
    std::uint64_t ptr110[2];      // +0x110: 16 bytes (movups from input2+0x10)
    std::uint64_t ptr120;         // +0x120: 8 bytes (mov from input2+0x20)
    std::uint64_t ptr128;         // +0x128: 8 bytes (case 1: mov; case 2: first 8 of movups; case 3: mov)
    std::uint64_t ptr130;         // +0x130: 8 bytes (case 3: mov from input2+0x30)
    std::uint8_t  byte138;        // +0x138: 1 byte (written multiple times)
    std::uint8_t  pad0x139[0x7];  // +0x139..+0x13F: padding
    std::uint64_t ptr140[2];      // +0x140: 16 bytes (movups from input2+0x40)
    std::uint64_t ptr150;         // +0x150: 8 bytes (mov from input2+0x50)
    float         f158;           // +0x158: float (case 0: 16 floats here)
    float         f15c;           // +0x15C: float
    float         f160;           // +0x160: float
    float         f164;           // +0x164: float
    float         f168;           // +0x168: float (case 1: ptr168 overlaps here as uint64)
    float         f16c;           // +0x16C: float
    float         f170;           // +0x170: float
    float         f174;           // +0x174: float
    float         f178;           // +0x178: float
    float         f17c;           // +0x17C: float
    float         f180;           // +0x180: float
    float         f184;           // +0x184: float
    float         f188;           // +0x188: float
    float         f18c;           // +0x18C: float
    float         f190;           // +0x190: float
    float         f194;           // +0x194: float
    std::uint8_t  byte198;        // +0x198: 1 byte (written multiple times)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawBuilderInput1 {
    std::uint64_t data0[2];       // +0x00: 16 bytes (read as 2x uint64_t, or 16B movups, or 16x float)
    std::uint64_t ptr10;          // +0x10: 8 bytes (read/write in case 1)
    float         f18;            // +0x18: 4 bytes (movss read)
    float         f1c;            // +0x1C: 4 bytes (movss read)
    float         f20;            // +0x20: 4 bytes (movss read)
    float         f24;            // +0x24: 4 bytes (movss read)
    float         f28;            // +0x28: 4 bytes (movss read)
    float         f2c;            // +0x2C: 4 bytes (movss read)
    float         f30;            // +0x30: 4 bytes (movss read)
    float         f34;            // +0x34: 4 bytes (movss read)
    float         f38;            // +0x38: 4 bytes (movss read)
    float         f3c;            // +0x3C: 4 bytes (movss read)
    std::uint8_t  type40;         // +0x40: 1 byte (read for type dispatch)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawBuilderInput2 {
    std::uint64_t data0[2];       // +0x00: 16 bytes (movups read)
    std::uint64_t data10[2];      // +0x10: 16 bytes (read/write: movups read, then zeroed)
    std::uint64_t ptr20;          // +0x20: 8 bytes (read for output+0x120)
    std::uint64_t ptr28;          // +0x28: 8/16 bytes (read in switch cases)
    std::uint64_t ptr30;          // +0x30: 8 bytes (read for refcount inc, and case 3)
    std::uint8_t  type38;         // +0x38: 1 byte (read for switch dispatch)
    std::uint8_t  pad0x39[0x7];   // +0x39..+0x3F: padding
    std::uint64_t data40[2];      // +0x40: 16 bytes (movups read for output+0x140)
    std::uint64_t ptr50;          // +0x50: 8 bytes (read for output+0x150)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawBuilderInput3 {
    float         f0[3];          // +0x00: 12 bytes (3x movss for output+0x68/0x6C/0x70)
    std::uint8_t  pad0x0C[0x4];   // +0x0C..+0x0F: padding
    std::uint64_t ptr10;          // +0x10: 8 bytes (read for output+0x78, passed to sub_e869ff0)
    std::uint8_t  pad0x18[0x68];  // +0x18..+0x7F: padding
    std::uint64_t ptr80;          // +0x80: 8 bytes (read for output+0xF8, then zeroed)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct DrawBuilderSource {
    std::uint64_t ptr0;           // +0x00: 8 bytes (read for output+0x00)
    std::uint64_t ptr8;           // +0x08: 8 bytes (read for output+0x08, and refcount)
    std::uint64_t ptr10[2];       // +0x10: 16 bytes (movups read for output+0x10)
    std::uint16_t word20;         // +0x20: 2 bytes (read for output+0x20)
    std::uint8_t  pad0x22[0x6];   // +0x22..+0x27: padding
    std::uint64_t ptr28;          // +0x28: 8 bytes (refcount)
    std::uint64_t ptr30;          // +0x30: 8 bytes (output+0x28/0x30, refcount)
    std::uint64_t ptr38;          // +0x38: 8 bytes (output+0x38, refcount)
    std::uint64_t ptr40;          // +0x40: 8 bytes (output+0x40, refcount)
    std::uint64_t ptr48;          // +0x48: 8 bytes (refcount)
    std::uint64_t ptr50;          // +0x50: 8 bytes (output+0x48/0x50, refcount)
    std::uint64_t ptr58;          // +0x58: 8 bytes (output+0x58)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(DrawBuilderOutput, ptr00) == 0x00, "DrawBuilderOutput ptr00");
static_assert(offsetof(DrawBuilderOutput, ptr10) == 0x10, "DrawBuilderOutput ptr10");
static_assert(offsetof(DrawBuilderOutput, flags20) == 0x20, "DrawBuilderOutput flags20");
static_assert(offsetof(DrawBuilderOutput, ptr28) == 0x28, "DrawBuilderOutput ptr28");
static_assert(offsetof(DrawBuilderOutput, ptr38) == 0x38, "DrawBuilderOutput ptr38");
static_assert(offsetof(DrawBuilderOutput, ptr48) == 0x48, "DrawBuilderOutput ptr48");
static_assert(offsetof(DrawBuilderOutput, ptr58) == 0x58, "DrawBuilderOutput ptr58");
static_assert(offsetof(DrawBuilderOutput, f68) == 0x68, "DrawBuilderOutput f68");
static_assert(offsetof(DrawBuilderOutput, f6c) == 0x6c, "DrawBuilderOutput f6c");
static_assert(offsetof(DrawBuilderOutput, f70) == 0x70, "DrawBuilderOutput f70");
static_assert(offsetof(DrawBuilderOutput, ptr78) == 0x78, "DrawBuilderOutput ptr78");
static_assert(offsetof(DrawBuilderOutput, byte80) == 0x80, "DrawBuilderOutput byte80");
static_assert(offsetof(DrawBuilderOutput, ptrF8) == 0xF8, "DrawBuilderOutput ptrF8");
static_assert(offsetof(DrawBuilderOutput, ptr100) == 0x100, "DrawBuilderOutput ptr100");
static_assert(offsetof(DrawBuilderOutput, ptr110) == 0x110, "DrawBuilderOutput ptr110");
static_assert(offsetof(DrawBuilderOutput, ptr120) == 0x120, "DrawBuilderOutput ptr120");
static_assert(offsetof(DrawBuilderOutput, ptr128) == 0x128, "DrawBuilderOutput ptr128");
static_assert(offsetof(DrawBuilderOutput, ptr130) == 0x130, "DrawBuilderOutput ptr130");
static_assert(offsetof(DrawBuilderOutput, byte138) == 0x138, "DrawBuilderOutput byte138");
static_assert(offsetof(DrawBuilderOutput, ptr140) == 0x140, "DrawBuilderOutput ptr140");
static_assert(offsetof(DrawBuilderOutput, ptr150) == 0x150, "DrawBuilderOutput ptr150");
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
static_assert(offsetof(DrawBuilderOutput, byte198) == 0x198, "DrawBuilderOutput byte198");
static_assert(sizeof(DrawBuilderOutput) >= 0x199, "DrawBuilderOutput sizeof lower bound");

static_assert(offsetof(DrawBuilderInput1, data0) == 0x00, "DrawBuilderInput1 data0");
static_assert(offsetof(DrawBuilderInput1, ptr10) == 0x10, "DrawBuilderInput1 ptr10");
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
static_assert(offsetof(DrawBuilderInput1, type40) == 0x40, "DrawBuilderInput1 type40");
static_assert(sizeof(DrawBuilderInput1) >= 0x41, "DrawBuilderInput1 sizeof lower bound");

static_assert(offsetof(DrawBuilderInput2, data0) == 0x00, "DrawBuilderInput2 data0");
static_assert(offsetof(DrawBuilderInput2, data10) == 0x10, "DrawBuilderInput2 data10");
static_assert(offsetof(DrawBuilderInput2, ptr20) == 0x20, "DrawBuilderInput2 ptr20");
static_assert(offsetof(DrawBuilderInput2, ptr28) == 0x28, "DrawBuilderInput2 ptr28");
static_assert(offsetof(DrawBuilderInput2, ptr30) == 0x30, "DrawBuilderInput2 ptr30");
static_assert(offsetof(DrawBuilderInput2, type38) == 0x38, "DrawBuilderInput2 type38");
static_assert(offsetof(DrawBuilderInput2, data40) == 0x40, "DrawBuilderInput2 data40");
static_assert(offsetof(DrawBuilderInput2, ptr50) == 0x50, "DrawBuilderInput2 ptr50");
static_assert(sizeof(DrawBuilderInput2) >= 0x58, "DrawBuilderInput2 sizeof lower bound");

static_assert(offsetof(DrawBuilderInput3, f0) == 0x00, "DrawBuilderInput3 f0");
static_assert(offsetof(DrawBuilderInput3, ptr10) == 0x10, "DrawBuilderInput3 ptr10");
static_assert(offsetof(DrawBuilderInput3, ptr80) == 0x80, "DrawBuilderInput3 ptr80");
static_assert(sizeof(DrawBuilderInput3) >= 0x88, "DrawBuilderInput3 sizeof lower bound");

static_assert(offsetof(DrawBuilderSource, ptr0) == 0x00, "DrawBuilderSource ptr0");
static_assert(offsetof(DrawBuilderSource, ptr8) == 0x08, "DrawBuilderSource ptr8");
static_assert(offsetof(DrawBuilderSource, ptr10) == 0x10, "DrawBuilderSource ptr10");
static_assert(offsetof(DrawBuilderSource, word20) == 0x20, "DrawBuilderSource word20");
static_assert(offsetof(DrawBuilderSource, ptr28) == 0x28, "DrawBuilderSource ptr28");
static_assert(offsetof(DrawBuilderSource, ptr30) == 0x30, "DrawBuilderSource ptr30");
static_assert(offsetof(DrawBuilderSource, ptr38) == 0x38, "DrawBuilderSource ptr38");
static_assert(offsetof(DrawBuilderSource, ptr40) == 0x40, "DrawBuilderSource ptr40");
static_assert(offsetof(DrawBuilderSource, ptr48) == 0x48, "DrawBuilderSource ptr48");
static_assert(offsetof(DrawBuilderSource, ptr50) == 0x50, "DrawBuilderSource ptr50");
static_assert(offsetof(DrawBuilderSource, ptr58) == 0x58, "DrawBuilderSource ptr58");
static_assert(sizeof(DrawBuilderSource) >= 0x60, "DrawBuilderSource sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from analysis:
// rcx = output (DrawBuilderOutput*), rdx = input1 (DrawBuilderInput1*), r8 = input2 (DrawBuilderInput2*), r9 = input3 (DrawBuilderInput3*)
// Returns uintptr_t (value in rax at return, which is the output pointer)
uintptr_t sub_678dce0(DrawBuilderOutput* output, DrawBuilderInput1* input1, DrawBuilderInput2* input2, DrawBuilderInput3* input3);

} // namespace native::helpers