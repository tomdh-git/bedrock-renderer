// LIFT 0x53d0be0 size 0x157 1.26.62.01 sub_53d0be0
#pragma once


namespace native {

// Ring buffer structure layout (derived from field accesses in sub_53d0be0)
// This mirrors the game's structure; we only assert offsets we access.
struct RingBuffer {
    // +0x00: unknown (possibly vtable or padding) - 8 bytes
    // +0x08: pointer to array of element pointers (each element 0x40 bytes)
    // +0x10: capacity (or max count)
    // +0x18: index mask (for wrapping, typically capacity-1)
    // +0x20: current insert index / count
    std::uintptr_t pad_0x00;           // +0x00
    void** elements;                   // +0x08
    std::uintptr_t capacity;           // +0x10
    std::uintptr_t indexMask;          // +0x18
    std::uintptr_t insertIndex;        // +0x20

    static constexpr std::ptrdiff_t kElementsPtrOffset = 0x08;
    static constexpr std::ptrdiff_t kCapacityOffset = 0x10;
    static constexpr std::ptrdiff_t kIndexMaskOffset = 0x18;
    static constexpr std::ptrdiff_t kInsertIndexOffset = 0x20;
    static constexpr std::size_t kElementSize = 0x40; // 16 floats
};

// Layout assertions for RingBuffer (offsets used in sub_53d0be0)
static_assert(offsetof(RingBuffer, elements) == 0x08, "RingBuffer::elements offset must be 0x08");
static_assert(offsetof(RingBuffer, capacity) == 0x10, "RingBuffer::capacity offset must be 0x10");
static_assert(offsetof(RingBuffer, indexMask) == 0x18, "RingBuffer::indexMask offset must be 0x18");
static_assert(offsetof(RingBuffer, insertIndex) == 0x20, "RingBuffer::insertIndex offset must be 0x20");

// Element data: 16 floats (0x40 bytes)
struct ElementData {
    float values[16];
};
static_assert(sizeof(ElementData) == 0x40, "ElementData must be 0x40 bytes");

// Forward declarations for callees
void sub_763c30(void* ringBuffer, int flag); // 0x763c30 - lift candidate
void* sub_9bc830(std::size_t size);          // 0x9bc830 - alloc boundary
void* sub_eea6040(void* allocator, std::size_t size); // 0xeea6040 - vendor thunk via [0xF99FFA0]

// Lifted function signature
void sub_53d0be0(RingBuffer* ringBuffer, const ElementData* data);

} // namespace native