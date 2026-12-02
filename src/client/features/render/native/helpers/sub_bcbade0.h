#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bcbade0, reverse-engineered from the disassembly
// of [0xbcbade0, 0xbcbb052), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcbade0_r8 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbcbaf6b:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcbade0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xbcbae3c:W)
    double f10;   // // +0x10: double W  (R/W cited: 0xbcbae48:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0xbcbae4d:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xbcbae51:W)
    std::uint64_t f2c[2];   // // +0x2c: std::uint64_t[2] W  (R/W cited: 0xbcbae58:W)
    std::uint32_t f3c;   // // +0x3c: std::uint32_t W  (R/W cited: 0xbcbae5c:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0xbcbae63:W)
    std::uint32_t f50;   // // +0x50: std::uint32_t W  (R/W cited: 0xbcbae67:W)
    std::uint8_t f54;   // // +0x54: std::uint8_t W  (R/W cited: 0xbcbaf6e:W)
    std::uint8_t pad0x55[0x7];   // +0x55..+0x5b padding (no observed access)
    std::uint8_t f5c;   // // +0x5c: std::uint8_t W  (R/W cited: 0xbcbaf72:W)
    std::uint8_t pad0x5d[0x7];   // +0x5d..+0x63 padding (no observed access)
    std::uint8_t f64;   // // +0x64: std::uint8_t W  (R/W cited: 0xbcbae78:W)
    std::uint8_t pad0x65[0x7];   // +0x65..+0x6b padding (no observed access)
    std::uint64_t f6c[2];   // // +0x6c: std::uint64_t[2] W  (R/W cited: 0xbcbae7c:W)
    std::uint32_t f7c;   // // +0x7c: std::uint32_t W  (R/W cited: 0xbcbae80:W)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0xbcbae87:W)
    std::uint32_t f90;   // // +0x90: std::uint32_t W  (R/W cited: 0xbcbae8e:W)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] W  (R/W cited: 0xbcbae98:W)
    double fa4;   // // +0xa4: double W  (R/W cited: 0xbcbae9f:W)
    std::uint64_t fac[2];   // // +0xac: std::uint64_t[2] W  (R/W cited: 0xbcbaea7:W)
    std::uint32_t fbc;   // // +0xbc: std::uint32_t W  (R/W cited: 0xbcbaeae:W)
    std::uint64_t fc0[2];   // // +0xc0: std::uint64_t[2] W  (R/W cited: 0xbcbaeb8:W)
    std::uint32_t fd0;   // // +0xd0: std::uint32_t W  (R/W cited: 0xbcbaebf:W)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] W  (R/W cited: 0xbcbaec9:W)
    std::uint32_t fe4;   // // +0xe4: std::uint32_t W  (R/W cited: 0xbcbaed0:W)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0xbcbaeda:W)
    std::uint32_t ff8;   // // +0xf8: std::uint32_t W  (R/W cited: 0xbcbaf4e:W)
    std::uint8_t ffc;   // // +0xfc: std::uint8_t W  (R/W cited: 0xbcbaf47:W)
    std::uint8_t pad0xfd[0x3];   // +0xfd..+0xff padding (no observed access)
    std::uint32_t f100;   // // +0x100: std::uint32_t W  (R/W cited: 0xbcbaf61:W)
    std::uint16_t f104;   // // +0x104: std::uint16_t W  (R/W cited: 0xbcbaf58:W)
    std::uint8_t f106;   // // +0x106: std::uint8_t W  (R/W cited: 0xbcbaee1:W)
    std::uint8_t pad0x107[0x1];   // +0x107..+0x107 padding (no observed access)
    std::uint32_t f108;   // // +0x108: std::uint32_t W  (R/W cited: 0xbcbaee8:W)
    std::uint8_t f10c;   // // +0x10c: std::uint8_t W  (R/W cited: 0xbcbaef2:W)
    std::uint8_t pad0x10d[0x3];   // +0x10d..+0x10f padding (no observed access)
    std::uint64_t f110[2];   // // +0x110: std::uint64_t[2] W  (R/W cited: 0xbcbaf00:W)
    // // +0x11c: std::uint64_t[2] W  (R/W cited: 0xbcbaef9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x120[0xc];   // +0x120..+0x12b padding (no observed access)
    std::uint8_t f12c;   // // +0x12c: std::uint8_t W  (R/W cited: 0xbcbaf07:W)
    std::uint8_t pad0x12d[0x3];   // +0x12d..+0x12f padding (no observed access)
    std::uint64_t f130;   // // +0x130: std::uint64_t W  (R/W cited: 0xbcbaf0e:W)
    std::uint32_t f138;   // // +0x138: std::uint32_t W  (R/W cited: 0xbcbaf19:W)
    std::uint8_t f13c;   // // +0x13c: std::uint8_t W  (R/W cited: 0xbcbaf23:W)
    std::uint8_t pad0x13d[0x3];   // +0x13d..+0x13f padding (no observed access)
    std::uint64_t f140;   // // +0x140: std::uint64_t W  (R/W cited: 0xbcbaf2a:W)
    // // +0x146: std::uint64_t W  (R/W cited: 0xbcbaf35:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x148[0x6];   // +0x148..+0x14d padding (no observed access)
    std::uint8_t f14e;   // // +0x14e: std::uint8_t W  (R/W cited: 0xbcbaf40:W)
    std::uint8_t pad0x14f[0x1];   // +0x14f..+0x14f padding (no observed access)
    void* f150;   // // +0x150: void* R/W  (R/W cited: 0xbcbaf76:W, 0xbcbafd7:R, 0xbcbaff0:R)
    // // +0x154: std::uint64_t[2] W  (R/W cited: 0xbcbaf80:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x158[0x8];   // +0x158..+0x15f padding (no observed access)
    std::uint64_t f160;   // // +0x160: std::uint64_t R  (R/W cited: 0xbcbaffc:R)
    // // +0x164: std::uint32_t W  (R/W cited: 0xbcbaf87:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] W  (R/W cited: 0xbcbaf91:W)
    std::uint32_t f178;   // // +0x178: std::uint32_t W  (R/W cited: 0xbcbaf98:W)
    std::uint64_t f17c[2];   // // +0x17c: std::uint64_t[2] W  (R/W cited: 0xbcbafa2:W)
    std::uint32_t f18c;   // // +0x18c: std::uint32_t W  (R/W cited: 0xbcbafa9:W)
    std::uint8_t f190;   // // +0x190: std::uint8_t R/W  (R/W cited: 0xbcbafb3:W, 0xbcbafe7:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t W  (R/W cited: 0xbcbadf2:W)
    std::uint8_t pad0x1a0[0x40];   // +0x1a0..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R  (R/W cited: 0xbcbae07:R)
    std::uint64_t f1e8;   // // +0x1e8: std::uint64_t R  (R/W cited: 0xbcbae00:R)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R  (R/W cited: 0xbcbae0e:R)
    std::uint64_t f1f8;   // // +0x1f8: std::uint64_t R  (R/W cited: 0xbcbae15:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bcbade0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbcbafce:W, 0xbcbb038:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbcbafc9:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xbcbafc4:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xbcbafbf:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0xbcbafba:W)
    std::uint8_t pad0x41[0x3f];   // +0x41..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbcbadea:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bcbade0_r8, f0) == 0x0, "sub_0xbcbade0 r8+0x0 field");
