#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_5667fe0, reverse-engineered from the disassembly
// of [0x5667fe0, 0x56684f5), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field NAMES are descriptive, not
// proven identifiers. One struct per base register that is dereferenced. The
// structs are packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. sizeof is a lower bound, not an
// exact size, because the real object may have unobserved trailing padding.

// Layout for base register rsi: output object written at [rsi+0x0] .. [rsi+0x42]
#pragma pack(push, 1)
struct sub_5667fe0_rsi {
    std::uint64_t color2Hash;   // +0x00: u64 W  (0x566811a: [rsi]   = gameData(0x129CA3C0))
    std::uint64_t unk08;        // +0x08: u64 W  (0x5668124: [rsi+8] = sub_5698290 call #3 result)
    std::uint8_t pad0x10[0x2];  // +0x10..0x11 padding (no observed access)
    std::uint8_t zero12;        // +0x12: u8 W = 0 (0x5668128)
    std::uint8_t pad0x13[0x5];  // +0x13..0x17 padding (no observed access)
    std::uint64_t color1Hash;   // +0x18: u64 W  (0x566812c: [rsi+0x18] = gameData(0x129CA3B0))
    std::uint64_t unk20;        // +0x20: u64 W  (0x5668130: [rsi+0x20] = sub_5698290 call #2 result)
    std::uint8_t pad0x28[0x2];  // +0x28..0x29 padding (no observed access)
    std::uint8_t zero2a;        // +0x2A: u8 W = 0 (0x5668134)
    std::uint8_t pad0x2b[0x5];  // +0x2B..0x2F padding (no observed access)
    std::uint64_t color0Hash;   // +0x30: u64 W  (0x5668138: [rsi+0x30] = gameData(0x129CA3A0))
    std::uint64_t unk38;        // +0x38: u64 W  (0x566813c: [rsi+0x38] = sub_5698290 call #1 result)
    std::uint8_t pad0x40[0x2];  // +0x40..0x41 padding (no observed access)
    std::uint8_t zero42;        // +0x42: u8 W = 0 (0x5668140)
};
#pragma pack(pop)

// Layout for base register r15: hash input bytes read at [r15 + i] for i in [0, length)
#pragma pack(push, 1)
struct sub_5667fe0_r15 {
    std::uint8_t f0;   // +0x00: u8 R
    std::uint8_t f1;   // +0x01: u8 R
    std::uint8_t f2;   // +0x02: u8 R
    std::uint8_t f3;   // +0x03: u8 R
    std::uint8_t f4;   // +0x04: u8 R
    std::uint8_t f5;   // +0x05: u8 R
    std::uint8_t f6;   // +0x06: u8 R
    std::uint8_t f7;   // +0x07: u8 R
};
#pragma pack(pop)

// Stack object built by sub_79580 at [rbp-0x18]: [obj+0x0] pointer/SSO buffer,
// [obj+0x10] size, [obj+0x18] capacity. Matches the [rbp-8] (size) and [rbp]
// (capacity) reads of the listing.
#pragma pack(push, 1)
struct sub_5667fe0_string {
    union {
        char* ptr;
        char buf[16];
    } bx;               // +0x00: pointer or inline SSO buffer
    std::uint64_t size;     // +0x10: u64 R  (read as [rbp-8])
    std::uint64_t capacity; // +0x18: u64 R  (read as [rbp], compared against 0x10)
};
#pragma pack(pop)

static_assert(offsetof(sub_5667fe0_rsi, color2Hash) == 0x0, "sub_0x5667fe0 rsi+0x0 field");
static_assert(offsetof(sub_5667fe0_rsi, unk08) == 0x8, "sub_0x5667fe0 rsi+0x8 field");
static_assert(offsetof(sub_5667fe0_rsi, zero12) == 0x12, "sub_0x5667fe0 rsi+0x12 field");
static_assert(offsetof(sub_5667fe0_rsi, color1Hash) == 0x18, "sub_0x5667fe0 rsi+0x18 field");
static_assert(offsetof(sub_5667fe0_rsi, unk20) == 0x20, "sub_0x5667fe0 rsi+0x20 field");
static_assert(offsetof(sub_5667fe0_rsi, zero2a) == 0x2a, "sub_0x5667fe0 rsi+0x2a field");
static_assert(offsetof(sub_5667fe0_rsi, color0Hash) == 0x30, "sub_0x5667fe0 rsi+0x30 field");
static_assert(offsetof(sub_5667fe0_rsi, unk38) == 0x38, "sub_0x5667fe0 rsi+0x38 field");
static_assert(offsetof(sub_5667fe0_rsi, zero42) == 0x42, "sub_0x5667fe0 rsi+0x42 field");
static_assert(sizeof(sub_5667fe0_rsi) >= 0x43, "sub_0x5667fe0 rsi sizeof lower bound");

static_assert(offsetof(sub_5667fe0_r15, f0) == 0x0, "sub_0x5667fe0 r15+0x0 field");
static_assert(offsetof(sub_5667fe0_r15, f1) == 0x1, "sub_0x5667fe0 r15+0x1 field");
static_assert(offsetof(sub_5667fe0_r15, f2) == 0x2, "sub_0x5667fe0 r15+0x2 field");
static_assert(offsetof(sub_5667fe0_r15, f3) == 0x3, "sub_0x5667fe0 r15+0x3 field");
static_assert(offsetof(sub_5667fe0_r15, f4) == 0x4, "sub_0x5667fe0 r15+0x4 field");
static_assert(offsetof(sub_5667fe0_r15, f5) == 0x5, "sub_0x5667fe0 r15+0x5 field");
static_assert(offsetof(sub_5667fe0_r15, f6) == 0x6, "sub_0x5667fe0 r15+0x6 field");
static_assert(offsetof(sub_5667fe0_r15, f7) == 0x7, "sub_0x5667fe0 r15+0x7 field");
static_assert(sizeof(sub_5667fe0_r15) >= 0x8, "sub_0x5667fe0 r15 sizeof lower bound");

static_assert(offsetof(sub_5667fe0_string, size) == 0x10, "sub_0x5667fe0 string+0x10 field");
static_assert(offsetof(sub_5667fe0_string, capacity) == 0x18, "sub_0x5667fe0 string+0x18 field");
static_assert(sizeof(sub_5667fe0_string) >= 0x20, "sub_0x5667fe0 string sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = output object, RDX = render context,
// R8D = key low u16, R9D = key second u16. Returns sub_5698290 call #3 result.
uintptr_t sub_5667fe0(sub_5667fe0_rsi* output, void* renderCtx, std::uint32_t a3, std::uint32_t a4);

} // namespace native::helpers
