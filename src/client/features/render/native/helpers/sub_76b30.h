#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_76b30, reverse-engineered from the disassembly
// of [0x76b30, 0x76d48), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_76b30_rcx {
    void* begin;        // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x76b3f:R, 0x76b94:R, 0x76be4:R, 0x76c00:R, 0x76c36:W)
    std::uint64_t end;  // +0x08: std::uint64_t R/W  (R/W cited: 0x76b42:R, 0x76c3d:W)
    void* capacity_end; // +0x10: void* R/W  (R/W cited: 0x76c03:R, 0x76c41:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_76b30_rdx {
    std::uint8_t fill_byte;   // +0x00: std::uint8_t RW/W  (R/W cited: 0x76ca0:W, 0x76ccd:RW)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t alloc_fn;   // +0x08: std::uint64_t R  (R/W cited: 0x76b97:R, 0x76be7:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_76b30_rdi {
    std::uint8_t fill_byte;   // +0x00: std::uint8_t W  (R/W cited: 0x76cf0:W)
    std::uint8_t pad0x01[0x26];   // +0x01..+0x26 padding (no observed access)
    std::uint8_t alignment_pad; // +0x27: std::uint8_t R  (R/W cited: 0x76b89:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_76b30_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t error_slot;     // +0x20: std::uint64_t W  (R/W cited: 0x76d2e:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_76b30_rcx, begin) == 0x0, "sub_0x76b30 rcx+0x0 field");
static_assert(offsetof(sub_76b30_rcx, end) == 0x8, "sub_0x76b30 rcx+0x8 field");
static_assert(offsetof(sub_76b30_rcx, capacity_end) == 0x10, "sub_0x76b30 rcx+0x10 field");
static_assert(sizeof(sub_76b30_rcx) >= 0x18, "sub_0x76b30 rcx sizeof lower bound");

static_assert(offsetof(sub_76b30_rdx, fill_byte) == 0x0, "sub_0x76b30 rdx+0x0 field");
static_assert(offsetof(sub_76b30_rdx, alloc_fn) == 0x8, "sub_0x76b30 rdx+0x8 field");
static_assert(sizeof(sub_76b30_rdx) >= 0x10, "sub_0x76b30 rdx sizeof lower bound");

static_assert(offsetof(sub_76b30_rdi, fill_byte) == 0x0, "sub_0x76b30 rdi+0x0 field");
static_assert(offsetof(sub_76b30_rdi, alignment_pad) == 0x27, "sub_0x76b30 rdi+0x27 field");
static_assert(sizeof(sub_76b30_rdi) >= 0x28, "sub_0x76b30 rdi sizeof lower bound");

static_assert(offsetof(sub_76b30_rsp, error_slot) == 0x20, "sub_0x76b30 rsp+0x20 field");
static_assert(sizeof(sub_76b30_rsp) >= 0x28, "sub_0x76b30 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = container* (this), rdx = new_size (uint64_t), r8 = fill_value (uintptr_t)
// Returns uintptr_t (new begin pointer or 0 on failure)
uintptr_t sub_76b30(void* container, std::uint64_t new_size, std::uintptr_t fill_value);

} // namespace native::helpers