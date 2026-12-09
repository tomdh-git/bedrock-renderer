#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layouts for sub_e836970, recovered from the disassembly of
// [0xe836970, 0xe836ca4), Minecraft Windows 1.26.62.01. Offsets/widths come from
// the instruction operands; field names are descriptive. All structs are packed
// so every declared field sits exactly at its observed offset. The object may
// carry additional compiler alignment, so sizeof() is a lower bound.

// rcx = this (RendererContextD3D12*)
#pragma pack(push, 1)
struct RendererContextD3D12 {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f no observed access
    std::uint64_t stateValue;     // +0x20 RW (0xe836bf9 lock add)
    std::uint64_t resourcePtr;    // +0x28 R  (0xe836b17, 0xe836bbc)
    std::uint64_t versionCheck;   // +0x30 R  (0xe836b8c)
    std::uint8_t pad0x38[0x8];    // +0x38..+0x3f no observed access
    std::uint64_t callbackPtr;    // +0x40 R  (0xe836c05)
};
#pragma pack(pop)

// rdx = a1 (out pair: {node, owner})
#pragma pack(push, 1)
struct OutputResource {
    std::uint64_t first;          // +0x00 RW (0xe836ae5 W, 0xe836c02 R)
    std::uint64_t second;         // +0x08 RW (0xe836aed W, 0xe836b0a R)
};
#pragma pack(pop)

// MSVC std::_Tree_node layout used by the resource map.
#pragma pack(push, 1)
struct TreeNode {
    TreeNode* left;               // +0x00 R/W (0xe836b59 R, 0xe836bd0 W)
    TreeNode* parent;             // +0x08 R/W (0xe836b1b R, 0xe836bd3 W)
    TreeNode* right;              // +0x10 R/W (0xe836b59 R, 0xe836bd7 W)
    std::uint8_t color;           // +0x18 W   (0xe836bdb word 0)
    std::uint8_t isNil;           // +0x19 R/W (0xe836b22 R, 0xe836bdb W)
    std::uint8_t pad0x1a[0x6];    // +0x1a..+0x1f
    std::uint64_t key;            // +0x20 R/W (0xe836b43 R, 0xe836bc4 W)
    std::uint64_t value2;         // +0x28 W   (0xe836bc8)
    std::uint64_t value3;         // +0x30 W   (0xe836bcc)
};
#pragma pack(pop)

// Refcounted control block (0x30 / 0xB0 allocations).
#pragma pack(push, 1)
struct RefObject {
    void* vtable;                 // +0x00 W/R (0xe836a6a/0xe836abd W, 0xe836b9d R)
    std::uint32_t refA;           // +0x08 W/R (0xe836a5f W, _InterlockedIncrement/Decrement)
    std::uint32_t refB;           // +0x0c W/R (_InterlockedDecrement)
    std::uint8_t data[0xA0];      // +0x10..+0xAF payload
};
#pragma pack(pop)

// Object embedded at RefObject+0x10 (reached via a1->first).
#pragma pack(push, 1)
struct EmbeddedObject {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f
    std::uint16_t index;          // +0x80 R (0xe836c09 movzx)
    std::uint8_t pad0x82[0x6];    // +0x82..+0x87
    std::uint8_t outputLinked;    // +0x88 W (0xe836c19)
};
#pragma pack(pop)

static_assert(offsetof(RendererContextD3D12, stateValue) == 0x20, "sub_e836970 self+0x20");
static_assert(offsetof(RendererContextD3D12, resourcePtr) == 0x28, "sub_e836970 self+0x28");
static_assert(offsetof(RendererContextD3D12, versionCheck) == 0x30, "sub_e836970 self+0x30");
static_assert(offsetof(RendererContextD3D12, callbackPtr) == 0x40, "sub_e836970 self+0x40");
static_assert(sizeof(RendererContextD3D12) >= 0x48, "sub_e836970 self size");

static_assert(offsetof(OutputResource, first) == 0x00, "sub_e836970 a1+0x00");
static_assert(offsetof(OutputResource, second) == 0x08, "sub_e836970 a1+0x08");

static_assert(offsetof(TreeNode, left) == 0x00, "sub_e836970 node+0x00");
static_assert(offsetof(TreeNode, parent) == 0x08, "sub_e836970 node+0x08");
static_assert(offsetof(TreeNode, right) == 0x10, "sub_e836970 node+0x10");
static_assert(offsetof(TreeNode, color) == 0x18, "sub_e836970 node+0x18");
static_assert(offsetof(TreeNode, isNil) == 0x19, "sub_e836970 node+0x19");
static_assert(offsetof(TreeNode, key) == 0x20, "sub_e836970 node+0x20");
static_assert(offsetof(TreeNode, value2) == 0x28, "sub_e836970 node+0x28");
static_assert(offsetof(TreeNode, value3) == 0x30, "sub_e836970 node+0x30");
static_assert(sizeof(TreeNode) >= 0x38, "sub_e836970 node size");

static_assert(offsetof(RefObject, vtable) == 0x00, "sub_e836970 ref+0x00");
static_assert(offsetof(RefObject, refA) == 0x08, "sub_e836970 ref+0x08");
static_assert(offsetof(RefObject, refB) == 0x0c, "sub_e836970 ref+0x0c");
static_assert(offsetof(RefObject, data) == 0x10, "sub_e836970 ref+0x10");
static_assert(sizeof(RefObject) >= 0xB0, "sub_e836970 ref size");

static_assert(offsetof(EmbeddedObject, index) == 0x80, "sub_e836970 embed+0x80");
static_assert(offsetof(EmbeddedObject, outputLinked) == 0x88, "sub_e836970 embed+0x88");
static_assert(sizeof(EmbeddedObject) >= 0x89, "sub_e836970 embed size");

// x64 Microsoft ABI: rcx = self, rdx = a1, r8d = a2. Returns a1 in rax
// (0xe836c20 loads [rbp+0x10], which holds a1).
OutputResource* sub_e836970(RendererContextD3D12* self, OutputResource* a1, std::uint32_t a2);

} // namespace native::helpers
