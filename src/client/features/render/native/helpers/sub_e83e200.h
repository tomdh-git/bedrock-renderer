#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e83e200, reverse-engineered from the disassembly
// of [0xe83e200, 0xe83e93c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83e200_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 13  (R/W cited: 0xe83e25b:R)
    // // +0x04: std::uint8_t R  (R/W cited: 0xe83e2ed:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x08[0x16c];   // +0x08..+0x173 padding (no observed access)
    std::uint32_t f174;   // // +0x174: std::uint32_t R  (R/W cited: 0xe83e2f9:R)
    std::uint8_t pad0x178[0xc0];   // +0x178..+0x237 padding (no observed access)
    std::uint64_t f238;   // // +0x238: std::uint64_t R  (R/W cited: 0xe83e373:R, 0xe83e3ff:R, 0xe83e48b:R, 0xe83e517:R, 0xe83e7ce:R)
    std::uint8_t pad0x240[0x3c];   // +0x240..+0x27b padding (no observed access)
    std::uint32_t f27c;   // // +0x27c: std::uint32_t R  (R/W cited: 0xe83e294:R)
    std::uint8_t pad0x280[0x24];   // +0x280..+0x2a3 padding (no observed access)
    std::uint32_t f2a4;   // // +0x2a4: std::uint32_t R  (R/W cited: 0xe83e2cb:R)
    std::uint8_t pad0x2a8[0x160];   // +0x2a8..+0x407 padding (no observed access)
    void* f408;   // // +0x408: void* R // vtable-call slot(s) slot 0,slot 71,slot 504853,slot 504854,slot 504855,slot 504856,slot 504857,slot 504858,slot 8572121  (R/W cited: 0xe83e236:R)
    std::uint8_t pad0x410[0x19b9c];   // +0x410..+0x19fab padding (no observed access)
    std::uint32_t f19fac;   // // +0x19fac: std::uint32_t R  (R/W cited: 0xe83e59c:R)
    std::uint8_t pad0x19fb0[0x3c0080];   // +0x19fb0..+0x3da02f padding (no observed access)
    std::uint8_t f3da030;   // // +0x3da030: std::uint8_t R  (R/W cited: 0xe83e7c7:R)
    std::uint8_t pad0x3da031[0x77];   // +0x3da031..+0x3da0a7 padding (no observed access)
    void* f3da0a8;   // // +0x3da0a8: void* R/W // vtable-call slot(s) slot 71,slot 504853,slot 504854,slot 504855  (R/W cited: 0xe83e616:R, 0xe83e751:R, 0xe83e76a:R, 0xe83e7aa:W, 0xe83e816:R)
    void* f3da0b0;   // // +0x3da0b0: void* R/W // vtable-call slot(s) slot 71,slot 504853,slot 504854,slot 504855  (R/W cited: 0xe83e61d:R, 0xe83e63d:W, 0xe83e70e:W, 0xe83e758:R, 0xe83e7b5:W, 0xe83e81d:R)
    void* f3da0b8;   // // +0x3da0b8: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe83e64f:R, 0xe83e776:R, 0xe83e7c0:W)
    std::uint64_t f3da0c0;   // // +0x3da0c0: std::uint64_t R  (R/W cited: 0xe83e5a3:R, 0xe83e5ad:R)
    void* f3da0c8;   // // +0x3da0c8: void* R/W // vtable-call slot(s) slot 71,slot 504853,slot 504854,slot 504855,slot 504858  (R/W cited: 0xe83e5b4:R, 0xe83e5d1:W, 0xe83e60f:W)
    std::uint64_t f3da0d0;   // // +0x3da0d0: std::uint64_t R  (R/W cited: 0xe83e5dc:R)
    std::uint8_t pad0x3da0d8[0x387c390];   // +0x3da0d8..+0x3c56467 padding (no observed access)
    std::uint8_t f3c56468;   // // +0x3c56468: std::uint8_t W  (R/W cited: 0xe83e288:W)
    std::uint8_t pad0x3c56469[0x50fa57];   // +0x3c56469..+0x4165ebf padding (no observed access)
    std::uint16_t f4165ec0;   // // +0x4165ec0: std::uint16_t R/W  (R/W cited: 0xe83e3d2:R, 0xe83e3e5:W, 0xe83e45e:R, 0xe83e471:W, 0xe83e4ea:R, 0xe83e4fd:W, 0xe83e576:R, 0xe83e589:W)
    std::uint8_t pad0x4165ec2[0x806];   // +0x4165ec2..+0x41666c7 padding (no observed access)
    void* f41666c8;   // // +0x41666c8: void* R/W // vtable-call slot(s) slot 71,slot 504853,slot 504854,slot 504855,slot 504856,slot 504857,slot 504858,slot 8572121  (R/W cited: 0xe83e3b5:R, 0xe83e3cb:W, 0xe83e441:R, 0xe83e457:W, 0xe83e4cd:R, 0xe83e4e3:W, 0xe83e559:R, 0xe83e56f:W)
    std::uint8_t pad0x41666d0[0x20050];   // +0x41666d0..+0x418671f padding (no observed access)
    std::uint8_t f4186720;   // // +0x4186720: std::uint8_t W  (R/W cited: 0xe83e3ec:W)
    std::uint8_t pad0x4186721[0x3];   // +0x4186721..+0x4186723 padding (no observed access)
    std::uint8_t f4186724;   // // +0x4186724: std::uint8_t W  (R/W cited: 0xe83e3f2:W)
    std::uint8_t pad0x4186725[0x3];   // +0x4186725..+0x4186727 padding (no observed access)
    std::uint8_t f4186728;   // // +0x4186728: std::uint8_t W  (R/W cited: 0xe83e478:W)
    std::uint8_t pad0x4186729[0x3];   // +0x4186729..+0x418672b padding (no observed access)
    std::uint8_t f418672c;   // // +0x418672c: std::uint8_t W  (R/W cited: 0xe83e47e:W)
    std::uint8_t pad0x418672d[0x3];   // +0x418672d..+0x418672f padding (no observed access)
    std::uint8_t f4186730;   // // +0x4186730: std::uint8_t W  (R/W cited: 0xe83e504:W, 0xe83e590:W)
    std::uint8_t pad0x4186731[0x3];   // +0x4186731..+0x4186733 padding (no observed access)
    std::uint8_t f4186734;   // // +0x4186734: std::uint8_t W  (R/W cited: 0xe83e50a:W, 0xe83e596:W)
    std::uint8_t pad0x4186735[0x1e84db];   // +0x4186735..+0x436ec0f padding (no observed access)
    std::uint8_t f436ec10;   // // +0x436ec10: std::uint8_t R  (R/W cited: 0xe83e36c:R)
    std::uint8_t pad0x436ec11[0x77];   // +0x436ec11..+0x436ec87 padding (no observed access)
    std::uint8_t f436ec88;   // // +0x436ec88: std::uint8_t R  (R/W cited: 0xe83e3f8:R)
    std::uint8_t pad0x436ec89[0x77];   // +0x436ec89..+0x436ecff padding (no observed access)
    std::uint8_t f436ed00;   // // +0x436ed00: std::uint8_t R  (R/W cited: 0xe83e484:R)
    std::uint8_t pad0x436ed01[0x77];   // +0x436ed01..+0x436ed77 padding (no observed access)
    std::uint8_t f436ed78;   // // +0x436ed78: std::uint8_t R  (R/W cited: 0xe83e510:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83e200_r8 {
    std::uint8_t pad0x00[0x19];   // +0x00..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xe83e30a:R, 0xe83e337:R)
    std::uint8_t pad0x1a[0x2];   // +0x1a..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t R  (R/W cited: 0xe83e323:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83e200_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe83e6d2:R, 0xe83e721:R, 0xe83e871:W)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe83e306:R, 0xe83e6d5:R, 0xe83e724:R)
    std::uint8_t pad0x10[0x9];   // +0x10..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xe83e33e:R)
    std::uint8_t pad0x1a[0x2];   // +0x1a..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t R  (R/W cited: 0xe83e344:R)
    std::uint8_t pad0x1d[0x4b];   // +0x1d..+0x67 padding (no observed access)
    void* f68;   // // +0x68: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe83e25e:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83e200_rbp {
    std::uint8_t pad0x00[0xb0];   // +0x00..+0xaf padding (no observed access)
    std::uint8_t fb0;   // // +0xb0: std::uint8_t R/W  (R/W cited: 0xe83e8d9:W, 0xe83e8e0:R, 0xe83e8ee:R)
    std::uint8_t pad0xb1[0x7];   // +0xb1..+0xb7 padding (no observed access)
    std::uint8_t fb8;   // // +0xb8: std::uint8_t W  (R/W cited: 0xe83e8e7:W)
    std::uint8_t pad0xb9[0x7];   // +0xb9..+0xbf padding (no observed access)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t R/W  (R/W cited: 0xe83e250:W, 0xe83e262:R)
    std::uint32_t fc8;   // // +0xc8: std::uint32_t R/W  (R/W cited: 0xe83e246:W, 0xe83e282:R)
    std::uint8_t pad0xcc[0x4];   // +0xcc..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t W  (R/W cited: 0xe83e21b:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e83e200_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe83e39a:W, 0xe83e426:W, 0xe83e4b2:W, 0xe83e53e:W, 0xe83e7fb:W, 0xe83e850:W, 0xe83e922:W)
    std::uint32_t f28;   // // +0x28: std::uint32_t W  (R/W cited: 0xe83e393:W, 0xe83e41f:W, 0xe83e4ab:W, 0xe83e537:W, 0xe83e7f4:W, 0xe83e848:W)
    std::uint8_t pad0x2c[0x4];   // +0x2c..+0x2f padding (no observed access)
    std::uint32_t f30;   // // +0x30: std::uint32_t W  (R/W cited: 0xe83e38b:W, 0xe83e417:W, 0xe83e4a3:W, 0xe83e52f:W, 0xe83e7ec:W, 0xe83e840:W)
    std::uint8_t pad0x34[0x4];   // +0x34..+0x37 padding (no observed access)
    std::uint32_t f38;   // // +0x38: std::uint32_t W  (R/W cited: 0xe83e383:W, 0xe83e40f:W, 0xe83e49b:W, 0xe83e527:W, 0xe83e7e4:W)
    std::uint8_t pad0x3c[0x4];   // +0x3c..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t W  (R/W cited: 0xe83e37a:W, 0xe83e406:W, 0xe83e492:W, 0xe83e51e:W, 0xe83e7df:W)
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe83e213:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e83e200_rcx, f0) == 0x0, "sub_0xe83e200 rcx+0x0 field");
static_assert(offsetof(sub_e83e200_rcx, f174) == 0x174, "sub_0xe83e200 rcx+0x174 field");
static_assert(offsetof(sub_e83e200_rcx, f238) == 0x238, "sub_0xe83e200 rcx+0x238 field");
static_assert(offsetof(sub_e83e200_rcx, f27c) == 0x27c, "sub_0xe83e200 rcx+0x27c field");
static_assert(offsetof(sub_e83e200_rcx, f2a4) == 0x2a4, "sub_0xe83e200 rcx+0x2a4 field");
static_assert(offsetof(sub_e83e200_rcx, f408) == 0x408, "sub_0xe83e200 rcx+0x408 field");
static_assert(offsetof(sub_e83e200_rcx, f19fac) == 0x19fac, "sub_0xe83e200 rcx+0x19fac field");
static_assert(offsetof(sub_e83e200_rcx, f3da030) == 0x3da030, "sub_0xe83e200 rcx+0x3da030 field");
static_assert(offsetof(sub_e83e200_rcx, f3da0a8) == 0x3da0a8, "sub_0xe83e200 rcx+0x3da0a8 field");
static_assert(offsetof(sub_e83e200_rcx, f3da0b0) == 0x3da0b0, "sub_0xe83e200 rcx+0x3da0b0 field");
static_assert(offsetof(sub_e83e200_rcx, f3da0b8) == 0x3da0b8, "sub_0xe83e200 rcx+0x3da0b8 field");
static_assert(offsetof(sub_e83e200_rcx, f3da0c0) == 0x3da0c0, "sub_0xe83e200 rcx+0x3da0c0 field");
static_assert(offsetof(sub_e83e200_rcx, f3da0c8) == 0x3da0c8, "sub_0xe83e200 rcx+0x3da0c8 field");
static_assert(offsetof(sub_e83e200_rcx, f3da0d0) == 0x3da0d0, "sub_0xe83e200 rcx+0x3da0d0 field");
static_assert(offsetof(sub_e83e200_rcx, f3c56468) == 0x3c56468, "sub_0xe83e200 rcx+0x3c56468 field");
static_assert(offsetof(sub_e83e200_rcx, f4165ec0) == 0x4165ec0, "sub_0xe83e200 rcx+0x4165ec0 field");
static_assert(offsetof(sub_e83e200_rcx, f41666c8) == 0x41666c8, "sub_0xe83e200 rcx+0x41666c8 field");
static_assert(offsetof(sub_e83e200_rcx, f4186720) == 0x4186720, "sub_0xe83e200 rcx+0x4186720 field");
static_assert(offsetof(sub_e83e200_rcx, f4186724) == 0x4186724, "sub_0xe83e200 rcx+0x4186724 field");
static_assert(offsetof(sub_e83e200_rcx, f4186728) == 0x4186728, "sub_0xe83e200 rcx+0x4186728 field");
static_assert(offsetof(sub_e83e200_rcx, f418672c) == 0x418672c, "sub_0xe83e200 rcx+0x418672c field");
static_assert(offsetof(sub_e83e200_rcx, f4186730) == 0x4186730, "sub_0xe83e200 rcx+0x4186730 field");
static_assert(offsetof(sub_e83e200_rcx, f4186734) == 0x4186734, "sub_0xe83e200 rcx+0x4186734 field");
static_assert(offsetof(sub_e83e200_rcx, f436ec10) == 0x436ec10, "sub_0xe83e200 rcx+0x436ec10 field");
static_assert(offsetof(sub_e83e200_rcx, f436ec88) == 0x436ec88, "sub_0xe83e200 rcx+0x436ec88 field");
static_assert(offsetof(sub_e83e200_rcx, f436ed00) == 0x436ed00, "sub_0xe83e200 rcx+0x436ed00 field");
static_assert(offsetof(sub_e83e200_rcx, f436ed78) == 0x436ed78, "sub_0xe83e200 rcx+0x436ed78 field");
static_assert(sizeof(sub_e83e200_rcx) >= 0x436ed79, "sub_0xe83e200 rcx sizeof lower bound");

