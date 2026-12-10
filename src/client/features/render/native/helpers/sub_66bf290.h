#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66bf290, reverse-engineered from the disassembly
// of [0x66bf290, 0x66c0576), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

#pragma pack(push, 1)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
struct sub_66bf290_rdx {
    void* f0;   // +0x00: void* R  (R/W cited: vtable)
    void* f8;   // +0x08: void* R  (R/W cited: vtable slot 0)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // +0x48: std::uint64_t R  (R/W cited: vtable slot 1)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
struct sub_66bf290_r8 {
    void* f0[2];   // +0x00: void*[2] R  (R/W cited: vtable-ish / RTTI)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
struct sub_66bf290_rbp {
    std::uint8_t pad0x00[0x8];    // +0x00..+0x07
    std::uint64_t f8[2];          // +0x08
    std::uint64_t f18[2];         // +0x18
    std::uint64_t f28[2];         // +0x28
    std::uint64_t f38[2];         // +0x38
    std::uint64_t f48[2];         // +0x48
    std::uint64_t f58[2];         // +0x58
    std::uint64_t f68[2];         // +0x68
    std::uint64_t f78;            // +0x78
    std::uint32_t f80;            // +0x80
    std::uint8_t pad0x84[0x4];    // +0x84..+0x87
    std::uint8_t f88;             // +0x88
    std::uint8_t pad0x89[0x1f];   // +0x89..+0xa7
    std::uint64_t fa8;            // +0xa8
    std::uint64_t fb0[2];         // +0xb0
    std::uint64_t fc0[2];         // +0xc0
    std::uint64_t fd0[2];         // +0xd0
    std::uint64_t fe0[2];         // +0xe0
    std::uint64_t ff0[2];         // +0xf0
    std::uint64_t f100[2];        // +0x100
    std::uint64_t f110[2];        // +0x110
    float f120[2];                // +0x120
    std::uint8_t pad0x128[0x8];   // +0x128..+0x12f
    std::uint64_t f130[2];        // +0x130
    std::uint64_t f140[2];        // +0x140
    std::uint64_t f150[2];        // +0x150
    std::uint64_t f160[2];        // +0x160
    std::uint8_t pad0x170[0x70];  // +0x170..+0x1df
    std::uint64_t f1e0;           // +0x1e0
    std::uint64_t f1e8[2];        // +0x1e8
    double f1f8;                  // +0x1f8
    std::uint8_t f200;            // +0x200
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203
    std::uint8_t f204[16];        // +0x204 (16-byte movups target)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217
    std::uint64_t f218[2];        // +0x218
    std::uint64_t f228[2];        // +0x228
    std::uint64_t f238[2];        // +0x238
    std::uint64_t f248[2];        // +0x248
    std::uint8_t f258;            // +0x258
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f
    std::uint64_t f260[2];        // +0x260
    std::uint64_t f270[2];        // +0x270
    std::uint64_t f280;           // +0x280
    std::uint8_t f288;            // +0x288
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f
    std::uint8_t f290;            // +0x290
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297
    std::uint8_t f298;            // +0x298
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f
    std::uint64_t f2a0[2];        // +0x2a0
    std::uint8_t f2b0;            // +0x2b0
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7
    std::uint64_t f2b8;           // +0x2b8
    std::uint32_t f2c0;           // +0x2c0
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7
    std::uint8_t f2c8;            // +0x2c8
    std::uint8_t pad0x2c9[0x1f];  // +0x2c9..+0x2e7
    void* f2e8;                   // +0x2e8
    void* f2f0;                   // +0x2f0
    std::uint64_t f2f8;           // +0x2f8
    std::uint64_t f300;           // +0x300
    std::uint8_t pad0x308[0x7];   // +0x308..+0x30e
    std::uint8_t f30f;            // +0x30f
    std::uint64_t f310;           // +0x310
    std::uint8_t pad0x318[0x68];  // +0x318..+0x37f
    void* f380;                   // +0x380
    float f388;                   // +0x388
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
struct sub_66bf290_rsi {
    std::uint16_t f0;             // +0x00
    std::uint8_t pad0x02[0x2];
    std::uint16_t f4;             // +0x04
    std::uint8_t pad0x06[0x2];
    std::uint16_t f8;             // +0x08
    std::uint8_t pad0x0a[0x2];
    std::uint8_t fc[16];          // +0x0c (16-byte movups target)
    std::uint32_t f1c;            // +0x1c
    std::uint8_t f20;             // +0x20
    std::uint8_t pad0x21[0x3];
    std::uint8_t f24[8];          // +0x24 (16-byte movups target; float f24[2] overlap)
    std::uint8_t pad0x2c[0x8];
    std::uint8_t f34[16];         // +0x34 (16-byte movups target)
    std::uint8_t f44[16];         // +0x44 (16-byte movups target)
    std::uint8_t pad0x54[0x14];
    std::uint64_t f68;            // +0x68
    std::uint8_t f70;             // +0x70
    std::uint8_t pad0x71[0x77];
    std::uint64_t fe8;            // +0xe8
    std::uint8_t ff0[16];         // +0xf0 (16-byte movups target)
    double f100;                  // +0x100
    std::uint8_t f108;            // +0x108
    std::uint8_t pad0x109[0x3];
    std::uint8_t f10c[16];        // +0x10c (16-byte movups target)
    std::uint8_t pad0x11c[0x4];
    std::uint8_t f120[16];        // +0x120 (16-byte movups target)
    std::uint8_t f130[16];        // +0x130 (16-byte movups target)
    std::uint8_t f140[16];        // +0x140 (16-byte movups target)
    std::uint8_t f150[16];        // +0x150 (16-byte movups target)
    std::uint8_t f160;            // +0x160
    std::uint8_t pad0x161[0x7];
    std::uint8_t f168[16];        // +0x168 (16-byte movups target)
    std::uint8_t f178[16];        // +0x178 (16-byte movups target)
    std::uint64_t f188;           // +0x188
    std::uint8_t f190;            // +0x190
    std::uint8_t pad0x191[0x7];
    std::uint64_t f198;           // +0x198
    std::uint8_t f1a0;            // +0x1a0
    std::uint8_t pad0x1a1[0x7];
    std::uint8_t f1a8[16];        // +0x1a8 (16-byte movups target)
    std::uint64_t f1b8;           // +0x1b8
};
#pragma pack(pop)

static_assert(offsetof(sub_66bf290_rdx, f0) == 0x0, "sub_0x66bf290 rdx+0x0 field");
static_assert(offsetof(sub_66bf290_rdx, f8) == 0x8, "sub_0x66bf290 rdx+0x8 field");
static_assert(offsetof(sub_66bf290_rdx, f48) == 0x48, "sub_0x66bf290 rdx+0x48 field");
static_assert(sizeof(sub_66bf290_rdx) >= 0x50, "sub_0x66bf290 rdx sizeof lower bound");

static_assert(offsetof(sub_66bf290_r8, f0) == 0x0, "sub_0x66bf290 r8+0x0 field");
static_assert(sizeof(sub_66bf290_r8) >= 0x10, "sub_0x66bf290 r8 sizeof lower bound");

static_assert(offsetof(sub_66bf290_rbp, f8) == 0x8, "sub_0x66bf290 rbp+0x8 field");
static_assert(offsetof(sub_66bf290_rbp, f18) == 0x18, "sub_0x66bf290 rbp+0x18 field");
static_assert(offsetof(sub_66bf290_rbp, f28) == 0x28, "sub_0x66bf290 rbp+0x28 field");
static_assert(offsetof(sub_66bf290_rbp, f38) == 0x38, "sub_0x66bf290 rbp+0x38 field");
static_assert(offsetof(sub_66bf290_rbp, f48) == 0x48, "sub_0x66bf290 rbp+0x48 field");
static_assert(offsetof(sub_66bf290_rbp, f58) == 0x58, "sub_0x66bf290 rbp+0x58 field");
static_assert(offsetof(sub_66bf290_rbp, f68) == 0x68, "sub_0x66bf290 rbp+0x68 field");
static_assert(offsetof(sub_66bf290_rbp, f78) == 0x78, "sub_0x66bf290 rbp+0x78 field");
static_assert(offsetof(sub_66bf290_rbp, f80) == 0x80, "sub_0x66bf290 rbp+0x80 field");
static_assert(offsetof(sub_66bf290_rbp, f88) == 0x88, "sub_0x66bf290 rbp+0x88 field");
static_assert(offsetof(sub_66bf290_rbp, fa8) == 0xa8, "sub_0x66bf290 rbp+0xa8 field");
static_assert(offsetof(sub_66bf290_rbp, fb0) == 0xb0, "sub_0x66bf290 rbp+0xb0 field");
static_assert(offsetof(sub_66bf290_rbp, fc0) == 0xc0, "sub_0x66bf290 rbp+0xc0 field");
static_assert(offsetof(sub_66bf290_rbp, fd0) == 0xd0, "sub_0x66bf290 rbp+0xd0 field");
static_assert(offsetof(sub_66bf290_rbp, fe0) == 0xe0, "sub_0x66bf290 rbp+0xe0 field");
static_assert(offsetof(sub_66bf290_rbp, ff0) == 0xf0, "sub_0x66bf290 rbp+0xf0 field");
static_assert(offsetof(sub_66bf290_rbp, f100) == 0x100, "sub_0x66bf290 rbp+0x100 field");
static_assert(offsetof(sub_66bf290_rbp, f110) == 0x110, "sub_0x66bf290 rbp+0x110 field");
static_assert(offsetof(sub_66bf290_rbp, f120) == 0x120, "sub_0x66bf290 rbp+0x120 field");
static_assert(offsetof(sub_66bf290_rbp, f130) == 0x130, "sub_0x66bf290 rbp+0x130 field");
static_assert(offsetof(sub_66bf290_rbp, f140) == 0x140, "sub_0x66bf290 rbp+0x140 field");
static_assert(offsetof(sub_66bf290_rbp, f150) == 0x150, "sub_0x66bf290 rbp+0x150 field");
static_assert(offsetof(sub_66bf290_rbp, f160) == 0x160, "sub_0x66bf290 rbp+0x160 field");
static_assert(offsetof(sub_66bf290_rbp, f1e0) == 0x1e0, "sub_0x66bf290 rbp+0x1e0 field");
static_assert(offsetof(sub_66bf290_rbp, f1e8) == 0x1e8, "sub_0x66bf290 rbp+0x1e8 field");
static_assert(offsetof(sub_66bf290_rbp, f1f8) == 0x1f8, "sub_0x66bf290 rbp+0x1f8 field");
static_assert(offsetof(sub_66bf290_rbp, f200) == 0x200, "sub_0x66bf290 rbp+0x200 field");
static_assert(offsetof(sub_66bf290_rbp, f204) == 0x204, "sub_0x66bf290 rbp+0x204 field");
static_assert(offsetof(sub_66bf290_rbp, f218) == 0x218, "sub_0x66bf290 rbp+0x218 field");
static_assert(offsetof(sub_66bf290_rbp, f228) == 0x228, "sub_0x66bf290 rbp+0x228 field");
static_assert(offsetof(sub_66bf290_rbp, f238) == 0x238, "sub_0x66bf290 rbp+0x238 field");
static_assert(offsetof(sub_66bf290_rbp, f248) == 0x248, "sub_0x66bf290 rbp+0x248 field");
static_assert(offsetof(sub_66bf290_rbp, f258) == 0x258, "sub_0x66bf290 rbp+0x258 field");
static_assert(offsetof(sub_66bf290_rbp, f260) == 0x260, "sub_0x66bf290 rbp+0x260 field");
static_assert(offsetof(sub_66bf290_rbp, f270) == 0x270, "sub_0x66bf290 rbp+0x270 field");
static_assert(offsetof(sub_66bf290_rbp, f280) == 0x280, "sub_0x66bf290 rbp+0x280 field");
static_assert(offsetof(sub_66bf290_rbp, f288) == 0x288, "sub_0x66bf290 rbp+0x288 field");
static_assert(offsetof(sub_66bf290_rbp, f290) == 0x290, "sub_0x66bf290 rbp+0x290 field");
static_assert(offsetof(sub_66bf290_rbp, f298) == 0x298, "sub_0x66bf290 rbp+0x298 field");
static_assert(offsetof(sub_66bf290_rbp, f2a0) == 0x2a0, "sub_0x66bf290 rbp+0x2a0 field");
static_assert(offsetof(sub_66bf290_rbp, f2b0) == 0x2b0, "sub_0x66bf290 rbp+0x2b0 field");
static_assert(offsetof(sub_66bf290_rbp, f2b8) == 0x2b8, "sub_0x66bf290 rbp+0x2b8 field");
static_assert(offsetof(sub_66bf290_rbp, f2c0) == 0x2c0, "sub_0x66bf290 rbp+0x2c0 field");
static_assert(offsetof(sub_66bf290_rbp, f2c8) == 0x2c8, "sub_0x66bf290 rbp+0x2c8 field");
static_assert(offsetof(sub_66bf290_rbp, f2e8) == 0x2e8, "sub_0x66bf290 rbp+0x2e8 field");
static_assert(offsetof(sub_66bf290_rbp, f2f0) == 0x2f0, "sub_0x66bf290 rbp+0x2f0 field");
static_assert(offsetof(sub_66bf290_rbp, f2f8) == 0x2f8, "sub_0x66bf290 rbp+0x2f8 field");
static_assert(offsetof(sub_66bf290_rbp, f300) == 0x300, "sub_0x66bf290 rbp+0x300 field");
static_assert(offsetof(sub_66bf290_rbp, f30f) == 0x30f, "sub_0x66bf290 rbp+0x30f field");
static_assert(offsetof(sub_66bf290_rbp, f310) == 0x310, "sub_0x66bf290 rbp+0x310 field");
static_assert(offsetof(sub_66bf290_rbp, f380) == 0x380, "sub_0x66bf290 rbp+0x380 field");
static_assert(offsetof(sub_66bf290_rbp, f388) == 0x388, "sub_0x66bf290 rbp+0x388 field");
static_assert(sizeof(sub_66bf290_rbp) >= 0x38c, "sub_0x66bf290 rbp sizeof lower bound");

static_assert(offsetof(sub_66bf290_rsi, f0) == 0x0, "sub_0x66bf290 rsi+0x0 field");
static_assert(offsetof(sub_66bf290_rsi, f4) == 0x4, "sub_0x66bf290 rsi+0x4 field");
static_assert(offsetof(sub_66bf290_rsi, f8) == 0x8, "sub_0x66bf290 rsi+0x8 field");
static_assert(offsetof(sub_66bf290_rsi, fc) == 0xc, "sub_0x66bf290 rsi+0xc field");
static_assert(offsetof(sub_66bf290_rsi, f1c) == 0x1c, "sub_0x66bf290 rsi+0x1c field");
static_assert(offsetof(sub_66bf290_rsi, f20) == 0x20, "sub_0x66bf290 rsi+0x20 field");
static_assert(offsetof(sub_66bf290_rsi, f24) == 0x24, "sub_0x66bf290 rsi+0x24 field");
static_assert(offsetof(sub_66bf290_rsi, f34) == 0x34, "sub_0x66bf290 rsi+0x34 field");
static_assert(offsetof(sub_66bf290_rsi, f44) == 0x44, "sub_0x66bf290 rsi+0x44 field");
static_assert(offsetof(sub_66bf290_rsi, f68) == 0x68, "sub_0x66bf290 rsi+0x68 field");
static_assert(offsetof(sub_66bf290_rsi, f70) == 0x70, "sub_0x66bf290 rsi+0x70 field");
static_assert(offsetof(sub_66bf290_rsi, fe8) == 0xe8, "sub_0x66bf290 rsi+0xe8 field");
static_assert(offsetof(sub_66bf290_rsi, ff0) == 0xf0, "sub_0x66bf290 rsi+0xf0 field");
static_assert(offsetof(sub_66bf290_rsi, f100) == 0x100, "sub_0x66bf290 rsi+0x100 field");
static_assert(offsetof(sub_66bf290_rsi, f108) == 0x108, "sub_0x66bf290 rsi+0x108 field");
static_assert(offsetof(sub_66bf290_rsi, f10c) == 0x10c, "sub_0x66bf290 rsi+0x10c field");
static_assert(offsetof(sub_66bf290_rsi, f120) == 0x120, "sub_0x66bf290 rsi+0x120 field");
static_assert(offsetof(sub_66bf290_rsi, f130) == 0x130, "sub_0x66bf290 rsi+0x130 field");
static_assert(offsetof(sub_66bf290_rsi, f140) == 0x140, "sub_0x66bf290 rsi+0x140 field");
static_assert(offsetof(sub_66bf290_rsi, f150) == 0x150, "sub_0x66bf290 rsi+0x150 field");
static_assert(offsetof(sub_66bf290_rsi, f160) == 0x160, "sub_0x66bf290 rsi+0x160 field");
static_assert(offsetof(sub_66bf290_rsi, f168) == 0x168, "sub_0x66bf290 rsi+0x168 field");
static_assert(offsetof(sub_66bf290_rsi, f178) == 0x178, "sub_0x66bf290 rsi+0x178 field");
static_assert(offsetof(sub_66bf290_rsi, f188) == 0x188, "sub_0x66bf290 rsi+0x188 field");
static_assert(offsetof(sub_66bf290_rsi, f190) == 0x190, "sub_0x66bf290 rsi+0x190 field");
static_assert(offsetof(sub_66bf290_rsi, f198) == 0x198, "sub_0x66bf290 rsi+0x198 field");
static_assert(offsetof(sub_66bf290_rsi, f1a0) == 0x1a0, "sub_0x66bf290 rsi+0x1a0 field");
static_assert(offsetof(sub_66bf290_rsi, f1a8) == 0x1a8, "sub_0x66bf290 rsi+0x1a8 field");
static_assert(offsetof(sub_66bf290_rsi, f1b8) == 0x1b8, "sub_0x66bf290 rsi+0x1b8 field");
static_assert(sizeof(sub_66bf290_rsi) >= 0x1c0, "sub_0x66bf290 rsi sizeof lower bound");

// x64 Microsoft ABI signature.
// rcx=self, rdx=descriptor (a1), r8=frame (a2), r9=stack_arg(4th),
// stack 5th = rsi_ptr ([rbp+0x380]), stack 6th = scale ([rbp+0x388]).
void sub_66bf290(void* self, void* descriptor, void* frame, void* stack_arg, void* rsi_ptr, float scale);

} // namespace native::helpers
