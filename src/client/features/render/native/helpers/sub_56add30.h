#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56add30, reverse-engineered from the disassembly
// of [0x56add30, 0x56adf0e), Minecraft Windows 1.26.62.01.
// Offsets/widths are [proven] from the instruction operands; field NAMES/meanings
// are [open] (chosen to match the copy pattern observed). One packed struct per
// base register that is dereferenced. offsetof() static_asserts pin every field.
// sizeof is a lower bound (the real object may have alignment padding).

// Base register rdx: the source object being copied FROM.
#pragma pack(push, 1)
struct sub_56add30_src {
    std::uint64_t f0[2];      // +0x00 R (8+8 bytes at 0x56add4a/0x56add57)
    std::uint64_t f10;        // +0x10 R (8 bytes at 0x56add5f)
    std::uint8_t  pad0x18[0x18];   // +0x18..0x2f
    std::uint8_t  f30;        // +0x30 R
    std::uint8_t  pad0x31[0x7];   // +0x31..0x37
    std::uint64_t f38[2];     // +0x38 R (16 bytes at 0x56add7e)
    std::uint64_t f48[2];     // +0x48 R/W (16 bytes at 0x56add82/0x56add8e)
    std::uint64_t f58;        // +0x58 R
    std::uint64_t f60;        // +0x60 R (8 bytes at 0x56addb4/0x56adde9)
    void*         f68;        // +0x68 R (pointer at 0x56adddc/0x56addf1)
    std::uint8_t  f70;        // +0x70 R (switch index at 0x56adda6)
    std::uint8_t  pad0x71[0x7];   // +0x71..0x77
    std::uint64_t f78[2];     // +0x78 R (16 bytes at 0x56ade13)
    std::uint64_t f88;        // +0x88 R
    std::uint64_t f90;        // +0x90 R
    std::uint8_t  f98;        // +0x98 R (address taken at 0x56ade31)
    std::uint8_t  pad0x99[0x77];   // +0x99..0x10f
    std::uint64_t f110;       // +0x110 R/W
    std::uint8_t  f118;       // +0x118 R (address taken at 0x56ade66)
    std::uint8_t  pad0x119[0x123];   // +0x119..0x23b
    std::uint64_t f23c[2];    // +0x23c R (16 bytes)
    std::uint32_t f24c;       // +0x24c R (4 bytes, ends at 0x24f; f250 follows at 0x250)
    std::uint8_t  f250;       // +0x250 R
    std::uint8_t  pad0x251[0x3];   // +0x251..0x253
    float         f254;       // +0x254 R
    float         f258;       // +0x258 R
    float         f25c;       // +0x25c R
    float         f260;       // +0x260 R
    std::uint64_t f264[2];    // +0x264 R (16 bytes)
    std::uint64_t f274[2];    // +0x274 R (16 bytes; +0x283 movups subsumed)
    std::uint8_t  pad0x284[0xf];   // +0x284..0x292
};
#pragma pack(pop)

// Base register rcx/rdi/r10: the destination object being copied INTO.
#pragma pack(push, 1)
struct sub_56add30_dst {
    std::uint64_t f0[2];      // +0x00 W
    std::uint8_t  f10;        // +0x10 W
    std::uint8_t  pad0x11[0x7];   // +0x11..0x17
    std::uint64_t f18[2];     // +0x18 W (16 bytes)
    std::uint64_t f28;        // +0x28 W
    std::uint8_t  f30;        // +0x30 W
    std::uint8_t  pad0x31[0x7];   // +0x31..0x37
    std::uint64_t f38[2];     // +0x38 R/W (16 bytes; address taken at 0x56addfd)
    std::uint64_t f48[2];     // +0x48 W (16 bytes)
    std::uint8_t  f58;        // +0x58 W
    std::uint8_t  pad0x59[0x7];   // +0x59..0x5f
    std::uint64_t f60;        // +0x60 W (8 bytes; 16-byte movups covers f60+f68)
    void*         f68;        // +0x68 W
    std::uint8_t  f70;        // +0x70 W
    std::uint8_t  pad0x71[0x7];   // +0x71..0x77
    std::uint64_t f78[2];     // +0x78 W (16 bytes)
    std::uint64_t f88;        // +0x88 W (8 bytes at 0x56ade0c)
    std::uint64_t f90;        // +0x90 W
    std::uint8_t  f98;        // +0x98 R (address taken at 0x56ade2a)
    std::uint8_t  pad0x99[0x77];   // +0x99..0x10f
    std::uint64_t f110;       // +0x110 W
    std::uint8_t  f118;       // +0x118 R (address taken at 0x56ade5f)
    std::uint8_t  pad0x119[0x123];   // +0x119..0x23b
    std::uint64_t f23c[2];    // +0x23c W (16 bytes)
    std::uint32_t f24c;       // +0x24c W (32-bit at 0x56ade86; ends at 0x24f; f250 follows at 0x250)
    std::uint8_t  f250;       // +0x250 W
    std::uint8_t  pad0x251[0x3];   // +0x251..0x253
    float         f254;       // +0x254 W
    float         f258;       // +0x258 W
    float         f25c;       // +0x25c W
    float         f260;       // +0x260 W
    std::uint64_t f264[2];    // +0x264 W (16 bytes)
    std::uint64_t f274[2];    // +0x274 W (16 bytes; +0x283 movups subsumed)
    std::uint8_t  pad0x284[0xf];   // +0x284..0x292
};
#pragma pack(pop)

