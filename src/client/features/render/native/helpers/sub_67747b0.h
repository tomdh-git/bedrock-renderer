#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout for sub_67747b0, reverse-engineered from the disassembly of
// [0x67747b0, 0x6774d26). Offsets/widths/signedness come from the instruction operands.

#pragma pack(push, 1)

// Doubly linked hash node. The global list links every node; each bucket also
// holds the first and last node of its segment.
struct HashNode {
    HashNode* next;   // +0x00: R/W
    HashNode* prev;   // +0x08: R/W
    uint64_t key;     // +0x10: R/W  (8 key bytes hashed at +0x10..+0x17)
    float v0;         // +0x18: R
    float v1;         // +0x1c: R
    float v2;         // +0x20: R
    float v3;         // +0x24: R
};

// Hash container header. rcx (dest) and rdx (source) both point at this layout.
struct HashMap {
    float max_load_factor;  // +0x00: R/W
    uint32_t pad04;         // +0x04: padding
    HashNode* sentinel;     // +0x08: R/W
    uint64_t size;          // +0x10: R/W
    HashNode** buckets;     // +0x18: R/W  (two node pointers per bucket)
    HashNode** buckets_end; // +0x20: R
    HashNode** buckets_cap; // +0x28: W
    uint64_t mask;          // +0x30: R/W
    uint64_t bucket_count;  // +0x38: R/W
};

#pragma pack(pop)

static_assert(offsetof(HashNode, next) == 0x00, "sub_0x67747b0 node+0x00");
static_assert(offsetof(HashNode, prev) == 0x08, "sub_0x67747b0 node+0x08");
static_assert(offsetof(HashNode, key) == 0x10, "sub_0x67747b0 node+0x10");
static_assert(offsetof(HashNode, v0) == 0x18, "sub_0x67747b0 node+0x18");
static_assert(offsetof(HashNode, v1) == 0x1c, "sub_0x67747b0 node+0x1c");
static_assert(offsetof(HashNode, v2) == 0x20, "sub_0x67747b0 node+0x20");
static_assert(offsetof(HashNode, v3) == 0x24, "sub_0x67747b0 node+0x24");
static_assert(sizeof(HashNode) == 0x28, "sub_0x67747b0 node size");

static_assert(offsetof(HashMap, max_load_factor) == 0x00, "sub_0x67747b0 map+0x00");
static_assert(offsetof(HashMap, sentinel) == 0x08, "sub_0x67747b0 map+0x08");
static_assert(offsetof(HashMap, size) == 0x10, "sub_0x67747b0 map+0x10");
static_assert(offsetof(HashMap, buckets) == 0x18, "sub_0x67747b0 map+0x18");
static_assert(offsetof(HashMap, buckets_end) == 0x20, "sub_0x67747b0 map+0x20");
static_assert(offsetof(HashMap, buckets_cap) == 0x28, "sub_0x67747b0 map+0x28");
static_assert(offsetof(HashMap, mask) == 0x30, "sub_0x67747b0 map+0x30");
static_assert(offsetof(HashMap, bucket_count) == 0x38, "sub_0x67747b0 map+0x38");
static_assert(sizeof(HashMap) == 0x40, "sub_0x67747b0 map size");

// Callees: lifted set, boundary allocator, CRT float helper and throw helper.
extern "C" void* sub_42c180(void* bucket_vector, uint64_t slot_count, void* sentinel);
extern "C" void* sub_9bc830(uint32_t size);
extern "C" void sub_eec5850(const char* message);
extern "C" float sub_eec73f0(float value);

// x64 Microsoft ABI: rcx = dest, rdx = source, returns dest.
void* sub_67747b0(void* dest, void* src);

} // namespace native::helpers
