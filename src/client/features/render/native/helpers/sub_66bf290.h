#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66bf290, reverse-engineered from the disassembly
// of [0x66bf290, 0x66c0576), Minecraft Windows 1.26.62.01.
// Fields are named from their use, not just numbered.

#pragma pack(push, 1)

// Descriptor object pointed to by rdx (a1+0x0).
struct Descriptor {
    void* f0;                     // +0x00: vtable (R)
    void* f8;                     // +0x08: vtable slot 0 (R)
    std::uint8_t pad0x10[0x38];   // +0x10..0x47
    std::uint64_t f48;            // +0x48: vtable slot 1 read (R)
};

// Buffer base class pointed to by r8 (a2+0x0).
struct BufferBase {
    void* f0[2];                  // +0x00: vtable-ish / RTTI (R)
};

// Pool entry queue tracked by r13 (+0x10 head, +0x18 tail, +0x20 length).
struct PoolQueue {
    std::uint64_t f0[2];          // +0x00: object vtable + data (R/W)
    std::uint64_t f10[2];         // +0x10: head pointer (R/W)
    float f20;                    // +0x20: used count (W)
    float f24;                    // +0x24: capacity (W)
    std::uint64_t f28[2];         // +0x28: ... (W)
    std::uint64_t f38[2];         // +0x38: ... (W)
    std::uint8_t pad0x48[0x38];   // +0x48..0x7f
    std::uint8_t f80;             // +0x80: byte flag (W)
    std::uint8_t pad0x81[0x27f];  // +0x81..0x2ff
    std::uint32_t f300;           // +0x300: (R)
    std::uint8_t pad0x304[0x4];
    std::uint64_t f308;           // +0x308: count (R/W)
    std::uint8_t f310;            // +0x310: (R)
    std::uint8_t pad0x311[0xdf];
    std::uint32_t f3f0;           // +0x3f0: (R)
    std::uint8_t pad0x3f4[0x4];
    std::uint64_t f3f8;           // +0x3f8: tail pointer (R/W)
    std::uint8_t f400;            // +0x400: (R)
    std::uint8_t pad0x401[0x187]; // +0x401..0x587
    std::uint8_t f588;            // +0x588: (R)
    std::uint8_t pad0x589[0x7];
    std::uint64_t f590;           // +0x590: array start (R/RW)
    std::uint8_t f598;            // +0x598: (R)
    std::uint8_t pad0x599[0xaf];
    std::uint8_t f648;            // +0x648: (R)
    std::uint8_t pad0x649[0x7];
    std::uint32_t f650;           // +0x650: (R)
    std::uint8_t pad0x654[0xc];
    std::uint8_t f660;            // +0x660: (R)
    std::uint8_t pad0x661[0x7];
    std::uint32_t f668;           // +0x668: (R)
    std::uint8_t pad0x66c[0x24];
    std::uint8_t f690;            // +0x690: (R)
    std::uint8_t pad0x691[0x7];
    std::uint64_t f698;           // +0x698: (R/RW)
    std::uint8_t f6a0;            // +0x6a0: (R)
    std::uint8_t pad0x6a1[0x37];
    std::uint32_t f6d8;           // +0x6d8: (R)
    std::uint8_t pad0x6dc[0x4];
    std::uint64_t f6e0;           // +0x6e0: cursor (R/W)
    std::uint8_t f6e8;            // +0x6e8: limit (R)
    std::uint8_t pad0x6e9[0x67];
    std::uint8_t f750;            // +0x750: (R)
    std::uint8_t pad0x751[0x7];
    std::uint64_t f758;           // +0x758: push cursor (R/RW)
    std::uint8_t f760;            // +0x760: push limit (R)
    std::uint8_t pad0x761[0x7];
    std::uint8_t f768;            // +0x768: (R)
    std::uint8_t pad0x769[0x7];
    void* f770;                   // +0x770: item alloc cursor (R/RW)
    std::uint8_t f778;            // +0x778: item alloc limit (R)
    std::uint8_t pad0x779[0x7];
    std::uint8_t f780;            // +0x780: (R)
    std::uint8_t pad0x781[0x7];
    std::uint32_t f788;           // +0x788: (R)
    std::uint8_t pad0x78c[0xfc];
    std::uint32_t f888;           // +0x888: (R)
    std::uint8_t pad0x88c[0x4];
    std::uint64_t f890;           // +0x890: (R/W)
    std::uint8_t f898;            // +0x898: (R)
    std::uint8_t pad0x899[0x7];
    std::uint8_t f8a0;            // +0x8a0: (R)
    std::uint8_t pad0x8a1[0x7];
    std::uint64_t f8a8;           // +0x8a8: (R/RW)
    std::uint8_t f8b0;            // +0x8b0: (R)
};

