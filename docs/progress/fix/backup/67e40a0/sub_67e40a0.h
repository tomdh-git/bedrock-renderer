#pragma once

namespace native::helpers {

// Forward declarations
struct ChunkDrawContext;
struct ChunkDrawElement;
struct BufferObject;
struct VTable;

// External functions (boundary or unresolved)
extern "C" void sub_e935700(void* header, uintptr_t size_flags);        // 0xE935700
extern "C" void sub_eea6040(void* object);                              // 0xF99FFA0
extern "C" void sub_F9A8C78(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t); // 0xF9A8C78

#pragma pack(push, 1)
struct VTable {
    void (*slot_0)(void*);  // +0x00: Release
    void (*slot_1)(void*);  // +0x08: Destroy
};
#pragma pack(pop)

#pragma pack(push, 1)
struct BufferObject {
    VTable* vtable;           // +0x00
    std::uint32_t refcount1;  // +0x08
    std::uint32_t refcount2;  // +0x0C
    std::uint64_t capacity;   // +0x10
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ChunkDrawElement {
    std::uint8_t pad_0x00[0x8];   // +0x00..+0x07
    BufferObject* object;         // +0x08
    std::uint8_t pad_0x10[0x8];   // +0x10..+0x17
    std::uint8_t type;            // +0x18
};
#pragma pack(pop)

#pragma pack(push, 1)
struct ChunkDrawContext {
    std::uint64_t data_0[2];      // +0x00..+0x0F
    std::uint64_t data_10;        // +0x10..+0x17
    std::uint8_t pad_0x18[0x98];  // +0x18..+0xAF
    ChunkDrawElement* list_head;  // +0xB0
    ChunkDrawElement* list_tail;  // +0xB8
    std::uint8_t pad_0xC0[0x18];  // +0xC0..+0xD7 (first 8 bytes zeroed at 0x67e41bb)
    BufferObject* ref_object;     // +0xD8
    std::uint8_t flag_e0;         // +0xE0
    std::uint8_t pad_0xE1[0x1F];  // +0xE1..+0xFF
    BufferObject* buffer_ptr;     // +0x100 (proven: lea rdi,[rsi+0x100]; mov rcx,[rdi])
    std::uint8_t pad_0x108[0x8];  // +0x108..+0x10F
    uintptr_t buffer_end;         // +0x110
    std::uint8_t pad_0x118[0x28]; // +0x118..+0x13F
    std::uint8_t flag_140;        // +0x140
};
#pragma pack(pop)

// Static assertions for ChunkDrawContext
static_assert(offsetof(ChunkDrawContext, data_0) == 0x00);
static_assert(offsetof(ChunkDrawContext, data_10) == 0x10);
static_assert(offsetof(ChunkDrawContext, list_head) == 0xB0);
static_assert(offsetof(ChunkDrawContext, list_tail) == 0xB8);
static_assert(offsetof(ChunkDrawContext, ref_object) == 0xD8);
static_assert(offsetof(ChunkDrawContext, flag_e0) == 0xE0);
static_assert(offsetof(ChunkDrawContext, buffer_ptr) == 0x100);
static_assert(offsetof(ChunkDrawContext, buffer_end) == 0x110);
static_assert(offsetof(ChunkDrawContext, flag_140) == 0x140);
static_assert(sizeof(ChunkDrawContext) >= 0x141);

// Static assertions for BufferObject
static_assert(offsetof(BufferObject, vtable) == 0x00);
static_assert(offsetof(BufferObject, refcount1) == 0x08);
static_assert(offsetof(BufferObject, refcount2) == 0x0C);
static_assert(offsetof(BufferObject, capacity) == 0x10);
static_assert(sizeof(BufferObject) >= 0x18);

// Static assertions for ChunkDrawElement
static_assert(offsetof(ChunkDrawElement, object) == 0x08);
static_assert(offsetof(ChunkDrawElement, type) == 0x18);
static_assert(sizeof(ChunkDrawElement) >= 0x19);

// Static assertions for VTable
static_assert(offsetof(VTable, slot_0) == 0x00);
static_assert(offsetof(VTable, slot_1) == 0x08);
static_assert(sizeof(VTable) >= 0x10);

// Function signature (x64 Microsoft ABI): one argument in RCX, no return value
void sub_67e40a0(ChunkDrawContext* context);

} // namespace native::helpers