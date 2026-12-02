#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56a8550, reverse-engineered from the disassembly
// of [0x56a8550, 0x56a8ad2). Offsets/widths come straight from the instruction
// operands; field NAMES/MEANINGS are best-effort. One struct per base register
// that is dereferenced. Packed so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound.

// rcx = data_1233e1a8 global object (dereferenced at +0, +8)
#pragma pack(push, 1)
struct sub_56a8550_rcx {
    void* f0;   // +0x0 vtable
};
#pragma pack(pop)

// rdx/rbx = a1 (dereferenced at +0, +0x10, +0x18)
#pragma pack(push, 1)
struct sub_56a8550_rdx {
    void* f0;      // +0x0 inline/heap ptr
    std::uint8_t pad0x08[0x8];
    void* f10;     // +0x10 heap ptr
    std::uint64_t f18;  // +0x18 size
};
#pragma pack(pop)

// r8/r14 = a2 (dereferenced at +0, +0x10)
#pragma pack(push, 1)
struct sub_56a8550_r8 {
    void* f0[2];   // +0x0 vtable-ish
    void* f10;     // +0x10
};
#pragma pack(pop)

// r9/rdi = a3 (dereferenced at +0, +8)
#pragma pack(push, 1)
struct sub_56a8550_r9 {
    void* f0;      // +0x0 vtable
    std::uint32_t f8;  // +0x8
};
#pragma pack(pop)

// r15 (dereferenced at +0, +0x10)
#pragma pack(push, 1)
struct sub_56a8550_r15 {
    std::uint64_t f0[2];  // +0x0
    void* f10;            // +0x10 vtable slot 4
};
#pragma pack(pop)

// rax (dereferenced at +0, +8, +0x20)
#pragma pack(push, 1)
struct sub_56a8550_rax {
    void* f0;     // +0x0
    void* f8;     // +0x8
    std::uint8_t pad0x10[0x10];
    void* f20;    // +0x20 destructor slot
};
#pragma pack(pop)