static_assert(sizeof(sub_bcbade0_r8) >= 0x8, "sub_0xbcbade0 r8 sizeof lower bound");

static_assert(offsetof(sub_bcbade0_rbp, f0) == 0x0, "sub_0xbcbade0 rbp+0x0 field");
static_assert(offsetof(sub_bcbade0_rbp, f10) == 0x10, "sub_0xbcbade0 rbp+0x10 field");
static_assert(offsetof(sub_bcbade0_rbp, f18) == 0x18, "sub_0xbcbade0 rbp+0x18 field");
static_assert(offsetof(sub_bcbade0_rbp, f28) == 0x28, "sub_0xbcbade0 rbp+0x28 field");
static_assert(offsetof(sub_bcbade0_rbp, f2c) == 0x2c, "sub_0xbcbade0 rbp+0x2c field");
static_assert(offsetof(sub_bcbade0_rbp, f3c) == 0x3c, "sub_0xbcbade0 rbp+0x3c field");
static_assert(offsetof(sub_bcbade0_rbp, f40) == 0x40, "sub_0xbcbade0 rbp+0x40 field");
static_assert(offsetof(sub_bcbade0_rbp, f50) == 0x50, "sub_0xbcbade0 rbp+0x50 field");
static_assert(offsetof(sub_bcbade0_rbp, f54) == 0x54, "sub_0xbcbade0 rbp+0x54 field");
static_assert(offsetof(sub_bcbade0_rbp, f5c) == 0x5c, "sub_0xbcbade0 rbp+0x5c field");
static_assert(offsetof(sub_bcbade0_rbp, f64) == 0x64, "sub_0xbcbade0 rbp+0x64 field");
static_assert(offsetof(sub_bcbade0_rbp, f6c) == 0x6c, "sub_0xbcbade0 rbp+0x6c field");
static_assert(offsetof(sub_bcbade0_rbp, f7c) == 0x7c, "sub_0xbcbade0 rbp+0x7c field");
static_assert(offsetof(sub_bcbade0_rbp, f80) == 0x80, "sub_0xbcbade0 rbp+0x80 field");
static_assert(offsetof(sub_bcbade0_rbp, f90) == 0x90, "sub_0xbcbade0 rbp+0x90 field");
static_assert(offsetof(sub_bcbade0_rbp, f94) == 0x94, "sub_0xbcbade0 rbp+0x94 field");
static_assert(offsetof(sub_bcbade0_rbp, fa4) == 0xa4, "sub_0xbcbade0 rbp+0xa4 field");
static_assert(offsetof(sub_bcbade0_rbp, fac) == 0xac, "sub_0xbcbade0 rbp+0xac field");
static_assert(offsetof(sub_bcbade0_rbp, fbc) == 0xbc, "sub_0xbcbade0 rbp+0xbc field");
static_assert(offsetof(sub_bcbade0_rbp, fc0) == 0xc0, "sub_0xbcbade0 rbp+0xc0 field");
static_assert(offsetof(sub_bcbade0_rbp, fd0) == 0xd0, "sub_0xbcbade0 rbp+0xd0 field");
static_assert(offsetof(sub_bcbade0_rbp, fd4) == 0xd4, "sub_0xbcbade0 rbp+0xd4 field");
static_assert(offsetof(sub_bcbade0_rbp, fe4) == 0xe4, "sub_0xbcbade0 rbp+0xe4 field");
static_assert(offsetof(sub_bcbade0_rbp, fe8) == 0xe8, "sub_0xbcbade0 rbp+0xe8 field");
static_assert(offsetof(sub_bcbade0_rbp, ff8) == 0xf8, "sub_0xbcbade0 rbp+0xf8 field");
static_assert(offsetof(sub_bcbade0_rbp, ffc) == 0xfc, "sub_0xbcbade0 rbp+0xfc field");
static_assert(offsetof(sub_bcbade0_rbp, f100) == 0x100, "sub_0xbcbade0 rbp+0x100 field");
static_assert(offsetof(sub_bcbade0_rbp, f104) == 0x104, "sub_0xbcbade0 rbp+0x104 field");
static_assert(offsetof(sub_bcbade0_rbp, f106) == 0x106, "sub_0xbcbade0 rbp+0x106 field");
static_assert(offsetof(sub_bcbade0_rbp, f108) == 0x108, "sub_0xbcbade0 rbp+0x108 field");
static_assert(offsetof(sub_bcbade0_rbp, f10c) == 0x10c, "sub_0xbcbade0 rbp+0x10c field");
static_assert(offsetof(sub_bcbade0_rbp, f110) == 0x110, "sub_0xbcbade0 rbp+0x110 field");
static_assert(offsetof(sub_bcbade0_rbp, f12c) == 0x12c, "sub_0xbcbade0 rbp+0x12c field");
static_assert(offsetof(sub_bcbade0_rbp, f130) == 0x130, "sub_0xbcbade0 rbp+0x130 field");
static_assert(offsetof(sub_bcbade0_rbp, f138) == 0x138, "sub_0xbcbade0 rbp+0x138 field");
static_assert(offsetof(sub_bcbade0_rbp, f13c) == 0x13c, "sub_0xbcbade0 rbp+0x13c field");
static_assert(offsetof(sub_bcbade0_rbp, f140) == 0x140, "sub_0xbcbade0 rbp+0x140 field");
static_assert(offsetof(sub_bcbade0_rbp, f14e) == 0x14e, "sub_0xbcbade0 rbp+0x14e field");
static_assert(offsetof(sub_bcbade0_rbp, f150) == 0x150, "sub_0xbcbade0 rbp+0x150 field");
static_assert(offsetof(sub_bcbade0_rbp, f160) == 0x160, "sub_0xbcbade0 rbp+0x160 field");
static_assert(offsetof(sub_bcbade0_rbp, f168) == 0x168, "sub_0xbcbade0 rbp+0x168 field");
static_assert(offsetof(sub_bcbade0_rbp, f178) == 0x178, "sub_0xbcbade0 rbp+0x178 field");
static_assert(offsetof(sub_bcbade0_rbp, f17c) == 0x17c, "sub_0xbcbade0 rbp+0x17c field");
static_assert(offsetof(sub_bcbade0_rbp, f18c) == 0x18c, "sub_0xbcbade0 rbp+0x18c field");
static_assert(offsetof(sub_bcbade0_rbp, f190) == 0x190, "sub_0xbcbade0 rbp+0x190 field");
static_assert(offsetof(sub_bcbade0_rbp, f198) == 0x198, "sub_0xbcbade0 rbp+0x198 field");
static_assert(offsetof(sub_bcbade0_rbp, f1e0) == 0x1e0, "sub_0xbcbade0 rbp+0x1e0 field");
static_assert(offsetof(sub_bcbade0_rbp, f1e8) == 0x1e8, "sub_0xbcbade0 rbp+0x1e8 field");
static_assert(offsetof(sub_bcbade0_rbp, f1f0) == 0x1f0, "sub_0xbcbade0 rbp+0x1f0 field");
static_assert(offsetof(sub_bcbade0_rbp, f1f8) == 0x1f8, "sub_0xbcbade0 rbp+0x1f8 field");
static_assert(sizeof(sub_bcbade0_rbp) >= 0x200, "sub_0xbcbade0 rbp sizeof lower bound");

