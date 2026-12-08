#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_6752c10, reverse-engineered from the disassembly
// of [0x6752c10, 0x6752de5), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// f0 is the table pointer (rax). f18..f1f are index bytes. weight[8] at 0x20..0x3f is
// accessed as 8 consecutive floats (4-byte stride) in block 4 and as 4 overlapping doubles
// (8-byte stride) split into float pairs in block 12. f40 is the early-out flag.
#pragma pack(push, 1)
struct sub_6752c10_rdx {
    void* f0;                        // +0x00: void* R  (R/W cited: 0x6752c1f:R)
    std::uint8_t pad0x08[0x10];      // +0x08..+0x17 padding (no observed access)
    std::uint8_t f18;                // +0x18: std::uint8_t R  (R/W cited: 0x6752cf2:R)
    std::uint8_t f19;                // +0x19: std::uint8_t R  (R/W cited: 0x6752cfd:R)
    std::uint8_t f1a;                // +0x1a: std::uint8_t R  (R/W cited: 0x6752d3f:R)
    std::uint8_t f1b;                // +0x1b: std::uint8_t R  (R/W cited: 0x6752d4a:R)
    std::uint8_t f1c;                // +0x1c: std::uint8_t R  (R/W cited: 0x6752d75:R)
    std::uint8_t f1d;                // +0x1d: std::uint8_t R  (R/W cited: 0x6752d80:R)
    std::uint8_t f1e;                // +0x1e: std::uint8_t R  (R/W cited: 0x6752dab:R)
    std::uint8_t f1f;                // +0x1f: std::uint8_t R  (R/W cited: 0x6752db6:R)
    float weight[8];                 // +0x20: float[8] R  (block 4: [rdx+r10*4+0x20]; block 12: [rdx+0x20/0x28/0x30/0x38] as doubles split into float pairs)
    std::uint8_t f40;                // +0x40: std::uint8_t R  (R/W cited: 0x6752c15:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_6752c10_r8 {
    std::uint8_t pad0x00[0xa48];   // +0x00..+0xa47 padding (no observed access)
    std::uint64_t fa48;   // +0xa48: std::uint64_t R  (R/W cited: 0x6752c32:R) - sentinel r9
    std::uint8_t pad0xa50[0x8];   // +0xa50..+0xa57 padding (no observed access)
    std::uint64_t fa58;   // +0xa58: std::uint64_t R  (R/W cited: 0x6752c39:R) - bucket table base
    std::uint8_t pad0xa60[0x10];   // +0xa60..+0xa6f padding (no observed access)
    std::uint64_t fa70;   // +0xa70: std::uint64_t R  (R/W cited: 0x6752c2b:R) - hash mask rcx
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// f8 is the next pointer (chain walk). f10 is a uint16_t compared with di (16-bit comparison).
// f14 is the override float weight loaded on match.
#pragma pack(push, 1)
struct sub_6752c10_rbx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R  (R/W cited: 0x6752cd5:R) - next pointer in chain
    std::uint16_t f10;   // +0x10: std::uint16_t R  (R/W cited: 0x6752cb7:R, 0x6752cd9:R) - compared as 16-bit with di
    std::uint8_t pad0x12[0x2];   // +0x12..+0x13 padding (no observed access)
    float f14;   // +0x14: float R  (R/W cited: 0x6752ce8:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_6752c10_rdx, f0) == 0x0, "sub_0x6752c10 rdx+0x0 field");
static_assert(offsetof(sub_6752c10_rdx, f18) == 0x18, "sub_0x6752c10 rdx+0x18 field");
static_assert(offsetof(sub_6752c10_rdx, f19) == 0x19, "sub_0x6752c10 rdx+0x19 field");
static_assert(offsetof(sub_6752c10_rdx, f1a) == 0x1a, "sub_0x6752c10 rdx+0x1a field");
static_assert(offsetof(sub_6752c10_rdx, f1b) == 0x1b, "sub_0x6752c10 rdx+0x1b field");
static_assert(offsetof(sub_6752c10_rdx, f1c) == 0x1c, "sub_0x6752c10 rdx+0x1c field");
static_assert(offsetof(sub_6752c10_rdx, f1d) == 0x1d, "sub_0x6752c10 rdx+0x1d field");
static_assert(offsetof(sub_6752c10_rdx, f1e) == 0x1e, "sub_0x6752c10 rdx+0x1e field");
static_assert(offsetof(sub_6752c10_rdx, f1f) == 0x1f, "sub_0x6752c10 rdx+0x1f field");
static_assert(offsetof(sub_6752c10_rdx, weight) == 0x20, "sub_0x6752c10 rdx+0x20 field");
static_assert(offsetof(sub_6752c10_rdx, f40) == 0x40, "sub_0x6752c10 rdx+0x40 field");
static_assert(sizeof(sub_6752c10_rdx) >= 0x41, "sub_0x6752c10 rdx sizeof lower bound");

static_assert(offsetof(sub_6752c10_r8, fa48) == 0xa48, "sub_0x6752c10 r8+0xa48 field");
static_assert(offsetof(sub_6752c10_r8, fa58) == 0xa58, "sub_0x6752c10 r8+0xa58 field");
static_assert(offsetof(sub_6752c10_r8, fa70) == 0xa70, "sub_0x6752c10 r8+0xa70 field");
static_assert(sizeof(sub_6752c10_r8) >= 0xa78, "sub_0x6752c10 r8 sizeof lower bound");

static_assert(offsetof(sub_6752c10_rbx, f8) == 0x8, "sub_0x6752c10 rbx+0x8 field");
static_assert(offsetof(sub_6752c10_rbx, f10) == 0x10, "sub_0x6752c10 rbx+0x10 field");
static_assert(offsetof(sub_6752c10_rbx, f14) == 0x14, "sub_0x6752c10 rbx+0x14 field");
static_assert(sizeof(sub_6752c10_rbx) >= 0x18, "sub_0x6752c10 rbx sizeof lower bound");

// Signature (x64 Microsoft ABI). The game's function reads a1 from RDX and a2 from R8
// (see listing: cmp [rdx+0x40], [r8+0xA70], ...), so the first parameter is a pad
// received in RCX, a1 arrives in RDX and a2 arrives in R8.
float sub_6752c10(void* pad, sub_6752c10_rdx* a1, sub_6752c10_r8* a2);

} // namespace native::helpers
