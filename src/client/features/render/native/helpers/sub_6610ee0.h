#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_6610ee0, reverse-engineered from the disassembly
// of [0x6610ee0, 0x6611253), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ee0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x6610f76:R, 0x6610fb3:R, 0x6611018:R, 0x6611083:R, 0x66110b9:R, 0x66110ce:R, 0x66110f0:R, 0x6611121:R, 0x6611152:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x66110b3:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x66110c8:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ee0_rdx {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0x6610f32:R)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x6610f27:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ee0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x6610f0b:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x6610f18:R)
    void* f10;   // // +0x10: void* R  (R/W cited: 0x6610f23:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x6610f51:R)
    std::uint8_t pad0x19[0xaf];   // +0x19..+0xc7 padding (no observed access)
    void* fc8;   // // +0xc8: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x6610f5b:R)
    void* fd0;   // // +0xd0: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x6610f98:R)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t R  (R/W cited: 0x6610fca:R)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] R/W  (R/W cited: 0x6610fd7:R, 0x6610fe8:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ee0_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 7,slot 11  (R/W cited: 0x6610f0e:R, 0x6610f79:R, 0x6610fb6:R, 0x661104c:W, 0x66110bc:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x661117e:R, 0x66111e9:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0x661101b:R, 0x6611041:W, 0x66110d1:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x6611071:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0x661104f:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x66110f3:R, 0x6611124:R, 0x6611155:R)
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x6610f6d:R, 0x6610faa:R)
    std::uint8_t pad0x40[0x18];   // +0x40..+0x57 padding (no observed access)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x6611086:R)
    std::uint8_t pad0x60[0x1c8];   // +0x60..+0x227 padding (no observed access)
    std::uint8_t f228;   // // +0x228: std::uint8_t W  (R/W cited: 0x6611053:W, 0x6611063:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ee0_rbp {
    std::uint8_t pad0x00[0x1c8];   // +0x00..+0x1c7 padding (no observed access)
    std::uint8_t f1c8;   // // +0x1c8: std::uint8_t W  (R/W cited: 0x6610fff:W)
    std::uint8_t pad0x1c9[0x7];   // +0x1c9..+0x1cf padding (no observed access)
    std::uint8_t f1d0;   // // +0x1d0: std::uint8_t R/W  (R/W cited: 0x6610f11:W, 0x6610ff3:R)
    std::uint8_t pad0x1d1[0xf];   // +0x1d1..+0x1df padding (no observed access)
    std::uint8_t f1e0;   // // +0x1e0: std::uint8_t W  (R/W cited: 0x6610f1c:W)
    std::uint8_t pad0x1e1[0x7];   // +0x1e1..+0x1e7 padding (no observed access)
    std::uint8_t f1e8;   // // +0x1e8: std::uint8_t W  (R/W cited: 0x6610f34:W)
    std::uint8_t pad0x1e9[0x3];   // +0x1e9..+0x1eb padding (no observed access)
    std::uint8_t f1ec;   // // +0x1ec: std::uint8_t W  (R/W cited: 0x6610f2b:W)
    std::uint8_t pad0x1ed[0x3];   // +0x1ed..+0x1ef padding (no observed access)
    std::uint64_t f1f0;   // // +0x1f0: std::uint64_t R  (R/W cited: 0x6610f3a:R, 0x66111e2:R)
    std::uint8_t pad0x1f8[0x10];   // +0x1f8..+0x207 padding (no observed access)
    void* f208;   // // +0x208: void* R  (R/W cited: 0x66111d5:R)
    std::uint8_t pad0x210[0x8];   // +0x210..+0x217 padding (no observed access)
    std::uint8_t f218;   // // +0x218: std::uint8_t R  (R/W cited: 0x66111cc:R)
    std::uint8_t pad0x219[0x7];   // +0x219..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t R  (R/W cited: 0x6610f4a:R)
    std::uint8_t pad0x221[0x17];   // +0x221..+0x237 padding (no observed access)
    std::uint64_t f238;   // // +0x238: std::uint64_t R/W  (R/W cited: 0x6611177:R, 0x66111c5:W)
    std::uint8_t pad0x240[0x8];   // +0x240..+0x247 padding (no observed access)
    std::uint64_t f248;   // // +0x248: std::uint64_t W  (R/W cited: 0x66111af:W)
    std::uint64_t f250;   // // +0x250: std::uint64_t R/W  (R/W cited: 0x661116a:R, 0x66111ba:W)
    std::uint8_t pad0x258[0x38];   // +0x258..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t R  (R/W cited: 0x6611145:R)
    std::uint8_t pad0x291[0x37];   // +0x291..+0x2c7 padding (no observed access)
    void* f2c8;   // // +0x2c8: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6611139:R, 0x661115f:W)
    std::uint8_t f2d0;   // // +0x2d0: std::uint8_t R  (R/W cited: 0x6610f7c:R, 0x6611114:R)
    std::uint8_t pad0x2d1[0x37];   // +0x2d1..+0x307 padding (no observed access)
    void* f308;   // // +0x308: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6610f62:W, 0x6610f8a:W, 0x6611108:R, 0x661112e:W)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x6610f91:R)
    std::uint8_t pad0x311[0x37];   // +0x311..+0x347 padding (no observed access)
    void* f348;   // // +0x348: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6610f9f:W, 0x6610fc3:W, 0x66110de:R, 0x66110fd:W)
    std::uint8_t f350;   // // +0x350: std::uint8_t W  (R/W cited: 0x6610fd1:W)
    std::uint8_t pad0x351[0x7];   // +0x351..+0x357 padding (no observed access)
    std::uint64_t f358[2];   // // +0x358: std::uint64_t[2] W  (R/W cited: 0x6610fde:W)
    // // +0x360: std::uint64_t R  (R/W cited: 0x66110a7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x368[0x8];   // +0x368..+0x36f padding (no observed access)
    std::uint8_t f370;   // // +0x370: std::uint8_t R/W  (R/W cited: 0x6611075:W, 0x661108a:R)
    std::uint8_t pad0x371[0x7];   // +0x371..+0x377 padding (no observed access)
    std::uint8_t f378;   // // +0x378: std::uint8_t W  (R/W cited: 0x661107c:W)
    std::uint8_t pad0x379[0x7];   // +0x379..+0x37f padding (no observed access)
    std::uint64_t f380;   // // +0x380: std::uint64_t W  (R/W cited: 0x6610ef7:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6610ee0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x6611239:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x6610eef:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6610ee0_rcx, f0) == 0x0, "sub_0x6610ee0 rcx+0x0 field");
