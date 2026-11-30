#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791880, reverse-engineered from the disassembly
// of [0x6791880, 0x6791ae4), Minecraft Windows 1.26.62.01. Offsets/widths come
// straight from the instruction operands; field NAMES/MEANINGS are [open].
// One struct per base register that is dereferenced. Field f<hex> is at offset
// 0x<hex>. The struct is packed so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may carry
// compiler-inserted alignment padding, so sizeof is a lower bound.

// Base register rsi = dst container (a0). rcx/rdx/r8/r9 are the other argument
// bases; rsp+0x70/0x78/0x80 hold three further pointer arguments.
#pragma pack(push, 1)
struct sub_6791880_rcx {
    std::uint64_t f0[2];    // +0x00: u64[2]  (4-byte write at +0, 2-byte write at +4, 8-byte write at +0x20 is f20)
    float f10;              // +0x10: float W
    float f14;              // +0x14: float W
    float f18;              // +0x18: float W
    std::uint8_t pad0x1c[4]; // +0x1c..0x1f
    std::uint64_t f20;      // +0x20: u64 W (8-byte store)
    std::uint8_t f28;       // +0x28: u8  (address taken via lea)
    std::uint8_t pad0x29[0x77]; // +0x29..0x9f
    std::uint8_t fa0;       // +0xa0: u8  (8-byte store covers +0xa0..+0xa7)
    std::uint8_t pad0xa1[7];  // +0xa1..0xa7
    std::uint64_t fa8[2];   // +0xa8: u64[2] W (16-byte store)
    std::uint64_t fb8[2];   // +0xb8: u64[2] W (16-byte store)
    std::uint8_t fc8;       // +0xc8: u8  (8-byte store covers +0xc8..+0xcf)
    std::uint8_t pad0xc9[7];  // +0xc9..0xcf
    std::uint8_t fd0;       // +0xd0: u8 R/W (16-byte store covers +0xd0..+0xdf)
    std::uint8_t pad0xd1[7];  // +0xd1..0xd7
    std::uint8_t fd8;       // +0xd8: u8 W (16-byte store covers +0xd8..+0xdf)
    std::uint8_t pad0xd9[7];  // +0xd9..0xdf
    std::uint8_t fe0;       // +0xe0: u8 W
    std::uint8_t pad0xe1[7];  // +0xe1..0xe7
    std::uint64_t fe8[2];   // +0xe8: u64[2] W (16-byte store)
    std::uint8_t ff8;       // +0xf8: u8  (8-byte store covers +0xf8..+0xff)
    std::uint8_t pad0xf9[7];  // +0xf9..0xff
    float f100[16];         // +0x100..0x13f: float[16] W
    std::uint8_t f140;      // +0x140: u8 W
};
#pragma pack(pop)

// Base register rdi = original rdx argument (a1): float/object source.
#pragma pack(push, 1)
struct sub_6791880_rdx {
    void* f0[2];    // +0x00: void*[2] (vtable/slot0+slot2); also read as floats at +0..+0xc
    void* f10;      // +0x10: void* R/W
    float f18;      // +0x18: float R
    float f1c;      // +0x1c: float R
    float f20;      // +0x20: float R
    float f24;      // +0x24: float R
    float f28;      // +0x28: float R
    float f2c;      // +0x2c: float R
    float f30;      // +0x30: float R
    float f34;      // +0x34: float R
    float f38;      // +0x38: float R
    float f3c;      // +0x3c: float R
    std::uint8_t f40; // +0x40: u8 R
};
#pragma pack(pop)

// Base register rbx = original r8 argument (a2): switch/state object.
#pragma pack(push, 1)
struct sub_6791880_r8 {
    std::uint64_t f0[2];   // +0x00: u64[2] R (16-byte load)
    std::uint64_t f10[2];  // +0x10: u64[2] R/W (16-byte load, 16-byte zero store)
    std::uint64_t f20;     // +0x20: u64 R
    std::uint64_t f28;     // +0x28: u64 R (8/16-byte loads)
    std::uint64_t f30;     // +0x30: u64 R (refcount target)
    std::uint8_t f38;      // +0x38: u8 R (switch index)
    std::uint8_t pad0x39[7]; // +0x39..0x3f
    std::uint64_t f40[2];  // +0x40: u64[2] R (16-byte load)
    std::uint64_t f50;     // +0x50: u64 R
};
#pragma pack(pop)

