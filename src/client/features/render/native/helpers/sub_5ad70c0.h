#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5ad70c0, reverse-engineered from the disassembly
// of [0x5ad70c0, 0x5ad7204), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5ad70c0_rdx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x5ad714d:R, 0x5ad7196:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x5ad718d:R)
    std::uint8_t pad0x09[0x15f];   // +0x09..+0x167 padding (no observed access)
    std::uint8_t f168;   // // +0x168: std::uint8_t W  (R/W cited: 0x5ad71b9:W)
    std::uint8_t pad0x169[0x7];   // +0x169..+0x16f padding (no observed access)
    std::uint64_t f170;   // // +0x170: std::uint64_t W  (R/W cited: 0x5ad7199:W)
    std::uint8_t pad0x178[0x10];   // +0x178..+0x187 padding (no observed access)
    std::uint8_t f188;   // // +0x188: std::uint8_t W  (R/W cited: 0x5ad71ab:W)
    std::uint8_t pad0x189[0xb];   // +0x189..+0x193 padding (no observed access)
    std::uint8_t f194;   // // +0x194: std::uint8_t W  (R/W cited: 0x5ad71c0:W)
    std::uint8_t pad0x195[0xb];   // +0x195..+0x19f padding (no observed access)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t W  (R/W cited: 0x5ad71c7:W)
    std::uint8_t pad0x1a1[0xb];   // +0x1a1..+0x1ab padding (no observed access)
    std::uint8_t f1ac;   // // +0x1ac: std::uint8_t W  (R/W cited: 0x5ad71ce:W)
    std::uint8_t pad0x1ad[0x7];   // +0x1ad..+0x1b3 padding (no observed access)
    std::uint8_t f1b4;   // // +0x1b4: std::uint8_t W  (R/W cited: 0x5ad71a4:W)
    std::uint8_t pad0x1b5[0x5];   // +0x1b5..+0x1b9 padding (no observed access)
    std::uint8_t f1ba;   // // +0x1ba: std::uint8_t W  (R/W cited: 0x5ad71b2:W)
    std::uint8_t pad0x1bb[0x3];   // +0x1bb..+0x1bd padding (no observed access)
    std::uint8_t f1be;   // // +0x1be: std::uint8_t W  (R/W cited: 0x5ad71d5:W)
    std::uint8_t pad0x1bf[0xa];   // +0x1bf..+0x1c8 padding (no observed access)
    std::uint8_t f1c9;   // // +0x1c9: std::uint8_t W  (R/W cited: 0x5ad71dc:W)
    std::uint8_t f1ca;   // // +0x1ca: std::uint8_t W  (R/W cited: 0x5ad7186:W)
    std::uint8_t pad0x1cb[0x8a];   // +0x1cb..+0x254 padding (no observed access)
    std::uint8_t f255;   // // +0x255: std::uint8_t R/W  (R/W cited: 0x5ad70e2:R, 0x5ad7178:W)
    std::uint8_t pad0x256[0x42];   // +0x256..+0x297 padding (no observed access)
    std::uint32_t f298;   // // +0x298: std::uint32_t W  (R/W cited: 0x5ad716e:W)
    std::uint8_t pad0x29c[0x4];   // +0x29c..+0x29f padding (no observed access)
    std::uint8_t f2a0;   // // +0x2a0: std::uint8_t W  (R/W cited: 0x5ad717f:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5ad70c0_r15 {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0x5ad7140:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5ad70c0_rax {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x5ad7150:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5ad70c0_rbp {
    std::uint8_t pad0x00[0x210];   // +0x00..+0x20f padding (no observed access)
    std::uint8_t f210;   // // +0x210: std::uint8_t R/W  (R/W cited: 0x5ad7110:W, 0x5ad712b:R)
    std::uint8_t pad0x211[0x7];   // +0x211..+0x217 padding (no observed access)
    std::uint64_t f218;   // // +0x218: std::uint64_t W  (R/W cited: 0x5ad7117:W)
    std::uint64_t f220;   // // +0x220: std::uint64_t W  (R/W cited: 0x5ad70d7:W)
    std::uint8_t pad0x228[0x58];   // +0x228..+0x27f padding (no observed access)
    std::uint16_t f280;   // // +0x280: std::uint16_t R  (R/W cited: 0x5ad7102:R)
    std::uint8_t pad0x282[0x6];   // +0x282..+0x287 padding (no observed access)
    void* f288;   // // +0x288: void* R // vtable-call slot(s) slot 7  (R/W cited: 0x5ad70fb:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5ad70c0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x5ad7122:W, 0x5ad715b:W)
    std::uint8_t pad0x21[0x5f];   // +0x21..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5ad70cf:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5ad70c0_rdx, f0) == 0x0, "sub_0x5ad70c0 rdx+0x0 field");
