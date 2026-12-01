#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_4df8370, reverse-engineered from the disassembly
// of [0x4df8370, 0x4df8e66), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x4df87f7:R, 0x4df8c26:R)
    std::uint8_t pad0x08[0x90];   // +0x08..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x4df8522:R)
    std::uint8_t pad0x99[0x57];   // +0x99..+0xef padding (no observed access)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x4df8454:R)
    std::uint8_t pad0xf8[0x10];   // +0xf8..+0x107 padding (no observed access)
    std::uint64_t f108;   // // +0x108: std::uint64_t R  (R/W cited: 0x4df844a:R)
    std::uint8_t pad0x110[0x148];   // +0x110..+0x257 padding (no observed access)
    std::uint32_t f258;   // // +0x258: std::uint32_t R/W  (R/W cited: 0x4df8471:R, 0x4df854a:W)
    std::uint8_t f25c;   // // +0x25c: std::uint8_t R  (R/W cited: 0x4df845d:R)
    std::uint8_t pad0x25d[0xb];   // +0x25d..+0x267 padding (no observed access)
    std::uint8_t f268;   // // +0x268: std::uint8_t R  (R/W cited: 0x4df839f:R, 0x4df870c:R, 0x4df88b8:R)
    std::uint8_t pad0x269[0xf];   // +0x269..+0x277 padding (no observed access)
    void* f278;   // // +0x278: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3  (R/W cited: 0x4df83e8:R, 0x4df8b37:R, 0x4df8b65:W, 0x4df8b83:R, 0x4df8be2:R)
    std::uint32_t f280;   // // +0x280: std::uint32_t R/W  (R/W cited: 0x4df83ef:R, 0x4df8b6c:W, 0x4df8be9:R)
    std::uint8_t pad0x284[0x4];   // +0x284..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x4df8b5e:R)
    std::uint8_t pad0x289[0xdf];   // +0x289..+0x367 padding (no observed access)
    std::uint8_t f368;   // // +0x368: std::uint8_t R/W  (R/W cited: 0x4df83a6:R, 0x4df8b1c:R, 0x4df8bac:W)
    std::uint8_t pad0x369[0x7];   // +0x369..+0x36f padding (no observed access)
    std::uint8_t f370;   // // +0x370: std::uint8_t R/W  (R/W cited: 0x4df83b9:R, 0x4df8bba:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x4df83c5:W, 0x4df84c8:W, 0x4df8bc3:W)
    // // +0x08: std::uint8_t W  (R/W cited: 0x4df84cf:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x4df83cc:W, 0x4df83e4:R, 0x4df84d7:W, 0x4df850b:W, 0x4df8826:R, 0x4df8849:W, 0x4df8bca:W, 0x4df8bde:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x4df83d0:W, 0x4df84db:W, 0x4df8512:W, 0x4df8851:W, 0x4df8875:W, 0x4df8bce:W)
    std::uint8_t pad0x19[0x3];   // +0x19..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t W  (R/W cited: 0x4df850f:W, 0x4df884d:W)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x4df83c8:R, 0x4df84d3:R, 0x4df8bc6:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x4df86e3:W, 0x4df8922:W, 0x4df897a:W, 0x4df8af9:W, 0x4df8b27:W, 0x4df8bc0:R)
    // // +0x08: std::uint64_t W  (R/W cited: 0x4df86e7:W, 0x4df8925:W, 0x4df897d:W, 0x4df8afc:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x4df86f7:W, 0x4df8934:W, 0x4df8985:W, 0x4df8b04:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t W  (R/W cited: 0x4df8701:W, 0x4df8938:W, 0x4df8989:W, 0x4df8b15:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_r13 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x4df89cb:W, 0x4df8a23:W, 0x4df8a8a:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t W  (R/W cited: 0x4df89ce:W, 0x4df8a26:W, 0x4df8a8d:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x4df89dd:W, 0x4df8a35:W, 0x4df8a9c:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x4df89e6:W, 0x4df8a3e:W, 0x4df8aa5:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_r15 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x4df87ad:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t W  (R/W cited: 0x4df87b0:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x4df87bf:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x4df87c8:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_rax {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x4df85f4:W, 0x4df864d:W, 0x4df867e:W, 0x4df8740:W, 0x4df883b:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x4df85f7:W, 0x4df8650:W, 0x4df8681:W, 0x4df8743:W, 0x4df87fa:R)
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x4df8606:W, 0x4df8658:W, 0x4df8690:W, 0x4df8752:W, 0x4df883e:R, 0x4df8c29:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t W  (R/W cited: 0x4df860a:W, 0x4df865c:W, 0x4df8694:W, 0x4df8756:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_rbp {
    std::uint8_t pad0x00[0xb0];   // +0x00..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R/W // vtable-call slot(s) slot 2  (R/W cited: 0x4df83dd:W, 0x4df8412:W, 0x4df8598:R, 0x4df8bb3:R, 0x4df8bd7:W)
    std::uint8_t pad0xb8[0x6];   // +0xb8..+0xbd padding (no observed access)
    std::uint8_t fbe;   // // +0xbe: std::uint8_t R  (R/W cited: 0x4df842c:R, 0x4df843c:R)
    std::uint8_t fbf;   // // +0xbf: std::uint8_t R  (R/W cited: 0x4df8ab2:R)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t R/W  (R/W cited: 0x4df83fd:W, 0x4df8464:W, 0x4df8551:R, 0x4df871a:R, 0x4df88f1:R, 0x4df8b7c:W, 0x4df8bfd:W, 0x4df8caa:R, 0x4df8cf3:R, 0x4df8d3c:R, 0x4df8e4c:R)
    void* fc8;   // // +0xc8: void* R/W // vtable-call slot(s) slot 0,slot 79  (R/W cited: 0x4df86bd:W, 0x4df86f0:R, 0x4df8787:W, 0x4df87b8:R, 0x4df8893:R, 0x4df89ac:W, 0x4df89d6:R, 0x4df89fd:W, 0x4df8a2e:R, 0x4df8a64:W, 0x4df8a95:R, 0x4df8ad1:W, 0x4df8c59:R, 0x4df8cd1:R, 0x4df8d1a:R, 0x4df8d56:R, 0x4df8e2a:R)
    std::uint32_t fd0;   // // +0xd0: std::uint32_t R/W  (R/W cited: 0x4df8484:W, 0x4df848b:R, 0x4df8529:R, 0x4df8536:R, 0x4df888c:W, 0x4df88a1:R, 0x4df88cb:W, 0x4df88e0:R, 0x4df8b45:W, 0x4df8b4c:R, 0x4df8b91:W, 0x4df8b98:R, 0x4df8bef:W, 0x4df8bf6:R, 0x4df8c52:W, 0x4df8c67:R, 0x4df8c84:W, 0x4df8c99:R, 0x4df8cca:W, 0x4df8cdf:R, 0x4df8d13:W, 0x4df8d28:R, 0x4df8d4f:W, 0x4df8d64:R, 0x4df8d81:W, 0x4df8d96:R, 0x4df8da9:W, 0x4df8db7:R, 0x4df8dcd:W, 0x4df8de2:R, 0x4df8e02:W, 0x4df8e10:R, 0x4df8e23:W, 0x4df8e38:R)
    std::uint8_t pad0xd4[0x4];   // +0xd4..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t W  (R/W cited: 0x4df889a:W, 0x4df88d9:W, 0x4df8c60:W, 0x4df8c92:W, 0x4df8cd8:W, 0x4df8d21:W, 0x4df8d5d:W, 0x4df8d8f:W, 0x4df8db0:W, 0x4df8ddb:W, 0x4df8e09:W, 0x4df8e31:W)
    std::uint8_t pad0xd9[0x7];   // +0xd9..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t W  (R/W cited: 0x4df838b:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_rbx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x4df83c2:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_4df8370_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x4df8492:W)
    std::uint8_t pad0x21[0x5f];   // +0x21..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x4df8383:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_4df8370_rcx, f0) == 0x0, "sub_0x4df8370 rcx+0x0 field");
static_assert(offsetof(sub_4df8370_rcx, f98) == 0x98, "sub_0x4df8370 rcx+0x98 field");
static_assert(offsetof(sub_4df8370_rcx, ff0) == 0xf0, "sub_0x4df8370 rcx+0xf0 field");
static_assert(offsetof(sub_4df8370_rcx, f108) == 0x108, "sub_0x4df8370 rcx+0x108 field");
static_assert(offsetof(sub_4df8370_rcx, f258) == 0x258, "sub_0x4df8370 rcx+0x258 field");
static_assert(offsetof(sub_4df8370_rcx, f25c) == 0x25c, "sub_0x4df8370 rcx+0x25c field");
static_assert(offsetof(sub_4df8370_rcx, f268) == 0x268, "sub_0x4df8370 rcx+0x268 field");
static_assert(offsetof(sub_4df8370_rcx, f278) == 0x278, "sub_0x4df8370 rcx+0x278 field");
static_assert(offsetof(sub_4df8370_rcx, f280) == 0x280, "sub_0x4df8370 rcx+0x280 field");
static_assert(offsetof(sub_4df8370_rcx, f288) == 0x288, "sub_0x4df8370 rcx+0x288 field");
static_assert(offsetof(sub_4df8370_rcx, f368) == 0x368, "sub_0x4df8370 rcx+0x368 field");
static_assert(offsetof(sub_4df8370_rcx, f370) == 0x370, "sub_0x4df8370 rcx+0x370 field");
static_assert(sizeof(sub_4df8370_rcx) >= 0x371, "sub_0x4df8370 rcx sizeof lower bound");

static_assert(offsetof(sub_4df8370_rdx, f0) == 0x0, "sub_0x4df8370 rdx+0x0 field");
static_assert(offsetof(sub_4df8370_rdx, f10) == 0x10, "sub_0x4df8370 rdx+0x10 field");
static_assert(offsetof(sub_4df8370_rdx, f18) == 0x18, "sub_0x4df8370 rdx+0x18 field");
static_assert(offsetof(sub_4df8370_rdx, f1c) == 0x1c, "sub_0x4df8370 rdx+0x1c field");
static_assert(offsetof(sub_4df8370_rdx, f20) == 0x20, "sub_0x4df8370 rdx+0x20 field");
static_assert(sizeof(sub_4df8370_rdx) >= 0x21, "sub_0x4df8370 rdx sizeof lower bound");

static_assert(offsetof(sub_4df8370_r12, f0) == 0x0, "sub_0x4df8370 r12+0x0 field");
static_assert(offsetof(sub_4df8370_r12, f10) == 0x10, "sub_0x4df8370 r12+0x10 field");
static_assert(offsetof(sub_4df8370_r12, f18) == 0x18, "sub_0x4df8370 r12+0x18 field");
static_assert(sizeof(sub_4df8370_r12) >= 0x20, "sub_0x4df8370 r12 sizeof lower bound");

static_assert(offsetof(sub_4df8370_r13, f0) == 0x0, "sub_0x4df8370 r13+0x0 field");
static_assert(offsetof(sub_4df8370_r13, f8) == 0x8, "sub_0x4df8370 r13+0x8 field");
static_assert(offsetof(sub_4df8370_r13, f10) == 0x10, "sub_0x4df8370 r13+0x10 field");
static_assert(offsetof(sub_4df8370_r13, f18) == 0x18, "sub_0x4df8370 r13+0x18 field");
static_assert(sizeof(sub_4df8370_r13) >= 0x19, "sub_0x4df8370 r13 sizeof lower bound");

static_assert(offsetof(sub_4df8370_r15, f0) == 0x0, "sub_0x4df8370 r15+0x0 field");
static_assert(offsetof(sub_4df8370_r15, f8) == 0x8, "sub_0x4df8370 r15+0x8 field");
static_assert(offsetof(sub_4df8370_r15, f10) == 0x10, "sub_0x4df8370 r15+0x10 field");
static_assert(offsetof(sub_4df8370_r15, f18) == 0x18, "sub_0x4df8370 r15+0x18 field");
static_assert(sizeof(sub_4df8370_r15) >= 0x19, "sub_0x4df8370 r15 sizeof lower bound");

static_assert(offsetof(sub_4df8370_rax, f0) == 0x0, "sub_0x4df8370 rax+0x0 field");
static_assert(offsetof(sub_4df8370_rax, f8) == 0x8, "sub_0x4df8370 rax+0x8 field");
static_assert(offsetof(sub_4df8370_rax, f10) == 0x10, "sub_0x4df8370 rax+0x10 field");
static_assert(offsetof(sub_4df8370_rax, f18) == 0x18, "sub_0x4df8370 rax+0x18 field");
static_assert(sizeof(sub_4df8370_rax) >= 0x20, "sub_0x4df8370 rax sizeof lower bound");

static_assert(offsetof(sub_4df8370_rbp, fb0) == 0xb0, "sub_0x4df8370 rbp+0xb0 field");
static_assert(offsetof(sub_4df8370_rbp, fbe) == 0xbe, "sub_0x4df8370 rbp+0xbe field");
static_assert(offsetof(sub_4df8370_rbp, fbf) == 0xbf, "sub_0x4df8370 rbp+0xbf field");
static_assert(offsetof(sub_4df8370_rbp, fc0) == 0xc0, "sub_0x4df8370 rbp+0xc0 field");
static_assert(offsetof(sub_4df8370_rbp, fc8) == 0xc8, "sub_0x4df8370 rbp+0xc8 field");
static_assert(offsetof(sub_4df8370_rbp, fd0) == 0xd0, "sub_0x4df8370 rbp+0xd0 field");
static_assert(offsetof(sub_4df8370_rbp, fd8) == 0xd8, "sub_0x4df8370 rbp+0xd8 field");
static_assert(offsetof(sub_4df8370_rbp, fe0) == 0xe0, "sub_0x4df8370 rbp+0xe0 field");
static_assert(sizeof(sub_4df8370_rbp) >= 0xe8, "sub_0x4df8370 rbp sizeof lower bound");

static_assert(offsetof(sub_4df8370_rbx, f0) == 0x0, "sub_0x4df8370 rbx+0x0 field");
static_assert(sizeof(sub_4df8370_rbx) >= 0x10, "sub_0x4df8370 rbx sizeof lower bound");

static_assert(offsetof(sub_4df8370_rsp, f20) == 0x20, "sub_0x4df8370 rsp+0x20 field");
static_assert(offsetof(sub_4df8370_rsp, f80) == 0x80, "sub_0x4df8370 rsp+0x80 field");
static_assert(sizeof(sub_4df8370_rsp) >= 0x81, "sub_0x4df8370 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x4df8370  push rbp; 0x4df8371  push r15; 0x4df8373  push r14; 0x4df8375  push r13
uintptr_t sub_4df8370(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
