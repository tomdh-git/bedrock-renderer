#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56b7280, reverse-engineered from the disassembly
// of [0x56b7280, 0x56b7550), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7280_rcx {
    std::uint8_t f0;   // +0x00: std::uint8_t W  (R/W cited: 0x56b72a6:W)
    std::uint8_t pad0x01[0x11f];   // +0x01..+0x11f padding (no observed access)
    std::uint8_t f120;   // +0x120: std::uint8_t R  (R/W cited: 0x56b72b9:R)
    std::uint8_t pad0x121[0x117];   // +0x121..+0x237 padding (no observed access)
    std::uint8_t f238;   // +0x238: std::uint8_t R  (R/W cited: 0x56b72d4:R, 0x56b72f6:R)
    std::uint8_t pad0x239[0x117];   // +0x239..+0x34f padding (no observed access)
    std::uint8_t f350;   // +0x350: std::uint8_t W  (R/W cited: 0x56b72df:W, 0x56b7303:W)
    std::uint8_t pad0x351[0x7];   // +0x351..+0x357 padding (no observed access)
    std::uint64_t f358[2];   // +0x358: std::uint64_t[2] R/W  (R/W cited: 0x56b730d:W, 0x56b73aa:W, 0x56b73e8:R)
    std::uint64_t f368;   // +0x368: std::uint64_t W  (R/W cited: 0x56b7314:W, 0x56b73bb:W)
    float f370;   // +0x370: float W  (R/W cited: 0x56b73fb:W)
    std::uint8_t f374;   // +0x374: std::uint8_t W  (R/W cited: 0x56b740a:W)
    std::uint8_t f375;   // +0x375: std::uint8_t W  (R/W cited: 0x56b7417:W)
    std::uint8_t f376;   // +0x376: std::uint8_t W  (R/W cited: 0x56b7424:W)
    std::uint8_t f377;   // +0x377: std::uint8_t W  (R/W cited: 0x56b7431:W)
    std::uint64_t f378[2];   // +0x378: std::uint64_t[2] R/W  (R/W cited: 0x56b7437:R, 0x56b7445:W)
    std::uint64_t f388;   // +0x388: std::uint64_t W  (R/W cited: 0x56b744c:W)
    std::uint8_t f390;   // +0x390: std::uint8_t R  (R/W cited: 0x56b7488:R)
    std::uint8_t pad0x391[0x117];   // +0x391..+0x4a7 padding (no observed access)
    std::uint64_t f4a8[2];   // +0x4a8: std::uint64_t[2] W  (R/W cited: 0x56b74c3:W)
    std::uint64_t f4b8[2];   // +0x4b8: std::uint64_t[2] W  (R/W cited: 0x56b74bc:W)
    std::uint8_t pad0x4c8[0x8];   // +0x4c8..+0x4cf padding (no observed access)
    std::uint8_t f4d0;   // +0x4d0: std::uint8_t R  (R/W cited: 0x56b74ca:R)
    std::uint8_t pad0x4d1[0x117];   // +0x4d1..+0x5e7 padding (no observed access)
    std::uint64_t f5e8[2];   // +0x5e8: std::uint64_t[2] W  (R/W cited: 0x56b7501:W)
    std::uint64_t f5f8[2];   // +0x5f8: std::uint64_t[2] W  (R/W cited: 0x56b74fa:W)
    std::uint8_t pad0x608[0x8];   // +0x608..+0x60f padding (no observed access)
    std::uint64_t f610;   // +0x610: std::uint8_t W  (R/W cited: 0x56b750f:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7280_rdx {
    std::uint8_t f0;   // +0x00: std::uint8_t R  (R/W cited: 0x56b72a3:R)
    std::uint8_t pad0x01[0x11f];   // +0x01..+0x11f padding (no observed access)
    std::uint8_t f120;   // +0x120: std::uint8_t R  (R/W cited: 0x56b72c0:R)
    std::uint8_t pad0x121[0x117];   // +0x121..+0x237 padding (no observed access)
    std::uint8_t f238;   // +0x238: std::uint8_t R  (R/W cited: 0x56b72ef:R)
    std::uint8_t pad0x239[0x117];   // +0x239..+0x34f padding (no observed access)
    std::uint8_t f350;   // +0x350: std::uint8_t R  (R/W cited: 0x56b72e6:R)
    std::uint8_t pad0x351[0x7];   // +0x351..+0x357 padding (no observed access)
    void* f358;   // +0x358: void* R  (R/W cited: 0x56b7326:R, 0x56b73c2:R)
    void* f360;   // +0x360: void* R  (R/W cited: 0x56b731f:R, 0x56b73c9:R)
    std::uint8_t pad0x368[0x8];   // +0x368..+0x36f padding (no observed access)
    float f370;   // +0x370: float R  (R/W cited: 0x56b73f3:R)
    std::uint8_t f374;   // +0x374: std::uint8_t R  (R/W cited: 0x56b7403:R)
    std::uint8_t f375;   // +0x375: std::uint8_t R  (R/W cited: 0x56b7410:R)
    std::uint8_t f376;   // +0x376: std::uint8_t R  (R/W cited: 0x56b741d:R)
    std::uint8_t f377;   // +0x377: std::uint8_t R  (R/W cited: 0x56b742a:R)
    std::uint8_t f378;   // +0x378: std::uint8_t R  (R/W cited: 0x56b743e:R, 0x56b745e:R)
    std::uint8_t pad0x379[0x7];   // +0x379..+0x37f padding (no observed access)
    std::uint64_t f380;   // +0x380: std::uint64_t R  (R/W cited: 0x56b7457:R, 0x56b7465:R)
    std::uint8_t pad0x388[0x8];   // +0x388..+0x38f padding (no observed access)
    std::uint8_t f390;   // +0x390: std::uint8_t R  (R/W cited: 0x56b748f:R)
    std::uint8_t pad0x391[0x117];   // +0x391..+0x4a7 padding (no observed access)
    std::uint64_t f4a8[2];   // +0x4a8: std::uint64_t[2] R  (R/W cited: 0x56b74ae:R)
    std::uint64_t f4b8[2];   // +0x4b8: std::uint64_t[2] R  (R/W cited: 0x56b74b5:R)
    std::uint8_t pad0x4c8[0x8];   // +0x4c8..+0x4cf padding (no observed access)
    std::uint8_t f4d0;   // +0x4d0: std::uint8_t R  (R/W cited: 0x56b74d1:R)
    std::uint8_t pad0x4d1[0x117];   // +0x4d1..+0x5e7 padding (no observed access)
    std::uint64_t f5e8[2];   // +0x5e8: std::uint64_t[2] R  (R/W cited: 0x56b74ec:R)
    std::uint64_t f5f8[2];   // +0x5f8: std::uint64_t[2] R  (R/W cited: 0x56b74f3:R)
    std::uint8_t pad0x608[0x8];   // +0x608..+0x60f padding (no observed access)
    std::uint64_t f610;   // +0x610: std::uint64_t R  (R/W cited: 0x56b7508:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56b7280_rbx {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0x56b7358:R, 0x56b738d:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0x56b735b:R, 0x56b7390:R)
    std::uint8_t pad0x10[0x17];   // +0x10..+0x26 padding (no observed access)
    std::uint8_t f27;   // +0x27: std::uint8_t R  (R/W cited: 0x56b734d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b7280_rcx, f0) == 0x0, "sub_0x56b7280 rcx+0x0 field");
