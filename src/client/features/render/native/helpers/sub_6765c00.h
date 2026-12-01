#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6765c00, reverse-engineered from the disassembly
// of [0x6765c00, 0x6766476), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6765c00_rcx {
    void* data;           // +0x00: void* R/W // pointer to element buffer
    std::uint32_t size;   // +0x08: std::uint32_t R/RW/W  // current element count
    std::uint32_t capacity; // +0x0c: std::uint32_t R/RW/W  // allocated capacity
    std::uint8_t flags;   // +0x10: std::uint8_t R  // flags
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6765c00_rdx {
    void* data[2];        // +0x00: void*[2] R/W // source element pointer + allocator context
    std::uint64_t elem_data[2]; // +0x10: std::uint64_t[2] R  // source element payload (16 bytes)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6765c00_r9 {
    std::uint64_t elem_data[2]; // +0x00: std::uint64_t[2] W  // destination element payload
    void* ptr;            // +0x10: void* R // pointer within element (refcounted object)
    std::uint8_t elem_flag; // +0x18: std::uint8_t R  // element flag
    std::uint8_t pad0x19[0x3]; // +0x19..+0x1b padding
    std::uint32_t elem_field; // +0x1c: std::uint32_t R  // element field
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6765c00_r10 {
    std::uint64_t saved_elem[2]; // +0x00: std::uint64_t[2] R/W  // saved element data for later restore
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6765c00_r15 {
    void* ptr_and_ref[2];   // +0x00: void*[2] R/W // element pointer + refcount
    std::uint64_t elem_data[2]; // +0x10: std::uint64_t[2] R/W  // element payload
    std::uint8_t elem_flag; // +0x20: std::uint8_t R  // element flag
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6765c00_rax {
    std::uint64_t elem_data[2]; // +0x00: std::uint64_t[2] R/RW/W  // temp element data
    void* vtable_slots[2];  // +0x10: void*[2] R/W // vtable call slots
    std::uint64_t extra_data[2]; // +0x20: std::uint64_t[2] W  // extra element data
    std::uint64_t more_data[2]; // +0x30: std::uint64_t[2] W  // more element data
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6765c00_rbp {
    std::uint8_t pad0x00[0xfc0];
    std::uint64_t saved_r12;        // +0xfc0: R/W
    std::uint64_t saved_r14;        // +0xfc8: R/W
    std::uint8_t saved_r9_flag;     // +0xfd0: R/W
    std::uint8_t pad0xfd1[0xf];
    std::uint8_t saved_r10_flag;    // +0xfe0: R/W
    std::uint8_t pad0xfe1[0xf];
    std::uint8_t saved_rax_flag;    // +0xff0: R/W
    std::uint8_t pad0xff1[0xf];
    void* saved_ptr;                // +0x1000: R/W // saved pointer for cleanup
    std::uint64_t saved_xmm7;       // +0x1008: W  // actually xmm7 save (16 bytes but accessed as qword)
    std::uint8_t saved_xmm6_lo;     // +0x1010: R/W // xmm6 low byte save
    std::uint8_t pad0x1011[0xf];
    std::uint8_t saved_xmm7_lo;     // +0x1020: R/W // xmm7 low byte save
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6765c00_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t spill_rdi;         // +0x20: W
    std::uint8_t pad0x21[0x7];
    std::uint8_t spill_rsi;         // +0x28: W
    std::uint8_t pad0x29[0x7];
    std::uint8_t spill_r14;         // +0x30: W
    std::uint8_t pad0x31[0x4f];
    std::uint8_t frame_base;        // +0x80: R  // rbp = rsp + 0x80
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6765c00_rcx, data) == 0x0, "sub_0x6765c00 rcx+0x0 field");
static_assert(offsetof(sub_6765c00_rcx, size) == 0x8, "sub_0x6765c00 rcx+0x8 field");
static_assert(offsetof(sub_6765c00_rcx, capacity) == 0xc, "sub_0x6765c00 rcx+0xc field");
static_assert(offsetof(sub_6765c00_rcx, flags) == 0x10, "sub_0x6765c00 rcx+0x10 field");
static_assert(sizeof(sub_6765c00_rcx) >= 0x11, "sub_0x6765c00 rcx sizeof lower bound");

static_assert(offsetof(sub_6765c00_rdx, data) == 0x0, "sub_0x6765c00 rdx+0x0 field");
static_assert(offsetof(sub_6765c00_rdx, elem_data) == 0x10, "sub_0x6765c00 rdx+0x10 field");
static_assert(sizeof(sub_6765c00_rdx) >= 0x20, "sub_0x6765c00 rdx sizeof lower bound");

static_assert(offsetof(sub_6765c00_r9, elem_data) == 0x0, "sub_0x6765c00 r9+0x0 field");
static_assert(offsetof(sub_6765c00_r9, ptr) == 0x10, "sub_0x6765c00 r9+0x10 field");
static_assert(offsetof(sub_6765c00_r9, elem_flag) == 0x18, "sub_0x6765c00 r9+0x18 field");
static_assert(offsetof(sub_6765c00_r9, elem_field) == 0x1c, "sub_0x6765c00 r9+0x1c field");
static_assert(sizeof(sub_6765c00_r9) >= 0x20, "sub_0x6765c00 r9 sizeof lower bound");

static_assert(offsetof(sub_6765c00_r10, saved_elem) == 0x0, "sub_0x6765c00 r10+0x0 field");
static_assert(sizeof(sub_6765c00_r10) >= 0x10, "sub_0x6765c00 r10 sizeof lower bound");

static_assert(offsetof(sub_6765c00_r15, ptr_and_ref) == 0x0, "sub_0x6765c00 r15+0x0 field");
static_assert(offsetof(sub_6765c00_r15, elem_data) == 0x10, "sub_0x6765c00 r15+0x10 field");
static_assert(offsetof(sub_6765c00_r15, elem_flag) == 0x20, "sub_0x6765c00 r15+0x20 field");
static_assert(sizeof(sub_6765c00_r15) >= 0x21, "sub_0x6765c00 r15 sizeof lower bound");

static_assert(offsetof(sub_6765c00_rax, elem_data) == 0x0, "sub_0x6765c00 rax+0x0 field");
static_assert(offsetof(sub_6765c00_rax, vtable_slots) == 0x10, "sub_0x6765c00 rax+0x10 field");
static_assert(offsetof(sub_6765c00_rax, extra_data) == 0x20, "sub_0x6765c00 rax+0x20 field");
static_assert(offsetof(sub_6765c00_rax, more_data) == 0x30, "sub_0x6765c00 rax+0x30 field");
static_assert(sizeof(sub_6765c00_rax) >= 0x40, "sub_0x6765c00 rax sizeof lower bound");

static_assert(offsetof(sub_6765c00_rbp, saved_r12) == 0xfc0, "sub_0x6765c00 rbp+0xfc0 field");
static_assert(offsetof(sub_6765c00_rbp, saved_r14) == 0xfc8, "sub_0x6765c00 rbp+0xfc8 field");
static_assert(offsetof(sub_6765c00_rbp, saved_r9_flag) == 0xfd0, "sub_0x6765c00 rbp+0xfd0 field");
static_assert(offsetof(sub_6765c00_rbp, saved_r10_flag) == 0xfe0, "sub_0x6765c00 rbp+0xfe0 field");
static_assert(offsetof(sub_6765c00_rbp, saved_rax_flag) == 0xff0, "sub_0x6765c00 rbp+0xff0 field");
static_assert(offsetof(sub_6765c00_rbp, saved_ptr) == 0x1000, "sub_0x6765c00 rbp+0x1000 field");
static_assert(offsetof(sub_6765c00_rbp, saved_xmm7) == 0x1008, "sub_0x6765c00 rbp+0x1008 field");
static_assert(offsetof(sub_6765c00_rbp, saved_xmm6_lo) == 0x1010, "sub_0x6765c00 rbp+0x1010 field");
static_assert(offsetof(sub_6765c00_rbp, saved_xmm7_lo) == 0x1020, "sub_0x6765c00 rbp+0x1020 field");
static_assert(sizeof(sub_6765c00_rbp) >= 0x1021, "sub_0x6765c00 rbp sizeof lower bound");

static_assert(offsetof(sub_6765c00_rsp, spill_rdi) == 0x20, "sub_0x6765c00 rsp+0x20 field");
static_assert(offsetof(sub_6765c00_rsp, spill_rsi) == 0x28, "sub_0x6765c00 rsp+0x28 field");
static_assert(offsetof(sub_6765c00_rsp, spill_r14) == 0x30, "sub_0x6765c00 rsp+0x30 field");
static_assert(offsetof(sub_6765c00_rsp, frame_base) == 0x80, "sub_0x6765c00 rsp+0x80 field");
static_assert(sizeof(sub_6765c00_rsp) >= 0x81, "sub_0x6765c00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6765c00  push rbp; 0x6765c01  push r15; 0x6765c03  push r14; 0x6765c05  push r13
// rcx = this (vector), rdx = first (source begin), r8 = last (source end)
// Returns: void* (pointer to inserted elements) or similar
void* sub_6765c00(void* self, void* first, void* last);   // vector insert/emplace

} // namespace native::helpers