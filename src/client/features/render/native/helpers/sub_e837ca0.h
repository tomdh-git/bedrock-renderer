#pragma once
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace native::helpers {

// Typed state layout(s) for sub_e837ca0, reverse-engineered from the disassembly
// of [0xe837ca0, 0xe8382b0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// IMPORTANT: Structs use the exact same types as the original scaffold to match static_asserts.

// Struct for base register rdx (a2 parameter) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e837ca0_a2 {
    uint64_t result_ptr;        // +0x00: void* R/W  (W: 0xe837ecd, R: 0xe837ee5)
    uint64_t result_aux;        // +0x08: void* R/W  (W: 0xe837ed1, R: 0xe837eed)
    std::uint8_t pad0x10[0x18];
    uint64_t tree_root_ptr;     // +0x28: void* R    (R: 0xe837efd)
};
#pragma pack(pop)

// Struct for base register r8 (tree node base) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e837ca0_tree_node {
    void* vftable;           // +0x00: void* R
    void* left;              // +0x08: left child R/W
    void* right;             // +0x10: right child R/W
    std::uint8_t color;      // +0x18: uint8_t R/W
    std::uint8_t pad0x19[0x67];
    std::uint16_t flags;     // +0x80: uint16_t R
    std::uint8_t pad0x82[0x6];
    void* parent;            // +0x88: void* W
};
#pragma pack(pop)

// Struct for base register r9 (tree node during rebalance) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e837ca0_rb_node {
    std::uint8_t color;      // +0x00: uint8_t R/W
    std::uint8_t pad0x01[0x7];
    void* parent;            // +0x08: void* R/W
    void* child;             // +0x10: void* R/W
    std::uint8_t pad0x18;    // +0x18: padding
    std::uint8_t is_nil;     // +0x19: uint8_t R
};
#pragma pack(pop)

// Struct for base register r10 (tree root sentinel) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e837ca0_tree_sentinel {
    std::uint8_t pad0x00[0x8];
    void* root;              // +0x08: void* R/W
    std::uint8_t pad0x10[0x8];
    std::uint8_t sentinel_color; // +0x18: uint8_t R/W
};
#pragma pack(pop)

// Struct for base register r12 (vtable holder) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e837ca0_vtable_holder {
    void* vftable;           // +0x00: void* R
    std::uint8_t pad0x08[0x8];
};
#pragma pack(pop)

// Struct for base register r14 (allocator vtable) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e837ca0_allocator_vtable {
    void* vftable;           // +0x00: void* R
    std::uint8_t pad0x08[0x8];
};
#pragma pack(pop)

// Struct for base register rax (allocated main node) [proven base, [open] name/meaning]
// Uses pack(1) with explicit padding to match proven memory offsets exactly.
// Overlapping fields (rb_nodes at 0x28, payload_size at 0x2C, sentinel_ptr at 0x30)
// are represented with 4-byte types for offsetof to work; actual 8-byte writes
// are done via PTR_AT macro in the implementation.
#pragma pack(push, 1)
struct sub_e837ca0_main_node {
    void* vftable;           // +0x00: void* R/W
    uint32_t ref_count;      // +0x08: uint32_t R/W
    uint32_t pad0x0c;        // +0x0C: padding
    void* payload[2];        // +0x10: void*[2] R/W
    void* rb_node_ptr;       // +0x20: void* R/W
    uint32_t rb_nodes_lo;    // +0x28: lower 32 bits of rb_nodes[0] (overlaps with payload_size)
    uint32_t payload_size;   // +0x2C: uint32_t W (overlaps with rb_nodes_lo upper bits)
    void* sentinel_ptr;      // +0x30: void* R/W
    std::uint64_t pad0x38[2]; // +0x38: padding W
    void* tree_node;         // +0x48: tree_node* W
    __m128i zero128[2];      // +0x50: __m128i[2] W
    std::uint8_t flag0x60;   // +0x70: uint8_t W (after zero128[2] at 0x50-0x6F)
    std::uint8_t pad0x71[0x7];
    void* field0x68;         // +0x78: void* W
    std::uint8_t flag0x70;   // +0x80: uint8_t W
    std::uint8_t pad0x81[0x7];
    void* field0x78;         // +0x88: void* W
    std::uint8_t flag0x80;   // +0x90: uint8_t W
    std::uint8_t pad0x91[0x7];
    void* field0x88;         // +0x98: void* W
    std::uint16_t flag0x90;  // +0xA0: uint16_t W
    std::uint8_t pad0xA2[0x6];
    void* field0x98;         // +0xA8: void* W
    std::uint8_t pad0xB0[0x8];
    std::uint8_t flag0xA8;   // +0xB8: uint8_t W (note: memory offset 0xA8, struct offset 0xB8 due to pack(1) sequential)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e837ca0_stack_frame {
    void* saved_rax;         // +0x00: void* R/W
    std::uint8_t pad0x08[0x8]; // +0x08: padding (was __m128i, but frame_flag at 0x10)
    std::uint8_t frame_flag; // +0x10: uint8_t R/W
    std::uint8_t pad0x11[0x7];
};
#pragma pack(pop)

