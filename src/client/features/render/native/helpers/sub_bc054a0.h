#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_bc054a0, reverse-engineered from the disassembly
// of [0xbc054a0, 0xbc056e6), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc054a0_rcx {
    void* f0[2];        // +0x00: void*[2] R/W // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0xbc054bf:W, 0xbc054cd:W, 0xbc0569c:R, 0xbc056c2:R)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W  (R/W cited: 0xbc054bb:W, 0xbc054c9:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc054a0_rdx {
    std::uint64_t f0[2];        // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc054c2:R, 0xbc054e0:W)
    std::uint64_t f10[2];       // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xbc054c5:R, 0xbc054d0:W)
    // +0x18: std::uint64_t W  (R/W cited: 0xbc054d8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x20[0x2c8];   // +0x20..+0x2e7 padding (no observed access)
    void* f2e8[2];              // +0x2e8: void*[2] R/W // also accessed as 4 floats (16 bytes)  (R/W cited: 0xbc0551b:R, 0xbc0552b:R, 0xbc0553b:R, 0xbc0554b:R, 0xbc05622:R, 0xbc05644:R, 0xbc0564e:W)
    void* f2f8;                 // +0x2f8: void* R/W // also accessed as float at +0x2fc  (R/W cited: 0xbc0555b:R, 0xbc0556b:R, 0xbc05632:R, 0xbc05639:W)
    float f300;                 // +0x300: float R  (R/W cited: 0xbc0557b:R)
    float f304;                 // +0x304: float R  (R/W cited: 0xbc0558b:R)
    float f308;                 // +0x308: float R  (R/W cited: 0xbc0559b:R)
    float f30c;                 // +0x30c: float R  (R/W cited: 0xbc055ab:R)
    float f310;                 // +0x310: float R  (R/W cited: 0xbc055bb:R)
    float f314;                 // +0x314: float R  (R/W cited: 0xbc055cb:R)
    float f318;                 // +0x318: float R  (R/W cited: 0xbc055db:R)
    float f31c;                 // +0x31c: float R  (R/W cited: 0xbc055eb:R)
    float f320;                 // +0x320: float R  (R/W cited: 0xbc055fb:R)
    float f324;                 // +0x324: float R  (R/W cited: 0xbc0560b:R)
    std::uint8_t f328;          // +0x328: std::uint8_t R  (R/W cited: 0xbc05500:R)
    std::uint8_t pad0x329[0x7]; // +0x329..+0x32f padding (no observed access)
    std::uint8_t f330;          // +0x330: std::uint8_t R  (R/W cited: 0xbc05680:R)
    std::uint8_t pad0x331[0x37]; // +0x331..+0x367 padding (no observed access)
    void* f368;                 // +0x368: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc05674:R, 0xbc056b0:R, 0xbc056cf:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc054a0_rax {
    std::uint8_t pad0x00[0x8];  // +0x00..+0x07 padding (no observed access)
    void* f8;                   // +0x08: void* R // vtable-call slot(s) slot 1  (R/W cited: 0xbc0569f:R)
    std::uint8_t pad0x10[0x10]; // +0x10..+0x1f padding (no observed access)
    std::uint64_t f20;          // +0x20: std::uint64_t R  (R/W cited: 0xbc056c5:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc054a0_rbp {
    std::uint64_t f0;           // +0x00: std::uint64_t W  (R/W cited: 0xbc054ad:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
