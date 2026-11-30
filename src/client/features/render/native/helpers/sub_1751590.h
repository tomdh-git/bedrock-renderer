#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_1751590, reverse-engineered from the disassembly
// of [0x1751590, 0x17516da), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_1751590_rcx {
    void* vtable[2];           // +0x00: vtable pointers (slots 0,1)
    std::uint64_t field_10;    // +0x10: unknown
    std::uint8_t pad0x18[0x10]; // +0x18..+0x27 padding
    void* array_begin;         // +0x28: start of array
    std::uint64_t array_end;   // +0x30: end of array (exclusive)
    std::uint64_t array_capacity; // +0x38: capacity limit
    std::uint8_t pad0x40[0x8]; // +0x40..+0x47 padding
    void* refcounted_obj;      // +0x48: reference-counted object pointer
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// r14 = rcx + 0x28 (points to array_begin field)
#pragma pack(push, 1)
struct sub_1751590_r14 {
    void* array_begin[2];      // +0x00: mirrors rcx+0x28 (array_begin, array_end)
    std::uint64_t array_capacity; // +0x10: mirrors rcx+0x38
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// rax = vtable pointer from refcounted_obj
#pragma pack(push, 1)
struct sub_1751590_rax {
    void* vtable_slot0;        // +0x00: vtable slot 0 (destructor)
    void* vtable_slot1;        // +0x08: vtable slot 1 (cleanup)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// rbx = array element (pointer to refcounted object)
#pragma pack(push, 1)
struct sub_1751590_rbx {
    void* vtable;              // +0x00: vtable pointer
    std::uint32_t refcount1;   // +0x08: first reference count (atomic dec)
    std::uint32_t refcount2;   // +0x0c: second reference count (atomic dec)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// rdi = refcounted_obj (from rcx+0x48) or array element pointer
#pragma pack(push, 1)
struct sub_1751590_rdi {
    void* vtable;              // +0x00: vtable pointer
    std::uint32_t refcount1;   // +0x08: first reference count (atomic dec)
    std::uint32_t refcount2;   // +0x0c: second reference count (atomic dec) - overlaps with refcount1+4
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_1751590_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding
    std::uint64_t error_slot;   // +0x20: stack slot for error handling
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_1751590_rcx, vtable) == 0x0, "sub_0x1751590 rcx+0x0 field");
static_assert(offsetof(sub_1751590_rcx, field_10) == 0x10, "sub_0x1751590 rcx+0x10 field");
static_assert(offsetof(sub_1751590_rcx, array_begin) == 0x28, "sub_0x1751590 rcx+0x28 field");
static_assert(offsetof(sub_1751590_rcx, array_end) == 0x30, "sub_0x1751590 rcx+0x30 field");
static_assert(offsetof(sub_1751590_rcx, array_capacity) == 0x38, "sub_0x1751590 rcx+0x38 field");
static_assert(offsetof(sub_1751590_rcx, refcounted_obj) == 0x48, "sub_0x1751590 rcx+0x48 field");
static_assert(sizeof(sub_1751590_rcx) >= 0x50, "sub_0x1751590 rcx sizeof lower bound");

static_assert(offsetof(sub_1751590_r14, array_begin) == 0x0, "sub_0x1751590 r14+0x0 field");
static_assert(offsetof(sub_1751590_r14, array_capacity) == 0x10, "sub_0x1751590 r14+0x10 field");
static_assert(sizeof(sub_1751590_r14) >= 0x18, "sub_0x1751590 r14 sizeof lower bound");

static_assert(offsetof(sub_1751590_rax, vtable_slot0) == 0x0, "sub_0x1751590 rax+0x0 field");
static_assert(offsetof(sub_1751590_rax, vtable_slot1) == 0x8, "sub_0x1751590 rax+0x8 field");
static_assert(sizeof(sub_1751590_rax) >= 0x10, "sub_0x1751590 rax sizeof lower bound");

static_assert(offsetof(sub_1751590_rbx, vtable) == 0x0, "sub_0x1751590 rbx+0x0 field");
static_assert(offsetof(sub_1751590_rbx, refcount1) == 0x8, "sub_0x1751590 rbx+0x8 field");
static_assert(offsetof(sub_1751590_rbx, refcount2) == 0xc, "sub_0x1751590 rbx+0xc field");
static_assert(sizeof(sub_1751590_rbx) >= 0x10, "sub_0x1751590 rbx sizeof lower bound");

static_assert(offsetof(sub_1751590_rdi, vtable) == 0x0, "sub_0x1751590 rdi+0x0 field");
static_assert(offsetof(sub_1751590_rdi, refcount1) == 0x8, "sub_0x1751590 rdi+0x8 field");
static_assert(offsetof(sub_1751590_rdi, refcount2) == 0xc, "sub_0x1751590 rdi+0xc field");
static_assert(sizeof(sub_1751590_rdi) >= 0x10, "sub_0x1751590 rdi sizeof lower bound");

static_assert(offsetof(sub_1751590_rsp, error_slot) == 0x20, "sub_0x1751590 rsp+0x20 field");
static_assert(sizeof(sub_1751590_rsp) >= 0x28, "sub_0x1751590 rsp sizeof lower bound");

// Callees are accessed via native::Boundary (for functions) and native::gameData (for data slots).
// sub_e935700 at RVA 0xE935700: memory free function, signature void(void*, uint64_t)
// sub_eea6040 at RVA 0xEEA6040: called via vtable thunk at [0xF99FFA0], signature void(void*)
// Error handler at data slot 0xF9A8C78: signature void(uint64_t, uint64_t, uint64_t, uint64_t)

// Signature (x64 Microsoft ABI) - first argument in rcx (this pointer)
std::uintptr_t sub_1751590(void* self);

} // namespace native::helpers