#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67d0b00, reverse-engineered from the disassembly
// of [0x67d0b00, 0x67d0fee), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field NAMES and MEANINGS are not derivable
// from the listing alone. One struct per base register that is dereferenced.
// Field f<hex> sits exactly at offset 0x<hex> (packed layout).

// Struct for base register rcx (dereferenced in this function).
// Packed so offsetof() matches every observed offset. sizeof is a lower bound.
// Offset 0x0 is overlaid: read/written both as a float[2] and as a pointer.
#pragma pack(push, 1)
struct sub_67d0b00_rcx {
    float f0[2];   // +0x00: float[2] (overlayed with a pointer at +0x0); +0x04/+0x08/+0x0c floats subsumed
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f gap to f10
    void* f10;     // +0x10: pointer
    float f18;     // +0x18: float
    float f1c;     // +0x1c: float
    float f20;     // +0x20: float
    float f24;     // +0x24: float
    float f28;     // +0x28: float
    float f2c;     // +0x2c: float
    float f30;     // +0x30: float
    float f34;     // +0x34: float
    float f38;     // +0x38: float
    float f3c;     // +0x3c: float
    std::uint8_t f40;   // +0x40: uint8
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: uint8
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function).
// Offset 0x0 is overlaid: read/written both as a void*[2] and as floats.
#pragma pack(push, 1)
struct sub_67d0b00_rdx {
    void* f0[2];   // +0x00: void*[2]; +0x04/+0x08/+0x0c floats subsumed
    float f10;     // +0x10: float
    std::uint8_t pad0x14[0x4];   // +0x14..+0x17 gap to f18
    float f18;     // +0x18: float
    float f1c;     // +0x1c: float
    float f20;     // +0x20: float
    float f24;     // +0x24: float
    float f28;     // +0x28: float
    float f2c;     // +0x2c: float
    float f30;     // +0x30: float
    float f34;     // +0x34: float
    float f38;     // +0x38: float
    float f3c;     // +0x3c: float
    std::uint8_t f40;   // +0x40: uint8
};
#pragma pack(pop)

// Struct for base register rsp (only the stack scratch slot at +0x20 is written).
#pragma pack(push, 1)
struct sub_67d0b00_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: uint64
};
#pragma pack(pop)

static_assert(offsetof(sub_67d0b00_rcx, f0) == 0x0, "sub_0x67d0b00 rcx+0x0 field");
static_assert(offsetof(sub_67d0b00_rcx, f10) == 0x10, "sub_0x67d0b00 rcx+0x10 field");
static_assert(offsetof(sub_67d0b00_rcx, f18) == 0x18, "sub_0x67d0b00 rcx+0x18 field");
static_assert(offsetof(sub_67d0b00_rcx, f1c) == 0x1c, "sub_0x67d0b00 rcx+0x1c field");
static_assert(offsetof(sub_67d0b00_rcx, f20) == 0x20, "sub_0x67d0b00 rcx+0x20 field");
static_assert(offsetof(sub_67d0b00_rcx, f24) == 0x24, "sub_0x67d0b00 rcx+0x24 field");
static_assert(offsetof(sub_67d0b00_rcx, f28) == 0x28, "sub_0x67d0b00 rcx+0x28 field");
static_assert(offsetof(sub_67d0b00_rcx, f2c) == 0x2c, "sub_0x67d0b00 rcx+0x2c field");
static_assert(offsetof(sub_67d0b00_rcx, f30) == 0x30, "sub_0x67d0b00 rcx+0x30 field");
static_assert(offsetof(sub_67d0b00_rcx, f34) == 0x34, "sub_0x67d0b00 rcx+0x34 field");
static_assert(offsetof(sub_67d0b00_rcx, f38) == 0x38, "sub_0x67d0b00 rcx+0x38 field");
static_assert(offsetof(sub_67d0b00_rcx, f3c) == 0x3c, "sub_0x67d0b00 rcx+0x3c field");
static_assert(offsetof(sub_67d0b00_rcx, f40) == 0x40, "sub_0x67d0b00 rcx+0x40 field");
static_assert(offsetof(sub_67d0b00_rcx, f48) == 0x48, "sub_0x67d0b00 rcx+0x48 field");
static_assert(sizeof(sub_67d0b00_rcx) >= 0x49, "sub_0x67d0b00 rcx sizeof lower bound");

static_assert(offsetof(sub_67d0b00_rdx, f0) == 0x0, "sub_0x67d0b00 rdx+0x0 field");
static_assert(offsetof(sub_67d0b00_rdx, f10) == 0x10, "sub_0x67d0b00 rdx+0x10 field");
static_assert(offsetof(sub_67d0b00_rdx, f18) == 0x18, "sub_0x67d0b00 rdx+0x18 field");
static_assert(offsetof(sub_67d0b00_rdx, f1c) == 0x1c, "sub_0x67d0b00 rdx+0x1c field");
static_assert(offsetof(sub_67d0b00_rdx, f20) == 0x20, "sub_0x67d0b00 rdx+0x20 field");
static_assert(offsetof(sub_67d0b00_rdx, f24) == 0x24, "sub_0x67d0b00 rdx+0x24 field");
static_assert(offsetof(sub_67d0b00_rdx, f28) == 0x28, "sub_0x67d0b00 rdx+0x28 field");
static_assert(offsetof(sub_67d0b00_rdx, f2c) == 0x2c, "sub_0x67d0b00 rdx+0x2c field");
static_assert(offsetof(sub_67d0b00_rdx, f30) == 0x30, "sub_0x67d0b00 rdx+0x30 field");
static_assert(offsetof(sub_67d0b00_rdx, f34) == 0x34, "sub_0x67d0b00 rdx+0x34 field");
static_assert(offsetof(sub_67d0b00_rdx, f38) == 0x38, "sub_0x67d0b00 rdx+0x38 field");
static_assert(offsetof(sub_67d0b00_rdx, f3c) == 0x3c, "sub_0x67d0b00 rdx+0x3c field");
static_assert(offsetof(sub_67d0b00_rdx, f40) == 0x40, "sub_0x67d0b00 rdx+0x40 field");
static_assert(sizeof(sub_67d0b00_rdx) >= 0x41, "sub_0x67d0b00 rdx sizeof lower bound");

static_assert(offsetof(sub_67d0b00_rsp, f20) == 0x20, "sub_0x67d0b00 rsp+0x20 field");
static_assert(sizeof(sub_67d0b00_rsp) >= 0x28, "sub_0x67d0b00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = a0 (this), rdx = a1 (source), returns rax.
uintptr_t sub_67d0b00(void* self, void* src);

} // namespace native::helpers