static_assert(offsetof(sub_e83e200_r8, f19) == 0x19, "sub_0xe83e200 r8+0x19 field");
static_assert(offsetof(sub_e83e200_r8, f1c) == 0x1c, "sub_0xe83e200 r8+0x1c field");
static_assert(sizeof(sub_e83e200_r8) >= 0x1d, "sub_0xe83e200 r8 sizeof lower bound");

static_assert(offsetof(sub_e83e200_rax, f0) == 0x0, "sub_0xe83e200 rax+0x0 field");
static_assert(offsetof(sub_e83e200_rax, f8) == 0x8, "sub_0xe83e200 rax+0x8 field");
static_assert(offsetof(sub_e83e200_rax, f19) == 0x19, "sub_0xe83e200 rax+0x19 field");
static_assert(offsetof(sub_e83e200_rax, f1c) == 0x1c, "sub_0xe83e200 rax+0x1c field");
static_assert(offsetof(sub_e83e200_rax, f68) == 0x68, "sub_0xe83e200 rax+0x68 field");
static_assert(sizeof(sub_e83e200_rax) >= 0x70, "sub_0xe83e200 rax sizeof lower bound");

static_assert(offsetof(sub_e83e200_rbp, fb0) == 0xb0, "sub_0xe83e200 rbp+0xb0 field");
static_assert(offsetof(sub_e83e200_rbp, fb8) == 0xb8, "sub_0xe83e200 rbp+0xb8 field");
static_assert(offsetof(sub_e83e200_rbp, fc0) == 0xc0, "sub_0xe83e200 rbp+0xc0 field");
static_assert(offsetof(sub_e83e200_rbp, fc8) == 0xc8, "sub_0xe83e200 rbp+0xc8 field");
static_assert(offsetof(sub_e83e200_rbp, fd0) == 0xd0, "sub_0xe83e200 rbp+0xd0 field");
static_assert(sizeof(sub_e83e200_rbp) >= 0xd8, "sub_0xe83e200 rbp sizeof lower bound");

static_assert(offsetof(sub_e83e200_rsp, f20) == 0x20, "sub_0xe83e200 rsp+0x20 field");
static_assert(offsetof(sub_e83e200_rsp, f28) == 0x28, "sub_0xe83e200 rsp+0x28 field");
static_assert(offsetof(sub_e83e200_rsp, f30) == 0x30, "sub_0xe83e200 rsp+0x30 field");
static_assert(offsetof(sub_e83e200_rsp, f38) == 0x38, "sub_0xe83e200 rsp+0x38 field");
static_assert(offsetof(sub_e83e200_rsp, f40) == 0x40, "sub_0xe83e200 rsp+0x40 field");
static_assert(offsetof(sub_e83e200_rsp, f80) == 0x80, "sub_0xe83e200 rsp+0x80 field");
static_assert(sizeof(sub_e83e200_rsp) >= 0x81, "sub_0xe83e200 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe83e200  push rbp; 0xe83e201  push r15; 0xe83e203  push r14; 0xe83e205  push r13
uintptr_t sub_e83e200(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