static_assert(offsetof(sub_6610ee0_rcx, f8) == 0x8, "sub_0x6610ee0 rcx+0x8 field");
static_assert(offsetof(sub_6610ee0_rcx, fc) == 0xc, "sub_0x6610ee0 rcx+0xc field");
static_assert(sizeof(sub_6610ee0_rcx) >= 0x10, "sub_0x6610ee0 rcx sizeof lower bound");

static_assert(offsetof(sub_6610ee0_rdx, f0) == 0x0, "sub_0x6610ee0 rdx+0x0 field");
static_assert(offsetof(sub_6610ee0_rdx, f4) == 0x4, "sub_0x6610ee0 rdx+0x4 field");
static_assert(sizeof(sub_6610ee0_rdx) >= 0x6, "sub_0x6610ee0 rdx sizeof lower bound");

static_assert(offsetof(sub_6610ee0_r8, f0) == 0x0, "sub_0x6610ee0 r8+0x0 field");
static_assert(offsetof(sub_6610ee0_r8, f8) == 0x8, "sub_0x6610ee0 r8+0x8 field");
static_assert(offsetof(sub_6610ee0_r8, f10) == 0x10, "sub_0x6610ee0 r8+0x10 field");
static_assert(offsetof(sub_6610ee0_r8, f18) == 0x18, "sub_0x6610ee0 r8+0x18 field");
static_assert(offsetof(sub_6610ee0_r8, fc8) == 0xc8, "sub_0x6610ee0 r8+0xc8 field");
static_assert(offsetof(sub_6610ee0_r8, fd0) == 0xd0, "sub_0x6610ee0 r8+0xd0 field");
static_assert(offsetof(sub_6610ee0_r8, fd8) == 0xd8, "sub_0x6610ee0 r8+0xd8 field");
static_assert(offsetof(sub_6610ee0_r8, fe0) == 0xe0, "sub_0x6610ee0 r8+0xe0 field");
static_assert(sizeof(sub_6610ee0_r8) >= 0xf0, "sub_0x6610ee0 r8 sizeof lower bound");