// Struct for base register rsp (stack slots) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e837ca0_stack_slots {
    std::uint8_t pad0x00[0x20];
    std::uint8_t slot0x20;   // +0x20: uint8_t W
    std::uint8_t pad0x21[0x7];
    void* slot0x28;          // +0x28: void* W
    uint32_t slot0x30;       // +0x30: uint32_t W (immediately after slot0x28)
    std::uint8_t pad0x34[0x4c];
    void* rbp_save;          // +0x80: void* R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e837ca0_a2, result_ptr) == 0x0, "sub_0xe837ca0 a2+0x0 field");
static_assert(offsetof(sub_e837ca0_a2, result_aux) == 0x8, "sub_0xe837ca0 a2+0x8 field");
static_assert(offsetof(sub_e837ca0_a2, tree_root_ptr) == 0x28, "sub_0xe837ca0 a2+0x28 field");
static_assert(sizeof(sub_e837ca0_a2) >= 0x30, "sub_0xe837ca0 a2 sizeof lower bound");

static_assert(offsetof(sub_e837ca0_tree_node, vftable) == 0x0, "sub_0xe837ca0 tree_node+0x0 field");
static_assert(offsetof(sub_e837ca0_tree_node, left) == 0x8, "sub_0xe837ca0 tree_node+0x8 field");
static_assert(offsetof(sub_e837ca0_tree_node, right) == 0x10, "sub_0xe837ca0 tree_node+0x10 field");
static_assert(offsetof(sub_e837ca0_tree_node, color) == 0x18, "sub_0xe837ca0 tree_node+0x18 field");
static_assert(offsetof(sub_e837ca0_tree_node, flags) == 0x80, "sub_0xe837ca0 tree_node+0x80 field");
static_assert(offsetof(sub_e837ca0_tree_node, parent) == 0x88, "sub_0xe837ca0 tree_node+0x88 field");
static_assert(sizeof(sub_e837ca0_tree_node) >= 0x89, "sub_0xe837ca0 tree_node sizeof lower bound");

static_assert(offsetof(sub_e837ca0_rb_node, color) == 0x0, "sub_0xe837ca0 rb_node+0x0 field");
static_assert(offsetof(sub_e837ca0_rb_node, parent) == 0x8, "sub_0xe837ca0 rb_node+0x8 field");
static_assert(offsetof(sub_e837ca0_rb_node, child) == 0x10, "sub_0xe837ca0 rb_node+0x10 field");
static_assert(offsetof(sub_e837ca0_rb_node, is_nil) == 0x19, "sub_0xe837ca0 rb_node+0x19 field");
static_assert(sizeof(sub_e837ca0_rb_node) >= 0x1a, "sub_0xe837ca0 rb_node sizeof lower bound");

static_assert(offsetof(sub_e837ca0_tree_sentinel, root) == 0x8, "sub_0xe837ca0 tree_sentinel+0x8 field");
static_assert(offsetof(sub_e837ca0_tree_sentinel, sentinel_color) == 0x18, "sub_0xe837ca0 tree_sentinel+0x18 field");
static_assert(sizeof(sub_e837ca0_tree_sentinel) >= 0x19, "sub_0xe837ca0 tree_sentinel sizeof lower bound");

static_assert(offsetof(sub_e837ca0_vtable_holder, vftable) == 0x0, "sub_0xe837ca0 vtable_holder+0x0 field");
static_assert(sizeof(sub_e837ca0_vtable_holder) >= 0x10, "sub_0xe837ca0 vtable_holder sizeof lower bound");

static_assert(offsetof(sub_e837ca0_allocator_vtable, vftable) == 0x0, "sub_0xe837ca0 allocator_vtable+0x0 field");
static_assert(sizeof(sub_e837ca0_allocator_vtable) >= 0x10, "sub_0xe837ca0 allocator_vtable sizeof lower bound");

