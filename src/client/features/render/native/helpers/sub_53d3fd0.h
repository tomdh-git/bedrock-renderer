#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_53d3fd0, reverse-engineered from the disassembly
// of [0x53d3fd0, 0x53d4151), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_53d3fd0_rcx {
    float scale;                    // +0x00: float R/W (written 0x3F800000 = 1.0f, read as dword)
    std::uint32_t pad0x04;          // +0x04: padding
    void* list_head[2];             // +0x08: void*[2] R/W - circular list head (next, prev), 16 bytes
    void* buffer_begin;             // +0x18: void* R/W - start of buffer
    void* buffer_end;               // +0x20: void* R/W - end of buffer
    std::uint64_t capacity;         // +0x28: std::uint64_t R/W - buffer capacity/size
    std::uint64_t field_30;         // +0x30: std::uint64_t W - written 7
    std::uint64_t field_38;         // +0x38: std::uint64_t W - written 8
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_53d3fd0_rdx {
    std::uint32_t source_scale_bits; // +0x00: std::uint32_t R - copied to rcx+0 as float bits
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) - allocated block node
#pragma pack(push, 1)
struct sub_53d3fd0_node {
    void* self_ptr;                 // +0x00: void* W - points to itself (rdi)
    void* list_next;                // +0x08: void* W - circular list next
    void* list_prev;                // +0x10: void* W - circular list prev
    void* field_18;                 // +0x18: void* W
    void* field_20;                 // +0x20: void* W
    void* field_28;                 // +0x28: void* W
    void* field_30;                 // +0x30: void* W
    void* field_38;                 // +0x38: void* W
    void* field_40;                 // +0x40: void* W
    void* field_48;                 // +0x48: void* W
    void* field_50;                 // +0x50: void* W
    void* field_58;                 // +0x58: void* W
    void* field_60;                 // +0x60: void* W
    void* field_68;                 // +0x68: void* W
    void* field_70;                 // +0x70: void* W
    void* field_78;                 // +0x78: void* W
};
#pragma pack(pop)

// Stack frame layout for rsp-relative accesses
#pragma pack(push, 1)
struct sub_53d3fd0_stack {
    std::uint8_t pad0x00[0x20];
    std::uint64_t saved_rsi;        // +0x20: saved rsi (self)
    std::uint8_t pad0x28[0x28];
    std::uint8_t saved_xmm6_lo;     // +0x50: low byte of saved xmm6 (rbp-0x10)
};
#pragma pack(pop)

static_assert(offsetof(sub_53d3fd0_rcx, scale) == 0x0, "sub_0x53d3fd0 rcx+0x0 field");
static_assert(offsetof(sub_53d3fd0_rcx, list_head) == 0x8, "sub_0x53d3fd0 rcx+0x8 field");
static_assert(offsetof(sub_53d3fd0_rcx, buffer_begin) == 0x18, "sub_0x53d3fd0 rcx+0x18 field");
static_assert(offsetof(sub_53d3fd0_rcx, buffer_end) == 0x20, "sub_0x53d3fd0 rcx+0x20 field");
static_assert(offsetof(sub_53d3fd0_rcx, capacity) == 0x28, "sub_0x53d3fd0 rcx+0x28 field");
static_assert(offsetof(sub_53d3fd0_rcx, field_30) == 0x30, "sub_0x53d3fd0 rcx+0x30 field");
static_assert(offsetof(sub_53d3fd0_rcx, field_38) == 0x38, "sub_0x53d3fd0 rcx+0x38 field");
static_assert(sizeof(sub_53d3fd0_rcx) >= 0x40, "sub_0x53d3fd0 rcx sizeof lower bound");

static_assert(offsetof(sub_53d3fd0_rdx, source_scale_bits) == 0x0, "sub_0x53d3fd0 rdx+0x0 field");
static_assert(sizeof(sub_53d3fd0_rdx) >= 0x4, "sub_0x53d3fd0 rdx sizeof lower bound");

static_assert(offsetof(sub_53d3fd0_node, self_ptr) == 0x0, "sub_0x53d3fd0 node+0x0 field");
static_assert(offsetof(sub_53d3fd0_node, list_next) == 0x8, "sub_0x53d3fd0 node+0x8 field");
static_assert(offsetof(sub_53d3fd0_node, list_prev) == 0x10, "sub_0x53d3fd0 node+0x10 field");
static_assert(offsetof(sub_53d3fd0_node, field_18) == 0x18, "sub_0x53d3fd0 node+0x18 field");
static_assert(offsetof(sub_53d3fd0_node, field_20) == 0x20, "sub_0x53d3fd0 node+0x20 field");
static_assert(offsetof(sub_53d3fd0_node, field_28) == 0x28, "sub_0x53d3fd0 node+0x28 field");
static_assert(offsetof(sub_53d3fd0_node, field_30) == 0x30, "sub_0x53d3fd0 node+0x30 field");
static_assert(offsetof(sub_53d3fd0_node, field_38) == 0x38, "sub_0x53d3fd0 node+0x38 field");
static_assert(offsetof(sub_53d3fd0_node, field_40) == 0x40, "sub_0x53d3fd0 node+0x40 field");
static_assert(offsetof(sub_53d3fd0_node, field_48) == 0x48, "sub_0x53d3fd0 node+0x48 field");
static_assert(offsetof(sub_53d3fd0_node, field_50) == 0x50, "sub_0x53d3fd0 node+0x50 field");
static_assert(offsetof(sub_53d3fd0_node, field_58) == 0x58, "sub_0x53d3fd0 node+0x58 field");
static_assert(offsetof(sub_53d3fd0_node, field_60) == 0x60, "sub_0x53d3fd0 node+0x60 field");
static_assert(offsetof(sub_53d3fd0_node, field_68) == 0x68, "sub_0x53d3fd0 node+0x68 field");
static_assert(offsetof(sub_53d3fd0_node, field_70) == 0x70, "sub_0x53d3fd0 node+0x70 field");
static_assert(offsetof(sub_53d3fd0_node, field_78) == 0x78, "sub_0x53d3fd0 node+0x78 field");
static_assert(sizeof(sub_53d3fd0_node) >= 0x80, "sub_0x53d3fd0 node sizeof lower bound");

static_assert(offsetof(sub_53d3fd0_stack, saved_rsi) == 0x20, "sub_0x53d3fd0 stack+0x20 field");
static_assert(offsetof(sub_53d3fd0_stack, saved_xmm6_lo) == 0x50, "sub_0x53d3fd0 stack+0x50 field");
static_assert(sizeof(sub_53d3fd0_stack) >= 0x51, "sub_0x53d3fd0 stack sizeof lower bound");

// Forward declarations for callees
extern "C" void sub_e935700(std::uint64_t, std::uint64_t, void*, void*); // [open] signature from register usage
extern "C" void* sub_9bc830(std::uint32_t size); // allocator, boundary=alloc

// Signature: rcx = self, rdx = source struct with scale bits
// Returns self (rax = rsi at exit)
sub_53d3fd0_rcx* sub_53d3fd0(sub_53d3fd0_rcx* self, const sub_53d3fd0_rdx* source);

} // namespace native::helpers