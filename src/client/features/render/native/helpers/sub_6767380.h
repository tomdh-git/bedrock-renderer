#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_6767380, reverse-engineered from the disassembly
// of [0x6767380, 0x67675c9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Element in the binary heap (32 bytes = 0x20)
#pragma pack(push, 1)
struct HeapElement {
    // Data payload (16 bytes)
    std::uint64_t data0;   // +0x00
    std::uint64_t data1;   // +0x08 - also serves as RefCounted* when accessed via +0x08
    // Key (16 bytes + 4 + 1)
    std::uint64_t key0;    // +0x10 - primary key (8 bytes)
    std::uint32_t key1;    // +0x18 - secondary key (4 bytes)
    std::uint8_t key2;     // +0x1C - tertiary key (1 byte)
    std::uint8_t pad1d[3]; // +0x1D..0x1F padding
};
#pragma pack(pop)

// RefCounted object pointed to by HeapElement::data1 (at element+0x08)
// vtable[0] = destructor, vtable[1] = release function
// refcount lives at +0x0C (lock dec dword ptr [refPtr+0xC])
#pragma pack(push, 1)
struct RefCounted {
    void** vtable;         // +0x00: pointer to vtable array
    std::uint32_t f08;     // +0x08 (not accessed by this function)
    std::uint32_t refcount; // +0x0C (atomic)
};
#pragma pack(pop)

// Heap object (base register rcx/rbx)
#pragma pack(push, 1)
struct Heap {
    HeapElement* elements; // +0x00: pointer to array of HeapElement
};
#pragma pack(pop)

// New element being inserted (base register r9/rsi) - same layout as HeapElement
#pragma pack(push, 1)
struct NewElement {
    std::uint64_t data0;   // +0x00
    std::uint64_t data1;   // +0x08
    std::uint64_t key0;    // +0x10
    std::uint32_t key1;    // +0x18
    std::uint8_t key2;     // +0x1C
    std::uint8_t pad1d[3]; // +0x1D..0x1F padding
};
#pragma pack(pop)

// Stack frame layout (base register rsp)
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0[0x20]; // +0x00..0x1F
    std::int64_t startIndex; // +0x20: saved rdx (start index)
    std::int64_t parentLast; // +0x28: saved r13 ((count-1)>>1)
    __m128 savedXmm6;        // +0x30: saved xmm6
};
#pragma pack(pop)

static_assert(offsetof(HeapElement, data0) == 0x00, "HeapElement data0 offset");
static_assert(offsetof(HeapElement, data1) == 0x08, "HeapElement data1 offset");
static_assert(offsetof(HeapElement, key0) == 0x10, "HeapElement key0 offset");
static_assert(offsetof(HeapElement, key1) == 0x18, "HeapElement key1 offset");
static_assert(offsetof(HeapElement, key2) == 0x1C, "HeapElement key2 offset");
static_assert(sizeof(HeapElement) == 0x20, "HeapElement size");

static_assert(offsetof(RefCounted, vtable) == 0x00, "RefCounted vtable offset");
static_assert(offsetof(RefCounted, refcount) == 0x0C, "RefCounted refcount offset");
static_assert(sizeof(RefCounted) >= 0x10, "RefCounted size lower bound");

static_assert(offsetof(Heap, elements) == 0x00, "Heap elements offset");
static_assert(sizeof(Heap) >= 0x08, "Heap size lower bound");

static_assert(offsetof(NewElement, data0) == 0x00, "NewElement data0 offset");
static_assert(offsetof(NewElement, data1) == 0x08, "NewElement data1 offset");
static_assert(offsetof(NewElement, key0) == 0x10, "NewElement key0 offset");
static_assert(offsetof(NewElement, key1) == 0x18, "NewElement key1 offset");
static_assert(offsetof(NewElement, key2) == 0x1C, "NewElement key2 offset");
static_assert(sizeof(NewElement) == 0x20, "NewElement size");

static_assert(offsetof(StackFrame, startIndex) == 0x20, "StackFrame startIndex offset");
static_assert(offsetof(StackFrame, parentLast) == 0x28, "StackFrame parentLast offset");
static_assert(offsetof(StackFrame, savedXmm6) == 0x30, "StackFrame savedXmm6 offset");
static_assert(sizeof(StackFrame) >= 0x40, "StackFrame size lower bound");

// Signature: rcx=heap, rdx=startIndex, r8=count, r9=newElement
// Returns: final index where element was placed (in rax, not deliberately set by the exe)
std::int64_t sub_6767380(Heap* heap, std::int64_t startIndex, std::int64_t count, NewElement* newElement);

} // namespace native::helpers