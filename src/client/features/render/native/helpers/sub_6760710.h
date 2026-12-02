#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layout of the vector object passed in RCX. Offsets and widths come from the
// disassembly of [0x6760710, 0x6760a37).
struct VecBase {
    std::uintptr_t begin;    // +0x00 (0x676072d R, 0x67609d8 W)
    std::uintptr_t end;      // +0x08 (0x6760730/0x6760881 R, 0x67609e9 W)
    std::uintptr_t capacity; // +0x10 (0x6760750/0x67609a4 R, 0x67609f0 W)
};

// One 0x88-byte vector element. The first qword is copied verbatim, the
// 0x78-byte object at +0x08 is moved through sub_e869ff0, and the pointer at
// +0x80 is moved and then cleared in the source.
struct Element {
    std::uint64_t head;       // +0x00
    std::uint8_t  body[0x78]; // +0x08 .. +0x7F
    std::uint64_t tail;       // +0x80
};

// The allocator object loaded from the game global at 0x1233E1A8. The object
// points at a table; the allocate slot is table entry 1 (+0x08).
struct AllocatorVTable {
    void* f00; // +0x00 (not read by this function)
    void* f08; // +0x08 (allocate slot)
};

struct AllocatorObject {
    AllocatorVTable* table; // +0x00
};

static_assert(offsetof(VecBase, begin) == 0x00, "VecBase::begin");
static_assert(offsetof(VecBase, end) == 0x08, "VecBase::end");
static_assert(offsetof(VecBase, capacity) == 0x10, "VecBase::capacity");
static_assert(sizeof(VecBase) == 0x18, "VecBase size");

static_assert(offsetof(Element, head) == 0x00, "Element::head");
static_assert(offsetof(Element, body) == 0x08, "Element::body");
static_assert(offsetof(Element, tail) == 0x80, "Element::tail");
static_assert(sizeof(Element) == 0x88, "Element size");

static_assert(offsetof(AllocatorVTable, f00) == 0x00, "AllocatorVTable::f00");
static_assert(offsetof(AllocatorVTable, f08) == 0x08, "AllocatorVTable::f08");
static_assert(sizeof(AllocatorVTable) == 0x10, "AllocatorVTable size");
static_assert(offsetof(AllocatorObject, table) == 0x00, "AllocatorObject::table");
static_assert(sizeof(AllocatorObject) == 0x08, "AllocatorObject size");

// Returns the new end pointer, which is the value left in RAX at the ret at
// 0x6760a04.
Element* sub_6760710(VecBase* self, Element* where, Element* value);

} // namespace native::helpers