// Base register r14 = original r9 argument (a3).
#pragma pack(push, 1)
struct sub_6791880_r9 {
    std::uint64_t f0;   // +0x00: u64 R
    std::uint8_t f8;    // +0x08: u8  (address taken via lea)
    std::uint8_t pad0x09[0x77]; // +0x09..0x7f
    std::uint64_t f80;  // +0x80: u64 R/W
};
#pragma pack(pop)

// Base register rax = [rsp+0x70]: 3 floats.
#pragma pack(push, 1)
struct sub_6791880_rax {
    float f0;   // +0x00: float R
    float f4;   // +0x04: float R
    float f8;   // +0x08: float R
};
#pragma pack(pop)

// Base register rsp stack slots: [rsp+0x70],[rsp+0x78],[rsp+0x80] pointers.
#pragma pack(push, 1)
struct sub_6791880_rsp {
    std::uint8_t pad0x00[0x70]; // +0x00..0x6f
    std::uint64_t f70;          // +0x70: u64 R (pointer to 3 floats)
    std::uint64_t f78;          // +0x78: u64 R (pointer to u16)
    void* f80;                  // +0x80: u64 R (pointer to u32)
};
#pragma pack(pop)

static_assert(offsetof(sub_6791880_rcx, f0) == 0x0, "sub_0x6791880 rcx+0x0 field");
static_assert(offsetof(sub_6791880_rcx, f10) == 0x10, "sub_0x6791880 rcx+0x10 field");
static_assert(offsetof(sub_6791880_rcx, f14) == 0x14, "sub_0x6791880 rcx+0x14 field");
static_assert(offsetof(sub_6791880_rcx, f18) == 0x18, "sub_0x6791880 rcx+0x18 field");
static_assert(offsetof(sub_6791880_rcx, f20) == 0x20, "sub_0x6791880 rcx+0x20 field");
static_assert(offsetof(sub_6791880_rcx, f28) == 0x28, "sub_0x6791880 rcx+0x28 field");
static_assert(offsetof(sub_6791880_rcx, fa0) == 0xa0, "sub_0x6791880 rcx+0xa0 field");
static_assert(offsetof(sub_6791880_rcx, fa8) == 0xa8, "sub_0x6791880 rcx+0xa8 field");
static_assert(offsetof(sub_6791880_rcx, fb8) == 0xb8, "sub_0x6791880 rcx+0xb8 field");
static_assert(offsetof(sub_6791880_rcx, fc8) == 0xc8, "sub_0x6791880 rcx+0xc8 field");
static_assert(offsetof(sub_6791880_rcx, fd0) == 0xd0, "sub_0x6791880 rcx+0xd0 field");
static_assert(offsetof(sub_6791880_rcx, fd8) == 0xd8, "sub_0x6791880 rcx+0xd8 field");
static_assert(offsetof(sub_6791880_rcx, fe0) == 0xe0, "sub_0x6791880 rcx+0xe0 field");
static_assert(offsetof(sub_6791880_rcx, fe8) == 0xe8, "sub_0x6791880 rcx+0xe8 field");
static_assert(offsetof(sub_6791880_rcx, ff8) == 0xf8, "sub_0x6791880 rcx+0xf8 field");
static_assert(offsetof(sub_6791880_rcx, f100) == 0x100, "sub_0x6791880 rcx+0x100 field");
static_assert(offsetof(sub_6791880_rcx, f140) == 0x140, "sub_0x6791880 rcx+0x140 field");
static_assert(sizeof(sub_6791880_rcx) >= 0x141, "sub_0x6791880 rcx sizeof lower bound");

