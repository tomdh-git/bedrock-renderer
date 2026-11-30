#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_bc367f0, reverse-engineered from the disassembly
// of [0xbc367f0, 0xbc36a90), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for destination object (rcx/rbx) - same object accessed via different registers
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc367f0_dst {
    std::uint64_t f0[2];         // +0x000: R/W (0xbc3680f:W, 0xbc3681d:W)
    std::uint64_t f10[2];        // +0x010: R/W (0xbc3680b:W, 0xbc36819:W)
    std::uint8_t pad0x20[0x2c8]; // +0x020..+0x2e7 padding
    // 0x2e8-0x327: 16 floats written (0xbc3686b-0xbc36963)
    // Represented as float[4] at 0x2e8, float at 0x2f8, float at 0x2fc, float[10] at 0x300
    float f2e8[4];               // +0x2e8: W (0xbc36873:W, 0xbc36883:W, 0xbc36893:W, 0xbc368a3:W)
    float f2f8;                  // +0x2f8: W (0xbc368b3:W, 0xbc369ac:W)
    float f2fc;                  // +0x2fc: W (0xbc368c3:W)
    float f300;                  // +0x300: W (0xbc368d3:W)
    float f304;                  // +0x304: W (0xbc368e3:W)
    float f308;                  // +0x308: W (0xbc368f3:W)
    float f30c;                  // +0x30c: W (0xbc36903:W)
    float f310;                  // +0x310: W (0xbc36913:W)
    float f314;                  // +0x314: W (0xbc36923:W)
    float f318;                  // +0x318: W (0xbc36933:W)
    float f31c;                  // +0x31c: W (0xbc36943:W)
    float f320;                  // +0x320: W (0xbc36953:W)
    float f324;                  // +0x324: W (0xbc36963:W)
    std::uint8_t f328;           // +0x328: W (0xbc36849:W, 0xbc369b3:W)
    std::uint8_t pad0x329[0x7];  // +0x329..+0x32f padding
    std::uint64_t f330;          // +0x330: W (0xbc369c0:W) - 8 bytes
    std::uint64_t f338;          // +0x338: W (0xbc369ca:W zero, 0xbc369d8:W ptr)
    std::uint64_t f340;          // +0x340: W (0xbc369e6:W) - 8 bytes
    std::uint64_t f348[2];       // +0x348: W (0xbc369f4:W zero)
    std::uint64_t f358;          // +0x358: W (0xbc369fb:W zero)
    std::uint8_t f360;           // +0x360: W (0xbc36a0d:W)
    std::uint8_t pad0x361[0x7];  // +0x361..+0x367 padding
    std::uint8_t f368;           // +0x368: R (0xbc36a3f:R)
    std::uint8_t pad0x369[0x37]; // +0x369..+0x39f padding
    std::uint64_t f3a0;          // +0x3a0: W (0xbc36a13:W, 0xbc36a36:W, 0xbc36a53:W)
};
#pragma pack(pop)