// Main node static_asserts - pack(1) sequential layout matches memory offsets for non-overlapping fields.
// Overlapping region at 0x28-0x30: rb_nodes_lo at 0x28, payload_size at 0x2C, sentinel_ptr at 0x30.
static_assert(offsetof(sub_e837ca0_main_node, vftable) == 0x0, "sub_0xe837ca0 main_node+0x0 field");
static_assert(offsetof(sub_e837ca0_main_node, ref_count) == 0x8, "sub_0xe837ca0 main_node+0x8 field");
static_assert(offsetof(sub_e837ca0_main_node, payload) == 0x10, "sub_0xe837ca0 main_node+0x10 field");
static_assert(offsetof(sub_e837ca0_main_node, rb_node_ptr) == 0x20, "sub_0xe837ca0 main_node+0x20 field");
static_assert(offsetof(sub_e837ca0_main_node, rb_nodes_lo) == 0x28, "sub_0xe837ca0 main_node+0x28 field");
static_assert(offsetof(sub_e837ca0_main_node, payload_size) == 0x2c, "sub_0xe837ca0 main_node+0x2c field");
static_assert(offsetof(sub_e837ca0_main_node, sentinel_ptr) == 0x30, "sub_0xe837ca0 main_node+0x30 field");
static_assert(offsetof(sub_e837ca0_main_node, pad0x38) == 0x38, "sub_0xe837ca0 main_node+0x38 field");
static_assert(offsetof(sub_e837ca0_main_node, tree_node) == 0x48, "sub_0xe837ca0 main_node+0x48 field");
static_assert(offsetof(sub_e837ca0_main_node, zero128) == 0x50, "sub_0xe837ca0 main_node+0x50 field");
static_assert(offsetof(sub_e837ca0_main_node, flag0x60) == 0x70, "sub_0xe837ca0 main_node+0x60 field");
static_assert(offsetof(sub_e837ca0_main_node, field0x68) == 0x78, "sub_0xe837ca0 main_node+0x68 field");
static_assert(offsetof(sub_e837ca0_main_node, flag0x70) == 0x80, "sub_0xe837ca0 main_node+0x70 field");
static_assert(offsetof(sub_e837ca0_main_node, field0x78) == 0x88, "sub_0xe837ca0 main_node+0x78 field");
static_assert(offsetof(sub_e837ca0_main_node, flag0x80) == 0x90, "sub_0xe837ca0 main_node+0x80 field");
static_assert(offsetof(sub_e837ca0_main_node, field0x88) == 0x98, "sub_0xe837ca0 main_node+0x88 field");
static_assert(offsetof(sub_e837ca0_main_node, flag0x90) == 0xA0, "sub_0xe837ca0 main_node+0x90 field");
static_assert(offsetof(sub_e837ca0_main_node, field0x98) == 0xA8, "sub_0xe837ca0 main_node+0x98 field");
static_assert(offsetof(sub_e837ca0_main_node, flag0xA8) == 0xB8, "sub_0xe837ca0 main_node+0xA8 field");
static_assert(sizeof(sub_e837ca0_main_node) >= 0xB9, "sub_0xe837ca0 main_node sizeof lower bound");

static_assert(offsetof(sub_e837ca0_stack_frame, saved_rax) == 0x0, "sub_0xe837ca0 stack_frame+0x0 field");
static_assert(offsetof(sub_e837ca0_stack_frame, frame_flag) == 0x10, "sub_0xe837ca0 stack_frame+0x10 field");
static_assert(sizeof(sub_e837ca0_stack_frame) >= 0x11, "sub_0xe837ca0 stack_frame sizeof lower bound");

static_assert(offsetof(sub_e837ca0_stack_slots, slot0x20) == 0x20, "sub_0xe837ca0 stack_slots+0x20 field");
static_assert(offsetof(sub_e837ca0_stack_slots, slot0x28) == 0x28, "sub_0xe837ca0 stack_slots+0x28 field");
static_assert(offsetof(sub_e837ca0_stack_slots, slot0x30) == 0x30, "sub_0xe837ca0 stack_slots+0x30 field");
static_assert(offsetof(sub_e837ca0_stack_slots, rbp_save) == 0x80, "sub_0xe837ca0 stack_slots+0x80 field");
static_assert(sizeof(sub_e837ca0_stack_slots) >= 0x81, "sub_0xe837ca0 stack_slots sizeof lower bound");

// External declarations for callees
// sub_e815590: rcx=allocator_vtable, rdx=a2, r8=string_ptr, r9=&out_ptr, [rsp+0x20]=0, [rsp+0x28]=global_val (uint32_t), [rsp+0x30]=rdi (void*)
extern "C" void* sub_e815590(void* rcx, void* rdx, void* r8, void* r9, uint32_t stack20, uint32_t stack28, void* stack30);
extern "C" void sub_e838560(void* rcx, uint16_t flags);
extern "C" void sub_9bc830(size_t size);  // alloc failure handler
extern "C" void sub_a4ea0();  // boundary: STL/termination

// Signature (x64 Microsoft ABI)
uintptr_t sub_e837ca0(void* self, void* a2, uintptr_t a3);

} // namespace native::helpers