// Local state (frame slots via rbp).
struct LocalState {
    std::uint8_t pad0x00[0x8];    // +0x00..0x07
    std::uint64_t f8[2];          // +0x08
    std::uint64_t f18[2];         // +0x18
    std::uint64_t f28[2];         // +0x28
    std::uint64_t f38[2];         // +0x38
    std::uint64_t f48[2];         // +0x48
    std::uint64_t f58[2];         // +0x58
    std::uint64_t f68[2];         // +0x68
    std::uint64_t f78;            // +0x78: saved head (R/W)
    std::uint32_t f80;            // +0x80: count limit (R/W)
    std::uint8_t pad0x84[0x4];    // +0x84..0x87
    std::uint8_t f88;             // +0x88: byte (R)
    std::uint8_t pad0x89[0x1f];
    std::uint64_t fa8;            // +0xa8: object ptr (R/W)
    std::uint64_t fb0[2];         // +0xb0
    std::uint64_t fc0[2];         // +0xc0
    std::uint64_t fd0[2];         // +0xd0
    std::uint64_t fe0[2];         // +0xe0
    std::uint64_t ff0[2];         // +0xf0 R/W
    std::uint64_t f100[2];        // +0x100 R/W
    std::uint64_t f110[2];        // +0x110: W (f110[1] at 0x118 is written as uint32, byte at 0x11c)
    float f120[2];                // +0x120 R/W
    std::uint8_t pad0x128[0x8];
    std::uint64_t f130[2];        // +0x130 R/W
    std::uint64_t f140[2];        // +0x140 W
    std::uint64_t f150[2];        // +0x150 W
    std::uint64_t f160[2];        // +0x160 R/W
    std::uint8_t pad0x170[0x8];   // +0x170..0x177
    std::uint64_t f178[2];        // +0x178
    std::uint64_t f188;           // +0x188
    std::uint8_t f190;            // +0x190
    std::uint8_t pad0x191[0x7];
    std::uint64_t f198;           // +0x198
    std::uint8_t f1a0;            // +0x1a0
    std::uint8_t pad0x1a1[0x7];
    std::uint64_t f1a8[2];        // +0x1a8
    std::uint64_t f1b8;           // +0x1b8
    std::uint8_t pad0x1c0[0x20];  // +0x1c0..0x1df
    std::uint64_t f1e0;           // +0x1e0 R/W
    std::uint64_t f1e8[2];        // +0x1e8 R/W
    double f1f8;                  // +0x1f8 W
    std::uint8_t f200;            // +0x200 W
    std::uint8_t pad0x201[0x3];
    std::uint64_t f204[2];        // +0x204 W
    std::uint8_t pad0x214[0x4];
    std::uint64_t f218[2];        // +0x218 R/W
    std::uint64_t f228[2];        // +0x228 W
    std::uint64_t f238[2];        // +0x238 W
    std::uint64_t f248[2];        // +0x248 W
    std::uint8_t f258;            // +0x258 W
    std::uint8_t pad0x259[0x7];
    std::uint64_t f260[2];        // +0x260 R/W
    std::uint64_t f270[2];        // +0x270 W
    std::uint8_t f280;            // +0x280 W
    std::uint8_t pad0x281[0x7];
    std::uint8_t f288;            // +0x288 R/W
    std::uint8_t pad0x289[0x7];
    std::uint8_t f290;            // +0x290 W
    std::uint8_t pad0x291[0x7];
    std::uint8_t f298;            // +0x298 W
    std::uint8_t pad0x299[0x7];
    std::uint64_t f2a0[2];        // +0x2a0 W
    std::uint8_t f2b0;            // +0x2b0 W
    std::uint8_t pad0x2b1[0x7];
    std::uint64_t f2b8;           // +0x2b8: iterator start (R/W)
    std::uint32_t f2c0;           // +0x2c0: iterator end count (R/W)
    std::uint8_t pad0x2c4[0x4];
    std::uint8_t f2c8;            // +0x2c8: end marker byte (R)
    std::uint8_t pad0x2c9[0x1f];
    void* f2e8;                   // +0x2e8: iterator begin (R)
    void* f2f0;                   // +0x2f0: iterator end (R)
    std::uint64_t f2f8;           // +0x2f8: stack top (R)
    std::uint8_t f300;            // +0x300 R/W tag byte
    std::uint8_t pad0x301[0xe];
    std::uint8_t f30f;            // +0x30f R/W tag byte
    std::uint64_t f310;           // +0x310 W sentinel
    std::uint8_t pad0x318[0x68];
    void* f380;                   // +0x380: context vtable (R)
    float f388;                   // +0x388: scale float (R)
};

