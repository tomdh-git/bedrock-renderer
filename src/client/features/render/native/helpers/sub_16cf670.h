#pragma once

#include "client/features/render/native/helpers/sub_5a4c4f0.h"

namespace native::helpers {

// Typed state layout(s) for sub_16cf670, reverse-engineered from the disassembly
// of [0x16cf670, 0x16cf910), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES and MEANINGS are reverse
// engineered from the access pattern (vector of 0x30-byte Slot elements).
// One struct per base register that is dereferenced. Field sits exactly at its
// observed offset (packed layout); offsetof() static_asserts pin every offset.

// Vector object (base register rcx/rsi): +0x00 data, +0x08 end, +0x10 cap_end.
// All three fields are Slot* pointers; they are read as raw byte pointers for the
// size/capacity arithmetic and stepped by 0x30 (sizeof(Slot)) when walking elements.
#pragma pack(push, 1)
struct sub_16cf670_vector {
    Slot* data;     // +0x00: vector data pointer - R/W  (cited: 0x16cf690:R, 0x16cf7a5:R, 0x16cf838:R, 0x16cf86e:R, 0x16cf8a1:W)
    Slot* end;      // +0x08: vector end pointer - R/W   (cited: 0x16cf693:R, 0x16cf7a8:R, 0x16cf7d8:R, 0x16cf844:R, 0x16cf8b6:W)
    Slot* cap_end;  // +0x10: vector capacity end - R/W  (cited: 0x16cf6af:R, 0x16cf871:R, 0x16cf8c5:W)
};
#pragma pack(pop)

// Slot element (base register r15): +0x00 destructor function pointer, +0x08 object pointer.
// +0x00 is read and invoked as dtor(object); +0x08 is the object pointer passed as RCX.
#pragma pack(push, 1)
struct sub_16cf670_slot {
    void* dtor;   // +0x00: destructor function pointer - R  (cited: 0x16cf862:R)
    void* object; // +0x08: object pointer - R             (cited: 0x16cf859:R)
};
#pragma pack(pop)

// Global vtable (base register rax): +0x00 vtable[0], +0x08 vtable[1] (allocator entry).
#pragma pack(push, 1)
struct sub_16cf670_vtable {
    void* slot0;  // +0x00: vtable[0] - R   (cited: 0x16cf763:R)
    void* slot1;  // +0x08: vtable[1] - R   (cited: 0x16cf72f:R, 0x16cf766:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_16cf670_vector, data) == 0x0, "sub_0x16cf670 vector+0x0 field");
static_assert(offsetof(sub_16cf670_vector, end) == 0x8, "sub_0x16cf670 vector+0x8 field");
static_assert(offsetof(sub_16cf670_vector, cap_end) == 0x10, "sub_0x16cf670 vector+0x10 field");
static_assert(sizeof(sub_16cf670_vector) >= 0x18, "sub_0x16cf670 vector sizeof lower bound");

static_assert(offsetof(sub_16cf670_slot, dtor) == 0x0, "sub_0x16cf670 slot+0x0 field");
static_assert(offsetof(sub_16cf670_slot, object) == 0x8, "sub_0x16cf670 slot+0x8 field");
static_assert(sizeof(sub_16cf670_slot) >= 0x10, "sub_0x16cf670 slot sizeof lower bound");

static_assert(offsetof(sub_16cf670_vtable, slot0) == 0x0, "sub_0x16cf670 vtable+0x0 field");
static_assert(offsetof(sub_16cf670_vtable, slot1) == 0x8, "sub_0x16cf670 vtable+0x8 field");
static_assert(sizeof(sub_16cf670_vtable) >= 0x10, "sub_0x16cf670 vtable sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = this (Vector*), rdx = insert position, r8 = value to insert.
// return: pointer to the inserted element in the new buffer.
uintptr_t sub_16cf670(void* self, void* pos, void* val);

} // namespace native::helpers