static_assert(offsetof(sub_6610ee0_rax, f0) == 0x0, "sub_0x6610ee0 rax+0x0 field");
static_assert(offsetof(sub_6610ee0_rax, f10) == 0x10, "sub_0x6610ee0 rax+0x10 field");
static_assert(offsetof(sub_6610ee0_rax, f18) == 0x18, "sub_0x6610ee0 rax+0x18 field");
static_assert(offsetof(sub_6610ee0_rax, f20) == 0x20, "sub_0x6610ee0 rax+0x20 field");
static_assert(offsetof(sub_6610ee0_rax, f38) == 0x38, "sub_0x6610ee0 rax+0x38 field");
static_assert(offsetof(sub_6610ee0_rax, f58) == 0x58, "sub_0x6610ee0 rax+0x58 field");
static_assert(offsetof(sub_6610ee0_rax, f228) == 0x228, "sub_0x6610ee0 rax+0x228 field");
static_assert(sizeof(sub_6610ee0_rax) >= 0x229, "sub_0x6610ee0 rax sizeof lower bound");

static_assert(offsetof(sub_6610ee0_rbp, f1c8) == 0x1c8, "sub_0x6610ee0 rbp+0x1c8 field");
static_assert(offsetof(sub_6610ee0_rbp, f1d0) == 0x1d0, "sub_0x6610ee0 rbp+0x1d0 field");
static_assert(offsetof(sub_6610ee0_rbp, f1e0) == 0x1e0, "sub_0x6610ee0 rbp+0x1e0 field");
static_assert(offsetof(sub_6610ee0_rbp, f1e8) == 0x1e8, "sub_0x6610ee0 rbp+0x1e8 field");
static_assert(offsetof(sub_6610ee0_rbp, f1ec) == 0x1ec, "sub_0x6610ee0 rbp+0x1ec field");
static_assert(offsetof(sub_6610ee0_rbp, f1f0) == 0x1f0, "sub_0x6610ee0 rbp+0x1f0 field");
static_assert(offsetof(sub_6610ee0_rbp, f208) == 0x208, "sub_0x6610ee0 rbp+0x208 field");
static_assert(offsetof(sub_6610ee0_rbp, f218) == 0x218, "sub_0x6610ee0 rbp+0x218 field");
static_assert(offsetof(sub_6610ee0_rbp, f220) == 0x220, "sub_0x6610ee0 rbp+0x220 field");
static_assert(offsetof(sub_6610ee0_rbp, f238) == 0x238, "sub_0x6610ee0 rbp+0x238 field");
static_assert(offsetof(sub_6610ee0_rbp, f248) == 0x248, "sub_0x6610ee0 rbp+0x248 field");
static_assert(offsetof(sub_6610ee0_rbp, f250) == 0x250, "sub_0x6610ee0 rbp+0x250 field");
static_assert(offsetof(sub_6610ee0_rbp, f290) == 0x290, "sub_0x6610ee0 rbp+0x290 field");
static_assert(offsetof(sub_6610ee0_rbp, f2c8) == 0x2c8, "sub_0x6610ee0 rbp+0x2c8 field");
static_assert(offsetof(sub_6610ee0_rbp, f2d0) == 0x2d0, "sub_0x6610ee0 rbp+0x2d0 field");
static_assert(offsetof(sub_6610ee0_rbp, f308) == 0x308, "sub_0x6610ee0 rbp+0x308 field");
static_assert(offsetof(sub_6610ee0_rbp, f310) == 0x310, "sub_0x6610ee0 rbp+0x310 field");
static_assert(offsetof(sub_6610ee0_rbp, f348) == 0x348, "sub_0x6610ee0 rbp+0x348 field");
static_assert(offsetof(sub_6610ee0_rbp, f350) == 0x350, "sub_0x6610ee0 rbp+0x350 field");
static_assert(offsetof(sub_6610ee0_rbp, f358) == 0x358, "sub_0x6610ee0 rbp+0x358 field");
static_assert(offsetof(sub_6610ee0_rbp, f370) == 0x370, "sub_0x6610ee0 rbp+0x370 field");
static_assert(offsetof(sub_6610ee0_rbp, f378) == 0x378, "sub_0x6610ee0 rbp+0x378 field");
static_assert(offsetof(sub_6610ee0_rbp, f380) == 0x380, "sub_0x6610ee0 rbp+0x380 field");
static_assert(sizeof(sub_6610ee0_rbp) >= 0x388, "sub_0x6610ee0 rbp sizeof lower bound");

static_assert(offsetof(sub_6610ee0_rsp, f20) == 0x20, "sub_0x6610ee0 rsp+0x20 field");
static_assert(offsetof(sub_6610ee0_rsp, f80) == 0x80, "sub_0x6610ee0 rsp+0x80 field");
static_assert(sizeof(sub_6610ee0_rsp) >= 0x81, "sub_0x6610ee0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6610ee0  push rbp; 0x6610ee1  push r15; 0x6610ee3  push r14; 0x6610ee5  push rsi
uintptr_t sub_6610ee0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
