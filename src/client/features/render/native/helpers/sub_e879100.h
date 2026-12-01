#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e879100, reverse-engineered from the disassembly
// of [0xe879100, 0xe879b2a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// Note: float max_load_factor at +0x00 causes alignment issues with pack(1) on MSVC.
// Use uint32_t raw storage and reinterpret_cast<float&> when reading.
#pragma pack(push, 1)
struct UnorderedMap {
    std::uint32_t max_load_factor_raw; // +0x00: float raw bits
    std::uint32_t pad0x04;             // +0x04: padding for 8-byte alignment
    std::uint64_t bucket_count;        // +0x08: std::uint64_t R/W
    void* buckets;                     // +0x10: void* R/RW
    void* node_list_head;              // +0x18: void* R/W
    void* node_list_tail;              // +0x20: void* R/W
    std::uint64_t size;                // +0x28: std::uint64_t R/W
    void* hash_policy;                 // +0x30: void* R/W
    void* key_equal;                   // +0x38: void* R/W
    
    // Accessor for max_load_factor as float
    float max_load_factor() const { return *reinterpret_cast<const float*>(&max_load_factor_raw); }
    float& max_load_factor() { return *reinterpret_cast<float*>(&max_load_factor_raw); }
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct KeyValuePair {
    void* key_ptr[2];           // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 5,slot 10  (R/W cited: 0xe87913b:R, 0xe8792b6:R, 0xe8792fb:R, 0xe879325:R, 0xe87934b:R, 0xe8798be:W, 0xe8798f3:W, 0xe879928:W)
    void* string_data_ptr;      // +0x10: void* R // vtable-call slot(s) slot 21  (R/W cited: 0xe87912d:R, 0xe8792ed:R)
    std::uint64_t string_length; // +0x18: std::uint64_t R  (R/W cited: 0xe879131:R, 0xe8792f1:R)
    std::uint8_t pad0x20[0x7];   // +0x20..+0x26 padding (no observed access)
    std::uint8_t sso_buffer_or_flags; // +0x27: std::uint8_t R  (R/W cited: 0xe879571:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct Node {
    std::uint8_t pad0x00[0x98]; // +0x00..+0x97 padding (no observed access)
    void* next_prev[2];         // +0x98: void*[2] W  (R/W cited: 0xe879422:W)
    void* bucket_next;          // +0xa8: void* W  (R/W cited: 0xe87942a:W)
    std::uint8_t pad0xb0[0x4];  // +0xb0..+0xb3 padding (no observed access)
    std::uint8_t flags;         // +0xb4: std::uint8_t W  (R/W cited: 0xe879435:W)
    std::uint8_t pad0xb5[0x3];  // +0xb5..+0xb7 padding (no observed access)
    std::uint32_t bucket_index; // +0xb8: std::uint32_t W  (R/W cited: 0xe87943d:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct NewNode {
    void* next_prev[2];         // +0x00: void*[2] R/RW/W  (R/W cited: 0xe87918c:RW, 0xe87921d:RW, 0xe879284:W, 0xe879328:W, 0xe8795d0:R, 0xe879a1f:W)
    void* key_value[2];         // +0x10: void*[2] R/W  (R/W cited: 0xe8792e9:W, 0xe879307:R, 0xe8793a8:W)
    void* string_data_len[2];   // +0x20: void*[2] W  (R/W cited: 0xe8792e5:W, 0xe879319:W, 0xe8793ac:W)
    std::uint64_t hash_bucket[2]; // +0x30: std::uint64_t[2] W  (R/W cited: 0xe8793fc:W)
    std::uint8_t pad0x40[0x10]; // +0x40..+0x4f padding (no observed access)
    std::uint64_t pad0x50[2];   // +0x50: std::uint64_t[2] W  (R/W cited: 0xe8793c8:W, 0xe879401:W)
    std::uint8_t pad0x60[0x10]; // +0x60..+0x6f padding (no observed access)
    std::uint8_t pad0x70[0x10]; // +0x70..+0x7f padding (no observed access)
    std::uint8_t pad0x80[0x10]; // +0x80..+0x8f padding (no observed access)
    std::uint8_t pad0x90[0x10]; // +0x90..+0x9f padding (no observed access)
    std::uint8_t pad0xa0[0x10]; // +0xa0..+0xaf padding (no observed access)
    std::uint8_t pad0xb0[0x10]; // +0xb0..+0xbf padding (no observed access)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackFrame {
    std::uint64_t saved_r11;    // +0x00: std::uint64_t R/W  (R/W cited: 0xe879397:W, 0xe87955a:W, 0xe879645:R, 0xe87965d:R, 0xe879689:R, 0xe879729:R, 0xe87980d:R, 0xe879952:R, 0xe879aae:W, 0xe879ab7:R, 0xe879ac4:R)
    std::uint64_t stack_cookie; // +0x08: std::uint64_t W  (R/W cited: 0xe87911f:W)
    std::uint8_t saved_xmm6;    // +0x10: std::uint8_t R/W  (R/W cited: 0xe87911b:W, 0xe879a6d:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct BucketNode {
    void* next;                 // +0x00: void* R/RW/W // vtable-call slot(s) slot 0  (R/W cited: 0xe87957c:R, 0xe879690:W, 0xe8796bd:RW, 0xe8796e0:W, 0xe8796fc:R, 0xe879789:RW, 0xe8797f6:R, 0xe87988c:RW, 0xe8798c5:W, 0xe8798cc:W, 0xe8798dd:RW, 0xe8798ec:W, 0xe8798fa:W, 0xe87992f:W, 0xe879936:W, 0xe879a00:R, 0xe879a18:W, 0xe879a66:W)
    void* prev;                 // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6  (R/W cited: 0xe879258:R, 0xe879275:R, 0xe87957f:R, 0xe8795d3:R, 0xe8798b6:R, 0xe8798c1:R, 0xe8798c8:R, 0xe8798cf:W, 0xe8798d3:W, 0xe8798d7:W, 0xe8798e4:R, 0xe8798ef:R, 0xe879901:W, 0xe879905:W, 0xe879924:R, 0xe87992b:R, 0xe879932:R, 0xe879939:W, 0xe87993d:W, 0xe879941:W, 0xe8799d8:R, 0xe8799f5:R, 0xe879a10:R, 0xe879a1b:W, 0xe879a22:W, 0xe879a69:W)
    std::uint64_t hash;         // +0x10: std::uint64_t R  (R/W cited: 0xe87922d:R, 0xe879240:R, 0xe879741:R, 0xe879750:R, 0xe879993:R, 0xe8799ad:R, 0xe8799c0:R)
    std::uint8_t pad0x18[0x8];  // +0x18..+0x1f padding (no observed access)
    std::uint64_t key_size;     // +0x20: std::uint64_t R  (R/W cited: 0xe879220:R, 0xe87925c:R, 0xe879279:R, 0xe879754:R, 0xe879988:R, 0xe8799a0:R, 0xe8799dc:R, 0xe8799f9:R)
    std::uint64_t capacity;     // +0x28: std::uint64_t R  (R/W cited: 0xe879226:R, 0xe87935b:R, 0xe87973a:R, 0xe87998c:R, 0xe8799a6:R, 0xe879aaa:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct StackTop {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    std::uint64_t ret_addr;     // +0x20: std::uint64_t W  (R/W cited: 0xe879b10:W)
    std::uint8_t pad0x28[0x58]; // +0x28..+0x7f padding (no observed access)
    std::uint8_t alignment;     // +0x80: std::uint8_t R  (R/W cited: 0xe879113:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(UnorderedMap, max_load_factor_raw) == 0x0, "sub_0xe879100 rcx+0x0 field");
static_assert(offsetof(UnorderedMap, bucket_count) == 0x8, "sub_0xe879100 rcx+0x8 field");
static_assert(offsetof(UnorderedMap, buckets) == 0x10, "sub_0xe879100 rcx+0x10 field");
static_assert(offsetof(UnorderedMap, node_list_head) == 0x18, "sub_0xe879100 rcx+0x18 field");
static_assert(offsetof(UnorderedMap, node_list_tail) == 0x20, "sub_0xe879100 rcx+0x20 field");
static_assert(offsetof(UnorderedMap, size) == 0x28, "sub_0xe879100 rcx+0x28 field");
static_assert(offsetof(UnorderedMap, hash_policy) == 0x30, "sub_0xe879100 rcx+0x30 field");
static_assert(offsetof(UnorderedMap, key_equal) == 0x38, "sub_0xe879100 rcx+0x38 field");
static_assert(sizeof(UnorderedMap) >= 0x40, "sub_0xe879100 rcx sizeof lower bound");

static_assert(offsetof(KeyValuePair, key_ptr) == 0x0, "sub_0xe879100 r8+0x0 field");
static_assert(offsetof(KeyValuePair, string_data_ptr) == 0x10, "sub_0xe879100 r8+0x10 field");
static_assert(offsetof(KeyValuePair, string_length) == 0x18, "sub_0xe879100 r8+0x18 field");
static_assert(offsetof(KeyValuePair, sso_buffer_or_flags) == 0x27, "sub_0xe879100 r8+0x27 field");
static_assert(sizeof(KeyValuePair) >= 0x28, "sub_0xe879100 r8 sizeof lower bound");

static_assert(offsetof(Node, next_prev) == 0x98, "sub_0xe879100 r14+0x98 field");
static_assert(offsetof(Node, bucket_next) == 0xa8, "sub_0xe879100 r14+0xa8 field");
static_assert(offsetof(Node, flags) == 0xb4, "sub_0xe879100 r14+0xb4 field");
static_assert(offsetof(Node, bucket_index) == 0xb8, "sub_0xe879100 r14+0xb8 field");
static_assert(sizeof(Node) >= 0xbc, "sub_0xe879100 r14 sizeof lower bound");

static_assert(offsetof(NewNode, next_prev) == 0x0, "sub_0xe879100 rax+0x0 field");
static_assert(offsetof(NewNode, key_value) == 0x10, "sub_0xe879100 rax+0x10 field");
static_assert(offsetof(NewNode, string_data_len) == 0x20, "sub_0xe879100 rax+0x20 field");
static_assert(offsetof(NewNode, hash_bucket) == 0x30, "sub_0xe879100 rax+0x30 field");
static_assert(sizeof(NewNode) >= 0xc0, "sub_0xe879100 rax sizeof lower bound");

static_assert(offsetof(StackFrame, saved_r11) == 0x0, "sub_0xe879100 rbp+0x0 field");
static_assert(offsetof(StackFrame, stack_cookie) == 0x8, "sub_0xe879100 rbp+0x8 field");
static_assert(offsetof(StackFrame, saved_xmm6) == 0x10, "sub_0xe879100 rbp+0x10 field");
static_assert(sizeof(StackFrame) >= 0x11, "sub_0xe879100 rbp sizeof lower bound");

static_assert(offsetof(BucketNode, next) == 0x0, "sub_0xe879100 rdi+0x0 field");
static_assert(offsetof(BucketNode, prev) == 0x8, "sub_0xe879100 rdi+0x8 field");
static_assert(offsetof(BucketNode, hash) == 0x10, "sub_0xe879100 rdi+0x10 field");
static_assert(offsetof(BucketNode, key_size) == 0x20, "sub_0xe879100 rdi+0x20 field");
static_assert(offsetof(BucketNode, capacity) == 0x28, "sub_0xe879100 rdi+0x28 field");
static_assert(sizeof(BucketNode) >= 0x30, "sub_0xe879100 rdi sizeof lower bound");

static_assert(offsetof(StackTop, ret_addr) == 0x20, "sub_0xe879100 rsp+0x20 field");
static_assert(offsetof(StackTop, alignment) == 0x80, "sub_0xe879100 rsp+0x80 field");
static_assert(sizeof(StackTop) >= 0x81, "sub_0xe879100 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe879100  push rbp; 0xe879101  push r15; 0xe879103  push r14; 0xe879105  push r13
// This is std::unordered_map::emplace or similar insertion function
// rcx = this (unordered_map*), rdx = output iterator*, r8 = key-value pair*, r9 = ...
std::uintptr_t sub_e879100(UnorderedMap* map, void* output_iter, KeyValuePair* kvp); // return: iterator (pointer to node)

} // namespace native::helpers