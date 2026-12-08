#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed layouts for sub_bc34be0, recovered from the disassembly of
// [0xbc34be0, 0xbc34e57), Minecraft Windows 1.26.62.01. Offsets, widths and
// signedness are taken from the instruction operands. Each struct is packed so
// the declared field sits at exactly the observed offset; sizeof is a lower
// bound of the real object. Field names describe the role that the function
// gives each object.
//
// Argument mapping (x64 Microsoft ABI): rcx = out (also returned), rdx = a1,
// r8 = a2, r9 = a3, then the four stack slots at entry-RSP+0x28..0x40:
// descriptor (arg5), a5 (arg6), a6 (arg7), owner (arg8). With rbp = entry-RSP
// - 0x1b8 these are rbp+0x1e0..rbp+0x1f8, which is why they appear in the rbp
// frame layout below.

// out object (rcx): initialized by this function after sub_bc35130 returns.
#pragma pack(push, 1)
struct sub_bc34be0_rcx {
    std::uint8_t pad0x000[0x310];   // +0x000..+0x30f padding (no observed access)
    void* f310;                     // +0x310: void* W  (0xbc34d9b:W)
    void* f318;                     // +0x318: void* W  (0xbc34da5:W zero, 0xbc34dbd:W)
    void* f320;                     // +0x320: void* W  (0xbc34dc4:W)
    void* f328[2];                  // +0x328: void*[2] W  (0xbc34dcf:W 16-byte zero)
    void* f338;                     // +0x338: void* W  (0xbc34dd6:W)
    std::uint8_t f340;              // +0x340: std::uint8_t W  (0xbc34de1:W)
};
#pragma pack(pop)

// descriptor objects (arg5): copied 0x17b bytes into the frame. The copy is
// 16-byte chunks at 0x000..0x08f, a dword at 0x090, 16-byte chunks at
// 0x094..0x133, a dword at 0x134, a byte at 0x138, 16-byte chunks at
// 0x13c,0x14c,0x15c and an unaligned 16-byte chunk at 0x16b.
#pragma pack(push, 1)
struct sub_bc34be0_rdx {
    std::uint64_t f0[2];    // +0x00: std::uint64_t[2] R  (0xbc34c3b:R)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] R  (0xbc34c42:R)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] R  (0xbc34c4a:R)
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] R  (0xbc34c52:R)
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] R  (0xbc34c5a:R)
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] R  (0xbc34c62:R)
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] R  (0xbc34c6a:R)
    std::uint64_t f70[2];   // +0x70: std::uint64_t[2] R  (0xbc34c72:R)
    std::uint64_t f80[2];   // +0x80: std::uint64_t[2] R  (0xbc34c7a:R)
    std::uint32_t f90;      // +0x90: std::uint32_t R  (0xbc34c88:R)
    std::uint64_t f94[2];   // +0x94: std::uint64_t[2] R  (0xbc34c96:R)
    std::uint64_t fa4[2];   // +0xa4: std::uint64_t[2] R  (0xbc34ca4:R)
    std::uint64_t fb4[2];   // +0xb4: std::uint64_t[2] R  (0xbc34cb2:R)
    std::uint64_t fc4[2];   // +0xc4: std::uint64_t[2] R  (0xbc34cc0:R)
    std::uint64_t fd4[2];   // +0xd4: std::uint64_t[2] R  (0xbc34cce:R)
    std::uint64_t fe4[2];   // +0xe4: std::uint64_t[2] R  (0xbc34cdc:R)
    std::uint64_t ff4[2];   // +0xf4: std::uint64_t[2] R  (0xbc34cea:R)
    std::uint64_t f104[2];  // +0x104: std::uint64_t[2] R  (0xbc34cf8:R)
    std::uint64_t f114[2];  // +0x114: std::uint64_t[2] R  (0xbc34d06:R)
    std::uint64_t f124[2];  // +0x124: std::uint64_t[2] R  (0xbc34d14:R)
    std::uint32_t f134;     // +0x134: std::uint32_t R  (0xbc34d22:R)
    std::uint8_t f138;      // +0x138: std::uint8_t R  (0xbc34d30:R)
    std::uint8_t pad0x139[0x3]; // +0x139..+0x13b not copied by this function
    std::uint64_t f13c[2];  // +0x13c: std::uint64_t[2] R  (0xbc34d3f:R)
    std::uint64_t f14c[2];  // +0x14c: std::uint64_t[2] R  (0xbc34d4d:R)
    std::uint64_t f15c[2];  // +0x15c: std::uint64_t[2] R  (0xbc34d54:R)
    std::uint64_t f16c[2];  // +0x16c: std::uint64_t[2] R  (0xbc34d5b:R unaligned at +0x16b)
    std::uint8_t pad0x17c[0x4]; // +0x17c..+0x17f padding to sizeof lower bound
};
#pragma pack(pop)

