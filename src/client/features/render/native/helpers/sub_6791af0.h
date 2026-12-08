#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791af0, reverse-engineered from the disassembly
// of [0x6791af0, 0x6791d9f), Minecraft Windows 1.26.62.01.
// Fields carry the names/types the code proves; offsets match every observed access.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2/a3 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) — the output/dst state.
#pragma pack(push, 1)
struct DrawBuilderOutput {
    std::uint64_t ptr00[2];       // +0x00: 16 bytes (zeroed, then 2x mov 8B from src+0x00/0x08)
    std::uint64_t ptr10[2];       // +0x10: 16 bytes (zeroed, then movups from src+0x10/0x18)
    std::uint64_t ptr20[2];       // +0x20: 16 bytes (movups from src+0x20)
    std::uint64_t ptr30;          // +0x30: 8 bytes (mov from src+0x30)
    std::uint32_t type38;         // +0x38: 4 bytes (dword read from *byteSrc)
    std::uint8_t  pad0x3c[4];     // +0x3C..+0x3F: padding (unwritten by the function)
    std::uint16_t word40;         // +0x40: 2 bytes (word read from wordSrc+0x00)
    std::uint8_t  pad0x42[0x6];   // +0x42..+0x47: padding
    std::uint64_t ptr48;          // +0x48: 8 bytes (mov from a3+0x00)
    std::uint8_t  field0x50[0x78];// +0x50..+0xC7: dst region of sub_e869ff0 (MoveStruct)
    std::uint64_t ptrC8;          // +0xC8: 8 bytes (mov from a3+0x80)
    std::uint64_t ptrD0[2];       // +0xD0: 16 bytes (movups from a2+0x00)
    std::uint64_t ptrE0[2];       // +0xE0: 16 bytes (movups from a2+0x10)
    std::uint64_t ptrF0;          // +0xF0: 8 bytes (mov from a2+0x20)
    std::uint64_t ptrF8;          // +0xF8: 8 bytes (case-switch copy of a2+0x28)
    std::uint64_t ptr100;         // +0x100: 8 bytes (case 3: mov from a2+0x30)
    std::uint8_t  byte108;        // +0x108: 1 byte (0xFF, then a2 type byte)
    std::uint8_t  pad0x109[0x7];  // +0x109..+0x10F: padding
    std::uint64_t ptr110[2];      // +0x110: 16 bytes (movups from a2+0x40)
    std::uint64_t ptr120;         // +0x120: 8 bytes (mov from a2+0x50)
    float         f128[16];       // +0x128: 64 bytes (16 floats from a1+0x00..0x3C, or qword/movups targets)
    std::uint8_t  byte168;        // +0x168: 1 byte (0xFF, then a1's type byte)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) — input 1 (a1).
#pragma pack(push, 1)
struct DrawBuilderInput1 {
    std::uint64_t data0[2];       // +0x00: 16 bytes (16x float reads, qword/movups targets, then zeroed)
    std::uint64_t ptr10;          // +0x10: 8 bytes (read in ecx==2/ecx!=0 paths, then written zero)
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

// Struct for base register r8 (dereferenced in this function) — input 2 (a2).
#pragma pack(push, 1)
struct DrawBuilderInput2 {
    std::uint64_t data0[2];       // +0x00: 16 bytes (movups read)
    std::uint64_t data10[2];      // +0x10: 16 bytes (movups read, then zeroed)
    std::uint64_t ptr20;          // +0x20: 8 bytes (mov read)
    std::uint64_t ptr28;          // +0x28: 8/16 bytes (read in switch cases)
    std::uint64_t ptr30;          // +0x30: 8 bytes (read for refcount inc, and case 3)
    std::uint8_t  type38;         // +0x38: 1 byte (read for switch dispatch)
    std::uint8_t  pad0x39[0x7];   // +0x39..+0x3F: padding
    std::uint64_t data40[2];      // +0x40: 16 bytes (movups read)
    std::uint64_t ptr50;          // +0x50: 8 bytes (mov read)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) — input 3 (a3).
#pragma pack(push, 1)
struct DrawBuilderInput3 {
    std::uint64_t ptr00;          // +0x00: 8 bytes (mov read -> output+0x48)
    std::uint8_t  pad0x08[0x78];  // +0x08..+0x7F: padding
    std::uint64_t ptr80;          // +0x80: 8 bytes (mov read, then written zero)
};
#pragma pack(pop)

// Struct for base register rax (loaded from the stack slot [rbp+0x60] = 7th argument).
#pragma pack(push, 1)
struct DrawBuilderSource {
    std::uint64_t ptr00;          // +0x00: 8 bytes (mov read -> output+0x00)
    std::uint64_t ptr08;          // +0x08: 8 bytes (mov read -> output+0x08, and refcount)
    std::uint64_t ptr10[2];       // +0x10: 16 bytes (movups read -> output+0x10/0x18; ptr10[1] is the +0x18 read)
    std::uint64_t ptr20[2];       // +0x20: 16 bytes (movups read -> output+0x20)
    std::uint64_t ptr30;          // +0x30: 8 bytes (mov read -> output+0x30)
};
#pragma pack(pop)

// Struct for base register rbp (= rsp+0x30), the frame slot.
#pragma pack(push, 1)
struct DrawBuilderFrame {
    std::uint64_t field00;        // +0x00: 8 bytes (-2 frame marker)
    std::uint8_t  pad0x08[0x48];  // +0x08..+0x4F: padding
    void*         wordSrc;        // +0x50: 8 bytes (wordSrc, 7th stack arg via [rbp+0x50])
    void*         byteSrc;        // +0x58: 8 bytes (byteSrc, ref-counted pointer via [rbp+0x58])
    void*         srcPtr;         // +0x60: 8 bytes (pointer read = the rax state via [rbp+0x60])
};
#pragma pack(pop)

// sizeof lower bounds: the largest observed offset plus its width across all structs.

static_assert(offsetof(DrawBuilderOutput, ptr00) == 0x00, "DrawBuilderOutput ptr00");
static_assert(offsetof(DrawBuilderOutput, ptr10) == 0x10, "DrawBuilderOutput ptr10");
static_assert(offsetof(DrawBuilderOutput, ptr20) == 0x20, "DrawBuilderOutput ptr20");
static_assert(offsetof(DrawBuilderOutput, ptr30) == 0x30, "DrawBuilderOutput ptr30");
static_assert(offsetof(DrawBuilderOutput, type38) == 0x38, "DrawBuilderOutput type38");
static_assert(offsetof(DrawBuilderOutput, word40) == 0x40, "DrawBuilderOutput word40");
static_assert(offsetof(DrawBuilderOutput, ptr48) == 0x48, "DrawBuilderOutput ptr48");
static_assert(offsetof(DrawBuilderOutput, ptrC8) == 0xc8, "DrawBuilderOutput ptrC8");
static_assert(offsetof(DrawBuilderOutput, ptrD0) == 0xd0, "DrawBuilderOutput ptrD0");
static_assert(offsetof(DrawBuilderOutput, ptrE0) == 0xe0, "DrawBuilderOutput ptrE0");
static_assert(offsetof(DrawBuilderOutput, ptrF0) == 0xf0, "DrawBuilderOutput ptrF0");
static_assert(offsetof(DrawBuilderOutput, ptrF8) == 0xf8, "DrawBuilderOutput ptrF8");
static_assert(offsetof(DrawBuilderOutput, ptr100) == 0x100, "DrawBuilderOutput ptr100");
static_assert(offsetof(DrawBuilderOutput, byte108) == 0x108, "DrawBuilderOutput byte108");
static_assert(offsetof(DrawBuilderOutput, ptr110) == 0x110, "DrawBuilderOutput ptr110");
static_assert(offsetof(DrawBuilderOutput, ptr120) == 0x120, "DrawBuilderOutput ptr120");
static_assert(offsetof(DrawBuilderOutput, f128) == 0x128, "DrawBuilderOutput f128");
static_assert(offsetof(DrawBuilderOutput, byte168) == 0x168, "DrawBuilderOutput byte168");
static_assert(sizeof(DrawBuilderOutput) >= 0x169, "DrawBuilderOutput sizeof lower bound");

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

static_assert(offsetof(DrawBuilderInput3, ptr00) == 0x00, "DrawBuilderInput3 ptr00");
static_assert(offsetof(DrawBuilderInput3, ptr80) == 0x80, "DrawBuilderInput3 ptr80");
static_assert(sizeof(DrawBuilderInput3) >= 0x88, "DrawBuilderInput3 sizeof lower bound");

static_assert(offsetof(DrawBuilderSource, ptr00) == 0x00, "DrawBuilderSource ptr00");
static_assert(offsetof(DrawBuilderSource, ptr08) == 0x08, "DrawBuilderSource ptr08");
static_assert(offsetof(DrawBuilderSource, ptr10) == 0x10, "DrawBuilderSource ptr10");
static_assert(offsetof(DrawBuilderSource, ptr20) == 0x20, "DrawBuilderSource ptr20");
static_assert(offsetof(DrawBuilderSource, ptr30) == 0x30, "DrawBuilderSource ptr30");
static_assert(sizeof(DrawBuilderSource) >= 0x38, "DrawBuilderSource sizeof lower bound");

static_assert(offsetof(DrawBuilderFrame, field00) == 0x00, "DrawBuilderFrame field00");
static_assert(offsetof(DrawBuilderFrame, wordSrc) == 0x50, "DrawBuilderFrame wordSrc");
static_assert(offsetof(DrawBuilderFrame, byteSrc) == 0x58, "DrawBuilderFrame byteSrc");
static_assert(offsetof(DrawBuilderFrame, srcPtr) == 0x60, "DrawBuilderFrame srcPtr");
static_assert(sizeof(DrawBuilderFrame) >= 0x68, "DrawBuilderFrame sizeof lower bound");

// Signature (x64 Microsoft ABI). Returns void.
// Args: rcx = output (DrawBuilderOutput*), rdx = input1 (DrawBuilderInput1*),
//       r8 = input2 (DrawBuilderInput2*), r9 = input3 (DrawBuilderInput3*),
//       [rsp+0x50] = wordSrc, [rsp+0x58] = byteSrc, [rsp+0x60] = src (DrawBuilderSource*).
void sub_6791af0(DrawBuilderOutput* output, DrawBuilderInput1* input1, DrawBuilderInput2* input2,
                 DrawBuilderInput3* input3, void* wordSrc, void* byteSrc, DrawBuilderSource* src);

} // namespace native::helpers
