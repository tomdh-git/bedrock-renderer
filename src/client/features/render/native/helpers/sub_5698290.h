#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5698290, reverse-engineered from the disassembly
// of [0x5698290, 0x56983b3), Minecraft Windows 1.26.62.01. Offsets and widths come
// straight from the instruction operands; field NAMES/MEANINGS are descriptive
// comments, not proven identifiers. One struct per base register that is dereferenced.
// Field f<hex> is at offset 0x<hex>. The structs are packed (#pragma pack(1)) so
// every declared field sits exactly at its observed offset and offsetof() matches it.
// The real object may have compiler-inserted alignment padding, so sizeof is a lower
// bound, not an exact size.

// Layout for base register rcx (the state object, a0). Note: rcx is reused in block 0
// to hold the game global at 0x1233E1A8 (its vtable slot 1 is the allocator), so f0
// documents that global's vtable slot rather than a field of the state object.
#pragma pack(push, 1)
struct sub_5698290_rcx {
    void* f0;                          // +0x00  vtable slot 1 of global 0x1233E1A8 = allocator (block 0)
    std::uint8_t pad0x08[0x18];        // +0x08..0x1f padding (no observed access)
    std::uint8_t f20;                  // +0x20  byte slot; address taken (&state->f20 passed to sub_42a4c0)
    std::uint8_t pad0x21[0x7];         // +0x21..0x27 padding (no observed access)
    void* f28;                         // +0x28  slot-array current pointer (R: 0x56982ef, 0x5698337; RW: 0x56982fc)
    void* f30;                         // +0x30  slot-array end pointer (R: 0x56982f3, 0x569833b; compared 64-bit)
    std::uint64_t f38;                 // +0x38  record-array base pointer (R: 0x569832b, 0x5698356)
    std::uint64_t f40;                 // +0x40  record-array current pointer (R: 0x569832f, 0x5698337; RW: 0x569834f)
    std::uint64_t f48;                 // +0x48  record-array end value (R: 0x5698337; compared 64-bit)
    void* f50;                         // +0x50  per-record value stored into each record (R: 0x5698333)
};
#pragma pack(pop)

// Layout for base register r8 (the value object, a2) and for the 0x50-byte records
// appended to the second vector.
#pragma pack(push, 1)
struct sub_5698290_r8 {
    std::uint64_t f0[2];               // +0x00  two qwords (R: 0x56982dc, 0x56982df; W: 0x569833d, 0x5698340)
    std::uint8_t pad0x10[0x30];        // +0x10..0x3f padding (no observed access)
    std::uint8_t f40;                  // +0x40  byte written 0 (W: 0x5698344)
    std::uint8_t pad0x41[0x7];         // +0x41..0x47 padding (no observed access)
    std::uint32_t f48;                 // +0x48  dword written 0xFFFFFFFF (W: 0x5698348)
};
#pragma pack(pop)

static_assert(offsetof(sub_5698290_rcx, f0) == 0x0, "sub_0x5698290 rcx+0x0 field");
static_assert(offsetof(sub_5698290_rcx, f20) == 0x20, "sub_0x5698290 rcx+0x20 field");
static_assert(offsetof(sub_5698290_rcx, f28) == 0x28, "sub_0x5698290 rcx+0x28 field");
static_assert(offsetof(sub_5698290_rcx, f30) == 0x30, "sub_0x5698290 rcx+0x30 field");
static_assert(offsetof(sub_5698290_rcx, f38) == 0x38, "sub_0x5698290 rcx+0x38 field");
static_assert(offsetof(sub_5698290_rcx, f40) == 0x40, "sub_0x5698290 rcx+0x40 field");
static_assert(offsetof(sub_5698290_rcx, f48) == 0x48, "sub_0x5698290 rcx+0x48 field");
static_assert(offsetof(sub_5698290_rcx, f50) == 0x50, "sub_0x5698290 rcx+0x50 field");
static_assert(sizeof(sub_5698290_rcx) >= 0x58, "sub_0x5698290 rcx sizeof lower bound");

static_assert(offsetof(sub_5698290_r8, f0) == 0x0, "sub_0x5698290 r8+0x0 field");
static_assert(offsetof(sub_5698290_r8, f40) == 0x40, "sub_0x5698290 r8+0x40 field");
static_assert(offsetof(sub_5698290_r8, f48) == 0x48, "sub_0x5698290 r8+0x48 field");
static_assert(sizeof(sub_5698290_r8) >= 0x4c, "sub_0x5698290 r8 sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = state object (a0), RDX = a1 (not read here),
// R8 = value object (a2); the function returns the allocated node (RDI) in RAX.
uintptr_t sub_5698290(void* a0, void* a1, void* a2);

} // namespace native::helpers
