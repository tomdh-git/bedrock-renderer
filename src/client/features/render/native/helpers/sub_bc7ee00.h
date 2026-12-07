#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc7ee00, reverse-engineered from the disassembly
// of [0xbc7ee00, 0xbc7f34e), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ee00_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7ee3a:R, 0xbc7ef88:W, 0xbc7efc9:W, 0xbc7efd7:W)
    // // +0x04: std::uint8_t R  (R/W cited: 0xbc7ee63:R, 0xbc7eeb9:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7ef8b:R, 0xbc7ef8f:W, 0xbc7efda:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0xbc7ee34:R, 0xbc7ef77:R, 0xbc7efde:W, 0xbc7f232:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R/W  (R/W cited: 0xbc7ee8e:R, 0xbc7f11b:W, 0xbc7f165:W)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7f11f:R, 0xbc7f123:W, 0xbc7f169:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0xbc7ee92:R, 0xbc7f10c:R, 0xbc7f16d:W, 0xbc7f236:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t R/W  (R/W cited: 0xbc7ee42:R, 0xbc7eedd:R, 0xbc7eee1:W)
    std::uint32_t f34;   // // +0x34: std::uint32_t R/W  (R/W cited: 0xbc7ee46:R, 0xbc7eee5:W)
    std::uint32_t f38;   // // +0x38: std::uint32_t W  (R/W cited: 0xbc7eee9:W)
    std::uint8_t pad0x3c[0xc];   // +0x3c..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7eef0:R, 0xbc7ef1d:R, 0xbc7f0b7:R)
    std::uint8_t pad0x50[0x8];   // +0x50..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0xbc7ef21:W, 0xbc7f0bb:W)
    void* f60;   // // +0x60: void* R // vtable-call slot(s) slot 1,slot 4,slot 9,slot 11,slot 12  (R/W cited: 0xbc7eef4:R, 0xbc7f091:R)
    std::uint32_t f68;   // // +0x68: std::uint32_t W  (R/W cited: 0xbc7ef41:W)
    std::uint8_t pad0x6c[0x5c];   // +0x6c..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0xbc7f217:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ee00_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbc7f17c:R, 0xbc7f191:R, 0xbc7f1b0:R, 0xbc7f1c5:R, 0xbc7f29a:R, 0xbc7f2af:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7f117:RW, 0xbc7f161:RW, 0xbc7f176:RW, 0xbc7f1aa:RW, 0xbc7f294:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7f18b:RW, 0xbc7f1bf:RW, 0xbc7f2a9:RW)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ee00_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbc7efef:R, 0xbc7f007:R, 0xbc7f029:R, 0xbc7f041:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7ef82:RW, 0xbc7efd1:RW, 0xbc7efe7:RW, 0xbc7f021:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7efff:RW, 0xbc7f039:RW)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ee00_r13 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0xbc7ef9f:R, 0xbc7efb6:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7ef98:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7efaf:RW)
    std::uint16_t f10;   // // +0x10: std::uint16_t RW  (R/W cited: 0xbc7eec5:RW)
    std::uint8_t f12;   // // +0x12: std::uint8_t R  (R/W cited: 0xbc7eecb:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ee00_r15 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xbc7ef33:W, 0xbc7efa3:R, 0xbc7eff3:R, 0xbc7f02d:R, 0xbc7f0cd:W, 0xbc7f135:R, 0xbc7f17f:R, 0xbc7f1b3:R, 0xbc7f29d:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc7f060:R, 0xbc7f1e3:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0xbc7ef36:W, 0xbc7efba:R, 0xbc7f00b:R, 0xbc7f045:R, 0xbc7f0d0:W, 0xbc7f14a:R, 0xbc7f194:R, 0xbc7f1c8:R, 0xbc7f26b:RW, 0xbc7f2b2:R)
    // // +0x0c: std::uint8_t W  (R/W cited: 0xbc7ef3d:W, 0xbc7f0d8:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ee00_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t W  (R/W cited: 0xbc7ee1b:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ee00_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7ee98:R, 0xbc7f132:R, 0xbc7f147:R, 0xbc7f159:W, 0xbc7f25f:W, 0xbc7f26f:R, 0xbc7f272:W)
    // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0xbc7f12c:RW, 0xbc7f262:R, 0xbc7f275:R, 0xbc7f279:W, 0xbc7f28b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7f141:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint16_t f10;   // // +0x10: std::uint16_t R/RW/W  (R/W cited: 0xbc7ee7c:RW, 0xbc7f27d:W, 0xbc7f284:R, 0xbc7f2bf:W)
    std::uint8_t f12;   // // +0x12: std::uint8_t R  (R/W cited: 0xbc7ee81:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ee00_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc7f2c9:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc7ee13:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc7ee00_rcx, f0) == 0x0, "sub_0xbc7ee00 rcx+0x0 field");
