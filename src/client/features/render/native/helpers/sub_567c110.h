#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_567c110, reverse-engineered from the disassembly
// of [0x567c110, 0x567c3ea), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are inferred from access patterns.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (destination) [proven base, inferred name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct FrameGraphNode {
    std::uint64_t f0[2];           // +0x00: 16 bytes (two pointers or uint64)
    std::uint64_t f10;             // +0x10: 8 bytes
    float m00;                     // +0x18: matrix row 0 col 0
    float m01;                     // +0x1c: matrix row 0 col 1
    float m02;                     // +0x20: matrix row 0 col 2
    float m03;                     // +0x24: matrix row 0 col 3
    float m10;                     // +0x28: matrix row 1 col 0
    float m11;                     // +0x2c: matrix row 1 col 1
    float m12;                     // +0x30: matrix row 1 col 2
    float m13;                     // +0x34: matrix row 1 col 3
    float m20;                     // +0x38: matrix row 2 col 0
    float m21;                     // +0x3c: matrix row 2 col 1
    float m22;                     // +0x40: matrix row 2 col 2
    float m23;                     // +0x44: matrix row 2 col 3
    float m30;                     // +0x48: matrix row 3 col 0
    float m31;                     // +0x4c: matrix row 3 col 1
    float m32;                     // +0x50: matrix row 3 col 2
    float m33;                     // +0x54: matrix row 3 col 3
    float f58;                     // +0x58: additional float data
    float f5c;                     // +0x5c
    float f60;                     // +0x60
    float f64;                     // +0x64
    float f68;                     // +0x68
    float f6c;                     // +0x6c
    float f70;                     // +0x70
    float f74;                     // +0x74
    float f78;                     // +0x78
    float f7c;                     // +0x7c
    float f80;                     // +0x80
    float f84;                     // +0x84
    float f88;                     // +0x88
    float f8c;                     // +0x8c
    float f90;                     // +0x90
    float f94;                     // +0x94
    float f98;                     // +0x98
    float f9c;                     // +0x9c
    float fa0;                     // +0xa0
    float fa4;                     // +0xa4
    float fa8;                     // +0xa8
    float fac;                     // +0xac
    float fb0;                     // +0xb0
    float fb4;                     // +0xb4
    float fb8;                     // +0xb8
    float fbc;                     // +0xbc
    float fc0;                     // +0xc0
    float fc4;                     // +0xc4
    float fc8;                     // +0xc8
    float fcc;                     // +0xcc
    float fd0;                     // +0xd0
    std::uint64_t fd4[2];          // +0xd4: 16 bytes
    std::uint32_t fe4;             // +0xe4: 4 bytes
    std::uint8_t pad0xe8[0x20];    // +0xe8..+0x107 padding
    std::uint64_t f108;            // +0x108: 8 bytes
    std::uint32_t f110;            // +0x110: 4 bytes
    std::uint8_t pad0x114[0x4];    // +0x114..+0x117 padding
    std::uint64_t f118;            // +0x118: 8 bytes
    std::uint8_t f120;             // +0x120: 1 byte
};
#pragma pack(pop)

