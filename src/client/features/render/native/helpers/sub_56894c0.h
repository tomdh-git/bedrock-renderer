#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56894c0, reverse-engineered from the disassembly
// of [0x56894c0, 0x56897fb), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (pContext, dereferenced at +0x738 in block 0) [proven base]
#pragma pack(push, 1)
struct sub_56894c0_rcx {
    std::uint8_t pad0x00[0x738];   // +0x00..+0x737 padding (no observed access)
    std::uint8_t hashSeedByte;     // +0x738: std::uint8_t R  (R/W cited: 0x5689507:R)
};
#pragma pack(pop)

// Struct for the object pointed to by self->pData (rax in block 0 and block 2)
#pragma pack(push, 1)
struct sub_56894c0_Data {
    std::uint8_t pad0x00[0x2a];    // +0x00..+0x29 padding (no observed access)
    std::uint16_t indexA;          // +0x2a: std::uint16_t R  (R/W cited: 0x5689739:R)
    std::uint16_t indexB;          // +0x2c: std::uint16_t R  (R/W cited: 0x56894ff:R)
};
#pragma pack(pop)

// Struct for base register rdx (the 'self' parameter) [proven base]
#pragma pack(push, 1)
struct sub_56894c0_Self {
    sub_56894c0_Data* pData;       // +0x00: std::uint64_t R  (R/W cited: 0x56894f8:R, 0x5689732:R)
    void* pContext;                // +0x08: void* R  (R/W cited: 0x56894fb:R, 0x5689735:R)
    std::uint8_t pad0x10[0x740];   // +0x10..+0x74f padding (no observed access via self base)
    std::uint64_t pElementArray;   // +0x750: std::uint64_t R  (R/W cited: 0x568973d:R)
};
#pragma pack(pop)

// Element struct for the array at pContext+0x750 (each element is 0x88 bytes)
#pragma pack(push, 1)
struct sub_56894c0_Element {
    std::uint8_t pad0x00[0x18];    // +0x00..+0x17
    std::uint32_t elementFlags;    // +0x18: std::uint32_t R  (R/W cited: 0x5689751:R)
    std::uint8_t pad0x1c[0x5c];    // +0x1c..+0x77
    std::uint32_t elementMask;     // +0x78: std::uint32_t R  (R/W cited: 0x568975e:R, masked with 0xFFFFFF000000)
    std::uint8_t pad0x7c[0xc];     // +0x7c..+0x87
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base]
#pragma pack(push, 1)
struct sub_56894c0_StackFrame {
    std::uint8_t pad0x00[0x20];    // +0x00..+0x1f padding (no observed access)
    std::uint64_t bgfxState0[2];   // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x568950e:W, 0x5689518:R)
    std::uint64_t bgfxState1[2];   // +0x30: std::uint64_t[2] R/W  (R/W cited: 0x568951e:R)
    std::uint8_t extraHashByte0;   // +0x40: std::uint8_t R  (R/W cited: 0x5689536:R)
    std::uint8_t pad0x41[0x7];     // +0x41..+0x47 padding (no observed access)
    std::uint8_t extraHashByte1;   // +0x48: std::uint8_t R  (R/W cited: 0x568953b:R)
    std::uint8_t pad0x49[0xf];     // +0x49..+0x57 padding (no observed access)
    std::uint8_t useFloatPath;     // +0x58: std::uint8_t R  (R/W cited: 0x56895b6:R)
    std::uint8_t pad0x59[0x3];     // +0x59..+0x5b padding (no observed access)
    float floatX;                  // +0x5c: float R  (R/W cited: 0x56895c1:R)
    float floatY;                  // +0x60: float R  (R/W cited: 0x56895c7:R)
    float floatZ;                  // +0x64: float R  (R/W cited: 0x568967d:R)
    float floatW;                  // +0x68: float R  (R/W cited: 0x56896d9:R)
    std::uint8_t pad0x6c[0xc];     // +0x6c..+0x77 padding (no observed access)
    std::uint64_t stackCookie;     // +0x78: std::uint64_t R/W  (R/W cited: 0x56894da:W, 0x5689763:R, 0x56897ed:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56894c0_rcx, hashSeedByte) == 0x738, "sub_0x56894c0 rcx+0x738 field");
static_assert(sizeof(sub_56894c0_rcx) >= 0x739, "sub_0x56894c0 rcx sizeof lower bound");

static_assert(offsetof(sub_56894c0_Data, indexA) == 0x2a, "sub_0x56894c0 Data+0x2a field");
static_assert(offsetof(sub_56894c0_Data, indexB) == 0x2c, "sub_0x56894c0 Data+0x2c field");
static_assert(sizeof(sub_56894c0_Data) >= 0x2e, "sub_0x56894c0 Data sizeof lower bound");

static_assert(offsetof(sub_56894c0_Self, pData) == 0x0, "sub_0x56894c0 self+0x0 field");
static_assert(offsetof(sub_56894c0_Self, pContext) == 0x8, "sub_0x56894c0 self+0x8 field");
static_assert(offsetof(sub_56894c0_Self, pElementArray) == 0x750, "sub_0x56894c0 self+0x750 field");
static_assert(sizeof(sub_56894c0_Self) >= 0x758, "sub_0x56894c0 self sizeof lower bound");

static_assert(offsetof(sub_56894c0_Element, elementFlags) == 0x18, "sub_0x56894c0 Element+0x18 field");
static_assert(offsetof(sub_56894c0_Element, elementMask) == 0x78, "sub_0x56894c0 Element+0x78 field");
static_assert(sizeof(sub_56894c0_Element) >= 0x88, "sub_0x56894c0 Element sizeof lower bound");

static_assert(offsetof(sub_56894c0_StackFrame, bgfxState0) == 0x20, "sub_0x56894c0 stack+0x20 field");
static_assert(offsetof(sub_56894c0_StackFrame, bgfxState1) == 0x30, "sub_0x56894c0 stack+0x30 field");
static_assert(offsetof(sub_56894c0_StackFrame, extraHashByte0) == 0x40, "sub_0x56894c0 stack+0x40 field");
static_assert(offsetof(sub_56894c0_StackFrame, extraHashByte1) == 0x48, "sub_0x56894c0 stack+0x48 field");
static_assert(offsetof(sub_56894c0_StackFrame, useFloatPath) == 0x58, "sub_0x56894c0 stack+0x58 field");
static_assert(offsetof(sub_56894c0_StackFrame, floatX) == 0x5c, "sub_0x56894c0 stack+0x5c field");
static_assert(offsetof(sub_56894c0_StackFrame, floatY) == 0x60, "sub_0x56894c0 stack+0x60 field");
static_assert(offsetof(sub_56894c0_StackFrame, floatZ) == 0x64, "sub_0x56894c0 stack+0x64 field");
static_assert(offsetof(sub_56894c0_StackFrame, floatW) == 0x68, "sub_0x56894c0 stack+0x68 field");
static_assert(offsetof(sub_56894c0_StackFrame, stackCookie) == 0x78, "sub_0x56894c0 stack+0x78 field");
static_assert(sizeof(sub_56894c0_StackFrame) >= 0x80, "sub_0x56894c0 stack sizeof lower bound");

// Signature (x64 Microsoft ABI): first argument (self) passed in RDX per the disassembly.
// The function computes a 64-bit hash of render state data.
uintptr_t sub_56894c0(sub_56894c0_Self* self);

} // namespace native::helpers
