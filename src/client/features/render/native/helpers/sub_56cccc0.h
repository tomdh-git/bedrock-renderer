#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56cccc0, reverse-engineered from the disassembly
// of [0x56cccc0, 0x56cd892), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// rcx = first function argument (a0)
#pragma pack(push, 1)
struct sub_56cccc0_rcx {
    void* f0;      // +0x00: void* R  (cited: 0x56ccd8e, 0x56ccecb)
    void* f8;      // +0x08: void* R  (cited: 0x56cd0bf)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding
    void* f18;     // +0x18: void* R  (cited: 0x56cd114)
    void* f20;     // +0x20: void* R  (cited: 0x56ccd0a, 0x56cce48)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding
    std::uint16_t f30; // +0x30: std::uint16_t R  (cited: 0x56cccf8)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// rdx = second function argument (a1)
#pragma pack(push, 1)
struct sub_56cccc0_rdx {
    void* f0;      // +0x00: void* R  (cited: 0x56cd239)
    void* f8;      // +0x08: void* R  (cited: 0x56cd24f)
    void* f10;     // +0x10: void* R  (cited: 0x56cccec)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cccc0_r13 {
    void* f0;      // +0x00: void* R  (cited: 0x56cd118)
    void* f8;      // +0x08: void* R  (cited: 0x56cd123)
    void* f10;     // +0x10: void* R  (cited: 0x56cd14e, 0x56cd1fe, 0x56cd23c, 0x56cd253)
    void* f18;     // +0x18: void* R  (cited: 0x56cd140, 0x56cd202)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cccc0_r14 {
    void* f0;      // +0x00: void* R  (cited: 0x56ccd5f, 0x56ccd75)
    // +0x04: std::uint8_t R  (subsumed by f0; overlapping access)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (cited: 0x56ccd58, 0x56cd0dd, 0x56cd1b6)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (cited: 0x56ccd6e, 0x56cd1cc)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cccc0_r15 {
    void* f0;      // +0x00: void* R  (cited: 0x56cce9c, 0x56cceb2, 0x56cd1bd, 0x56cd1d3)
    // +0x01..+0x07: std::uint8_t R  (subsumed by f0; overlapping accesses)
    std::uint32_t f8;   // +0x08: std::uint32_t RW  (cited: 0x56cce95, 0x56cd0dd, 0x56cd1b6)
    std::uint32_t fc;   // +0x0c: std::uint32_t RW  (cited: 0x56cceab, 0x56cd1cc)
    std::uint8_t pad0x10[0x10];   // +0x10..+0x1f padding
    std::uint8_t f20;   // +0x20: std::uint8_t W  (cited: 0x56ccee0)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cccc0_rax {
    void* f0[2];   // +0x00: void*[2] R/W  (cited: 0x56ccd62, 0x56cce68, 0x56cce9f, 0x56cd0c3, 0x56cd180, 0x56cd1ae, 0x56cd1c0, 0x56cd311, 0x56cd3fc, 0x56cd4d3, 0x56cd5b1, 0x56cd68c, 0x56cd6c6)
    // +0x08: void* R/RW/W  (subsumed by f0; overlapping access)
    // +0x0c: std::uint32_t W  (subsumed by f0; overlapping access)
    void* f10;     // +0x10: void* R/RW/W  (cited: 0x56cccf4, 0x56cce31, 0x56cd0d4, 0x56cd0e1, 0x56cd266, 0x56cd688, 0x56cd69c, 0x56cd6c9)
    void* f18;     // +0x18: void* R/W  (cited: 0x56cd225, 0x56cd6a0)
    void* f20;     // +0x20: void* R/W  (cited: 0x56ccda6, 0x56ccdb3, 0x56cceed)
    std::uint8_t f28;   // +0x28: std::uint8_t R/W  (cited: 0x56cd26a, 0x56cd6a8, 0x56cd6ae)
    std::uint8_t pad0x29[0x6df];   // +0x29..+0x707 padding
    void* f708;    // +0x708: void* R  (cited: 0x56cccfc)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// rbp = stack frame base (rsp+0x80)
#pragma pack(push, 1)
struct sub_56cccc0_rbp {
    std::uint8_t pad0x00[0xc];   // +0x00..+0x0b padding
    double fc;      // +0x0c: double W  (cited: 0x56cd014)
    std::uint64_t f14[2]; // +0x14: std::uint64_t[2] W  (cited: 0x56cd019)
    std::uint32_t f24;   // +0x24: std::uint32_t W  (cited: 0x56cd01d)
    std::uint64_t f28[2]; // +0x28: std::uint64_t[2] W  (cited: 0x56cd024)
    std::uint32_t f38;   // +0x38: std::uint32_t W  (cited: 0x56cd028)
    std::uint64_t f3c[2]; // +0x3c: std::uint64_t[2] W  (cited: 0x56cd02f)
    std::uint32_t f4c;   // +0x4c: std::uint32_t W  (cited: 0x56cd033)
    std::uint8_t f50;   // +0x50: std::uint8_t W  (cited: 0x56cd03a)
    std::uint8_t pad0x51[0x1];   // +0x51 padding
    std::uint8_t f52;   // +0x52: std::uint8_t W  (cited: 0x56cd03e)
    std::uint8_t pad0x53[0x1];   // +0x53 padding
    std::uint8_t f54;   // +0x54: std::uint8_t W  (cited: 0x56cd042)
    std::uint8_t pad0x55[0x1];   // +0x55 padding
    std::uint8_t f56;   // +0x56: std::uint8_t W  (cited: 0x56cd046)
    std::uint8_t pad0x57[0x1];   // +0x57 padding
    std::uint8_t f58;   // +0x58: std::uint8_t W  (cited: 0x56cd04b)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding
    std::uint8_t f60;   // +0x60: std::uint8_t W  (cited: 0x56cd059)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding
    std::uint64_t f68[2]; // +0x68: std::uint64_t[2] W  (cited: 0x56cd05d)
    std::uint32_t f78;   // +0x78: std::uint32_t W  (cited: 0x56cd061)
    std::uint64_t f7c[2]; // +0x7c: std::uint64_t[2] W  (cited: 0x56cd068)
    std::uint32_t f8c;   // +0x8c: std::uint32_t W  (cited: 0x56cd06c)
    std::uint64_t f90[2]; // +0x90: std::uint64_t[2] W  (cited: 0x56cd076)
    double fa0;    // +0xa0: double W  (cited: 0x56cd07d)
    std::uint64_t fa8[2]; // +0xa8: std::uint64_t[2] W  (cited: 0x56cd085)
    std::uint32_t fb8;   // +0xb8: std::uint32_t W  (cited: 0x56cd08c)
    std::uint64_t fbc[2]; // +0xbc: std::uint64_t[2] W  (cited: 0x56cd096)
    std::uint32_t fcc;   // +0xcc: std::uint32_t W  (cited: 0x56cd09d)
    std::uint64_t fd0[2]; // +0xd0: std::uint64_t[2] W  (cited: 0x56cd0a7)
    std::uint32_t fe0;   // +0xe0: std::uint32_t W  (cited: 0x56cd0ae)
    std::uint64_t fe4[2]; // +0xe4: std::uint64_t[2] W  (cited: 0x56cd0b8)
    std::uint8_t pad0xf4[0xc];   // +0xf4..+0xff padding
    void* f100;    // +0x100: void* R  (cited: 0x56ccd3e, 0x56ccd9f, 0x56ccdac)
    std::uint8_t f108;  // +0x108: std::uint8_t R  (cited: 0x56ccd85)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding
    void* f110;    // +0x110: void* R/W  (cited: 0x56cd158, 0x56cd21e)
    void* f118;    // +0x118: void* R/W  (cited: 0x56cce7b, 0x56cced9, 0x56ccee6, 0x56cd0c6, 0x56cd350, 0x56cd42f, 0x56cd50d, 0x56cd5df, 0x56cd6d1)
    std::uint64_t f120[2]; // +0x120: std::uint64_t[2] R/W  (cited: 0x56ccec2, 0x56cd0cd, 0x56cd0ed)
    // +0x128: std::uint8_t W  (subsumed by f120; overlapping access)
    std::uint64_t f130[2]; // +0x130: std::uint64_t[2] W  (cited: 0x56cd0fb)
    std::uint64_t f140;   // +0x140: std::uint64_t W  (cited: 0x56cd102)
    std::uint8_t f148;   // +0x148: std::uint8_t W  (cited: 0x56cd10d)
    std::uint8_t pad0x149[0x7];   // +0x149..+0x14f padding
    std::uint8_t f150;   // +0x150: std::uint8_t W  (cited: 0x56cd11c)
    std::uint8_t pad0x151[0x7];   // +0x151..+0x157 padding
    std::uint8_t f158;   // +0x158: std::uint8_t W  (cited: 0x56cd127)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding
    std::uint64_t f160[2]; // +0x160: std::uint64_t[2] R/W  (cited: 0x56cd12e, 0x56cd1e6, 0x56cd6b2, 0x56cd6bf)
    // +0x168: std::uint8_t W  (subsumed by f160; overlapping access)
    std::uint64_t f170;   // +0x170: std::uint64_t W  (cited: 0x56cd135, 0x56cd1f7)
    std::uint64_t f178[2]; // +0x178: std::uint64_t[2] W  (cited: 0x56cd232, 0x56cd248)
    // +0x180: std::uint8_t W  (subsumed by f178; overlapping access)
    std::uint8_t f188;   // +0x188: std::uint8_t R/W  (cited: 0x56ccde3, 0x56cd325, 0x56cd404, 0x56cd4e2, 0x56cd5b4)
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding
    std::uint64_t f190;   // +0x190: std::uint64_t R/W  (cited: 0x56ccdea, 0x56cd681)
    std::uint8_t pad0x198[0x2];   // +0x198..+0x199 padding
    std::uint8_t f19a;   // +0x19a: std::uint8_t W  (cited: 0x56ccdf1)
    std::uint8_t pad0x19b[0x5];   // +0x19b..+0x19f padding
    std::uint8_t f1a0;   // +0x1a0: std::uint8_t R/W  (cited: 0x56ccef1, 0x56cd319, 0x56cd4d6)
    std::uint8_t pad0x1a1[0x9];   // +0x1a1..+0x1a9 padding
    std::uint8_t f1aa;   // +0x1aa: std::uint8_t W  (cited: 0x56ccef8)
    std::uint8_t pad0x1ab[0x5];   // +0x1ab..+0x1af padding
    std::uint8_t f1b0;   // +0x1b0: std::uint8_t R/W  (cited: 0x56ccdf8, 0x56cceff, 0x56ccf08, 0x56cd26e)
    std::uint8_t pad0x1b1[0x7];   // +0x1b1..+0x1b7 padding
    void* f1b8;    // +0x1b8: void* R/W  (cited: 0x56cd183, 0x56cd1a0, 0x56cd30a, 0x56cd33d, 0x56cd3f5, 0x56cd41c, 0x56cd4cc, 0x56cd4fa, 0x56cd5aa, 0x56cd5cc)
    void* f1c0;    // +0x1c0: void* R/W  (cited: 0x56cd1a7, 0x56cd2f2, 0x56cd3dd, 0x56cd4b4, 0x56cd592, 0x56cd5fd)
    // +0x1c6: std::uint8_t W  (subsumed by f1c0; overlapping access)
    std::uint64_t f1c8;   // +0x1c8: std::uint64_t R/W  (cited: 0x56cd199, 0x56cd2c6, 0x56cd3b1, 0x56cd488, 0x56cd566)
    std::uint64_t f1d0;   // +0x1d0: std::uint64_t W  (cited: 0x56cd2e7, 0x56cd3d2, 0x56cd4a9, 0x56cd587)
    void* f1d8;    // +0x1d8: void* R/W  (cited: 0x56cd2d1, 0x56cd3bc, 0x56cd493, 0x56cd571, 0x56cd5f0)
    std::uint64_t f1e0;   // +0x1e0: std::uint64_t W  (cited: 0x56cd2dc, 0x56cd3c7, 0x56cd49e, 0x56cd57c)
    std::uint64_t f1e8;   // +0x1e8: std::uint64_t R/W  (cited: 0x56cd2ae, 0x56cd331, 0x56cd399, 0x56cd410, 0x56cd470, 0x56cd4ee, 0x56cd54e, 0x56cd5c0, 0x56cd642)
    // +0x1ee: std::uint8_t W  (subsumed by f1e8; overlapping access)
    std::uint64_t f1f0;   // +0x1f0: std::uint64_t W  (cited: 0x56cd283, 0x56cd36e, 0x56cd445, 0x56cd523)
    std::uint64_t f1f8;   // +0x1f8: std::uint64_t W  (cited: 0x56cd28e, 0x56cd379, 0x56cd450, 0x56cd52e)
    void* f200;    // +0x200: void* R/W  (cited: 0x56cd299, 0x56cd384, 0x56cd45b, 0x56cd539, 0x56cd635)
    std::uint8_t pad0x208[0x7];   // +0x208..+0x20e padding
    std::uint8_t f20f;   // +0x20f: std::uint8_t R  (cited: 0x56cd349, 0x56cd428, 0x56cd506, 0x56cd5d8)
    std::uint64_t f210;   // +0x210: std::uint64_t W  (cited: 0x56cccdb)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cccc0_rbx {
    void* f0;      // +0x00: void* R  (cited: 0x56ccd2b)
    void* f8;      // +0x08: void* R  (cited: 0x56ccd23)
    std::uint64_t f10;   // +0x10: std::uint64_t R  (cited: 0x56ccdff, 0x56cce44)
    void* f18;     // +0x18: void* R  (cited: 0x56cce53, 0x56cce60)
    float f20;     // +0x20: float R  (cited: 0x56ccf0f)
    float f24;     // +0x24: float R  (cited: 0x56ccf3d)
    float f28;     // +0x28: float R  (cited: 0x56ccf6b)
    float f2c;     // +0x2c: float R  (cited: 0x56ccf99)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_56cccc0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding
    std::uint64_t f20;   // +0x20: std::uint64_t W  (cited: 0x56cd344, 0x56cd423, 0x56cd501, 0x56cd5d3, 0x56cd7b6)
    std::uint8_t f28;   // +0x28: std::uint8_t W  (cited: 0x56cd338, 0x56cd417, 0x56cd4f5, 0x56cd5c7)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding
    std::uint8_t f30;   // +0x30: std::uint8_t W  (cited: 0x56cd32c, 0x56cd40b, 0x56cd4e9, 0x56cd5bb)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding
    std::uint8_t f38;   // +0x38: std::uint8_t W  (cited: 0x56cd320, 0x56cd3ff, 0x56cd4dd)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding
    std::uint8_t f40;   // +0x40: std::uint8_t W  (cited: 0x56cd314)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding
    std::uint8_t f80;   // +0x80: std::uint8_t R  (cited: 0x56cccd3)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56cccc0_rcx, f0) == 0x0, "sub_0x56cccc0 rcx+0x0 field");
static_assert(offsetof(sub_56cccc0_rcx, f8) == 0x8, "sub_0x56cccc0 rcx+0x8 field");
static_assert(offsetof(sub_56cccc0_rcx, f18) == 0x18, "sub_0x56cccc0 rcx+0x18 field");
static_assert(offsetof(sub_56cccc0_rcx, f20) == 0x20, "sub_0x56cccc0 rcx+0x20 field");
static_assert(offsetof(sub_56cccc0_rcx, f30) == 0x30, "sub_0x56cccc0 rcx+0x30 field");
static_assert(sizeof(sub_56cccc0_rcx) >= 0x32, "sub_0x56cccc0 rcx sizeof lower bound");

static_assert(offsetof(sub_56cccc0_rdx, f0) == 0x0, "sub_0x56cccc0 rdx+0x0 field");
static_assert(offsetof(sub_56cccc0_rdx, f8) == 0x8, "sub_0x56cccc0 rdx+0x8 field");
static_assert(offsetof(sub_56cccc0_rdx, f10) == 0x10, "sub_0x56cccc0 rdx+0x10 field");
static_assert(sizeof(sub_56cccc0_rdx) >= 0x18, "sub_0x56cccc0 rdx sizeof lower bound");

static_assert(offsetof(sub_56cccc0_r13, f0) == 0x0, "sub_0x56cccc0 r13+0x0 field");
static_assert(offsetof(sub_56cccc0_r13, f8) == 0x8, "sub_0x56cccc0 r13+0x8 field");
static_assert(offsetof(sub_56cccc0_r13, f10) == 0x10, "sub_0x56cccc0 r13+0x10 field");
static_assert(offsetof(sub_56cccc0_r13, f18) == 0x18, "sub_0x56cccc0 r13+0x18 field");
static_assert(sizeof(sub_56cccc0_r13) >= 0x20, "sub_0x56cccc0 r13 sizeof lower bound");

static_assert(offsetof(sub_56cccc0_r14, f0) == 0x0, "sub_0x56cccc0 r14+0x0 field");
static_assert(offsetof(sub_56cccc0_r14, f8) == 0x8, "sub_0x56cccc0 r14+0x8 field");
static_assert(offsetof(sub_56cccc0_r14, fc) == 0xc, "sub_0x56cccc0 r14+0xc field");
static_assert(sizeof(sub_56cccc0_r14) >= 0x10, "sub_0x56cccc0 r14 sizeof lower bound");

static_assert(offsetof(sub_56cccc0_r15, f0) == 0x0, "sub_0x56cccc0 r15+0x0 field");
static_assert(offsetof(sub_56cccc0_r15, f8) == 0x8, "sub_0x56cccc0 r15+0x8 field");
static_assert(offsetof(sub_56cccc0_r15, fc) == 0xc, "sub_0x56cccc0 r15+0xc field");
static_assert(offsetof(sub_56cccc0_r15, f20) == 0x20, "sub_0x56cccc0 r15+0x20 field");
static_assert(sizeof(sub_56cccc0_r15) >= 0x21, "sub_0x56cccc0 r15 sizeof lower bound");

static_assert(offsetof(sub_56cccc0_rax, f0) == 0x0, "sub_0x56cccc0 rax+0x0 field");
static_assert(offsetof(sub_56cccc0_rax, f10) == 0x10, "sub_0x56cccc0 rax+0x10 field");
static_assert(offsetof(sub_56cccc0_rax, f18) == 0x18, "sub_0x56cccc0 rax+0x18 field");
static_assert(offsetof(sub_56cccc0_rax, f20) == 0x20, "sub_0x56cccc0 rax+0x20 field");
static_assert(offsetof(sub_56cccc0_rax, f28) == 0x28, "sub_0x56cccc0 rax+0x28 field");
static_assert(offsetof(sub_56cccc0_rax, f708) == 0x708, "sub_0x56cccc0 rax+0x708 field");
static_assert(sizeof(sub_56cccc0_rax) >= 0x710, "sub_0x56cccc0 rax sizeof lower bound");

static_assert(offsetof(sub_56cccc0_rbp, fc) == 0xc, "sub_0x56cccc0 rbp+0xc field");
static_assert(offsetof(sub_56cccc0_rbp, f14) == 0x14, "sub_0x56cccc0 rbp+0x14 field");
static_assert(offsetof(sub_56cccc0_rbp, f24) == 0x24, "sub_0x56cccc0 rbp+0x24 field");
static_assert(offsetof(sub_56cccc0_rbp, f28) == 0x28, "sub_0x56cccc0 rbp+0x28 field");
static_assert(offsetof(sub_56cccc0_rbp, f38) == 0x38, "sub_0x56cccc0 rbp+0x38 field");
static_assert(offsetof(sub_56cccc0_rbp, f3c) == 0x3c, "sub_0x56cccc0 rbp+0x3c field");
static_assert(offsetof(sub_56cccc0_rbp, f4c) == 0x4c, "sub_0x56cccc0 rbp+0x4c field");
static_assert(offsetof(sub_56cccc0_rbp, f50) == 0x50, "sub_0x56cccc0 rbp+0x50 field");
static_assert(offsetof(sub_56cccc0_rbp, f52) == 0x52, "sub_0x56cccc0 rbp+0x52 field");
static_assert(offsetof(sub_56cccc0_rbp, f54) == 0x54, "sub_0x56cccc0 rbp+0x54 field");
static_assert(offsetof(sub_56cccc0_rbp, f56) == 0x56, "sub_0x56cccc0 rbp+0x56 field");
static_assert(offsetof(sub_56cccc0_rbp, f58) == 0x58, "sub_0x56cccc0 rbp+0x58 field");
static_assert(offsetof(sub_56cccc0_rbp, f60) == 0x60, "sub_0x56cccc0 rbp+0x60 field");
static_assert(offsetof(sub_56cccc0_rbp, f68) == 0x68, "sub_0x56cccc0 rbp+0x68 field");
static_assert(offsetof(sub_56cccc0_rbp, f78) == 0x78, "sub_0x56cccc0 rbp+0x78 field");
static_assert(offsetof(sub_56cccc0_rbp, f7c) == 0x7c, "sub_0x56cccc0 rbp+0x7c field");
static_assert(offsetof(sub_56cccc0_rbp, f8c) == 0x8c, "sub_0x56cccc0 rbp+0x8c field");
static_assert(offsetof(sub_56cccc0_rbp, f90) == 0x90, "sub_0x56cccc0 rbp+0x90 field");
static_assert(offsetof(sub_56cccc0_rbp, fa0) == 0xa0, "sub_0x56cccc0 rbp+0xa0 field");
static_assert(offsetof(sub_56cccc0_rbp, fa8) == 0xa8, "sub_0x56cccc0 rbp+0xa8 field");
static_assert(offsetof(sub_56cccc0_rbp, fb8) == 0xb8, "sub_0x56cccc0 rbp+0xb8 field");
static_assert(offsetof(sub_56cccc0_rbp, fbc) == 0xbc, "sub_0x56cccc0 rbp+0xbc field");
static_assert(offsetof(sub_56cccc0_rbp, fcc) == 0xcc, "sub_0x56cccc0 rbp+0xcc field");
static_assert(offsetof(sub_56cccc0_rbp, fd0) == 0xd0, "sub_0x56cccc0 rbp+0xd0 field");
static_assert(offsetof(sub_56cccc0_rbp, fe0) == 0xe0, "sub_0x56cccc0 rbp+0xe0 field");
static_assert(offsetof(sub_56cccc0_rbp, fe4) == 0xe4, "sub_0x56cccc0 rbp+0xe4 field");
static_assert(offsetof(sub_56cccc0_rbp, f100) == 0x100, "sub_0x56cccc0 rbp+0x100 field");
static_assert(offsetof(sub_56cccc0_rbp, f108) == 0x108, "sub_0x56cccc0 rbp+0x108 field");
static_assert(offsetof(sub_56cccc0_rbp, f110) == 0x110, "sub_0x56cccc0 rbp+0x110 field");
static_assert(offsetof(sub_56cccc0_rbp, f118) == 0x118, "sub_0x56cccc0 rbp+0x118 field");
static_assert(offsetof(sub_56cccc0_rbp, f120) == 0x120, "sub_0x56cccc0 rbp+0x120 field");
static_assert(offsetof(sub_56cccc0_rbp, f130) == 0x130, "sub_0x56cccc0 rbp+0x130 field");
static_assert(offsetof(sub_56cccc0_rbp, f140) == 0x140, "sub_0x56cccc0 rbp+0x140 field");
static_assert(offsetof(sub_56cccc0_rbp, f148) == 0x148, "sub_0x56cccc0 rbp+0x148 field");
static_assert(offsetof(sub_56cccc0_rbp, f150) == 0x150, "sub_0x56cccc0 rbp+0x150 field");
static_assert(offsetof(sub_56cccc0_rbp, f158) == 0x158, "sub_0x56cccc0 rbp+0x158 field");
static_assert(offsetof(sub_56cccc0_rbp, f160) == 0x160, "sub_0x56cccc0 rbp+0x160 field");
static_assert(offsetof(sub_56cccc0_rbp, f170) == 0x170, "sub_0x56cccc0 rbp+0x170 field");
static_assert(offsetof(sub_56cccc0_rbp, f178) == 0x178, "sub_0x56cccc0 rbp+0x178 field");
static_assert(offsetof(sub_56cccc0_rbp, f188) == 0x188, "sub_0x56cccc0 rbp+0x188 field");
static_assert(offsetof(sub_56cccc0_rbp, f190) == 0x190, "sub_0x56cccc0 rbp+0x190 field");
static_assert(offsetof(sub_56cccc0_rbp, f19a) == 0x19a, "sub_0x56cccc0 rbp+0x19a field");
static_assert(offsetof(sub_56cccc0_rbp, f1a0) == 0x1a0, "sub_0x56cccc0 rbp+0x1a0 field");
static_assert(offsetof(sub_56cccc0_rbp, f1aa) == 0x1aa, "sub_0x56cccc0 rbp+0x1aa field");
static_assert(offsetof(sub_56cccc0_rbp, f1b0) == 0x1b0, "sub_0x56cccc0 rbp+0x1b0 field");
static_assert(offsetof(sub_56cccc0_rbp, f1b8) == 0x1b8, "sub_0x56cccc0 rbp+0x1b8 field");
static_assert(offsetof(sub_56cccc0_rbp, f1c0) == 0x1c0, "sub_0x56cccc0 rbp+0x1c0 field");
static_assert(offsetof(sub_56cccc0_rbp, f1c8) == 0x1c8, "sub_0x56cccc0 rbp+0x1c8 field");
static_assert(offsetof(sub_56cccc0_rbp, f1d0) == 0x1d0, "sub_0x56cccc0 rbp+0x1d0 field");
static_assert(offsetof(sub_56cccc0_rbp, f1d8) == 0x1d8, "sub_0x56cccc0 rbp+0x1d8 field");
static_assert(offsetof(sub_56cccc0_rbp, f1e0) == 0x1e0, "sub_0x56cccc0 rbp+0x1e0 field");
static_assert(offsetof(sub_56cccc0_rbp, f1e8) == 0x1e8, "sub_0x56cccc0 rbp+0x1e8 field");
static_assert(offsetof(sub_56cccc0_rbp, f1f0) == 0x1f0, "sub_0x56cccc0 rbp+0x1f0 field");
static_assert(offsetof(sub_56cccc0_rbp, f1f8) == 0x1f8, "sub_0x56cccc0 rbp+0x1f8 field");
static_assert(offsetof(sub_56cccc0_rbp, f200) == 0x200, "sub_0x56cccc0 rbp+0x200 field");
static_assert(offsetof(sub_56cccc0_rbp, f20f) == 0x20f, "sub_0x56cccc0 rbp+0x20f field");
static_assert(offsetof(sub_56cccc0_rbp, f210) == 0x210, "sub_0x56cccc0 rbp+0x210 field");
static_assert(sizeof(sub_56cccc0_rbp) >= 0x218, "sub_0x56cccc0 rbp sizeof lower bound");

static_assert(offsetof(sub_56cccc0_rbx, f0) == 0x0, "sub_0x56cccc0 rbx+0x0 field");
static_assert(offsetof(sub_56cccc0_rbx, f8) == 0x8, "sub_0x56cccc0 rbx+0x8 field");
static_assert(offsetof(sub_56cccc0_rbx, f10) == 0x10, "sub_0x56cccc0 rbx+0x10 field");
static_assert(offsetof(sub_56cccc0_rbx, f18) == 0x18, "sub_0x56cccc0 rbx+0x18 field");
static_assert(offsetof(sub_56cccc0_rbx, f20) == 0x20, "sub_0x56cccc0 rbx+0x20 field");
static_assert(offsetof(sub_56cccc0_rbx, f24) == 0x24, "sub_0x56cccc0 rbx+0x24 field");
static_assert(offsetof(sub_56cccc0_rbx, f28) == 0x28, "sub_0x56cccc0 rbx+0x28 field");
static_assert(offsetof(sub_56cccc0_rbx, f2c) == 0x2c, "sub_0x56cccc0 rbx+0x2c field");
static_assert(sizeof(sub_56cccc0_rbx) >= 0x30, "sub_0x56cccc0 rbx sizeof lower bound");

static_assert(offsetof(sub_56cccc0_rsp, f20) == 0x20, "sub_0x56cccc0 rsp+0x20 field");
static_assert(offsetof(sub_56cccc0_rsp, f28) == 0x28, "sub_0x56cccc0 rsp+0x28 field");
static_assert(offsetof(sub_56cccc0_rsp, f30) == 0x30, "sub_0x56cccc0 rsp+0x30 field");
static_assert(offsetof(sub_56cccc0_rsp, f38) == 0x38, "sub_0x56cccc0 rsp+0x38 field");
static_assert(offsetof(sub_56cccc0_rsp, f40) == 0x40, "sub_0x56cccc0 rsp+0x40 field");
static_assert(offsetof(sub_56cccc0_rsp, f80) == 0x80, "sub_0x56cccc0 rsp+0x80 field");
static_assert(sizeof(sub_56cccc0_rsp) >= 0x81, "sub_0x56cccc0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): two pointer args (rcx, rdx), returns uintptr_t
uintptr_t sub_56cccc0(void* a0, void* a1);

} // namespace native::helpers
