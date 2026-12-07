#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

struct StringView;

// Typed state layouts for sub_567dbb0, reverse-engineered from the disassembly
// of [0x567dbb0, 0x567dfdd), Minecraft Windows 1.26.62.01.
// std::unordered_map<std::string, std::string> node and map layouts.

#pragma pack(push, 1)
struct MapNode {
    MapNode* next;                  // +0x00: next node in circular doubly-linked list
    MapNode* prev;                  // +0x08: prev node in circular doubly-linked list
    union {
        char inline_buf[16];        // +0x10: SSO inline key buffer (key_cap < 0x10)
        const char* heap_ptr;       // +0x10: heap key pointer (key_cap >= 0x10)
    } key_data;
    std::uint64_t key_len;          // +0x20: key string length
    std::uint64_t key_cap;          // +0x28: key string capacity
    std::uint8_t value_pad[0x20];   // +0x30..+0x4f: mapped value string (0x50 total node size)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct MapState {
    float max_load_factor;          // +0x00: max load factor
    std::uint8_t pad0x04[0x4];      // +0x04..+0x07
    MapNode* sentinel;              // +0x08: circular list sentinel node
    std::uint64_t size;             // +0x10: element count
    MapNode** buckets;              // +0x18: bucket array (2 pointers per bucket: first, last)
    std::uint8_t pad0x20[0x10];     // +0x20..+0x2f
    std::uint64_t mask;             // +0x30: bucket_count - 1
    std::uint64_t bucket_count;     // +0x38: number of buckets
};
#pragma pack(pop)

#pragma pack(push, 1)
struct InsertResult {
    MapNode* node;                  // +0x00: iterator/node pointer
    std::uint8_t inserted;          // +0x08: 1 if newly inserted, 0 if already existed
};
#pragma pack(pop)

static_assert(offsetof(MapState, max_load_factor) == 0x0, "sub_0x567dbb0 MapState+0x0 field");
static_assert(offsetof(MapState, sentinel) == 0x8, "sub_0x567dbb0 MapState+0x8 field");
static_assert(offsetof(MapState, size) == 0x10, "sub_0x567dbb0 MapState+0x10 field");
static_assert(offsetof(MapState, buckets) == 0x18, "sub_0x567dbb0 MapState+0x18 field");
static_assert(offsetof(MapState, mask) == 0x30, "sub_0x567dbb0 MapState+0x30 field");
static_assert(offsetof(MapState, bucket_count) == 0x38, "sub_0x567dbb0 MapState+0x38 field");
static_assert(sizeof(MapState) >= 0x40, "sub_0x567dbb0 MapState sizeof lower bound");

static_assert(offsetof(InsertResult, node) == 0x0, "sub_0x567dbb0 InsertResult+0x0 field");
static_assert(offsetof(InsertResult, inserted) == 0x8, "sub_0x567dbb0 InsertResult+0x8 field");
static_assert(sizeof(InsertResult) >= 0x9, "sub_0x567dbb0 InsertResult sizeof lower bound");

static_assert(offsetof(MapNode, next) == 0x0, "sub_0x567dbb0 MapNode+0x0 field");
static_assert(offsetof(MapNode, prev) == 0x8, "sub_0x567dbb0 MapNode+0x8 field");
static_assert(offsetof(MapNode, key_data) == 0x10, "sub_0x567dbb0 MapNode+0x10 field");
static_assert(offsetof(MapNode, key_len) == 0x20, "sub_0x567dbb0 MapNode+0x20 field");
static_assert(offsetof(MapNode, key_cap) == 0x28, "sub_0x567dbb0 MapNode+0x28 field");
static_assert(sizeof(MapNode) >= 0x50, "sub_0x567dbb0 MapNode sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = MapState*, rdx = InsertResult*, r8 = key*, r9 = val*
InsertResult* sub_567dbb0(MapState* self, InsertResult* out, const StringView* key, const StringView* val);

} // namespace native::helpers
