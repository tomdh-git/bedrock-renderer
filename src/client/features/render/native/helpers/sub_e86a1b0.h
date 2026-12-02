#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for material uniform block create (instance+0x170), reverse-engineered from the disassembly
// of [0xe86a1b0, 0xe86b0bd), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_rcx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 8,slot 10,slot 12,slot 14,slot 19,slot 35  (R/W cited: 0xe86a1e5:W, 0xe86a1ef:R, 0xe86a208:R, 0xe86a221:R, 0xe86a300:R, 0xe86a319:R)
    std::uint8_t pad0x08[0x90];   // +0x08..+0x97 padding (no observed access)
    void* f98;   // // +0x98: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe86a29f:R)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 0,slot 6  (R/W cited: 0xe86a2a6:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe86a23f:R)
    std::uint8_t pad0x08[0x28];   // +0x08..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe86a700:R)
    std::uint8_t pad0x38[0x2];   // +0x38..+0x39 padding (no observed access)
    std::uint16_t f3a;   // // +0x3a: std::uint16_t RW  (R/W cited: 0xe86a71d:RW)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe86a253:R, 0xe86a5e7:R, 0xe86aa72:R, 0xe86ab0d:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xe86aa75:R, 0xe86ab10:R, 0xe86ac80:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe86a5f4:R, 0xe86a7d7:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xe86aca7:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0xe86a7c0:R, 0xe86acad:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 8,slot 10,slot 12,slot 14,slot 35  (R/W cited: 0xe86a7db:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xe86a608:R)
    std::uint8_t pad0x31[0x3];   // +0x31..+0x33 padding (no observed access)
    std::uint32_t f34;   // // +0x34: std::uint32_t R  (R/W cited: 0xe86a260:R)
    std::uint8_t pad0x38[0x3];   // +0x38..+0x3a padding (no observed access)
    std::uint8_t f3b;   // // +0x3b: std::uint8_t R  (R/W cited: 0xe86a25b:R)
    std::uint8_t pad0x3c[0x40];   // +0x3c..+0x7b padding (no observed access)
    std::uint8_t f7c;   // // +0x7c: std::uint8_t R  (R/W cited: 0xe86a61d:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 8,slot 10,slot 12,slot 14,slot 19,slot 35  (R/W cited: 0xe86a338:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_r10 {
    void* f0;   // // +0x00: void* R  (R/W cited: 0xe86a463:R)
    std::uint8_t pad0x08[0x2c];   // +0x08..+0x33 padding (no observed access)
    std::uint32_t f34;   // // +0x34: std::uint32_t R  (R/W cited: 0xe86a470:R)
    std::uint8_t pad0x38[0x3];   // +0x38..+0x3a padding (no observed access)
    std::uint8_t f3b;   // // +0x3b: std::uint8_t R  (R/W cited: 0xe86a46b:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_r12 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0xe86aac0:R, 0xe86ab60:R)
    std::uint8_t pad0x10[0x8];   // +0x10..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xe86aae7:R, 0xe86ab87:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xe86aaed:R, 0xe86ab8d:R)
    // // +0x23: std::uint8_t R  (R/W cited: 0xe86a7e7:R, 0xe86a80f:R, 0xe86a896:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_r13 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 8,slot 10,slot 12,slot 14,slot 35  (R/W cited: 0xe86a2f0:R, 0xe86a839:R, 0xe86a86f:R, 0xe86aa30:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0xe86a2d0:R, 0xe86aa87:R, 0xe86aa8d:R, 0xe86ab22:R, 0xe86ab28:R, 0xe86abbe:R, 0xe86ac46:R, 0xe86ac4c:R, 0xe86acca:R, 0xe86ad39:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0xe86aa91:R, 0xe86ab2c:R, 0xe86ac50:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0xe86aa82:R, 0xe86ab1d:R, 0xe86ac41:R)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xe86a2dc:R)
    std::uint8_t pad0x31[0x3];   // +0x31..+0x33 padding (no observed access)
    std::uint8_t f34;   // // +0x34: std::uint8_t R  (R/W cited: 0xe86aa53:R)
    std::uint8_t pad0x35[0x3];   // +0x35..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0xe86a682:R, 0xe86a6ea:R, 0xe86a77a:R, 0xe86ac19:R)
    std::uint8_t pad0x39[0x1];   // +0x39..+0x39 padding (no observed access)
    std::uint16_t f3a;   // // +0x3a: std::uint16_t R  (R/W cited: 0xe86a67e:R, 0xe86a6e6:R, 0xe86a776:R, 0xe86ac21:R)
    // // +0x3b: std::uint8_t R  (R/W cited: 0xe86aa59:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0xe86a449:R)
    std::uint8_t pad0x08[0x28];   // +0x08..+0x2f padding (no observed access)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0xe86a78c:R)
    std::uint8_t pad0x38[0x2];   // +0x38..+0x39 padding (no observed access)
    std::uint16_t f3a;   // // +0x3a: std::uint16_t RW  (R/W cited: 0xe86a7a8:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 8,slot 10,slot 12,slot 14,slot 19,slot 35  (R/W cited: 0xe86a33b:R, 0xe86a35d:R, 0xe86a36e:R, 0xe86a8c0:W, 0xe86a95c:R, 0xe86a973:W, 0xe86aabc:RW, 0xe86ab5c:RW, 0xe86abad:RW, 0xe86ac2d:R, 0xe86ac59:RW, 0xe86ac7c:RW, 0xe86ae09:RW, 0xe86ae10:R, 0xe86ae73:R, 0xe86aea8:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe86a864:R, 0xe86a984:R, 0xe86aa03:R, 0xe86ae39:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6,slot 8,slot 10,slot 12,slot 14,slot 19,slot 35  (R/W cited: 0xe86a32f:R, 0xe86a383:R, 0xe86a597:R, 0xe86a83c:R, 0xe86a872:R, 0xe86ac34:R, 0xe86adc7:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 8,slot 10,slot 12,slot 14,slot 19,slot 35  (R/W cited: 0xe86a1f2:R, 0xe86a20b:R, 0xe86a224:R, 0xe86a303:R, 0xe86a31c:R, 0xe86a3a4:W, 0xe86a3c9:R, 0xe86a42b:R, 0xe86a499:R, 0xe86a8b4:W, 0xe86a963:W, 0xe86add8:R, 0xe86aeab:R)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 8,slot 12,slot 14  (R/W cited: 0xe86a3d8:W, 0xe86a667:R, 0xe86a6cf:R, 0xe86a75f:R, 0xe86a95f:R, 0xe86a96b:W, 0xe86aa6e:R, 0xe86aaa3:R, 0xe86ab09:R, 0xe86ab43:R, 0xe86ac29:R, 0xe86ac63:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint8_t W  (R/W cited: 0xe86a8a9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0xe86a417:W, 0xe86a5bc:W)
    // // +0x23: std::uint8_t R  (R/W cited: 0xe86a8c4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x28: std::uint8_t R/W  (R/W cited: 0xe86a5c0:W, 0xe86a82e:R, 0xe86a9f4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: std::uint64_t[2] W  (R/W cited: 0xe86a41c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xe86a4ca:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xe86a4ce:W)
    std::uint8_t pad0x39[0x1];   // +0x39..+0x39 padding (no observed access)
    std::uint16_t f3a;   // // +0x3a: std::uint16_t R/W  (R/W cited: 0xe86a4d3:W, 0xe86a90e:R)
    std::uint8_t pad0x3c[0x4];   // +0x3c..+0x3f padding (no observed access)
    std::uint64_t f40;   // // +0x40: std::uint64_t R/W  (R/W cited: 0xe86a3dc:W, 0xe86a500:W, 0xe86ad5f:R)
    std::uint32_t f48;   // // +0x48: std::uint32_t R/W  (R/W cited: 0xe86a3e4:W, 0xe86a504:W, 0xe86ad54:R)
    // // +0x4a: std::uint16_t R/RW/W  (R/W cited: 0xe86a509:W, 0xe86ad4f:R, 0xe86adb2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x4c[0x4];   // +0x4c..+0x4f padding (no observed access)
    std::uint64_t f50;   // // +0x50: std::uint64_t R/W  (R/W cited: 0xe86a3ec:W, 0xe86a53e:W, 0xe86abe4:R)
    std::uint32_t f58;   // // +0x58: std::uint32_t R/W  (R/W cited: 0xe86a3f4:W, 0xe86a542:W, 0xe86abd9:R)
    // // +0x5a: std::uint16_t R/RW/W  (R/W cited: 0xe86a547:W, 0xe86abd4:R, 0xe86ac0c:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x5c[0x4];   // +0x5c..+0x5f padding (no observed access)
    std::uint64_t f60;   // // +0x60: std::uint64_t R/W  (R/W cited: 0xe86a3fc:W, 0xe86a57e:W, 0xe86acf0:R)
    std::uint32_t f68;   // // +0x68: std::uint32_t R/W  (R/W cited: 0xe86a404:W, 0xe86a582:W, 0xe86ace5:R)
    // // +0x6a: std::uint16_t R/RW/W  (R/W cited: 0xe86a587:W, 0xe86ace0:R, 0xe86ad1e:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x6c[0x4];   // +0x6c..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0xe86a40c:W, 0xe86adbf:W, 0xe86ae35:W, 0xe86ae5f:W, 0xe86ae9d:W)
    std::uint8_t pad0x78[0x20];   // +0x78..+0x97 padding (no observed access)
    std::uint64_t f98;   // // +0x98: std::uint64_t R  (R/W cited: 0xe86a5c8:R)
    std::uint8_t pad0xa0[0x78];   // +0xa0..+0x117 padding (no observed access)
    void* f118;   // // +0x118: void* R // vtable-call slot(s) slot 0,slot 2,slot 4,slot 5,slot 6  (R/W cited: 0xe86a238:R, 0xe86aa19:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_rbp {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 8,slot 10,slot 12,slot 14,slot 19,slot 35  (R/W cited: 0xe86a1e1:W, 0xe86a32b:R, 0xe86a3a0:R, 0xe86a3bb:R, 0xe86a663:R, 0xe86a67a:R, 0xe86a6cb:R, 0xe86a6e2:R, 0xe86a6fc:R, 0xe86a75b:R, 0xe86a772:R, 0xe86a788:R, 0xe86aa24:R, 0xe86abd0:R, 0xe86acdc:R, 0xe86ad4b:R)
    std::uint8_t pad0x20[0x7];   // +0x20..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R/W  (R/W cited: 0xe86a4ba:W, 0xe86adce:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0xe86a1cf:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0xe86a1cb:W, 0xe86aeb9:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 8,slot 10,slot 12,slot 14,slot 19,slot 35  (R/W cited: 0xe86a36b:R, 0xe86a380:R, 0xe86a3c6:R, 0xe86a428:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0xe86a365:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0xe86a37a:RW)
    std::uint8_t pad0x10[0x90];   // +0x10..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0xe86a43b:R)
    std::uint8_t pad0xa8[0x70];   // +0xa8..+0x117 padding (no observed access)
    void* f118;   // // +0x118: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5  (R/W cited: 0xe86a442:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_rsi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 8,slot 10,slot 12,slot 14  (R/W cited: 0xe86a2b4:R, 0xe86a390:W, 0xe86a3b8:W, 0xe86aaa0:R, 0xe86aae4:R, 0xe86ab40:R, 0xe86ab84:R, 0xe86aba5:R, 0xe86ac60:R, 0xe86aca4:R, 0xe86acbf:R, 0xe86ad2d:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xe86a9bf:R)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e86a1b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xe86a8ed:W, 0xe86b017:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xe86a1c3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e86a1b0_rcx, f0) == 0x0, "sub_0xe86a1b0 rcx+0x0 field");