static_assert(offsetof(sub_56b7280_rcx, f120) == 0x120, "sub_0x56b7280 rcx+0x120 field");
static_assert(offsetof(sub_56b7280_rcx, f238) == 0x238, "sub_0x56b7280 rcx+0x238 field");
static_assert(offsetof(sub_56b7280_rcx, f350) == 0x350, "sub_0x56b7280 rcx+0x350 field");
static_assert(offsetof(sub_56b7280_rcx, f358) == 0x358, "sub_0x56b7280 rcx+0x358 field");
static_assert(offsetof(sub_56b7280_rcx, f368) == 0x368, "sub_0x56b7280 rcx+0x368 field");
static_assert(offsetof(sub_56b7280_rcx, f370) == 0x370, "sub_0x56b7280 rcx+0x370 field");
static_assert(offsetof(sub_56b7280_rcx, f374) == 0x374, "sub_0x56b7280 rcx+0x374 field");
static_assert(offsetof(sub_56b7280_rcx, f375) == 0x375, "sub_0x56b7280 rcx+0x375 field");
static_assert(offsetof(sub_56b7280_rcx, f376) == 0x376, "sub_0x56b7280 rcx+0x376 field");
static_assert(offsetof(sub_56b7280_rcx, f377) == 0x377, "sub_0x56b7280 rcx+0x377 field");
static_assert(offsetof(sub_56b7280_rcx, f378) == 0x378, "sub_0x56b7280 rcx+0x378 field");
static_assert(offsetof(sub_56b7280_rcx, f388) == 0x388, "sub_0x56b7280 rcx+0x388 field");
static_assert(offsetof(sub_56b7280_rcx, f390) == 0x390, "sub_0x56b7280 rcx+0x390 field");
static_assert(offsetof(sub_56b7280_rcx, f4a8) == 0x4a8, "sub_0x56b7280 rcx+0x4a8 field");
static_assert(offsetof(sub_56b7280_rcx, f4b8) == 0x4b8, "sub_0x56b7280 rcx+0x4b8 field");
static_assert(offsetof(sub_56b7280_rcx, f4d0) == 0x4d0, "sub_0x56b7280 rcx+0x4d0 field");
static_assert(offsetof(sub_56b7280_rcx, f5e8) == 0x5e8, "sub_0x56b7280 rcx+0x5e8 field");
static_assert(offsetof(sub_56b7280_rcx, f5f8) == 0x5f8, "sub_0x56b7280 rcx+0x5f8 field");
static_assert(offsetof(sub_56b7280_rcx, f610) == 0x610, "sub_0x56b7280 rcx+0x610 field");
static_assert(sizeof(sub_56b7280_rcx) >= 0x618, "sub_0x56b7280 rcx sizeof lower bound");