// Struct for source object (rdx/rsi) - same object accessed via different registers
#pragma pack(push, 1)
struct sub_bc367f0_src {
    std::uint64_t f0[2];         // +0x000: R/W (0xbc36812:R, 0xbc36830:W)
    std::uint64_t f10[2];        // +0x010: R/W (0xbc36815:R, 0xbc36820:W, 0xbc36828:W at +0x18)
    std::uint8_t pad0x20[0x2c8]; // +0x020..+0x2e7 padding
    // 0x2e8-0x2f7: 4 floats read (0xbc3686b,0xbc3687b,0xbc3688b,0xbc3689b)
    // 0x2f8-0x2ff: void* read/written (0xbc368ab,0xbc36982,0xbc36989), also read as 2 floats (0x2f8,0x2fc)
    // 0x300-0x324: 10 floats read
    void* f2e8[2];               // +0x2e8: R/W (0xbc3686b:R float[4], 0xbc36972:R ptr, 0xbc36994:R xmm, 0xbc3699e:W zero)
    void* f2f8_ptr;              // +0x2f8: R/W (0xbc368ab:R float, 0xbc36982:R ptr, 0xbc36989:W zero)
    // f2fc at +0x2fc overlaps f2f8_ptr (bytes 4-7), accessed as float (0xbc368bb:R)
    float f300;                  // +0x300: R (0xbc368cb:R)
    float f304;                  // +0x304: R (0xbc368db:R)
    float f308;                  // +0x308: R (0xbc368eb:R)
    float f30c;                  // +0x30c: R (0xbc368fb:R)
    float f310;                  // +0x310: R (0xbc3690b:R)
    float f314;                  // +0x314: R (0xbc3691b:R)
    float f318;                  // +0x318: R (0xbc3692b:R)
    float f31c;                  // +0x31c: R (0xbc3693b:R)
    float f320;                  // +0x320: R (0xbc3694b:R)
    float f324;                  // +0x324: R (0xbc3695b:R)
    std::uint8_t f328;           // +0x328: R (0xbc36850:R)
    std::uint8_t pad0x329[0x7];  // +0x329..+0x32f padding
    std::uint64_t f330;          // +0x330: R (0xbc369b9:R) - 8 bytes
    std::uint64_t f338;          // +0x338: R (0xbc369d1:R)
    std::uint64_t f340;          // +0x340: R (0xbc369df:R)
    std::uint8_t pad0x348[0x18]; // +0x348..+0x35f padding
    std::uint8_t f360;           // +0x360: R (0xbc36a06:R)
    std::uint8_t pad0x361[0x7];  // +0x361..+0x367 padding
    std::uint8_t f368;           // +0x368: R (0xbc36a2a:R)
    std::uint8_t pad0x369[0x37]; // +0x369..+0x39f padding
    void* f3a0;                  // +0x3a0: R/W (0xbc36a1e:R, 0xbc36a5a:R, 0xbc36a79:W)
};
#pragma pack(pop)

// Struct for vtable-target object (rax in block 10/11)
#pragma pack(push, 1)
struct sub_bc367f0_vtable_obj {
    std::uint8_t pad0x00[0x8];  // +0x00..+0x07 padding
    void* f8;                   // +0x08: R (vtable slot 1) (0xbc36a49:R)
    std::uint8_t pad0x10[0x10]; // +0x10..+0x1f padding
    std::uint64_t f20;          // +0x20: R (vtable slot 4) (0xbc36a6f:R)
};
#pragma pack(pop)

// sizeof lower bounds - matching original scaffold verified layout

static_assert(offsetof(sub_bc367f0_dst, f0) == 0x0, "dst+0x0");
static_assert(offsetof(sub_bc367f0_dst, f10) == 0x10, "dst+0x10");
static_assert(offsetof(sub_bc367f0_dst, f2e8) == 0x2e8, "dst+0x2e8");
static_assert(offsetof(sub_bc367f0_dst, f2f8) == 0x2f8, "dst+0x2f8");
static_assert(offsetof(sub_bc367f0_dst, f2fc) == 0x2fc, "dst+0x2fc");
static_assert(offsetof(sub_bc367f0_dst, f300) == 0x300, "dst+0x300");
static_assert(offsetof(sub_bc367f0_dst, f304) == 0x304, "dst+0x304");
static_assert(offsetof(sub_bc367f0_dst, f308) == 0x308, "dst+0x308");
static_assert(offsetof(sub_bc367f0_dst, f30c) == 0x30c, "dst+0x30c");
static_assert(offsetof(sub_bc367f0_dst, f310) == 0x310, "dst+0x310");
static_assert(offsetof(sub_bc367f0_dst, f314) == 0x314, "dst+0x314");
static_assert(offsetof(sub_bc367f0_dst, f318) == 0x318, "dst+0x318");
static_assert(offsetof(sub_bc367f0_dst, f31c) == 0x31c, "dst+0x31c");
static_assert(offsetof(sub_bc367f0_dst, f320) == 0x320, "dst+0x320");
static_assert(offsetof(sub_bc367f0_dst, f324) == 0x324, "dst+0x324");
static_assert(offsetof(sub_bc367f0_dst, f328) == 0x328, "dst+0x328");
static_assert(offsetof(sub_bc367f0_dst, f330) == 0x330, "dst+0x330");
static_assert(offsetof(sub_bc367f0_dst, f338) == 0x338, "dst+0x338");
static_assert(offsetof(sub_bc367f0_dst, f340) == 0x340, "dst+0x340");
static_assert(offsetof(sub_bc367f0_dst, f348) == 0x348, "dst+0x348");
static_assert(offsetof(sub_bc367f0_dst, f358) == 0x358, "dst+0x358");
static_assert(offsetof(sub_bc367f0_dst, f360) == 0x360, "dst+0x360");
static_assert(offsetof(sub_bc367f0_dst, f368) == 0x368, "dst+0x368");
static_assert(offsetof(sub_bc367f0_dst, f3a0) == 0x3a0, "dst+0x3a0");
static_assert(sizeof(sub_bc367f0_dst) >= 0x3a8, "dst sizeof");

