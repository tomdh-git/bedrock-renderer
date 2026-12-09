#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66cc7a0, reverse-engineered from the disassembly
// of [0x66cc7a0, 0x66cdb92), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_rcx {
    std::uint64_t f0;   // +0x00: std::uint64_t R
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding
    std::uint8_t f10;   // +0x10: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66cc7a0_rdx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 1,slot 9
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding
    std::uint64_t f48;   // +0x48: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66cc7a0_r8 {
    void* f0[2];   // +0x00: void*[2] R // vtable-call slot(s) slot 0
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66cc7a0_r12 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W
    std::uint32_t f10;   // +0x10: std::uint32_t R
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// This appears to be the per-thread frame data block (ThreadLocalObject<T>::get result)
#pragma pack(push, 1)
struct sub_66cc7a0_r13 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R/W
    float f20;   // +0x20: float W
    float f24;   // +0x24: float W
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t W
    std::uint8_t pad0x81[0x177];   // +0x81..+0x1f7 padding
    std::uint32_t f1f8;   // +0x1f8: std::uint32_t R
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding
    std::uint64_t f200;   // +0x200: std::uint64_t R/W
    std::uint8_t f208;   // +0x208: std::uint8_t R
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding
    std::uint32_t f300;   // +0x300: std::uint32_t R
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding
    std::uint64_t f308;   // +0x308: std::uint64_t R/W
    std::uint8_t f310;   // +0x310: std::uint8_t R
    std::uint8_t pad0x311[0xdf];   // +0x311..+0x3ef padding
    std::uint32_t f3f0;   // +0x3f0: std::uint32_t R
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding
    std::uint64_t f3f8;   // +0x3f8: std::uint64_t R/W
    std::uint8_t f400;   // +0x400: std::uint8_t R
    std::uint8_t pad0x401[0x187];   // +0x401..+0x587 padding
    std::uint8_t f588;   // +0x588: std::uint8_t R
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding
    std::uint64_t f590;   // +0x590: std::uint64_t R/RW
    std::uint8_t f598;   // +0x598: std::uint8_t R
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding
    std::uint8_t f648;   // +0x648: std::uint8_t R
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding
    std::uint32_t f650;   // +0x650: std::uint32_t R
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding
    std::uint8_t f660;   // +0x660: std::uint8_t R
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding
    std::uint32_t f668;   // +0x668: std::uint32_t R
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding
    std::uint8_t f690;   // +0x690: std::uint8_t R
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding
    std::uint64_t f698;   // +0x698: std::uint64_t R/RW
    std::uint8_t f6a0;   // +0x6a0: std::uint8_t R
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding
    std::uint32_t f6d8;   // +0x6d8: std::uint32_t R
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding
    std::uint64_t f6e0;   // +0x6e0: std::uint64_t R/W
    std::uint8_t f6e8;   // +0x6e8: std::uint8_t R
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding
    std::uint8_t f750;   // +0x750: std::uint8_t R
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding
    std::uint64_t f758;   // +0x758: std::uint64_t R/RW
    std::uint8_t f760;   // +0x760: std::uint8_t R
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding
    std::uint8_t f768;   // +0x768: std::uint8_t R
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding
    void* f770;   // +0x770: void* R/RW
    std::uint8_t f778;   // +0x778: std::uint8_t R
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding
    std::uint8_t f780;   // +0x780: std::uint8_t R
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding
    std::uint32_t f788;   // +0x788: std::uint32_t R
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding
    std::uint32_t f888;   // +0x888: std::uint32_t R
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding
    std::uint64_t f890;   // +0x890: std::uint64_t R/W
    std::uint8_t f898;   // +0x898: std::uint8_t R
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding
    std::uint8_t f8a0;   // +0x8a0: std::uint8_t R
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding
    std::uint64_t f8a8;   // +0x8a8: std::uint64_t R/RW
    std::uint8_t f8b0;   // +0x8b0: std::uint8_t R
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66cc7a0_r15 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W
    std::uint8_t f10;   // +0x10: std::uint8_t W
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding
    std::uint8_t f14;   // +0x14: std::uint8_t W
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding
    float f18;   // +0x18: float W
    float f1c;   // +0x1c: float W
    float f20;   // +0x20: float W
    float f24;   // +0x24: float W
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] W
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] W
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t W
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// This is the stack frame base (rsp+0x80)
#pragma pack(push, 1)
struct sub_66cc7a0_rbp {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] W
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] W
    std::uint64_t f70[2];   // +0x70: std::uint64_t[2] W
    std::uint64_t f80[2];   // +0x80: std::uint64_t[2] W
    std::uint64_t f90[2];   // +0x90: std::uint64_t[2] W
    std::uint64_t fa0;   // +0xa0: std::uint64_t R/W
    std::uint64_t fa8[2];   // +0xa8: std::uint64_t[2] W
    std::uint64_t fb8[2];   // +0xb8: std::uint64_t[2] W
    std::uint64_t fc8[2];   // +0xc8: std::uint64_t[2] W
    std::uint64_t fd8[2];   // +0xd8: std::uint64_t[2] W
    std::uint64_t fe8[2];   // +0xe8: std::uint64_t[2] W
    std::uint64_t ff8[2];   // +0xf8: std::uint64_t[2] W
    std::uint64_t f108[2];   // +0x108: std::uint64_t[2] R/W
    std::uint64_t f118[2];   // +0x118: std::uint64_t[2] W
    float f128[2];   // +0x128: float[2] R/W
    std::uint8_t pad0x130[0x8];
    std::uint64_t f138[2];   // +0x138: std::uint64_t[2] W
    std::uint64_t f148[2];   // +0x148: std::uint64_t[2] W
    std::uint64_t f158[2];   // +0x158: std::uint64_t[2] W
    std::uint8_t f168;   // +0x168: std::uint8_t R
    std::uint8_t pad0x169[0x77];   // +0x169..+0x1df padding
    std::uint64_t f1e0;   // +0x1e0: std::uint64_t R/W
    std::uint64_t f1e8[2];   // +0x1e8: std::uint64_t[2] R/W
    double f1f8;   // +0x1f8: double W
    std::uint8_t f200;   // +0x200: std::uint8_t W
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding
    std::uint64_t f204[2];   // +0x204: std::uint64_t[2] W
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding
    std::uint64_t f218[2];   // +0x218: std::uint64_t[2] R/W
    std::uint64_t f228[2];   // +0x228: std::uint64_t[2] W
    std::uint64_t f238[2];   // +0x238: std::uint64_t[2] W
    std::uint64_t f248[2];   // +0x248: std::uint64_t[2] W
    std::uint8_t f258;   // +0x258: std::uint8_t W
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding
    std::uint64_t f260[2];   // +0x260: std::uint64_t[2] R/W
    std::uint64_t f270[2];   // +0x270: std::uint64_t[2] W
    std::uint8_t f280;   // +0x280: std::uint8_t W
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding
    std::uint8_t f288;   // +0x288: std::uint8_t R/W
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding
    std::uint8_t f290;   // +0x290: std::uint8_t W
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding
    std::uint8_t f298;   // +0x298: std::uint8_t W
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding
    std::uint64_t f2a0[2];   // +0x2a0: std::uint64_t[2] W
    std::uint8_t f2b0;   // +0x2b0: std::uint8_t W
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding
    std::uint64_t f2b8;   // +0x2b8: std::uint64_t R/W
    std::uint32_t f2c0;   // +0x2c0: std::uint32_t R/W
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding
    std::uint8_t f2c8;   // +0x2c8: std::uint8_t R
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding
    void* f2e8;   // +0x2e8: void* R
    void* f2f0;   // +0x2f0: void* R // vtable-call slots
    std::uint64_t f2f8;   // +0x2f8: std::uint64_t R
    std::uint8_t f300;   // +0x300: std::uint8_t R/W
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding
    std::uint8_t f30f;   // +0x30f: std::uint8_t R/W
    std::uint64_t f310;   // +0x310: std::uint64_t W
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding
    void* f380;   // +0x380: void* R // vtable-call slots
    float f388;   // +0x388: float R
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// This appears to be the input record (from stack at rbp+0x380)
#pragma pack(push, 1)
struct sub_66cc7a0_rsi {
    std::uint16_t f0;   // +0x00: std::uint16_t R
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding
    std::uint16_t f4;   // +0x04: std::uint16_t R
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding
    std::uint16_t f8;   // +0x08: std::uint16_t R
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding
    std::uint64_t fc[2];   // +0x0c: std::uint64_t[2] R
    std::uint32_t f1c;   // +0x1c: std::uint32_t R
    std::uint8_t f20;   // +0x20: std::uint8_t R
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding
    float f24[2];   // +0x24: float[2] R
    std::uint8_t pad0x2c[0x8];
    std::uint64_t f34[2];   // +0x34: std::uint64_t[2] R
    std::uint64_t f44[2];   // +0x44: std::uint64_t[2] R
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding
    std::uint64_t f68;   // +0x68: std::uint64_t R
    std::uint8_t f70;   // +0x70: std::uint8_t R
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding
    std::uint64_t fe8;   // +0xe8: std::uint64_t R/W
    std::uint64_t ff0[2];   // +0xf0: std::uint64_t[2] R
    double f100;   // +0x100: double R
    std::uint8_t f108;   // +0x108: std::uint8_t R
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding
    std::uint64_t f10c[2];   // +0x10c: std::uint64_t[2] R
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding
    std::uint64_t f120[2];   // +0x120: std::uint64_t[2] R/W
    std::uint64_t f130[2];   // +0x130: std::uint64_t[2] R/W
    std::uint64_t f140[2];   // +0x140: std::uint64_t[2] R
    std::uint64_t f150[2];   // +0x150: std::uint64_t[2] R
    std::uint8_t f160;   // +0x160: std::uint8_t R
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding
    std::uint64_t f168[2];   // +0x168: std::uint64_t[2] R
    std::uint64_t f178[2];   // +0x178: std::uint64_t[2] R/W
    std::uint64_t f188;   // +0x188: std::uint64_t R
    std::uint8_t f190;   // +0x190: std::uint8_t R
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding
    std::uint64_t f198;   // +0x198: std::uint64_t R
    std::uint8_t f1a0;   // +0x1a0: std::uint8_t R
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding
    std::uint64_t f1a8[2];   // +0x1a8: std::uint64_t[2] R
    std::uint64_t f1b8;   // +0x1b8: std::uint64_t R
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_66cc7a0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    float f20;   // +0x20: float W
    std::uint8_t pad0x24[0x4];
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66cc7a0_rcx, f0) == 0x0, "sub_0x66cc7a0 rcx+0x0 field");
static_assert(offsetof(sub_66cc7a0_rcx, f10) == 0x10, "sub_0x66cc7a0 rcx+0x10 field");
static_assert(sizeof(sub_66cc7a0_rcx) >= 0x11, "sub_0x66cc7a0 rcx sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_rdx, f0) == 0x0, "sub_0x66cc7a0 rdx+0x0 field");
static_assert(offsetof(sub_66cc7a0_rdx, f8) == 0x8, "sub_0x66cc7a0 rdx+0x8 field");
static_assert(offsetof(sub_66cc7a0_rdx, f48) == 0x48, "sub_0x66cc7a0 rdx+0x48 field");
static_assert(sizeof(sub_66cc7a0_rdx) >= 0x50, "sub_0x66cc7a0 rdx sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_r8, f0) == 0x0, "sub_0x66cc7a0 r8+0x0 field");
static_assert(sizeof(sub_66cc7a0_r8) >= 0x10, "sub_0x66cc7a0 r8 sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_r12, f0) == 0x0, "sub_0x66cc7a0 r12+0x0 field");
static_assert(offsetof(sub_66cc7a0_r12, f10) == 0x10, "sub_0x66cc7a0 r12+0x10 field");
static_assert(sizeof(sub_66cc7a0_r12) >= 0x14, "sub_0x66cc7a0 r12 sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_r13, f0) == 0x0, "sub_0x66cc7a0 r13+0x0 field");
static_assert(offsetof(sub_66cc7a0_r13, f10) == 0x10, "sub_0x66cc7a0 r13+0x10 field");
static_assert(offsetof(sub_66cc7a0_r13, f20) == 0x20, "sub_0x66cc7a0 r13+0x20 field");
static_assert(offsetof(sub_66cc7a0_r13, f24) == 0x24, "sub_0x66cc7a0 r13+0x24 field");
static_assert(offsetof(sub_66cc7a0_r13, f28) == 0x28, "sub_0x66cc7a0 r13+0x28 field");
static_assert(offsetof(sub_66cc7a0_r13, f38) == 0x38, "sub_0x66cc7a0 r13+0x38 field");
static_assert(offsetof(sub_66cc7a0_r13, f80) == 0x80, "sub_0x66cc7a0 r13+0x80 field");
static_assert(offsetof(sub_66cc7a0_r13, f1f8) == 0x1f8, "sub_0x66cc7a0 r13+0x1f8 field");
static_assert(offsetof(sub_66cc7a0_r13, f200) == 0x200, "sub_0x66cc7a0 r13+0x200 field");
static_assert(offsetof(sub_66cc7a0_r13, f208) == 0x208, "sub_0x66cc7a0 r13+0x208 field");
static_assert(offsetof(sub_66cc7a0_r13, f300) == 0x300, "sub_0x66cc7a0 r13+0x300 field");
static_assert(offsetof(sub_66cc7a0_r13, f308) == 0x308, "sub_0x66cc7a0 r13+0x308 field");
static_assert(offsetof(sub_66cc7a0_r13, f310) == 0x310, "sub_0x66cc7a0 r13+0x310 field");
static_assert(offsetof(sub_66cc7a0_r13, f3f0) == 0x3f0, "sub_0x66cc7a0 r13+0x3f0 field");
static_assert(offsetof(sub_66cc7a0_r13, f3f8) == 0x3f8, "sub_0x66cc7a0 r13+0x3f8 field");
static_assert(offsetof(sub_66cc7a0_r13, f400) == 0x400, "sub_0x66cc7a0 r13+0x400 field");
static_assert(offsetof(sub_66cc7a0_r13, f588) == 0x588, "sub_0x66cc7a0 r13+0x588 field");
static_assert(offsetof(sub_66cc7a0_r13, f590) == 0x590, "sub_0x66cc7a0 r13+0x590 field");
static_assert(offsetof(sub_66cc7a0_r13, f598) == 0x598, "sub_0x66cc7a0 r13+0x598 field");
static_assert(offsetof(sub_66cc7a0_r13, f648) == 0x648, "sub_0x66cc7a0 r13+0x648 field");
static_assert(offsetof(sub_66cc7a0_r13, f650) == 0x650, "sub_0x66cc7a0 r13+0x650 field");
static_assert(offsetof(sub_66cc7a0_r13, f660) == 0x660, "sub_0x66cc7a0 r13+0x660 field");
static_assert(offsetof(sub_66cc7a0_r13, f668) == 0x668, "sub_0x66cc7a0 r13+0x668 field");
static_assert(offsetof(sub_66cc7a0_r13, f690) == 0x690, "sub_0x66cc7a0 r13+0x690 field");
static_assert(offsetof(sub_66cc7a0_r13, f698) == 0x698, "sub_0x66cc7a0 r13+0x698 field");
static_assert(offsetof(sub_66cc7a0_r13, f6a0) == 0x6a0, "sub_0x66cc7a0 r13+0x6a0 field");
static_assert(offsetof(sub_66cc7a0_r13, f6d8) == 0x6d8, "sub_0x66cc7a0 r13+0x6d8 field");
static_assert(offsetof(sub_66cc7a0_r13, f6e0) == 0x6e0, "sub_0x66cc7a0 r13+0x6e0 field");
static_assert(offsetof(sub_66cc7a0_r13, f6e8) == 0x6e8, "sub_0x66cc7a0 r13+0x6e8 field");
static_assert(offsetof(sub_66cc7a0_r13, f750) == 0x750, "sub_0x66cc7a0 r13+0x750 field");
static_assert(offsetof(sub_66cc7a0_r13, f758) == 0x758, "sub_0x66cc7a0 r13+0x758 field");
static_assert(offsetof(sub_66cc7a0_r13, f760) == 0x760, "sub_0x66cc7a0 r13+0x760 field");
static_assert(offsetof(sub_66cc7a0_r13, f768) == 0x768, "sub_0x66cc7a0 r13+0x768 field");
static_assert(offsetof(sub_66cc7a0_r13, f770) == 0x770, "sub_0x66cc7a0 r13+0x770 field");
static_assert(offsetof(sub_66cc7a0_r13, f778) == 0x778, "sub_0x66cc7a0 r13+0x778 field");
static_assert(offsetof(sub_66cc7a0_r13, f780) == 0x780, "sub_0x66cc7a0 r13+0x780 field");
static_assert(offsetof(sub_66cc7a0_r13, f788) == 0x788, "sub_0x66cc7a0 r13+0x788 field");
static_assert(offsetof(sub_66cc7a0_r13, f888) == 0x888, "sub_0x66cc7a0 r13+0x888 field");
static_assert(offsetof(sub_66cc7a0_r13, f890) == 0x890, "sub_0x66cc7a0 r13+0x890 field");
static_assert(offsetof(sub_66cc7a0_r13, f898) == 0x898, "sub_0x66cc7a0 r13+0x898 field");
static_assert(offsetof(sub_66cc7a0_r13, f8a0) == 0x8a0, "sub_0x66cc7a0 r13+0x8a0 field");
static_assert(offsetof(sub_66cc7a0_r13, f8a8) == 0x8a8, "sub_0x66cc7a0 r13+0x8a8 field");
static_assert(offsetof(sub_66cc7a0_r13, f8b0) == 0x8b0, "sub_0x66cc7a0 r13+0x8b0 field");
static_assert(sizeof(sub_66cc7a0_r13) >= 0x8b1, "sub_0x66cc7a0 r13 sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_r15, f0) == 0x0, "sub_0x66cc7a0 r15+0x0 field");
static_assert(offsetof(sub_66cc7a0_r15, f10) == 0x10, "sub_0x66cc7a0 r15+0x10 field");
static_assert(offsetof(sub_66cc7a0_r15, f14) == 0x14, "sub_0x66cc7a0 r15+0x14 field");
static_assert(offsetof(sub_66cc7a0_r15, f18) == 0x18, "sub_0x66cc7a0 r15+0x18 field");
static_assert(offsetof(sub_66cc7a0_r15, f1c) == 0x1c, "sub_0x66cc7a0 r15+0x1c field");
static_assert(offsetof(sub_66cc7a0_r15, f20) == 0x20, "sub_0x66cc7a0 r15+0x20 field");
static_assert(offsetof(sub_66cc7a0_r15, f24) == 0x24, "sub_0x66cc7a0 r15+0x24 field");
static_assert(offsetof(sub_66cc7a0_r15, f28) == 0x28, "sub_0x66cc7a0 r15+0x28 field");
static_assert(offsetof(sub_66cc7a0_r15, f38) == 0x38, "sub_0x66cc7a0 r15+0x38 field");
static_assert(offsetof(sub_66cc7a0_r15, f80) == 0x80, "sub_0x66cc7a0 r15+0x80 field");
static_assert(sizeof(sub_66cc7a0_r15) >= 0x81, "sub_0x66cc7a0 r15 sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_rbp, f0) == 0x0, "sub_0x66cc7a0 rbp+0x0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f10) == 0x10, "sub_0x66cc7a0 rbp+0x10 field");
static_assert(offsetof(sub_66cc7a0_rbp, f20) == 0x20, "sub_0x66cc7a0 rbp+0x20 field");
static_assert(offsetof(sub_66cc7a0_rbp, f30) == 0x30, "sub_0x66cc7a0 rbp+0x30 field");
static_assert(offsetof(sub_66cc7a0_rbp, f40) == 0x40, "sub_0x66cc7a0 rbp+0x40 field");
static_assert(offsetof(sub_66cc7a0_rbp, f50) == 0x50, "sub_0x66cc7a0 rbp+0x50 field");
static_assert(offsetof(sub_66cc7a0_rbp, f60) == 0x60, "sub_0x66cc7a0 rbp+0x60 field");
static_assert(offsetof(sub_66cc7a0_rbp, f70) == 0x70, "sub_0x66cc7a0 rbp+0x70 field");
static_assert(offsetof(sub_66cc7a0_rbp, f80) == 0x80, "sub_0x66cc7a0 rbp+0x80 field");
static_assert(offsetof(sub_66cc7a0_rbp, f90) == 0x90, "sub_0x66cc7a0 rbp+0x90 field");
static_assert(offsetof(sub_66cc7a0_rbp, fa0) == 0xa0, "sub_0x66cc7a0 rbp+0xa0 field");
static_assert(offsetof(sub_66cc7a0_rbp, fa8) == 0xa8, "sub_0x66cc7a0 rbp+0xa8 field");
static_assert(offsetof(sub_66cc7a0_rbp, fb8) == 0xb8, "sub_0x66cc7a0 rbp+0xb8 field");
static_assert(offsetof(sub_66cc7a0_rbp, fc8) == 0xc8, "sub_0x66cc7a0 rbp+0xc8 field");
static_assert(offsetof(sub_66cc7a0_rbp, fd8) == 0xd8, "sub_0x66cc7a0 rbp+0xd8 field");
static_assert(offsetof(sub_66cc7a0_rbp, fe8) == 0xe8, "sub_0x66cc7a0 rbp+0xe8 field");
static_assert(offsetof(sub_66cc7a0_rbp, ff8) == 0xf8, "sub_0x66cc7a0 rbp+0xf8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f108) == 0x108, "sub_0x66cc7a0 rbp+0x108 field");
static_assert(offsetof(sub_66cc7a0_rbp, f118) == 0x118, "sub_0x66cc7a0 rbp+0x118 field");
static_assert(offsetof(sub_66cc7a0_rbp, f128) == 0x128, "sub_0x66cc7a0 rbp+0x128 field");
static_assert(offsetof(sub_66cc7a0_rbp, f138) == 0x138, "sub_0x66cc7a0 rbp+0x138 field");
static_assert(offsetof(sub_66cc7a0_rbp, f148) == 0x148, "sub_0x66cc7a0 rbp+0x148 field");
static_assert(offsetof(sub_66cc7a0_rbp, f158) == 0x158, "sub_0x66cc7a0 rbp+0x158 field");
static_assert(offsetof(sub_66cc7a0_rbp, f168) == 0x168, "sub_0x66cc7a0 rbp+0x168 field");
static_assert(offsetof(sub_66cc7a0_rbp, f1e0) == 0x1e0, "sub_0x66cc7a0 rbp+0x1e0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f1e8) == 0x1e8, "sub_0x66cc7a0 rbp+0x1e8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f1f8) == 0x1f8, "sub_0x66cc7a0 rbp+0x1f8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f200) == 0x200, "sub_0x66cc7a0 rbp+0x200 field");
static_assert(offsetof(sub_66cc7a0_rbp, f204) == 0x204, "sub_0x66cc7a0 rbp+0x204 field");
static_assert(offsetof(sub_66cc7a0_rbp, f218) == 0x218, "sub_0x66cc7a0 rbp+0x218 field");
static_assert(offsetof(sub_66cc7a0_rbp, f228) == 0x228, "sub_0x66cc7a0 rbp+0x228 field");
static_assert(offsetof(sub_66cc7a0_rbp, f238) == 0x238, "sub_0x66cc7a0 rbp+0x238 field");
static_assert(offsetof(sub_66cc7a0_rbp, f248) == 0x248, "sub_0x66cc7a0 rbp+0x248 field");
static_assert(offsetof(sub_66cc7a0_rbp, f258) == 0x258, "sub_0x66cc7a0 rbp+0x258 field");
static_assert(offsetof(sub_66cc7a0_rbp, f260) == 0x260, "sub_0x66cc7a0 rbp+0x260 field");
static_assert(offsetof(sub_66cc7a0_rbp, f270) == 0x270, "sub_0x66cc7a0 rbp+0x270 field");
static_assert(offsetof(sub_66cc7a0_rbp, f280) == 0x280, "sub_0x66cc7a0 rbp+0x280 field");
static_assert(offsetof(sub_66cc7a0_rbp, f288) == 0x288, "sub_0x66cc7a0 rbp+0x288 field");
static_assert(offsetof(sub_66cc7a0_rbp, f290) == 0x290, "sub_0x66cc7a0 rbp+0x290 field");
static_assert(offsetof(sub_66cc7a0_rbp, f298) == 0x298, "sub_0x66cc7a0 rbp+0x298 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2a0) == 0x2a0, "sub_0x66cc7a0 rbp+0x2a0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2b0) == 0x2b0, "sub_0x66cc7a0 rbp+0x2b0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2b8) == 0x2b8, "sub_0x66cc7a0 rbp+0x2b8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2c0) == 0x2c0, "sub_0x66cc7a0 rbp+0x2c0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2c8) == 0x2c8, "sub_0x66cc7a0 rbp+0x2c8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2e8) == 0x2e8, "sub_0x66cc7a0 rbp+0x2e8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2f0) == 0x2f0, "sub_0x66cc7a0 rbp+0x2f0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2f8) == 0x2f8, "sub_0x66cc7a0 rbp+0x2f8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f300) == 0x300, "sub_0x66cc7a0 rbp+0x300 field");
static_assert(offsetof(sub_66cc7a0_rbp, f30f) == 0x30f, "sub_0x66cc7a0 rbp+0x30f field");
static_assert(offsetof(sub_66cc7a0_rbp, f310) == 0x310, "sub_0x66cc7a0 rbp+0x310 field");
static_assert(offsetof(sub_66cc7a0_rbp, f380) == 0x380, "sub_0x66cc7a0 rbp+0x380 field");
static_assert(offsetof(sub_66cc7a0_rbp, f388) == 0x388, "sub_0x66cc7a0 rbp+0x388 field");
static_assert(sizeof(sub_66cc7a0_rbp) >= 0x38c, "sub_0x66cc7a0 rbp sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_rsi, f0) == 0x0, "sub_0x66cc7a0 rsi+0x0 field");
static_assert(offsetof(sub_66cc7a0_rsi, f4) == 0x4, "sub_0x66cc7a0 rsi+0x4 field");
static_assert(offsetof(sub_66cc7a0_rsi, f8) == 0x8, "sub_0x66cc7a0 rsi+0x8 field");
static_assert(offsetof(sub_66cc7a0_rsi, fc) == 0xc, "sub_0x66cc7a0 rsi+0xc field");
static_assert(offsetof(sub_66cc7a0_rsi, f1c) == 0x1c, "sub_0x66cc7a0 rsi+0x1c field");
static_assert(offsetof(sub_66cc7a0_rsi, f20) == 0x20, "sub_0x66cc7a0 rsi+0x20 field");
static_assert(offsetof(sub_66cc7a0_rsi, f24) == 0x24, "sub_0x66cc7a0 rsi+0x24 field");
static_assert(offsetof(sub_66cc7a0_rsi, f34) == 0x34, "sub_0x66cc7a0 rsi+0x34 field");
static_assert(offsetof(sub_66cc7a0_rsi, f44) == 0x44, "sub_0x66cc7a0 rsi+0x44 field");
static_assert(offsetof(sub_66cc7a0_rsi, f68) == 0x68, "sub_0x66cc7a0 rsi+0x68 field");
static_assert(offsetof(sub_66cc7a0_rsi, f70) == 0x70, "sub_0x66cc7a0 rsi+0x70 field");
static_assert(offsetof(sub_66cc7a0_rsi, fe8) == 0xe8, "sub_0x66cc7a0 rsi+0xe8 field");
static_assert(offsetof(sub_66cc7a0_rsi, ff0) == 0xf0, "sub_0x66cc7a0 rsi+0xf0 field");
static_assert(offsetof(sub_66cc7a0_rsi, f100) == 0x100, "sub_0x66cc7a0 rsi+0x100 field");
static_assert(offsetof(sub_66cc7a0_rsi, f108) == 0x108, "sub_0x66cc7a0 rsi+0x108 field");
static_assert(offsetof(sub_66cc7a0_rsi, f10c) == 0x10c, "sub_0x66cc7a0 rsi+0x10c field");
static_assert(offsetof(sub_66cc7a0_rsi, f120) == 0x120, "sub_0x66cc7a0 rsi+0x120 field");
static_assert(offsetof(sub_66cc7a0_rsi, f130) == 0x130, "sub_0x66cc7a0 rsi+0x130 field");
static_assert(offsetof(sub_66cc7a0_rsi, f140) == 0x140, "sub_0x66cc7a0 rsi+0x140 field");
static_assert(offsetof(sub_66cc7a0_rsi, f150) == 0x150, "sub_0x66cc7a0 rsi+0x150 field");
static_assert(offsetof(sub_66cc7a0_rsi, f160) == 0x160, "sub_0x66cc7a0 rsi+0x160 field");
static_assert(offsetof(sub_66cc7a0_rsi, f168) == 0x168, "sub_0x66cc7a0 rsi+0x168 field");
static_assert(offsetof(sub_66cc7a0_rsi, f178) == 0x178, "sub_0x66cc7a0 rsi+0x178 field");
static_assert(offsetof(sub_66cc7a0_rsi, f188) == 0x188, "sub_0x66cc7a0 rsi+0x188 field");
static_assert(offsetof(sub_66cc7a0_rsi, f190) == 0x190, "sub_0x66cc7a0 rsi+0x190 field");
static_assert(offsetof(sub_66cc7a0_rsi, f198) == 0x198, "sub_0x66cc7a0 rsi+0x198 field");
static_assert(offsetof(sub_66cc7a0_rsi, f1a0) == 0x1a0, "sub_0x66cc7a0 rsi+0x1a0 field");
static_assert(offsetof(sub_66cc7a0_rsi, f1a8) == 0x1a8, "sub_0x66cc7a0 rsi+0x1a8 field");
static_assert(offsetof(sub_66cc7a0_rsi, f1b8) == 0x1b8, "sub_0x66cc7a0 rsi+0x1b8 field");
static_assert(sizeof(sub_66cc7a0_rsi) >= 0x1c0, "sub_0x66cc7a0 rsi sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_rsp, f20) == 0x20, "sub_0x66cc7a0 rsp+0x20 field");
static_assert(offsetof(sub_66cc7a0_rsp, f80) == 0x80, "sub_0x66cc7a0 rsp+0x80 field");
static_assert(sizeof(sub_66cc7a0_rsp) >= 0x81, "sub_0x66cc7a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66cc7a0  push rbp; 0x66cc7a1  push r15; 0x66cc7a3  push r14; 0x66cc7a5  push r13
void sub_66cc7a0(void* self, void* input, void* frame, float scale);

} // namespace native::helpers
