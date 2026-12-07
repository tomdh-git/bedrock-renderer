#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc7ba60, reverse-engineered from the disassembly
// of [0xbc7ba60, 0xbc7c35a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_rcx {
    std::uint8_t f0;   // // +0x00: std::uint8_t R/W  (R/W cited: 0xbc7bacb:R, 0xbc7baef:W)
    std::uint8_t pad0x01[0x3];   // +0x01..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t R/W  (R/W cited: 0xbc7bacf:R, 0xbc7baf1:W)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/W  (R/W cited: 0xbc7bad4:R, 0xbc7baf4:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R/W  (R/W cited: 0xbc7bba4:W, 0xbc7bbe4:R, 0xbc7bbf4:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7bba8:R, 0xbc7bbac:W, 0xbc7bbf8:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t R/W  (R/W cited: 0xbc7bab9:R, 0xbc7bb95:R, 0xbc7bbfc:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0xbc7bad9:R, 0xbc7be8a:W, 0xbc7beca:R, 0xbc7bedb:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7be8e:R, 0xbc7be92:W, 0xbc7bedf:W)
    std::uint8_t f38;   // // +0x38: std::uint8_t R/W  (R/W cited: 0xbc7babf:R, 0xbc7be7a:R, 0xbc7bee3:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t R/W  (R/W cited: 0xbc7badd:R, 0xbc7c11c:W, 0xbc7c15a:R, 0xbc7c16a:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7c120:R, 0xbc7c124:W, 0xbc7c16e:W)
    std::uint8_t f50;   // // +0x50: std::uint8_t R/W  (R/W cited: 0xbc7bac5:R, 0xbc7c10d:R, 0xbc7c172:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0xbc7bae6:W, 0xbc7c219:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_rdx {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0xbc7ba98:R)
    std::uint32_t f4;   // // +0x04: std::uint32_t R  (R/W cited: 0xbc7ba9a:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t R  (R/W cited: 0xbc7bab5:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bd59:R)
    // // +0x04: std::uint16_t R  (R/W cited: 0xbc7ba93:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x06: std::uint16_t R  (R/W cited: 0xbc7baa7:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_r13 {
    std::uint32_t f0;   // // +0x00: std::uint32_t R  (R/W cited: 0xbc7bd25:R, 0xbc7bdde:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc7c054:R, 0xbc7c321:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0xbc7bd19:R, 0xbc7bde8:R)
    std::uint8_t pad0x06[0x22];   // +0x06..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc7c02b:R, 0xbc7c312:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_r14 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bd0b:R, 0xbc7bef3:R, 0xbc7bf09:R, 0xbc7bf29:R, 0xbc7bf3f:R, 0xbc7bfe9:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7be85:RW, 0xbc7bed6:RW, 0xbc7beec:RW, 0xbc7bf22:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7bf02:RW, 0xbc7bf38:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_r15 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bbbc:R, 0xbc7bbd2:R, 0xbc7bbe8:W, 0xbc7bea2:R, 0xbc7beb8:R, 0xbc7bece:W, 0xbc7c01b:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7bbb5:RW, 0xbc7be9b:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7bbcb:RW, 0xbc7beb1:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bbbf:R, 0xbc7bc0e:R, 0xbc7bc42:R, 0xbc7be30:W, 0xbc7bea5:R, 0xbc7bef6:R, 0xbc7bf2c:R, 0xbc7c0c6:W, 0xbc7c136:R, 0xbc7c184:R, 0xbc7c1b8:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc7bc78:R, 0xbc7bf5d:R, 0xbc7c1e8:R, 0xbc7c22b:R, 0xbc7c270:R, 0xbc7c2af:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bbd5:R, 0xbc7bc23:R, 0xbc7bc57:R, 0xbc7bd5c:R, 0xbc7bebb:R, 0xbc7bf0c:R, 0xbc7bf42:R, 0xbc7c01e:R, 0xbc7c14b:R, 0xbc7c199:R, 0xbc7c1cd:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xbc7be3d:W, 0xbc7c0d3:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0xbc7be41:W, 0xbc7c0d7:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0xbc7bb32:W, 0xbc7bcb4:R)
    // // +0x04: std::uint8_t W  (R/W cited: 0xbc7bb35:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint32_t W  (R/W cited: 0xbc7bafe:W, 0xbc7bb3b:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0b: std::uint32_t W  (R/W cited: 0xbc7baf7:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bb38:W, 0xbc7bca9:R)
    // // +0x14: std::uint32_t W  (R/W cited: 0xbc7bb05:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f18[2];   // // +0x18: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7bb0c:R, 0xbc7bb13:W, 0xbc7bcdb:R, 0xbc7c2ab:R)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7bb17:W, 0xbc7bcd0:R)
    void* f30;   // // +0x30: void* R/W  (R/W cited: 0xbc7bb1f:W, 0xbc7bcd4:R, 0xbc7c2a1:R)
    std::uint32_t f38;   // // +0x38: std::uint32_t R/W  (R/W cited: 0xbc7bb27:W, 0xbc7bb57:W, 0xbc7bce8:R)
    std::uint8_t pad0x3c[0x1];   // +0x3c..+0x3c padding (no observed access)
    std::uint8_t f3d;   // // +0x3d: std::uint8_t W  (R/W cited: 0xbc7bb2e:W)
    std::uint8_t pad0x3e[0x2];   // +0x3e..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bb6e:R, 0xbc7bb86:R, 0xbc7bb91:W, 0xbc7be45:R, 0xbc7be5a:R, 0xbc7bfa0:W, 0xbc7c0df:R)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xbc7bb8a:R, 0xbc7bc30:R)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0xbc7bf95:W)
    std::uint8_t pad0x51[0x7];   // +0x51..+0x57 padding (no observed access)
    void* f58[2];   // // +0x58: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 9  (R/W cited: 0xbc7bf59:R, 0xbc7bfa7:W, 0xbc7bfd0:R, 0xbc7c06b:W, 0xbc7c0b3:R, 0xbc7c227:R)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0xbc7bfab:W, 0xbc7bfda:W, 0xbc7c06f:W, 0xbc7c0b7:W)
    // // +0x70: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bf4f:R, 0xbc7bfde:W, 0xbc7c073:W, 0xbc7c088:R, 0xbc7c21d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0xbc7bff7:W, 0xbc7c08f:W)
    std::uint8_t pad0x79[0x3];   // +0x79..+0x7b padding (no observed access)
    std::uint8_t f7c;   // // +0x7c: std::uint8_t W  (R/W cited: 0xbc7bff1:W, 0xbc7c096:W)
    std::uint8_t pad0x7d[0xb];   // +0x7d..+0x87 padding (no observed access)
    void* f88;   // // +0x88: void* R/W // vtable-call slot(s) slot 3,slot 6,slot 9  (R/W cited: 0xbc7ba86:W, 0xbc7bb79:R, 0xbc7be5e:R, 0xbc7c0f1:R)
    std::uint8_t f90;   // // +0x90: std::uint8_t R/W  (R/W cited: 0xbc7bb5e:R, 0xbc7bb72:R, 0xbc7bcb8:W, 0xbc7be49:R, 0xbc7bf99:R)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint32_t f98;   // // +0x98: std::uint32_t W  (R/W cited: 0xbc7bd2f:W, 0xbc7bdf4:W)
    std::uint8_t pad0x9c[0x4];   // +0x9c..+0x9f padding (no observed access)
    void* fa0;   // // +0xa0: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bcad:W, 0xbc7bf8e:R)
    void* fa8[2];   // // +0xa8: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 6,slot 9  (R/W cited: 0xbc7bc71:R, 0xbc7bcc2:W, 0xbc7bcec:R, 0xbc7bda9:W, 0xbc7be17:R, 0xbc7bfc0:R, 0xbc7c269:R)
    void* fb8[2];   // // +0xb8: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0xbc7bcc9:W, 0xbc7bcf9:W, 0xbc7bdb0:W, 0xbc7be1e:W, 0xbc7bfaf:R)
    // // +0xc0: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bc64:R, 0xbc7bd00:W, 0xbc7bdb7:W, 0xbc7bdcf:R, 0xbc7bfb6:R, 0xbc7c25c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fc8;   // // +0xc8: std::uint8_t R/W  (R/W cited: 0xbc7bd12:R, 0xbc7bd29:W, 0xbc7bdd7:R, 0xbc7bde2:W)
    std::uint8_t pad0xc9[0x3];   // +0xc9..+0xcb padding (no observed access)
    std::uint8_t fcc;   // // +0xcc: std::uint8_t W  (R/W cited: 0xbc7bd1e:W, 0xbc7bded:W)
    std::uint8_t pad0xcd[0x3];   // +0xcd..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t W  (R/W cited: 0xbc7ba7b:W)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_rbx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bc0b:R, 0xbc7bc20:R, 0xbc7bc3f:R, 0xbc7bc54:R, 0xbc7bd0f:W, 0xbc7bfe6:R, 0xbc7c133:R, 0xbc7c148:R, 0xbc7c15e:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7bba0:RW, 0xbc7bbf0:RW, 0xbc7bc05:RW, 0xbc7bc39:RW, 0xbc7c12d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7bc1a:RW, 0xbc7bc4e:RW, 0xbc7c142:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xbc7bff5:R, 0xbc7c08d:R, 0xbc7c181:R, 0xbc7c196:R, 0xbc7c1b5:R, 0xbc7c1ca:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc7bd92:R, 0xbc7c300:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint16_t R  (R/W cited: 0xbc7bfed:R, 0xbc7c092:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xbc7c118:RW, 0xbc7c166:RW, 0xbc7c17b:RW, 0xbc7c1af:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc7c190:RW, 0xbc7c1c4:RW)
    std::uint8_t pad0x10[0x18];   // +0x10..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc7bd69:R, 0xbc7c2f1:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc7ba60_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc7c333:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc7ba73:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc7ba60_rcx, f0) == 0x0, "sub_0xbc7ba60 rcx+0x0 field");
