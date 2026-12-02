#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_567d280, reverse-engineered from the disassembly of
// [0x567d280, 0x567d5e7), Minecraft Windows 1.26.62.01. The function is an
// unordered-map insert-or-find: it hashes a 16-byte key, walks the bucket chain,
// returns the existing node (inserted=false) or allocates a 0x38-byte node, grows
// the table when the load factor is exceeded, links the node in and returns
// (inserted=true). One struct per dereferenced base register; #pragma pack(1) keeps
// every field at the offset named in its comment and offsetof() asserts it.

struct sub_567d280_node;

// Base register rcx = a0: the hash map object.
#pragma pack(push, 1)
struct sub_567d280_rcx {
    float max_load_factor;       // +0x00: float R     0x567d41d:R
    std::uint8_t pad_04[0x04];   // +0x04..+0x07 padding
    void* end_node;              // +0x08: void* R     0x567d342:R, 0x567d3aa:R, 0x567d4c3:R, 0x567d53f:R
    std::uint64_t size;          // +0x10: uint64 R/W  0x567d3a0:R, 0x567d3f2:R, 0x567d51c:RW
    void* buckets;               // +0x18: void* R     0x567d346:R, 0x567d4c7:R, 0x567d52f:R
    std::uint8_t pad_20[0x10];   // +0x20..+0x2f padding
    std::uint64_t bucket_mask;   // +0x30: uint64 R    0x567d33b:R, 0x567d4bc:R, 0x567d533:R
    std::uint64_t bucket_count;  // +0x38: uint64 R    0x567d421:R
};
#pragma pack(pop)

// Base register rdx = a1: the out-parameter written on both exits.
#pragma pack(push, 1)
struct sub_567d280_rdx {
    sub_567d280_node* node;      // +0x00: W  0x567d387:W, 0x567d562:W
    std::uint8_t inserted;       // +0x08: W  0x567d38a:W, 0x567d565:W
};
#pragma pack(pop)

// Base register r8 = a2: the 16-byte key.
#pragma pack(push, 1)
struct sub_567d280_r8 {
    std::uint64_t q0;            // +0x00: R  0x567d2a4:R, 0x567d3db:R
    std::uint64_t q1;            // +0x08: R  0x567d2a7..0x567d317:R, 0x567d35c:R
};
#pragma pack(pop)

// The allocated 0x38-byte node (rax after the allocator call).
#pragma pack(push, 1)
struct sub_567d280_node {
    sub_567d280_node* prev;      // +0x00: R/W  0x567d507:R, 0x567d520:W
    sub_567d280_node* next;      // +0x08: R/W  0x567d37b:R, 0x567d4fb:R, 0x567d517:R, 0x567d523:W, 0x567d52a:W
    std::uint64_t key0;          // +0x10: R/W  0x567d360:R, 0x567d4dd:R, 0x567d3df:W
    std::uint64_t key1;          // +0x18: R/W  0x567d370:R, 0x567d4e1:R, 0x567d3df:W
    std::uint64_t value0;        // +0x20: W    0x567d3e6:W
    std::uint64_t value1;        // +0x28: R/W  0x567d3e6:W, 0x567d572:R
    std::uint64_t tail;          // +0x30: W    0x567d3ea:W
};
#pragma pack(pop)

static_assert(offsetof(sub_567d280_rcx, max_load_factor) == 0x00, "sub_567d280 rcx+0x00 field");
static_assert(offsetof(sub_567d280_rcx, end_node) == 0x08, "sub_567d280 rcx+0x08 field");
static_assert(offsetof(sub_567d280_rcx, size) == 0x10, "sub_567d280 rcx+0x10 field");
static_assert(offsetof(sub_567d280_rcx, buckets) == 0x18, "sub_567d280 rcx+0x18 field");
static_assert(offsetof(sub_567d280_rcx, bucket_mask) == 0x30, "sub_567d280 rcx+0x30 field");
static_assert(offsetof(sub_567d280_rcx, bucket_count) == 0x38, "sub_567d280 rcx+0x38 field");
static_assert(sizeof(sub_567d280_rcx) == 0x40, "sub_567d280 rcx sizeof");

static_assert(offsetof(sub_567d280_rdx, node) == 0x00, "sub_567d280 rdx+0x00 field");
static_assert(offsetof(sub_567d280_rdx, inserted) == 0x08, "sub_567d280 rdx+0x08 field");
static_assert(sizeof(sub_567d280_rdx) == 0x09, "sub_567d280 rdx sizeof");

static_assert(offsetof(sub_567d280_r8, q0) == 0x00, "sub_567d280 r8+0x00 field");
static_assert(offsetof(sub_567d280_r8, q1) == 0x08, "sub_567d280 r8+0x08 field");
static_assert(sizeof(sub_567d280_r8) == 0x10, "sub_567d280 r8 sizeof");

static_assert(offsetof(sub_567d280_node, prev) == 0x00, "sub_567d280 node+0x00 field");
static_assert(offsetof(sub_567d280_node, next) == 0x08, "sub_567d280 node+0x08 field");
static_assert(offsetof(sub_567d280_node, key0) == 0x10, "sub_567d280 node+0x10 field");
static_assert(offsetof(sub_567d280_node, key1) == 0x18, "sub_567d280 node+0x18 field");
static_assert(offsetof(sub_567d280_node, value0) == 0x20, "sub_567d280 node+0x20 field");
static_assert(offsetof(sub_567d280_node, value1) == 0x28, "sub_567d280 node+0x28 field");
static_assert(offsetof(sub_567d280_node, tail) == 0x30, "sub_567d280 node+0x30 field");
static_assert(sizeof(sub_567d280_node) == 0x38, "sub_567d280 node sizeof");

// x64 Microsoft ABI: rcx = map, rdx = out, r8 = key; the out pointer is returned in rax
// (0x567d5b9 mov rax,rsi). The 0x567d29b/0x567d29e/0x567d2a1 moves into r14/rsi/rdi fix
// the argument registers.
sub_567d280_rdx* sub_567d280(void* self, sub_567d280_rdx* out, sub_567d280_r8* key);

} // namespace native::helpers
