#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c27ec60, reverse-engineered from the disassembly
// of [0xc27ec60, 0xc27ed6d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ec60_rcx {
    std::uint64_t begin;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xc27ec7b:R, 0xc27ecf7:R, 0xc27ed2a:W)
    std::uint64_t end;     // // +0x08: std::uint64_t R/W  (R/W cited: 0xc27ec87:R, 0xc27ed34:W)
    std::uint64_t capacity; // // +0x10: std::uint64_t R/W  (R/W cited: 0xc27ecfa:R, 0xc27ed3f:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ec60_r12 {
    void* vtable;          // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc27eccc:R, 0xc27ece4:R)
    std::uint32_t refcount1; // // +0x08: std::uint32_t RW  (R/W cited: 0xc27ecc4:RW)
    std::uint32_t refcount2; // // +0x0c: std::uint32_t RW  (R/W cited: 0xc27ecdc:RW)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ec60_r15 {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;             // // +0x80: std::uint8_t R  (R/W cited: 0xc27eca0:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ec60_rax {
    void* vtable_slot0;    // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xc27ecd0:R)
    std::uint64_t vtable_slot1; // // +0x08: std::uint64_t R  (R/W cited: 0xc27ece8:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c27ec60_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;            // // +0x20: std::uint64_t W  (R/W cited: 0xc27ed53:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c27ec60_rcx, begin) == 0x0, "sub_0xc27ec60 rcx+0x0 field");
static_assert(offsetof(sub_c27ec60_rcx, end) == 0x8, "sub_0xc27ec60 rcx+0x8 field");
static_assert(offsetof(sub_c27ec60_rcx, capacity) == 0x10, "sub_0xc27ec60 rcx+0x10 field");
static_assert(sizeof(sub_c27ec60_rcx) >= 0x18, "sub_0xc27ec60 rcx sizeof lower bound");

static_assert(offsetof(sub_c27ec60_r12, vtable) == 0x0, "sub_0xc27ec60 r12+0x0 field");
static_assert(offsetof(sub_c27ec60_r12, refcount1) == 0x8, "sub_0xc27ec60 r12+0x8 field");
static_assert(offsetof(sub_c27ec60_r12, refcount2) == 0xc, "sub_0xc27ec60 r12+0xc field");
static_assert(sizeof(sub_c27ec60_r12) >= 0x10, "sub_0xc27ec60 r12 sizeof lower bound");

static_assert(offsetof(sub_c27ec60_r15, f80) == 0x80, "sub_0xc27ec60 r15+0x80 field");
static_assert(sizeof(sub_c27ec60_r15) >= 0x81, "sub_0xc27ec60 r15 sizeof lower bound");

static_assert(offsetof(sub_c27ec60_rax, vtable_slot0) == 0x0, "sub_0xc27ec60 rax+0x0 field");
static_assert(offsetof(sub_c27ec60_rax, vtable_slot1) == 0x8, "sub_0xc27ec60 rax+0x8 field");
static_assert(sizeof(sub_c27ec60_rax) >= 0x10, "sub_0xc27ec60 rax sizeof lower bound");

static_assert(offsetof(sub_c27ec60_rsp, f20) == 0x20, "sub_0xc27ec60 rsp+0x20 field");
static_assert(sizeof(sub_c27ec60_rsp) >= 0x28, "sub_0xc27ec60 rsp sizeof lower bound");

// Forward declarations for callees in the lift set
uintptr_t sub_c27ed70(void* arg);
void sub_e935700(std::uint64_t arg);

// Signature (x64 Microsoft ABI) - deduced from prologue and register usage:
// rcx = self (render context), rdx = base_ptr, r8 = end_shifted, r9 = capacity_shifted
// Returns uintptr_t (likely the base pointer or status)
uintptr_t sub_c27ec60(void* self, std::uint64_t base_ptr, std::uint64_t end_shifted, std::uint64_t capacity_shifted);

} // namespace native::helpers