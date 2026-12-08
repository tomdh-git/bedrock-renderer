#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_e878c80, reverse-engineered from the disassembly
// of [0xe878c80, 0xe878ded), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Hash table structure (rcx = this)
//   [rsi+0x18]  new bucket array pointer (8 bytes)
//   [rsi+8]     old bucket array pointer (8 bytes)
//   [rsi+0x30]  bucketMask (8 bytes, written as qword)
//   [rsi+0x38]  bucket count / log2 indicator (8 bytes, written as qword)
#pragma pack(push, 1)
struct HashTable {
    std::uint8_t pad0x00[0x8];     // +0x00..+0x07 padding (no observed access)
    void* buckets;                 // +0x08: pointer to bucket array (array of ListHead, 16 bytes each)
    std::uint8_t pad0x10[0x8];     // +0x10..+0x17 padding (no observed access)
    void* newBucketsPtr;           // +0x18: pointer to new bucket array (set by sub_42c180)
    std::uint8_t pad0x20[0x10];    // +0x20..+0x2f padding (no observed access)
    std::uint64_t bucketMask;      // +0x30: bucket count - 1 (mask for hash index), written as qword
    std::uint64_t bucketCountLog2; // +0x38: bucket count (power of 2), written as qword
};
#pragma pack(pop)

// List node structure (doubly linked list with key bytes at 0x10, 0x11)
#pragma pack(push, 1)
struct ListNode {
    ListNode* next;      // +0x00
    ListNode* prev;      // +0x08
    std::uint8_t keyLo;  // +0x10: key byte 0
    std::uint8_t keyHi;  // +0x11: key byte 1
};
#pragma pack(pop)

// List head (bucket entry) - two pointers (next, prev) = 16 bytes
#pragma pack(push, 1)
struct ListHead {
    ListNode* next;  // +0x00
    ListNode* prev;  // +0x08
};
#pragma pack(pop)

// Signature: sub_e878c80(HashTable* self, uint64_t newBucketCount) -> void* (returns new bucket array pointer)
void* sub_e878c80(HashTable* self, std::uint64_t newBucketCount);

static_assert(offsetof(HashTable, buckets) == 0x8, "HashTable buckets field");
static_assert(offsetof(HashTable, newBucketsPtr) == 0x18, "HashTable newBucketsPtr field");
static_assert(offsetof(HashTable, bucketMask) == 0x30, "HashTable bucketMask field");
static_assert(offsetof(HashTable, bucketCountLog2) == 0x38, "HashTable bucketCountLog2 field");
static_assert(sizeof(HashTable) == 0x40, "HashTable sizeof");

static_assert(offsetof(ListNode, next) == 0x0, "ListNode next field");
static_assert(offsetof(ListNode, prev) == 0x8, "ListNode prev field");
static_assert(offsetof(ListNode, keyLo) == 0x10, "ListNode keyLo field");
static_assert(offsetof(ListNode, keyHi) == 0x11, "ListNode keyHi field");
static_assert(sizeof(ListNode) >= 0x12, "ListNode sizeof lower bound");

static_assert(offsetof(ListHead, next) == 0x0, "ListHead next field");
static_assert(offsetof(ListHead, prev) == 0x8, "ListHead prev field");
static_assert(sizeof(ListHead) == 0x10, "ListHead sizeof");

} // namespace native::helpers
