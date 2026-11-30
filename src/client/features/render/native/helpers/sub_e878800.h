#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Hash table bucket entry (16 bytes: next + prev pointers)
#pragma pack(push, 1)
struct BucketEntry {
    void* next;   // +0x00
    void* prev;   // +0x08
};
#pragma pack(pop)

static_assert(offsetof(BucketEntry, next) == 0x0, "BucketEntry.next offset");
static_assert(offsetof(BucketEntry, prev) == 0x8, "BucketEntry.prev offset");
static_assert(sizeof(BucketEntry) == 0x10, "BucketEntry size");

// Hash table node (0x48 bytes)
#pragma pack(push, 1)
struct HashNode {
    HashNode* next;              // +0x00
    HashNode* prev;              // +0x08
    std::uint8_t keyLo;          // +0x10
    std::uint8_t keyHi;          // +0x11
    std::uint8_t pad0x12[0x6];   // +0x12..0x17
    std::uint64_t f18;           // +0x18
    std::uint64_t f20;           // +0x20
    std::uint64_t f28;           // +0x28
    std::uint64_t f30;           // +0x30
    void* subObject;             // +0x38
    std::uint64_t f40;           // +0x40
};
#pragma pack(pop)

static_assert(offsetof(HashNode, next) == 0x0, "HashNode.next offset");
static_assert(offsetof(HashNode, prev) == 0x8, "HashNode.prev offset");
static_assert(offsetof(HashNode, keyLo) == 0x10, "HashNode.keyLo offset");
static_assert(offsetof(HashNode, keyHi) == 0x11, "HashNode.keyHi offset");
static_assert(offsetof(HashNode, f18) == 0x18, "HashNode.f18 offset");
static_assert(offsetof(HashNode, f20) == 0x20, "HashNode.f20 offset");
static_assert(offsetof(HashNode, f28) == 0x28, "HashNode.f28 offset");
static_assert(offsetof(HashNode, f30) == 0x30, "HashNode.f30 offset");
static_assert(offsetof(HashNode, subObject) == 0x38, "HashNode.subObject offset");
static_assert(offsetof(HashNode, f40) == 0x40, "HashNode.f40 offset");
static_assert(sizeof(HashNode) >= 0x48, "HashNode size lower bound");

// Insert result (output parameter)
#pragma pack(push, 1)
struct InsertResult {
    void* node;              // +0x00
    std::uint8_t flag;       // +0x08
};
#pragma pack(pop)

static_assert(offsetof(InsertResult, node) == 0x0, "InsertResult.node offset");
static_assert(offsetof(InsertResult, flag) == 0x8, "InsertResult.flag offset");
static_assert(sizeof(InsertResult) >= 0x9, "InsertResult size lower bound");

// Key (2 bytes)
#pragma pack(push, 1)
struct HashKey {
    std::uint8_t keyLo;      // +0x00
    std::uint8_t keyHi;      // +0x01
};
#pragma pack(pop)

static_assert(offsetof(HashKey, keyLo) == 0x0, "HashKey.keyLo offset");
static_assert(offsetof(HashKey, keyHi) == 0x1, "HashKey.keyHi offset");
static_assert(sizeof(HashKey) >= 0x2, "HashKey size lower bound");

// Hash table object (self)
#pragma pack(push, 1)
struct HashTable800 {
    float maxLoadFactor;          // +0x00
    std::uint8_t pad0x04[0x4];    // +0x04..0x07
    void* sentinel;               // +0x08
    std::uint64_t count;          // +0x10
    void* bucketArray;            // +0x18
    std::uint8_t pad0x20[0x10];   // +0x20..0x2F
    std::uint32_t bucketMask;     // +0x30
    std::uint8_t pad0x34[0x4];    // +0x34..0x37
    std::uint64_t bucketCount;    // +0x38
};
#pragma pack(pop)

static_assert(offsetof(HashTable800, maxLoadFactor) == 0x0, "HashTable800.maxLoadFactor offset");
static_assert(offsetof(HashTable800, sentinel) == 0x8, "HashTable800.sentinel offset");
static_assert(offsetof(HashTable800, count) == 0x10, "HashTable800.count offset");
static_assert(offsetof(HashTable800, bucketArray) == 0x18, "HashTable800.bucketArray offset");
static_assert(offsetof(HashTable800, bucketMask) == 0x30, "HashTable800.bucketMask offset");
static_assert(offsetof(HashTable800, bucketCount) == 0x38, "HashTable800.bucketCount offset");
static_assert(sizeof(HashTable800) >= 0x40, "HashTable800 size lower bound");

// Function: find-or-insert a 2-byte key into the hash table.
// Returns the output pointer (same as the output argument).
InsertResult* sub_e878800(HashTable800* self, InsertResult* output, const HashKey* key);

} // namespace native::helpers