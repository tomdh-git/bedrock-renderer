#pragma once

namespace native::helpers {

// State layout for sub_6760450, reverse-engineered from the disassembly
// of [0x6760450, 0x6760560). Offsets and widths come straight from the
// instruction operands. The destination (rcx) and source (rdx) operands use
// the same object layout, so a single packed struct covers both.
// Field f<hex> sits at offset 0x<hex>. qword reads/writes at offsets 0x0 and
// 0x8 overlap f00/f04 and f08/f0c respectively; no separate fields are needed.
#pragma pack(push, 1)
struct sub_6760450_state {
    float f00;   // +0x00: float  (W 0x6760476, 0x6760529; R 0x6760471, 0x6760526; qword R/W 0x6760526/0x6760529)
    float f04;   // +0x04: float  (W 0x6760480; R 0x676047a; qword R/W 0x6760526/0x6760529)
    float f08;   // +0x08: float  (W 0x676048b; R 0x6760485; qword R 0x676053c/0x6760540)
    float f0c;   // +0x0c: float  (W 0x6760496; R 0x6760490; qword R 0x676053c/0x6760540)
    float f10;   // +0x10: float  (W 0x67604a1, 0x6760534; R 0x676049b; qword W 0 0x6760534)
    float f14;   // +0x14: float  (W 0x67604ac; R 0x67604a6; qword W 0 0x6760534)
    float f18;   // +0x18: float  (W 0x67604b7; R 0x67604b1)
    float f1c;   // +0x1c: float  (W 0x67604c2; R 0x67604bc)
    float f20;   // +0x20: float  (W 0x67604cd; R 0x67604c7)
    float f24;   // +0x24: float  (W 0x67604d8; R 0x67604d2)
    float f28;   // +0x28: float  (W 0x67604e3; R 0x67604dd)
    float f2c;   // +0x2c: float  (W 0x67604ee; R 0x67604e8)
    float f30;   // +0x30: float  (W 0x67604f9; R 0x67604f3)
    float f34;   // +0x34: float  (W 0x6760504; R 0x67604fe)
    float f38;   // +0x38: float  (W 0x676050f; R 0x6760509)
    float f3c;   // +0x3c: float  (W 0x676051a; R 0x6760514)
    std::uint8_t f40; // +0x40: uint8  (W 0x6760556; R 0x6760459)
};
#pragma pack(pop)

static_assert(offsetof(sub_6760450_state, f00) == 0x0, "sub_0x6760450 state+0x0 field");
static_assert(offsetof(sub_6760450_state, f04) == 0x4, "sub_0x6760450 state+0x4 field");
static_assert(offsetof(sub_6760450_state, f08) == 0x8, "sub_0x6760450 state+0x8 field");
static_assert(offsetof(sub_6760450_state, f0c) == 0xc, "sub_0x6760450 state+0xc field");
static_assert(offsetof(sub_6760450_state, f10) == 0x10, "sub_0x6760450 state+0x10 field");
static_assert(offsetof(sub_6760450_state, f14) == 0x14, "sub_0x6760450 state+0x14 field");
static_assert(offsetof(sub_6760450_state, f18) == 0x18, "sub_0x6760450 state+0x18 field");
static_assert(offsetof(sub_6760450_state, f1c) == 0x1c, "sub_0x6760450 state+0x1c field");
static_assert(offsetof(sub_6760450_state, f20) == 0x20, "sub_0x6760450 state+0x20 field");
static_assert(offsetof(sub_6760450_state, f24) == 0x24, "sub_0x6760450 state+0x24 field");
static_assert(offsetof(sub_6760450_state, f28) == 0x28, "sub_0x6760450 state+0x28 field");
static_assert(offsetof(sub_6760450_state, f2c) == 0x2c, "sub_0x6760450 state+0x2c field");
static_assert(offsetof(sub_6760450_state, f30) == 0x30, "sub_0x6760450 state+0x30 field");
static_assert(offsetof(sub_6760450_state, f34) == 0x34, "sub_0x6760450 state+0x34 field");
static_assert(offsetof(sub_6760450_state, f38) == 0x38, "sub_0x6760450 state+0x38 field");
static_assert(offsetof(sub_6760450_state, f3c) == 0x3c, "sub_0x6760450 state+0x3c field");
static_assert(offsetof(sub_6760450_state, f40) == 0x40, "sub_0x6760450 state+0x40 field");
static_assert(sizeof(sub_6760450_state) >= 0x41, "sub_0x6760450 state sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = destination object, rdx = source object.
// Returns void; no return value is set on any path.
void sub_6760450(void* dest, void* src);

} // namespace native::helpers
