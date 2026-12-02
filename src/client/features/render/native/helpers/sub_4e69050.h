#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

#pragma pack(push, 1)
struct sub_4e69050_buffer {
    void* begin;                 // +0x00 R/W: 0x4e69073, 0x4e690ea, 0x4e691d3, 0x4e6920b
    std::uint64_t end;           // +0x08 R/W: 0x4e69076, 0x4e690ed, 0x4e69214
    std::uint64_t capacity;      // +0x10 R/W: 0x4e691de, 0x4e6921f
};

struct sub_4e69050_input {
    std::uint64_t element_count; // +0x00 R: 0x4e69060, 0x4e691d6
};

struct sub_4e69050_allocator {
    void** vtable;               // +0x00 R: 0x4e69097, 0x4e690c8 (object table loaded before slot access)
};

struct sub_4e69050_allocator_vtable {
    void* reserved;              // +0x00, not dereferenced by this function
    void* allocate;              // +0x08 R: 0x4e6909a, 0x4e690cb
};

struct sub_4e69050_stack {
    std::uint8_t padding[0x20];
    std::uint64_t error_argument; // +0x20 W: 0x4e69249
};
#pragma pack(pop)

static_assert(offsetof(sub_4e69050_buffer, begin) == 0x00);
static_assert(offsetof(sub_4e69050_buffer, end) == 0x08);
static_assert(offsetof(sub_4e69050_buffer, capacity) == 0x10);
static_assert(offsetof(sub_4e69050_input, element_count) == 0x00);
static_assert(offsetof(sub_4e69050_allocator, vtable) == 0x00);
static_assert(offsetof(sub_4e69050_allocator_vtable, allocate) == 0x08);
static_assert(offsetof(sub_4e69050_stack, error_argument) == 0x20);

std::uintptr_t sub_4e69050(void* self, void* input);

} // namespace native::helpers
