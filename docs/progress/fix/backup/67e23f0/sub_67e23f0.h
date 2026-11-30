#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67e23f0, reverse-engineered from the disassembly
// of [0x67e23f0, 0x67e2537), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Main object (rcx) - terrain chunk draw builder
#pragma pack(push, 1)
struct ChunkDrawBuilder {
    std::uint8_t  pad0x00[0x90];    // +0x00..+0x8F: unobserved fields
    std::uint64_t array_begin;      // +0x90: R/W
    std::uint64_t array_end;        // +0x98: R
    std::uint64_t array_capacity;   // +0xA0: W (zeroed at end)
    std::uint8_t  pad0xA8[0x10];    // +0xA8..+0xB7: padding
    void*         refcounted_obj;   // +0xB8: R (vtable-call slots 0,1)
    std::uint8_t  flag_c0;          // +0xC0: R (checked == 3)
    std::uint8_t  pad0xC1[0x1F];    // +0xC1..+0xDF: padding
    std::uint64_t buffer_start;     // +0xE0: R/W (buffer pointer)
    std::uint64_t buffer_end;       // +0xE8: R (buffer end)
    std::uint64_t buffer_capacity;  // +0xF0: R/W (buffer capacity)
    std::uint8_t  pad0xF8[0x28];    // +0xF8..+0x11F: padding
    std::uint8_t  flag_120;         // +0x120: R (checked == 1)
};
#pragma pack(pop)

// VTable for refcounted objects (rax after [rdi] load)
#pragma pack(push, 1)
struct RefCountedVTable {
    void (__fastcall* release1)(void* this_ptr);  // +0x00: slot 0
    void (__fastcall* release2)(void* this_ptr);  // +0x08: slot 1
};
#pragma pack(pop)

// Array element (rbx) - each 0x28 bytes
#pragma pack(push, 1)
struct ChunkDrawElement {
    std::uint8_t  pad0x00[0x8];   // +0x00..+0x07: padding
    void*         refcounted_obj; // +0x08: R (vtable-call slots 0,1)
    std::uint8_t  pad0x10[0x8];   // +0x10..+0x17: padding
    std::uint8_t  type;           // +0x18: R (checked == 2)
    std::uint8_t  pad0x19[0xF];   // +0x19..+0x27: padding (element size 0x28)
};
#pragma pack(pop)

// Buffer header (rdi = this+0xE0) - 16 bytes for start/end + 8 for capacity
#pragma pack(push, 1)
struct BufferHeader {
    std::uint64_t start;      // +0x00: R/W
    std::uint64_t end;        // +0x08: R/W (part of xmm write)
    std::uint64_t capacity;   // +0x10: W
};
#pragma pack(pop)

// Refcounted object (at +0xB8 and element+0x08)
#pragma pack(push, 1)
struct RefCountedObject {
    RefCountedVTable* vtable;     // +0x00: R
    std::uint32_t   refcount1;    // +0x08: RW (lock dec)
    std::uint32_t   refcount2;    // +0x0C: RW (lock dec)
};
#pragma pack(pop)

// Stack frame (rsp+0x20)
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t  pad0x00[0x20];  // +0x00..+0x1F
    std::uint64_t error_slot;     // +0x20: W (zeroed before error call)
};
#pragma pack(pop)

// Static assertions for main object
static_assert(offsetof(ChunkDrawBuilder, array_begin)     == 0x90, "array_begin offset");
static_assert(offsetof(ChunkDrawBuilder, array_end)       == 0x98, "array_end offset");
static_assert(offsetof(ChunkDrawBuilder, array_capacity)  == 0xA0, "array_capacity offset");
static_assert(offsetof(ChunkDrawBuilder, refcounted_obj)  == 0xB8, "refcounted_obj offset");
static_assert(offsetof(ChunkDrawBuilder, flag_c0)         == 0xC0, "flag_c0 offset");
static_assert(offsetof(ChunkDrawBuilder, buffer_start)    == 0xE0, "buffer_start offset");
static_assert(offsetof(ChunkDrawBuilder, buffer_end)      == 0xE8, "buffer_end offset");
static_assert(offsetof(ChunkDrawBuilder, buffer_capacity) == 0xF0, "buffer_capacity offset");
static_assert(offsetof(ChunkDrawBuilder, flag_120)        == 0x120, "flag_120 offset");
static_assert(sizeof(ChunkDrawBuilder) >= 0x121, "ChunkDrawBuilder size lower bound");

// Static assertions for vtable
static_assert(offsetof(RefCountedVTable, release1) == 0x0, "vtable release1 offset");
static_assert(offsetof(RefCountedVTable, release2) == 0x8, "vtable release2 offset");
static_assert(sizeof(RefCountedVTable) >= 0x10, "RefCountedVTable size lower bound");

// Static assertions for array element
static_assert(offsetof(ChunkDrawElement, refcounted_obj) == 0x8, "element refcounted_obj offset");
static_assert(offsetof(ChunkDrawElement, type)           == 0x18, "element type offset");
static_assert(sizeof(ChunkDrawElement) >= 0x28, "ChunkDrawElement size lower bound");

// Static assertions for buffer header
static_assert(offsetof(BufferHeader, start)     == 0x0, "buffer start offset");
static_assert(offsetof(BufferHeader, end)       == 0x8, "buffer end offset");
static_assert(offsetof(BufferHeader, capacity)  == 0x10, "buffer capacity offset");
static_assert(sizeof(BufferHeader) >= 0x18, "BufferHeader size lower bound");

// Static assertions for refcounted object
static_assert(offsetof(RefCountedObject, vtable)     == 0x0, "refcounted vtable offset");
static_assert(offsetof(RefCountedObject, refcount1)  == 0x8, "refcounted refcount1 offset");
static_assert(offsetof(RefCountedObject, refcount2)  == 0xC, "refcounted refcount2 offset");
static_assert(sizeof(RefCountedObject) >= 0x10, "RefCountedObject size lower bound");

// Static assertions for stack frame
static_assert(offsetof(StackFrame, error_slot) == 0x20, "stack error_slot offset");
static_assert(sizeof(StackFrame) >= 0x28, "StackFrame size lower bound");

// External callees
extern "C" void sub_e935700(void* allocation_header, std::uint64_t size_flags);  // 0xE935700 - buffer free
extern "C" void (__fastcall* const g_refcounted_release_thunk)(void*);            // [0xF99FFA0] -> sub_eea6040 (vtable slots 0,1)
extern "C" void (__fastcall* const g_error_handler)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t); // [0xF9A8C78]

// Signature: void sub_67e23f0(ChunkDrawBuilder* self)
void sub_67e23f0(ChunkDrawBuilder* self);

} // namespace native::helpers