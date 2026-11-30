#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_ac130, reverse-engineered from the disassembly
// of [0xac130, 0xac2c6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac130_rcx {
    void* vtable;              // +0x00: void* R // vtable-call slot(s) slot 0,1,3,4,257  (R/W cited: 0xac21a:R, 0xac240:R)
    std::uint8_t pad0x08[0x18]; // +0x08..+0x1f padding (no observed access)
    std::uint64_t allocIndex;  // +0x20: std::uint64_t R/W  (R/W cited: 0xac140:R, 0xac258:W)
    void* poolBase;            // +0x28: void* R // vtable-call slot(s) slot 0,1,3,4,257  (R/W cited: 0xac183:R)
    std::uint8_t pad0x30[0x10]; // +0x30..+0x3f padding (no observed access)
    void* bucketArray;         // +0x40: void* R/W  (R/W cited: 0xac14d:R, 0xac289:W)
    std::uint8_t pad0x48[0x8];  // +0x48..+0x4f padding (no observed access)
    void* allocator;           // +0x50: void* R // vtable-call slot(s) slot 12  (R/W cited: 0xac268:R)
    std::uint8_t pad0x58[0x8];  // +0x58..+0x5f padding (no observed access)
    void* freeList;            // +0x60: void* R // vtable-call slot(s) slot 0,1,3,4,257  (R/W cited: 0xac1a4:R, 0xac1f4:R, 0xac295:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac130_rdx {
    std::uint8_t pad0x00[0x38]; // +0x00..+0x37 padding (no observed access)
    void* next;                 // +0x38: void* R/W // vtable-call slot(s) slot 0,5,10,12  (R/W cited: 0xac161:R, 0xac231:R, 0xac250:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac130_r12 {
    void* value;                // +0x00: void* R/W // vtable-call slot(s) slot 7  (R/W cited: 0xac1cc:R, 0xac210:W, 0xac260:W)
    void* payload;              // +0x08: void* R/W // vtable-call slot(s) slot 7  (R/W cited: 0xac1da:R, 0xac284:W, 0xac2ad:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac130_rax {
    void* basePtr;              // +0x00: void* R // vtable-call slot(s) slot 0,7,10,12  (R/W cited: 0xac1bb:R, 0xac1ff:R, 0xac2a0:R)
    std::uint64_t headIndex;    // +0x08: std::uint64_t R/W // vtable-call slot(s) slot 0,1,4,7,10,12,257  (R/W cited: 0xac1b4:R, 0xac1f8:R, 0xac214:W, 0xac21d:R, 0xac264:W, 0xac299:R, 0xac2a9:W)
    std::uint8_t pad0x10[0x8];  // +0x10..+0x17 padding (no observed access)
    void* nodeArray;            // +0x18: void* R  (R/W cited: 0xac1be:R, 0xac202:R)
    void* nodeVtable;           // +0x20: void* R // vtable-call slot(s) slot 0,1,257  (R/W cited: 0xac243:R)
    std::uint8_t pad0x28[0x7e0]; // +0x28..+0x807 padding (no observed access)
    std::uint64_t zeroMarker;   // +0x808: std::uint64_t W  (R/W cited: 0xac279:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_ac130_rdi {
    std::uint8_t pad0x00[0x38]; // +0x00..+0x37 padding (no observed access)
    void* bucketTag;            // +0x38: void* W  (R/W cited: 0xac17a:W, 0xac22d:W; instruction writes 8 bytes via mov [rdi+0x38], reg64)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_ac130_rcx, vtable) == 0x0, "sub_0xac130 rcx+0x0 field");
static_assert(offsetof(sub_ac130_rcx, allocIndex) == 0x20, "sub_0xac130 rcx+0x20 field");
static_assert(offsetof(sub_ac130_rcx, poolBase) == 0x28, "sub_0xac130 rcx+0x28 field");
static_assert(offsetof(sub_ac130_rcx, bucketArray) == 0x40, "sub_0xac130 rcx+0x40 field");
static_assert(offsetof(sub_ac130_rcx, allocator) == 0x50, "sub_0xac130 rcx+0x50 field");
static_assert(offsetof(sub_ac130_rcx, freeList) == 0x60, "sub_0xac130 rcx+0x60 field");
static_assert(sizeof(sub_ac130_rcx) >= 0x68, "sub_0xac130 rcx sizeof lower bound");

static_assert(offsetof(sub_ac130_rdx, next) == 0x38, "sub_0xac130 rdx+0x38 field");
static_assert(sizeof(sub_ac130_rdx) >= 0x40, "sub_0xac130 rdx sizeof lower bound");

static_assert(offsetof(sub_ac130_r12, value) == 0x0, "sub_0xac130 r12+0x0 field");
static_assert(offsetof(sub_ac130_r12, payload) == 0x8, "sub_0xac130 r12+0x8 field");
static_assert(sizeof(sub_ac130_r12) >= 0x10, "sub_0xac130 r12 sizeof lower bound");

static_assert(offsetof(sub_ac130_rax, basePtr) == 0x0, "sub_0xac130 rax+0x0 field");
static_assert(offsetof(sub_ac130_rax, headIndex) == 0x8, "sub_0xac130 rax+0x8 field");
static_assert(offsetof(sub_ac130_rax, nodeArray) == 0x18, "sub_0xac130 rax+0x18 field");
static_assert(offsetof(sub_ac130_rax, nodeVtable) == 0x20, "sub_0xac130 rax+0x20 field");
static_assert(offsetof(sub_ac130_rax, zeroMarker) == 0x808, "sub_0xac130 rax+0x808 field");
static_assert(sizeof(sub_ac130_rax) >= 0x810, "sub_0xac130 rax sizeof lower bound");

static_assert(offsetof(sub_ac130_rdi, bucketTag) == 0x38, "sub_0xac130 rdi+0x38 field");
static_assert(sizeof(sub_ac130_rdi) >= 0x40, "sub_0xac130 rdi sizeof lower bound");

// Signature (x64 Microsoft ABI) - two pointer arguments, returns uintptr_t (0 or 1)
uintptr_t sub_ac130(void* self, void* a1);

} // namespace native::helpers