// Src object accessed via rsi.
struct Src {
    std::uint16_t f0;             // +0x00 R
    std::uint8_t pad0x02[0x2];
    std::uint16_t f4;             // +0x04 R
    std::uint8_t pad0x06[0x2];
    std::uint16_t f8;             // +0x08 R
    std::uint8_t pad0x0a[0x2];
    std::uint64_t fc[2];          // +0x0c R
    std::uint32_t f1c;            // +0x1c R
    std::uint8_t f20;             // +0x20 R
    std::uint8_t pad0x21[0x3];
    float f24[2];                 // +0x24 R
    std::uint8_t pad0x2c[0x8];
    std::uint64_t f34[2];         // +0x34 R
    std::uint64_t f44[2];         // +0x44 R
    std::uint8_t pad0x54[0x14];
    std::uint64_t f68;            // +0x68 R
    std::uint8_t f70;             // +0x70 R
    std::uint8_t pad0x71[0x77];
    std::uint64_t fe8;            // +0xe8 R/W
    std::uint64_t ff0[2];         // +0xf0 R
    double f100;                  // +0x100 R
    std::uint8_t f108;            // +0x108 R
    std::uint8_t pad0x109[0x3];
    std::uint64_t f10c[2];        // +0x10c R
    std::uint8_t pad0x11c[0x4];
    std::uint64_t f120[2];        // +0x120 R/W
    std::uint64_t f130[2];        // +0x130 R/W
    std::uint64_t f140[2];        // +0x140 R
    std::uint64_t f150[2];        // +0x150 R
    std::uint8_t f160;            // +0x160 R
    std::uint8_t pad0x161[0x7];
    std::uint64_t f168[2];        // +0x168 R
    std::uint64_t f178[2];        // +0x178 R/W
    std::uint64_t f188;           // +0x188 R
    std::uint8_t f190;            // +0x190 R
    std::uint8_t pad0x191[0x7];
    std::uint64_t f198;           // +0x198 R
    std::uint8_t f1a0;            // +0x1a0 R
    std::uint8_t pad0x1a1[0x7];
    std::uint64_t f1a8[2];        // +0x1a8 R
    std::uint64_t f1b8;           // +0x1b8 R
};

#pragma pack(pop)

static_assert(offsetof(Descriptor, f0) == 0x0, "Descriptor f0");
static_assert(offsetof(Descriptor, f8) == 0x8, "Descriptor f8");
static_assert(offsetof(Descriptor, f48) == 0x48, "Descriptor f48");
static_assert(sizeof(Descriptor) >= 0x50, "Descriptor size");

