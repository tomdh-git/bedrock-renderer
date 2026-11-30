#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_7a7870, reverse-engineered from the disassembly
// of [0x7a7870, 0x7a7aa0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_7a7870_rcx {
    void* begin;        // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x7a787f:R, 0x7a790f:R, 0x7a7993:R)
    std::uint64_t end;  // +0x08: std::uint64_t R  (R/W cited: 0x7a7882:R, 0x7a7996:R, 0x7a79dd:R)
    void* capacity;     // +0x10: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x7a7890:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_7a7870_r8 {
    std::uint64_t data[2];  // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x7a797f:R, 0x7a7986:R, 0x7a798f:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_7a7870_rax {
    void* vtable;   // +0x00: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x7a7943:R)
    void* allocate; // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x7a7912:R, 0x7a7946:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_7a7870_rcx, begin) == 0x0, "sub_0x7a7870 rcx+0x0 field");
static_assert(offsetof(sub_7a7870_rcx, end) == 0x8, "sub_0x7a7870 rcx+0x8 field");
static_assert(offsetof(sub_7a7870_rcx, capacity) == 0x10, "sub_0x7a7870 rcx+0x10 field");
static_assert(sizeof(sub_7a7870_rcx) >= 0x18, "sub_0x7a7870 rcx sizeof lower bound");

static_assert(offsetof(sub_7a7870_r8, data) == 0x0, "sub_0x7a7870 r8+0x0 field");
static_assert(sizeof(sub_7a7870_r8) >= 0x10, "sub_0x7a7870 r8 sizeof lower bound");

static_assert(offsetof(sub_7a7870_rax, vtable) == 0x0, "sub_0x7a7870 rax+0x0 field");
static_assert(offsetof(sub_7a7870_rax, allocate) == 0x8, "sub_0x7a7870 rax+0x8 field");
static_assert(sizeof(sub_7a7870_rax) >= 0x10, "sub_0x7a7870 rax sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from disassembly.
// rcx = vector*, rdx = insert_position, r8 = source_data
// Returns uintptr_t (passed to sub_130ee0 via tail call)
uintptr_t sub_7a7870(void* vector, void* insert_pos, void* src_data);

} // namespace native::helpers