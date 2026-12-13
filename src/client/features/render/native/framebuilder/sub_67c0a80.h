// LIFT 0x67c0a80 size 0x1af 1.26.62.01 sub_67c0a80
#pragma once

#include "sub_67c0c50.h"

namespace native {
namespace framebuilder {

// ================= Layout constants for sub_67c0a80 =================
// BgfxFrameBuilder slot 17 (sub_67c0a80) [0x67c0a80, 0x67c0c2f).
// Offsets and widths come straight from the instruction operands.

#pragma pack(push, 1)
// BgfxFrameBuilder (a0 / rcx at entry)
struct FrameBuilder_67c0a80 {
    std::uint8_t pad0x000[0x20];          // +0x000..+0x01F
    std::uint64_t field0x20;              // +0x20: read (r8)
    std::uint64_t field0x28;              // +0x28: lock xadd (atomic counter)
    std::uint64_t field0x30;              // +0x30: lock xadd (atomic counter)
    std::uint64_t field0x38;              // +0x38: read, lock inc at 0x67c0bc5
    std::uint8_t pad0x40[0x10];           // +0x40..+0x4F
    void* field0x50;                      // +0x50: PoolAllocator* (read at 0x67c0bd9)
    std::uint8_t pad0x58[0x8];            // +0x58..+0x5F
    void* field0x60;                      // +0x60: PoolHeader* (read at 0x67c0aef)
};

// PoolHeader (pointed to by FrameBuilder+0x60)
struct PoolHeader_67c0a80 {
    std::uint64_t mask;                   // +0x00: read at 0x67c0b17, decremented and used as mask
    std::uint64_t index;                  // +0x08: read at 0x67c0af3 (r9_val)
    std::uint8_t pad0x10[0x8];            // +0x10..+0x17
    void** entries;                       // +0x18: read at 0x67c0afb (r10_val), array of PoolEntry*
};

// PoolEntry (elements of PoolHeader.entries array)
struct PoolEntry_67c0a80 {
    std::uint64_t* value_ptr;             // +0x00: read at 0x67c0afb/0x67c0aff (dereferenced)
};

// PoolEntry2 (selected by masked index from PoolHeader.entries)
struct PoolEntry2_67c0a80 {
    std::uint8_t pad0x00[0x8];            // +0x00..+0x07
    void* slot_ptr;                       // +0x08: read at 0x67c0b24 (rsi)
};

// Slot (rsi, pointed to by PoolEntry2+0x08)
struct Slot_67c0a80 {
    void** items;                         // +0x00: array indexed by ebx, read at 0x67c0b2d, written at 0x67c0b31
    std::uint8_t pad0x08[0x100];          // +0x08..+0x107
    std::uint64_t refcount1;              // +0x108: lock xadd (64-bit) at 0x67c0b88
    std::uint8_t pad0x110[0x20];          // +0x110..+0x12F
    std::uint32_t refcount2;              // +0x130: lock xadd (32-bit) at 0x67c0be2, 0x67c0c1e; written 32-bit at 0x67c0c07
    std::uint8_t pad0x134[0x4];           // +0x134..+0x137
    std::uint64_t field0x138;             // +0x138: written at 0x67c0c00
    std::uint8_t field0x140;              // +0x140: read byte at 0x67c0ba1
};

// PoolAllocator (pointed to by FrameBuilder+0x50)
struct PoolAllocator_67c0a80 {
    std::uint8_t pad0x00[0x28];           // +0x00..+0x27
    std::uint64_t field0x28;              // +0x28: read at 0x67c0bee/0x67c0c00
};

#pragma pack(pop)

// Layout assertions
static_assert(offsetof(FrameBuilder_67c0a80, field0x20) == 0x20, "FrameBuilder_67c0a80: field0x20 at +0x20");
static_assert(offsetof(FrameBuilder_67c0a80, field0x28) == 0x28, "FrameBuilder_67c0a80: field0x28 at +0x28");
static_assert(offsetof(FrameBuilder_67c0a80, field0x30) == 0x30, "FrameBuilder_67c0a80: field0x30 at +0x30");
static_assert(offsetof(FrameBuilder_67c0a80, field0x38) == 0x38, "FrameBuilder_67c0a80: field0x38 at +0x38");
static_assert(offsetof(FrameBuilder_67c0a80, field0x50) == 0x50, "FrameBuilder_67c0a80: field0x50 at +0x50");
static_assert(offsetof(FrameBuilder_67c0a80, field0x60) == 0x60, "FrameBuilder_67c0a80: field0x60 at +0x60");
static_assert(sizeof(FrameBuilder_67c0a80) >= 0x68, "FrameBuilder_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolHeader_67c0a80, mask) == 0x00, "PoolHeader_67c0a80: mask at +0x00");
static_assert(offsetof(PoolHeader_67c0a80, index) == 0x08, "PoolHeader_67c0a80: index at +0x08");
static_assert(offsetof(PoolHeader_67c0a80, entries) == 0x18, "PoolHeader_67c0a80: entries at +0x18");
static_assert(sizeof(PoolHeader_67c0a80) >= 0x20, "PoolHeader_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolEntry_67c0a80, value_ptr) == 0x00, "PoolEntry_67c0a80: value_ptr at +0x00");
static_assert(sizeof(PoolEntry_67c0a80) >= 0x08, "PoolEntry_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolEntry2_67c0a80, slot_ptr) == 0x08, "PoolEntry2_67c0a80: slot_ptr at +0x08");
static_assert(sizeof(PoolEntry2_67c0a80) >= 0x10, "PoolEntry2_67c0a80: sizeof lower bound");

static_assert(offsetof(Slot_67c0a80, items) == 0x00, "Slot_67c0a80: items at +0x00");
static_assert(offsetof(Slot_67c0a80, refcount1) == 0x108, "Slot_67c0a80: refcount1 at +0x108");
static_assert(offsetof(Slot_67c0a80, refcount2) == 0x130, "Slot_67c0a80: refcount2 at +0x130");
static_assert(offsetof(Slot_67c0a80, field0x138) == 0x138, "Slot_67c0a80: field0x138 at +0x138");
static_assert(offsetof(Slot_67c0a80, field0x140) == 0x140, "Slot_67c0a80: field0x140 at +0x140");
static_assert(sizeof(Slot_67c0a80) >= 0x141, "Slot_67c0a80: sizeof lower bound");

static_assert(offsetof(PoolAllocator_67c0a80, field0x28) == 0x28, "PoolAllocator_67c0a80: field0x28 at +0x28");
static_assert(sizeof(PoolAllocator_67c0a80) >= 0x30, "PoolAllocator_67c0a80: sizeof lower bound");

// Global allocator at 0x1233E1A8 - vtable object
// vtable[2] (offset 0x10) is called with (allocator_obj, slot_ptr)
// The CFG guard at 0xF99FFA0 points to sub_eea6040 (allocator boundary function)

// Callees sub_67c0c50 (0x67c0c50) and sub_e935700 (0xE935700) are declared in
// sub_67c0c50.h (namespace native); included above.

// ================= Signature =================
// x64 Microsoft ABI: a0 (FrameBuilder*) in RCX, a1 (void**) in RDX. Returns void.
extern "C" void sub_67c0a80(void* a0, void* a1);

} // namespace framebuilder
} // namespace native