// a2 (r8/r8d): reference-counted shared object.
#pragma pack(push, 1)
struct sub_bc34be0_r8 {
    void* f0;   // +0x00: void* R  (0xbc34d98:R)
    void* f8;   // +0x08: void* R  (0xbc34db9:R)
    void* f10;  // +0x10: void* R  (0xbc34dac:R, 0xbc34dc4:R)
};
#pragma pack(pop)

// owner (arg8): allocation-owner descriptor used for the release path.
#pragma pack(push, 1)
struct sub_bc34be0_rax {
    void* f0;                   // +0x00: void* R  (0xbc34df5:R)
    std::uint32_t f8;           // +0x08: std::uint32_t RW  (0xbc34db5:RW refcount of a2->f10)
    std::uint8_t pad0x0c[0x4];  // +0x0c..+0x0f padding (no observed access)
    void* f10;                  // +0x10: void* R  (0xbc34dfd:R)
    std::uint8_t pad0x18[0x28]; // +0x18..+0x3f padding (no observed access)
    std::uint8_t f40;           // +0x40: std::uint8_t R  (0xbc34def:R)
};
#pragma pack(pop)

// a6 (arg7): small 0x41-byte object built at rbp-0x48 and passed to both callees.
#pragma pack(push, 1)
struct sub_bc34be0_small {
    void* f0;                   // +0x00: void*  (sub_6760450 destination head)
    std::uint8_t pad0x08[0x8];  // +0x08..+0x0f (no direct access here)
    std::uint64_t f10;          // +0x10: std::uint64_t  (sub_bc35130 a6+0x10)
    std::uint8_t pad0x18[0x28]; // +0x18..+0x3f (no direct access here)
    std::uint8_t f40;           // +0x40: std::uint8_t  (0xbc34c15:W 0xff before sub_6760450)
};
#pragma pack(pop)

