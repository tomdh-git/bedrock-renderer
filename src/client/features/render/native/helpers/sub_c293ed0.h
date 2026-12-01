#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c293ed0, reverse-engineered from the disassembly
// of [0xc293ed0, 0xc294521), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// HashMap/HashSet node structure (base register r8/rax in various contexts)
#pragma pack(push, 1)
struct HashNode {
    HashNode* next;           // +0x00: next node in bucket chain
    HashNode* prev;           // +0x08: previous node in bucket chain (for doubly-linked list)
    std::uint32_t hash;       // +0x10: stored hash value
    std::uint8_t  pad0x14[0x13]; // +0x14..+0x26 padding
    std::uint8_t  keyData[4]; // +0x27: key data (first 4 bytes at offset 0x27, accessed as bytes)
};
#pragma pack(pop)

// HashMap/HashSet bucket array entry
#pragma pack(push, 1)
struct BucketEntry {
    HashNode* head;           // +0x00: head of bucket chain
    HashNode* tail;           // +0x08: tail of bucket chain
};
#pragma pack(pop)

// Main HashMap/HashSet structure (base register rdi/rcx - 'this')
#pragma pack(push, 1)
struct HashTable {
    void* vtable;             // +0x00: vtable pointer
    std::uint64_t size;       // +0x08: current number of elements
    std::uint64_t maxSize;    // +0x10: maximum size (0x2E8BA2E8BA2E8BA = max load factor sentinel)
    BucketEntry* buckets;     // +0x18: pointer to bucket array
    std::uint64_t bucketCount; // +0x20: current bucket count (capacity)
    std::uint64_t bucketMask;  // +0x28: bucket mask (bucketCount - 1, for power-of-2)
    void* allocator;          // +0x30: allocator pointer (used for allocations)
    std::uint64_t growthThreshold; // +0x38: threshold for resize (size * max_load_factor)
};
#pragma pack(pop)

// Output structure (base register rdx - 'out')
#pragma pack(push, 1)
struct FindResult {
    HashNode* node;           // +0x00: found/inserted node
    std::uint8_t inserted;    // +0x08: 1 if inserted, 0 if found existing
};
#pragma pack(pop)

// Key structure (base register r14/r8 - first 4 bytes used for hash)
#pragma pack(push, 1)
struct Key4 {
    std::uint8_t bytes[4];    // +0x00: 4-byte key
};
#pragma pack(pop)

// Stack frame layout (base register rbp)
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t savedValue; // +0x00: saved value (0xFFFFFFFFFFFFFFFE)
};
#pragma pack(pop)

// Stack spill area (base register rsp)
#pragma pack(push, 1)
struct StackSpill {
    std::uint8_t pad0x00[0x20];
    std::uint64_t spill20;    // +0x20: spill slot
    std::uint8_t pad0x28[0x48];
    std::uint8_t frameMarker; // +0x70: frame marker
};
#pragma pack(pop)

static_assert(offsetof(HashTable, vtable) == 0x0, "HashTable vtable offset");
static_assert(offsetof(HashTable, size) == 0x8, "HashTable size offset");
static_assert(offsetof(HashTable, maxSize) == 0x10, "HashTable maxSize offset");
static_assert(offsetof(HashTable, buckets) == 0x18, "HashTable buckets offset");
static_assert(offsetof(HashTable, bucketCount) == 0x20, "HashTable bucketCount offset");
static_assert(offsetof(HashTable, bucketMask) == 0x28, "HashTable bucketMask offset");
static_assert(offsetof(HashTable, allocator) == 0x30, "HashTable allocator offset");
static_assert(offsetof(HashTable, growthThreshold) == 0x38, "HashTable growthThreshold offset");
static_assert(sizeof(HashTable) >= 0x40, "HashTable sizeof lower bound");

static_assert(offsetof(BucketEntry, head) == 0x0, "BucketEntry head offset");
static_assert(offsetof(BucketEntry, tail) == 0x8, "BucketEntry tail offset");
static_assert(sizeof(BucketEntry) >= 0x10, "BucketEntry sizeof lower bound");

static_assert(offsetof(HashNode, next) == 0x0, "HashNode next offset");
static_assert(offsetof(HashNode, prev) == 0x8, "HashNode prev offset");
static_assert(offsetof(HashNode, hash) == 0x10, "HashNode hash offset");
static_assert(offsetof(HashNode, keyData) == 0x27, "HashNode keyData offset");
static_assert(sizeof(HashNode) >= 0x2B, "HashNode sizeof lower bound");

static_assert(offsetof(FindResult, node) == 0x0, "FindResult node offset");
static_assert(offsetof(FindResult, inserted) == 0x8, "FindResult inserted offset");
static_assert(sizeof(FindResult) >= 0x9, "FindResult sizeof lower bound");

static_assert(offsetof(Key4, bytes) == 0x0, "Key4 bytes offset");
static_assert(sizeof(Key4) >= 0x4, "Key4 sizeof lower bound");

static_assert(offsetof(StackFrame, savedValue) == 0x0, "StackFrame savedValue offset");
static_assert(sizeof(StackFrame) >= 0x8, "StackFrame sizeof lower bound");

static_assert(offsetof(StackSpill, spill20) == 0x20, "StackSpill spill20 offset");
static_assert(offsetof(StackSpill, frameMarker) == 0x70, "StackSpill frameMarker offset");
static_assert(sizeof(StackSpill) >= 0x71, "StackSpill sizeof lower bound");

// Forward declarations for external functions
extern "C" void sub_9b020(std::uint32_t* out, std::uint8_t* flag);
extern "C" float sub_eec73f0(float x);
extern "C" void sub_e935700(void* ptr, std::uint64_t size, void* a3, void* a4);
extern "C" void sub_9bc830(std::uint64_t size); // allocator deallocate/free
extern "C" void sub_eec5850(const char* msg); // throws exception
// Allocator accessed via global 0x1233E1A8 vtable; terminator via gameData<Fn>(0xF9A8C78)

// FNV-1a 64-bit constants
constexpr std::uint64_t FNV_OFFSET_BASIS = 0xCBF29CE484222325ULL;
constexpr std::uint64_t FNV_PRIME = 0x100000001B3ULL;
constexpr std::uint64_t MAX_SIZE_SENTINEL = 0x2E8BA2E8BA2E8BAULL;
constexpr std::uint64_t MAX_BUCKET_COUNT = 0x800000000000001ULL;

// Signature: rcx = this (HashTable*), rdx = out (FindResult*), r8 = key (Key4*)
// Returns: FindResult* (same as rdx)
FindResult* sub_c293ed0(HashTable* table, FindResult* out, const Key4* key);

} // namespace native::helpers