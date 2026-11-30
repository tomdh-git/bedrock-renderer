#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6759ea0, reverse-engineered from the disassembly
// of [0x6759ea0, 0x675a0e0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6759ea0_rcx {
    void* vtable;           // +0x00: void* R  (R/W cited: 0x6759efe:R)
    void* first_element;    // +0x08: void* R  (R/W cited: 0x6759ed7:R, 0x6759ee4:R, 0x6759ef7:RW, 0x6759f01:R)
    void* end_element;      // +0x10: void* R  (R/W cited: 0x675a0ca:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6759ea0_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t ref_count;     // +0x08: std::uint32_t R/RW  (R/W cited: 0x6759f81:R, 0x6759f98:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6759ea0_rax {
    void* vfunc_release;    // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6759f13:R, 0x6759fa0:R, 0x6759fb5:R, 0x675a096:R, 0x675a0c7:R)
    void* vfunc_1;          // +0x08: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x6759f28:R, 0x6759fca:R)
    void* vfunc_2;          // +0x10: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x675a099:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6759ea0_rbp {
    std::uint8_t pad0x00[0xfd0];   // +0x00..+0xfcf padding (no observed access)
    void* out_ptr;                 // +0xfd0: void* R  (R/W cited: 0x675a062:R, 0x675a075:R)
    std::uint8_t pad0xfd8[0x8];    // +0xfd8..+0xfdf padding (no observed access)
    std::uint64_t stack_cookie;    // +0xfe0: std::uint64_t W  (R/W cited: 0x6759ebd:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6759ea0_rbx {
    void* vtable;              // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6759f10:R, 0x6759f25:R, 0x6759fb2:R, 0x6759fc7:R)
    std::uint32_t strong_refs; // +0x08: std::uint32_t RW  (R/W cited: 0x6759f0a:RW, 0x6759fac:RW)
    std::uint32_t weak_refs;   // +0x0c: std::uint32_t RW  (R/W cited: 0x6759f1f:RW, 0x6759fc1:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6759ea0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t arg_count;      // +0x20: std::uint64_t W  (R/W cited: 0x675a05d:W)
    std::uint64_t arg_buffer;     // +0x28: std::uint64_t W  (R/W cited: 0x675a058:W)
    std::uint64_t arg_elem_count; // +0x30: std::uint64_t W  (R/W cited: 0x675a053:W)
    std::uint8_t pad0x38[0x48];   // +0x38..+0x7f padding (no observed access)
    std::uint64_t stack_base;     // +0x80: std::uint64_t R  (R/W cited: 0x6759eb5:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6759ea0_rcx, vtable) == 0x0, "sub_0x6759ea0 rcx+0x0 field");
static_assert(offsetof(sub_6759ea0_rcx, first_element) == 0x8, "sub_0x6759ea0 rcx+0x8 field");
static_assert(offsetof(sub_6759ea0_rcx, end_element) == 0x10, "sub_0x6759ea0 rcx+0x10 field");
static_assert(sizeof(sub_6759ea0_rcx) >= 0x18, "sub_0x6759ea0 rcx sizeof lower bound");

static_assert(offsetof(sub_6759ea0_rdx, ref_count) == 0x8, "sub_0x6759ea0 rdx+0x8 field");
static_assert(sizeof(sub_6759ea0_rdx) >= 0xc, "sub_0x6759ea0 rdx sizeof lower bound");

static_assert(offsetof(sub_6759ea0_rax, vfunc_release) == 0x0, "sub_0x6759ea0 rax+0x0 field");
static_assert(offsetof(sub_6759ea0_rax, vfunc_1) == 0x8, "sub_0x6759ea0 rax+0x8 field");
static_assert(offsetof(sub_6759ea0_rax, vfunc_2) == 0x10, "sub_0x6759ea0 rax+0x10 field");
static_assert(sizeof(sub_6759ea0_rax) >= 0x18, "sub_0x6759ea0 rax sizeof lower bound");

static_assert(offsetof(sub_6759ea0_rbp, out_ptr) == 0xfd0, "sub_0x6759ea0 rbp+0xfd0 field");
static_assert(offsetof(sub_6759ea0_rbp, stack_cookie) == 0xfe0, "sub_0x6759ea0 rbp+0xfe0 field");
static_assert(sizeof(sub_6759ea0_rbp) >= 0xfe8, "sub_0x6759ea0 rbp sizeof lower bound");

static_assert(offsetof(sub_6759ea0_rbx, vtable) == 0x0, "sub_0x6759ea0 rbx+0x0 field");
static_assert(offsetof(sub_6759ea0_rbx, strong_refs) == 0x8, "sub_0x6759ea0 rbx+0x8 field");
static_assert(offsetof(sub_6759ea0_rbx, weak_refs) == 0xc, "sub_0x6759ea0 rbx+0xc field");
static_assert(sizeof(sub_6759ea0_rbx) >= 0x10, "sub_0x6759ea0 rbx sizeof lower bound");

static_assert(offsetof(sub_6759ea0_rsp, arg_count) == 0x20, "sub_0x6759ea0 rsp+0x20 field");
static_assert(offsetof(sub_6759ea0_rsp, arg_buffer) == 0x28, "sub_0x6759ea0 rsp+0x28 field");
static_assert(offsetof(sub_6759ea0_rsp, arg_elem_count) == 0x30, "sub_0x6759ea0 rsp+0x30 field");
static_assert(offsetof(sub_6759ea0_rsp, stack_base) == 0x80, "sub_0x6759ea0 rsp+0x80 field");
static_assert(sizeof(sub_6759ea0_rsp) >= 0x88, "sub_0x6759ea0 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
using sub_675a170_t = void* (*)(void* out_ptr, void* first, void* last, std::uint64_t elem_count, void* buffer, std::uint64_t count);
using sub_e9425f0_t = void* (*)(std::uint64_t size, void* allocator);
using sub_e9e7970_t = std::uint64_t (*)(std::uint64_t size); // __chkstk

// Release function signature (vtable slot 0)
using release_fn_t = void (*)(sub_6759ea0_rbx*);

// Weak release function signature (vtable slot 1)
using weak_release_fn_t = void (*)(sub_6759ea0_rbx*);

// Dealloc function signature (vtable slot 2)
using dealloc_fn_t = void (*)(void* allocator, void* ptr);

// Signature (x64 Microsoft ABI)
uintptr_t sub_6759ea0(void* first, void* last);

} // namespace native::helpers