#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_e879eb0, reverse-engineered from the disassembly
// of [0xe879eb0, 0xe87a418), Minecraft Windows 1.26.62.01.

#pragma pack(push, 1)
struct PassMap {
    void* vtable;               // +0x00
    struct PassListNode* sentinel; // +0x08: circular list sentinel (0xe879fc5:R, 0xe87a002:R)
    std::uint64_t size;         // +0x10: element count (0xe879f05:R)
    void** buckets;             // +0x18: bucket array (0xe87a1d3:R)
    std::uint64_t reserved20[2]; // +0x20..+0x2f
    std::uint64_t mask;         // +0x30: hash mask (0xe87a1cb:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct PassSsoString {
    union {
        char inline_buf[16];
        void* heap_ptr;
    } data;                     // +0x00: inline buffer or heap pointer
    std::uint64_t size;         // +0x10: string length
    std::uint64_t capacity;     // +0x18: capacity (SSO threshold 0x10)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct PassListNode {
    PassListNode* next;         // +0x00: next in circular list (0xe879fe0:R, 0xe87a038:R, 0xe87a0e7:R)
    PassListNode* bucket_next;  // +0x08: next in bucket chain (0xe87a238:R, 0xe87a250:R)
    PassSsoString key;          // +0x10..+0x2f: key string
    PassSsoString val;          // +0x30..+0x4f: value string
};
#pragma pack(pop)

#pragma pack(push, 1)
struct CandidateArray {
    std::uint64_t count;        // +0x00: number of candidate pointers (0xe87a2f7:R)
    void** items;               // +0x08: array of candidate pointers (0xe87a2fa:R)
};
#pragma pack(pop)

static_assert(offsetof(PassMap, vtable) == 0x00, "PassMap vtable offset");
static_assert(offsetof(PassMap, sentinel) == 0x08, "PassMap sentinel offset");
static_assert(offsetof(PassMap, size) == 0x10, "PassMap size offset");
static_assert(offsetof(PassMap, buckets) == 0x18, "PassMap buckets offset");
static_assert(offsetof(PassMap, mask) == 0x30, "PassMap mask offset");
static_assert(sizeof(PassMap) >= 0x38, "PassMap sizeof lower bound");

static_assert(offsetof(PassSsoString, data) == 0x00, "PassSsoString data offset");
static_assert(offsetof(PassSsoString, size) == 0x10, "PassSsoString size offset");
static_assert(offsetof(PassSsoString, capacity) == 0x18, "PassSsoString capacity offset");
static_assert(sizeof(PassSsoString) == 0x20, "PassSsoString sizeof");

static_assert(offsetof(PassListNode, next) == 0x00, "PassListNode next offset");
static_assert(offsetof(PassListNode, bucket_next) == 0x08, "PassListNode bucket_next offset");
static_assert(offsetof(PassListNode, key) == 0x10, "PassListNode key offset");
static_assert(offsetof(PassListNode, val) == 0x30, "PassListNode val offset");
static_assert(sizeof(PassListNode) == 0x50, "PassListNode sizeof");

static_assert(offsetof(CandidateArray, count) == 0x00, "CandidateArray count offset");
static_assert(offsetof(CandidateArray, items) == 0x08, "CandidateArray items offset");
static_assert(sizeof(CandidateArray) >= 0x10, "CandidateArray sizeof lower bound");

// Signature (x64 Microsoft ABI):
//   rcx = a0 (PassMap*), rdx = a1 (CandidateArray*), r8 = a2 (PassMap*), r9 = a3 (PassMap*)
//   returns: matching candidate pointer or 0
std::uintptr_t sub_e879eb0(void* a0, void* a1, void* a2, void* a3);

} // namespace native::helpers