// Struct for base register rdx (source) [proven base, inferred name/meaning]
#pragma pack(push, 1)
struct FrameGraphNodeSrc {
    std::uint64_t f0[2];           // +0x00: 16 bytes
    std::uint64_t f10;             // +0x10: 8 bytes
    float m00;                     // +0x18
    float m01;                     // +0x1c
    float m02;                     // +0x20
    float m03;                     // +0x24
    float m10;                     // +0x28
    float m11;                     // +0x2c
    float m12;                     // +0x30
    float m13;                     // +0x34
    float m20;                     // +0x38
    float m21;                     // +0x3c
    float m22;                     // +0x40
    float m23;                     // +0x44
    float m30;                     // +0x48
    float m31;                     // +0x4c
    float m32;                     // +0x50
    float m33;                     // +0x54
    float f58;                     // +0x58
    float f5c;                     // +0x5c
    float f60;                     // +0x60
    float f64;                     // +0x64
    float f68;                     // +0x68
    float f6c;                     // +0x6c
    float f70;                     // +0x70
    float f74;                     // +0x74
    float f78;                     // +0x78
    float f7c;                     // +0x7c
    float f80;                     // +0x80
    float f84;                     // +0x84
    float f88;                     // +0x88
    float f8c;                     // +0x8c
    float f90;                     // +0x90
    float f94;                     // +0x94
    float f98;                     // +0x98
    float f9c;                     // +0x9c
    float fa0;                     // +0xa0
    float fa4;                     // +0xa4
    float fa8;                     // +0xa8
    float fac;                     // +0xac
    float fb0;                     // +0xb0
    float fb4;                     // +0xb4
    float fb8;                     // +0xb8
    float fbc;                     // +0xbc
    float fc0;                     // +0xc0
    float fc4;                     // +0xc4
    float fc8;                     // +0xc8
    float fcc;                     // +0xcc
    float fd0;                     // +0xd0
    std::uint64_t fd4[2];          // +0xd4
    std::uint32_t fe4;             // +0xe4
    std::uint8_t pad0xe8[0x20];    // +0xe8..+0x107
    std::uint64_t f108;            // +0x108
    std::uint32_t f110;            // +0x110
    std::uint8_t pad0x114[0x4];    // +0x114..+0x117
    std::uint64_t f118;            // +0x118
    std::uint8_t f120;             // +0x120
};
#pragma pack(pop)

