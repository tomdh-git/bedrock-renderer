#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6791f20, reverse-engineered from the disassembly
// of [0x6791f20, 0x679215f), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced. Field f<hex> is at offset
// 0x<hex>. The struct is packed so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may carry
// compiler-inserted alignment padding, so sizeof is a lower bound.

// rcx = destination container (a0)
#pragma pack(push, 1)
struct sub_6791f20_rcx {
    std::uint64_t f0[2];   // +0x00: u64[2] (4-byte write at +0, 2-byte write at +4)
    std::uint64_t f10;     // +0x10: u64 W
    std::uint8_t pad0x18[0x78]; // +0x18..0x8f
    std::uint64_t f90;     // +0x90: u64 W
    std::uint64_t f98[2];  // +0x98: u64[2] W
    std::uint64_t fa8[2];  // +0xa8: u64[2] W
    std::uint64_t fb8;     // +0xb8: u64 W
    std::uint64_t fc0;     // +0xc0: u64 R/W (switch blocks read/write via lea)
    std::uint64_t fc8;     // +0xc8: u64 W
    std::uint8_t fd0;      // +0xd0: u8 W
    std::uint8_t pad0xd1[0x7]; // +0xd1..0xd7
    std::uint64_t fd8[2];  // +0xd8: u64[2] W
    std::uint64_t fe8;     // +0xe8: u64 W
    float ff0[2];          // +0xf0: float[2] W (also covered by object copy)
    std::uint8_t pad0xf8[0x8]; // +0xf8..0xff
    float f100;            // +0x100: float W
    float f104;            // +0x104: float W
    float f108;            // +0x108: float W
    float f10c;            // +0x10c: float W
    float f110;            // +0x110: float W
    float f114;            // +0x114: float W
    float f118;            // +0x118: float W
    float f11c;            // +0x11c: float W
    float f120;            // +0x120: float W
    float f124;            // +0x124: float W
    float f128;            // +0x128: float W
    float f12c;            // +0x12c: float W
    std::uint8_t f130;     // +0x130: u8 W
};
#pragma pack(pop)