// Frame layout (rbp = entry-RSP-0x1b8). It documents the four stack arguments
// at 0x1e0..0x1f8 and the locals at 0x180 / rbp-0x8.
#pragma pack(push, 1)
struct sub_bc34be0_rbp {
    std::uint64_t f0[2];    // +0x00: descriptor copy target (0xbc34c3e:W)
    std::uint64_t f10[2];   // +0x10: descriptor copy target (0xbc34c46:W)
    std::uint64_t f20[2];   // +0x20: descriptor copy target (0xbc34c4e:W)
    std::uint64_t f30[2];   // +0x30: descriptor copy target (0xbc34c56:W)
    std::uint64_t f40[2];   // +0x40: descriptor copy target (0xbc34c5e:W)
    std::uint64_t f50[2];   // +0x50: descriptor copy target (0xbc34c66:W)
    std::uint64_t f60[2];   // +0x60: descriptor copy target (0xbc34c6e:W)
    std::uint64_t f70[2];   // +0x70: descriptor copy target (0xbc34c76:W)
    std::uint64_t f80[2];   // +0x80: descriptor copy target (0xbc34c81:W)
    std::uint32_t f90;      // +0x90: descriptor copy target (0xbc34c8f:W)
    std::uint64_t f94[2];   // +0x94: descriptor copy target (0xbc34c9d:W)
    std::uint64_t fa4[2];   // +0xa4: descriptor copy target (0xbc34cab:W)
    std::uint64_t fb4[2];   // +0xb4: descriptor copy target (0xbc34cb9:W)
    std::uint64_t fc4[2];   // +0xc4: descriptor copy target (0xbc34cc7:W)
    std::uint64_t fd4[2];   // +0xd4: descriptor copy target (0xbc34cd5:W)
    std::uint64_t fe4[2];   // +0xe4: descriptor copy target (0xbc34ce3:W)
    std::uint64_t ff4[2];   // +0xf4: descriptor copy target (0xbc34cf1:W)
    std::uint64_t f104[2];  // +0x104: descriptor copy target (0xbc34cff:W)
    std::uint64_t f114[2];  // +0x114: descriptor copy target (0xbc34d0d:W)
    std::uint64_t f124[2];  // +0x124: descriptor copy target (0xbc34d1b:W)
    std::uint32_t f134;     // +0x134: descriptor copy target (0xbc34d29:W)
    std::uint8_t f138;      // +0x138: descriptor copy target (0xbc34d38:W)
    std::uint8_t pad0x139[0x3]; // +0x139..+0x13b not copied
    std::uint64_t f13c[2];  // +0x13c: descriptor copy target (0xbc34d46:W)
    std::uint64_t f14c[2];  // +0x14c: descriptor copy target (0xbc34d62:W)
    std::uint64_t f15c[2];  // +0x15c: descriptor copy target (0xbc34d69:W)
    std::uint64_t f16c[2];  // +0x16c: descriptor copy target (0xbc34d70:W at +0x16b)
    std::uint8_t pad0x17c[0x4]; // +0x17c..+0x17f not copied
    std::uint64_t f180;     // +0x180: std::uint64_t W  (0xbc34bf7:W -2 frame state)
    std::uint8_t pad0x188[0x58]; // +0x188..+0x1df padding (no observed access)
    void* f1e0;             // +0x1e0: arg5 descriptor R  (0xbc34c34:R)
    void* f1e8;             // +0x1e8: arg6 a5 R  (0xbc34c2d:R)
    void* f1f0;             // +0x1f0: arg7 a6 R  (0xbc34c26:R)
    void* f1f8;             // +0x1f8: arg8 owner R  (0xbc34c0e:R, 0xbc34de8:R)
};
#pragma pack(pop)

