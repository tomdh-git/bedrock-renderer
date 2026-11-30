#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_c2a80c0, reverse-engineered from the disassembly
// of [0xc2a80c0, 0xc2a81fa), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2a80c0_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xc2a818d:W, 0xc2a8196:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t W  (R/W cited: 0xc2a81b9:W, 0xc2a81e4:W)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0xc2a80cb:R, 0xc2a80fc:W)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 65  (R/W cited: 0xc2a8107:R)
    std::uint8_t pad0x30[0x10];   // +0x30..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 65  (R/W cited: 0xc2a80d8:R, 0xc2a81c0:W)
    std::uint8_t pad0x48[0x8];   // +0x48..+0x4f padding (no observed access)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 1,slot 12  (R/W cited: 0xc2a81a0:R)
    std::uint8_t pad0x58[0x8];   // +0x58..+0x5f padding (no observed access)
    void* f60;   // // +0x60: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 65  (R/W cited: 0xc2a8128:R, 0xc2a8171:R, 0xc2a81cc:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2a80c0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xc2a80e9:R, 0xc2a80f9:W)
    // // +0x08: std::uint64_t R  (R/W cited: 0xc2a80f0:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2a80c0_r14 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xc2a8150:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xc2a8159:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c2a80c0_rax {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xc2a813f:R, 0xc2a817c:R, 0xc2a81d7:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 1  (R/W cited: 0xc2a8138:R, 0xc2a8175:R, 0xc2a8190:W, 0xc2a8199:W, 0xc2a81d0:R, 0xc2a81e0:W)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xc2a8142:R, 0xc2a817f:R)
    std::uint8_t pad0x20[0x1e8];   // +0x20..+0x207 padding (no observed access)
    std::uint64_t f208;   // // +0x208: std::uint64_t W  (R/W cited: 0xc2a81ae:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c2a80c0_rcx, f0) == 0x0, "sub_0xc2a80c0 rcx+0x0 field");
static_assert(offsetof(sub_c2a80c0_rcx, f8) == 0x8, "sub_0xc2a80c0 rcx+0x8 field");
static_assert(offsetof(sub_c2a80c0_rcx, f20) == 0x20, "sub_0xc2a80c0 rcx+0x20 field");
static_assert(offsetof(sub_c2a80c0_rcx, f28) == 0x28, "sub_0xc2a80c0 rcx+0x28 field");
static_assert(offsetof(sub_c2a80c0_rcx, f40) == 0x40, "sub_0xc2a80c0 rcx+0x40 field");
static_assert(offsetof(sub_c2a80c0_rcx, f50) == 0x50, "sub_0xc2a80c0 rcx+0x50 field");
static_assert(offsetof(sub_c2a80c0_rcx, f60) == 0x60, "sub_0xc2a80c0 rcx+0x60 field");
static_assert(sizeof(sub_c2a80c0_rcx) >= 0x68, "sub_0xc2a80c0 rcx sizeof lower bound");

static_assert(offsetof(sub_c2a80c0_rdx, f0) == 0x0, "sub_0xc2a80c0 rdx+0x0 field");
static_assert(sizeof(sub_c2a80c0_rdx) >= 0x10, "sub_0xc2a80c0 rdx sizeof lower bound");

static_assert(offsetof(sub_c2a80c0_r14, f0) == 0x0, "sub_0xc2a80c0 r14+0x0 field");
static_assert(offsetof(sub_c2a80c0_r14, f8) == 0x8, "sub_0xc2a80c0 r14+0x8 field");
static_assert(sizeof(sub_c2a80c0_r14) >= 0x10, "sub_0xc2a80c0 r14 sizeof lower bound");

static_assert(offsetof(sub_c2a80c0_rax, f0) == 0x0, "sub_0xc2a80c0 rax+0x0 field");
static_assert(offsetof(sub_c2a80c0_rax, f8) == 0x8, "sub_0xc2a80c0 rax+0x8 field");
static_assert(offsetof(sub_c2a80c0_rax, f18) == 0x18, "sub_0xc2a80c0 rax+0x18 field");
static_assert(offsetof(sub_c2a80c0_rax, f208) == 0x208, "sub_0xc2a80c0 rax+0x208 field");
static_assert(sizeof(sub_c2a80c0_rax) >= 0x210, "sub_0xc2a80c0 rax sizeof lower bound");

// Forward declaration for sub_c2a8510 (callee at 0xc2a8510, not yet lifted)
uintptr_t sub_c2a8510(void*);

// Signature (x64 Microsoft ABI): rcx = this, rdx = a1
// Returns 1 on success (fast path), 0 on failure, or pointer from sub_c2a8510
uintptr_t sub_c2a80c0(void* self, void* a1);

} // namespace native::helpers