// rdi = original rdx argument (a1): float/object source
#pragma pack(push, 1)
struct sub_6791f20_rdx {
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

// rbx = original r8 argument (a2): switch/state object
#pragma pack(push, 1)
struct sub_6791f20_r8 {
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

// r14 = original r9 argument (a3)
#pragma pack(push, 1)
struct sub_6791f20_r9 {
    std::uint64_t f0;   // +0x00: u64 R
    std::uint8_t f8;    // +0x08: u8  (address taken via lea)
    std::uint8_t pad0x09[0x77]; // +0x09..0x7f
    std::uint64_t f80;  // +0x80: u64 R/W
};
#pragma pack(pop)

// rax = [rsp+0x70]: pointer to u16
#pragma pack(push, 1)
struct sub_6791f20_rax {
    std::uint16_t f0;   // +0x00: u16 R
};
#pragma pack(pop)

// rsp stack slots: [rsp+0x70] pointer to u16, [rsp+0x78] pointer to u32
#pragma pack(push, 1)
struct sub_6791f20_rsp {
    std::uint8_t pad0x00[0x70]; // +0x00..0x6f
    std::uint64_t f70;          // +0x70: u64 R (pointer to u16)
    std::uint64_t f78;          // +0x78: u64 R (pointer to u32)
};
#pragma pack(pop)

static_assert(offsetof(sub_6791f20_rcx, f0) == 0x0, "sub_6791f20 rcx+0x0 field");
static_assert(offsetof(sub_6791f20_rcx, f10) == 0x10, "sub_6791f20 rcx+0x10 field");
static_assert(offsetof(sub_6791f20_rcx, f90) == 0x90, "sub_6791f20 rcx+0x90 field");
static_assert(offsetof(sub_6791f20_rcx, f98) == 0x98, "sub_6791f20 rcx+0x98 field");
static_assert(offsetof(sub_6791f20_rcx, fa8) == 0xa8, "sub_6791f20 rcx+0xa8 field");
static_assert(offsetof(sub_6791f20_rcx, fb8) == 0xb8, "sub_6791f20 rcx+0xb8 field");
static_assert(offsetof(sub_6791f20_rcx, fc0) == 0xc0, "sub_6791f20 rcx+0xc0 field");
static_assert(offsetof(sub_6791f20_rcx, fc8) == 0xc8, "sub_6791f20 rcx+0xc8 field");
static_assert(offsetof(sub_6791f20_rcx, fd0) == 0xd0, "sub_6791f20 rcx+0xd0 field");
static_assert(offsetof(sub_6791f20_rcx, fd8) == 0xd8, "sub_6791f20 rcx+0xd8 field");
static_assert(offsetof(sub_6791f20_rcx, fe8) == 0xe8, "sub_6791f20 rcx+0xe8 field");
static_assert(offsetof(sub_6791f20_rcx, ff0) == 0xf0, "sub_6791f20 rcx+0xf0 field");
static_assert(offsetof(sub_6791f20_rcx, f100) == 0x100, "sub_6791f20 rcx+0x100 field");
static_assert(offsetof(sub_6791f20_rcx, f104) == 0x104, "sub_6791f20 rcx+0x104 field");
static_assert(offsetof(sub_6791f20_rcx, f108) == 0x108, "sub_6791f20 rcx+0x108 field");
static_assert(offsetof(sub_6791f20_rcx, f10c) == 0x10c, "sub_6791f20 rcx+0x10c field");
static_assert(offsetof(sub_6791f20_rcx, f110) == 0x110, "sub_6791f20 rcx+0x110 field");
static_assert(offsetof(sub_6791f20_rcx, f114) == 0x114, "sub_6791f20 rcx+0x114 field");
static_assert(offsetof(sub_6791f20_rcx, f118) == 0x118, "sub_6791f20 rcx+0x118 field");
static_assert(offsetof(sub_6791f20_rcx, f11c) == 0x11c, "sub_6791f20 rcx+0x11c field");
static_assert(offsetof(sub_6791f20_rcx, f120) == 0x120, "sub_6791f20 rcx+0x120 field");
static_assert(offsetof(sub_6791f20_rcx, f124) == 0x124, "sub_6791f20 rcx+0x124 field");
static_assert(offsetof(sub_6791f20_rcx, f128) == 0x128, "sub_6791f20 rcx+0x128 field");
static_assert(offsetof(sub_6791f20_rcx, f12c) == 0x12c, "sub_6791f20 rcx+0x12c field");
static_assert(offsetof(sub_6791f20_rcx, f130) == 0x130, "sub_6791f20 rcx+0x130 field");
static_assert(sizeof(sub_6791f20_rcx) >= 0x131, "sub_6791f20 rcx sizeof lower bound");

static_assert(offsetof(sub_6791f20_rdx, f0) == 0x0, "sub_6791f20 rdx+0x0 field");
static_assert(offsetof(sub_6791f20_rdx, f10) == 0x10, "sub_6791f20 rdx+0x10 field");
static_assert(offsetof(sub_6791f20_rdx, f18) == 0x18, "sub_6791f20 rdx+0x18 field");
static_assert(offsetof(sub_6791f20_rdx, f1c) == 0x1c, "sub_6791f20 rdx+0x1c field");
static_assert(offsetof(sub_6791f20_rdx, f20) == 0x20, "sub_6791f20 rdx+0x20 field");
static_assert(offsetof(sub_6791f20_rdx, f24) == 0x24, "sub_6791f20 rdx+0x24 field");
static_assert(offsetof(sub_6791f20_rdx, f28) == 0x28, "sub_6791f20 rdx+0x28 field");
static_assert(offsetof(sub_6791f20_rdx, f2c) == 0x2c, "sub_6791f20 rdx+0x2c field");
static_assert(offsetof(sub_6791f20_rdx, f30) == 0x30, "sub_6791f20 rdx+0x30 field");
static_assert(offsetof(sub_6791f20_rdx, f34) == 0x34, "sub_6791f20 rdx+0x34 field");
static_assert(offsetof(sub_6791f20_rdx, f38) == 0x38, "sub_6791f20 rdx+0x38 field");
static_assert(offsetof(sub_6791f20_rdx, f3c) == 0x3c, "sub_6791f20 rdx+0x3c field");
static_assert(offsetof(sub_6791f20_rdx, f40) == 0x40, "sub_6791f20 rdx+0x40 field");
static_assert(sizeof(sub_6791f20_rdx) >= 0x41, "sub_6791f20 rdx sizeof lower bound");

static_assert(offsetof(sub_6791f20_r8, f0) == 0x0, "sub_6791f20 r8+0x0 field");
static_assert(offsetof(sub_6791f20_r8, f10) == 0x10, "sub_6791f20 r8+0x10 field");
static_assert(offsetof(sub_6791f20_r8, f20) == 0x20, "sub_6791f20 r8+0x20 field");
static_assert(offsetof(sub_6791f20_r8, f28) == 0x28, "sub_6791f20 r8+0x28 field");
static_assert(offsetof(sub_6791f20_r8, f30) == 0x30, "sub_6791f20 r8+0x30 field");
static_assert(offsetof(sub_6791f20_r8, f38) == 0x38, "sub_6791f20 r8+0x38 field");
static_assert(offsetof(sub_6791f20_r8, f40) == 0x40, "sub_6791f20 r8+0x40 field");
static_assert(offsetof(sub_6791f20_r8, f50) == 0x50, "sub_6791f20 r8+0x50 field");
static_assert(sizeof(sub_6791f20_r8) >= 0x58, "sub_6791f20 r8 sizeof lower bound");

static_assert(offsetof(sub_6791f20_r9, f0) == 0x0, "sub_6791f20 r9+0x0 field");
static_assert(offsetof(sub_6791f20_r9, f8) == 0x8, "sub_6791f20 r9+0x8 field");
static_assert(offsetof(sub_6791f20_r9, f80) == 0x80, "sub_6791f20 r9+0x80 field");
static_assert(sizeof(sub_6791f20_r9) >= 0x88, "sub_6791f20 r9 sizeof lower bound");

static_assert(offsetof(sub_6791f20_rax, f0) == 0x0, "sub_6791f20 rax+0x0 field");
static_assert(sizeof(sub_6791f20_rax) >= 0x2, "sub_6791f20 rax sizeof lower bound");

static_assert(offsetof(sub_6791f20_rsp, f70) == 0x70, "sub_6791f20 rsp+0x70 field");
static_assert(offsetof(sub_6791f20_rsp, f78) == 0x78, "sub_6791f20 rsp+0x78 field");
static_assert(sizeof(sub_6791f20_rsp) >= 0x80, "sub_6791f20 rsp sizeof lower bound");

uintptr_t sub_6791f20(void* a0, void* a1, void* a2, void* a3, uintptr_t a4, uintptr_t a5);

} // namespace native::helpers
