#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e80bf90, reverse-engineered from the disassembly
// of [0xe80bf90, 0xe80c17f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80bf90_rcx {
    void* begin;        // +0x00: void* R/W // vector begin pointer (R/W cited: 0xe80bfa0:R, 0xe80bfd0:R, 0xe80bfec:R, 0xe80c05a:R, 0xe80c098:R, 0xe80c0cf:W)
    std::uint64_t end;  // +0x08: std::uint64_t R/W // vector end pointer (R/W cited: 0xe80bfbd:R, 0xe80bfef:R, 0xe80c062:R, 0xe80c0d8:W)
    void* capacity;     // +0x10: void* R/W // vector capacity pointer (R/W cited: 0xe80bfa3:R, 0xe80c09b:R, 0xe80c0e0:W)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80bf90_r14 {
    std::uint64_t element;  // +0x00: std::uint64_t R/W // element value during copy/destroy (R/W cited: 0xe80c040:R, 0xe80c043:W, 0xe80c079:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80bf90_rax {
    std::uint8_t byte0;          // +0x00: std::uint8_t RW/W // accessed during copy loop (R/W cited: 0xe80c039:RW, 0xe80c04a:W, 0xe80c06d:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t allocator_vfn; // +0x08: std::uint64_t R // vtable slot 1 of allocator (R/W cited: 0xe80bfd3:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e80bf90_rsp {
    std::uint8_t pad0x00[0x20];  // +0x00..+0x1f padding (no observed access)
    std::uint64_t error_arg;     // +0x20: std::uint64_t W // argument for error handler (R/W cited: 0xe80c165:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e80bf90_rcx, begin) == 0x0, "sub_0xe80bf90 rcx+0x0 field");
static_assert(offsetof(sub_e80bf90_rcx, end) == 0x8, "sub_0xe80bf90 rcx+0x8 field");
static_assert(offsetof(sub_e80bf90_rcx, capacity) == 0x10, "sub_0xe80bf90 rcx+0x10 field");
static_assert(sizeof(sub_e80bf90_rcx) >= 0x18, "sub_0xe80bf90 rcx sizeof lower bound");

static_assert(offsetof(sub_e80bf90_r14, element) == 0x0, "sub_0xe80bf90 r14+0x0 field");
static_assert(sizeof(sub_e80bf90_r14) >= 0x8, "sub_0xe80bf90 r14 sizeof lower bound");

static_assert(offsetof(sub_e80bf90_rax, byte0) == 0x0, "sub_0xe80bf90 rax+0x0 field");
static_assert(offsetof(sub_e80bf90_rax, allocator_vfn) == 0x8, "sub_0xe80bf90 rax+0x8 field");
static_assert(sizeof(sub_e80bf90_rax) >= 0x10, "sub_0xe80bf90 rax sizeof lower bound");

static_assert(offsetof(sub_e80bf90_rsp, error_arg) == 0x20, "sub_0xe80bf90 rsp+0x20 field");
static_assert(sizeof(sub_e80bf90_rsp) >= 0x28, "sub_0xe80bf90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = this (vector*), rdx = new_size (uint64_t)
// Returns: uintptr_t (original begin pointer)
uintptr_t sub_e80bf90(void* self, std::uint64_t new_size);

} // namespace native::helpers