static_assert(offsetof(BufferBase, f0) == 0x0, "BufferBase f0");
static_assert(sizeof(BufferBase) >= 0x10, "BufferBase size");

static_assert(offsetof(PoolQueue, f0) == 0x0, "PoolQueue f0");
static_assert(offsetof(PoolQueue, f10) == 0x10, "PoolQueue f10");
static_assert(offsetof(PoolQueue, f20) == 0x20, "PoolQueue f20");
static_assert(offsetof(PoolQueue, f24) == 0x24, "PoolQueue f24");
static_assert(offsetof(PoolQueue, f28) == 0x28, "PoolQueue f28");
static_assert(offsetof(PoolQueue, f38) == 0x38, "PoolQueue f38");
static_assert(offsetof(PoolQueue, f80) == 0x80, "PoolQueue f80");
static_assert(offsetof(PoolQueue, f300) == 0x300, "PoolQueue f300");
static_assert(offsetof(PoolQueue, f308) == 0x308, "PoolQueue f308");
static_assert(offsetof(PoolQueue, f310) == 0x310, "PoolQueue f310");
static_assert(offsetof(PoolQueue, f3f0) == 0x3f0, "PoolQueue f3f0");
static_assert(offsetof(PoolQueue, f3f8) == 0x3f8, "PoolQueue f3f8");
static_assert(offsetof(PoolQueue, f400) == 0x400, "PoolQueue f400");
static_assert(offsetof(PoolQueue, f588) == 0x588, "PoolQueue f588");
static_assert(offsetof(PoolQueue, f590) == 0x590, "PoolQueue f590");
static_assert(offsetof(PoolQueue, f598) == 0x598, "PoolQueue f598");
static_assert(offsetof(PoolQueue, f648) == 0x648, "PoolQueue f648");
static_assert(offsetof(PoolQueue, f650) == 0x650, "PoolQueue f650");
static_assert(offsetof(PoolQueue, f660) == 0x660, "PoolQueue f660");
static_assert(offsetof(PoolQueue, f668) == 0x668, "PoolQueue f668");
static_assert(offsetof(PoolQueue, f690) == 0x690, "PoolQueue f690");
static_assert(offsetof(PoolQueue, f698) == 0x698, "PoolQueue f698");
static_assert(offsetof(PoolQueue, f6a0) == 0x6a0, "PoolQueue f6a0");
static_assert(offsetof(PoolQueue, f6d8) == 0x6d8, "PoolQueue f6d8");
static_assert(offsetof(PoolQueue, f6e0) == 0x6e0, "PoolQueue f6e0");
static_assert(offsetof(PoolQueue, f6e8) == 0x6e8, "PoolQueue f6e8");
static_assert(offsetof(PoolQueue, f750) == 0x750, "PoolQueue f750");
static_assert(offsetof(PoolQueue, f758) == 0x758, "PoolQueue f758");
static_assert(offsetof(PoolQueue, f760) == 0x760, "PoolQueue f760");
static_assert(offsetof(PoolQueue, f768) == 0x768, "PoolQueue f768");
static_assert(offsetof(PoolQueue, f770) == 0x770, "PoolQueue f770");
static_assert(offsetof(PoolQueue, f778) == 0x778, "PoolQueue f778");
static_assert(offsetof(PoolQueue, f780) == 0x780, "PoolQueue f780");
static_assert(offsetof(PoolQueue, f788) == 0x788, "PoolQueue f788");
static_assert(offsetof(PoolQueue, f888) == 0x888, "PoolQueue f888");
static_assert(offsetof(PoolQueue, f890) == 0x890, "PoolQueue f890");
static_assert(offsetof(PoolQueue, f898) == 0x898, "PoolQueue f898");
static_assert(offsetof(PoolQueue, f8a0) == 0x8a0, "PoolQueue f8a0");
static_assert(offsetof(PoolQueue, f8a8) == 0x8a8, "PoolQueue f8a8");
static_assert(offsetof(PoolQueue, f8b0) == 0x8b0, "PoolQueue f8b0");
static_assert(sizeof(PoolQueue) >= 0x8b1, "PoolQueue size");