// rbp stack frame (dereferenced at many offsets)
// Fields f71 (0x71) and f78 (0x78) overlap; fields fc8 (0xc8), fc9 (0xc9),
// fd0 (0xd0) overlap. These are modeled with anonymous unions so each field
// sits at its exact observed offset and offsetof() matches.
#pragma pack(push, 1)
struct sub_56a8550_rbp {
    std::uint8_t pad0x00[0x18];
    std::uint64_t f18;      // +0x18
    std::uint64_t f20;      // +0x20 (8-byte write of rbx at 0x56a88af)
    std::uint64_t f28[2];   // +0x28
    std::uint64_t f38[2];   // +0x38
    std::uint64_t f48;      // +0x48
    std::uint64_t f50[2];   // +0x50 (16-byte movaps write at 0x56a88b7)
    std::uint64_t f60;      // +0x60 (8-byte write at 0x56a88bf)
    std::uint64_t f68;      // +0x68 (8-byte write at 0x56a87d4)
    std::uint8_t f70;       // +0x70 (byte write at 0x56a87bb)
    union {
        std::uint64_t f71;              // +0x71 (8-byte write at 0x56a87c9)
        struct { std::uint8_t pad_f78[7]; std::uint64_t f78; };  // f78 at +0x78
    };
    std::uint64_t f80[2];   // +0x80
    std::uint64_t f90;      // +0x90
    std::uint64_t f98[2];   // +0x98
    std::uint64_t fa8;      // +0xa8 (8-byte write at 0x56a878c)
    std::uint64_t fb0;      // +0xb0 (8-byte write at 0x56a85c7)
    std::uint64_t fb8;      // +0xb8 (8-byte write at 0x56a85ce)
    std::uint64_t fc0;      // +0xc0 (8-byte write at 0x56a874f)
    union {
        std::uint64_t fc8;                    // +0xc8 (8-byte write at 0x56a8741)
        struct { std::uint8_t pad_fc9[1]; std::uint64_t fc9; };   // fc9 at +0xc9 (8-byte read at 0x56a87c2)
        struct { std::uint8_t pad_fd0[8]; std::uint64_t fd0; };   // fd0 at +0xd0 (8-byte write at 0x56a8748)
    };
    std::uint64_t fd8;      // +0xd8
    std::uint64_t fe0;      // +0xe0
    std::uint64_t fe8;      // +0xe8
    std::uint64_t ff0;      // +0xf0
    std::uint64_t ff8;      // +0xf8
    void* f100;             // +0x100
    std::uint64_t f108[2];  // +0x108
    std::uint8_t pad0x118[0x8];
    std::uint64_t f120;     // +0x120 (8-byte write at 0x56a8643)
    std::uint32_t f128;     // +0x128
    std::uint8_t f12c;      // +0x12c
    std::uint8_t pad0x12d[0x3];
    std::uint8_t f130;      // +0x130
    std::uint8_t pad0x131[0x7];
    std::uint64_t f138;     // +0x138
    std::uint32_t f140;     // +0x140 (4-byte write of r15d at 0x56a866d)
    std::uint8_t pad0x144[0x4];
    std::uint64_t f148;     // +0x148
    std::uint8_t pad0x150[0x8];
    std::uint64_t f158;     // +0x158
    std::uint64_t f160[2];  // +0x160
    std::uint64_t f170[2];  // +0x170 (f178 at +0x178 is f170[1])
    std::uint64_t f180;     // +0x180
    std::uint8_t pad0x188[0x8];
    std::uint64_t f190;     // +0x190
    std::uint64_t f198;     // +0x198
    std::uint64_t f1a0;     // +0x1a0 (8-byte write at 0x56a8621)
    std::uint16_t f1a8;     // +0x1a8
    std::uint8_t pad0x1aa[0x6];
    std::uint64_t f1b0;     // +0x1b0 (8-byte write at 0x56a8694)
    std::uint32_t f1b8;     // +0x1b8
    std::uint8_t f1bc;      // +0x1bc
    std::uint8_t pad0x1bd[0x3];
    std::uint8_t f1c0;      // +0x1c0
    std::uint8_t pad0x1c1[0x7];
    std::uint64_t f1c8;     // +0x1c8
    std::uint32_t f1d0;     // +0x1d0 (4-byte write of r15d at 0x56a86c9)
    std::uint8_t pad0x1d4[0x4];
    std::uint64_t f1d8;     // +0x1d8
    std::uint8_t pad0x1e0[0x8];
    std::uint64_t f1e8;     // +0x1e8
    std::uint8_t pad0x1f0[0x8];
    std::uint64_t f1f8;     // +0x1f8
};
#pragma pack(pop)

// rsp slot at +0x20 (import call spill) and +0x80 (frame base read)
#pragma pack(push, 1)
struct sub_56a8550_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20;   // +0x20
    std::uint8_t pad0x28[0x58];
    std::uint8_t f80;    // +0x80
};
#pragma pack(pop)

// Offset / width checks for every field read or written by the lift.
static_assert(offsetof(sub_56a8550_rcx, f0) == 0x0, "sub_0x56a8550 rcx+0x0 field");
static_assert(sizeof(sub_56a8550_rcx) >= 0x8, "sub_0x56a8550 rcx sizeof lower bound");

static_assert(offsetof(sub_56a8550_rdx, f0) == 0x0, "sub_0x56a8550 rdx+0x0 field");
static_assert(offsetof(sub_56a8550_rdx, f10) == 0x10, "sub_0x56a8550 rdx+0x10 field");
static_assert(offsetof(sub_56a8550_rdx, f18) == 0x18, "sub_0x56a8550 rdx+0x18 field");
static_assert(sizeof(sub_56a8550_rdx) >= 0x20, "sub_0x56a8550 rdx sizeof lower bound");

static_assert(offsetof(sub_56a8550_r8, f0) == 0x0, "sub_0x56a8550 r8+0x0 field");
static_assert(offsetof(sub_56a8550_r8, f10) == 0x10, "sub_0x56a8550 r8+0x10 field");
static_assert(sizeof(sub_56a8550_r8) >= 0x18, "sub_0x56a8550 r8 sizeof lower bound");

static_assert(offsetof(sub_56a8550_r9, f0) == 0x0, "sub_0x56a8550 r9+0x0 field");
static_assert(offsetof(sub_56a8550_r9, f8) == 0x8, "sub_0x56a8550 r9+0x8 field");
static_assert(sizeof(sub_56a8550_r9) >= 0xc, "sub_0x56a8550 r9 sizeof lower bound");

