#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_568cb30, reverse-engineered from the disassembly
// of [0x568cb30, 0x568cbc0), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568cb30_rcx {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    std::uint64_t contextPtr;     // +0x58: std::uint64_t R  (R/W cited: 0x568cb50:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568cb30_rdx {
    std::uint64_t data[2];        // +0x00: std::uint64_t[2] R  (R/W cited: 0x568cb42:R, 0x568cb45:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568cb30_rax {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // +0x01: std::uint8_t R  (R/W cited: 0x568cb72:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_568cb30_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x568cba6:W)
    std::uint8_t pad0x28[0x48];   // +0x28..+0x6f padding (no observed access)
    std::uint8_t f70;   // +0x70: std::uint8_t R  (R/W cited: 0x568cb35:R)
};
#pragma pack(pop)

// Results block written by sub_568c4e0 through its 4th argument (r9 = &frame_buf at rbp-0x40).
// Layout from buffer base (rbp-0x40): buf[0..1] at +0x00, ptr at +0x08 (overlaps buf[1]),
// len at +0x20, status at +0x30.
#pragma pack(push, 1)
struct sub_568cb30_results {
    std::uint64_t buf0;       // +0x00: rbp-0x40
    std::uint64_t ptr;        // +0x08: rbp-0x38
    std::uint8_t  pad0x10[0x10]; // +0x10..+0x1F
    std::uint64_t len;        // +0x20: rbp-0x20
    std::uint8_t  pad0x28[0x8];  // +0x28..+0x2F
    std::uint8_t  status;     // +0x30: rbp-0x10
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_568cb30_rcx, contextPtr) == 0x58, "sub_0x568cb30 rcx+0x58 field");
static_assert(sizeof(sub_568cb30_rcx) >= 0x60, "sub_0x568cb30 rcx sizeof lower bound");

static_assert(offsetof(sub_568cb30_rdx, data) == 0x0, "sub_0x568cb30 rdx+0x0 field");
static_assert(sizeof(sub_568cb30_rdx) >= 0x10, "sub_0x568cb30 rdx sizeof lower bound");

static_assert(offsetof(sub_568cb30_rax, f1) == 0x1, "sub_0x568cb30 rax+0x1 field");
static_assert(sizeof(sub_568cb30_rax) >= 0x2, "sub_0x568cb30 rax sizeof lower bound");

static_assert(offsetof(sub_568cb30_rsp, f20) == 0x20, "sub_0x568cb30 rsp+0x20 field");
static_assert(offsetof(sub_568cb30_rsp, f70) == 0x70, "sub_0x568cb30 rsp+0x70 field");
static_assert(sizeof(sub_568cb30_rsp) >= 0x71, "sub_0x568cb30 rsp sizeof lower bound");

static_assert(offsetof(sub_568cb30_results, ptr) == 0x08, "sub_0x568cb30 results ptr field");
static_assert(offsetof(sub_568cb30_results, len) == 0x20, "sub_0x568cb30 results len field");
static_assert(offsetof(sub_568cb30_results, status) == 0x30, "sub_0x568cb30 results status field");
static_assert(sizeof(sub_568cb30_results) >= 0x31, "sub_0x568cb30 results sizeof lower bound");

// Forward declarations for callees in the lift set
extern "C" void sub_568c4e0(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3, sub_568cb30_results* a4);
extern "C" void sub_e935700(void* dst, const void* src, std::uint64_t size, std::uint64_t a4);

// Function pointer type for data slot calls
using DataSlotFn = void(*)(std::uint64_t, std::uint64_t, std::uint64_t, std::uint64_t);

// Signature (x64 Microsoft ABI)
uintptr_t sub_568cb30(void* self, const void* input);

} // namespace native::helpers