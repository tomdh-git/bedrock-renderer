#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// State layouts for sub_56cb540, taken from the instruction operands of
// [0x56cb540, 0x56cb909), Minecraft Windows 1.26.62.01. Every field is at its
// observed offset and every offset is asserted with offsetof below.
//
// The function walk a circular chunk list (sentinel at list+0x40). Each chunk
// holds a [begin,end) array of 0xC8-byte elements; elements whose flag byte at
// +0x0A has bit 0x80 set are copied (key=null, element, node+0x28) into a
// freshly allocated 0x18-byte entry array, which is then sorted and copied once
// more into its final buffer held by the returned FrameGraph.

#pragma pack(push, 1)

// One 0xC8-byte element of a chunk array; only the flag byte at +0x0A is read.
struct FrameChunkElement {
    std::uint8_t pad0x00[0xA];    // +0x00..+0x09
    std::uint8_t fA;              // +0x0A: flag byte, bit 0x80 selects
    std::uint8_t pad0x0B[0xBD];   // +0x0B..+0xC7
};

// Node of the circular chunk list.
struct FrameChunkNode {
    FrameChunkNode* next;         // +0x00: next node (0x56cb590, 0x56cb694)
    std::uint8_t pad0x08[0x8];    // +0x08..+0x0F
    FrameChunkElement* begin;     // +0x10: first element (0x56cb6a1)
    FrameChunkElement* end;       // +0x18: one past last element (0x56cb6a5)
    std::uint8_t pad0x20[0x8];    // +0x20..+0x27
    void* f28;                    // +0x28: tag pointer stored in each entry (0x56cb6b2)
};

// The list object; its sentinel node starts at +0x40.
struct FrameChunkList {
    std::uint8_t pad0x00[0x40];   // +0x00..+0x3F
    FrameChunkNode sentinel;      // +0x40: *(a2+0x40) is the first node (0x56cb569)
};

// One destination entry (0x18 bytes).
struct FrameEntry {
    void* key;                    // +0x00: cleared to null (0x56cb6c0, 0x56cb7a1)
    FrameChunkElement* element;   // +0x08: selected chunk element (0x56cb6c7, 0x56cb7a9)
    void* owner;                  // +0x10: &node->f28 (0x56cb6cb, 0x56cb7b2)
};

// Refcounted buffer control block reached through the allocator result.
struct FrameBufferControl {
    void** vtbl;                  // +0x00: two release slots (0x56cb60b, 0x56cb624)
    std::uint32_t refs;           // +0x08: lock dec (0x56cb604, 0x56cb767)
    std::uint32_t weak;           // +0x0C: lock dec (0x56cb61d, 0x56cb784)
};

// Stack temporary filled by sub_a78940.
struct FrameBufferHandle {
    std::uintptr_t* storage;      // +0x00: *storage is the buffer address (0x56cb5f9, 0x56cb75f)
    FrameBufferControl* control;  // +0x08: refcounted control block (0x56cb5f5, 0x56cb75b)
    std::size_t offset;           // +0x10: byte offset added to the buffer (0x56cb5ed, 0x56cb753)
};

// Returned object: hidden sret pointer in rcx, returned in rax.
struct FrameGraph {
    void* owner;                  // +0x00: a1 (0x56cb82d, 0x56cb8d5)
    void* allocator;              // +0x08: *(void**)a1 (0x56cb830, 0x56cb8d8)
    FrameEntry* begin;            // +0x10 (0x56cb837, 0x56cb8b1, 0x56cb8df)
    FrameEntry* end;              // +0x18 (0x56cb8b5, 0x56cb8cf)
    FrameEntry* capacity;         // +0x20 (0x56cb83c, 0x56cb8bd, 0x56cb8e4)
};

#pragma pack(pop)

static_assert(offsetof(FrameChunkElement, fA) == 0xA, "FrameChunkElement flag at +0x0A");
static_assert(sizeof(FrameChunkElement) == 0xC8, "FrameChunkElement stride is 0xC8");

static_assert(offsetof(FrameChunkNode, next) == 0x00, "FrameChunkNode next at +0x00");
static_assert(offsetof(FrameChunkNode, begin) == 0x10, "FrameChunkNode begin at +0x10");
static_assert(offsetof(FrameChunkNode, end) == 0x18, "FrameChunkNode end at +0x18");
static_assert(offsetof(FrameChunkNode, f28) == 0x28, "FrameChunkNode tag at +0x28");
static_assert(sizeof(FrameChunkNode) >= 0x30, "FrameChunkNode size lower bound");

static_assert(offsetof(FrameChunkList, sentinel) == 0x40, "FrameChunkList sentinel at +0x40");
static_assert(sizeof(FrameChunkList) >= 0x70, "FrameChunkList size lower bound");

static_assert(offsetof(FrameEntry, key) == 0x00, "FrameEntry key at +0x00");
static_assert(offsetof(FrameEntry, element) == 0x08, "FrameEntry element at +0x08");
static_assert(offsetof(FrameEntry, owner) == 0x10, "FrameEntry owner at +0x10");
static_assert(sizeof(FrameEntry) == 0x18, "FrameEntry is 0x18 bytes");

static_assert(offsetof(FrameBufferControl, vtbl) == 0x00, "FrameBufferControl vtbl at +0x00");
static_assert(offsetof(FrameBufferControl, refs) == 0x08, "FrameBufferControl refs at +0x08");
static_assert(offsetof(FrameBufferControl, weak) == 0x0C, "FrameBufferControl weak at +0x0C");
static_assert(sizeof(FrameBufferControl) >= 0x10, "FrameBufferControl size lower bound");

static_assert(offsetof(FrameBufferHandle, storage) == 0x00, "FrameBufferHandle storage at +0x00");
static_assert(offsetof(FrameBufferHandle, control) == 0x08, "FrameBufferHandle control at +0x08");
static_assert(offsetof(FrameBufferHandle, offset) == 0x10, "FrameBufferHandle offset at +0x10");
static_assert(sizeof(FrameBufferHandle) >= 0x18, "FrameBufferHandle size lower bound");

static_assert(offsetof(FrameGraph, owner) == 0x00, "FrameGraph owner at +0x00");
static_assert(offsetof(FrameGraph, allocator) == 0x08, "FrameGraph allocator at +0x08");
static_assert(offsetof(FrameGraph, begin) == 0x10, "FrameGraph begin at +0x10");
static_assert(offsetof(FrameGraph, end) == 0x18, "FrameGraph end at +0x18");
static_assert(offsetof(FrameGraph, capacity) == 0x20, "FrameGraph capacity at +0x20");
static_assert(sizeof(FrameGraph) >= 0x28, "FrameGraph size lower bound");

// x64 Microsoft ABI: out (sret) in rcx, a1 in rdx, list in r8; returns out in rax.
FrameGraph* sub_56cb540(FrameGraph* out, void* a1, FrameChunkList* list);

} // namespace native::helpers
