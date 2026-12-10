#pragma once


namespace native::helpers {

// Typed state layout(s) for sub_5679f20, read from the instruction operands of
// [0x5679f20, 0x567a037). Field names state the role the code proves. One struct
// per base register that is dereferenced. The struct is packed (#pragma pack(1))
// so every declared field sits exactly at its observed offset and offsetof()
// matches it. The real object may have compiler-inserted alignment padding, so
// sizeof is a lower bound.

// Struct for base register rcx (the 'self' object, dereferenced in this function).
#pragma pack(push, 1)
struct sub_5679f20_rcx {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    std::uint8_t ref_slot;      // +0x20: std::uint8_t  R (address taken, passed by ref to sub_42a4c0)
    std::uint8_t pad0x21[0x7];  // +0x21..+0x27 padding (no observed access)
    void* link;                 // +0x28: void* R/W link cursor: *(void**)link = node; link += 8
    void* link_limit;           // +0x30: void* R link cursor limit (compared 8 bytes with link)
    void* node_base;            // +0x38: void* R node array base
    void* insert;               // +0x40: void* R/W node insert cursor (+0x50 per node)
    void* insert_limit;         // +0x48: void* R node array limit (compared 8 bytes with insert)
    std::uint64_t value;        // +0x50: std::uint64_t R value stored at node+0
};
#pragma pack(pop)

// Struct for base register rbx (node being filled in at rcx->insert).
#pragma pack(push, 1)
struct sub_5679f20_node {
    std::uint64_t value;   // +0x00: std::uint64_t W (rcx->value)
    void* backptr;         // +0x08: void* W (saved node pointer)
    std::uint8_t pad0x10[0x30]; // +0x10..+0x3f padding (no observed access)
    std::uint8_t flag;     // +0x40: std::uint8_t W (0)
    std::uint8_t pad0x41[0x7]; // +0x41..+0x47 padding (no observed access)
    std::uint32_t id;      // +0x48: std::uint32_t W (0xFFFFFFFF)
};
#pragma pack(pop)

// Struct for base register rax (allocator vtable slot 8).
#pragma pack(push, 1)
struct sub_5679f20_rax {
    void* f0;                 // +0x00: void* R (allocator vtable pointer)
    void* f8;                 // +0x08: void* R (allocator vtable slot 8)
};
#pragma pack(pop)

// Struct for base register rsp (stack frame slots).
#pragma pack(push, 1)
struct sub_5679f20_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    void* saved_slot;           // +0x20: void* W (&saved spill slot)
    void* node_slot;            // +0x28: void* W (node slot)
    std::uint32_t count_slot;   // +0x30: std::uint32_t W (count slot)
    std::uint8_t pad0x34[0x4];  // +0x34..+0x37 padding
    void* saved_ref;            // +0x38: void* W (saved slot)
    std::uint8_t pad0x40[0x8];  // +0x40..+0x47 padding
    std::uint64_t eh_cookie;    // +0x48: std::uint64_t W (EH cookie)
};
#pragma pack(pop)

static_assert(offsetof(sub_5679f20_rcx, ref_slot) == 0x20, "sub_0x5679f20 rcx+0x20 field");
static_assert(offsetof(sub_5679f20_rcx, link) == 0x28, "sub_0x5679f20 rcx+0x28 field");
static_assert(offsetof(sub_5679f20_rcx, link_limit) == 0x30, "sub_0x5679f20 rcx+0x30 field");
static_assert(offsetof(sub_5679f20_rcx, node_base) == 0x38, "sub_0x5679f20 rcx+0x38 field");
static_assert(offsetof(sub_5679f20_rcx, insert) == 0x40, "sub_0x5679f20 rcx+0x40 field");
static_assert(offsetof(sub_5679f20_rcx, insert_limit) == 0x48, "sub_0x5679f20 rcx+0x48 field");
static_assert(offsetof(sub_5679f20_rcx, value) == 0x50, "sub_0x5679f20 rcx+0x50 field");
static_assert(sizeof(sub_5679f20_rcx) >= 0x58, "sub_0x5679f20 rcx sizeof lower bound");

static_assert(offsetof(sub_5679f20_node, value) == 0x0, "sub_0x5679f20 node+0x0 field");
static_assert(offsetof(sub_5679f20_node, backptr) == 0x8, "sub_0x5679f20 node+0x8 field");
static_assert(offsetof(sub_5679f20_node, flag) == 0x40, "sub_0x5679f20 node+0x40 field");
static_assert(offsetof(sub_5679f20_node, id) == 0x48, "sub_0x5679f20 node+0x48 field");
static_assert(sizeof(sub_5679f20_node) >= 0x4c, "sub_0x5679f20 node sizeof lower bound");

static_assert(offsetof(sub_5679f20_rax, f0) == 0x0, "sub_0x5679f20 rax+0x0 field");
static_assert(offsetof(sub_5679f20_rax, f8) == 0x8, "sub_0x5679f20 rax+0x8 field");
static_assert(sizeof(sub_5679f20_rax) >= 0x10, "sub_0x5679f20 rax sizeof lower bound");

static_assert(offsetof(sub_5679f20_rsp, saved_slot) == 0x20, "sub_0x5679f20 rsp+0x20 field");
static_assert(offsetof(sub_5679f20_rsp, node_slot) == 0x28, "sub_0x5679f20 rsp+0x28 field");
static_assert(offsetof(sub_5679f20_rsp, count_slot) == 0x30, "sub_0x5679f20 rsp+0x30 field");
static_assert(offsetof(sub_5679f20_rsp, saved_ref) == 0x38, "sub_0x5679f20 rsp+0x38 field");
static_assert(offsetof(sub_5679f20_rsp, eh_cookie) == 0x48, "sub_0x5679f20 rsp+0x48 field");
static_assert(sizeof(sub_5679f20_rsp) >= 0x50, "sub_0x5679f20 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx = self object; return value is the allocated
// node (rdi at 0x567a01a).
uintptr_t sub_5679f20(void* self);

} // namespace native::helpers
