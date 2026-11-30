#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Forward declarations
struct BucketArray;
struct HashNode;
struct FreeListNode;
struct StackFrame;

// Typed state layout(s) for sub_c2a7ce0, reverse-engineered from the disassembly
// of [0xc2a7ce0, 0xc2a80b9), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct HashTable {
    std::uint64_t freeListHead;   // +0x00: head of free list (nodes)
    std::uint32_t freeListCount;  // +0x08: count of nodes in free list
    std::uint8_t pad0x0c[0x24];   // +0x0c..+0x2f padding
    BucketArray* buckets;         // +0x30: current bucket array
    std::uint64_t resizeGuard;    // +0x38: atomic resize guard (lock xadd/dec)
    std::uint8_t pad0x40[0x218];  // +0x40..+0x257 padding
    std::uint32_t initLock;       // +0x258: initialization lock (xchg)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct HashNode {
    std::uint8_t  flags;          // +0x00: flags (bit 0 = in-use)
    std::uint8_t  pad0x01[0x7];   // +0x01..+0x07 padding
    HashNode*     next;           // +0x08: next pointer (free list or chain)
    std::uint8_t  nodeFlags;      // +0x10: node flags
    std::uint8_t  pad0x11[0x7];   // +0x11..+0x17 padding
    std::uint64_t data0[2];       // +0x18: user data (16 bytes)
    std::uint64_t data1[2];       // +0x28: user data (16 bytes)
    std::uint64_t data2[2];       // +0x38: user data (16 bytes)
    std::uint8_t  pad0x48;        // +0x48: padding/flags
    std::uint8_t  pad0x49[0x7];   // +0x49..+0x4f padding
    std::uint8_t  pad0x50;        // +0x50: padding
    std::uint8_t  pad0x51[0x7];   // +0x51..+0x57 padding
    std::uint64_t vtablePtr;      // +0x58: vtable pointer
    std::uint64_t bucketSize;     // +0x60: bucket size (0x20)
    std::uint8_t  vtableSlot;     // +0x68: vtable slot index
    std::uint8_t  pad0x69[0x7];   // +0x69..+0x6f padding
    std::uint8_t  selfRef;        // +0x70: self reference flag
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct BucketArray {
    std::uint64_t capacityMinus1; // +0x00: capacity - 1 (for masking)
    HashNode**    buckets;        // +0x08: pointer to bucket array (HashNode*[])
    BucketArray*  next;           // +0x10: next bucket array (for resize chain)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct FreeListNode {
    FreeListNode* next;           // +0x00: next free node
    HashNode**      bucketPtr;    // +0x08: pointer to bucket slot
    std::uint8_t    flags;        // +0x10: flags
    std::uint8_t    pad0x11[0x7]; // +0x11..+0x17 padding
    std::uint8_t    pad0x18;      // +0x18: padding
    std::uint8_t    pad0x19[0x2f];// +0x19..+0x47 padding
    std::uint8_t    pad0x48;      // +0x48: padding
};
#pragma pack(pop)

// Struct for base register rsp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0x00[0x2c];   // +0x00..+0x2b padding
    std::uint32_t hashKey;        // +0x2c: saved hash key (r11d)
    BucketArray*  savedBuckets;   // +0x30: saved bucket array pointer
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(HashTable, freeListHead) == 0x0, "HashTable+0x0 field");
static_assert(offsetof(HashTable, freeListCount) == 0x8, "HashTable+0x8 field");
static_assert(offsetof(HashTable, buckets) == 0x30, "HashTable+0x30 field");
static_assert(offsetof(HashTable, resizeGuard) == 0x38, "HashTable+0x38 field");
static_assert(offsetof(HashTable, initLock) == 0x258, "HashTable+0x258 field");
static_assert(sizeof(HashTable) >= 0x25c, "HashTable sizeof lower bound");

static_assert(offsetof(HashNode, flags) == 0x0, "HashNode+0x0 field");
static_assert(offsetof(HashNode, next) == 0x8, "HashNode+0x8 field");
static_assert(offsetof(HashNode, nodeFlags) == 0x10, "HashNode+0x10 field");
static_assert(offsetof(HashNode, data0) == 0x18, "HashNode+0x18 field");
static_assert(offsetof(HashNode, data1) == 0x28, "HashNode+0x28 field");
static_assert(offsetof(HashNode, data2) == 0x38, "HashNode+0x38 field");
static_assert(offsetof(HashNode, pad0x48) == 0x48, "HashNode+0x48 field");
static_assert(offsetof(HashNode, pad0x50) == 0x50, "HashNode+0x50 field");
static_assert(offsetof(HashNode, vtablePtr) == 0x58, "HashNode+0x58 field");
static_assert(offsetof(HashNode, bucketSize) == 0x60, "HashNode+0x60 field");
static_assert(offsetof(HashNode, vtableSlot) == 0x68, "HashNode+0x68 field");
static_assert(offsetof(HashNode, selfRef) == 0x70, "HashNode+0x70 field");
static_assert(sizeof(HashNode) >= 0x71, "HashNode sizeof lower bound");

static_assert(offsetof(BucketArray, capacityMinus1) == 0x0, "BucketArray+0x0 field");
static_assert(offsetof(BucketArray, buckets) == 0x8, "BucketArray+0x8 field");
static_assert(offsetof(BucketArray, next) == 0x10, "BucketArray+0x10 field");
static_assert(sizeof(BucketArray) >= 0x18, "BucketArray sizeof lower bound");

static_assert(offsetof(FreeListNode, next) == 0x0, "FreeListNode+0x0 field");
static_assert(offsetof(FreeListNode, bucketPtr) == 0x8, "FreeListNode+0x8 field");
static_assert(offsetof(FreeListNode, flags) == 0x10, "FreeListNode+0x10 field");
static_assert(offsetof(FreeListNode, pad0x18) == 0x18, "FreeListNode+0x18 field");
static_assert(offsetof(FreeListNode, pad0x48) == 0x48, "FreeListNode+0x48 field");
static_assert(sizeof(FreeListNode) >= 0x49, "FreeListNode sizeof lower bound");

static_assert(offsetof(StackFrame, hashKey) == 0x2c, "StackFrame+0x2c field");
static_assert(offsetof(StackFrame, savedBuckets) == 0x30, "StackFrame+0x30 field");
static_assert(sizeof(StackFrame) >= 0x38, "StackFrame sizeof lower bound");

// Forward declarations for callees
uintptr_t sub_ac370(void* rcx);
uintptr_t sub_ac4f0(void* rcx);
void* sub_9bc830(std::uint64_t size); // boundary allocator

// Signature (x64 Microsoft ABI)
uintptr_t sub_c2a7ce0(HashTable* self);

} // namespace native::helpers