static_assert(offsetof(FrameGraphNode, f0) == 0x0, "FrameGraphNode offset 0x0");
static_assert(offsetof(FrameGraphNode, f10) == 0x10, "FrameGraphNode offset 0x10");
static_assert(offsetof(FrameGraphNode, m00) == 0x18, "FrameGraphNode offset 0x18");
static_assert(offsetof(FrameGraphNode, m01) == 0x1c, "FrameGraphNode offset 0x1c");
static_assert(offsetof(FrameGraphNode, m02) == 0x20, "FrameGraphNode offset 0x20");
static_assert(offsetof(FrameGraphNode, m03) == 0x24, "FrameGraphNode offset 0x24");
static_assert(offsetof(FrameGraphNode, m10) == 0x28, "FrameGraphNode offset 0x28");
static_assert(offsetof(FrameGraphNode, m11) == 0x2c, "FrameGraphNode offset 0x2c");
static_assert(offsetof(FrameGraphNode, m12) == 0x30, "FrameGraphNode offset 0x30");
static_assert(offsetof(FrameGraphNode, m13) == 0x34, "FrameGraphNode offset 0x34");
static_assert(offsetof(FrameGraphNode, m20) == 0x38, "FrameGraphNode offset 0x38");
static_assert(offsetof(FrameGraphNode, m21) == 0x3c, "FrameGraphNode offset 0x3c");
static_assert(offsetof(FrameGraphNode, m22) == 0x40, "FrameGraphNode offset 0x40");
static_assert(offsetof(FrameGraphNode, m23) == 0x44, "FrameGraphNode offset 0x44");
static_assert(offsetof(FrameGraphNode, m30) == 0x48, "FrameGraphNode offset 0x48");
static_assert(offsetof(FrameGraphNode, m31) == 0x4c, "FrameGraphNode offset 0x4c");
static_assert(offsetof(FrameGraphNode, m32) == 0x50, "FrameGraphNode offset 0x50");
static_assert(offsetof(FrameGraphNode, m33) == 0x54, "FrameGraphNode offset 0x54");
static_assert(offsetof(FrameGraphNode, f58) == 0x58, "FrameGraphNode offset 0x58");
static_assert(offsetof(FrameGraphNode, f5c) == 0x5c, "FrameGraphNode offset 0x5c");
static_assert(offsetof(FrameGraphNode, f60) == 0x60, "FrameGraphNode offset 0x60");
static_assert(offsetof(FrameGraphNode, f64) == 0x64, "FrameGraphNode offset 0x64");
static_assert(offsetof(FrameGraphNode, f68) == 0x68, "FrameGraphNode offset 0x68");
static_assert(offsetof(FrameGraphNode, f6c) == 0x6c, "FrameGraphNode offset 0x6c");
static_assert(offsetof(FrameGraphNode, f70) == 0x70, "FrameGraphNode offset 0x70");
static_assert(offsetof(FrameGraphNode, f74) == 0x74, "FrameGraphNode offset 0x74");
static_assert(offsetof(FrameGraphNode, f78) == 0x78, "FrameGraphNode offset 0x78");
static_assert(offsetof(FrameGraphNode, f7c) == 0x7c, "FrameGraphNode offset 0x7c");
static_assert(offsetof(FrameGraphNode, f80) == 0x80, "FrameGraphNode offset 0x80");
static_assert(offsetof(FrameGraphNode, f84) == 0x84, "FrameGraphNode offset 0x84");
static_assert(offsetof(FrameGraphNode, f88) == 0x88, "FrameGraphNode offset 0x88");
static_assert(offsetof(FrameGraphNode, f8c) == 0x8c, "FrameGraphNode offset 0x8c");
static_assert(offsetof(FrameGraphNode, f90) == 0x90, "FrameGraphNode offset 0x90");
static_assert(offsetof(FrameGraphNode, f94) == 0x94, "FrameGraphNode offset 0x94");
static_assert(offsetof(FrameGraphNode, f98) == 0x98, "FrameGraphNode offset 0x98");
static_assert(offsetof(FrameGraphNode, f9c) == 0x9c, "FrameGraphNode offset 0x9c");
static_assert(offsetof(FrameGraphNode, fa0) == 0xa0, "FrameGraphNode offset 0xa0");
static_assert(offsetof(FrameGraphNode, fa4) == 0xa4, "FrameGraphNode offset 0xa4");
static_assert(offsetof(FrameGraphNode, fa8) == 0xa8, "FrameGraphNode offset 0xa8");
static_assert(offsetof(FrameGraphNode, fac) == 0xac, "FrameGraphNode offset 0xac");
static_assert(offsetof(FrameGraphNode, fb0) == 0xb0, "FrameGraphNode offset 0xb0");
static_assert(offsetof(FrameGraphNode, fb4) == 0xb4, "FrameGraphNode offset 0xb4");
static_assert(offsetof(FrameGraphNode, fb8) == 0xb8, "FrameGraphNode offset 0xb8");
static_assert(offsetof(FrameGraphNode, fbc) == 0xbc, "FrameGraphNode offset 0xbc");
static_assert(offsetof(FrameGraphNode, fc0) == 0xc0, "FrameGraphNode offset 0xc0");
static_assert(offsetof(FrameGraphNode, fc4) == 0xc4, "FrameGraphNode offset 0xc4");
static_assert(offsetof(FrameGraphNode, fc8) == 0xc8, "FrameGraphNode offset 0xc8");
static_assert(offsetof(FrameGraphNode, fcc) == 0xcc, "FrameGraphNode offset 0xcc");
static_assert(offsetof(FrameGraphNode, fd0) == 0xd0, "FrameGraphNode offset 0xd0");
static_assert(offsetof(FrameGraphNode, fd4) == 0xd4, "FrameGraphNode offset 0xd4");
static_assert(offsetof(FrameGraphNode, fe4) == 0xe4, "FrameGraphNode offset 0xe4");
static_assert(offsetof(FrameGraphNode, f108) == 0x108, "FrameGraphNode offset 0x108");
static_assert(offsetof(FrameGraphNode, f110) == 0x110, "FrameGraphNode offset 0x110");
static_assert(offsetof(FrameGraphNode, f118) == 0x118, "FrameGraphNode offset 0x118");
static_assert(offsetof(FrameGraphNode, f120) == 0x120, "FrameGraphNode offset 0x120");
static_assert(sizeof(FrameGraphNode) >= 0x121, "FrameGraphNode sizeof lower bound");

