#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_119b5f0, reverse-engineered from the disassembly
// of [0x119b5f0, 0x119b746), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_119b5f0_rcx {
    std::uint64_t begin;       // +0x00: begin pointer (R/W cited: 0x119b611:R, 0x119b65f:R, 0x119b6ad:W, 0x119b6cb:W, 0x119b6f3:W, 0x119b704:W)
    std::uint64_t end;         // +0x08: end pointer (R/W cited: 0x119b70b:W)
    std::uint64_t allocated;   // +0x10: allocated buffer pointer (R/W cited: 0x119b61d:R, 0x119b667:R, 0x119b6b0:W, 0x119b6ce:W, 0x119b6f6:W, 0x119b713:W)
    std::uint8_t flag;         // +0x18: state flag (R/W cited: 0x119b5f6:R, 0x119b6b4:W, 0x119b6d6:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_119b5f0_rdx {
    std::uint64_t begin;       // +0x00: begin pointer (R/W cited: 0x119b6a4:R, 0x119b6aa:W, 0x119b701:R, 0x119b71a:W)
    std::uint64_t end;         // +0x08: end pointer (R/W cited: 0x119b707:R)
    std::uint64_t allocated;   // +0x10: allocated buffer pointer (R/W cited: 0x119b698:R, 0x119b69c:W, 0x119b70f:R, 0x119b71d:W)
    std::uint8_t flag;         // +0x18: state flag (R cited: 0x119b5fa:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_119b5f0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0x119b72c:W)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_119b5f0_rcx, begin) == 0x0, "sub_0x119b5f0 rcx+0x0 field");
static_assert(offsetof(sub_119b5f0_rcx, end) == 0x8, "sub_0x119b5f0 rcx+0x8 field");
static_assert(offsetof(sub_119b5f0_rcx, allocated) == 0x10, "sub_0x119b5f0 rcx+0x10 field");
static_assert(offsetof(sub_119b5f0_rcx, flag) == 0x18, "sub_0x119b5f0 rcx+0x18 field");
static_assert(sizeof(sub_119b5f0_rcx) >= 0x19, "sub_0x119b5f0 rcx sizeof lower bound");

static_assert(offsetof(sub_119b5f0_rdx, begin) == 0x0, "sub_0x119b5f0 rdx+0x0 field");
static_assert(offsetof(sub_119b5f0_rdx, end) == 0x8, "sub_0x119b5f0 rdx+0x8 field");
static_assert(offsetof(sub_119b5f0_rdx, allocated) == 0x10, "sub_0x119b5f0 rdx+0x10 field");
static_assert(offsetof(sub_119b5f0_rdx, flag) == 0x18, "sub_0x119b5f0 rdx+0x18 field");
static_assert(sizeof(sub_119b5f0_rdx) >= 0x19, "sub_0x119b5f0 rdx sizeof lower bound");

static_assert(offsetof(sub_119b5f0_rsp, f20) == 0x20, "sub_0x119b5f0 rsp+0x20 field");
static_assert(sizeof(sub_119b5f0_rsp) >= 0x28, "sub_0x119b5f0 rsp sizeof lower bound");

// Forward declaration of callee
extern "C" void sub_e935700(void* ptr, std::uint64_t size);

// Signature (x64 Microsoft ABI) - takes two vector-like struct pointers, returns the destination's allocated pointer
std::uint64_t sub_119b5f0(sub_119b5f0_rcx* dst, sub_119b5f0_rdx* src);

} // namespace native::helpers