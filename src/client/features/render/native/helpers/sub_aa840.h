#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_aa840, reverse-engineered from the disassembly
// of [0xaa840, 0xaac66), Minecraft Windows 1.26.62.01.
// std::_Hash<std::_Umap_traits<std::string, ...>>::emplace / _Emplace

#pragma pack(push, 1)
struct sub_aa840_node {
    sub_aa840_node* next;              // +0x00: next node in circular doubly-linked list (0xaaba5:R, 0xaabb9:W, 0xaac07:W)
    sub_aa840_node* prev;              // +0x08: prev node in circular doubly-linked list (0xaa998:R, 0xaa9b5:R, 0xaab78:R, 0xaab90:R, 0xaabb1:R, 0xaabbc:W, 0xaabc3:W)
    union {
        char buf[16];                  // +0x10: inline SSO string buffer (capacity < 0x10)
        const char* ptr;               // +0x10: heap string pointer (capacity >= 0x10)
    } key_data;                        // +0x10: (0xaa96d:R, 0xaa980:R, 0xaab2b:R, 0xaab4d:R, 0xaab60:R)
    std::uint64_t key_length;          // +0x20: key string length (0xaa960:R, 0xaa99c:R, 0xaa9b9:R, 0xaab20:R, 0xaab40:R, 0xaab7c:R, 0xaab94:R)
    std::uint64_t key_capacity;        // +0x28: key string capacity (0xaa966:R, 0xaab24:R, 0xaab46:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_aa840_table {
    float max_load_factor;             // +0x00: float max load factor (0xaaa61:R)
    std::uint8_t pad0x04[0x4];         // +0x04..+0x07 padding
    sub_aa840_node* list_head;         // +0x08: sentinel node (0xaa93e:R, 0xaa9e7:R, 0xaab06:R, 0xaabd7:R)
    std::uint64_t size;                // +0x10: element count (0xaa9dd:R, 0xaaa3c:R, 0xaabb5:RW)
    sub_aa840_node** buckets;          // +0x18: bucket array (2 pointers per bucket: first, last) (0xaa942:R, 0xaab0a:R, 0xaabc7:R)
    std::uint8_t pad0x20[0x10];        // +0x20..+0x2f padding
    std::uint64_t mask;                // +0x30: bucket mask (0xaa937:R, 0xaaaff:R, 0xaabcb:R)
    std::uint64_t bucket_count;        // +0x38: bucket count (0xaaa65:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_aa840_string {
    union {
        char buf[16];                  // +0x00: inline SSO buffer (capacity < 0x10)
        const char* ptr;               // +0x00: heap pointer (capacity >= 0x10)
    } data;                            // +0x00: (0xaa871:R)
    std::uint64_t length;              // +0x10: string length (0xaa863:R)
    std::uint64_t capacity;            // +0x18: string capacity (0xaa867:R)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_aa840_insert_result {
    sub_aa840_node* node;              // +0x00: inserted or existing node (0xaa9c4:W, 0xaac07:W)
    std::uint8_t inserted;             // +0x08: 1 if inserted, 0 if already present (0xaa9c7:W, 0xaac0a:W)
};
#pragma pack(pop)

static_assert(offsetof(sub_aa840_node, next) == 0x0, "sub_0xaa840 node+0x0 field");
static_assert(offsetof(sub_aa840_node, prev) == 0x8, "sub_0xaa840 node+0x8 field");
static_assert(offsetof(sub_aa840_node, key_data) == 0x10, "sub_0xaa840 node+0x10 field");
static_assert(offsetof(sub_aa840_node, key_length) == 0x20, "sub_0xaa840 node+0x20 field");
static_assert(offsetof(sub_aa840_node, key_capacity) == 0x28, "sub_0xaa840 node+0x28 field");
static_assert(sizeof(sub_aa840_node) >= 0x30, "sub_0xaa840 node sizeof lower bound");

static_assert(offsetof(sub_aa840_table, max_load_factor) == 0x0, "sub_0xaa840 table+0x0 field");
static_assert(offsetof(sub_aa840_table, list_head) == 0x8, "sub_0xaa840 table+0x8 field");
static_assert(offsetof(sub_aa840_table, size) == 0x10, "sub_0xaa840 table+0x10 field");
static_assert(offsetof(sub_aa840_table, buckets) == 0x18, "sub_0xaa840 table+0x18 field");
static_assert(offsetof(sub_aa840_table, mask) == 0x30, "sub_0xaa840 table+0x30 field");
static_assert(offsetof(sub_aa840_table, bucket_count) == 0x38, "sub_0xaa840 table+0x38 field");
static_assert(sizeof(sub_aa840_table) >= 0x40, "sub_0xaa840 table sizeof lower bound");

static_assert(offsetof(sub_aa840_string, data) == 0x0, "sub_0xaa840 string+0x0 field");
static_assert(offsetof(sub_aa840_string, length) == 0x10, "sub_0xaa840 string+0x10 field");
static_assert(offsetof(sub_aa840_string, capacity) == 0x18, "sub_0xaa840 string+0x18 field");
static_assert(sizeof(sub_aa840_string) >= 0x20, "sub_0xaa840 string sizeof lower bound");

static_assert(offsetof(sub_aa840_insert_result, node) == 0x0, "sub_0xaa840 insert_result+0x0 field");
static_assert(offsetof(sub_aa840_insert_result, inserted) == 0x8, "sub_0xaa840 insert_result+0x8 field");
static_assert(sizeof(sub_aa840_insert_result) >= 0x9, "sub_0xaa840 insert_result sizeof lower bound");

// Signature (x64 Microsoft ABI):
// rcx = hash table (self), rdx = out_result (pair<node*, bool>), r8 = key (const std::string*)
sub_aa840_insert_result* sub_aa840(
    sub_aa840_table* self,
    sub_aa840_insert_result* out_result,
    const sub_aa840_string* key);

} // namespace native::helpers
