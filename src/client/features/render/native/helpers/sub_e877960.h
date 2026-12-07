#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_e877960, reverse-engineered from the disassembly
// of [0xe877960, 0xe877e8c), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct MsvcString {
    union {
        char inline_buf[16];     // +0x00: inline SSO buffer (capacity < 16)
        const char* ptr;         // +0x00: heap pointer (capacity >= 16)
    } data;
    std::uint64_t length;        // +0x10: string length
    std::uint64_t capacity;      // +0x18: string capacity
};
#pragma pack(pop)

#pragma pack(push, 1)
struct HashNode {
    HashNode* next;              // +0x00: next node in circular list
    HashNode* prev;              // +0x08: prev node in circular list
    MsvcString key;              // +0x10: key string (0x20 bytes: +0x10..+0x2f)
    std::uint8_t pad0x30[0x4c];  // +0x30..+0x7b: value storage
    std::uint8_t value_flag;     // +0x7c: value byte initialized to 0
    std::uint8_t pad0x7d[0x3];   // +0x7d..+0x7f: tail padding to 0x80
};
#pragma pack(pop)

#pragma pack(push, 1)
struct HashMap {
    float max_load_factor;       // +0x00: max load factor
    std::uint8_t pad0x04[0x4];   // +0x04..+0x07
    HashNode* sentinel;          // +0x08: sentinel node
    std::uint64_t size;          // +0x10: element count
    HashNode** buckets;          // +0x18: bucket pointer pairs (first, last)
    std::uint8_t pad0x20[0x10];  // +0x20..+0x2f
    std::uint64_t mask;          // +0x30: bucket_count - 1
    std::uint64_t bucket_count;  // +0x38: number of buckets
};
#pragma pack(pop)

#pragma pack(push, 1)
struct HashInsertResult {
    HashNode* node;              // +0x00: inserted or existing node
    std::uint8_t inserted;       // +0x08: 1 if inserted, 0 if already present
};
#pragma pack(pop)

static_assert(offsetof(MsvcString, data) == 0x0, "MsvcString data offset");
static_assert(offsetof(MsvcString, length) == 0x10, "MsvcString length offset");
static_assert(offsetof(MsvcString, capacity) == 0x18, "MsvcString capacity offset");
static_assert(sizeof(MsvcString) >= 0x20, "MsvcString sizeof");

static_assert(offsetof(HashNode, next) == 0x0, "HashNode next offset");
static_assert(offsetof(HashNode, prev) == 0x8, "HashNode prev offset");
static_assert(offsetof(HashNode, key) == 0x10, "HashNode key offset");
static_assert(offsetof(HashNode, value_flag) == 0x7c, "HashNode value_flag offset");
static_assert(sizeof(HashNode) == 0x80, "HashNode sizeof");

static_assert(offsetof(HashMap, max_load_factor) == 0x0, "HashMap max_load_factor offset");
static_assert(offsetof(HashMap, sentinel) == 0x8, "HashMap sentinel offset");
static_assert(offsetof(HashMap, size) == 0x10, "HashMap size offset");
static_assert(offsetof(HashMap, buckets) == 0x18, "HashMap buckets offset");
static_assert(offsetof(HashMap, mask) == 0x30, "HashMap mask offset");
static_assert(offsetof(HashMap, bucket_count) == 0x38, "HashMap bucket_count offset");
static_assert(sizeof(HashMap) >= 0x40, "HashMap sizeof");

static_assert(offsetof(HashInsertResult, node) == 0x0, "HashInsertResult node offset");
static_assert(offsetof(HashInsertResult, inserted) == 0x8, "HashInsertResult inserted offset");
static_assert(sizeof(HashInsertResult) >= 0x9, "HashInsertResult sizeof");

// Signature (x64 Microsoft ABI): rcx = HashMap*, rdx = HashInsertResult*, r8 = const MsvcString*
HashInsertResult* sub_e877960(HashMap* self, HashInsertResult* out, const MsvcString* key);

} // namespace native::helpers