static_assert(offsetof(sub_5ad70c0_rdx, f8) == 0x8, "sub_0x5ad70c0 rdx+0x8 field");
static_assert(offsetof(sub_5ad70c0_rdx, f168) == 0x168, "sub_0x5ad70c0 rdx+0x168 field");
static_assert(offsetof(sub_5ad70c0_rdx, f170) == 0x170, "sub_0x5ad70c0 rdx+0x170 field");
static_assert(offsetof(sub_5ad70c0_rdx, f188) == 0x188, "sub_0x5ad70c0 rdx+0x188 field");
static_assert(offsetof(sub_5ad70c0_rdx, f194) == 0x194, "sub_0x5ad70c0 rdx+0x194 field");
static_assert(offsetof(sub_5ad70c0_rdx, f1a0) == 0x1a0, "sub_0x5ad70c0 rdx+0x1a0 field");
static_assert(offsetof(sub_5ad70c0_rdx, f1ac) == 0x1ac, "sub_0x5ad70c0 rdx+0x1ac field");
static_assert(offsetof(sub_5ad70c0_rdx, f1b4) == 0x1b4, "sub_0x5ad70c0 rdx+0x1b4 field");
static_assert(offsetof(sub_5ad70c0_rdx, f1ba) == 0x1ba, "sub_0x5ad70c0 rdx+0x1ba field");
static_assert(offsetof(sub_5ad70c0_rdx, f1be) == 0x1be, "sub_0x5ad70c0 rdx+0x1be field");
static_assert(offsetof(sub_5ad70c0_rdx, f1c9) == 0x1c9, "sub_0x5ad70c0 rdx+0x1c9 field");
static_assert(offsetof(sub_5ad70c0_rdx, f1ca) == 0x1ca, "sub_0x5ad70c0 rdx+0x1ca field");
static_assert(offsetof(sub_5ad70c0_rdx, f255) == 0x255, "sub_0x5ad70c0 rdx+0x255 field");
static_assert(offsetof(sub_5ad70c0_rdx, f298) == 0x298, "sub_0x5ad70c0 rdx+0x298 field");
static_assert(offsetof(sub_5ad70c0_rdx, f2a0) == 0x2a0, "sub_0x5ad70c0 rdx+0x2a0 field");
static_assert(sizeof(sub_5ad70c0_rdx) >= 0x2a1, "sub_0x5ad70c0 rdx sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_r15, f38) == 0x38, "sub_0x5ad70c0 r15+0x38 field");
static_assert(sizeof(sub_5ad70c0_r15) >= 0x40, "sub_0x5ad70c0 r15 sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_rax, f10) == 0x10, "sub_0x5ad70c0 rax+0x10 field");
static_assert(sizeof(sub_5ad70c0_rax) >= 0x18, "sub_0x5ad70c0 rax sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_rbp, f210) == 0x210, "sub_0x5ad70c0 rbp+0x210 field");
static_assert(offsetof(sub_5ad70c0_rbp, f218) == 0x218, "sub_0x5ad70c0 rbp+0x218 field");
static_assert(offsetof(sub_5ad70c0_rbp, f220) == 0x220, "sub_0x5ad70c0 rbp+0x220 field");
static_assert(offsetof(sub_5ad70c0_rbp, f280) == 0x280, "sub_0x5ad70c0 rbp+0x280 field");
static_assert(offsetof(sub_5ad70c0_rbp, f288) == 0x288, "sub_0x5ad70c0 rbp+0x288 field");
static_assert(sizeof(sub_5ad70c0_rbp) >= 0x290, "sub_0x5ad70c0 rbp sizeof lower bound");

static_assert(offsetof(sub_5ad70c0_rsp, f20) == 0x20, "sub_0x5ad70c0 rsp+0x20 field");
static_assert(offsetof(sub_5ad70c0_rsp, f80) == 0x80, "sub_0x5ad70c0 rsp+0x80 field");
static_assert(sizeof(sub_5ad70c0_rsp) >= 0x81, "sub_0x5ad70c0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5ad70c0  push rbp; 0x5ad70c1  push r15; 0x5ad70c3  push r14; 0x5ad70c5  push rsi
uintptr_t sub_5ad70c0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
