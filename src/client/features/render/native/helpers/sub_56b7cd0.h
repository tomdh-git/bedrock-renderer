#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b7cd0, reverse-engineered from the disassembly
// of [0x56b7cd0, 0x56b7e3b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7cd0_rcx {
    void* f0;       // +0x00: void* R/W // buffer start pointer (W: 0x56b7d73, 0x56b7e02)
    void* f8;       // +0x08: void* R/W // buffer current pointer (W: 0x56b7d76, 0x56b7e02)
    void* f10;      // +0x10: void* R/W // buffer end pointer (W: 0x56b7d7d)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56b7cd0_r8 {
    void* f0;       // +0x00: void* R   // source end pointer (R: 0x56b7d88)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56b7cd0_r9 {
    void* f0;       // +0x00: void* R   // source start pointer (R: 0x56b7d85)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// This is the allocator vtable from global 0x1233E1A8
#pragma pack(push, 1)
struct sub_56b7cd0_rax {
    void* f0;       // +0x00: void* R   // vtable[0]
    void* f8;       // +0x08: void* R   // vtable[1] = allocator function (R: 0x56b7d29, 0x56b7d5a)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56b7cd0_rbp {
    std::uint64_t f0; // +0x00: uint64_t W // stack cookie (W: 0x56b7ce1)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b7cd0_rcx, f0) == 0x0, "sub_0x56b7cd0 rcx+0x0 field");
static_assert(offsetof(sub_56b7cd0_rcx, f8) == 0x8, "sub_0x56b7cd0 rcx+0x8 field");
static_assert(offsetof(sub_56b7cd0_rcx, f10) == 0x10, "sub_0x56b7cd0 rcx+0x10 field");
static_assert(sizeof(sub_56b7cd0_rcx) >= 0x18, "sub_0x56b7cd0 rcx sizeof lower bound");

static_assert(offsetof(sub_56b7cd0_r8, f0) == 0x0, "sub_0x56b7cd0 r8+0x0 field");
static_assert(sizeof(sub_56b7cd0_r8) >= 0x8, "sub_0x56b7cd0 r8 sizeof lower bound");

static_assert(offsetof(sub_56b7cd0_r9, f0) == 0x0, "sub_0x56b7cd0 r9+0x0 field");
static_assert(sizeof(sub_56b7cd0_r9) >= 0x8, "sub_0x56b7cd0 r9 sizeof lower bound");

static_assert(offsetof(sub_56b7cd0_rax, f0) == 0x0, "sub_0x56b7cd0 rax+0x0 field");
static_assert(offsetof(sub_56b7cd0_rax, f8) == 0x8, "sub_0x56b7cd0 rax+0x8 field");
static_assert(sizeof(sub_56b7cd0_rax) >= 0x10, "sub_0x56b7cd0 rax sizeof lower bound");

static_assert(offsetof(sub_56b7cd0_rbp, f0) == 0x0, "sub_0x56b7cd0 rbp+0x0 field");
static_assert(sizeof(sub_56b7cd0_rbp) >= 0x8, "sub_0x56b7cd0 rbp sizeof lower bound");

// Boundary functions (signatures inferred from call sites)
[[noreturn]] void sub_75b60(std::uint64_t);           // 0x75b60: boundary=stl, called with rdx=count
void* sub_9bc830(std::size_t);                         // 0x9bc830: boundary=alloc, called with rcx=size
void sub_56b7280(void*, void*, void*, void*);          // 0x56b7280: lifted, called with rcx=dest, rdx=src, r8=src_end, r9=src_start

// Signature (x64 Microsoft ABI)
void* sub_56b7cd0(void* self, std::uint64_t count, void* src_end, void* src_start);

} // namespace native::helpers