static_assert(offsetof(sub_bc367f0_src, f0) == 0x0, "src+0x0");
static_assert(offsetof(sub_bc367f0_src, f10) == 0x10, "src+0x10");
static_assert(offsetof(sub_bc367f0_src, f2e8) == 0x2e8, "src+0x2e8");
static_assert(offsetof(sub_bc367f0_src, f2f8_ptr) == 0x2f8, "src+0x2f8");
static_assert(offsetof(sub_bc367f0_src, f300) == 0x300, "src+0x300");
static_assert(offsetof(sub_bc367f0_src, f304) == 0x304, "src+0x304");
static_assert(offsetof(sub_bc367f0_src, f308) == 0x308, "src+0x308");
static_assert(offsetof(sub_bc367f0_src, f30c) == 0x30c, "src+0x30c");
static_assert(offsetof(sub_bc367f0_src, f310) == 0x310, "src+0x310");
static_assert(offsetof(sub_bc367f0_src, f314) == 0x314, "src+0x314");
static_assert(offsetof(sub_bc367f0_src, f318) == 0x318, "src+0x318");
static_assert(offsetof(sub_bc367f0_src, f31c) == 0x31c, "src+0x31c");
static_assert(offsetof(sub_bc367f0_src, f320) == 0x320, "src+0x320");
static_assert(offsetof(sub_bc367f0_src, f324) == 0x324, "src+0x324");
static_assert(offsetof(sub_bc367f0_src, f328) == 0x328, "src+0x328");
static_assert(offsetof(sub_bc367f0_src, f330) == 0x330, "src+0x330");
static_assert(offsetof(sub_bc367f0_src, f338) == 0x338, "src+0x338");
static_assert(offsetof(sub_bc367f0_src, f340) == 0x340, "src+0x340");
static_assert(offsetof(sub_bc367f0_src, f360) == 0x360, "src+0x360");
static_assert(offsetof(sub_bc367f0_src, f368) == 0x368, "src+0x368");
static_assert(offsetof(sub_bc367f0_src, f3a0) == 0x3a0, "src+0x3a0");
static_assert(sizeof(sub_bc367f0_src) >= 0x3a8, "src sizeof");

static_assert(offsetof(sub_bc367f0_vtable_obj, f8) == 0x8, "vtable_obj+0x8");
static_assert(offsetof(sub_bc367f0_vtable_obj, f20) == 0x20, "vtable_obj+0x20");
static_assert(sizeof(sub_bc367f0_vtable_obj) >= 0x28, "vtable_obj sizeof");

// Function signature: dest (rcx), src (rdx), returns dest (rax=rbx)
sub_bc367f0_dst* sub_bc367f0(sub_bc367f0_dst* dest, sub_bc367f0_src* src);

} // namespace native::helpers