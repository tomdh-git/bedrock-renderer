#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56b7710, reverse-engineered from the disassembly
// of [0x56b7710, 0x56b788f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7710_rcx {
    std::uint64_t allocator_ptr;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56b776f:R, 0x56b77a0:R, 0x56b77bc:W)
    std::uint64_t current_ptr;     // // +0x08: std::uint64_t W  (R/W cited: 0x56b77c0:W, 0x56b7853:W)
    std::uint64_t end_ptr;         // // +0x10: std::uint64_t W  (R/W cited: 0x56b77d0:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7710_rdx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t allocate_fn;   // // +0x08: std::uint64_t R  (R/W cited: 0x56b7772:R, 0x56b77a3:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7710_r8 {
    std::uint64_t source_head;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b77d5:R)
    std::uint8_t pad0x08[0x110];   // +0x08..+0x117 padding (no observed access)
    std::uint64_t source_data1[2];   // // +0x118: std::uint64_t[2] R  (R/W cited: 0x56b781b:R)
    std::uint64_t source_data2[2];   // // +0x128: std::uint64_t[2] R  (R/W cited: 0x56b7822:R)
    // // +0x135: std::uint64_t R  (R/W cited: 0x56b7810:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x138[0x5];   // +0x138..+0x13c padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7710_r9 {
    std::uint64_t dest_head;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b77d8:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7710_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint64_t saved_rbp;   // // +0x50: std::uint64_t R  (R/W cited: 0x56b771e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b7710_rcx, allocator_ptr) == 0x0, "sub_0x56b7710 rcx+0x0 field");
static_assert(offsetof(sub_56b7710_rcx, current_ptr) == 0x8, "sub_0x56b7710 rcx+0x8 field");
static_assert(offsetof(sub_56b7710_rcx, end_ptr) == 0x10, "sub_0x56b7710 rcx+0x10 field");
static_assert(sizeof(sub_56b7710_rcx) >= 0x18, "sub_0x56b7710 rcx sizeof lower bound");

static_assert(offsetof(sub_56b7710_rdx, allocate_fn) == 0x8, "sub_0x56b7710 rdx+0x8 field");
static_assert(sizeof(sub_56b7710_rdx) >= 0x10, "sub_0x56b7710 rdx sizeof lower bound");

static_assert(offsetof(sub_56b7710_r8, source_head) == 0x0, "sub_0x56b7710 r8+0x0 field");
static_assert(offsetof(sub_56b7710_r8, source_data1) == 0x118, "sub_0x56b7710 r8+0x118 field");
static_assert(offsetof(sub_56b7710_r8, source_data2) == 0x128, "sub_0x56b7710 r8+0x128 field");
static_assert(sizeof(sub_56b7710_r8) >= 0x138, "sub_0x56b7710 r8 sizeof lower bound");

static_assert(offsetof(sub_56b7710_r9, dest_head) == 0x0, "sub_0x56b7710 r9+0x0 field");
static_assert(sizeof(sub_56b7710_r9) >= 0x8, "sub_0x56b7710 r9 sizeof lower bound");

static_assert(offsetof(sub_56b7710_rsp, saved_rbp) == 0x50, "sub_0x56b7710 rsp+0x50 field");
static_assert(sizeof(sub_56b7710_rsp) >= 0x58, "sub_0x56b7710 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage:
// rcx = BgfxFrameBuilder* (this), rdx = uint64_t count, r8 = SourceBuffer*, r9 = DestBuffer*
// Returns uintptr_t (allocated buffer pointer or 0)
uintptr_t sub_56b7710(void* self, std::uint64_t count, void* src, void* dst);

} // namespace native::helpers