static_assert(offsetof(sub_56add30_src, f0) == 0x0, "src+0x0");
static_assert(offsetof(sub_56add30_src, f10) == 0x10, "src+0x10");
static_assert(offsetof(sub_56add30_src, f30) == 0x30, "src+0x30");
static_assert(offsetof(sub_56add30_src, f38) == 0x38, "src+0x38");
static_assert(offsetof(sub_56add30_src, f48) == 0x48, "src+0x48");
static_assert(offsetof(sub_56add30_src, f58) == 0x58, "src+0x58");
static_assert(offsetof(sub_56add30_src, f60) == 0x60, "src+0x60");
static_assert(offsetof(sub_56add30_src, f68) == 0x68, "src+0x68");
static_assert(offsetof(sub_56add30_src, f70) == 0x70, "src+0x70");
static_assert(offsetof(sub_56add30_src, f78) == 0x78, "src+0x78");
static_assert(offsetof(sub_56add30_src, f88) == 0x88, "src+0x88");
static_assert(offsetof(sub_56add30_src, f90) == 0x90, "src+0x90");
static_assert(offsetof(sub_56add30_src, f98) == 0x98, "src+0x98");
static_assert(offsetof(sub_56add30_src, f110) == 0x110, "src+0x110");
static_assert(offsetof(sub_56add30_src, f118) == 0x118, "src+0x118");
static_assert(offsetof(sub_56add30_src, f23c) == 0x23c, "src+0x23c");
static_assert(offsetof(sub_56add30_src, f24c) == 0x24c, "src+0x24c");
static_assert(offsetof(sub_56add30_src, f250) == 0x250, "src+0x250");
static_assert(offsetof(sub_56add30_src, f254) == 0x254, "src+0x254");
static_assert(offsetof(sub_56add30_src, f258) == 0x258, "src+0x258");
static_assert(offsetof(sub_56add30_src, f25c) == 0x25c, "src+0x25c");
static_assert(offsetof(sub_56add30_src, f260) == 0x260, "src+0x260");
static_assert(offsetof(sub_56add30_src, f264) == 0x264, "src+0x264");
static_assert(offsetof(sub_56add30_src, f274) == 0x274, "src+0x274");
static_assert(sizeof(sub_56add30_src) >= 0x293, "src sizeof lower bound");

static_assert(offsetof(sub_56add30_dst, f0) == 0x0, "dst+0x0");
static_assert(offsetof(sub_56add30_dst, f10) == 0x10, "dst+0x10");
static_assert(offsetof(sub_56add30_dst, f18) == 0x18, "dst+0x18");
static_assert(offsetof(sub_56add30_dst, f28) == 0x28, "dst+0x28");
static_assert(offsetof(sub_56add30_dst, f30) == 0x30, "dst+0x30");
static_assert(offsetof(sub_56add30_dst, f38) == 0x38, "dst+0x38");
static_assert(offsetof(sub_56add30_dst, f48) == 0x48, "dst+0x48");
static_assert(offsetof(sub_56add30_dst, f58) == 0x58, "dst+0x58");
static_assert(offsetof(sub_56add30_dst, f60) == 0x60, "dst+0x60");
static_assert(offsetof(sub_56add30_dst, f68) == 0x68, "dst+0x68");
static_assert(offsetof(sub_56add30_dst, f70) == 0x70, "dst+0x70");
static_assert(offsetof(sub_56add30_dst, f78) == 0x78, "dst+0x78");
static_assert(offsetof(sub_56add30_dst, f88) == 0x88, "dst+0x88");
static_assert(offsetof(sub_56add30_dst, f90) == 0x90, "dst+0x90");
static_assert(offsetof(sub_56add30_dst, f98) == 0x98, "dst+0x98");
static_assert(offsetof(sub_56add30_dst, f110) == 0x110, "dst+0x110");
static_assert(offsetof(sub_56add30_dst, f118) == 0x118, "dst+0x118");
static_assert(offsetof(sub_56add30_dst, f23c) == 0x23c, "dst+0x23c");
static_assert(offsetof(sub_56add30_dst, f24c) == 0x24c, "dst+0x24c");
static_assert(offsetof(sub_56add30_dst, f250) == 0x250, "dst+0x250");
static_assert(offsetof(sub_56add30_dst, f254) == 0x254, "dst+0x254");
static_assert(offsetof(sub_56add30_dst, f258) == 0x258, "dst+0x258");
static_assert(offsetof(sub_56add30_dst, f25c) == 0x25c, "dst+0x25c");
static_assert(offsetof(sub_56add30_dst, f260) == 0x260, "dst+0x260");
static_assert(offsetof(sub_56add30_dst, f264) == 0x264, "dst+0x264");
static_assert(offsetof(sub_56add30_dst, f274) == 0x274, "dst+0x274");
static_assert(sizeof(sub_56add30_dst) >= 0x293, "dst sizeof lower bound");

sub_56add30_dst* sub_56add30(sub_56add30_dst* dst, const sub_56add30_src* src);

} // namespace native::helpers
