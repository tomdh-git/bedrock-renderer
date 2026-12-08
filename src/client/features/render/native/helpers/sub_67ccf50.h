#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67ccf50, reverse-engineered from the disassembly
// of [0x67ccf50, 0x67cd055), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are reversed.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (a1, the input array object) [proven base, reversed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct ArrayObject {
    std::uint64_t dataBegin;   // +0x00: std::uint64_t R  (cited: 0x67ccf9c)
    std::uint64_t dataEnd;     // +0x08: std::uint64_t R  (cited: 0x67ccf9f)
    std::uint8_t pad0x10[0x40]; // +0x10..+0x4f padding (no observed access)
    void* context;             // +0x50: void* R // context object for vtable calls (cited: 0x67ccf7e)
};
#pragma pack(pop)

// Struct for base register r8 (a2, float comparison value) [proven base, reversed name/meaning]
#pragma pack(push, 1)
struct FloatArg {
    float value;               // +0x00: float R  (cited: 0x67ccfcc)
};
#pragma pack(pop)

// Struct for the context object's vtable (pointed to by ArrayObject::context) [proven base, reversed name/meaning]
// The context object's first member is a vtable pointer. The vtable is an array of function pointers.
#pragma pack(push, 1)
struct ContextVTable {
    void* slot0;               // +0x00: void* R // vtable[0] - initializes local context (cited: 0x67ccf8a)
    void* slot1;               // +0x08: void* R // unused
    void* slot2;               // +0x10: void* R // vtable[2] - loop comparison (cited: 0x67ccfe6)
    void* slot3;               // +0x18: void* R // unused
    void* slot4;               // +0x20: void* R // vtable[4] - release (cited: 0x67cd02d)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.
static_assert(offsetof(ArrayObject, dataBegin) == 0x0, "sub_67ccf50 a1+0x0 field");
static_assert(offsetof(ArrayObject, dataEnd) == 0x8, "sub_67ccf50 a1+0x8 field");
static_assert(offsetof(ArrayObject, context) == 0x50, "sub_67ccf50 a1+0x50 field");
static_assert(sizeof(ArrayObject) >= 0x58, "sub_67ccf50 a1 sizeof lower bound");

static_assert(offsetof(FloatArg, value) == 0x0, "sub_67ccf50 a2+0x0 field");
static_assert(sizeof(FloatArg) >= 0x4, "sub_67ccf50 a2 sizeof lower bound");

static_assert(offsetof(ContextVTable, slot0) == 0x0, "sub_67ccf50 vtable+0x0 field");
static_assert(offsetof(ContextVTable, slot2) == 0x10, "sub_67ccf50 vtable+0x10 field");
static_assert(offsetof(ContextVTable, slot4) == 0x20, "sub_67ccf50 vtable+0x20 field");
static_assert(sizeof(ContextVTable) >= 0x28, "sub_67ccf50 vtable sizeof lower bound");

// Signature (x64 Microsoft ABI): exact argument and return types from the prologue.
// rcx = a0 (output pointer), rdx = a1 (ArrayObject*), r8 = a2 (FloatArg*)
uintptr_t sub_67ccf50(void* a0, ArrayObject* a1, FloatArg* a2);

} // namespace native::helpers