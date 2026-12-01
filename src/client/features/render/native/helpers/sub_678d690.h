#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_678d690, reverse-engineered from the disassembly
// of [0x678d690, 0x678dc65), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are derived from usage patterns.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Vector structure (base register rcx/rsi) - appears to be a vector<Element> with begin, end, capacity
#pragma pack(push, 1)
struct VectorBase {
    void* begin;        // +0x00: begin pointer
    void* end;          // +0x08: end pointer  
    void* capacity;     // +0x10: capacity pointer
};
#pragma pack(pop)

// Element structure (base register rdx/rbx/r13/rax) - 0x60 bytes, contains multiple refcounted pointers
#pragma pack(push, 1)
struct Element {
    void* ptr0;         // +0x00: refcounted pointer
    void* ptr1;         // +0x08: refcounted pointer
    uint64_t data10[2]; // +0x10: 16 bytes of data (xmm)
    uint16_t field20;   // +0x20: 16-bit field
    uint8_t pad22[6];   // +0x22: padding
    void* ptr28;        // +0x28: refcounted pointer
    void* ptr30;        // +0x30: refcounted pointer
    void* ptr38;        // +0x38: refcounted pointer
    void* ptr40;        // +0x40: refcounted pointer
    void* ptr48;        // +0x48: refcounted pointer
    void* ptr50;        // +0x50: refcounted pointer
    void* ptr58;        // +0x58: pointer (no refcount observed)
};
#pragma pack(pop)

// Allocator vtable structure (accessed via [0x1233E1A8] and [0x1233E1B0])
#pragma pack(push, 1)
struct AllocatorVTable {
    void* slot0;        // +0x00
    void* slot1;        // +0x08
    void* slot2;        // +0x10: allocate function
    // ... other slots
};
#pragma pack(pop)

#pragma pack(push, 1)
struct Allocator {
    AllocatorVTable* vtable; // +0x00
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(VectorBase, begin) == 0x0, "VectorBase+0x0");
static_assert(offsetof(VectorBase, end) == 0x8, "VectorBase+0x8");
static_assert(offsetof(VectorBase, capacity) == 0x10, "VectorBase+0x10");
static_assert(sizeof(VectorBase) >= 0x18, "VectorBase sizeof");

static_assert(offsetof(Element, ptr0) == 0x0, "Element+0x0");
static_assert(offsetof(Element, ptr1) == 0x8, "Element+0x8");
static_assert(offsetof(Element, data10) == 0x10, "Element+0x10");
static_assert(offsetof(Element, field20) == 0x20, "Element+0x20");
static_assert(offsetof(Element, ptr28) == 0x28, "Element+0x28");
static_assert(offsetof(Element, ptr30) == 0x30, "Element+0x30");
static_assert(offsetof(Element, ptr38) == 0x38, "Element+0x38");
static_assert(offsetof(Element, ptr40) == 0x40, "Element+0x40");
static_assert(offsetof(Element, ptr48) == 0x48, "Element+0x48");
static_assert(offsetof(Element, ptr50) == 0x50, "Element+0x50");
static_assert(offsetof(Element, ptr58) == 0x58, "Element+0x58");
static_assert(sizeof(Element) >= 0x60, "Element sizeof");

static_assert(offsetof(Allocator, vtable) == 0x0, "Allocator+0x0");
static_assert(offsetof(AllocatorVTable, slot2) == 0x10, "AllocatorVTable+0x10");
static_assert(offsetof(AllocatorVTable, slot1) == 0x08, "AllocatorVTable+0x08");
static_assert(offsetof(AllocatorVTable, slot0) == 0x00, "AllocatorVTable+0x00");

// External function declarations
extern "C" void sub_673cef0(Element* elem);                    // 0x673cef0 - destructor/cleanup
extern "C" void* sub_9bc830(size_t size);                       // 0x9bc830 - allocator fallback
extern "C" void sub_75740();                                     // 0x75740 - out of memory / bad alloc
extern "C" void sub_e935700(void* ptr);                          // 0xe935700 - deallocator
// Allocator vtable calls through [0xF99FFA0] (sub_eea6040 thunk)
// Slot 2 (offset 0x10): allocate(size_t) -> void*
// Slot 1 (offset 0x08): allocate_aligned(size_t, alignment) -> void*  
// Slot 0 (offset 0x00): deallocate(void*)

// Function signature: takes vector (rcx) and element to push (rdx), returns uintptr_t (likely old end or similar)
uintptr_t sub_678d690(VectorBase* vec, const Element* elem);

} // namespace native::helpers