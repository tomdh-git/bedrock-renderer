#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66d93c0, reverse-engineered from the disassembly
// of [0x66d93c0, 0x66d96cd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rbx = self, r8 = key, r9 = vtable,
// r12 = node). Field is at the offset shown. The struct is packed (#pragma pack(1)) so every
// declared field sits exactly at its observed offset and offsetof() matches it. The real
// object may have compiler-inserted alignment padding, so sizeof is a lower bound, not an
// exact size.

// Struct for base register rcx/rbx (the `self` object). Dereferenced at +0x00 (vtable),
// +0x38 (slot table base) and +0x42 (slot count). (R/W cited: 0x66d93e3:R, 0x66d95e0:R,
// 0x66d95e4:R, 0x66d9649:R)
// +0x08 is not actually dereferenced (0x66d9649 is `lea rcx,[rbx+8]`, an address computation),
// so it is covered by padding only.
#pragma pack(push, 1)
struct sub_66d93c0_rcx {
    void* vtable;      // +0x00: void* R  vtable pointer             (0x66d93e3:R)
    std::uint8_t pad0x08[0x30];  // +0x08..+0x37 padding (no observed access)
    void* table;       // +0x38: void* R  slot table base            (0x66d95e0:R)
    std::uint8_t pad0x40[0x2];   // +0x40..+0x41 padding (no observed access)
    std::uint16_t count; // +0x42: std::uint16_t R  slot count       (0x66d95e4:R)
};
#pragma pack(pop)

// Struct for base register r8 (the search key). Dereferenced at +0x00. (R/W cited: 0x66d93e6:R)
#pragma pack(push, 1)
struct sub_66d93c0_r8 {
    std::uint64_t key; // +0x00: std::uint64_t R  search key value   (0x66d93e6:R)
};
#pragma pack(pop)

// Struct for base register r9 (the vtable object, i.e. self->f0). Dereferenced at +0x3B0
// (sentinel), +0x3C0 (bucket array base) and +0x3D8 (index source). (R/W cited:
// 0x66d93f3:R, 0x66d93fa:R, 0x66d93e9:R)
#pragma pack(push, 1)
struct sub_66d93c0_r9 {
    std::uint8_t pad0x00[0x3b0];  // +0x00..+0x3af padding (no observed access)
    std::uint64_t sentinel;   // +0x3b0: std::uint64_t R  chain sentinel (0x66d93f3:R)
    std::uint8_t pad0x3b8[0x8]; // +0x3b8..+0x3bf padding (no observed access)
    std::uint64_t bucketArray;// +0x3c0: std::uint64_t R  bucket array base (0x66d93fa:R)
    std::uint8_t pad0x3c8[0x10];// +0x3c8..+0x3d7 padding (no observed access)
    std::uint64_t indexSource;// +0x3d8: std::uint64_t R  index source  (0x66d93e9:R)
};
#pragma pack(pop)

// Struct for base register r12 (a chain node). Dereferenced at +0x08 (next), +0x10 (key),
// +0x18 (start) and +0x20 (end). (R/W cited: 0x66d9429:R, 0x66d9413:R, 0x66d942e:R,
// 0x66d943e:R, 0x66d9443:R, 0x66d957e:R, 0x66d9583:R)
// Note: +0x10 is read as an 8-byte value (cmp rcx,[r12+0x10]), so it is std::uint64_t,
// not a single byte.
#pragma pack(push, 1)
struct sub_66d93c0_r12 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* next;      // +0x08: void* R  next node pointer     (0x66d9429:R)
    std::uint64_t key;   // +0x10: std::uint64_t R  node key  (0x66d9413:R, 0x66d942e:R)
    void* start;     // +0x18: void* R  range start           (0x66d943e:R, 0x66d957e:R)
    void* end;       // +0x20: void* R  range end             (0x66d9443:R, 0x66d9583:R)
};
#pragma pack(pop)

// sizeof lower bounds (largest observed offset plus width per struct).

static_assert(offsetof(sub_66d93c0_rcx, vtable) == 0x0, "sub_0x66d93c0 rcx+0x0 field");
static_assert(offsetof(sub_66d93c0_rcx, table) == 0x38, "sub_0x66d93c0 rcx+0x38 field");
static_assert(offsetof(sub_66d93c0_rcx, count) == 0x42, "sub_0x66d93c0 rcx+0x42 field");
static_assert(sizeof(sub_66d93c0_rcx) >= 0x44, "sub_0x66d93c0 rcx sizeof lower bound");

static_assert(offsetof(sub_66d93c0_r8, key) == 0x0, "sub_0x66d93c0 r8+0x0 field");
static_assert(sizeof(sub_66d93c0_r8) >= 0x8, "sub_0x66d93c0 r8 sizeof lower bound");

static_assert(offsetof(sub_66d93c0_r9, sentinel) == 0x3b0, "sub_0x66d93c0 r9+0x3b0 field");
static_assert(offsetof(sub_66d93c0_r9, bucketArray) == 0x3c0, "sub_0x66d93c0 r9+0x3c0 field");
static_assert(offsetof(sub_66d93c0_r9, indexSource) == 0x3d8, "sub_0x66d93c0 r9+0x3d8 field");
static_assert(sizeof(sub_66d93c0_r9) >= 0x3e0, "sub_0x66d93c0 r9 sizeof lower bound");

static_assert(offsetof(sub_66d93c0_r12, next) == 0x8, "sub_0x66d93c0 r12+0x8 field");
static_assert(offsetof(sub_66d93c0_r12, key) == 0x10, "sub_0x66d93c0 r12+0x10 field");
static_assert(offsetof(sub_66d93c0_r12, start) == 0x18, "sub_0x66d93c0 r12+0x18 field");
static_assert(offsetof(sub_66d93c0_r12, end) == 0x20, "sub_0x66d93c0 r12+0x20 field");
static_assert(sizeof(sub_66d93c0_r12) >= 0x28, "sub_0x66d93c0 r12 sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self, rdx=out, r8=key, r9=src; returns rdx (=out).
// Exact types are [open] and derived from the register usage in the listing.
uintptr_t sub_66d93c0(void* self, void* out, void* key, void* src);

} // namespace native::helpers
