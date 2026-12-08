#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_675a5f0, reverse-engineered from the disassembly
// of [0x675a5f0, 0x675a93e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Overlapping accesses (e.g. 8-byte field at +0x8 and 4-byte refcount at +0xC)
// are subsumed by the wider 16-byte field; no separate field is declared for them.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a5f0_rcx {
    void* f0[2];   // +0x00: void*[2] R/W // pointer fields slot 0,slot 1  (R/W cited: 0x675a675:R, 0x675a67b:W, 0x675a6f5:R, 0x675a6fb:W, 0x675a744:R, 0x675a752:W, 0x675a8d7:W; +0x08: 0x675a681:R, 0x675a689:W, 0x675a701:R, 0x675a709:W, 0x675a74a:R, 0x675a8d3:R; +0x0C refcount subsumed)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a5f0_rdx {
    void* f0[2];   // +0x00: void*[2] R/W // pointer fields slot 0,slot 1  (R/W cited: 0x675a6b5:R, 0x675a6bb:W, 0x675a77d:R, 0x675a780:W; +0x08: 0x675a6c1:R, 0x675a6c9:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a5f0_r8 {
    void* f0;   // +0x00: void* R // pointer field slot 0  (R/W cited: 0x675a885:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a5f0_r14 {
    void* f0[2];   // +0x00: void*[2] R/W // pointer fields slot 0,slot 1  (R/W cited: 0x675a740:W, 0x675a747:W, 0x675a840:W, 0x675a847:W, 0x675a8cd:R, 0x675a8d0:W; +0x08: 0x675a74e:W, 0x675a80d:R, 0x675a84e:W, 0x675a909:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a5f0_rax {
    void* f0;   // +0x00: void* R/W // pointer field slot 0  (R/W cited: 0x675a678:R, 0x675a67e:W, 0x675a6b8:R, 0x675a6be:W, 0x675a6f8:R, 0x675a6fe:W)
    void* f8;   // +0x08: void* R/W // pointer field slot 1  (R/W cited: 0x675a685:R, 0x675a68d:W, 0x675a6c5:R, 0x675a6cd:W, 0x675a705:R, 0x675a70d:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_675a5f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R/W // xmm6 save slot  (R/W cited: 0x675a5fb:W, 0x675a92d:R)
    std::uint8_t pad0x30[0x50];   // +0x30..+0x7f padding (no observed access)
    void* f80;   // +0x80: void* R // 5th stack argument  (R cited: 0x675a60f:R)
    void* f88;   // +0x88: void* R // 6th stack argument  (R cited: 0x675a62b:R)
    void* f90;   // +0x90: void* R // 7th stack argument  (R cited: 0x675a623:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_675a5f0_rcx, f0) == 0x0, "sub_0x675a5f0 rcx+0x0 field");
static_assert(sizeof(sub_675a5f0_rcx) >= 0x10, "sub_0x675a5f0 rcx sizeof lower bound");

static_assert(offsetof(sub_675a5f0_rdx, f0) == 0x0, "sub_0x675a5f0 rdx+0x0 field");
static_assert(sizeof(sub_675a5f0_rdx) >= 0x10, "sub_0x675a5f0 rdx sizeof lower bound");

static_assert(offsetof(sub_675a5f0_r8, f0) == 0x0, "sub_0x675a5f0 r8+0x0 field");
static_assert(sizeof(sub_675a5f0_r8) >= 0x8, "sub_0x675a5f0 r8 sizeof lower bound");

static_assert(offsetof(sub_675a5f0_r14, f0) == 0x0, "sub_0x675a5f0 r14+0x0 field");
static_assert(sizeof(sub_675a5f0_r14) >= 0x10, "sub_0x675a5f0 r14 sizeof lower bound");

static_assert(offsetof(sub_675a5f0_rax, f0) == 0x0, "sub_0x675a5f0 rax+0x0 field");
static_assert(offsetof(sub_675a5f0_rax, f8) == 0x8, "sub_0x675a5f0 rax+0x8 field");
static_assert(sizeof(sub_675a5f0_rax) >= 0x10, "sub_0x675a5f0 rax sizeof lower bound");

static_assert(offsetof(sub_675a5f0_rsp, f20) == 0x20, "sub_0x675a5f0 rsp+0x20 field");
static_assert(offsetof(sub_675a5f0_rsp, f80) == 0x80, "sub_0x675a5f0 rsp+0x80 field");
static_assert(offsetof(sub_675a5f0_rsp, f88) == 0x88, "sub_0x675a5f0 rsp+0x88 field");
static_assert(offsetof(sub_675a5f0_rsp, f90) == 0x90, "sub_0x675a5f0 rsp+0x90 field");
static_assert(sizeof(sub_675a5f0_rsp) >= 0x98, "sub_0x675a5f0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// Args: rcx=self, rdx=a1, r8=a2, r9=a3, stack+0x28=a4(5th), stack+0x30=a5(6th), stack+0x38=a6(7th).
// Reads stack slots [rsp+0x80], [rsp+0x88], [rsp+0x90] relative to post-prologue rsp,
// which correspond to the 5th, 6th, and 7th stack-passed arguments.
uintptr_t sub_675a5f0(void* self, void* a1, void* a2, uint64_t a3, uint64_t a4, void* a5, uint64_t a6);

} // namespace native::helpers