static_assert(offsetof(sub_bcbade0_rsp, f20) == 0x20, "sub_0xbcbade0 rsp+0x20 field");
static_assert(offsetof(sub_bcbade0_rsp, f28) == 0x28, "sub_0xbcbade0 rsp+0x28 field");
static_assert(offsetof(sub_bcbade0_rsp, f30) == 0x30, "sub_0xbcbade0 rsp+0x30 field");
static_assert(offsetof(sub_bcbade0_rsp, f38) == 0x38, "sub_0xbcbade0 rsp+0x38 field");
static_assert(offsetof(sub_bcbade0_rsp, f40) == 0x40, "sub_0xbcbade0 rsp+0x40 field");
static_assert(offsetof(sub_bcbade0_rsp, f80) == 0x80, "sub_0xbcbade0 rsp+0x80 field");
static_assert(sizeof(sub_bcbade0_rsp) >= 0x81, "sub_0xbcbade0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): 8 arguments, void return. a1..a4 arrive in
// rcx/rdx/r8/r9; a5..a8 arrive on the stack. The prologue is cited below.
// 0xbcbade0  push rbp; 0xbcbade1  push rsi; 0xbcbade2  push rdi; 0xbcbade3  sub rsp,0x220
void sub_bcbade0(void* a1, void* a2, void* a3, void* a4,
                 void* a5, void* a6, void* a7, void* a8);

} // namespace native::helpers
