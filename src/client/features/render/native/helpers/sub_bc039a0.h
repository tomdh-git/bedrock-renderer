#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for build screen draw packet, reverse-engineered from the disassembly
// of [0xbc039a0, 0xbc03bb2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are observed.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_bc039a0_rcx {
    std::uint8_t pad0x00[0x2c8];   // +0x00..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0xbc03b16:R)
    std::uint8_t pad0x2c9[0x3f];   // +0x2c9..+0x307 padding (no observed access)
    std::uint8_t f308;   // // +0x308: std::uint8_t W  (R/W cited: 0xbc03b24:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_bc039a0_rdx {
    void* f0;   // // +0x00: void* R  (R/W cited: 0xbc03b53:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xbc03b5e:R)
    std::uint8_t pad0x18[0x28];   // +0x18..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0xbc03b46:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_bc039a0_r9 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0xbc039c6:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc039ce:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R  (R/W cited: 0xbc039d7:R)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0xbc039e0:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc039e9:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0xbc039f2:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0xbc039fb:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0xbc03a04:R)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R  (R/W cited: 0xbc03a0d:R)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xbc03a19:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0xbc03a23:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0xbc03a2f:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0xbc03a3b:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0xbc03a47:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0xbc03a53:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0xbc03a62:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0xbc03a71:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0xbc03a80:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0xbc03a8f:R)
    std::uint64_t f124[2];   // // +0x124: std::uint64_t[2] R  (R/W cited: 0xbc03a9e:R)
    std::uint32_t f134;   // // +0x134: std::uint32_t R  (R/W cited: 0xbc03aad:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbc03aba:R)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] R  (R/W cited: 0xbc03ac8:R)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] R  (R/W cited: 0xbc03ad7:R)
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] R  (R/W cited: 0xbc03adf:R)
    // // +0x16b: std::uint64_t[2] R  (R/W cited: 0xbc03ae7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x16c[0xf];   // +0x16c..+0x17a padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_bc039a0_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xbc039f7:W)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbc03a00:W)
    std::uint8_t pad0x11[0xf];   // +0x11..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xbc03a09:W)
    std::uint8_t pad0x21[0xf];   // +0x21..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xbc03a15:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xbc03a20:W)
    std::uint8_t pad0x41[0x3];   // +0x41..+0x43 padding (no observed access)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] W  (R/W cited: 0xbc03a2b:W)
    std::uint64_t f54[2];   // // +0x54: std::uint64_t[2] W  (R/W cited: 0xbc03a37:W)
    std::uint64_t f64[2];   // // +0x64: std::uint64_t[2] W  (R/W cited: 0xbc03a43:W)
    std::uint64_t f74[2];   // // +0x74: std::uint64_t[2] W  (R/W cited: 0xbc03a4f:W)
    std::uint64_t f84[2];   // // +0x84: std::uint64_t[2] W  (R/W cited: 0xbc03a5b:W)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] W  (R/W cited: 0xbc03a6a:W)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] W  (R/W cited: 0xbc03a79:W)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] W  (R/W cited: 0xbc03a88:W)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] W  (R/W cited: 0xbc03a97:W)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] W  (R/W cited: 0xbc03aa6:W)
    std::uint8_t fe4;   // // +0xe4: std::uint8_t W  (R/W cited: 0xbc03ab4:W)
    std::uint8_t pad0xe5[0x3];   // +0xe5..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t W  (R/W cited: 0xbc03ac2:W)
    std::uint8_t pad0xe9[0x3];   // +0xe9..+0xeb padding (no observed access)
    std::uint64_t fec[2];   // // +0xec: std::uint64_t[2] W  (R/W cited: 0xbc03ad0:W)
    std::uint64_t ffc[2];   // // +0xfc: std::uint64_t[2] W  (R/W cited: 0xbc03aef:W)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] W  (R/W cited: 0xbc03af6:W)
    // // +0x11b: std::uint64_t[2] W  (R/W cited: 0xbc03afd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x11c[0x14];   // +0x11c..+0x12f padding (no observed access)
    std::uint8_t f130;   // // +0x130: std::uint8_t W  (R/W cited: 0xbc03b2b:W)
    std::uint8_t pad0x131[0x7];   // +0x131..+0x137 padding (no observed access)
    std::uint64_t f138;   // // +0x138: std::uint64_t R/W  (R/W cited: 0xbc03b1d:W, 0xbc03b4a:R)
    std::uint64_t f140;   // // +0x140: std::uint64_t W  (R/W cited: 0xbc039b1:W)
    std::uint8_t pad0x148[0x38];   // +0x148..+0x17f padding (no observed access)
    std::uint64_t f180;   // // +0x180: std::uint64_t R  (R/W cited: 0xbc039bf:R)
    void* f188;   // // +0x188: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xbc03b32:R, 0xbc03b3f:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_bc039a0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc03b04:W, 0xbc03b98:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc039a9:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc039a0_rcx, f2c8) == 0x2c8, "sub_0xbc039a0 rcx+0x2c8 field");
