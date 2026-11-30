#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56b7f40, reverse-engineered from the disassembly
// of [0x56b7f40, 0x56b8083), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (the container object) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7f40_container {
    void* f0;            // +0x00: void* R/W // vtable pointer (R/W cited: 0x56b7fa9:R, 0x56b7fda:R, 0x56b7ff2:W)
    void* begin;         // +0x08: void* W   // begin pointer (R/W cited: 0x56b7ff5:W)
    void* end;           // +0x10: void* W   // end pointer (R/W cited: 0x56b7ffc:W)
    void* capacity;      // +0x18: void* W   // capacity pointer (inferred from vector layout)
};
#pragma pack(pop)

// Struct for base register r8 (source end pointer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56b7f40_src_end {
    std::uint64_t f0;    // +0x00: std::uint64_t R  (R/W cited: 0x56b8003:R)
};
#pragma pack(pop)

// Struct for base register r9 (source begin pointer) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56b7f40_src_begin {
    std::uint64_t f0;    // +0x00: std::uint64_t R  (R/W cited: 0x56b8000:R)
};
#pragma pack(pop)

// Struct for base register rax (allocator vtable) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56b7f40_alloc_vtable {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* allocate;              // +0x08: void* R/W // vtable slot 1 = allocate (R/W cited: 0x56b7fac:R, 0x56b7fdd:R, 0x56b8047:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b7f40_container, f0) == 0x0, "sub_0x56b7f40 container+0x0 field");
static_assert(offsetof(sub_56b7f40_container, begin) == 0x8, "sub_0x56b7f40 container+0x8 field");
static_assert(offsetof(sub_56b7f40_container, end) == 0x10, "sub_0x56b7f40 container+0x10 field");
static_assert(sizeof(sub_56b7f40_container) >= 0x18, "sub_0x56b7f40 container sizeof lower bound");

static_assert(offsetof(sub_56b7f40_src_end, f0) == 0x0, "sub_0x56b7f40 src_end+0x0 field");
static_assert(sizeof(sub_56b7f40_src_end) >= 0x8, "sub_0x56b7f40 src_end sizeof lower bound");

static_assert(offsetof(sub_56b7f40_src_begin, f0) == 0x0, "sub_0x56b7f40 src_begin+0x0 field");
static_assert(sizeof(sub_56b7f40_src_begin) >= 0x8, "sub_0x56b7f40 src_begin sizeof lower bound");

static_assert(offsetof(sub_56b7f40_alloc_vtable, allocate) == 0x8, "sub_0x56b7f40 alloc_vtable+0x8 field");
static_assert(sizeof(sub_56b7f40_alloc_vtable) >= 0x10, "sub_0x56b7f40 alloc_vtable sizeof lower bound");

// Signature (x64 Microsoft ABI) - derived from disassembly:
// rcx = container (this), rdx = count, r8 = src_end_ptr, r9 = src_begin_ptr
// Returns container pointer in rax.
void* sub_56b7f40(void* container, std::uintptr_t count, void* src_end_ptr, void* src_begin_ptr);

} // namespace native::helpers