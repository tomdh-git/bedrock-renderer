#pragma once
#include <cstddef>
#include <cstdint>

#include "client/features/render/native/helpers/sub_9b020.h"
#include "client/features/render/native/helpers/sub_567dbb0.h"

namespace native::helpers {

// Layout of the object constructed by sub_567d050 (rcx / a0). It embeds an
// MSVC std::string (SSO buffer + size + capacity at 0x00/0x10/0x18) followed by
// an unordered_map opened at +0x20 (0x40 bytes) and three qwords stored from the
// trailing arguments at +0x60/+0x68/+0x70. Offsets/widths come from the
// instruction operands in [0x567d050, 0x567d1f5).
#pragma pack(push, 1)
struct sub_567d050_obj {
    union {
        char inline_buf[0x10];        // +0x00: SSO inline buffer
        void* heap_ptr;               // +0x00: heap data pointer
    } str_data;                       // +0x00
    std::uint64_t str_size;           // +0x10: string length
    std::uint64_t str_capacity;       // +0x18: string capacity
    MapState map;                     // +0x20: unordered_map (0x40 bytes)
    std::uint64_t f60;                // +0x60: stored argument a3
    std::uint64_t f68;                // +0x68: stored argument a4
    std::uint64_t f70;                // +0x70: stored argument a5
};

// a1: string view passed to the constructor.
struct sub_567d050_view {
    const void* data;                 // +0x00: source bytes
    std::uint64_t size;               // +0x08: source length
};

// One 0x20-byte element of the a2 list: a key view followed by a value view.
struct sub_567d050_elem {
    const void* key_data;             // +0x00
    std::uint64_t key_size;           // +0x08
    const void* val_data;             // +0x10
    std::uint64_t val_size;           // +0x18
};

// a2: vector-like list {count, data pointer}.
struct sub_567d050_list {
    std::uint64_t count;              // +0x00: element count
    sub_567d050_elem* data;           // +0x08: element array
};
#pragma pack(pop)

static_assert(offsetof(sub_567d050_obj, str_data) == 0x00, "sub_0x567d050 obj+0x0 field");
static_assert(offsetof(sub_567d050_obj, str_size) == 0x10, "sub_0x567d050 obj+0x10 field");
static_assert(offsetof(sub_567d050_obj, str_capacity) == 0x18, "sub_0x567d050 obj+0x18 field");
static_assert(offsetof(sub_567d050_obj, map) == 0x20, "sub_0x567d050 obj+0x20 field");
static_assert(offsetof(sub_567d050_obj, f60) == 0x60, "sub_0x567d050 obj+0x60 field");
static_assert(offsetof(sub_567d050_obj, f68) == 0x68, "sub_0x567d050 obj+0x68 field");
static_assert(offsetof(sub_567d050_obj, f70) == 0x70, "sub_0x567d050 obj+0x70 field");
static_assert(sizeof(sub_567d050_obj) >= 0x78, "sub_0x567d050 obj sizeof lower bound");

static_assert(offsetof(sub_567d050_view, data) == 0x00, "sub_0x567d050 view+0x0 field");
static_assert(offsetof(sub_567d050_view, size) == 0x08, "sub_0x567d050 view+0x8 field");
static_assert(sizeof(sub_567d050_view) >= 0x10, "sub_0x567d050 view sizeof lower bound");

static_assert(offsetof(sub_567d050_elem, key_data) == 0x00, "sub_0x567d050 elem+0x0 field");
static_assert(offsetof(sub_567d050_elem, key_size) == 0x08, "sub_0x567d050 elem+0x8 field");
static_assert(offsetof(sub_567d050_elem, val_data) == 0x10, "sub_0x567d050 elem+0x10 field");
static_assert(offsetof(sub_567d050_elem, val_size) == 0x18, "sub_0x567d050 elem+0x18 field");
static_assert(sizeof(sub_567d050_elem) >= 0x20, "sub_0x567d050 elem sizeof lower bound");

static_assert(offsetof(sub_567d050_list, count) == 0x00, "sub_0x567d050 list+0x0 field");
static_assert(offsetof(sub_567d050_list, data) == 0x08, "sub_0x567d050 list+0x8 field");
static_assert(sizeof(sub_567d050_list) >= 0x10, "sub_0x567d050 list sizeof lower bound");

// x64 Microsoft ABI: rcx = obj (a0), rdx = view* (a1), r8 = list* (a2),
// r9 = a3, [rbp+0x70] = a4, [rbp+0x78] = a5. Returns obj in rax.
void* sub_567d050(sub_567d050_obj* self, const sub_567d050_view* a1,
                  const sub_567d050_list* a2,
                  std::uint64_t a3, std::uint64_t a4, std::uint64_t a5);

} // namespace native::helpers