static_assert(offsetof(sub_bc039a0_rcx, f308) == 0x308, "sub_0xbc039a0 rcx+0x308 field");
static_assert(sizeof(sub_bc039a0_rcx) >= 0x309, "sub_0xbc039a0 rcx sizeof lower bound");

static_assert(offsetof(sub_bc039a0_rdx, f0) == 0x0, "sub_0xbc039a0 rdx+0x0 field");
static_assert(offsetof(sub_bc039a0_rdx, f10) == 0x10, "sub_0xbc039a0 rdx+0x10 field");
static_assert(offsetof(sub_bc039a0_rdx, f40) == 0x40, "sub_0xbc039a0 rdx+0x40 field");
static_assert(sizeof(sub_bc039a0_rdx) >= 0x41, "sub_0xbc039a0 rdx sizeof lower bound");

static_assert(offsetof(sub_bc039a0_r9, f0) == 0x0, "sub_0xbc039a0 r9+0x0 field");
static_assert(offsetof(sub_bc039a0_r9, f10) == 0x10, "sub_0xbc039a0 r9+0x10 field");
static_assert(offsetof(sub_bc039a0_r9, f20) == 0x20, "sub_0xbc039a0 r9+0x20 field");
static_assert(offsetof(sub_bc039a0_r9, f30) == 0x30, "sub_0xbc039a0 r9+0x30 field");
static_assert(offsetof(sub_bc039a0_r9, f40) == 0x40, "sub_0xbc039a0 r9+0x40 field");
static_assert(offsetof(sub_bc039a0_r9, f50) == 0x50, "sub_0xbc039a0 r9+0x50 field");
static_assert(offsetof(sub_bc039a0_r9, f60) == 0x60, "sub_0xbc039a0 r9+0x60 field");
static_assert(offsetof(sub_bc039a0_r9, f70) == 0x70, "sub_0xbc039a0 r9+0x70 field");
static_assert(offsetof(sub_bc039a0_r9, f80) == 0x80, "sub_0xbc039a0 r9+0x80 field");
static_assert(offsetof(sub_bc039a0_r9, f90) == 0x90, "sub_0xbc039a0 r9+0x90 field");
static_assert(offsetof(sub_bc039a0_r9, f94) == 0x94, "sub_0xbc039a0 r9+0x94 field");
static_assert(offsetof(sub_bc039a0_r9, fa4) == 0xa4, "sub_0xbc039a0 r9+0xa4 field");
static_assert(offsetof(sub_bc039a0_r9, fb4) == 0xb4, "sub_0xbc039a0 r9+0xb4 field");
static_assert(offsetof(sub_bc039a0_r9, fc4) == 0xc4, "sub_0xbc039a0 r9+0xc4 field");
static_assert(offsetof(sub_bc039a0_r9, fd4) == 0xd4, "sub_0xbc039a0 r9+0xd4 field");
static_assert(offsetof(sub_bc039a0_r9, fe4) == 0xe4, "sub_0xbc039a0 r9+0xe4 field");
static_assert(offsetof(sub_bc039a0_r9, ff4) == 0xf4, "sub_0xbc039a0 r9+0xf4 field");
static_assert(offsetof(sub_bc039a0_r9, f104) == 0x104, "sub_0xbc039a0 r9+0x104 field");
static_assert(offsetof(sub_bc039a0_r9, f114) == 0x114, "sub_0xbc039a0 r9+0x114 field");
static_assert(offsetof(sub_bc039a0_r9, f124) == 0x124, "sub_0xbc039a0 r9+0x124 field");
static_assert(offsetof(sub_bc039a0_r9, f134) == 0x134, "sub_0xbc039a0 r9+0x134 field");
static_assert(offsetof(sub_bc039a0_r9, f138) == 0x138, "sub_0xbc039a0 r9+0x138 field");
static_assert(offsetof(sub_bc039a0_r9, f13c) == 0x13c, "sub_0xbc039a0 r9+0x13c field");
static_assert(offsetof(sub_bc039a0_r9, f14c) == 0x14c, "sub_0xbc039a0 r9+0x14c field");
static_assert(offsetof(sub_bc039a0_r9, f15c) == 0x15c, "sub_0xbc039a0 r9+0x15c field");
static_assert(sizeof(sub_bc039a0_r9) >= 0x17b, "sub_0xbc039a0 r9 sizeof lower bound");

