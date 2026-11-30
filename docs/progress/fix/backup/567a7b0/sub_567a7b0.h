#pragma once

namespace native::helpers {

// State layouts for sub_567a7b0 (0x567a7b0, size 0x138, 1.26.62.01), recovered from the
// instruction operands of [0x567a7b0, 0x567a8e8). Offsets and widths are exact; field
// names state the role the instructions prove for each slot.

// Red-black tree node: left/parent/right at +0x00/+0x08/+0x10, colour at +0x18, nil flag
// at +0x19, key at +0x20 (8 bytes) and mapped value at +0x28 (4 bytes).
#pragma pack(push, 1)
struct sub_567a7b0_node {
    void* f0;                    // +0x00 left child    (W 0x567a808, R 0x567a859)
    void* f8;                    // +0x08 parent        (W 0x567a80b)
    void* f10;                   // +0x10 right child   (W 0x567a80f)
    std::uint8_t f18;            // +0x18 colour        (W 0x567a813)
    std::uint8_t f19;            // +0x19 nil flag      (R 0x567a824, 0x567a82e, 0x567a85d, 0x567a86e)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding
    void* f20;                   // +0x20 key           (W 0x567a7fd, R 0x567a843, 0x567a874)
    std::uint32_t f28;           // +0x28 mapped value  (W 0x567a804)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding
};
#pragma pack(pop)

// rcx holds the head node (a0->f0), r10 the traversal cursor and r15 (rax after the
// allocation) the new node; all three address the same node layout.
using sub_567a7b0_rcx = sub_567a7b0_node;
using sub_567a7b0_r10 = sub_567a7b0_node;
using sub_567a7b0_rax = sub_567a7b0_node;

// Tree object addressed by a0: head pointer at +0x00, element count at +0x08.
#pragma pack(push, 1)
struct sub_567a7b0_tree {
    void* f0;                    // +0x00 head node     (R 0x567a7d2, 0x567a81a)
    std::uint64_t f8;            // +0x08 element count (R 0x567a884)
};
#pragma pack(pop)

// Result written through a1: {resulting node, inserted flag}.
#pragma pack(push, 1)
struct sub_567a7b0_rdx {
    void* f0;                    // +0x00 resulting node (W 0x567a8a1, 0x567a8b8)
    std::uint8_t f8;             // +0x08 inserted flag  (W 0x567a8a4, 0x567a8bb)
};
#pragma pack(pop)

// Value pair read through a2: {key, mapped value}.
#pragma pack(push, 1)
struct sub_567a7b0_r8 {
    void* f0;                    // +0x00 key            (R 0x567a7fa)
    std::uint32_t f8;            // +0x08 mapped value   (R 0x567a801)
};
#pragma pack(pop)

// Stack-frame slots touched by the prologue; compiler bookkeeping, not object state.
#pragma pack(push, 1)
struct sub_567a7b0_rbp { std::uint64_t f0; };   // +0x00 EH state marker (W 0x567a7c1)
struct sub_567a7b0_rsp { std::uint8_t pad0x00[0x40]; std::uint8_t f40; };  // +0x40 frame pointer (R 0x567a7bc)
#pragma pack(pop)

static_assert(offsetof(sub_567a7b0_node, f0) == 0x00, "sub_567a7b0 node+0x00 field");
static_assert(offsetof(sub_567a7b0_node, f8) == 0x08, "sub_567a7b0 node+0x08 field");
static_assert(offsetof(sub_567a7b0_node, f10) == 0x10, "sub_567a7b0 node+0x10 field");
static_assert(offsetof(sub_567a7b0_node, f18) == 0x18, "sub_567a7b0 node+0x18 field");
static_assert(offsetof(sub_567a7b0_node, f19) == 0x19, "sub_567a7b0 node+0x19 field");
static_assert(offsetof(sub_567a7b0_node, f20) == 0x20, "sub_567a7b0 node+0x20 field");
static_assert(offsetof(sub_567a7b0_node, f28) == 0x28, "sub_567a7b0 node+0x28 field");
static_assert(sizeof(sub_567a7b0_node) >= 0x2c, "sub_567a7b0 node sizeof lower bound");

static_assert(offsetof(sub_567a7b0_rcx, f0) == 0x0, "sub_0x567a7b0 rcx+0x0 field");
static_assert(offsetof(sub_567a7b0_rcx, f8) == 0x8, "sub_0x567a7b0 rcx+0x8 field");
static_assert(offsetof(sub_567a7b0_rcx, f19) == 0x19, "sub_0x567a7b0 rcx+0x19 field");
static_assert(offsetof(sub_567a7b0_rcx, f20) == 0x20, "sub_0x567a7b0 rcx+0x20 field");
static_assert(sizeof(sub_567a7b0_rcx) >= 0x21, "sub_0x567a7b0 rcx sizeof lower bound");

static_assert(offsetof(sub_567a7b0_r10, f19) == 0x19, "sub_0x567a7b0 r10+0x19 field");
static_assert(offsetof(sub_567a7b0_r10, f20) == 0x20, "sub_0x567a7b0 r10+0x20 field");
static_assert(sizeof(sub_567a7b0_r10) >= 0x28, "sub_0x567a7b0 r10 sizeof lower bound");

static_assert(offsetof(sub_567a7b0_rax, f0) == 0x0, "sub_0x567a7b0 rax+0x0 field");
static_assert(offsetof(sub_567a7b0_rax, f8) == 0x8, "sub_0x567a7b0 rax+0x8 field");
static_assert(offsetof(sub_567a7b0_rax, f10) == 0x10, "sub_0x567a7b0 rax+0x10 field");
static_assert(offsetof(sub_567a7b0_rax, f18) == 0x18, "sub_0x567a7b0 rax+0x18 field");
static_assert(offsetof(sub_567a7b0_rax, f20) == 0x20, "sub_0x567a7b0 rax+0x20 field");
static_assert(offsetof(sub_567a7b0_rax, f28) == 0x28, "sub_0x567a7b0 rax+0x28 field");
static_assert(sizeof(sub_567a7b0_rax) >= 0x29, "sub_0x567a7b0 rax sizeof lower bound");

static_assert(offsetof(sub_567a7b0_tree, f0) == 0x0, "sub_0x567a7b0 tree+0x0 field");
static_assert(offsetof(sub_567a7b0_tree, f8) == 0x8, "sub_0x567a7b0 tree+0x8 field");
static_assert(sizeof(sub_567a7b0_tree) >= 0x10, "sub_0x567a7b0 tree sizeof lower bound");

static_assert(offsetof(sub_567a7b0_rdx, f0) == 0x0, "sub_0x567a7b0 rdx+0x0 field");
static_assert(offsetof(sub_567a7b0_rdx, f8) == 0x8, "sub_0x567a7b0 rdx+0x8 field");
static_assert(sizeof(sub_567a7b0_rdx) >= 0x9, "sub_0x567a7b0 rdx sizeof lower bound");

static_assert(offsetof(sub_567a7b0_r8, f0) == 0x0, "sub_0x567a7b0 r8+0x0 field");
static_assert(offsetof(sub_567a7b0_r8, f8) == 0x8, "sub_0x567a7b0 r8+0x8 field");
static_assert(sizeof(sub_567a7b0_r8) >= 0xc, "sub_0x567a7b0 r8 sizeof lower bound");

static_assert(offsetof(sub_567a7b0_rbp, f0) == 0x0, "sub_0x567a7b0 rbp+0x0 field");
static_assert(sizeof(sub_567a7b0_rbp) >= 0x8, "sub_0x567a7b0 rbp sizeof lower bound");

static_assert(offsetof(sub_567a7b0_rsp, f40) == 0x40, "sub_0x567a7b0 rsp+0x40 field");
static_assert(sizeof(sub_567a7b0_rsp) >= 0x41, "sub_0x567a7b0 rsp sizeof lower bound");

// Layout constant block, matching the sub_e935700.h convention.
struct sub_567a7b0Layout {
    static_assert(sizeof(void*) == 8, "sub_567a7b0: pointer-sized argument and return value (x64)");
};
static_assert(sizeof(sub_567a7b0Layout) > 0, "layout constant block");

// sub_567a7b0(a0 = tree, a1 = result out-parameter, a2 = value pair) returns a1 in RAX
// (0x567a8a8  mov rax,rsi).
void* sub_567a7b0(void* a0, void* a1, const void* a2);

} // namespace native::helpers