static_assert(offsetof(LocalState, f8) == 0x8, "LocalState f8");
static_assert(offsetof(LocalState, f18) == 0x18, "LocalState f18");
static_assert(offsetof(LocalState, f28) == 0x28, "LocalState f28");
static_assert(offsetof(LocalState, f38) == 0x38, "LocalState f38");
static_assert(offsetof(LocalState, f48) == 0x48, "LocalState f48");
static_assert(offsetof(LocalState, f58) == 0x58, "LocalState f58");
static_assert(offsetof(LocalState, f68) == 0x68, "LocalState f68");
static_assert(offsetof(LocalState, f78) == 0x78, "LocalState f78");
static_assert(offsetof(LocalState, f80) == 0x80, "LocalState f80");
static_assert(offsetof(LocalState, f88) == 0x88, "LocalState f88");
static_assert(offsetof(LocalState, fa8) == 0xa8, "LocalState fa8");
static_assert(offsetof(LocalState, fb0) == 0xb0, "LocalState fb0");
static_assert(offsetof(LocalState, fc0) == 0xc0, "LocalState fc0");
static_assert(offsetof(LocalState, fd0) == 0xd0, "LocalState fd0");
static_assert(offsetof(LocalState, fe0) == 0xe0, "LocalState fe0");
static_assert(offsetof(LocalState, ff0) == 0xf0, "LocalState ff0");
static_assert(offsetof(LocalState, f100) == 0x100, "LocalState f100");
static_assert(offsetof(LocalState, f110) == 0x110, "LocalState f110");
static_assert(offsetof(LocalState, f120) == 0x120, "LocalState f120");
static_assert(offsetof(LocalState, f130) == 0x130, "LocalState f130");
static_assert(offsetof(LocalState, f140) == 0x140, "LocalState f140");
static_assert(offsetof(LocalState, f150) == 0x150, "LocalState f150");
static_assert(offsetof(LocalState, f160) == 0x160, "LocalState f160");
static_assert(offsetof(LocalState, f178) == 0x178, "LocalState f178");
static_assert(offsetof(LocalState, f188) == 0x188, "LocalState f188");
static_assert(offsetof(LocalState, f190) == 0x190, "LocalState f190");
static_assert(offsetof(LocalState, f198) == 0x198, "LocalState f198");
static_assert(offsetof(LocalState, f1a0) == 0x1a0, "LocalState f1a0");
static_assert(offsetof(LocalState, f1a8) == 0x1a8, "LocalState f1a8");
static_assert(offsetof(LocalState, f1b8) == 0x1b8, "LocalState f1b8");
static_assert(offsetof(LocalState, f1e0) == 0x1e0, "LocalState f1e0");
static_assert(offsetof(LocalState, f1e8) == 0x1e8, "LocalState f1e8");
static_assert(offsetof(LocalState, f1f8) == 0x1f8, "LocalState f1f8");
static_assert(offsetof(LocalState, f200) == 0x200, "LocalState f200");
static_assert(offsetof(LocalState, f204) == 0x204, "LocalState f204");
static_assert(offsetof(LocalState, f218) == 0x218, "LocalState f218");
static_assert(offsetof(LocalState, f228) == 0x228, "LocalState f228");
static_assert(offsetof(LocalState, f238) == 0x238, "LocalState f238");
static_assert(offsetof(LocalState, f248) == 0x248, "LocalState f248");
static_assert(offsetof(LocalState, f258) == 0x258, "LocalState f258");
static_assert(offsetof(LocalState, f260) == 0x260, "LocalState f260");
static_assert(offsetof(LocalState, f270) == 0x270, "LocalState f270");
static_assert(offsetof(LocalState, f280) == 0x280, "LocalState f280");
static_assert(offsetof(LocalState, f288) == 0x288, "LocalState f288");
static_assert(offsetof(LocalState, f290) == 0x290, "LocalState f290");
static_assert(offsetof(LocalState, f298) == 0x298, "LocalState f298");
static_assert(offsetof(LocalState, f2a0) == 0x2a0, "LocalState f2a0");
static_assert(offsetof(LocalState, f2b0) == 0x2b0, "LocalState f2b0");
static_assert(offsetof(LocalState, f2b8) == 0x2b8, "LocalState f2b8");
static_assert(offsetof(LocalState, f2c0) == 0x2c0, "LocalState f2c0");
static_assert(offsetof(LocalState, f2c8) == 0x2c8, "LocalState f2c8");
static_assert(offsetof(LocalState, f2e8) == 0x2e8, "LocalState f2e8");
static_assert(offsetof(LocalState, f2f0) == 0x2f0, "LocalState f2f0");
static_assert(offsetof(LocalState, f2f8) == 0x2f8, "LocalState f2f8");
static_assert(offsetof(LocalState, f300) == 0x300, "LocalState f300");
static_assert(offsetof(LocalState, f30f) == 0x30f, "LocalState f30f");
static_assert(offsetof(LocalState, f310) == 0x310, "LocalState f310");
static_assert(offsetof(LocalState, f380) == 0x380, "LocalState f380");
static_assert(offsetof(LocalState, f388) == 0x388, "LocalState f388");
static_assert(sizeof(LocalState) >= 0x38c, "LocalState size");