static_assert(offsetof(sub_bc039a0_rbp, f0) == 0x0, "sub_0xbc039a0 rbp+0x0 field");
static_assert(offsetof(sub_bc039a0_rbp, f10) == 0x10, "sub_0xbc039a0 rbp+0x10 field");
static_assert(offsetof(sub_bc039a0_rbp, f20) == 0x20, "sub_0xbc039a0 rbp+0x20 field");
static_assert(offsetof(sub_bc039a0_rbp, f30) == 0x30, "sub_0xbc039a0 rbp+0x30 field");
static_assert(offsetof(sub_bc039a0_rbp, f40) == 0x40, "sub_0xbc039a0 rbp+0x40 field");
static_assert(offsetof(sub_bc039a0_rbp, f44) == 0x44, "sub_0xbc039a0 rbp+0x44 field");
static_assert(offsetof(sub_bc039a0_rbp, f54) == 0x54, "sub_0xbc039a0 rbp+0x54 field");
static_assert(offsetof(sub_bc039a0_rbp, f64) == 0x64, "sub_0xbc039a0 rbp+0x64 field");
static_assert(offsetof(sub_bc039a0_rbp, f74) == 0x74, "sub_0xbc039a0 rbp+0x74 field");
static_assert(offsetof(sub_bc039a0_rbp, f84) == 0x84, "sub_0xbc039a0 rbp+0x84 field");
static_assert(offsetof(sub_bc039a0_rbp, f94) == 0x94, "sub_0xbc039a0 rbp+0x94 field");
static_assert(offsetof(sub_bc039a0_rbp, fa4) == 0xa4, "sub_0xbc039a0 rbp+0xa4 field");
static_assert(offsetof(sub_bc039a0_rbp, fb4) == 0xb4, "sub_0xbc039a0 rbp+0xb4 field");
static_assert(offsetof(sub_bc039a0_rbp, fc4) == 0xc4, "sub_0xbc039a0 rbp+0xc4 field");
static_assert(offsetof(sub_bc039a0_rbp, fd4) == 0xd4, "sub_0xbc039a0 rbp+0xd4 field");
static_assert(offsetof(sub_bc039a0_rbp, fe4) == 0xe4, "sub_0xbc039a0 rbp+0xe4 field");
static_assert(offsetof(sub_bc039a0_rbp, fe8) == 0xe8, "sub_0xbc039a0 rbp+0xe8 field");
static_assert(offsetof(sub_bc039a0_rbp, fec) == 0xec, "sub_0xbc039a0 rbp+0xec field");
static_assert(offsetof(sub_bc039a0_rbp, ffc) == 0xfc, "sub_0xbc039a0 rbp+0xfc field");
static_assert(offsetof(sub_bc039a0_rbp, f10c) == 0x10c, "sub_0xbc039a0 rbp+0x10c field");
static_assert(offsetof(sub_bc039a0_rbp, f130) == 0x130, "sub_0xbc039a0 rbp+0x130 field");
static_assert(offsetof(sub_bc039a0_rbp, f138) == 0x138, "sub_0xbc039a0 rbp+0x138 field");
static_assert(offsetof(sub_bc039a0_rbp, f140) == 0x140, "sub_0xbc039a0 rbp+0x140 field");
static_assert(offsetof(sub_bc039a0_rbp, f180) == 0x180, "sub_0xbc039a0 rbp+0x180 field");
static_assert(offsetof(sub_bc039a0_rbp, f188) == 0x188, "sub_0xbc039a0 rbp+0x188 field");
static_assert(sizeof(sub_bc039a0_rbp) >= 0x190, "sub_0xbc039a0 rbp sizeof lower bound");

static_assert(offsetof(sub_bc039a0_rsp, f20) == 0x20, "sub_0xbc039a0 rsp+0x20 field");
static_assert(offsetof(sub_bc039a0_rsp, f80) == 0x80, "sub_0xbc039a0 rsp+0x80 field");
static_assert(sizeof(sub_bc039a0_rsp) >= 0x81, "sub_0xbc039a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - observed: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc039a0  push rbp; 0xbc039a1  push rsi; 0xbc039a2  sub rsp,0x1C8; 0xbc039a9  lea rbp,[rsp+0x80]
std::uintptr_t sub_bc039a0(void* self, void* arg2, void* arg3, const void* input, std::uintptr_t arg5, void* descriptor);   // observed signature placeholder (return type, arg types TBD)

} // namespace native::helpers