static_assert(offsetof(sub_56b7280_rdx, f0) == 0x0, "sub_0x56b7280 rdx+0x0 field");
static_assert(offsetof(sub_56b7280_rdx, f120) == 0x120, "sub_0x56b7280 rdx+0x120 field");
static_assert(offsetof(sub_56b7280_rdx, f238) == 0x238, "sub_0x56b7280 rdx+0x238 field");
static_assert(offsetof(sub_56b7280_rdx, f350) == 0x350, "sub_0x56b7280 rdx+0x350 field");
static_assert(offsetof(sub_56b7280_rdx, f358) == 0x358, "sub_0x56b7280 rdx+0x358 field");
static_assert(offsetof(sub_56b7280_rdx, f360) == 0x360, "sub_0x56b7280 rdx+0x360 field");
static_assert(offsetof(sub_56b7280_rdx, f370) == 0x370, "sub_0x56b7280 rdx+0x370 field");
static_assert(offsetof(sub_56b7280_rdx, f374) == 0x374, "sub_0x56b7280 rdx+0x374 field");
static_assert(offsetof(sub_56b7280_rdx, f375) == 0x375, "sub_0x56b7280 rdx+0x375 field");
static_assert(offsetof(sub_56b7280_rdx, f376) == 0x376, "sub_0x56b7280 rdx+0x376 field");
static_assert(offsetof(sub_56b7280_rdx, f377) == 0x377, "sub_0x56b7280 rdx+0x377 field");
static_assert(offsetof(sub_56b7280_rdx, f378) == 0x378, "sub_0x56b7280 rdx+0x378 field");
static_assert(offsetof(sub_56b7280_rdx, f380) == 0x380, "sub_0x56b7280 rdx+0x380 field");
static_assert(offsetof(sub_56b7280_rdx, f390) == 0x390, "sub_0x56b7280 rdx+0x390 field");
static_assert(offsetof(sub_56b7280_rdx, f4a8) == 0x4a8, "sub_0x56b7280 rdx+0x4a8 field");
static_assert(offsetof(sub_56b7280_rdx, f4b8) == 0x4b8, "sub_0x56b7280 rdx+0x4b8 field");
static_assert(offsetof(sub_56b7280_rdx, f4d0) == 0x4d0, "sub_0x56b7280 rdx+0x4d0 field");
static_assert(offsetof(sub_56b7280_rdx, f5e8) == 0x5e8, "sub_0x56b7280 rdx+0x5e8 field");
static_assert(offsetof(sub_56b7280_rdx, f5f8) == 0x5f8, "sub_0x56b7280 rdx+0x5f8 field");
static_assert(offsetof(sub_56b7280_rdx, f610) == 0x610, "sub_0x56b7280 rdx+0x610 field");
static_assert(sizeof(sub_56b7280_rdx) >= 0x618, "sub_0x56b7280 rdx sizeof lower bound");

static_assert(offsetof(sub_56b7280_rbx, f0) == 0x0, "sub_0x56b7280 rbx+0x0 field");
static_assert(offsetof(sub_56b7280_rbx, f8) == 0x8, "sub_0x56b7280 rbx+0x8 field");
static_assert(offsetof(sub_56b7280_rbx, f27) == 0x27, "sub_0x56b7280 rbx+0x27 field");
static_assert(sizeof(sub_56b7280_rbx) >= 0x28, "sub_0x56b7280 rbx sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types from disassembly:
// rcx = dst (sub_56b7280_rcx*), rdx = src (sub_56b7280_rdx*), returns dst (rcx)
sub_56b7280_rcx* sub_56b7280(sub_56b7280_rcx* dst, const sub_56b7280_rdx* src);

} // namespace native::helpers