#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bb48140, reverse-engineered from the disassembly
// of [0xbb48140, 0xbb48713), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bb48140_rcx {
    std::uint8_t pad0x00[0x4];
    std::uint8_t f4;
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bb48140_rdx {
    std::uint8_t pad0x00[0x8];
    std::uint64_t f8;
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bb48140_rax {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1;
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bb48140_rbp {
    std::uint8_t pad0x00[0x4];
    double f4;
    std::uint64_t fc[2];
    std::uint32_t f1c;
    std::uint64_t f20[2];
    std::uint32_t f30;
    std::uint64_t f34[2];
    std::uint32_t f44;
    std::uint64_t f48[2];
    std::uint8_t f58;
    std::uint8_t pad0x59[0x7];
    std::uint64_t f60[2];
    std::uint32_t f70;
    std::uint64_t f74[2];
    std::uint32_t f84;
    std::uint64_t f88[2];
    double f98;
    std::uint64_t fa0[2];
    std::uint32_t fb0;
    std::uint64_t fb4[2];
    std::uint32_t fc4;
    std::uint64_t fc8[2];
    std::uint32_t fd8;
    std::uint64_t fdc[2];
    std::uint8_t pad0xec[0x4];
    std::uint8_t ff0;
    std::uint8_t pad0xf1[0xf];
    std::uint8_t f100;
    std::uint8_t pad0x101[0xf];
    std::uint8_t f110;
    std::uint8_t pad0x111[0x7];
    std::uint8_t f118;
    std::uint8_t pad0x119[0x1];
    std::uint32_t f11a;
    std::uint8_t f11e;
    std::uint8_t pad0x11f[0x1];
    std::uint8_t f120;
    std::uint8_t pad0x121[0xf];
    std::uint8_t f130;
    std::uint8_t pad0x131[0xf];
    std::uint8_t f140;
    std::uint8_t pad0x141[0x7];
    std::uint8_t f148;
    std::uint8_t pad0x149[0x1];
    std::uint32_t f14a;
    std::uint8_t f14e;
    std::uint8_t pad0x14f[0x5];
    std::uint8_t f154;
    std::uint8_t pad0x155[0xb];
    std::uint8_t f160;
    std::uint8_t pad0x161[0x7];
    std::uint64_t f168[2];
    std::uint64_t f178;
    std::uint64_t f180;
    std::uint64_t f188;
    std::uint64_t f190[2];
    std::uint64_t f1a0[2];
    std::uint64_t f1b0;
    std::uint64_t f1b8[2];
    std::uint64_t f1c8[2];
    std::uint64_t f1d8;
    std::uint64_t f1e0;
    std::uint8_t pad0x1e8[0x8];
    std::uint64_t f1f0;
    void* f1f8;
    std::uint8_t pad0x200[0x7];
    std::uint8_t f207;
    std::uint64_t f208;
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_bb48140_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;
    std::uint8_t f28;
    std::uint8_t pad0x29[0x7];
    std::uint8_t f30;
    std::uint8_t pad0x31[0x7];
    std::uint8_t f38;
    std::uint8_t pad0x39[0x47];
    std::uint8_t f80;
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bb48140_rcx, f4) == 0x4, "sub_0xbb48140 rcx+0x4 field");
static_assert(sizeof(sub_bb48140_rcx) >= 0x5, "sub_0xbb48140 rcx sizeof lower bound");

static_assert(offsetof(sub_bb48140_rdx, f8) == 0x8, "sub_0xbb48140 rdx+0x8 field");
static_assert(sizeof(sub_bb48140_rdx) >= 0x10, "sub_0xbb48140 rdx sizeof lower bound");

static_assert(offsetof(sub_bb48140_rax, f1) == 0x1, "sub_0xbb48140 rax+0x1 field");
static_assert(sizeof(sub_bb48140_rax) >= 0x2, "sub_0xbb48140 rax sizeof lower bound");

static_assert(offsetof(sub_bb48140_rbp, f4) == 0x4, "sub_0xbb48140 rbp+0x4 field");
static_assert(offsetof(sub_bb48140_rbp, fc) == 0xc, "sub_0xbb48140 rbp+0xc field");
static_assert(offsetof(sub_bb48140_rbp, f1c) == 0x1c, "sub_0xbb48140 rbp+0x1c field");
static_assert(offsetof(sub_bb48140_rbp, f20) == 0x20, "sub_0xbb48140 rbp+0x20 field");
static_assert(offsetof(sub_bb48140_rbp, f30) == 0x30, "sub_0xbb48140 rbp+0x30 field");
static_assert(offsetof(sub_bb48140_rbp, f34) == 0x34, "sub_0xbb48140 rbp+0x34 field");
static_assert(offsetof(sub_bb48140_rbp, f44) == 0x44, "sub_0xbb48140 rbp+0x44 field");
static_assert(offsetof(sub_bb48140_rbp, f48) == 0x48, "sub_0xbb48140 rbp+0x48 field");
static_assert(offsetof(sub_bb48140_rbp, f58) == 0x58, "sub_0xbb48140 rbp+0x58 field");
static_assert(offsetof(sub_bb48140_rbp, f60) == 0x60, "sub_0xbb48140 rbp+0x60 field");
static_assert(offsetof(sub_bb48140_rbp, f70) == 0x70, "sub_0xbb48140 rbp+0x70 field");
static_assert(offsetof(sub_bb48140_rbp, f74) == 0x74, "sub_0xbb48140 rbp+0x74 field");
static_assert(offsetof(sub_bb48140_rbp, f84) == 0x84, "sub_0xbb48140 rbp+0x84 field");
static_assert(offsetof(sub_bb48140_rbp, f88) == 0x88, "sub_0xbb48140 rbp+0x88 field");
static_assert(offsetof(sub_bb48140_rbp, f98) == 0x98, "sub_0xbb48140 rbp+0x98 field");
static_assert(offsetof(sub_bb48140_rbp, fa0) == 0xa0, "sub_0xbb48140 rbp+0xa0 field");
static_assert(offsetof(sub_bb48140_rbp, fb0) == 0xb0, "sub_0xbb48140 rbp+0xb0 field");
static_assert(offsetof(sub_bb48140_rbp, fb4) == 0xb4, "sub_0xbb48140 rbp+0xb4 field");
static_assert(offsetof(sub_bb48140_rbp, fc4) == 0xc4, "sub_0xbb48140 rbp+0xc4 field");
static_assert(offsetof(sub_bb48140_rbp, fc8) == 0xc8, "sub_0xbb48140 rbp+0xc8 field");
static_assert(offsetof(sub_bb48140_rbp, fd8) == 0xd8, "sub_0xbb48140 rbp+0xd8 field");
static_assert(offsetof(sub_bb48140_rbp, fdc) == 0xdc, "sub_0xbb48140 rbp+0xdc field");
static_assert(offsetof(sub_bb48140_rbp, ff0) == 0xf0, "sub_0xbb48140 rbp+0xf0 field");
static_assert(offsetof(sub_bb48140_rbp, f100) == 0x100, "sub_0xbb48140 rbp+0x100 field");
static_assert(offsetof(sub_bb48140_rbp, f110) == 0x110, "sub_0xbb48140 rbp+0x110 field");
static_assert(offsetof(sub_bb48140_rbp, f118) == 0x118, "sub_0xbb48140 rbp+0x118 field");
static_assert(offsetof(sub_bb48140_rbp, f11a) == 0x11a, "sub_0xbb48140 rbp+0x11a field");
static_assert(offsetof(sub_bb48140_rbp, f11e) == 0x11e, "sub_0xbb48140 rbp+0x11e field");
static_assert(offsetof(sub_bb48140_rbp, f120) == 0x120, "sub_0xbb48140 rbp+0x120 field");
static_assert(offsetof(sub_bb48140_rbp, f130) == 0x130, "sub_0xbb48140 rbp+0x130 field");
static_assert(offsetof(sub_bb48140_rbp, f140) == 0x140, "sub_0xbb48140 rbp+0x140 field");
static_assert(offsetof(sub_bb48140_rbp, f148) == 0x148, "sub_0xbb48140 rbp+0x148 field");
static_assert(offsetof(sub_bb48140_rbp, f14a) == 0x14a, "sub_0xbb48140 rbp+0x14a field");
static_assert(offsetof(sub_bb48140_rbp, f14e) == 0x14e, "sub_0xbb48140 rbp+0x14e field");
static_assert(offsetof(sub_bb48140_rbp, f154) == 0x154, "sub_0xbb48140 rbp+0x154 field");
static_assert(offsetof(sub_bb48140_rbp, f160) == 0x160, "sub_0xbb48140 rbp+0x160 field");
static_assert(offsetof(sub_bb48140_rbp, f168) == 0x168, "sub_0xbb48140 rbp+0x168 field");
static_assert(offsetof(sub_bb48140_rbp, f178) == 0x178, "sub_0xbb48140 rbp+0x178 field");
static_assert(offsetof(sub_bb48140_rbp, f180) == 0x180, "sub_0xbb48140 rbp+0x180 field");
static_assert(offsetof(sub_bb48140_rbp, f188) == 0x188, "sub_0xbb48140 rbp+0x188 field");
static_assert(offsetof(sub_bb48140_rbp, f190) == 0x190, "sub_0xbb48140 rbp+0x190 field");
static_assert(offsetof(sub_bb48140_rbp, f1a0) == 0x1a0, "sub_0xbb48140 rbp+0x1a0 field");
static_assert(offsetof(sub_bb48140_rbp, f1b0) == 0x1b0, "sub_0xbb48140 rbp+0x1b0 field");
static_assert(offsetof(sub_bb48140_rbp, f1b8) == 0x1b8, "sub_0xbb48140 rbp+0x1b8 field");
static_assert(offsetof(sub_bb48140_rbp, f1c8) == 0x1c8, "sub_0xbb48140 rbp+0x1c8 field");
static_assert(offsetof(sub_bb48140_rbp, f1d8) == 0x1d8, "sub_0xbb48140 rbp+0x1d8 field");
static_assert(offsetof(sub_bb48140_rbp, f1e0) == 0x1e0, "sub_0xbb48140 rbp+0x1e0 field");
static_assert(offsetof(sub_bb48140_rbp, f1f0) == 0x1f0, "sub_0xbb48140 rbp+0x1f0 field");
static_assert(offsetof(sub_bb48140_rbp, f1f8) == 0x1f8, "sub_0xbb48140 rbp+0x1f8 field");
static_assert(offsetof(sub_bb48140_rbp, f207) == 0x207, "sub_0xbb48140 rbp+0x207 field");
static_assert(offsetof(sub_bb48140_rbp, f208) == 0x208, "sub_0xbb48140 rbp+0x208 field");
static_assert(sizeof(sub_bb48140_rbp) >= 0x210, "sub_0xbb48140 rbp sizeof lower bound");

static_assert(offsetof(sub_bb48140_rsp, f20) == 0x20, "sub_0xbb48140 rsp+0x20 field");
static_assert(offsetof(sub_bb48140_rsp, f28) == 0x28, "sub_0xbb48140 rsp+0x28 field");
static_assert(offsetof(sub_bb48140_rsp, f30) == 0x30, "sub_0xbb48140 rsp+0x30 field");
static_assert(offsetof(sub_bb48140_rsp, f38) == 0x38, "sub_0xbb48140 rsp+0x38 field");
static_assert(offsetof(sub_bb48140_rsp, f80) == 0x80, "sub_0xbb48140 rsp+0x80 field");
static_assert(sizeof(sub_bb48140_rsp) >= 0x81, "sub_0xbb48140 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a2, r8=a3
uintptr_t sub_bb48140(void* self, void* a2, void* a3);

} // namespace native::helpers
