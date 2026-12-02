#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_6adfe20, reverse-engineered from the disassembly of
// [0x6adfe20, 0x6ae0e79), Minecraft Windows 1.26.62.01. Offsets and widths come
// from the instruction operands. Field meanings are derived from the observed use.
// One struct per dereferenced base register. f<hex> sits at byte offset 0x<hex>.
// Packed so offsetof() equals the observed offset; sizeof is a lower bound.

#pragma pack(push, 1)
struct sub_6adfe20_rcx {
    void* f0;   // out slot, written with the object allocated in block 1 (0x6adfea8)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6adfe20_rdx {
    void* f0[2];              // +0x00 16-byte element, read/copied
    std::uint8_t f10;         // +0x10
    std::uint8_t pad0x11[0x7];
    std::uint64_t f18[2];     // +0x18
    std::uint32_t f28;        // +0x28
    std::uint8_t pad0x2c[0x4];
    std::uint64_t f30[2];     // +0x30
    std::uint8_t f40;         // +0x40
    std::uint8_t pad0x41[0x7];
    std::uint8_t f48;         // +0x48
    std::uint8_t pad0x49[0x17];
    std::uint32_t f60;        // +0x60
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6adfe20_r14 {
    void* f0;                 // +0x00 vtable
    std::uint32_t f8;         // +0x08 strong refcount
    std::uint32_t fc;         // +0x0c weak refcount
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6adfe20_r15 {
    std::uint8_t pad0x00[0x8];
    std::uint32_t f8;         // +0x08 strong refcount
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6adfe20_rax {
    void* f0[2];              // +0x00 vtable, refcount
    std::uint64_t f10[2];     // +0x10 vtable of inner object, padding
    void* f20[2];             // +0x20
    std::uint64_t f30[2];     // +0x30
    std::uint64_t f40[2];     // +0x40
    std::uint32_t f50;        // +0x50
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6adfe20_rbp {
    std::uint8_t f0;          // +0x00
    std::uint8_t pad0x01[0x7];
    std::uint8_t f8;          // +0x08
    std::uint8_t pad0x09[0x7];
    std::uint8_t f10;         // +0x10
    std::uint8_t pad0x11[0x7];
    std::uint8_t f18;         // +0x18
    std::uint8_t pad0x19[0x7];
    std::uint8_t f20;         // +0x20
    std::uint8_t pad0x21[0x7];
    std::uint8_t f28;         // +0x28
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;         // +0x30
    std::uint8_t pad0x31[0x7];
    std::uint8_t f38;         // +0x38
    std::uint8_t pad0x39[0x7];
    std::uint8_t f40;         // +0x40
    std::uint8_t pad0x41[0x7];
    std::uint8_t f48;         // +0x48
    std::uint8_t pad0x49[0x7];
    std::uint8_t f50;         // +0x50
    std::uint8_t pad0x51[0x7];
    std::uint8_t f58;         // +0x58
    std::uint8_t pad0x59[0x7];
    std::uint8_t f60;         // +0x60
    std::uint8_t pad0x61[0x7];
    std::uint8_t f68;         // +0x68
    std::uint8_t pad0x69[0x7];
    std::uint8_t f70;         // +0x70
    std::uint8_t pad0x71[0x7];
    std::uint8_t f78;         // +0x78
    std::uint8_t pad0x79[0x7];
    std::uint8_t f80;         // +0x80
    std::uint8_t pad0x81[0x7];
    std::uint8_t f88;         // +0x88
    std::uint8_t pad0x89[0x7];
    std::uint8_t f90;         // +0x90
    std::uint8_t pad0x91[0x7];
    std::uint8_t f98;         // +0x98
    std::uint8_t pad0x99[0x7];
    std::uint8_t fa0;         // +0xa0
    std::uint8_t pad0xa1[0x7];
    std::uint8_t fa8;         // +0xa8
    std::uint8_t pad0xa9[0x7];
    std::uint8_t fb0;         // +0xb0
    std::uint8_t pad0xb1[0x7];
    std::uint8_t fb8;         // +0xb8
    std::uint8_t pad0xb9[0x7];
    std::uint8_t fc0;         // +0xc0
    std::uint8_t pad0xc1[0x7];
    std::uint8_t fc8;         // +0xc8
    std::uint8_t pad0xc9[0x7];
    std::uint8_t fd0;         // +0xd0
    std::uint8_t pad0xd1[0x7];
    std::uint8_t fd8;         // +0xd8
    std::uint8_t pad0xd9[0x7];
    std::uint8_t fe0;         // +0xe0
    std::uint8_t pad0xe1[0x7];
    std::uint8_t fe8;         // +0xe8
    std::uint8_t pad0xe9[0x7];
    std::uint8_t ff0;         // +0xf0
    std::uint8_t pad0xf1[0x7];
    std::uint8_t ff8;         // +0xf8
    std::uint8_t pad0xf9[0x7];
    std::uint8_t f100;        // +0x100
    std::uint8_t pad0x101[0x7];
    std::uint8_t f108;        // +0x108
    std::uint8_t pad0x109[0x7];
    std::uint8_t f110;        // +0x110
    std::uint8_t pad0x111[0x7];
    std::uint8_t f118;        // +0x118
    std::uint8_t pad0x119[0x7];
    std::uint8_t f120;        // +0x120
    std::uint8_t pad0x121[0x7];
    std::uint8_t f128;        // +0x128
    std::uint8_t pad0x129[0x7];
    std::uint8_t f130;        // +0x130
    std::uint8_t pad0x131[0x7];
    std::uint8_t f138;        // +0x138
    std::uint8_t pad0x139[0x7];
    std::uint8_t f140;        // +0x140
    std::uint8_t pad0x141[0x7];
    std::uint8_t f148;        // +0x148
    std::uint8_t pad0x149[0x7];
    std::uint8_t f150;        // +0x150
    std::uint8_t pad0x151[0x7];
    std::uint8_t f158;        // +0x158
    std::uint8_t pad0x159[0x7];
    std::uint8_t f160;        // +0x160
    std::uint8_t pad0x161[0x7];
    std::uint8_t f168;        // +0x168
    std::uint8_t pad0x169[0x7];
    std::uint8_t f170;        // +0x170
    std::uint8_t pad0x171[0x7];
    std::uint8_t f178;        // +0x178
    std::uint8_t pad0x179[0x7];
    std::uint8_t f180;        // +0x180
    std::uint8_t pad0x181[0x7];
    std::uint8_t f188;        // +0x188
    std::uint8_t pad0x189[0x7];
    void* f190;               // +0x190
    std::uint64_t f198;       // +0x198 third argument
    std::uint64_t f1a0;       // +0x1a0
    void* f1a8;               // +0x1a8
    std::uint64_t f1b0;       // +0x1b0
    void* f1b8;               // +0x1b8
    void* f1c0;               // +0x1c0
    void* f1c8;               // +0x1c8
    void* f1d0;               // +0x1d0
    void* f1d8;               // +0x1d8
    void* f1e0[2];            // +0x1e0
    std::uint64_t f1f0[2];    // +0x1f0
    std::uint64_t f200[2];    // +0x200
    void* f210;               // +0x210
    void* f218;               // +0x218
    void* f220;               // +0x220
    void* f228;               // +0x228
    void* f230;               // +0x230
    void* f238;               // +0x238
    void* f240;               // +0x240 first argument
    std::uint64_t f248;       // +0x248
    std::uint8_t f250;        // +0x250 saved xmm6 slot
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6adfe20_rsp {
    std::uint8_t pad0x00[0x80];
    std::uint8_t f80;         // +0x80 framebase
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_6adfe20_r8 {
    void* f0;                 // +0x00 source pointer
    void* f8;                 // +0x08 source control block
    void* f10;                // +0x10 source pointer
};
#pragma pack(pop)

static_assert(offsetof(sub_6adfe20_rcx, f0) == 0x0, "sub_0x6adfe20 rcx+0x0 field");
static_assert(sizeof(sub_6adfe20_rcx) >= 0x8, "sub_0x6adfe20 rcx sizeof lower bound");

static_assert(offsetof(sub_6adfe20_rdx, f0) == 0x0, "sub_0x6adfe20 rdx+0x0 field");
static_assert(offsetof(sub_6adfe20_rdx, f10) == 0x10, "sub_0x6adfe20 rdx+0x10 field");
static_assert(offsetof(sub_6adfe20_rdx, f18) == 0x18, "sub_0x6adfe20 rdx+0x18 field");
static_assert(offsetof(sub_6adfe20_rdx, f28) == 0x28, "sub_0x6adfe20 rdx+0x28 field");
static_assert(offsetof(sub_6adfe20_rdx, f30) == 0x30, "sub_0x6adfe20 rdx+0x30 field");
static_assert(offsetof(sub_6adfe20_rdx, f40) == 0x40, "sub_0x6adfe20 rdx+0x40 field");
static_assert(offsetof(sub_6adfe20_rdx, f48) == 0x48, "sub_0x6adfe20 rdx+0x48 field");
static_assert(offsetof(sub_6adfe20_rdx, f60) == 0x60, "sub_0x6adfe20 rdx+0x60 field");
static_assert(sizeof(sub_6adfe20_rdx) >= 0x64, "sub_0x6adfe20 rdx sizeof lower bound");

static_assert(offsetof(sub_6adfe20_r14, f0) == 0x0, "sub_0x6adfe20 r14+0x0 field");
static_assert(offsetof(sub_6adfe20_r14, f8) == 0x8, "sub_0x6adfe20 r14+0x8 field");
static_assert(offsetof(sub_6adfe20_r14, fc) == 0xc, "sub_0x6adfe20 r14+0xc field");
static_assert(sizeof(sub_6adfe20_r14) >= 0x10, "sub_0x6adfe20 r14 sizeof lower bound");

static_assert(offsetof(sub_6adfe20_r15, f8) == 0x8, "sub_0x6adfe20 r15+0x8 field");
static_assert(sizeof(sub_6adfe20_r15) >= 0xc, "sub_0x6adfe20 r15 sizeof lower bound");

static_assert(offsetof(sub_6adfe20_rax, f0) == 0x0, "sub_0x6adfe20 rax+0x0 field");
static_assert(offsetof(sub_6adfe20_rax, f10) == 0x10, "sub_0x6adfe20 rax+0x10 field");
static_assert(offsetof(sub_6adfe20_rax, f20) == 0x20, "sub_0x6adfe20 rax+0x20 field");
static_assert(offsetof(sub_6adfe20_rax, f30) == 0x30, "sub_0x6adfe20 rax+0x30 field");
static_assert(offsetof(sub_6adfe20_rax, f40) == 0x40, "sub_0x6adfe20 rax+0x40 field");
static_assert(offsetof(sub_6adfe20_rax, f50) == 0x50, "sub_0x6adfe20 rax+0x50 field");
static_assert(sizeof(sub_6adfe20_rax) >= 0x54, "sub_0x6adfe20 rax sizeof lower bound");

static_assert(offsetof(sub_6adfe20_rbp, f0) == 0x0, "sub_0x6adfe20 rbp+0x0 field");
static_assert(offsetof(sub_6adfe20_rbp, f8) == 0x8, "sub_0x6adfe20 rbp+0x8 field");
static_assert(offsetof(sub_6adfe20_rbp, f10) == 0x10, "sub_0x6adfe20 rbp+0x10 field");
static_assert(offsetof(sub_6adfe20_rbp, f18) == 0x18, "sub_0x6adfe20 rbp+0x18 field");
static_assert(offsetof(sub_6adfe20_rbp, f20) == 0x20, "sub_0x6adfe20 rbp+0x20 field");
static_assert(offsetof(sub_6adfe20_rbp, f28) == 0x28, "sub_0x6adfe20 rbp+0x28 field");
static_assert(offsetof(sub_6adfe20_rbp, f30) == 0x30, "sub_0x6adfe20 rbp+0x30 field");
static_assert(offsetof(sub_6adfe20_rbp, f38) == 0x38, "sub_0x6adfe20 rbp+0x38 field");
static_assert(offsetof(sub_6adfe20_rbp, f40) == 0x40, "sub_0x6adfe20 rbp+0x40 field");
static_assert(offsetof(sub_6adfe20_rbp, f48) == 0x48, "sub_0x6adfe20 rbp+0x48 field");
static_assert(offsetof(sub_6adfe20_rbp, f50) == 0x50, "sub_0x6adfe20 rbp+0x50 field");
static_assert(offsetof(sub_6adfe20_rbp, f58) == 0x58, "sub_0x6adfe20 rbp+0x58 field");
static_assert(offsetof(sub_6adfe20_rbp, f60) == 0x60, "sub_0x6adfe20 rbp+0x60 field");
static_assert(offsetof(sub_6adfe20_rbp, f68) == 0x68, "sub_0x6adfe20 rbp+0x68 field");
static_assert(offsetof(sub_6adfe20_rbp, f70) == 0x70, "sub_0x6adfe20 rbp+0x70 field");
static_assert(offsetof(sub_6adfe20_rbp, f78) == 0x78, "sub_0x6adfe20 rbp+0x78 field");
static_assert(offsetof(sub_6adfe20_rbp, f80) == 0x80, "sub_0x6adfe20 rbp+0x80 field");
static_assert(offsetof(sub_6adfe20_rbp, f88) == 0x88, "sub_0x6adfe20 rbp+0x88 field");
static_assert(offsetof(sub_6adfe20_rbp, f90) == 0x90, "sub_0x6adfe20 rbp+0x90 field");
static_assert(offsetof(sub_6adfe20_rbp, f98) == 0x98, "sub_0x6adfe20 rbp+0x98 field");
static_assert(offsetof(sub_6adfe20_rbp, fa0) == 0xa0, "sub_0x6adfe20 rbp+0xa0 field");
static_assert(offsetof(sub_6adfe20_rbp, fa8) == 0xa8, "sub_0x6adfe20 rbp+0xa8 field");
static_assert(offsetof(sub_6adfe20_rbp, fb0) == 0xb0, "sub_0x6adfe20 rbp+0xb0 field");
static_assert(offsetof(sub_6adfe20_rbp, fb8) == 0xb8, "sub_0x6adfe20 rbp+0xb8 field");
static_assert(offsetof(sub_6adfe20_rbp, fc0) == 0xc0, "sub_0x6adfe20 rbp+0xc0 field");
static_assert(offsetof(sub_6adfe20_rbp, fc8) == 0xc8, "sub_0x6adfe20 rbp+0xc8 field");
static_assert(offsetof(sub_6adfe20_rbp, fd0) == 0xd0, "sub_0x6adfe20 rbp+0xd0 field");
static_assert(offsetof(sub_6adfe20_rbp, fd8) == 0xd8, "sub_0x6adfe20 rbp+0xd8 field");
static_assert(offsetof(sub_6adfe20_rbp, fe0) == 0xe0, "sub_0x6adfe20 rbp+0xe0 field");
static_assert(offsetof(sub_6adfe20_rbp, fe8) == 0xe8, "sub_0x6adfe20 rbp+0xe8 field");
static_assert(offsetof(sub_6adfe20_rbp, ff0) == 0xf0, "sub_0x6adfe20 rbp+0xf0 field");
static_assert(offsetof(sub_6adfe20_rbp, ff8) == 0xf8, "sub_0x6adfe20 rbp+0xf8 field");
static_assert(offsetof(sub_6adfe20_rbp, f100) == 0x100, "sub_0x6adfe20 rbp+0x100 field");
static_assert(offsetof(sub_6adfe20_rbp, f108) == 0x108, "sub_0x6adfe20 rbp+0x108 field");
static_assert(offsetof(sub_6adfe20_rbp, f110) == 0x110, "sub_0x6adfe20 rbp+0x110 field");
static_assert(offsetof(sub_6adfe20_rbp, f118) == 0x118, "sub_0x6adfe20 rbp+0x118 field");
static_assert(offsetof(sub_6adfe20_rbp, f120) == 0x120, "sub_0x6adfe20 rbp+0x120 field");
static_assert(offsetof(sub_6adfe20_rbp, f128) == 0x128, "sub_0x6adfe20 rbp+0x128 field");
static_assert(offsetof(sub_6adfe20_rbp, f130) == 0x130, "sub_0x6adfe20 rbp+0x130 field");
static_assert(offsetof(sub_6adfe20_rbp, f138) == 0x138, "sub_0x6adfe20 rbp+0x138 field");
static_assert(offsetof(sub_6adfe20_rbp, f140) == 0x140, "sub_0x6adfe20 rbp+0x140 field");
static_assert(offsetof(sub_6adfe20_rbp, f148) == 0x148, "sub_0x6adfe20 rbp+0x148 field");
static_assert(offsetof(sub_6adfe20_rbp, f150) == 0x150, "sub_0x6adfe20 rbp+0x150 field");
static_assert(offsetof(sub_6adfe20_rbp, f158) == 0x158, "sub_0x6adfe20 rbp+0x158 field");
static_assert(offsetof(sub_6adfe20_rbp, f160) == 0x160, "sub_0x6adfe20 rbp+0x160 field");
static_assert(offsetof(sub_6adfe20_rbp, f168) == 0x168, "sub_0x6adfe20 rbp+0x168 field");
static_assert(offsetof(sub_6adfe20_rbp, f170) == 0x170, "sub_0x6adfe20 rbp+0x170 field");
static_assert(offsetof(sub_6adfe20_rbp, f178) == 0x178, "sub_0x6adfe20 rbp+0x178 field");
static_assert(offsetof(sub_6adfe20_rbp, f180) == 0x180, "sub_0x6adfe20 rbp+0x180 field");
static_assert(offsetof(sub_6adfe20_rbp, f188) == 0x188, "sub_0x6adfe20 rbp+0x188 field");
static_assert(offsetof(sub_6adfe20_rbp, f190) == 0x190, "sub_0x6adfe20 rbp+0x190 field");
static_assert(offsetof(sub_6adfe20_rbp, f198) == 0x198, "sub_0x6adfe20 rbp+0x198 field");
static_assert(offsetof(sub_6adfe20_rbp, f1a0) == 0x1a0, "sub_0x6adfe20 rbp+0x1a0 field");
static_assert(offsetof(sub_6adfe20_rbp, f1a8) == 0x1a8, "sub_0x6adfe20 rbp+0x1a8 field");
static_assert(offsetof(sub_6adfe20_rbp, f1b0) == 0x1b0, "sub_0x6adfe20 rbp+0x1b0 field");
static_assert(offsetof(sub_6adfe20_rbp, f1b8) == 0x1b8, "sub_0x6adfe20 rbp+0x1b8 field");
static_assert(offsetof(sub_6adfe20_rbp, f1c0) == 0x1c0, "sub_0x6adfe20 rbp+0x1c0 field");
static_assert(offsetof(sub_6adfe20_rbp, f1c8) == 0x1c8, "sub_0x6adfe20 rbp+0x1c8 field");
static_assert(offsetof(sub_6adfe20_rbp, f1d0) == 0x1d0, "sub_0x6adfe20 rbp+0x1d0 field");
static_assert(offsetof(sub_6adfe20_rbp, f1d8) == 0x1d8, "sub_0x6adfe20 rbp+0x1d8 field");
static_assert(offsetof(sub_6adfe20_rbp, f1e0) == 0x1e0, "sub_0x6adfe20 rbp+0x1e0 field");
static_assert(offsetof(sub_6adfe20_rbp, f1f0) == 0x1f0, "sub_0x6adfe20 rbp+0x1f0 field");
static_assert(offsetof(sub_6adfe20_rbp, f200) == 0x200, "sub_0x6adfe20 rbp+0x200 field");
static_assert(offsetof(sub_6adfe20_rbp, f210) == 0x210, "sub_0x6adfe20 rbp+0x210 field");
static_assert(offsetof(sub_6adfe20_rbp, f218) == 0x218, "sub_0x6adfe20 rbp+0x218 field");
static_assert(offsetof(sub_6adfe20_rbp, f220) == 0x220, "sub_0x6adfe20 rbp+0x220 field");
static_assert(offsetof(sub_6adfe20_rbp, f228) == 0x228, "sub_0x6adfe20 rbp+0x228 field");
static_assert(offsetof(sub_6adfe20_rbp, f230) == 0x230, "sub_0x6adfe20 rbp+0x230 field");
static_assert(offsetof(sub_6adfe20_rbp, f238) == 0x238, "sub_0x6adfe20 rbp+0x238 field");
static_assert(offsetof(sub_6adfe20_rbp, f240) == 0x240, "sub_0x6adfe20 rbp+0x240 field");
static_assert(offsetof(sub_6adfe20_rbp, f248) == 0x248, "sub_0x6adfe20 rbp+0x248 field");
static_assert(offsetof(sub_6adfe20_rbp, f250) == 0x250, "sub_0x6adfe20 rbp+0x250 field");
static_assert(sizeof(sub_6adfe20_rbp) >= 0x251, "sub_0x6adfe20 rbp sizeof lower bound");

static_assert(offsetof(sub_6adfe20_rsp, f80) == 0x80, "sub_0x6adfe20 rsp+0x80 field");
static_assert(sizeof(sub_6adfe20_rsp) >= 0x81, "sub_0x6adfe20 rsp sizeof lower bound");

static_assert(offsetof(sub_6adfe20_r8, f0) == 0x0, "sub_0x6adfe20 r8+0x0 field");
static_assert(offsetof(sub_6adfe20_r8, f8) == 0x8, "sub_0x6adfe20 r8+0x8 field");
static_assert(offsetof(sub_6adfe20_r8, f10) == 0x10, "sub_0x6adfe20 r8+0x10 field");
static_assert(sizeof(sub_6adfe20_r8) >= 0x18, "sub_0x6adfe20 r8 sizeof lower bound");

// x64 Microsoft ABI: rcx = out slot, rdx = argument 2, r8 = argument 3.
// The function writes the newly allocated object through rcx and returns rcx.
void* sub_6adfe20(sub_6adfe20_rcx* out, sub_6adfe20_rdx* a2, sub_6adfe20_r8* a3);

} // namespace native::helpers
