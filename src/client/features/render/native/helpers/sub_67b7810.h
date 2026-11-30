#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for 0x40-byte parameter-table copy (u32 + unordered_map deep copy),
// reverse-engineered from the disassembly of [0x67b7810, 0x67b7b69), Minecraft Windows
// 1.26.62.01. Offsets/widths/signedness come straight from the instruction operands.
// The destination object (a0/rcx/rsi) is a std::unordered_map-like table; the source
// (a1/rdx/rdi) has the identical layout. The node type (r14/rax/rbx) is a doubly-linked
// list node whose key is an 8-byte value at +0x10.
#pragma pack(push, 1)
struct sub_67b7810_rcx {
    float initial;            // +0x00: max-load-factor float, copied verbatim (R/W cited: 0x67b7839:W, 0x67b79c5:R)
    std::uint8_t pad0x04[0x4];
    void* list_head;          // +0x08: sentinel node of the intrusive list (W 0x67b7873, R 0x67b7915, 0x67b7a6d, 0x67b7aea)
    std::uint64_t size;       // +0x10: element count (W 0x67b783e, R 0x67b795e, 0x67b7996, RW 0x67b7ac4)
    void* buckets;            // +0x18: bucket array begin (W 0x67b787b, R 0x67b7919, 0x67b7a71, 0x67b7ada)
    void* buckets_end;        // +0x20: bucket array end (W 0x67b787b, R 0x67b7a71 family)
    void* buckets_cap;        // +0x28: bucket array capacity end (W 0x67b787f)
    std::uint64_t mask;       // +0x30: bucket mask (W 0x67b788b, R 0x67b790e, 0x67b7a66, 0x67b7ade)
    std::uint64_t bound;      // +0x38: load bound (W 0x67b7893, R 0x67b79c9)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7810_rdx {
    float initial;            // +0x00: max-load-factor float, copied verbatim (R 0x67b7837)
    std::uint8_t pad0x04[0x4];
    void* list_head;          // +0x08: sentinel node (R 0x67b78b0)
    std::uint8_t pad0x10[0x8];
    void* buckets;            // +0x18: bucket array begin (R 0x67b789b)
    void* buckets_end;        // +0x20: bucket array end (R 0x67b7897)
    std::uint8_t pad0x28[0x8];
    std::uint64_t mask;       // +0x30: bucket mask (R 0x67b7887)
    std::uint64_t bound;      // +0x38: load bound (R 0x67b788f)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7810_r14 {
    void* next;               // +0x00: next node (R 0x67b78e0)
    void* prev;               // +0x08: previous node (R 0x67b7945 family via rax/r15)
    std::uint64_t key;        // +0x10: 8-byte key (R 0x67b78ec, 0x67b792b, 0x67b798e)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7810_rax {
    void* next;               // +0x00: next node (W 0x67b786c, R 0x67b7aaf)
    void* prev;               // +0x08: previous node (W 0x67b786f, R 0x67b7945, 0x67b7aa5)
    std::uint64_t key;        // +0x10: 8-byte key (R 0x67b7930, 0x67b7949, 0x67b7a8b, 0x67b7aa9)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7810_rbx {
    void* next;               // +0x00: first node of the source list (R 0x67b78b4)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_67b7810_rsp {
    std::uint8_t pad0x00[0x50];
    std::uint8_t f50;         // +0x50: saved rbp slot (R 0x67b7820)
};
#pragma pack(pop)

static_assert(offsetof(sub_67b7810_rcx, initial) == 0x0, "rcx+0x0");
static_assert(offsetof(sub_67b7810_rcx, list_head) == 0x8, "rcx+0x8");
static_assert(offsetof(sub_67b7810_rcx, size) == 0x10, "rcx+0x10");
static_assert(offsetof(sub_67b7810_rcx, buckets) == 0x18, "rcx+0x18");
static_assert(offsetof(sub_67b7810_rcx, buckets_end) == 0x20, "rcx+0x20");
static_assert(offsetof(sub_67b7810_rcx, buckets_cap) == 0x28, "rcx+0x28");
static_assert(offsetof(sub_67b7810_rcx, mask) == 0x30, "rcx+0x30");
static_assert(offsetof(sub_67b7810_rcx, bound) == 0x38, "rcx+0x38");
static_assert(sizeof(sub_67b7810_rcx) >= 0x40, "rcx sizeof");

static_assert(offsetof(sub_67b7810_rdx, initial) == 0x0, "rdx+0x0");
static_assert(offsetof(sub_67b7810_rdx, list_head) == 0x8, "rdx+0x8");
static_assert(offsetof(sub_67b7810_rdx, buckets) == 0x18, "rdx+0x18");
static_assert(offsetof(sub_67b7810_rdx, buckets_end) == 0x20, "rdx+0x20");
static_assert(offsetof(sub_67b7810_rdx, mask) == 0x30, "rdx+0x30");
static_assert(offsetof(sub_67b7810_rdx, bound) == 0x38, "rdx+0x38");
static_assert(sizeof(sub_67b7810_rdx) >= 0x40, "rdx sizeof");

static_assert(offsetof(sub_67b7810_r14, next) == 0x0, "r14+0x0");
static_assert(offsetof(sub_67b7810_r14, prev) == 0x8, "r14+0x8");
static_assert(offsetof(sub_67b7810_r14, key) == 0x10, "r14+0x10");
static_assert(sizeof(sub_67b7810_r14) >= 0x18, "r14 sizeof");

static_assert(offsetof(sub_67b7810_rax, next) == 0x0, "rax+0x0");
static_assert(offsetof(sub_67b7810_rax, prev) == 0x8, "rax+0x8");
static_assert(offsetof(sub_67b7810_rax, key) == 0x10, "rax+0x10");
static_assert(sizeof(sub_67b7810_rax) >= 0x18, "rax sizeof");

static_assert(offsetof(sub_67b7810_rbx, next) == 0x0, "rbx+0x0");
static_assert(sizeof(sub_67b7810_rbx) >= 0x8, "rbx sizeof");

static_assert(offsetof(sub_67b7810_rsp, f50) == 0x50, "rsp+0x50");
static_assert(sizeof(sub_67b7810_rsp) >= 0x51, "rsp sizeof");

// x64 Microsoft ABI: rcx = a0 (destination table, returned), rdx = a1 (source table).
// Returns a0 (mov rax,rsi at 0x67b7b2e).
void* sub_67b7810(void* a0, void* a1);

} // namespace native::helpers