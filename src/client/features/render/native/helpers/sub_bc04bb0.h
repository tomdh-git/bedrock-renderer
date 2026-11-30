#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc04bb0, reverse-engineered from the disassembly
// of [0xbc04bb0, 0xbc04d88), Minecraft Windows 1.26.62.01.
// Offsets/widths are proven from the instruction operands; field NAMES/MEANINGS are
// the lift author's decision. Every struct is packed (#pragma pack(1)) so offsetof()
// matches the observed offset exactly.
// Floats are accessed every 4 bytes over contiguous runs, so each run is declared as
// consecutive float fields (no internal padding needed between them).
// [rdx+0x18] is f10[1] (f10[2] spans 0x10..0x17, f10[1] at 0x18); no separate f18 field.

// Struct for base register rcx (dereferenced in this function).
// +0x00: std::uint64_t[2] W  (0xbc04bcd:W, 0xbc04bdb:W)
// +0x10: std::uint64_t[2] W  (0xbc04bc9:W, 0xbc04bd7:W)
#pragma pack(push, 1)
struct sub_bc04bb0_rcx {
    std::uint64_t f0[2];   // +0x00
    std::uint64_t f10[2];   // +0x10
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function).
// +0x00: std::uint64_t[2] R/W  (0xbc04bd0:R, 0xbc04bee:W)
// +0x10: std::uint64_t[2] R/W  (0xbc04bd3:R, 0xbc04bde:W, 0xbc04be6:W via f10[1])
#pragma pack(push, 1)
struct sub_bc04bb0_rdx {
    std::uint64_t f0[2];   // +0x00
    std::uint64_t f10[2];   // +0x10  (f10[1] is +0x18)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function). rsi = r8.
// Floats +0x2c8..+0x304 read contiguously every 4 bytes; +0x308 u8 read.
#pragma pack(push, 1)
struct sub_bc04bb0_r8 {
    std::uint8_t pad0x00[0x2c8];
    float f2c8;   // +0x2c8
    float f2cc;   // +0x2cc
    float f2d0;   // +0x2d0
    float f2d4;   // +0x2d4
    float f2d8;   // +0x2d8
    float f2dc;   // +0x2dc
    float f2e0;   // +0x2e0
    float f2e4;   // +0x2e4
    float f2e8;   // +0x2e8
    float f2ec;   // +0x2ec
    float f2f0;   // +0x2f0
    float f2f4;   // +0x2f4
    float f2f8;   // +0x2f8
    float f2fc;   // +0x2fc
    float f300;   // +0x300
    float f304;   // +0x304
    std::uint8_t f308; // +0x308
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function). rax = saved rcx.
// Floats +0x2e8..+0x324 written contiguously every 4 bytes; +0x328 u8 written;
// +0x368 u64 written.
#pragma pack(push, 1)
struct sub_bc04bb0_rax {
    std::uint8_t pad0x00[0x2e8];
    float f2e8;   // +0x2e8
    float f2ec;   // +0x2ec
    float f2f0;   // +0x2f0
    float f2f4;   // +0x2f4
    float f2f8;   // +0x2f8
    float f2fc;   // +0x2fc
    float f300;   // +0x300
    float f304;   // +0x304
    float f308;   // +0x308
    float f30c;   // +0x30c
    float f310;   // +0x310
    float f314;   // +0x314
    float f318;   // +0x318
    float f31c;   // +0x31c
    float f320;   // +0x320
    float f324;   // +0x324
    std::uint8_t f328; // +0x328
    std::uint8_t pad0x329[0x3f];
    std::uint64_t f368; // +0x368
};
#pragma pack(pop)

// Struct for base register rbp (stack frame slot).
// +0x00: std::uint64_t W (0xbc04bbb:W)
#pragma pack(push, 1)
struct sub_bc04bb0_rbp {
    std::uint64_t f0;   // +0x00
};
#pragma pack(pop)

static_assert(offsetof(sub_bc04bb0_rcx, f0) == 0x0, "sub_0xbc04bb0 rcx+0x0 field");
static_assert(offsetof(sub_bc04bb0_rcx, f10) == 0x10, "sub_0xbc04bb0 rcx+0x10 field");
static_assert(sizeof(sub_bc04bb0_rcx) >= 0x20, "sub_0xbc04bb0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc04bb0_rdx, f0) == 0x0, "sub_0xbc04bb0 rdx+0x0 field");
static_assert(offsetof(sub_bc04bb0_rdx, f10) == 0x10, "sub_0xbc04bb0 rdx+0x10 field");
static_assert(sizeof(sub_bc04bb0_rdx) >= 0x20, "sub_0xbc04bb0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc04bb0_r8, f2c8) == 0x2c8, "sub_0xbc04bb0 r8+0x2c8 field");
static_assert(offsetof(sub_bc04bb0_r8, f2cc) == 0x2cc, "sub_0xbc04bb0 r8+0x2cc field");
static_assert(offsetof(sub_bc04bb0_r8, f2d0) == 0x2d0, "sub_0xbc04bb0 r8+0x2d0 field");
static_assert(offsetof(sub_bc04bb0_r8, f2d4) == 0x2d4, "sub_0xbc04bb0 r8+0x2d4 field");
static_assert(offsetof(sub_bc04bb0_r8, f2d8) == 0x2d8, "sub_0xbc04bb0 r8+0x2d8 field");
static_assert(offsetof(sub_bc04bb0_r8, f2dc) == 0x2dc, "sub_0xbc04bb0 r8+0x2dc field");
static_assert(offsetof(sub_bc04bb0_r8, f2e0) == 0x2e0, "sub_0xbc04bb0 r8+0x2e0 field");
static_assert(offsetof(sub_bc04bb0_r8, f2e4) == 0x2e4, "sub_0xbc04bb0 r8+0x2e4 field");
static_assert(offsetof(sub_bc04bb0_r8, f2e8) == 0x2e8, "sub_0xbc04bb0 r8+0x2e8 field");
static_assert(offsetof(sub_bc04bb0_r8, f2ec) == 0x2ec, "sub_0xbc04bb0 r8+0x2ec field");
static_assert(offsetof(sub_bc04bb0_r8, f2f0) == 0x2f0, "sub_0xbc04bb0 r8+0x2f0 field");
static_assert(offsetof(sub_bc04bb0_r8, f2f4) == 0x2f4, "sub_0xbc04bb0 r8+0x2f4 field");
static_assert(offsetof(sub_bc04bb0_r8, f2f8) == 0x2f8, "sub_0xbc04bb0 r8+0x2f8 field");
static_assert(offsetof(sub_bc04bb0_r8, f2fc) == 0x2fc, "sub_0xbc04bb0 r8+0x2fc field");
static_assert(offsetof(sub_bc04bb0_r8, f300) == 0x300, "sub_0xbc04bb0 r8+0x300 field");
static_assert(offsetof(sub_bc04bb0_r8, f304) == 0x304, "sub_0xbc04bb0 r8+0x304 field");
static_assert(offsetof(sub_bc04bb0_r8, f308) == 0x308, "sub_0xbc04bb0 r8+0x308 field");
static_assert(sizeof(sub_bc04bb0_r8) >= 0x309, "sub_0xbc04bb0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc04bb0_rax, f2e8) == 0x2e8, "sub_0xbc04bb0 rax+0x2e8 field");
static_assert(offsetof(sub_bc04bb0_rax, f2ec) == 0x2ec, "sub_0xbc04bb0 rax+0x2ec field");
static_assert(offsetof(sub_bc04bb0_rax, f2f0) == 0x2f0, "sub_0xbc04bb0 rax+0x2f0 field");
static_assert(offsetof(sub_bc04bb0_rax, f2f4) == 0x2f4, "sub_0xbc04bb0 rax+0x2f4 field");
static_assert(offsetof(sub_bc04bb0_rax, f2f8) == 0x2f8, "sub_0xbc04bb0 rax+0x2f8 field");
static_assert(offsetof(sub_bc04bb0_rax, f2fc) == 0x2fc, "sub_0xbc04bb0 rax+0x2fc field");
static_assert(offsetof(sub_bc04bb0_rax, f300) == 0x300, "sub_0xbc04bb0 rax+0x300 field");
static_assert(offsetof(sub_bc04bb0_rax, f304) == 0x304, "sub_0xbc04bb0 rax+0x304 field");
static_assert(offsetof(sub_bc04bb0_rax, f308) == 0x308, "sub_0xbc04bb0 rax+0x308 field");
static_assert(offsetof(sub_bc04bb0_rax, f30c) == 0x30c, "sub_0xbc04bb0 rax+0x30c field");
static_assert(offsetof(sub_bc04bb0_rax, f310) == 0x310, "sub_0xbc04bb0 rax+0x310 field");
static_assert(offsetof(sub_bc04bb0_rax, f314) == 0x314, "sub_0xbc04bb0 rax+0x314 field");
static_assert(offsetof(sub_bc04bb0_rax, f318) == 0x318, "sub_0xbc04bb0 rax+0x318 field");
static_assert(offsetof(sub_bc04bb0_rax, f31c) == 0x31c, "sub_0xbc04bb0 rax+0x31c field");
static_assert(offsetof(sub_bc04bb0_rax, f320) == 0x320, "sub_0xbc04bb0 rax+0x320 field");
static_assert(offsetof(sub_bc04bb0_rax, f324) == 0x324, "sub_0xbc04bb0 rax+0x324 field");
static_assert(offsetof(sub_bc04bb0_rax, f328) == 0x328, "sub_0xbc04bb0 rax+0x328 field");
static_assert(offsetof(sub_bc04bb0_rax, f368) == 0x368, "sub_0xbc04bb0 rax+0x368 field");
static_assert(sizeof(sub_bc04bb0_rax) >= 0x370, "sub_0xbc04bb0 rax sizeof lower bound");

static_assert(offsetof(sub_bc04bb0_rbp, f0) == 0x0, "sub_0xbc04bb0 rbp+0x0 field");
static_assert(sizeof(sub_bc04bb0_rbp) >= 0x8, "sub_0xbc04bb0 rbp sizeof lower bound");

// Signature (x64 Microsoft ABI). a0=rcx, a1=rdx, a2=r8 (rsi=r8 per mov rsi,r8 at 0xbc04bc3).
// Returns rax = the rcx argument after mutation.
uintptr_t sub_bc04bb0(void* a0, void* a1, void* a2);

} // namespace native::helpers