static_assert(offsetof(Src, f0) == 0x0, "Src f0");
static_assert(offsetof(Src, f4) == 0x4, "Src f4");
static_assert(offsetof(Src, f8) == 0x8, "Src f8");
static_assert(offsetof(Src, fc) == 0xc, "Src fc");
static_assert(offsetof(Src, f1c) == 0x1c, "Src f1c");
static_assert(offsetof(Src, f20) == 0x20, "Src f20");
static_assert(offsetof(Src, f24) == 0x24, "Src f24");
static_assert(offsetof(Src, f34) == 0x34, "Src f34");
static_assert(offsetof(Src, f44) == 0x44, "Src f44");
static_assert(offsetof(Src, f68) == 0x68, "Src f68");
static_assert(offsetof(Src, f70) == 0x70, "Src f70");
static_assert(offsetof(Src, fe8) == 0xe8, "Src fe8");
static_assert(offsetof(Src, ff0) == 0xf0, "Src ff0");
static_assert(offsetof(Src, f100) == 0x100, "Src f100");
static_assert(offsetof(Src, f108) == 0x108, "Src f108");
static_assert(offsetof(Src, f10c) == 0x10c, "Src f10c");
static_assert(offsetof(Src, f120) == 0x120, "Src f120");
static_assert(offsetof(Src, f130) == 0x130, "Src f130");
static_assert(offsetof(Src, f140) == 0x140, "Src f140");
static_assert(offsetof(Src, f150) == 0x150, "Src f150");
static_assert(offsetof(Src, f160) == 0x160, "Src f160");
static_assert(offsetof(Src, f168) == 0x168, "Src f168");
static_assert(offsetof(Src, f178) == 0x178, "Src f178");
static_assert(offsetof(Src, f188) == 0x188, "Src f188");
static_assert(offsetof(Src, f190) == 0x190, "Src f190");
static_assert(offsetof(Src, f198) == 0x198, "Src f198");
static_assert(offsetof(Src, f1a0) == 0x1a0, "Src f1a0");
static_assert(offsetof(Src, f1a8) == 0x1a8, "Src f1a8");
static_assert(offsetof(Src, f1b8) == 0x1b8, "Src f1b8");
static_assert(sizeof(Src) >= 0x1c0, "Src size");

// x64 Microsoft ABI signature.
// rcx = self, rdx = descriptor (a1), r8 = frame (a2), stack_arg = [rsp+0x380], scale = [rbp+0x388]
void sub_66bf290(void* self, void* descriptor, void* frame, void* stack_arg, float scale);

} // namespace native::helpers
