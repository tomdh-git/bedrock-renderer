#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc35ed0, reverse-engineered from the disassembly
// of [0xbc35ed0, 0xbc36102), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are undetermined.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, name/meaning undetermined]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings undetermined.
#pragma pack(push, 1)
struct sub_bc35ed0_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xbc35eed:W, 0xbc35efb:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0xbc35ee9:W, 0xbc35ef7:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, name/meaning undetermined]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings undetermined.
#pragma pack(push, 1)
struct sub_bc35ed0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc35ef0:R, 0xbc35f0e:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0xbc35ef3:R, 0xbc35efe:W)
    // // +0x18: std::uint64_t W  (R/W cited: 0xbc35f06:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, name/meaning undetermined]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings undetermined.
#pragma pack(push, 1)
struct sub_bc35ed0_r8 {
    std::uint8_t pad0x00[0x2c8];   // +0x00..+0x2c7 padding (no observed access)
    float f2c8[2];                 // // +0x2c8: float[2] R/W  (R/W cited: 0xbc35f48:R, 0xbc3604f:R, 0xbc36071:R, 0xbc3607b:W)
    std::uint8_t pad0x2d0[8];      // +0x2d0..+0x2d7 padding (accessed at 0x2d0, 0x2d4 but not named)
    float f2d8;                    // // +0x2d8: float R/W  (R/W cited: 0xbc35f88:R, 0xbc3605f:R, 0xbc36066:W)
    std::uint8_t pad0x2dc[4];      // +0x2dc..+0x2df padding (accessed at 0x2dc but not named)
    float f2e0;                    // // +0x2e0: float R  (R/W cited: 0xbc35fa8:R)
    float f2e4;                    // // +0x2e4: float R  (R/W cited: 0xbc35fb8:R)
    float f2e8;                    // // +0x2e8: float R  (R/W cited: 0xbc35fc8:R)
    float f2ec;                    // // +0x2ec: float R  (R/W cited: 0xbc35fd8:R)
    float f2f0;                    // // +0x2f0: float R  (R/W cited: 0xbc35fe8:R)
    float f2f4;                    // // +0x2f4: float R  (R/W cited: 0xbc35ff8:R)
    float f2f8;                    // // +0x2f8: float R  (R/W cited: 0xbc36008:R)
    float f2fc;                    // // +0x2fc: float R  (R/W cited: 0xbc36018:R)
    float f300;                    // // +0x300: float R  (R/W cited: 0xbc36028:R)
    float f304;                    // // +0x304: float R  (R/W cited: 0xbc36038:R)
    std::uint8_t f308;             // // +0x308: std::uint8_t R  (R/W cited: 0xbc35f2d:R)
    std::uint8_t pad0x309[7];      // +0x309..+0x30f padding (no observed access)
    std::uint64_t f310;            // // +0x310: std::uint64_t R  (R/W cited: 0xbc36096:R)
    std::uint64_t f318[2];         // // +0x318: std::uint64_t[2] R/W  (R/W cited: 0xbc360ae:R, 0xbc360ca:W)
    // // +0x320: std::uint64_t R  (R/W cited: 0xbc360bc:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x328[0x18];   // +0x328..+0x33f padding (no observed access)
    std::uint8_t f340;             // // +0x340: std::uint8_t R  (R/W cited: 0xbc360e3:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, name/meaning undetermined]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings undetermined.
#pragma pack(push, 1)
struct sub_bc35ed0_rax {
    std::uint8_t pad0x00[0x2e8];   // +0x00..+0x2e7 padding (no observed access)
    float f2e8[2];                 // // +0x2e8: float[2] W  (R/W cited: 0xbc35f50:W, 0xbc36056:W, 0xbc36082:W)
    std::uint8_t pad0x2f0[8];      // +0x2f0..+0x2f7 padding (written at 0x2f0, 0x2f4 but not named)
    float f2f8;                    // // +0x2f8: float W  (R/W cited: 0xbc35f90:W, 0xbc36089:W)
    float f2fc;                    // // +0x2fc: float W  (R/W cited: 0xbc35fa0:W)
    float f300;                    // // +0x300: float W  (R/W cited: 0xbc35fb0:W)
    float f304;                    // // +0x304: float W  (R/W cited: 0xbc35fc0:W)
    float f308;                    // // +0x308: float W  (R/W cited: 0xbc35fd0:W)
    float f30c;                    // // +0x30c: float W  (R/W cited: 0xbc35fe0:W)
    float f310;                    // // +0x310: float W  (R/W cited: 0xbc35ff0:W)
    float f314;                    // // +0x314: float W  (R/W cited: 0xbc36000:W)
    float f318;                    // // +0x318: float W  (R/W cited: 0xbc36010:W)
    float f31c;                    // // +0x31c: float W  (R/W cited: 0xbc36020:W)
    float f320;                    // // +0x320: float W  (R/W cited: 0xbc36030:W)
    float f324;                    // // +0x324: float W  (R/W cited: 0xbc36040:W)
    std::uint8_t f328;             // // +0x328: std::uint8_t W  (R/W cited: 0xbc35f26:W, 0xbc36090:W)
    std::uint8_t pad0x329[7];      // +0x329..+0x32f padding (no observed access)
    std::uint8_t f330;             // // +0x330: std::uint8_t W  (R/W cited: 0xbc3609d:W)
    std::uint8_t pad0x331[7];      // +0x331..+0x337 padding (no observed access)
    std::uint64_t f338[2];         // // +0x338: std::uint64_t[2] W  (R/W cited: 0xbc360a7:W, 0xbc360b5:W)
    // // +0x340: std::uint8_t W  (R/W cited: 0xbc360c3:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f348[2];         // // +0x348: std::uint64_t[2] W  (R/W cited: 0xbc360d1:W)
    std::uint64_t f358;            // // +0x358: std::uint64_t W  (R/W cited: 0xbc360d8:W)
    std::uint8_t f360;             // // +0x360: std::uint8_t W  (R/W cited: 0xbc360ea:W)
    std::uint8_t pad0x361[0x3f];   // +0x361..+0x39f padding (no observed access)
    std::uint64_t f3a0;            // // +0x3a0: std::uint64_t W  (R/W cited: 0xbc360f0:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, name/meaning undetermined]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings undetermined.
#pragma pack(push, 1)
struct sub_bc35ed0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xbc35edb:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, name/meaning undetermined]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. Field meanings undetermined.
#pragma pack(push, 1)
struct sub_bc35ed0_rsp {
    std::uint8_t pad0x00[0x30];   // +0x00..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xbc35ed6:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc35ed0_rcx, f0) == 0x0, "sub_0xbc35ed0 rcx+0x0 field");
static_assert(offsetof(sub_bc35ed0_rcx, f10) == 0x10, "sub_0xbc35ed0 rcx+0x10 field");
static_assert(sizeof(sub_bc35ed0_rcx) >= 0x20, "sub_0xbc35ed0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc35ed0_rdx, f0) == 0x0, "sub_0xbc35ed0 rdx+0x0 field");
static_assert(offsetof(sub_bc35ed0_rdx, f10) == 0x10, "sub_0xbc35ed0 rdx+0x10 field");
static_assert(sizeof(sub_bc35ed0_rdx) >= 0x20, "sub_0xbc35ed0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc35ed0_r8, f2c8) == 0x2c8, "sub_0xbc35ed0 r8+0x2c8 field");
static_assert(offsetof(sub_bc35ed0_r8, f2d8) == 0x2d8, "sub_0xbc35ed0 r8+0x2d8 field");
static_assert(offsetof(sub_bc35ed0_r8, f2e0) == 0x2e0, "sub_0xbc35ed0 r8+0x2e0 field");
static_assert(offsetof(sub_bc35ed0_r8, f2e4) == 0x2e4, "sub_0xbc35ed0 r8+0x2e4 field");
static_assert(offsetof(sub_bc35ed0_r8, f2e8) == 0x2e8, "sub_0xbc35ed0 r8+0x2e8 field");
static_assert(offsetof(sub_bc35ed0_r8, f2ec) == 0x2ec, "sub_0xbc35ed0 r8+0x2ec field");
static_assert(offsetof(sub_bc35ed0_r8, f2f0) == 0x2f0, "sub_0xbc35ed0 r8+0x2f0 field");
static_assert(offsetof(sub_bc35ed0_r8, f2f4) == 0x2f4, "sub_0xbc35ed0 r8+0x2f4 field");
static_assert(offsetof(sub_bc35ed0_r8, f2f8) == 0x2f8, "sub_0xbc35ed0 r8+0x2f8 field");
static_assert(offsetof(sub_bc35ed0_r8, f2fc) == 0x2fc, "sub_0xbc35ed0 r8+0x2fc field");
static_assert(offsetof(sub_bc35ed0_r8, f300) == 0x300, "sub_0xbc35ed0 r8+0x300 field");
static_assert(offsetof(sub_bc35ed0_r8, f304) == 0x304, "sub_0xbc35ed0 r8+0x304 field");
static_assert(offsetof(sub_bc35ed0_r8, f308) == 0x308, "sub_0xbc35ed0 r8+0x308 field");
static_assert(offsetof(sub_bc35ed0_r8, f310) == 0x310, "sub_0xbc35ed0 r8+0x310 field");
static_assert(offsetof(sub_bc35ed0_r8, f318) == 0x318, "sub_0xbc35ed0 r8+0x318 field");
static_assert(offsetof(sub_bc35ed0_r8, f340) == 0x340, "sub_0xbc35ed0 r8+0x340 field");
static_assert(sizeof(sub_bc35ed0_r8) >= 0x341, "sub_0xbc35ed0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc35ed0_rax, f2e8) == 0x2e8, "sub_0xbc35ed0 rax+0x2e8 field");
static_assert(offsetof(sub_bc35ed0_rax, f2f8) == 0x2f8, "sub_0xbc35ed0 rax+0x2f8 field");
static_assert(offsetof(sub_bc35ed0_rax, f2fc) == 0x2fc, "sub_0xbc35ed0 rax+0x2fc field");
static_assert(offsetof(sub_bc35ed0_rax, f300) == 0x300, "sub_0xbc35ed0 rax+0x300 field");
static_assert(offsetof(sub_bc35ed0_rax, f304) == 0x304, "sub_0xbc35ed0 rax+0x304 field");
static_assert(offsetof(sub_bc35ed0_rax, f308) == 0x308, "sub_0xbc35ed0 rax+0x308 field");
static_assert(offsetof(sub_bc35ed0_rax, f30c) == 0x30c, "sub_0xbc35ed0 rax+0x30c field");
static_assert(offsetof(sub_bc35ed0_rax, f310) == 0x310, "sub_0xbc35ed0 rax+0x310 field");
static_assert(offsetof(sub_bc35ed0_rax, f314) == 0x314, "sub_0xbc35ed0 rax+0x314 field");
static_assert(offsetof(sub_bc35ed0_rax, f318) == 0x318, "sub_0xbc35ed0 rax+0x318 field");
static_assert(offsetof(sub_bc35ed0_rax, f31c) == 0x31c, "sub_0xbc35ed0 rax+0x31c field");
static_assert(offsetof(sub_bc35ed0_rax, f320) == 0x320, "sub_0xbc35ed0 rax+0x320 field");
static_assert(offsetof(sub_bc35ed0_rax, f324) == 0x324, "sub_0xbc35ed0 rax+0x324 field");
static_assert(offsetof(sub_bc35ed0_rax, f328) == 0x328, "sub_0xbc35ed0 rax+0x328 field");
static_assert(offsetof(sub_bc35ed0_rax, f330) == 0x330, "sub_0xbc35ed0 rax+0x330 field");
static_assert(offsetof(sub_bc35ed0_rax, f338) == 0x338, "sub_0xbc35ed0 rax+0x338 field");
static_assert(offsetof(sub_bc35ed0_rax, f348) == 0x348, "sub_0xbc35ed0 rax+0x348 field");
static_assert(offsetof(sub_bc35ed0_rax, f358) == 0x358, "sub_0xbc35ed0 rax+0x358 field");
static_assert(offsetof(sub_bc35ed0_rax, f360) == 0x360, "sub_0xbc35ed0 rax+0x360 field");
static_assert(offsetof(sub_bc35ed0_rax, f3a0) == 0x3a0, "sub_0xbc35ed0 rax+0x3a0 field");
static_assert(sizeof(sub_bc35ed0_rax) >= 0x3a8, "sub_0xbc35ed0 rax sizeof lower bound");

static_assert(offsetof(sub_bc35ed0_rbp, f0) == 0x0, "sub_0xbc35ed0 rbp+0x0 field");
static_assert(sizeof(sub_bc35ed0_rbp) >= 0x8, "sub_0xbc35ed0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc35ed0_rsp, f30) == 0x30, "sub_0xbc35ed0 rsp+0x30 field");
static_assert(sizeof(sub_bc35ed0_rsp) >= 0x31, "sub_0xbc35ed0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - first 4 args in rcx, rdx, r8, r9
// rcx = destination object (sub_bc35ed0_rcx*)
// rdx = source object 1 (sub_bc35ed0_rdx*)
// r8  = source object 2 (sub_bc35ed0_r8*)
// Returns original rcx (destination object pointer)
sub_bc35ed0_rcx* sub_bc35ed0(sub_bc35ed0_rcx* rcx, sub_bc35ed0_rdx* rdx, sub_bc35ed0_r8* r8);

} // namespace native::helpers
