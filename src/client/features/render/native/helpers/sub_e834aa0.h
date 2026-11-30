#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e834aa0, reverse-engineered from the disassembly
// of [0xe834aa0, 0xe834b4d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e834aa0_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // begin, end pointers  (R/W cited: 0xe834aa9:R, 0xe834ae8:R, 0xe834b1e:W)
    // // +0x08: std::uint64_t R  (R/W cited: 0xe834ab4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xe834aeb:R, 0xe834b21:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e834aa0_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xe834ac9:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e834aa0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe834b33:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e834aa0_rcx, f0) == 0x0, "sub_0xe834aa0 rcx+0x0 field");
static_assert(offsetof(sub_e834aa0_rcx, f10) == 0x10, "sub_0xe834aa0 rcx+0x10 field");
static_assert(sizeof(sub_e834aa0_rcx) >= 0x18, "sub_0xe834aa0 rcx sizeof lower bound");

static_assert(offsetof(sub_e834aa0_rdi, f0) == 0x0, "sub_0xe834aa0 rdi+0x0 field");
static_assert(sizeof(sub_e834aa0_rdi) >= 0x8, "sub_0xe834aa0 rdi sizeof lower bound");

static_assert(offsetof(sub_e834aa0_rsp, f20) == 0x20, "sub_0xe834aa0 rsp+0x20 field");
static_assert(sizeof(sub_e834aa0_rsp) >= 0x28, "sub_0xe834aa0 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_e81da20(void* ptr);
extern "C" void sub_e935700(void* ptr, std::uint64_t arg);

// Signature (x64 Microsoft ABI) - return type and arguments derived from usage:
// self is rcx, returns uintptr_t (rax at ret), no other registers used for return
uintptr_t sub_e834aa0(void* self);

} // namespace native::helpers