static_assert(offsetof(FrameGraphNodeSrc, f0) == 0x0, "FrameGraphNodeSrc offset 0x0");
static_assert(offsetof(FrameGraphNodeSrc, f10) == 0x10, "FrameGraphNodeSrc offset 0x10");
static_assert(offsetof(FrameGraphNodeSrc, m00) == 0x18, "FrameGraphNodeSrc offset 0x18");
static_assert(offsetof(FrameGraphNodeSrc, m01) == 0x1c, "FrameGraphNodeSrc offset 0x1c");
static_assert(offsetof(FrameGraphNodeSrc, m02) == 0x20, "FrameGraphNodeSrc offset 0x20");
static_assert(offsetof(FrameGraphNodeSrc, m03) == 0x24, "FrameGraphNodeSrc offset 0x24");
static_assert(offsetof(FrameGraphNodeSrc, m10) == 0x28, "FrameGraphNodeSrc offset 0x28");
static_assert(offsetof(FrameGraphNodeSrc, m11) == 0x2c, "FrameGraphNodeSrc offset 0x2c");
static_assert(offsetof(FrameGraphNodeSrc, m12) == 0x30, "FrameGraphNodeSrc offset 0x30");
static_assert(offsetof(FrameGraphNodeSrc, m13) == 0x34, "FrameGraphNodeSrc offset 0x34");
static_assert(offsetof(FrameGraphNodeSrc, m20) == 0x38, "FrameGraphNodeSrc offset 0x38");
static_assert(offsetof(FrameGraphNodeSrc, m21) == 0x3c, "FrameGraphNodeSrc offset 0x3c");
static_assert(offsetof(FrameGraphNodeSrc, m22) == 0x40, "FrameGraphNodeSrc offset 0x40");
static_assert(offsetof(FrameGraphNodeSrc, m23) == 0x44, "FrameGraphNodeSrc offset 0x44");
static_assert(offsetof(FrameGraphNodeSrc, m30) == 0x48, "FrameGraphNodeSrc offset 0x48");
static_assert(offsetof(FrameGraphNodeSrc, m31) == 0x4c, "FrameGraphNodeSrc offset 0x4c");
static_assert(offsetof(FrameGraphNodeSrc, m32) == 0x50, "FrameGraphNodeSrc offset 0x50");
static_assert(offsetof(FrameGraphNodeSrc, m33) == 0x54, "FrameGraphNodeSrc offset 0x54");
static_assert(offsetof(FrameGraphNodeSrc, f58) == 0x58, "FrameGraphNodeSrc offset 0x58");
static_assert(offsetof(FrameGraphNodeSrc, f5c) == 0x5c, "FrameGraphNodeSrc offset 0x5c");
static_assert(offsetof(FrameGraphNodeSrc, f60) == 0x60, "FrameGraphNodeSrc offset 0x60");
static_assert(offsetof(FrameGraphNodeSrc, f64) == 0x64, "FrameGraphNodeSrc offset 0x64");
static_assert(offsetof(FrameGraphNodeSrc, f68) == 0x68, "FrameGraphNodeSrc offset 0x68");
static_assert(offsetof(FrameGraphNodeSrc, f6c) == 0x6c, "FrameGraphNodeSrc offset 0x6c");
static_assert(offsetof(FrameGraphNodeSrc, f70) == 0x70, "FrameGraphNodeSrc offset 0x70");
static_assert(offsetof(FrameGraphNodeSrc, f74) == 0x74, "FrameGraphNodeSrc offset 0x74");
static_assert(offsetof(FrameGraphNodeSrc, f78) == 0x78, "FrameGraphNodeSrc offset 0x78");
static_assert(offsetof(FrameGraphNodeSrc, f7c) == 0x7c, "FrameGraphNodeSrc offset 0x7c");
static_assert(offsetof(FrameGraphNodeSrc, f80) == 0x80, "FrameGraphNodeSrc offset 0x80");
static_assert(offsetof(FrameGraphNodeSrc, f84) == 0x84, "FrameGraphNodeSrc offset 0x84");
static_assert(offsetof(FrameGraphNodeSrc, f88) == 0x88, "FrameGraphNodeSrc offset 0x88");
static_assert(offsetof(FrameGraphNodeSrc, f8c) == 0x8c, "FrameGraphNodeSrc offset 0x8c");
static_assert(offsetof(FrameGraphNodeSrc, f90) == 0x90, "FrameGraphNodeSrc offset 0x90");
static_assert(offsetof(FrameGraphNodeSrc, f94) == 0x94, "FrameGraphNodeSrc offset 0x94");
static_assert(offsetof(FrameGraphNodeSrc, f98) == 0x98, "FrameGraphNodeSrc offset 0x98");
static_assert(offsetof(FrameGraphNodeSrc, f9c) == 0x9c, "FrameGraphNodeSrc offset 0x9c");
static_assert(offsetof(FrameGraphNodeSrc, fa0) == 0xa0, "FrameGraphNodeSrc offset 0xa0");
static_assert(offsetof(FrameGraphNodeSrc, fa4) == 0xa4, "FrameGraphNodeSrc offset 0xa4");
static_assert(offsetof(FrameGraphNodeSrc, fa8) == 0xa8, "FrameGraphNodeSrc offset 0xa8");
static_assert(offsetof(FrameGraphNodeSrc, fac) == 0xac, "FrameGraphNodeSrc offset 0xac");
static_assert(offsetof(FrameGraphNodeSrc, fb0) == 0xb0, "FrameGraphNodeSrc offset 0xb0");
static_assert(offsetof(FrameGraphNodeSrc, fb4) == 0xb4, "FrameGraphNodeSrc offset 0xb4");
static_assert(offsetof(FrameGraphNodeSrc, fb8) == 0xb8, "FrameGraphNodeSrc offset 0xb8");
static_assert(offsetof(FrameGraphNodeSrc, fbc) == 0xbc, "FrameGraphNodeSrc offset 0xbc");
static_assert(offsetof(FrameGraphNodeSrc, fc0) == 0xc0, "FrameGraphNodeSrc offset 0xc0");
static_assert(offsetof(FrameGraphNodeSrc, fc4) == 0xc4, "FrameGraphNodeSrc offset 0xc4");
static_assert(offsetof(FrameGraphNodeSrc, fc8) == 0xc8, "FrameGraphNodeSrc offset 0xc8");
static_assert(offsetof(FrameGraphNodeSrc, fcc) == 0xcc, "FrameGraphNodeSrc offset 0xcc");
static_assert(offsetof(FrameGraphNodeSrc, fd0) == 0xd0, "FrameGraphNodeSrc offset 0xd0");
static_assert(offsetof(FrameGraphNodeSrc, fd4) == 0xd4, "FrameGraphNodeSrc offset 0xd4");
static_assert(offsetof(FrameGraphNodeSrc, fe4) == 0xe4, "FrameGraphNodeSrc offset 0xe4");
static_assert(offsetof(FrameGraphNodeSrc, f108) == 0x108, "FrameGraphNodeSrc offset 0x108");
static_assert(offsetof(FrameGraphNodeSrc, f110) == 0x110, "FrameGraphNodeSrc offset 0x110");
static_assert(offsetof(FrameGraphNodeSrc, f118) == 0x118, "FrameGraphNodeSrc offset 0x118");
static_assert(offsetof(FrameGraphNodeSrc, f120) == 0x120, "FrameGraphNodeSrc offset 0x120");
static_assert(sizeof(FrameGraphNodeSrc) >= 0x121, "FrameGraphNodeSrc sizeof lower bound");

// Signature: void* sub_567c110(void* dest, void* src)
// Copies frame graph node data from src to dest, calls sub_119b5f0 for the tail portion,
// then copies additional fields. Returns dest.
FrameGraphNode* sub_567c110(FrameGraphNode* dest, const FrameGraphNodeSrc* src);

} // namespace native::helpers