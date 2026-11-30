#pragma once
#include "client/features/render/native/helpers/sub_56c9fc0.h"

namespace native::helpers {

// Typed state layout(s) for sub_56ca5e0, reverse-engineered from the disassembly
// of [0x56ca5e0, 0x56ca7a5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [derived from use].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [derived] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_56ca5e0_rcx {
    void* vtable;                    // +0x00: void* R/W // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x56ca626:W, 0x56ca64c:R, 0x56ca66f:R)
    std::uint64_t data_ptr[2];       // +0x08: std::uint64_t[2] W  (R/W cited: 0x56ca60b:W)
    std::uint64_t data_ptr2[2];      // +0x18: std::uint64_t[2] W  (R/W cited: 0x56ca607:W)
    std::uint64_t capacity;          // +0x28: std::uint64_t W  (R/W cited: 0x56ca60f:W)
    std::uint64_t size;              // +0x30: std::uint64_t W  (R/W cited: 0x56ca617:W)
    std::uint8_t flags;              // +0x38: std::uint8_t R  (R/W cited: 0x56ca629:R)
    std::uint8_t pad0x39[0x37];      // +0x39..+0x6f padding (no observed access)
    std::uint64_t dependent_ptr;     // +0x70: std::uint64_t W  (R/W cited: 0x56ca62d:W, 0x56ca646:W, 0x56ca65c:W)
    RenderResource render_resource;  // +0x78: RenderResource R  (R/W cited: 0x56ca688:R via lea, passed to sub_56c9fc0)
    std::uint8_t pad0x318[0x28];     // +0x318..+0x33f padding (no observed access; RenderResource ends at ~0x318)
    std::uint64_t local_buffer[2];   // +0x340: std::uint64_t[2] R/W  (R/W cited: 0x56ca6ab:W, 0x56ca6c0:R)
    std::uint64_t result_info[2];    // +0x350: std::uint64_t[2] W  (R/W cited: 0x56ca6a3:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_56ca5e0_rdx {
    std::uint8_t null_terminator;    // +0x00: std::uint8_t W  (R/W cited: 0x56ca745:W)
    std::uint8_t pad0x01[0x37];      // +0x01..+0x37 padding (no observed access)
    void* self_ptr;                  // +0x38: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56ca635:R, 0x56ca660:R, 0x56ca67c:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [derived] name/meaning]
#pragma pack(push, 1)
struct sub_56ca5e0_r8 {
    std::uint64_t src_data_ptr;      // +0x00: std::uint64_t R  (R/W cited: 0x56ca6c7:R)
    std::int64_t src_length;         // +0x08: std::int64_t R  (R/W cited: 0x56ca6b3:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// Note: r12 is primarily used as a register for capacity calculation; the memory accesses
// cited are actually register-relative lea computations, not true memory dereferences.
#pragma pack(push, 1)
struct sub_56ca5e0_r12 {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1;
    std::uint8_t pad0x02[0x26];
    std::uint8_t f28;
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56ca5e0_r15 {
    void* allocator_vtable;
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56ca5e0_rax {
    std::uint8_t pad0x00[0x8];
    void* vtable_slot1;
    std::uint8_t pad0x10[0x10];
    void* vtable_slot4;
    std::uint8_t pad0x28[0x328];
    std::uint8_t length_out;
    std::uint8_t pad0x351[0x7];
    std::uint8_t capacity_out;
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56ca5e0_rsp {
    std::uint8_t pad0x00[0x40];
    std::uint8_t frame_marker;
};
#pragma pack(pop)

static_assert(offsetof(sub_56ca5e0_rcx, vtable) == 0x0, "sub_0x56ca5e0 rcx+0x0 field");
static_assert(offsetof(sub_56ca5e0_rcx, data_ptr) == 0x8, "sub_0x56ca5e0 rcx+0x8 field");
static_assert(offsetof(sub_56ca5e0_rcx, data_ptr2) == 0x18, "sub_0x56ca5e0 rcx+0x18 field");
static_assert(offsetof(sub_56ca5e0_rcx, capacity) == 0x28, "sub_0x56ca5e0 rcx+0x28 field");
static_assert(offsetof(sub_56ca5e0_rcx, size) == 0x30, "sub_0x56ca5e0 rcx+0x30 field");
static_assert(offsetof(sub_56ca5e0_rcx, flags) == 0x38, "sub_0x56ca5e0 rcx+0x38 field");
static_assert(offsetof(sub_56ca5e0_rcx, dependent_ptr) == 0x70, "sub_0x56ca5e0 rcx+0x70 field");
static_assert(offsetof(sub_56ca5e0_rcx, render_resource) == 0x78, "sub_0x56ca5e0 rcx+0x78 field");
static_assert(offsetof(sub_56ca5e0_rcx, local_buffer) == 0x340, "sub_0x56ca5e0 rcx+0x340 field");
static_assert(offsetof(sub_56ca5e0_rcx, result_info) == 0x350, "sub_0x56ca5e0 rcx+0x350 field");
static_assert(sizeof(sub_56ca5e0_rcx) >= 0x360, "sub_0x56ca5e0 rcx sizeof lower bound");

static_assert(offsetof(sub_56ca5e0_rdx, null_terminator) == 0x0, "sub_0x56ca5e0 rdx+0x0 field");
static_assert(offsetof(sub_56ca5e0_rdx, self_ptr) == 0x38, "sub_0x56ca5e0 rdx+0x38 field");
static_assert(sizeof(sub_56ca5e0_rdx) >= 0x40, "sub_0x56ca5e0 rdx sizeof lower bound");

static_assert(offsetof(sub_56ca5e0_r8, src_data_ptr) == 0x0, "sub_0x56ca5e0 r8+0x0 field");
static_assert(offsetof(sub_56ca5e0_r8, src_length) == 0x8, "sub_0x56ca5e0 r8+0x8 field");
static_assert(sizeof(sub_56ca5e0_r8) >= 0x10, "sub_0x56ca5e0 r8 sizeof lower bound");

static_assert(offsetof(sub_56ca5e0_r12, f1) == 0x1, "sub_0x56ca5e0 r12+0x1 field");
static_assert(offsetof(sub_56ca5e0_r12, f28) == 0x28, "sub_0x56ca5e0 r12+0x28 field");
static_assert(sizeof(sub_56ca5e0_r12) >= 0x29, "sub_0x56ca5e0 r12 sizeof lower bound");

static_assert(offsetof(sub_56ca5e0_r15, allocator_vtable) == 0x0, "sub_0x56ca5e0 r15+0x0 field");
static_assert(sizeof(sub_56ca5e0_r15) >= 0x8, "sub_0x56ca5e0 r15 sizeof lower bound");

static_assert(offsetof(sub_56ca5e0_rax, vtable_slot1) == 0x8, "sub_0x56ca5e0 rax+0x8 field");
static_assert(offsetof(sub_56ca5e0_rax, vtable_slot4) == 0x20, "sub_0x56ca5e0 rax+0x20 field");
static_assert(offsetof(sub_56ca5e0_rax, length_out) == 0x350, "sub_0x56ca5e0 rax+0x350 field");
static_assert(offsetof(sub_56ca5e0_rax, capacity_out) == 0x358, "sub_0x56ca5e0 rax+0x358 field");
static_assert(sizeof(sub_56ca5e0_rax) >= 0x359, "sub_0x56ca5e0 rax sizeof lower bound");

static_assert(offsetof(sub_56ca5e0_rsp, frame_marker) == 0x40, "sub_0x56ca5e0 rsp+0x40 field");
static_assert(sizeof(sub_56ca5e0_rsp) >= 0x41, "sub_0x56ca5e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) from disassembly:
// rcx = self (sub_56ca5e0_rcx*), rdx = a1 (sub_56ca5e0_rdx*), r8 = a2 (sub_56ca5e0_r8*), r9 = a3 (RenderResource*)
sub_56ca5e0_rcx* sub_56ca5e0(sub_56ca5e0_rcx* self, sub_56ca5e0_rdx* a1, sub_56ca5e0_r8* a2, RenderResource* a3);

} // namespace native::helpers