// rbx aliases the same object as rcx (dest), but accesses higher offsets.
#pragma pack(push, 1)
struct sub_bc054a0_rbx {
    std::uint8_t pad0x00[0x2e8]; // +0x00..+0x2e7 padding (no observed access)
    float f2e8[4];               // +0x2e8: float[4] W  (16 bytes, covers 0x2e8-0x2f7)  (R/W cited: 0xbc05523:W, 0xbc05533:W, 0xbc05543:W, 0xbc05553:W, 0xbc05629:W, 0xbc05655:W)
    float f2f8;                  // +0x2f8: float W  (R/W cited: 0xbc05563:W, 0xbc0565c:W)
    float f2fc;                  // +0x2fc: float W  (R/W cited: 0xbc05573:W)
    float f300;                  // +0x300: float W  (R/W cited: 0xbc05583:W)
    float f304;                  // +0x304: float W  (R/W cited: 0xbc05593:W)
    float f308;                  // +0x308: float W  (R/W cited: 0xbc055a3:W)
    float f30c;                  // +0x30c: float W  (R/W cited: 0xbc055b3:W)
    float f310;                  // +0x310: float W  (R/W cited: 0xbc055c3:W)
    float f314;                  // +0x314: float W  (R/W cited: 0xbc055d3:W)
    float f318;                  // +0x318: float W  (R/W cited: 0xbc055e3:W)
    float f31c;                  // +0x31c: float W  (R/W cited: 0xbc055f3:W)
    float f320;                  // +0x320: float W  (R/W cited: 0xbc05603:W)
    float f324;                  // +0x324: float W  (R/W cited: 0xbc05613:W)
    std::uint8_t f328;           // +0x328: std::uint8_t W  (R/W cited: 0xbc054f9:W, 0xbc05663:W)
    std::uint8_t pad0x329[0x7];  // +0x329..+0x32f padding (no observed access)
    std::uint8_t f330;           // +0x330: std::uint8_t R  (R/W cited: 0xbc05695:R)
    std::uint8_t pad0x331[0x37]; // +0x331..+0x367 padding (no observed access)
    std::uint64_t f368;          // +0x368: std::uint64_t W  (R/W cited: 0xbc05669:W, 0xbc0568c:W, 0xbc056a9:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc054a0_rsp {
    std::uint8_t pad0x00[0x30]; // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;           // +0x30: std::uint8_t R  (R/W cited: 0xbc054a8:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc054a0_rcx, f0) == 0x0, "sub_0xbc054a0 rcx+0x0 field");
static_assert(offsetof(sub_bc054a0_rcx, f10) == 0x10, "sub_0xbc054a0 rcx+0x10 field");
static_assert(sizeof(sub_bc054a0_rcx) >= 0x20, "sub_0xbc054a0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc054a0_rdx, f0) == 0x0, "sub_0xbc054a0 rdx+0x0 field");
static_assert(offsetof(sub_bc054a0_rdx, f10) == 0x10, "sub_0xbc054a0 rdx+0x10 field");
static_assert(offsetof(sub_bc054a0_rdx, f2e8) == 0x2e8, "sub_0xbc054a0 rdx+0x2e8 field");
static_assert(offsetof(sub_bc054a0_rdx, f2f8) == 0x2f8, "sub_0xbc054a0 rdx+0x2f8 field");
static_assert(offsetof(sub_bc054a0_rdx, f300) == 0x300, "sub_0xbc054a0 rdx+0x300 field");
static_assert(offsetof(sub_bc054a0_rdx, f304) == 0x304, "sub_0xbc054a0 rdx+0x304 field");
static_assert(offsetof(sub_bc054a0_rdx, f308) == 0x308, "sub_0xbc054a0 rdx+0x308 field");
static_assert(offsetof(sub_bc054a0_rdx, f30c) == 0x30c, "sub_0xbc054a0 rdx+0x30c field");
static_assert(offsetof(sub_bc054a0_rdx, f310) == 0x310, "sub_0xbc054a0 rdx+0x310 field");
static_assert(offsetof(sub_bc054a0_rdx, f314) == 0x314, "sub_0xbc054a0 rdx+0x314 field");
static_assert(offsetof(sub_bc054a0_rdx, f318) == 0x318, "sub_0xbc054a0 rdx+0x318 field");
static_assert(offsetof(sub_bc054a0_rdx, f31c) == 0x31c, "sub_0xbc054a0 rdx+0x31c field");
static_assert(offsetof(sub_bc054a0_rdx, f320) == 0x320, "sub_0xbc054a0 rdx+0x320 field");
static_assert(offsetof(sub_bc054a0_rdx, f324) == 0x324, "sub_0xbc054a0 rdx+0x324 field");
static_assert(offsetof(sub_bc054a0_rdx, f328) == 0x328, "sub_0xbc054a0 rdx+0x328 field");
static_assert(offsetof(sub_bc054a0_rdx, f330) == 0x330, "sub_0xbc054a0 rdx+0x330 field");
static_assert(offsetof(sub_bc054a0_rdx, f368) == 0x368, "sub_0xbc054a0 rdx+0x368 field");
static_assert(sizeof(sub_bc054a0_rdx) >= 0x370, "sub_0xbc054a0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc054a0_rax, f8) == 0x8, "sub_0xbc054a0 rax+0x8 field");
static_assert(offsetof(sub_bc054a0_rax, f20) == 0x20, "sub_0xbc054a0 rax+0x20 field");
static_assert(sizeof(sub_bc054a0_rax) >= 0x28, "sub_0xbc054a0 rax sizeof lower bound");

static_assert(offsetof(sub_bc054a0_rbp, f0) == 0x0, "sub_0xbc054a0 rbp+0x0 field");
static_assert(sizeof(sub_bc054a0_rbp) >= 0x8, "sub_0xbc054a0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc054a0_rbx, f2e8) == 0x2e8, "sub_0xbc054a0 rbx+0x2e8 field");
static_assert(offsetof(sub_bc054a0_rbx, f2f8) == 0x2f8, "sub_0xbc054a0 rbx+0x2f8 field");
static_assert(offsetof(sub_bc054a0_rbx, f2fc) == 0x2fc, "sub_0xbc054a0 rbx+0x2fc field");
static_assert(offsetof(sub_bc054a0_rbx, f300) == 0x300, "sub_0xbc054a0 rbx+0x300 field");
static_assert(offsetof(sub_bc054a0_rbx, f304) == 0x304, "sub_0xbc054a0 rbx+0x304 field");
static_assert(offsetof(sub_bc054a0_rbx, f308) == 0x308, "sub_0xbc054a0 rbx+0x308 field");
static_assert(offsetof(sub_bc054a0_rbx, f30c) == 0x30c, "sub_0xbc054a0 rbx+0x30c field");
static_assert(offsetof(sub_bc054a0_rbx, f310) == 0x310, "sub_0xbc054a0 rbx+0x310 field");
static_assert(offsetof(sub_bc054a0_rbx, f314) == 0x314, "sub_0xbc054a0 rbx+0x314 field");
static_assert(offsetof(sub_bc054a0_rbx, f318) == 0x318, "sub_0xbc054a0 rbx+0x318 field");
static_assert(offsetof(sub_bc054a0_rbx, f31c) == 0x31c, "sub_0xbc054a0 rbx+0x31c field");
static_assert(offsetof(sub_bc054a0_rbx, f320) == 0x320, "sub_0xbc054a0 rbx+0x320 field");
static_assert(offsetof(sub_bc054a0_rbx, f324) == 0x324, "sub_0xbc054a0 rbx+0x324 field");
static_assert(offsetof(sub_bc054a0_rbx, f328) == 0x328, "sub_0xbc054a0 rbx+0x328 field");
static_assert(offsetof(sub_bc054a0_rbx, f330) == 0x330, "sub_0xbc054a0 rbx+0x330 field");
static_assert(offsetof(sub_bc054a0_rbx, f368) == 0x368, "sub_0xbc054a0 rbx+0x368 field");
static_assert(sizeof(sub_bc054a0_rbx) >= 0x370, "sub_0xbc054a0 rbx sizeof lower bound");

static_assert(offsetof(sub_bc054a0_rsp, f30) == 0x30, "sub_0xbc054a0 rsp+0x30 field");
static_assert(sizeof(sub_bc054a0_rsp) >= 0x31, "sub_0xbc054a0 rsp sizeof lower bound");

// Forward declaration for callee
struct RenderResource;
RenderResource* sub_56c9fc0(RenderResource* dst, RenderResource* src);

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = destination object (this), rdx = source object
// Returns destination object pointer in rax
sub_bc054a0_rcx* sub_bc054a0(sub_bc054a0_rcx* dest, sub_bc054a0_rdx* src);

} // namespace native::helpers
