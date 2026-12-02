#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Layouts for sub_568c4e0, read from the instruction operands of
// [0x568c4e0, 0x568c638). Field names state the role the code proves.

#pragma pack(push, 1)
struct sub_568c4e0_element {
    std::uint64_t value;    // +0x00 value from rdx
    std::uint64_t copied;   // +0x08 copied from the source element +0x08
    std::uint64_t p10;      // +0x10 variant payload
    std::uint64_t p18;      // +0x18 variant payload
    std::uint64_t p20;      // +0x20 variant payload
    std::uint64_t p28;      // +0x28 variant payload
    std::uint64_t p30;      // +0x30 variant payload
    std::uint64_t p38;      // +0x38 variant payload
    std::uint8_t variant;   // +0x40 active variant index
    std::uint8_t pad0x41[7];
    std::uint32_t id;       // +0x48 id stored before append
    std::uint8_t pad0x4c[4];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_568c4e0_variant {
    std::uint64_t q0;    // +0x00
    std::uint64_t q8;    // +0x08
    std::uint64_t q10;   // +0x10
    std::uint64_t q18;   // +0x18
    std::uint64_t q20;   // +0x20
    std::uint64_t q28;   // +0x28
    std::uint8_t kind;   // +0x30 variant index
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_568c4e0_node {
    sub_568c4e0_node* left;    // +0x00
    sub_568c4e0_node* parent;  // +0x08 map header: tree root
    sub_568c4e0_node* right;   // +0x10
    std::uint8_t color;        // +0x18
    std::uint8_t is_nil;       // +0x19 nil sentinel flag
    std::uint8_t pad0x1a[6];
    std::uint64_t key;         // +0x20
    std::uint32_t value;       // +0x28
    std::uint8_t pad0x2c[4];
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_568c4e0_self {
    std::uint8_t pad0x00[0x38];
    sub_568c4e0_element* vec_begin; // +0x38
    sub_568c4e0_element* vec_end;   // +0x40
    sub_568c4e0_element* vec_cap;   // +0x48
    std::uint8_t pad0x50[0x18];
    sub_568c4e0_node* map;          // +0x68
};
#pragma pack(pop)

static_assert(offsetof(sub_568c4e0_element, value) == 0x00, "element value");
static_assert(offsetof(sub_568c4e0_element, copied) == 0x08, "element copied");
static_assert(offsetof(sub_568c4e0_element, p10) == 0x10, "element p10");
static_assert(offsetof(sub_568c4e0_element, p18) == 0x18, "element p18");
static_assert(offsetof(sub_568c4e0_element, p20) == 0x20, "element p20");
static_assert(offsetof(sub_568c4e0_element, p28) == 0x28, "element p28");
static_assert(offsetof(sub_568c4e0_element, p30) == 0x30, "element p30");
static_assert(offsetof(sub_568c4e0_element, p38) == 0x38, "element p38");
static_assert(offsetof(sub_568c4e0_element, variant) == 0x40, "element variant");
static_assert(offsetof(sub_568c4e0_element, id) == 0x48, "element id");
static_assert(sizeof(sub_568c4e0_element) == 0x50, "element stride");

static_assert(offsetof(sub_568c4e0_variant, q0) == 0x00, "variant q0");
static_assert(offsetof(sub_568c4e0_variant, q8) == 0x08, "variant q8");
static_assert(offsetof(sub_568c4e0_variant, q10) == 0x10, "variant q10");
static_assert(offsetof(sub_568c4e0_variant, q18) == 0x18, "variant q18");
static_assert(offsetof(sub_568c4e0_variant, q20) == 0x20, "variant q20");
static_assert(offsetof(sub_568c4e0_variant, q28) == 0x28, "variant q28");
static_assert(offsetof(sub_568c4e0_variant, kind) == 0x30, "variant kind");
static_assert(sizeof(sub_568c4e0_variant) >= 0x31, "variant size");

static_assert(offsetof(sub_568c4e0_node, left) == 0x00, "node left");
static_assert(offsetof(sub_568c4e0_node, parent) == 0x08, "node parent");
static_assert(offsetof(sub_568c4e0_node, right) == 0x10, "node right");
static_assert(offsetof(sub_568c4e0_node, color) == 0x18, "node color");
static_assert(offsetof(sub_568c4e0_node, is_nil) == 0x19, "node is_nil");
static_assert(offsetof(sub_568c4e0_node, key) == 0x20, "node key");
static_assert(offsetof(sub_568c4e0_node, value) == 0x28, "node value");
static_assert(sizeof(sub_568c4e0_node) >= 0x30, "node size");

static_assert(offsetof(sub_568c4e0_self, vec_begin) == 0x38, "self vec_begin");
static_assert(offsetof(sub_568c4e0_self, vec_end) == 0x40, "self vec_end");
static_assert(offsetof(sub_568c4e0_self, vec_cap) == 0x48, "self vec_cap");
static_assert(offsetof(sub_568c4e0_self, map) == 0x68, "self map");
static_assert(sizeof(sub_568c4e0_self) >= 0x70, "self size");

// x64 ABI: rcx = self, rdx = value, r8 = key, r9 = variant source.
// Returns rdx (value) on the append path, the callee result on the grow path.
std::uintptr_t sub_568c4e0(void* self, std::uint64_t value, std::uint64_t key, void* variant);

} // namespace native::helpers