static_assert(offsetof(sub_bc7ee00_rcx, f10) == 0x10, "sub_0xbc7ee00 rcx+0x10 field");
static_assert(offsetof(sub_bc7ee00_rcx, f18) == 0x18, "sub_0xbc7ee00 rcx+0x18 field");
static_assert(offsetof(sub_bc7ee00_rcx, f20) == 0x20, "sub_0xbc7ee00 rcx+0x20 field");
static_assert(offsetof(sub_bc7ee00_rcx, f28) == 0x28, "sub_0xbc7ee00 rcx+0x28 field");
static_assert(offsetof(sub_bc7ee00_rcx, f30) == 0x30, "sub_0xbc7ee00 rcx+0x30 field");
static_assert(offsetof(sub_bc7ee00_rcx, f34) == 0x34, "sub_0xbc7ee00 rcx+0x34 field");
static_assert(offsetof(sub_bc7ee00_rcx, f38) == 0x38, "sub_0xbc7ee00 rcx+0x38 field");
static_assert(offsetof(sub_bc7ee00_rcx, f48) == 0x48, "sub_0xbc7ee00 rcx+0x48 field");
static_assert(offsetof(sub_bc7ee00_rcx, f58) == 0x58, "sub_0xbc7ee00 rcx+0x58 field");
static_assert(offsetof(sub_bc7ee00_rcx, f60) == 0x60, "sub_0xbc7ee00 rcx+0x60 field");
static_assert(offsetof(sub_bc7ee00_rcx, f68) == 0x68, "sub_0xbc7ee00 rcx+0x68 field");
static_assert(offsetof(sub_bc7ee00_rcx, fc8) == 0xc8, "sub_0xbc7ee00 rcx+0xc8 field");
static_assert(sizeof(sub_bc7ee00_rcx) >= 0xc9, "sub_0xbc7ee00 rcx sizeof lower bound");

static_assert(offsetof(sub_bc7ee00_rdx, f0) == 0x0, "sub_0xbc7ee00 rdx+0x0 field");
static_assert(offsetof(sub_bc7ee00_rdx, f8) == 0x8, "sub_0xbc7ee00 rdx+0x8 field");
static_assert(offsetof(sub_bc7ee00_rdx, fc) == 0xc, "sub_0xbc7ee00 rdx+0xc field");
static_assert(sizeof(sub_bc7ee00_rdx) >= 0x10, "sub_0xbc7ee00 rdx sizeof lower bound");

static_assert(offsetof(sub_bc7ee00_r12, f0) == 0x0, "sub_0xbc7ee00 r12+0x0 field");
static_assert(offsetof(sub_bc7ee00_r12, f8) == 0x8, "sub_0xbc7ee00 r12+0x8 field");
static_assert(offsetof(sub_bc7ee00_r12, fc) == 0xc, "sub_0xbc7ee00 r12+0xc field");
static_assert(sizeof(sub_bc7ee00_r12) >= 0x10, "sub_0xbc7ee00 r12 sizeof lower bound");

static_assert(offsetof(sub_bc7ee00_r13, f0) == 0x0, "sub_0xbc7ee00 r13+0x0 field");
static_assert(offsetof(sub_bc7ee00_r13, f8) == 0x8, "sub_0xbc7ee00 r13+0x8 field");
static_assert(offsetof(sub_bc7ee00_r13, fc) == 0xc, "sub_0xbc7ee00 r13+0xc field");
static_assert(offsetof(sub_bc7ee00_r13, f10) == 0x10, "sub_0xbc7ee00 r13+0x10 field");
static_assert(offsetof(sub_bc7ee00_r13, f12) == 0x12, "sub_0xbc7ee00 r13+0x12 field");
static_assert(sizeof(sub_bc7ee00_r13) >= 0x13, "sub_0xbc7ee00 r13 sizeof lower bound");

static_assert(offsetof(sub_bc7ee00_r15, f0) == 0x0, "sub_0xbc7ee00 r15+0x0 field");
static_assert(offsetof(sub_bc7ee00_r15, f8) == 0x8, "sub_0xbc7ee00 r15+0x8 field");
static_assert(sizeof(sub_bc7ee00_r15) >= 0x10, "sub_0xbc7ee00 r15 sizeof lower bound");

static_assert(offsetof(sub_bc7ee00_rbp, f0) == 0x0, "sub_0xbc7ee00 rbp+0x0 field");
static_assert(sizeof(sub_bc7ee00_rbp) >= 0x8, "sub_0xbc7ee00 rbp sizeof lower bound");

static_assert(offsetof(sub_bc7ee00_rbx, f0) == 0x0, "sub_0xbc7ee00 rbx+0x0 field");
static_assert(offsetof(sub_bc7ee00_rbx, f10) == 0x10, "sub_0xbc7ee00 rbx+0x10 field");
static_assert(offsetof(sub_bc7ee00_rbx, f12) == 0x12, "sub_0xbc7ee00 rbx+0x12 field");
static_assert(sizeof(sub_bc7ee00_rbx) >= 0x13, "sub_0xbc7ee00 rbx sizeof lower bound");

static_assert(offsetof(sub_bc7ee00_rsp, f20) == 0x20, "sub_0xbc7ee00 rsp+0x20 field");
static_assert(offsetof(sub_bc7ee00_rsp, f80) == 0x80, "sub_0xbc7ee00 rsp+0x80 field");
static_assert(sizeof(sub_bc7ee00_rsp) >= 0x81, "sub_0xbc7ee00 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc7ee00  push rbp; 0xbc7ee01  push r15; 0xbc7ee03  push r14; 0xbc7ee05  push r13
uintptr_t sub_bc7ee00(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
