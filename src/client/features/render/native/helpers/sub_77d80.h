#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_77d80, reverse-engineered from the disassembly
// of [0x77d80, 0x7805d), Minecraft Windows 1.26.62.01. Offsets/widths/signedness
// come straight from the instruction operands; field names and meanings are derived from usage.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the HashTable object)
#pragma pack(push, 1)
struct HashTable {
    void* vtable;                    // +0x00: vtable pointer
    struct HashEntry* sentinel;      // +0x08: sentinel node (circular list anchor)
    std::uint64_t bucket_count;      // +0x10: bucket count (power of two)
    struct HashEntry** buckets;      // +0x18: pointer to bucket array (array of HashEntry*[2] per bucket)
    std::uint64_t field_20;          // +0x20: unused in HashTable context (overlays HashEntry.string_size when rdi reused)
    std::uint64_t size;              // +0x28: number of elements in table
    std::uint64_t mask;              // +0x30: bucket_count - 1 (hash mask)
    std::uint64_t bucket_count2;     // +0x38: bucket count (duplicate/confirmed)
};
#pragma pack(pop)

// Struct for base register r9 (the KeyNode/HashEntry being inserted or iterated)
#pragma pack(push, 1)
struct HashEntry {
    struct HashEntry* next;          // +0x00: next in hash chain (or vtable when viewed as KeyNode)
    struct HashEntry* prev;          // +0x08: prev in hash chain / global list
    union {
        char inline_data[16];        // +0x10: inline string data (SSO, capacity < 16)
        const char* ptr;             // +0x10: pointer to heap string data (capacity >= 16)
    } key_data;
    std::uint64_t string_size;       // +0x20: string length
    std::uint64_t string_capacity;   // +0x28: string capacity (SSO discriminator: <16 = inline)
};
#pragma pack(pop)

// Struct for base register r14 (single flag byte in HashEntry)
#pragma pack(push, 1)
struct HashEntryFlag {
    std::uint8_t flag;               // +0x00: flag byte (written during list linking)
};
#pragma pack(pop)

// Struct for base register rax (existing HashEntry in bucket during comparison)
#pragma pack(push, 1)
struct HashEntryRef {
    struct HashEntry* next;          // +0x00: next pointer
    struct HashEntry* prev;          // +0x08: prev pointer
};
#pragma pack(pop)

// Struct for base register rbx (flag byte in KeyNode)
#pragma pack(push, 1)
struct KeyNodeFlag {
    std::uint8_t flag;               // +0x00: flag byte (written during list linking)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame)
#pragma pack(push, 1)
struct StackFrame {
    std::uint8_t pad0[0x20];         // +0x00..0x1F: unused/padding
    struct HashEntry* saved_bucket_head; // +0x20: first node in bucket (from [r13])
    HashTable* saved_self;           // +0x28: saved HashTable* (rdi)
    struct HashEntry* saved_key_ptr; // +0x30: saved key data pointer (rbx)
};
#pragma pack(pop)

// sizeof lower bounds
static_assert(offsetof(HashTable, vtable) == 0x0, "HashTable vtable offset");
static_assert(offsetof(HashTable, sentinel) == 0x8, "HashTable sentinel offset");
static_assert(offsetof(HashTable, bucket_count) == 0x10, "HashTable bucket_count offset");
static_assert(offsetof(HashTable, buckets) == 0x18, "HashTable buckets offset");
static_assert(offsetof(HashTable, field_20) == 0x20, "HashTable field_20 offset");
static_assert(offsetof(HashTable, size) == 0x28, "HashTable size offset");
static_assert(offsetof(HashTable, mask) == 0x30, "HashTable mask offset");
static_assert(offsetof(HashTable, bucket_count2) == 0x38, "HashTable bucket_count2 offset");
static_assert(sizeof(HashTable) >= 0x40, "HashTable sizeof lower bound");

static_assert(offsetof(HashEntry, next) == 0x0, "HashEntry next offset");
static_assert(offsetof(HashEntry, prev) == 0x8, "HashEntry prev offset");
static_assert(offsetof(HashEntry, key_data) == 0x10, "HashEntry key_data offset");
static_assert(offsetof(HashEntry, string_size) == 0x20, "HashEntry string_size offset");
static_assert(offsetof(HashEntry, string_capacity) == 0x28, "HashEntry string_capacity offset");
static_assert(sizeof(HashEntry) >= 0x30, "HashEntry sizeof lower bound");

static_assert(offsetof(HashEntryFlag, flag) == 0x0, "HashEntryFlag flag offset");
static_assert(sizeof(HashEntryFlag) >= 0x1, "HashEntryFlag sizeof lower bound");

static_assert(offsetof(HashEntryRef, next) == 0x0, "HashEntryRef next offset");
static_assert(offsetof(HashEntryRef, prev) == 0x8, "HashEntryRef prev offset");
static_assert(sizeof(HashEntryRef) >= 0x10, "HashEntryRef sizeof lower bound");

static_assert(offsetof(KeyNodeFlag, flag) == 0x0, "KeyNodeFlag flag offset");
static_assert(sizeof(KeyNodeFlag) >= 0x1, "KeyNodeFlag sizeof lower bound");

static_assert(offsetof(StackFrame, saved_bucket_head) == 0x20, "StackFrame saved_bucket_head offset");
static_assert(offsetof(StackFrame, saved_self) == 0x28, "StackFrame saved_self offset");
static_assert(offsetof(StackFrame, saved_key_ptr) == 0x30, "StackFrame saved_key_ptr offset");
static_assert(sizeof(StackFrame) >= 0x38, "StackFrame sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx = HashTable*, rdx = requested_bucket_count
// Returns 0 on success (no meaningful return value observed in success path)
uintptr_t sub_77d80(HashTable* self, std::uint64_t requested_bucket_count);

} // namespace native::helpers