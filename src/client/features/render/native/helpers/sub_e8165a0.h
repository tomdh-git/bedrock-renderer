#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e8165a0, reverse-engineered from the disassembly
// of [0xe8165a0, 0xe816f3c), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths/signedness come straight from the instruction operands.
// Field names are f<hex> matching observed offsets; offsetof() static_asserts pin them.
// packed(1) so every declared field sits exactly at its observed offset;
// sizeof is a lower bound (real objects may have compiler-inserted alignment).
// Pointer fields are std::uintptr_t so they can be used in arithmetic without casts.

#pragma pack(push, 1)
// RCX = RendererContextD3D12 (this)
struct sub_e8165a0_rcx {
    std::uintptr_t                         f0;       // +0x00 vtable
    std::uint8_t                      pad0x08[0x28]; // +0x08..+0x2f
    std::uintptr_t                         f30;      // +0x30
    std::uint8_t                      pad0x38[0x18]; // +0x38..+0x4f
    std::uint32_t                     f50;      // +0x50
    std::uint8_t                      pad0x54[0x1e4]; // +0x54..+0x237
    std::uintptr_t                         f238;     // +0x238
    std::uint8_t                      pad0x240[0x1c8]; // +0x240..+0x407
    std::uintptr_t                         f408;     // +0x408
    std::uint8_t                      pad0x410[0x19b48]; // +0x410..+0x19f57
    std::uintptr_t                         f19f58;   // +0x19f58
    std::uint8_t                      pad0x19f60[0xa0]; // +0x19f60..+0x19fff
    std::uintptr_t                         f1a000;   // +0x1a000 (ring buffer base)
    std::uintptr_t                         f1a008;   // +0x1a008 (ring write cursor)
    std::uintptr_t                         f1a010;   // +0x1a010 (ring end / capacity)
    std::uint8_t                      f1a018;   // +0x1a018
    std::uint8_t                      pad0x1a019[0x7]; // +0x1a019..+0x1a01f
    std::uintptr_t                         f1a020;   // +0x1a020 (ring end cursor)
    std::uint8_t                      f1a028;   // +0x1a028
    std::uint8_t                      pad0x1a029[0x5600d7]; // +0x1a029..+0x57a0ff
    std::uintptr_t                         f57a100;  // +0x57a100 (persistent-map handle / pointer)
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8165a0_r9 {
    std::uint8_t                      pad0x00[0x4];
    std::uint8_t                      f4;       // +0x04
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8165a0_r12 {
    std::uintptr_t                         f0;   // +0x00
    std::uint8_t                      f8;   // +0x08
    std::uint8_t                      pad0x09[0x3];
    std::uint8_t                      fc;   // +0x0c
    std::uint8_t                      pad0x0d[0x3];
    std::uint8_t                      f10;  // +0x10
    std::uint8_t                      pad0x11[0x3];
    std::uint8_t                      f14;  // +0x14
    std::uint8_t                      pad0x15[0x3];
    std::uint8_t                      f18;  // +0x18
    std::uint8_t                      pad0x19[0x3];
    std::uint8_t                      f1c;  // +0x1c
    std::uint8_t                      pad0x1d[0x3];
    std::uint8_t                      f20;  // +0x20
    std::uint8_t                      pad0x21[0x3];
    std::uint8_t                      f24;  // +0x24
    std::uint8_t                      pad0x25[0x3];
    std::uint32_t                     f28;  // +0x28
    std::uint8_t                      f2c;  // +0x2c
    std::uint8_t                      pad0x2d[0x1];
    std::uint32_t                     f2e;  // +0x2e
    std::uint8_t                      f32;  // +0x32
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8165a0_r14 {
    std::uintptr_t                         f0;   // +0x00
    std::uint32_t                     f8;   // +0x08
    std::uint32_t                     fc;   // +0x0c
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8165a0_r15 {
    std::uintptr_t                         f0[2];  // +0x00
    std::uint8_t                      f10;    // +0x10
    std::uint8_t                      pad0x11[0x1f];
    std::uintptr_t                         f30;    // +0x30
    std::uint8_t                      pad0x38[0x20];
    std::uint8_t                      f58;    // +0x58
    std::uint8_t                      pad0x59[0xc];
    std::uint8_t                      f65;    // +0x65
    std::uint8_t                      pad0x66[0x19ef2];
    std::uintptr_t                         f19f58; // +0x19f58
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8165a0_rax {
    std::uintptr_t                         f0;   // +0x00
    std::uintptr_t                         f8;   // +0x08
    std::uintptr_t                         f10;  // +0x10
    std::uint8_t                      pad0x18[0x60];
    std::uintptr_t                         f78;  // +0x78
    std::uint8_t                      pad0x80[0x50];
    std::uintptr_t                         fd0;  // +0xd0
    std::uint8_t                      pad0xd8[0x120];
    std::uintptr_t                         f1f8; // +0x1f8
    std::uint8_t                      pad0x200[0x9b1fd0];
    std::uintptr_t                         f9b21d0; // +0x9b21d0
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8165a0_rbx {
    std::uint8_t                      f0;       // +0x00
    std::uint8_t                      pad0x01[0x7];
    std::uint8_t                      f8;       // +0x08
    std::uint8_t                      pad0x09[0x7];
    std::uint32_t                     f10;      // +0x10
    std::uint8_t                      pad0x14[0x4];
    std::uint64_t                     f18;      // +0x18
    std::uint8_t                      pad0x20[0x10];
    std::uintptr_t                         f30;      // +0x30
    std::uint8_t                      pad0x38[0x20];
    std::uint8_t                      f58;      // +0x58
    std::uint8_t                      pad0x59[0x7];
    std::uint32_t                     f60;      // +0x60
    std::uint16_t                     f64;      // +0x64
    std::uint8_t                      f66;      // +0x66
    std::uint8_t                      pad0x67[0x9];
    std::uint32_t                     f70;      // +0x70
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8165a0_rdi {
    std::uintptr_t                         f0[2];  // +0x00
    std::uintptr_t                         f10[2]; // +0x10
    std::uintptr_t                         f20[2]; // +0x20
    std::uintptr_t                         f30[2]; // +0x30
    std::uint8_t                      f40;    // +0x40
};
#pragma pack(pop)

#pragma pack(push, 1)
struct sub_e8165a0_rsp {
    std::uint8_t                      pad0x00[0x20];
    std::uintptr_t                         f20;    // +0x20
    std::uintptr_t                         f28;    // +0x28
    std::uint32_t                     f30;    // +0x30
    std::uint8_t                      pad0x34[0x4];
    std::uint32_t                     f38;    // +0x38
    std::uint8_t                      pad0x3c[0x4];
    std::uintptr_t                         f40;    // +0x40
    std::uint8_t                      pad0x48[0x4];
    std::uint16_t                     f4c;    // +0x4c
    std::uint16_t                     f4e;    // +0x4e
    std::uintptr_t                         f50;    // +0x50
    std::uintptr_t                         f58;    // +0x58
    std::uintptr_t                         f60[2]; // +0x60
    std::uintptr_t                         f70;    // +0x70
    std::uintptr_t                         f78;    // +0x78
    std::uintptr_t                         f80[2]; // +0x80
    std::uintptr_t                         f90;    // +0x90
    std::uintptr_t                         f98;    // +0x98
    std::uintptr_t                         fa0;    // +0xa0
    std::uintptr_t                         fa8;    // +0xa8
    std::uintptr_t                         fb0;    // +0xb0
    std::uint32_t                     fb8;    // +0xb8
    std::uint8_t                      pad0xbc[0x4];
    std::uintptr_t                         fc0;    // +0xc0
    std::uintptr_t                         fc8;    // +0xc8
    std::uintptr_t                         fd0;    // +0xd0
    std::uint32_t                     fd8;    // +0xd8
    std::uint8_t                      fdc;    // +0xdc
    std::uint8_t                      pad0xdd[0x3];
    std::uintptr_t                         fe0;    // +0xe0
    std::uintptr_t                         fe8;    // +0xe8
    std::uintptr_t                         ff0;    // +0xf0
    std::uint32_t                     ff8;    // +0xf8
    std::uint8_t                      pad0xfc[0x4];
    std::uintptr_t                         f100;   // +0x100
    std::uint8_t                      pad0x108[0x68];
    std::uint32_t                     f170;   // +0x170
    std::uint8_t                      pad0x174[0x4];
    std::uint32_t                     f178;   // +0x178
    std::uint8_t                      pad0x17c[0x4];
    std::uint16_t                     f180;   // +0x180
    std::uint8_t                      pad0x182[0x6];
    std::uint32_t                     f188;   // +0x188
    std::uint8_t                      pad0x18c[0x4];
    std::uint32_t                     f190;   // +0x190
    std::uint8_t                      pad0x194[0x4];
    std::uint16_t                     f198;   // +0x198
    std::uint8_t                      pad0x19a[0x6];
    std::uint16_t                     f1a0;   // +0x1a0
};
#pragma pack(pop)

// Offsetof checks: every field read or written must match its offset.
static_assert(offsetof(sub_e8165a0_rcx, f0) == 0x0, "");
static_assert(offsetof(sub_e8165a0_rcx, f30) == 0x30, "");
static_assert(offsetof(sub_e8165a0_rcx, f50) == 0x50, "");
static_assert(offsetof(sub_e8165a0_rcx, f238) == 0x238, "");
static_assert(offsetof(sub_e8165a0_rcx, f408) == 0x408, "");
static_assert(offsetof(sub_e8165a0_rcx, f19f58) == 0x19f58, "");
static_assert(offsetof(sub_e8165a0_rcx, f1a000) == 0x1a000, "");
static_assert(offsetof(sub_e8165a0_rcx, f1a008) == 0x1a008, "");
static_assert(offsetof(sub_e8165a0_rcx, f1a010) == 0x1a010, "");
static_assert(offsetof(sub_e8165a0_rcx, f1a018) == 0x1a018, "");
static_assert(offsetof(sub_e8165a0_rcx, f1a020) == 0x1a020, "");
static_assert(offsetof(sub_e8165a0_rcx, f1a028) == 0x1a028, "");
static_assert(offsetof(sub_e8165a0_rcx, f57a100) == 0x57a100, "");
static_assert(sizeof(sub_e8165a0_rcx) >= 0x57a108, "");

static_assert(offsetof(sub_e8165a0_r9, f4) == 0x4, "");
static_assert(sizeof(sub_e8165a0_r9) >= 0x5, "");

static_assert(offsetof(sub_e8165a0_r12, f0) == 0x0, "");
static_assert(offsetof(sub_e8165a0_r12, f8) == 0x8, "");
static_assert(offsetof(sub_e8165a0_r12, f10) == 0x10, "");
static_assert(offsetof(sub_e8165a0_r12, f14) == 0x14, "");
static_assert(offsetof(sub_e8165a0_r12, f18) == 0x18, "");
static_assert(offsetof(sub_e8165a0_r12, f1c) == 0x1c, "");
static_assert(offsetof(sub_e8165a0_r12, f20) == 0x20, "");
static_assert(offsetof(sub_e8165a0_r12, f24) == 0x24, "");
static_assert(offsetof(sub_e8165a0_r12, f28) == 0x28, "");
static_assert(offsetof(sub_e8165a0_r12, f2c) == 0x2c, "");
static_assert(offsetof(sub_e8165a0_r12, f2e) == 0x2e, "");
static_assert(offsetof(sub_e8165a0_r12, f32) == 0x32, "");
static_assert(sizeof(sub_e8165a0_r12) >= 0x33, "");

static_assert(offsetof(sub_e8165a0_r14, f0) == 0x0, "");
static_assert(offsetof(sub_e8165a0_r14, f8) == 0x8, "");
static_assert(offsetof(sub_e8165a0_r14, fc) == 0xc, "");
static_assert(sizeof(sub_e8165a0_r14) >= 0x10, "");

static_assert(offsetof(sub_e8165a0_r15, f0) == 0x0, "");
static_assert(offsetof(sub_e8165a0_r15, f10) == 0x10, "");
static_assert(offsetof(sub_e8165a0_r15, f30) == 0x30, "");
static_assert(offsetof(sub_e8165a0_r15, f58) == 0x58, "");
static_assert(offsetof(sub_e8165a0_r15, f65) == 0x65, "");
static_assert(offsetof(sub_e8165a0_r15, f19f58) == 0x19f58, "");
static_assert(sizeof(sub_e8165a0_r15) >= 0x19f60, "");

static_assert(offsetof(sub_e8165a0_rax, f0) == 0x0, "");
static_assert(offsetof(sub_e8165a0_rax, f8) == 0x8, "");
static_assert(offsetof(sub_e8165a0_rax, f10) == 0x10, "");
static_assert(offsetof(sub_e8165a0_rax, f78) == 0x78, "");
static_assert(offsetof(sub_e8165a0_rax, fd0) == 0xd0, "");
static_assert(offsetof(sub_e8165a0_rax, f1f8) == 0x1f8, "");
static_assert(offsetof(sub_e8165a0_rax, f9b21d0) == 0x9b21d0, "");
static_assert(sizeof(sub_e8165a0_rax) >= 0x9b21d8, "");

static_assert(offsetof(sub_e8165a0_rbx, f0) == 0x0, "");
static_assert(offsetof(sub_e8165a0_rbx, f8) == 0x8, "");
static_assert(offsetof(sub_e8165a0_rbx, f10) == 0x10, "");
static_assert(offsetof(sub_e8165a0_rbx, f18) == 0x18, "");
static_assert(offsetof(sub_e8165a0_rbx, f30) == 0x30, "");
static_assert(offsetof(sub_e8165a0_rbx, f58) == 0x58, "");
static_assert(offsetof(sub_e8165a0_rbx, f60) == 0x60, "");
static_assert(offsetof(sub_e8165a0_rbx, f64) == 0x64, "");
static_assert(offsetof(sub_e8165a0_rbx, f66) == 0x66, "");
static_assert(offsetof(sub_e8165a0_rbx, f70) == 0x70, "");
static_assert(sizeof(sub_e8165a0_rbx) >= 0x74, "");

static_assert(offsetof(sub_e8165a0_rdi, f0) == 0x0, "");
static_assert(offsetof(sub_e8165a0_rdi, f10) == 0x10, "");
static_assert(offsetof(sub_e8165a0_rdi, f20) == 0x20, "");
static_assert(offsetof(sub_e8165a0_rdi, f30) == 0x30, "");
static_assert(offsetof(sub_e8165a0_rdi, f40) == 0x40, "");
static_assert(sizeof(sub_e8165a0_rdi) >= 0x41, "");

static_assert(offsetof(sub_e8165a0_rsp, f20) == 0x20, "");
static_assert(offsetof(sub_e8165a0_rsp, f28) == 0x28, "");
static_assert(offsetof(sub_e8165a0_rsp, f30) == 0x30, "");
static_assert(offsetof(sub_e8165a0_rsp, f38) == 0x38, "");
static_assert(offsetof(sub_e8165a0_rsp, f40) == 0x40, "");
static_assert(offsetof(sub_e8165a0_rsp, f4c) == 0x4c, "");
static_assert(offsetof(sub_e8165a0_rsp, f4e) == 0x4e, "");
static_assert(offsetof(sub_e8165a0_rsp, f50) == 0x50, "");
static_assert(offsetof(sub_e8165a0_rsp, f58) == 0x58, "");
static_assert(offsetof(sub_e8165a0_rsp, f60) == 0x60, "");
static_assert(offsetof(sub_e8165a0_rsp, f70) == 0x70, "");
static_assert(offsetof(sub_e8165a0_rsp, f78) == 0x78, "");
static_assert(offsetof(sub_e8165a0_rsp, f80) == 0x80, "");
static_assert(offsetof(sub_e8165a0_rsp, f90) == 0x90, "");
static_assert(offsetof(sub_e8165a0_rsp, f98) == 0x98, "");
static_assert(offsetof(sub_e8165a0_rsp, fa0) == 0xa0, "");
static_assert(offsetof(sub_e8165a0_rsp, fa8) == 0xa8, "");
static_assert(offsetof(sub_e8165a0_rsp, fb0) == 0xb0, "");
static_assert(offsetof(sub_e8165a0_rsp, fb8) == 0xb8, "");
static_assert(offsetof(sub_e8165a0_rsp, fc0) == 0xc0, "");
static_assert(offsetof(sub_e8165a0_rsp, fc8) == 0xc8, "");
static_assert(offsetof(sub_e8165a0_rsp, fd0) == 0xd0, "");
static_assert(offsetof(sub_e8165a0_rsp, fd8) == 0xd8, "");
static_assert(offsetof(sub_e8165a0_rsp, fdc) == 0xdc, "");
static_assert(offsetof(sub_e8165a0_rsp, fe0) == 0xe0, "");
static_assert(offsetof(sub_e8165a0_rsp, fe8) == 0xe8, "");
static_assert(offsetof(sub_e8165a0_rsp, ff0) == 0xf0, "");
static_assert(offsetof(sub_e8165a0_rsp, ff8) == 0xf8, "");
static_assert(offsetof(sub_e8165a0_rsp, f100) == 0x100, "");
static_assert(offsetof(sub_e8165a0_rsp, f170) == 0x170, "");
static_assert(offsetof(sub_e8165a0_rsp, f178) == 0x178, "");
static_assert(offsetof(sub_e8165a0_rsp, f180) == 0x180, "");
static_assert(offsetof(sub_e8165a0_rsp, f188) == 0x188, "");
static_assert(offsetof(sub_e8165a0_rsp, f190) == 0x190, "");
static_assert(offsetof(sub_e8165a0_rsp, f198) == 0x198, "");
static_assert(offsetof(sub_e8165a0_rsp, f1a0) == 0x1a0, "");
static_assert(sizeof(sub_e8165a0_rsp) >= 0x1a2, "");

// Signature (x64 Microsoft ABI): this=rcx, edx=arg2, r8=arg3, r9=arg4.
// Return type is std::uintptr_t per LIFT_FN contract.
std::uintptr_t sub_e8165a0(void* self, uint64_t a2);

} // namespace native::helpers