static_assert(offsetof(sub_6791880_rdx, f0) == 0x0, "sub_0x6791880 rdx+0x0 field");
static_assert(offsetof(sub_6791880_rdx, f10) == 0x10, "sub_0x6791880 rdx+0x10 field");
static_assert(offsetof(sub_6791880_rdx, f18) == 0x18, "sub_0x6791880 rdx+0x18 field");
static_assert(offsetof(sub_6791880_rdx, f1c) == 0x1c, "sub_0x6791880 rdx+0x1c field");
static_assert(offsetof(sub_6791880_rdx, f20) == 0x20, "sub_0x6791880 rdx+0x20 field");
static_assert(offsetof(sub_6791880_rdx, f24) == 0x24, "sub_0x6791880 rdx+0x24 field");
static_assert(offsetof(sub_6791880_rdx, f28) == 0x28, "sub_0x6791880 rdx+0x28 field");
static_assert(offsetof(sub_6791880_rdx, f2c) == 0x2c, "sub_0x6791880 rdx+0x2c field");
static_assert(offsetof(sub_6791880_rdx, f30) == 0x30, "sub_0x6791880 rdx+0x30 field");
static_assert(offsetof(sub_6791880_rdx, f34) == 0x34, "sub_0x6791880 rdx+0x34 field");
static_assert(offsetof(sub_6791880_rdx, f38) == 0x38, "sub_0x6791880 rdx+0x38 field");
static_assert(offsetof(sub_6791880_rdx, f3c) == 0x3c, "sub_0x6791880 rdx+0x3c field");
static_assert(offsetof(sub_6791880_rdx, f40) == 0x40, "sub_0x6791880 rdx+0x40 field");
static_assert(sizeof(sub_6791880_rdx) >= 0x41, "sub_0x6791880 rdx sizeof lower bound");

static_assert(offsetof(sub_6791880_r8, f0) == 0x0, "sub_0x6791880 r8+0x0 field");
static_assert(offsetof(sub_6791880_r8, f10) == 0x10, "sub_0x6791880 r8+0x10 field");
static_assert(offsetof(sub_6791880_r8, f20) == 0x20, "sub_0x6791880 r8+0x20 field");
static_assert(offsetof(sub_6791880_r8, f28) == 0x28, "sub_0x6791880 r8+0x28 field");
static_assert(offsetof(sub_6791880_r8, f30) == 0x30, "sub_0x6791880 r8+0x30 field");
static_assert(offsetof(sub_6791880_r8, f38) == 0x38, "sub_0x6791880 r8+0x38 field");
static_assert(offsetof(sub_6791880_r8, f40) == 0x40, "sub_0x6791880 r8+0x40 field");
static_assert(offsetof(sub_6791880_r8, f50) == 0x50, "sub_0x6791880 r8+0x50 field");
static_assert(sizeof(sub_6791880_r8) >= 0x58, "sub_0x6791880 r8 sizeof lower bound");

static_assert(offsetof(sub_6791880_r9, f0) == 0x0, "sub_0x6791880 r9+0x0 field");
static_assert(offsetof(sub_6791880_r9, f8) == 0x8, "sub_0x6791880 r9+0x8 field");
static_assert(offsetof(sub_6791880_r9, f80) == 0x80, "sub_0x6791880 r9+0x80 field");
static_assert(sizeof(sub_6791880_r9) >= 0x88, "sub_0x6791880 r9 sizeof lower bound");

static_assert(offsetof(sub_6791880_rax, f0) == 0x0, "sub_0x6791880 rax+0x0 field");
static_assert(offsetof(sub_6791880_rax, f4) == 0x4, "sub_0x6791880 rax+0x4 field");
static_assert(offsetof(sub_6791880_rax, f8) == 0x8, "sub_0x6791880 rax+0x8 field");
static_assert(sizeof(sub_6791880_rax) >= 0xc, "sub_0x6791880 rax sizeof lower bound");

static_assert(offsetof(sub_6791880_rsp, f70) == 0x70, "sub_0x6791880 rsp+0x70 field");
static_assert(offsetof(sub_6791880_rsp, f78) == 0x78, "sub_0x6791880 rsp+0x78 field");
static_assert(offsetof(sub_6791880_rsp, f80) == 0x80, "sub_0x6791880 rsp+0x80 field");
static_assert(sizeof(sub_6791880_rsp) >= 0x88, "sub_0x6791880 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): a0=rcx(dst), a1=rdx(src), a2=r8(switch obj),
// a3=r9, a4=[rsp+0x70], a5=[rsp+0x78], a6=[rsp+0x80]; returns dst (rsi).
uintptr_t sub_6791880(void* a0, void* a1, void* a2, void* a3, uintptr_t a4, uintptr_t a5, uintptr_t a6);

} // namespace native::helpers