// rsp frame: the three outgoing stack arguments for sub_bc35130 and the
// rbp-relative anchor used by the prologue.
#pragma pack(push, 1)
struct sub_bc34be0_rsp {
    std::uint8_t pad0x00[0x20]; // +0x00..+0x1f padding (no observed access)
    void* f20;                  // +0x20: outgoing arg5 for sub_bc35130 (0xbc34d81:W)
    void* f28;                  // +0x28: outgoing arg6 for sub_bc35130 (0xbc34d7c:W)
    void* f30;                  // +0x30: outgoing arg7 for sub_bc35130 (0xbc34d77:W)
    std::uint8_t pad0x38[0x48]; // +0x38..+0x7f padding (no observed access)
    std::uint8_t f80;           // +0x80: rbp anchor byte (0xbc34bef:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc34be0_rcx, f310) == 0x310, "sub_0xbc34be0 rcx+0x310 field");
static_assert(offsetof(sub_bc34be0_rcx, f318) == 0x318, "sub_0xbc34be0 rcx+0x318 field");
static_assert(offsetof(sub_bc34be0_rcx, f320) == 0x320, "sub_0xbc34be0 rcx+0x320 field");
static_assert(offsetof(sub_bc34be0_rcx, f328) == 0x328, "sub_0xbc34be0 rcx+0x328 field");
static_assert(offsetof(sub_bc34be0_rcx, f338) == 0x338, "sub_0xbc34be0 rcx+0x338 field");
static_assert(offsetof(sub_bc34be0_rcx, f340) == 0x340, "sub_0xbc34be0 rcx+0x340 field");
static_assert(sizeof(sub_bc34be0_rcx) >= 0x341, "sub_0xbc34be0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc34be0_rdx, f0) == 0x0, "sub_0xbc34be0 rdx+0x0 field");
static_assert(offsetof(sub_bc34be0_rdx, f10) == 0x10, "sub_0xbc34be0 rdx+0x10 field");
static_assert(offsetof(sub_bc34be0_rdx, f20) == 0x20, "sub_0xbc34be0 rdx+0x20 field");
static_assert(offsetof(sub_bc34be0_rdx, f30) == 0x30, "sub_0xbc34be0 rdx+0x30 field");
static_assert(offsetof(sub_bc34be0_rdx, f40) == 0x40, "sub_0xbc34be0 rdx+0x40 field");
static_assert(offsetof(sub_bc34be0_rdx, f50) == 0x50, "sub_0xbc34be0 rdx+0x50 field");
static_assert(offsetof(sub_bc34be0_rdx, f60) == 0x60, "sub_0xbc34be0 rdx+0x60 field");
static_assert(offsetof(sub_bc34be0_rdx, f70) == 0x70, "sub_0xbc34be0 rdx+0x70 field");
static_assert(offsetof(sub_bc34be0_rdx, f80) == 0x80, "sub_0xbc34be0 rdx+0x80 field");
static_assert(offsetof(sub_bc34be0_rdx, f90) == 0x90, "sub_0xbc34be0 rdx+0x90 field");
static_assert(offsetof(sub_bc34be0_rdx, f94) == 0x94, "sub_0xbc34be0 rdx+0x94 field");
static_assert(offsetof(sub_bc34be0_rdx, fa4) == 0xa4, "sub_0xbc34be0 rdx+0xa4 field");
static_assert(offsetof(sub_bc34be0_rdx, fb4) == 0xb4, "sub_0xbc34be0 rdx+0xb4 field");
static_assert(offsetof(sub_bc34be0_rdx, fc4) == 0xc4, "sub_0xbc34be0 rdx+0xc4 field");
static_assert(offsetof(sub_bc34be0_rdx, fd4) == 0xd4, "sub_0xbc34be0 rdx+0xd4 field");
static_assert(offsetof(sub_bc34be0_rdx, fe4) == 0xe4, "sub_0xbc34be0 rdx+0xe4 field");
static_assert(offsetof(sub_bc34be0_rdx, ff4) == 0xf4, "sub_0xbc34be0 rdx+0xf4 field");
static_assert(offsetof(sub_bc34be0_rdx, f104) == 0x104, "sub_0xbc34be0 rdx+0x104 field");
static_assert(offsetof(sub_bc34be0_rdx, f114) == 0x114, "sub_0xbc34be0 rdx+0x114 field");
static_assert(offsetof(sub_bc34be0_rdx, f124) == 0x124, "sub_0xbc34be0 rdx+0x124 field");
static_assert(offsetof(sub_bc34be0_rdx, f134) == 0x134, "sub_0xbc34be0 rdx+0x134 field");
static_assert(offsetof(sub_bc34be0_rdx, f138) == 0x138, "sub_0xbc34be0 rdx+0x138 field");
static_assert(offsetof(sub_bc34be0_rdx, f13c) == 0x13c, "sub_0xbc34be0 rdx+0x13c field");
static_assert(offsetof(sub_bc34be0_rdx, f14c) == 0x14c, "sub_0xbc34be0 rdx+0x14c field");
static_assert(offsetof(sub_bc34be0_rdx, f15c) == 0x15c, "sub_0xbc34be0 rdx+0x15c field");
static_assert(offsetof(sub_bc34be0_rdx, f16c) == 0x16c, "sub_0xbc34be0 rdx+0x16c field");
static_assert(sizeof(sub_bc34be0_rdx) >= 0x17c, "sub_0xbc34be0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc34be0_r8, f0) == 0x0, "sub_0xbc34be0 r8+0x0 field");
static_assert(offsetof(sub_bc34be0_r8, f8) == 0x8, "sub_0xbc34be0 r8+0x8 field");
static_assert(offsetof(sub_bc34be0_r8, f10) == 0x10, "sub_0xbc34be0 r8+0x10 field");
static_assert(sizeof(sub_bc34be0_r8) >= 0x18, "sub_0xbc34be0 r8 sizeof lower bound");

static_assert(offsetof(sub_bc34be0_rax, f0) == 0x0, "sub_0xbc34be0 rax+0x0 field");
static_assert(offsetof(sub_bc34be0_rax, f8) == 0x8, "sub_0xbc34be0 rax+0x8 field");
static_assert(offsetof(sub_bc34be0_rax, f10) == 0x10, "sub_0xbc34be0 rax+0x10 field");
static_assert(offsetof(sub_bc34be0_rax, f40) == 0x40, "sub_0xbc34be0 rax+0x40 field");
static_assert(sizeof(sub_bc34be0_rax) >= 0x41, "sub_0xbc34be0 rax sizeof lower bound");

static_assert(offsetof(sub_bc34be0_small, f0) == 0x0, "sub_0xbc34be0 small+0x0 field");
static_assert(offsetof(sub_bc34be0_small, f10) == 0x10, "sub_0xbc34be0 small+0x10 field");
static_assert(offsetof(sub_bc34be0_small, f40) == 0x40, "sub_0xbc34be0 small+0x40 field");
static_assert(sizeof(sub_bc34be0_small) >= 0x41, "sub_0xbc34be0 small sizeof lower bound");

static_assert(offsetof(sub_bc34be0_rbp, f0) == 0x0, "sub_0xbc34be0 rbp+0x0 field");
static_assert(offsetof(sub_bc34be0_rbp, f10) == 0x10, "sub_0xbc34be0 rbp+0x10 field");
static_assert(offsetof(sub_bc34be0_rbp, f20) == 0x20, "sub_0xbc34be0 rbp+0x20 field");
static_assert(offsetof(sub_bc34be0_rbp, f30) == 0x30, "sub_0xbc34be0 rbp+0x30 field");
static_assert(offsetof(sub_bc34be0_rbp, f40) == 0x40, "sub_0xbc34be0 rbp+0x40 field");
static_assert(offsetof(sub_bc34be0_rbp, f50) == 0x50, "sub_0xbc34be0 rbp+0x50 field");
static_assert(offsetof(sub_bc34be0_rbp, f60) == 0x60, "sub_0xbc34be0 rbp+0x60 field");
static_assert(offsetof(sub_bc34be0_rbp, f70) == 0x70, "sub_0xbc34be0 rbp+0x70 field");
static_assert(offsetof(sub_bc34be0_rbp, f80) == 0x80, "sub_0xbc34be0 rbp+0x80 field");
static_assert(offsetof(sub_bc34be0_rbp, f90) == 0x90, "sub_0xbc34be0 rbp+0x90 field");
static_assert(offsetof(sub_bc34be0_rbp, f94) == 0x94, "sub_0xbc34be0 rbp+0x94 field");
static_assert(offsetof(sub_bc34be0_rbp, fa4) == 0xa4, "sub_0xbc34be0 rbp+0xa4 field");
static_assert(offsetof(sub_bc34be0_rbp, fb4) == 0xb4, "sub_0xbc34be0 rbp+0xb4 field");
static_assert(offsetof(sub_bc34be0_rbp, fc4) == 0xc4, "sub_0xbc34be0 rbp+0xc4 field");
static_assert(offsetof(sub_bc34be0_rbp, fd4) == 0xd4, "sub_0xbc34be0 rbp+0xd4 field");
static_assert(offsetof(sub_bc34be0_rbp, fe4) == 0xe4, "sub_0xbc34be0 rbp+0xe4 field");
static_assert(offsetof(sub_bc34be0_rbp, ff4) == 0xf4, "sub_0xbc34be0 rbp+0xf4 field");
static_assert(offsetof(sub_bc34be0_rbp, f104) == 0x104, "sub_0xbc34be0 rbp+0x104 field");
static_assert(offsetof(sub_bc34be0_rbp, f114) == 0x114, "sub_0xbc34be0 rbp+0x114 field");
static_assert(offsetof(sub_bc34be0_rbp, f124) == 0x124, "sub_0xbc34be0 rbp+0x124 field");
static_assert(offsetof(sub_bc34be0_rbp, f134) == 0x134, "sub_0xbc34be0 rbp+0x134 field");
static_assert(offsetof(sub_bc34be0_rbp, f138) == 0x138, "sub_0xbc34be0 rbp+0x138 field");
static_assert(offsetof(sub_bc34be0_rbp, f13c) == 0x13c, "sub_0xbc34be0 rbp+0x13c field");
static_assert(offsetof(sub_bc34be0_rbp, f14c) == 0x14c, "sub_0xbc34be0 rbp+0x14c field");
static_assert(offsetof(sub_bc34be0_rbp, f15c) == 0x15c, "sub_0xbc34be0 rbp+0x15c field");
static_assert(offsetof(sub_bc34be0_rbp, f16c) == 0x16c, "sub_0xbc34be0 rbp+0x16c field");
static_assert(offsetof(sub_bc34be0_rbp, f180) == 0x180, "sub_0xbc34be0 rbp+0x180 field");
static_assert(offsetof(sub_bc34be0_rbp, f1e0) == 0x1e0, "sub_0xbc34be0 rbp+0x1e0 field");
static_assert(offsetof(sub_bc34be0_rbp, f1e8) == 0x1e8, "sub_0xbc34be0 rbp+0x1e8 field");
static_assert(offsetof(sub_bc34be0_rbp, f1f0) == 0x1f0, "sub_0xbc34be0 rbp+0x1f0 field");
static_assert(offsetof(sub_bc34be0_rbp, f1f8) == 0x1f8, "sub_0xbc34be0 rbp+0x1f8 field");
static_assert(sizeof(sub_bc34be0_rbp) >= 0x200, "sub_0xbc34be0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc34be0_rsp, f20) == 0x20, "sub_0xbc34be0 rsp+0x20 field");
static_assert(offsetof(sub_bc34be0_rsp, f28) == 0x28, "sub_0xbc34be0 rsp+0x28 field");
static_assert(offsetof(sub_bc34be0_rsp, f30) == 0x30, "sub_0xbc34be0 rsp+0x30 field");
static_assert(offsetof(sub_bc34be0_rsp, f80) == 0x80, "sub_0xbc34be0 rsp+0x80 field");
static_assert(sizeof(sub_bc34be0_rsp) >= 0x81, "sub_0xbc34be0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI), from the prologue and the stack argument area:
//   rcx = out object (returned in rax), rdx = a1, r8 = a2, r9 = a3,
//   [entry-rsp+0x28] = descriptor, [entry-rsp+0x30] = a5,
//   [entry-rsp+0x38] = a6, [entry-rsp+0x40] = owner.
void* sub_bc34be0(void* out, void* a1, void* a2, void* a3,
                  void* descriptor, std::uint64_t a5, std::uint64_t a6, void* owner);

} // namespace native::helpers
