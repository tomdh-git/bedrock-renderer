#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {
#pragma pack(push, 1)
struct sub_56d5140_state {
    std::uint8_t pad00[0x10];
    void* sentinel;
    std::uint8_t pad18[8];
    void* allocator;
    void* bucket_begin;
    void* bucket_end;
    void* bucket_capacity;
    std::uint64_t bucket_mask;
    std::uint64_t bucket_count;
};
struct sub_56d5140_node { void* next; void* previous; void* payload; };
struct sub_56d5140_control { void* vtable; std::uint32_t strong; std::uint32_t weak; };
struct sub_56d5140_hash_metadata { std::uint16_t hash; std::uint8_t marker; };
#pragma pack(pop)
static_assert(offsetof(sub_56d5140_state, sentinel) == 0x10);
static_assert(offsetof(sub_56d5140_state, allocator) == 0x20);
static_assert(offsetof(sub_56d5140_state, bucket_begin) == 0x28);
static_assert(offsetof(sub_56d5140_state, bucket_end) == 0x30);
static_assert(offsetof(sub_56d5140_state, bucket_capacity) == 0x38);
static_assert(offsetof(sub_56d5140_state, bucket_mask) == 0x40);
static_assert(offsetof(sub_56d5140_state, bucket_count) == 0x48);
static_assert(offsetof(sub_56d5140_node, next) == 0x0);
static_assert(offsetof(sub_56d5140_node, previous) == 0x8);
static_assert(offsetof(sub_56d5140_node, payload) == 0x10);
static_assert(offsetof(sub_56d5140_control, strong) == 0x8);
static_assert(offsetof(sub_56d5140_control, weak) == 0xc);
static_assert(offsetof(sub_56d5140_hash_metadata, marker) == 0x2);
void sub_56d5140(sub_56d5140_state* self, std::uint64_t bucket_count);
}
