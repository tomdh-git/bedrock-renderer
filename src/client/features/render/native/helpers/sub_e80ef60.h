#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80ef60, reverse-engineered from the disassembly
// of [0xe80ef60, 0xe80f289), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES are the lifter's choice.
// One struct per base register that is dereferenced with a field offset.
// The structs are packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. sizeof is a lower bound.

// Struct for base register rcx (the `self` / a0 argument) [proven base]
// Accessed offsets: 0x00 (R/W), 0x0C (R), 0x58 (R/W), 0x5F (W, subsumed by 0x58),
// 0x68 (W).
#pragma pack(push, 1)
struct sub_e80ef60_self {
    uintptr_t value;   // +0x00: R/W - the element pushed into the vector, zeroed at the end
    std::uint8_t pad0x08[0x4];   // +0x08..+0x0b padding
    std::uint32_t kind;   // +0x0c: R - compared against 0xB to pick a callee
    std::uint8_t pad0x10[0x48];   // +0x10..+0x57 padding
    uintptr_t link;   // +0x58: R/W - passed to sub_e92a8f0 / sub_e92a800, zeroed at the end
    std::uint8_t pad0x60[0x8];   // +0x60..+0x67 padding
    uintptr_t flag68;   // +0x68: W - zeroed at the end
    // +0x5f: W (covered by `link` at +0x58; write of byte 0x5F subsumed)
};
#pragma pack(pop)

// Struct for base register r9 (the data_12bb4910 global pointer) [proven base]
// Accessed offsets: 0x55 (R u8), 0x19F58 (R pointer to the vector object).
#pragma pack(push, 1)
struct sub_e80ef60_data12bb4910 {
    std::uint8_t pad0x00[0x55];   // +0x00..+0x54 padding
    std::uint8_t flag55;   // +0x55: R u8
    std::uint8_t pad0x56[0x19F58 - 0x56];   // +0x56..+0x19F57 padding
    uintptr_t vectorObj;   // +0x19F58: R - pointer to the sub_e80ef60_vector object
};
#pragma pack(pop)

// Struct for base register rdi (the vector object) [proven base]
// Accessed offsets: 0x2CBE0 (R/W begin), 0x2CBE8 (R/W end), 0x2CBF0 (R/W cap).
#pragma pack(push, 1)
struct sub_e80ef60_vector {
    std::uint8_t pad0x00[0x2CBE0];   // +0x00..+0x2cbdf padding
    uintptr_t begin;   // +0x2cbe0: R/W
    uintptr_t end;   // +0x2cbe8: R/W
    uintptr_t cap;   // +0x2cbf0: R/W
};
#pragma pack(pop)

// Struct for base register rax as the data_12adf800 heap object [proven base]
// Accessed offsets: 0x00 (vtable pointer, R), 0x08 (vtable slot 1 = call target, R).
#pragma pack(push, 1)
struct sub_e80ef60_heap {
    uintptr_t vtable;   // +0x00: R
    uintptr_t vtable1;  // +0x08: R - the guarded-indirect call target (in RAX)
};
#pragma pack(pop)

static_assert(offsetof(sub_e80ef60_self, value) == 0x0, "sub_0xe80ef60 self+0x0 field");
static_assert(offsetof(sub_e80ef60_self, kind) == 0xc, "sub_0xe80ef60 self+0xc field");
static_assert(offsetof(sub_e80ef60_self, link) == 0x58, "sub_0xe80ef60 self+0x58 field");
static_assert(offsetof(sub_e80ef60_self, flag68) == 0x68, "sub_0xe80ef60 self+0x68 field");
static_assert(sizeof(sub_e80ef60_self) >= 0x70, "sub_0xe80ef60 self sizeof lower bound");

static_assert(offsetof(sub_e80ef60_data12bb4910, flag55) == 0x55, "sub_0xe80ef60 data+0x55 field");
static_assert(offsetof(sub_e80ef60_data12bb4910, vectorObj) == 0x19F58, "sub_0xe80ef60 data+0x19F58 field");
static_assert(sizeof(sub_e80ef60_data12bb4910) >= 0x19F60, "sub_0xe80ef60 data sizeof lower bound");

static_assert(offsetof(sub_e80ef60_vector, begin) == 0x2CBE0, "sub_0xe80ef60 vector+0x2CBE0 field");
static_assert(offsetof(sub_e80ef60_vector, end) == 0x2CBE8, "sub_0xe80ef60 vector+0x2CBE8 field");
static_assert(offsetof(sub_e80ef60_vector, cap) == 0x2CBF0, "sub_0xe80ef60 vector+0x2CBF0 field");
static_assert(sizeof(sub_e80ef60_vector) >= 0x2CBF8, "sub_0xe80ef60 vector sizeof lower bound");

static_assert(offsetof(sub_e80ef60_heap, vtable) == 0x0, "sub_0xe80ef60 heap+0x0 field");
static_assert(offsetof(sub_e80ef60_heap, vtable1) == 0x8, "sub_0xe80ef60 heap+0x8 field");
static_assert(sizeof(sub_e80ef60_heap) >= 0x10, "sub_0xe80ef60 heap sizeof lower bound");

// Signature (x64 Microsoft ABI). The function performs buffer/vector mutations on
// `self` and returns no meaningful value (rax is scratch on every return path).
void sub_e80ef60(void* self);

} // namespace native::helpers