static_assert(offsetof(sub_bc7ba60_rcx, f4) == 0x4, "sub_0xbc7ba60 rcx+0x4 field");
static_assert(offsetof(sub_bc7ba60_rcx, f8) == 0x8, "sub_0xbc7ba60 rcx+0x8 field");
static_assert(offsetof(sub_bc7ba60_rcx, f10) == 0x10, "sub_0xbc7ba60 rcx+0x10 field");
static_assert(offsetof(sub_bc7ba60_rcx, f18) == 0x18, "sub_0xbc7ba60 rcx+0x18 field");
static_assert(offsetof(sub_bc7ba60_rcx, f20) == 0x20, "sub_0xbc7ba60 rcx+0x20 field");
static_assert(offsetof(sub_bc7ba60_rcx, f28) == 0x28, "sub_0xbc7ba60 rcx+0x28 field");
static_assert(offsetof(sub_bc7ba60_rcx, f30) == 0x30, "sub_0xbc7ba60 rcx+0x30 field");
static_assert(offsetof(sub_bc7ba60_rcx, f38) == 0x38, "sub_0xbc7ba60 rcx+0x38 field");
static_assert(offsetof(sub_bc7ba60_rcx, f40) == 0x40, "sub_0xbc7ba60 rcx+0x40 field");
static_assert(offsetof(sub_bc7ba60_rcx, f48) == 0x48, "sub_0xbc7ba60 rcx+0x48 field");
static_assert(offsetof(sub_bc7ba60_rcx, f50) == 0x50, "sub_0xbc7ba60 rcx+0x50 field");
static_assert(offsetof(sub_bc7ba60_rcx, f58) == 0x58, "sub_0xbc7ba60 rcx+0x58 field");
static_assert(sizeof(sub_bc7ba60_rcx) >= 0x59, "sub_0xbc7ba60 rcx sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_rdx, f0) == 0x0, "sub_0xbc7ba60 rdx+0x0 field");
static_assert(offsetof(sub_bc7ba60_rdx, f4) == 0x4, "sub_0xbc7ba60 rdx+0x4 field");
static_assert(offsetof(sub_bc7ba60_rdx, f8) == 0x8, "sub_0xbc7ba60 rdx+0x8 field");
static_assert(sizeof(sub_bc7ba60_rdx) >= 0xc, "sub_0xbc7ba60 rdx sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_r8, f0) == 0x0, "sub_0xbc7ba60 r8+0x0 field");
static_assert(sizeof(sub_bc7ba60_r8) >= 0x8, "sub_0xbc7ba60 r8 sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_r13, f0) == 0x0, "sub_0xbc7ba60 r13+0x0 field");
static_assert(offsetof(sub_bc7ba60_r13, f4) == 0x4, "sub_0xbc7ba60 r13+0x4 field");
static_assert(offsetof(sub_bc7ba60_r13, f28) == 0x28, "sub_0xbc7ba60 r13+0x28 field");
static_assert(sizeof(sub_bc7ba60_r13) >= 0x29, "sub_0xbc7ba60 r13 sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_r14, f0) == 0x0, "sub_0xbc7ba60 r14+0x0 field");
static_assert(sizeof(sub_bc7ba60_r14) >= 0x10, "sub_0xbc7ba60 r14 sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_r15, f0) == 0x0, "sub_0xbc7ba60 r15+0x0 field");
static_assert(sizeof(sub_bc7ba60_r15) >= 0x10, "sub_0xbc7ba60 r15 sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_rax, f0) == 0x0, "sub_0xbc7ba60 rax+0x0 field");
static_assert(offsetof(sub_bc7ba60_rax, f10) == 0x10, "sub_0xbc7ba60 rax+0x10 field");
static_assert(offsetof(sub_bc7ba60_rax, f18) == 0x18, "sub_0xbc7ba60 rax+0x18 field");
static_assert(sizeof(sub_bc7ba60_rax) >= 0x19, "sub_0xbc7ba60 rax sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_rbp, f0) == 0x0, "sub_0xbc7ba60 rbp+0x0 field");
static_assert(offsetof(sub_bc7ba60_rbp, f10) == 0x10, "sub_0xbc7ba60 rbp+0x10 field");
static_assert(offsetof(sub_bc7ba60_rbp, f18) == 0x18, "sub_0xbc7ba60 rbp+0x18 field");
static_assert(offsetof(sub_bc7ba60_rbp, f28) == 0x28, "sub_0xbc7ba60 rbp+0x28 field");
static_assert(offsetof(sub_bc7ba60_rbp, f30) == 0x30, "sub_0xbc7ba60 rbp+0x30 field");
static_assert(offsetof(sub_bc7ba60_rbp, f38) == 0x38, "sub_0xbc7ba60 rbp+0x38 field");
static_assert(offsetof(sub_bc7ba60_rbp, f3d) == 0x3d, "sub_0xbc7ba60 rbp+0x3d field");
static_assert(offsetof(sub_bc7ba60_rbp, f40) == 0x40, "sub_0xbc7ba60 rbp+0x40 field");
static_assert(offsetof(sub_bc7ba60_rbp, f48) == 0x48, "sub_0xbc7ba60 rbp+0x48 field");
static_assert(offsetof(sub_bc7ba60_rbp, f50) == 0x50, "sub_0xbc7ba60 rbp+0x50 field");
static_assert(offsetof(sub_bc7ba60_rbp, f58) == 0x58, "sub_0xbc7ba60 rbp+0x58 field");
static_assert(offsetof(sub_bc7ba60_rbp, f68) == 0x68, "sub_0xbc7ba60 rbp+0x68 field");
static_assert(offsetof(sub_bc7ba60_rbp, f78) == 0x78, "sub_0xbc7ba60 rbp+0x78 field");
static_assert(offsetof(sub_bc7ba60_rbp, f7c) == 0x7c, "sub_0xbc7ba60 rbp+0x7c field");
static_assert(offsetof(sub_bc7ba60_rbp, f88) == 0x88, "sub_0xbc7ba60 rbp+0x88 field");
static_assert(offsetof(sub_bc7ba60_rbp, f90) == 0x90, "sub_0xbc7ba60 rbp+0x90 field");
static_assert(offsetof(sub_bc7ba60_rbp, f98) == 0x98, "sub_0xbc7ba60 rbp+0x98 field");
static_assert(offsetof(sub_bc7ba60_rbp, fa0) == 0xa0, "sub_0xbc7ba60 rbp+0xa0 field");
static_assert(offsetof(sub_bc7ba60_rbp, fa8) == 0xa8, "sub_0xbc7ba60 rbp+0xa8 field");
static_assert(offsetof(sub_bc7ba60_rbp, fb8) == 0xb8, "sub_0xbc7ba60 rbp+0xb8 field");
static_assert(offsetof(sub_bc7ba60_rbp, fc8) == 0xc8, "sub_0xbc7ba60 rbp+0xc8 field");
static_assert(offsetof(sub_bc7ba60_rbp, fcc) == 0xcc, "sub_0xbc7ba60 rbp+0xcc field");
static_assert(offsetof(sub_bc7ba60_rbp, fd0) == 0xd0, "sub_0xbc7ba60 rbp+0xd0 field");
static_assert(sizeof(sub_bc7ba60_rbp) >= 0xd8, "sub_0xbc7ba60 rbp sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_rbx, f0) == 0x0, "sub_0xbc7ba60 rbx+0x0 field");
static_assert(sizeof(sub_bc7ba60_rbx) >= 0x10, "sub_0xbc7ba60 rbx sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_rdi, f0) == 0x0, "sub_0xbc7ba60 rdi+0x0 field");
static_assert(offsetof(sub_bc7ba60_rdi, f8) == 0x8, "sub_0xbc7ba60 rdi+0x8 field");
static_assert(offsetof(sub_bc7ba60_rdi, fc) == 0xc, "sub_0xbc7ba60 rdi+0xc field");
static_assert(offsetof(sub_bc7ba60_rdi, f28) == 0x28, "sub_0xbc7ba60 rdi+0x28 field");
static_assert(sizeof(sub_bc7ba60_rdi) >= 0x29, "sub_0xbc7ba60 rdi sizeof lower bound");

static_assert(offsetof(sub_bc7ba60_rsp, f20) == 0x20, "sub_0xbc7ba60 rsp+0x20 field");
static_assert(offsetof(sub_bc7ba60_rsp, f80) == 0x80, "sub_0xbc7ba60 rsp+0x80 field");
static_assert(sizeof(sub_bc7ba60_rsp) >= 0x81, "sub_0xbc7ba60 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc7ba60  push rbp; 0xbc7ba61  push r15; 0xbc7ba63  push r14; 0xbc7ba65  push r13
uintptr_t sub_bc7ba60(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