static_assert(offsetof(sub_56a8550_r15, f0) == 0x0, "sub_0x56a8550 r15+0x0 field");
static_assert(offsetof(sub_56a8550_r15, f10) == 0x10, "sub_0x56a8550 r15+0x10 field");
static_assert(sizeof(sub_56a8550_r15) >= 0x18, "sub_0x56a8550 r15 sizeof lower bound");

static_assert(offsetof(sub_56a8550_rax, f0) == 0x0, "sub_0x56a8550 rax+0x0 field");
static_assert(offsetof(sub_56a8550_rax, f8) == 0x8, "sub_0x56a8550 rax+0x8 field");
static_assert(offsetof(sub_56a8550_rax, f20) == 0x20, "sub_0x56a8550 rax+0x20 field");
static_assert(sizeof(sub_56a8550_rax) >= 0x28, "sub_0x56a8550 rax sizeof lower bound");

static_assert(offsetof(sub_56a8550_rbp, f18) == 0x18, "sub_0x56a8550 rbp+0x18 field");
static_assert(offsetof(sub_56a8550_rbp, f20) == 0x20, "sub_0x56a8550 rbp+0x20 field");
static_assert(offsetof(sub_56a8550_rbp, f28) == 0x28, "sub_0x56a8550 rbp+0x28 field");
static_assert(offsetof(sub_56a8550_rbp, f38) == 0x38, "sub_0x56a8550 rbp+0x38 field");
static_assert(offsetof(sub_56a8550_rbp, f48) == 0x48, "sub_0x56a8550 rbp+0x48 field");
static_assert(offsetof(sub_56a8550_rbp, f50) == 0x50, "sub_0x56a8550 rbp+0x50 field");
static_assert(offsetof(sub_56a8550_rbp, f60) == 0x60, "sub_0x56a8550 rbp+0x60 field");
static_assert(offsetof(sub_56a8550_rbp, f68) == 0x68, "sub_0x56a8550 rbp+0x68 field");
static_assert(offsetof(sub_56a8550_rbp, f70) == 0x70, "sub_0x56a8550 rbp+0x70 field");
static_assert(offsetof(sub_56a8550_rbp, f71) == 0x71, "sub_0x56a8550 rbp+0x71 field");
static_assert(offsetof(sub_56a8550_rbp, f80) == 0x80, "sub_0x56a8550 rbp+0x80 field");
static_assert(offsetof(sub_56a8550_rbp, f90) == 0x90, "sub_0x56a8550 rbp+0x90 field");
static_assert(offsetof(sub_56a8550_rbp, f98) == 0x98, "sub_0x56a8550 rbp+0x98 field");
static_assert(offsetof(sub_56a8550_rbp, fa8) == 0xa8, "sub_0x56a8550 rbp+0xa8 field");
static_assert(offsetof(sub_56a8550_rbp, fb0) == 0xb0, "sub_0x56a8550 rbp+0xb0 field");
static_assert(offsetof(sub_56a8550_rbp, fb8) == 0xb8, "sub_0x56a8550 rbp+0xb8 field");
static_assert(offsetof(sub_56a8550_rbp, fc0) == 0xc0, "sub_0x56a8550 rbp+0xc0 field");
static_assert(offsetof(sub_56a8550_rbp, fc8) == 0xc8, "sub_0x56a8550 rbp+0xc8 field");
static_assert(offsetof(sub_56a8550_rbp, fc9) == 0xc9, "sub_0x56a8550 rbp+0xc9 field");
static_assert(offsetof(sub_56a8550_rbp, fd0) == 0xd0, "sub_0x56a8550 rbp+0xd0 field");
static_assert(offsetof(sub_56a8550_rbp, fd8) == 0xd8, "sub_0x56a8550 rbp+0xd8 field");
static_assert(offsetof(sub_56a8550_rbp, fe0) == 0xe0, "sub_0x56a8550 rbp+0xe0 field");
static_assert(offsetof(sub_56a8550_rbp, fe8) == 0xe8, "sub_0x56a8550 rbp+0xe8 field");
static_assert(offsetof(sub_56a8550_rbp, ff0) == 0xf0, "sub_0x56a8550 rbp+0xf0 field");
static_assert(offsetof(sub_56a8550_rbp, ff8) == 0xf8, "sub_0x56a8550 rbp+0xf8 field");
static_assert(offsetof(sub_56a8550_rbp, f100) == 0x100, "sub_0x56a8550 rbp+0x100 field");
static_assert(offsetof(sub_56a8550_rbp, f108) == 0x108, "sub_0x56a8550 rbp+0x108 field");
static_assert(offsetof(sub_56a8550_rbp, f120) == 0x120, "sub_0x56a8550 rbp+0x120 field");
static_assert(offsetof(sub_56a8550_rbp, f128) == 0x128, "sub_0x56a8550 rbp+0x128 field");
static_assert(offsetof(sub_56a8550_rbp, f12c) == 0x12c, "sub_0x56a8550 rbp+0x12c field");
static_assert(offsetof(sub_56a8550_rbp, f130) == 0x130, "sub_0x56a8550 rbp+0x130 field");
static_assert(offsetof(sub_56a8550_rbp, f138) == 0x138, "sub_0x56a8550 rbp+0x138 field");
static_assert(offsetof(sub_56a8550_rbp, f140) == 0x140, "sub_0x56a8550 rbp+0x140 field");
static_assert(offsetof(sub_56a8550_rbp, f148) == 0x148, "sub_0x56a8550 rbp+0x148 field");
static_assert(offsetof(sub_56a8550_rbp, f158) == 0x158, "sub_0x56a8550 rbp+0x158 field");
static_assert(offsetof(sub_56a8550_rbp, f160) == 0x160, "sub_0x56a8550 rbp+0x160 field");
static_assert(offsetof(sub_56a8550_rbp, f170) == 0x170, "sub_0x56a8550 rbp+0x170 field");
static_assert(offsetof(sub_56a8550_rbp, f180) == 0x180, "sub_0x56a8550 rbp+0x180 field");
static_assert(offsetof(sub_56a8550_rbp, f190) == 0x190, "sub_0x56a8550 rbp+0x190 field");
static_assert(offsetof(sub_56a8550_rbp, f198) == 0x198, "sub_0x56a8550 rbp+0x198 field");
static_assert(offsetof(sub_56a8550_rbp, f1a0) == 0x1a0, "sub_0x56a8550 rbp+0x1a0 field");
static_assert(offsetof(sub_56a8550_rbp, f1a8) == 0x1a8, "sub_0x56a8550 rbp+0x1a8 field");
static_assert(offsetof(sub_56a8550_rbp, f1b0) == 0x1b0, "sub_0x56a8550 rbp+0x1b0 field");
static_assert(offsetof(sub_56a8550_rbp, f1b8) == 0x1b8, "sub_0x56a8550 rbp+0x1b8 field");
static_assert(offsetof(sub_56a8550_rbp, f1bc) == 0x1bc, "sub_0x56a8550 rbp+0x1bc field");
static_assert(offsetof(sub_56a8550_rbp, f1c0) == 0x1c0, "sub_0x56a8550 rbp+0x1c0 field");
static_assert(offsetof(sub_56a8550_rbp, f1c8) == 0x1c8, "sub_0x56a8550 rbp+0x1c8 field");
static_assert(offsetof(sub_56a8550_rbp, f1d0) == 0x1d0, "sub_0x56a8550 rbp+0x1d0 field");
static_assert(offsetof(sub_56a8550_rbp, f1d8) == 0x1d8, "sub_0x56a8550 rbp+0x1d8 field");
static_assert(offsetof(sub_56a8550_rbp, f1e8) == 0x1e8, "sub_0x56a8550 rbp+0x1e8 field");
static_assert(offsetof(sub_56a8550_rbp, f1f8) == 0x1f8, "sub_0x56a8550 rbp+0x1f8 field");
static_assert(sizeof(sub_56a8550_rbp) >= 0x200, "sub_0x56a8550 rbp sizeof lower bound");

static_assert(offsetof(sub_56a8550_rsp, f20) == 0x20, "sub_0x56a8550 rsp+0x20 field");
static_assert(offsetof(sub_56a8550_rsp, f80) == 0x80, "sub_0x56a8550 rsp+0x80 field");
static_assert(sizeof(sub_56a8550_rsp) >= 0x81, "sub_0x56a8550 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3; return rax.
uintptr_t sub_56a8550(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