static_assert(offsetof(sub_e86a1b0_rcx, f98) == 0x98, "sub_0xe86a1b0 rcx+0x98 field");
static_assert(offsetof(sub_e86a1b0_rcx, fa0) == 0xa0, "sub_0xe86a1b0 rcx+0xa0 field");
static_assert(sizeof(sub_e86a1b0_rcx) >= 0xa8, "sub_0xe86a1b0 rcx sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_rdx, f0) == 0x0, "sub_0xe86a1b0 rdx+0x0 field");
static_assert(offsetof(sub_e86a1b0_rdx, f30) == 0x30, "sub_0xe86a1b0 rdx+0x30 field");
static_assert(offsetof(sub_e86a1b0_rdx, f3a) == 0x3a, "sub_0xe86a1b0 rdx+0x3a field");
static_assert(sizeof(sub_e86a1b0_rdx) >= 0x3c, "sub_0xe86a1b0 rdx sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_r8, f0) == 0x0, "sub_0xe86a1b0 r8+0x0 field");
static_assert(offsetof(sub_e86a1b0_r8, f8) == 0x8, "sub_0xe86a1b0 r8+0x8 field");
static_assert(offsetof(sub_e86a1b0_r8, f10) == 0x10, "sub_0xe86a1b0 r8+0x10 field");
static_assert(offsetof(sub_e86a1b0_r8, f18) == 0x18, "sub_0xe86a1b0 r8+0x18 field");
static_assert(offsetof(sub_e86a1b0_r8, f20) == 0x20, "sub_0xe86a1b0 r8+0x20 field");
static_assert(offsetof(sub_e86a1b0_r8, f28) == 0x28, "sub_0xe86a1b0 r8+0x28 field");
static_assert(offsetof(sub_e86a1b0_r8, f30) == 0x30, "sub_0xe86a1b0 r8+0x30 field");
static_assert(offsetof(sub_e86a1b0_r8, f34) == 0x34, "sub_0xe86a1b0 r8+0x34 field");
static_assert(offsetof(sub_e86a1b0_r8, f3b) == 0x3b, "sub_0xe86a1b0 r8+0x3b field");
static_assert(offsetof(sub_e86a1b0_r8, f7c) == 0x7c, "sub_0xe86a1b0 r8+0x7c field");
static_assert(sizeof(sub_e86a1b0_r8) >= 0x7d, "sub_0xe86a1b0 r8 sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_r9, f0) == 0x0, "sub_0xe86a1b0 r9+0x0 field");
static_assert(sizeof(sub_e86a1b0_r9) >= 0x8, "sub_0xe86a1b0 r9 sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_r10, f0) == 0x0, "sub_0xe86a1b0 r10+0x0 field");
static_assert(offsetof(sub_e86a1b0_r10, f34) == 0x34, "sub_0xe86a1b0 r10+0x34 field");
static_assert(offsetof(sub_e86a1b0_r10, f3b) == 0x3b, "sub_0xe86a1b0 r10+0x3b field");
static_assert(sizeof(sub_e86a1b0_r10) >= 0x3c, "sub_0xe86a1b0 r10 sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_r12, f8) == 0x8, "sub_0xe86a1b0 r12+0x8 field");
static_assert(offsetof(sub_e86a1b0_r12, f18) == 0x18, "sub_0xe86a1b0 r12+0x18 field");
static_assert(offsetof(sub_e86a1b0_r12, f20) == 0x20, "sub_0xe86a1b0 r12+0x20 field");
static_assert(sizeof(sub_e86a1b0_r12) >= 0x28, "sub_0xe86a1b0 r12 sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_r13, f0) == 0x0, "sub_0xe86a1b0 r13+0x0 field");
static_assert(offsetof(sub_e86a1b0_r13, f10) == 0x10, "sub_0xe86a1b0 r13+0x10 field");
static_assert(offsetof(sub_e86a1b0_r13, f20) == 0x20, "sub_0xe86a1b0 r13+0x20 field");
static_assert(offsetof(sub_e86a1b0_r13, f28) == 0x28, "sub_0xe86a1b0 r13+0x28 field");
static_assert(offsetof(sub_e86a1b0_r13, f30) == 0x30, "sub_0xe86a1b0 r13+0x30 field");
static_assert(offsetof(sub_e86a1b0_r13, f34) == 0x34, "sub_0xe86a1b0 r13+0x34 field");
static_assert(offsetof(sub_e86a1b0_r13, f38) == 0x38, "sub_0xe86a1b0 r13+0x38 field");
static_assert(offsetof(sub_e86a1b0_r13, f3a) == 0x3a, "sub_0xe86a1b0 r13+0x3a field");
static_assert(sizeof(sub_e86a1b0_r13) >= 0x3c, "sub_0xe86a1b0 r13 sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_r15, f0) == 0x0, "sub_0xe86a1b0 r15+0x0 field");
static_assert(offsetof(sub_e86a1b0_r15, f30) == 0x30, "sub_0xe86a1b0 r15+0x30 field");
static_assert(offsetof(sub_e86a1b0_r15, f3a) == 0x3a, "sub_0xe86a1b0 r15+0x3a field");
static_assert(sizeof(sub_e86a1b0_r15) >= 0x3c, "sub_0xe86a1b0 r15 sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_rax, f0) == 0x0, "sub_0xe86a1b0 rax+0x0 field");
static_assert(offsetof(sub_e86a1b0_rax, f10) == 0x10, "sub_0xe86a1b0 rax+0x10 field");
static_assert(offsetof(sub_e86a1b0_rax, f20) == 0x20, "sub_0xe86a1b0 rax+0x20 field");
static_assert(offsetof(sub_e86a1b0_rax, f30) == 0x30, "sub_0xe86a1b0 rax+0x30 field");
static_assert(offsetof(sub_e86a1b0_rax, f38) == 0x38, "sub_0xe86a1b0 rax+0x38 field");
static_assert(offsetof(sub_e86a1b0_rax, f3a) == 0x3a, "sub_0xe86a1b0 rax+0x3a field");
static_assert(offsetof(sub_e86a1b0_rax, f40) == 0x40, "sub_0xe86a1b0 rax+0x40 field");
static_assert(offsetof(sub_e86a1b0_rax, f48) == 0x48, "sub_0xe86a1b0 rax+0x48 field");
static_assert(offsetof(sub_e86a1b0_rax, f50) == 0x50, "sub_0xe86a1b0 rax+0x50 field");
static_assert(offsetof(sub_e86a1b0_rax, f58) == 0x58, "sub_0xe86a1b0 rax+0x58 field");
static_assert(offsetof(sub_e86a1b0_rax, f60) == 0x60, "sub_0xe86a1b0 rax+0x60 field");
static_assert(offsetof(sub_e86a1b0_rax, f68) == 0x68, "sub_0xe86a1b0 rax+0x68 field");
static_assert(offsetof(sub_e86a1b0_rax, f70) == 0x70, "sub_0xe86a1b0 rax+0x70 field");
static_assert(offsetof(sub_e86a1b0_rax, f98) == 0x98, "sub_0xe86a1b0 rax+0x98 field");
static_assert(offsetof(sub_e86a1b0_rax, f118) == 0x118, "sub_0xe86a1b0 rax+0x118 field");
static_assert(sizeof(sub_e86a1b0_rax) >= 0x120, "sub_0xe86a1b0 rax sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_rbp, f18) == 0x18, "sub_0xe86a1b0 rbp+0x18 field");
static_assert(offsetof(sub_e86a1b0_rbp, f27) == 0x27, "sub_0xe86a1b0 rbp+0x27 field");
static_assert(offsetof(sub_e86a1b0_rbp, f28) == 0x28, "sub_0xe86a1b0 rbp+0x28 field");
static_assert(offsetof(sub_e86a1b0_rbp, f30) == 0x30, "sub_0xe86a1b0 rbp+0x30 field");
static_assert(sizeof(sub_e86a1b0_rbp) >= 0x31, "sub_0xe86a1b0 rbp sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_rdi, f0) == 0x0, "sub_0xe86a1b0 rdi+0x0 field");
static_assert(offsetof(sub_e86a1b0_rdi, f8) == 0x8, "sub_0xe86a1b0 rdi+0x8 field");
static_assert(offsetof(sub_e86a1b0_rdi, fc) == 0xc, "sub_0xe86a1b0 rdi+0xc field");
static_assert(offsetof(sub_e86a1b0_rdi, fa0) == 0xa0, "sub_0xe86a1b0 rdi+0xa0 field");
static_assert(offsetof(sub_e86a1b0_rdi, f118) == 0x118, "sub_0xe86a1b0 rdi+0x118 field");
static_assert(sizeof(sub_e86a1b0_rdi) >= 0x120, "sub_0xe86a1b0 rdi sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_rsi, f0) == 0x0, "sub_0xe86a1b0 rsi+0x0 field");
static_assert(sizeof(sub_e86a1b0_rsi) >= 0x10, "sub_0xe86a1b0 rsi sizeof lower bound");

static_assert(offsetof(sub_e86a1b0_rsp, f20) == 0x20, "sub_0xe86a1b0 rsp+0x20 field");
static_assert(offsetof(sub_e86a1b0_rsp, f80) == 0x80, "sub_0xe86a1b0 rsp+0x80 field");
static_assert(sizeof(sub_e86a1b0_rsp) >= 0x81, "sub_0xe86a1b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe86a1b0  push rbp; 0xe86a1b1  push r15; 0xe86a1b3  push r14; 0xe86a1b5  push r13
void* sub_e86a1b0(void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers
