#pragma once

#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_77d80, reverse-engineered from the disassembly
// of [0x77d80, 0x7805d), Minecraft Windows 1.26.62.01.

// HashTable object (rcx / rdi)
#pragma pack(push, 1)
struct HashTable {
    void* vtable;                    // +0x00: vtable pointer
    struct HashEntry* sentinel;      // +0x08: sentinel node (circular list anchor)
    std::uint64_t bucket_count;      // +0x10: bucket count
    struct HashEntry** buckets;      // +0x18: pointer to bucket array (2 pointers per bucket: head, tail)
    std::uint64_t buckets_end;       // +0x20: end of bucket array / vector field
    std::uint64_t buckets_cap;       // +0x28: capacity of bucket array / vector field
    std::uint64_t mask;              // +0x30: bucket_count - 1 (hash mask)
    std::uint64_t bucket_count2;     // +0x38: bucket_count (power of two)
};
#pragma pack(pop)

// HashEntry node (r9 / r13 / rdi during bucket traversal)
#pragma pack(push, 1)
struct HashEntry {
    struct HashEntry* next;          // +0x00: next in circular doubly-linked list
    struct HashEntry* prev;          // +0x08: prev in circular doubly-linked list
    union {
        char inline_data[16];        // +0x10: inline string data (SSO, capacity < 16)
        const char* ptr;             // +0x10: pointer to heap string data (capacity >= 16)
    } key_data;
    std::uint64_t string_size;       // +0x20: string length
    std::uint64_t string_capacity;   // +0x28: string capacity (SSO discriminator: < 16 = inline)
};
#pragma pack(pop)

static_assert(offsetof(HashTable, vtable) == 0x0, "HashTable vtable offset");
static_assert(offsetof(HashTable, sentinel) == 0x8, "HashTable sentinel offset");
static_assert(offsetof(HashTable, bucket_count) == 0x10, "HashTable bucket_count offset");
static_assert(offsetof(HashTable, buckets) == 0x18, "HashTable buckets offset");
static_assert(offsetof(HashTable, buckets_end) == 0x20, "HashTable buckets_end offset");
static_assert(offsetof(HashTable, buckets_cap) == 0x28, "HashTable buckets_cap offset");
static_assert(offsetof(HashTable, mask) == 0x30, "HashTable mask offset");
static_assert(offsetof(HashTable, bucket_count2) == 0x38, "HashTable bucket_count2 offset");
static_assert(sizeof(HashTable) >= 0x40, "HashTable sizeof lower bound");

static_assert(offsetof(HashEntry, next) == 0x0, "HashEntry next offset");
static_assert(offsetof(HashEntry, prev) == 0x8, "HashEntry prev offset");
static_assert(offsetof(HashEntry, key_data) == 0x10, "HashEntry key_data offset");
static_assert(offsetof(HashEntry, string_size) == 0x20, "HashEntry string_size offset");
static_assert(offsetof(HashEntry, string_capacity) == 0x28, "HashEntry string_capacity offset");
static_assert(sizeof(HashEntry) >= 0x30, "HashEntry sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = HashTable*, rdx = requested_bucket_count
std::uintptr_t sub_77d80(HashTable* self, std::uint64_t requested_bucket_count);

} // namespace native::helpers
