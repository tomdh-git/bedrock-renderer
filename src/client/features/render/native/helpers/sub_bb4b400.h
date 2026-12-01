#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bb4b400, reverse-engineered from the disassembly
// of [0xbb4b400, 0xbb4c150), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// Field names have been renamed where the code proves the meaning; offsets are unchanged.

// Struct for base register rdx (a1: render command context) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_rdx {
    std::uint64_t data_ptr;   // +0x00: void* R  (R/W cited: 0xbb4b431:R)
    std::uint64_t element_base;   // +0x08: void* R  (R/W cited: 0xbb4b440:R)
};
#pragma pack(pop)

// Struct for base register r8 (a2: render pass state) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_r8 {
    std::uint32_t max_elements;   // +0x00: std::uint32_t R/W  (R/W cited: 0xbb4b476:R, 0xbb4b483:W)
    std::uint8_t pad0x04[0x4];    // +0x04..+0x07 padding (no observed access)
    std::uint64_t vtable;         // +0x08: void* R  (R/W cited: 0xbb4b9f3:R, 0xbb4badc:R, 0xbb4be52:R, 0xbb4be6a:R, 0xbb4bed6:R, 0xbb4bfbe:R, 0xbb4c03a:R, 0xbb4c075:W)
    std::uint64_t unk_ptr1;       // +0x10: void* R/RW/W  (R/W cited: 0xbb4b666:R, 0xbb4b9d2:RW, 0xbb4be56:R, 0xbb4bec0:R, 0xbb4bfbe:R, 0xbb4c083:W)
    std::uint64_t buffer_start;   // +0x18: void* R/W  (R/W cited: 0xbb4b66a:R, 0xbb4c041:R, 0xbb4c08e:W)
    std::uint64_t buffer_current; // +0x20: void* R/W  (R/W cited: 0xbb4b4c3:R, 0xbb4b5b4:R, 0xbb4b5d5:R, 0xbb4b5e7:R, 0xbb4b621:W)
    std::uint64_t buffer_end;     // +0x28: void* R/RW/W  (R/W cited: 0xbb4b490:R, 0xbb4b4ae:RW, 0xbb4b5a7:R, 0xbb4b5c6:R, 0xbb4b62c:W)
    std::uint64_t buffer_capacity; // +0x30: void* R/W  (R/W cited: 0xbb4b494:R, 0xbb4b5f0:R, 0xbb4b633:W)
};
#pragma pack(pop)

// Struct for base register r12 (element: per-draw command data, 0x128 bytes) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_r12 {
    std::uint64_t f0;   // +0x00: std::uint64_t R/RW/W  (R/W cited: 0xbb4b49e:W, 0xbb4b53f:R, 0xbb4b570:R, 0xbb4b681:W, 0xbb4b9bb:R, 0xbb4b9ec:RW, 0xbb4b9f7:R, 0xbb4ba75:R, 0xbb4baaa:R, 0xbb4be3a:R, 0xbb4be7d:RW, 0xbb4bfb2:R, 0xbb4bfc9:RW, 0xbb4bfd5:W, 0xbb4c000:R, 0xbb4c03e:R)
    std::uint64_t f8;   // +0x08: std::uint64_t R/RW/W  (R/W cited: 0xbb4b4a2:W, 0xbb4b542:R, 0xbb4b573:R, 0xbb4b9c6:R, 0xbb4ba78:R, 0xbb4baaa:R, 0xbb4be44:R)
    std::uint64_t f10;   // +0x10: std::uint64_t W  (R/W cited: 0xbb4b678:W, 0xbb4bfda:W)
    float f18;   // +0x18: float W  (R/W cited: 0xbb4b68b:W)
    float f1c;   // +0x1c: float W  (R/W cited: 0xbb4b697:W)
    float f20;   // +0x20: float W  (R/W cited: 0xbb4b6a3:W)
    float f24;   // +0x24: float W  (R/W cited: 0xbb4b6af:W)
    float f28;   // +0x28: float W  (R/W cited: 0xbb4b6bb:W)
    float f2c;   // +0x2c: float W  (R/W cited: 0xbb4b6c7:W)
    float f30;   // +0x30: float W  (R/W cited: 0xbb4b6d3:W)
    float f34;   // +0x34: float W  (R/W cited: 0xbb4b6df:W)
    float f38;   // +0x38: float W  (R/W cited: 0xbb4b6eb:W)
    float f3c;   // +0x3c: float W  (R/W cited: 0xbb4b6f7:W)
    float f40;   // +0x40: float W  (R/W cited: 0xbb4b703:W)
    float f44;   // +0x44: float W  (R/W cited: 0xbb4b70f:W)
    float f48;   // +0x48: float W  (R/W cited: 0xbb4b71b:W)
    float f4c;   // +0x4c: float W  (R/W cited: 0xbb4b727:W)
    float f50;   // +0x50: float W  (R/W cited: 0xbb4b733:W)
    float f54;   // +0x54: float W  (R/W cited: 0xbb4b73f:W)
    float f58;   // +0x58: float W  (R/W cited: 0xbb4b74b:W)
    float f5c;   // +0x5c: float W  (R/W cited: 0xbb4b757:W)
    float f60;   // +0x60: float W  (R/W cited: 0xbb4b763:W)
    float f64;   // +0x64: float W  (R/W cited: 0xbb4b76f:W)
    float f68;   // +0x68: float W  (R/W cited: 0xbb4b77b:W)
    float f6c;   // +0x6c: float W  (R/W cited: 0xbb4b787:W)
    float f70;   // +0x70: float W  (R/W cited: 0xbb4b793:W)
    float f74;   // +0x74: float W  (R/W cited: 0xbb4b79f:W)
    float f78;   // +0x78: float W  (R/W cited: 0xbb4b7ab:W)
    float f7c;   // +0x7c: float W  (R/W cited: 0xbb4b7b7:W)
    float f80;   // +0x80: float W  (R/W cited: 0xbb4b7c3:W)
    float f84;   // +0x84: float W  (R/W cited: 0xbb4b7d2:W)
    float f88;   // +0x88: float W  (R/W cited: 0xbb4b7e4:W)
    float f8c;   // +0x8c: float W  (R/W cited: 0xbb4b7f6:W)
    float f90;   // +0x90: float W  (R/W cited: 0xbb4b808:W)
    float f94;   // +0x94: float W  (R/W cited: 0xbb4b81a:W)
    float f98;   // +0x98: float W  (R/W cited: 0xbb4b82c:W)
    float f9c;   // +0x9c: float W  (R/W cited: 0xbb4b83e:W)
    float fa0;   // +0xa0: float W  (R/W cited: 0xbb4b850:W)
    float fa4;   // +0xa4: float W  (R/W cited: 0xbb4b862:W)
    float fa8;   // +0xa8: float W  (R/W cited: 0xbb4b874:W)
    float fac;   // +0xac: float W  (R/W cited: 0xbb4b886:W)
    float fb0;   // +0xb0: float W  (R/W cited: 0xbb4b898:W)
    float fb4;   // +0xb4: float W  (R/W cited: 0xbb4b8aa:W)
    float fb8;   // +0xb8: float W  (R/W cited: 0xbb4b8bc:W)
    float fbc;   // +0xbc: float W  (R/W cited: 0xbb4b8ce:W)
    float fc0;   // +0xc0: float W  (R/W cited: 0xbb4b8e0:W)
    float fc4;   // +0xc4: float W  (R/W cited: 0xbb4b8f2:W)
    float fc8;   // +0xc8: float W  (R/W cited: 0xbb4b904:W)
    float fcc;   // +0xcc: float W  (R/W cited: 0xbb4b916:W)
    float fd0;   // +0xd0: float W  (R/W cited: 0xbb4b928:W)
    std::uint64_t fd4[2];   // +0xd4: std::uint64_t[2] W  (R/W cited: 0xbb4b93d:W)
    std::uint32_t fe4;   // +0xe4: std::uint32_t W  (R/W cited: 0xbb4b949:W)
    std::uint64_t fe8[2];   // +0xe8: std::uint64_t[2] R/W  (R/W cited: 0xbb4b983:W, 0xbb4be0a:W, 0xbb4bff9:R)
    std::uint64_t ff8;   // +0xf8: std::uint64_t R/W  (R/W cited: 0xbb4b98c:W, 0xbb4be11:W, 0xbb4c009:R)
    std::uint8_t f100;   // +0x100: std::uint8_t R/W  (R/W cited: 0xbb4b951:W, 0xbb4b994:W, 0xbb4be18:W, 0xbb4bfef:R)
    std::uint8_t pad0x101[0x7];   // +0x101..+0x107 padding
    std::uint8_t f108;   // +0x108: std::uint8_t W  (R/W cited: 0xbb4b9b3:W, 0xbb4be33:W)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding
    std::uint8_t f110;   // +0x110: std::uint8_t W  (R/W cited: 0xbb4b9a7:W, 0xbb4be29:W)
    std::uint8_t pad0x111[0x7];   // +0x111..+0x117 padding
    std::uint64_t f118;   // +0x118: std::uint64_t R/W  (R/W cited: 0xbb4b9be:W, 0xbb4be3d:W, 0xbb4be9f:R, 0xbb4bea6:W, 0xbb4bf16:R, 0xbb4bf1e:W, 0xbb4bf85:R, 0xbb4bf8c:W)
    std::uint8_t f120;   // +0x120: std::uint8_t R/W  (R/W cited: 0xbb4b9ca:W, 0xbb4be48:W, 0xbb4be8d:R, 0xbb4be99:W, 0xbb4bf00:R, 0xbb4bf10:W, 0xbb4bf70:R, 0xbb4bf7f:W)
    std::uint8_t pad0x121[0x1b];   // +0x121..+0x13b padding (no observed access)
    std::uint8_t f13c;   // +0x13c: std::uint8_t R  (R/W cited: 0xbb4b658:R)
};
#pragma pack(pop)

// Struct for base register r14 (element_base + index * 0x140: source element template) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_r14 {
    std::uint8_t pad0x00[0xc];   // +0x00..+0x0b padding (no observed access)
    std::uint16_t fc;   // +0x0c: std::uint16_t R  (R/W cited: 0xbb4b478:R)
    std::uint8_t pad0x0e[0x10a];   // +0x0e..+0x117 padding (no observed access)
    std::uint32_t f118;   // +0x118: std::uint32_t R  (R/W cited: 0xbb4b486:R)
};
#pragma pack(pop)

// Struct for base register rbp (stack frame: spill slots and temporaries) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // +0x08: std::uint64_t R  (R/W cited: 0xbb4b674:R, 0xbb4bafb:R)
    float f10;   // +0x10: float R  (R/W cited: 0xbb4b686:R, 0xbb4bb0d:R)
    float f14;   // +0x14: float R  (R/W cited: 0xbb4b692:R, 0xbb4bb19:R)
    float f18;   // +0x18: float R  (R/W cited: 0xbb4b69e:R, 0xbb4bb25:R)
    float f1c;   // +0x1c: float R  (R/W cited: 0xbb4b6aa:R, 0xbb4bb31:R)
    float f20;   // +0x20: float R  (R/W cited: 0xbb4b6b6:R, 0xbb4bb3d:R)
    float f24;   // +0x24: float R  (R/W cited: 0xbb4b6c2:R, 0xbb4bb49:R)
    float f28;   // +0x28: float R  (R/W cited: 0xbb4b6ce:R, 0xbb4bb55:R)
    float f2c;   // +0x2c: float R  (R/W cited: 0xbb4b6da:R, 0xbb4bb61:R)
    float f30;   // +0x30: float R  (R/W cited: 0xbb4b6e6:R, 0xbb4bb6d:R)
    float f34;   // +0x34: float R  (R/W cited: 0xbb4b6f2:R, 0xbb4bb79:R)
    float f38;   // +0x38: float R  (R/W cited: 0xbb4b6fe:R, 0xbb4bb85:R)
    float f3c;   // +0x3c: float R  (R/W cited: 0xbb4b70a:R, 0xbb4bb91:R)
    float f40;   // +0x40: float R  (R/W cited: 0xbb4b716:R, 0xbb4bb9d:R)
    float f44;   // +0x44: float R  (R/W cited: 0xbb4b722:R, 0xbb4bba9:R)
    float f48;   // +0x48: float R  (R/W cited: 0xbb4b72e:R, 0xbb4bbb5:R)
    float f4c;   // +0x4c: float R  (R/W cited: 0xbb4b73a:R, 0xbb4bbc1:R)
    float f50;   // +0x50: float R  (R/W cited: 0xbb4b746:R, 0xbb4bbcd:R)
    float f54;   // +0x54: float R  (R/W cited: 0xbb4b752:R, 0xbb4bbd9:R)
    float f58;   // +0x58: float R  (R/W cited: 0xbb4b75e:R, 0xbb4bbe5:R)
    float f5c;   // +0x5c: float R  (R/W cited: 0xbb4b76a:R, 0xbb4bbf1:R)
    float f60;   // +0x60: float R  (R/W cited: 0xbb4b776:R, 0xbb4bbfd:R)
    float f64;   // +0x64: float R  (R/W cited: 0xbb4b782:R, 0xbb4bc09:R)
    float f68;   // +0x68: float R  (R/W cited: 0xbb4b78e:R, 0xbb4bc15:R)
    float f6c;   // +0x6c: float R  (R/W cited: 0xbb4b79a:R, 0xbb4bc21:R)
    float f70;   // +0x70: float R  (R/W cited: 0xbb4b7a6:R, 0xbb4bc2d:R)
    float f74;   // +0x74: float R  (R/W cited: 0xbb4b7b2:R, 0xbb4bc39:R)
    float f78;   // +0x78: float R  (R/W cited: 0xbb4b7be:R, 0xbb4bc45:R)
    float f7c;   // +0x7c: float R  (R/W cited: 0xbb4b7cd:R, 0xbb4bc54:R)
    float f80;   // +0x80: float R  (R/W cited: 0xbb4b7dc:R, 0xbb4bc63:R)
    float f84;   // +0x84: float R  (R/W cited: 0xbb4b7ee:R, 0xbb4bc75:R)
    float f88;   // +0x88: float R  (R/W cited: 0xbb4b800:R, 0xbb4bc87:R)
    float f8c;   // +0x8c: float R  (R/W cited: 0xbb4b812:R, 0xbb4bc99:R)
    float f90;   // +0x90: float R  (R/W cited: 0xbb4b824:R, 0xbb4bcab:R)
    float f94;   // +0x94: float R  (R/W cited: 0xbb4b836:R, 0xbb4bcbd:R)
    float f98;   // +0x98: float R  (R/W cited: 0xbb4b848:R, 0xbb4bccf:R)
    float f9c;   // +0x9c: float R  (R/W cited: 0xbb4b85a:R, 0xbb4bce1:R)
    float fa0;   // +0xa0: float R  (R/W cited: 0xbb4b86c:R, 0xbb4bcf3:R)
    float fa4;   // +0xa4: float R  (R/W cited: 0xbb4b87e:R, 0xbb4bd05:R)
    float fa8;   // +0xa8: float R  (R/W cited: 0xbb4b890:R, 0xbb4bd17:R)
    float fac;   // +0xac: float R  (R/W cited: 0xbb4b8a2:R, 0xbb4bd29:R)
    float fb0;   // +0xb0: float R  (R/W cited: 0xbb4b8b4:R, 0xbb4bd3b:R)
    float fb4;   // +0xb4: float R  (R/W cited: 0xbb4b8c6:R, 0xbb4bd4d:R)
    float fb8;   // +0xb8: float R  (R/W cited: 0xbb4b8d8:R, 0xbb4bd5f:R)
    float fbc;   // +0xbc: float R  (R/W cited: 0xbb4b8ea:R, 0xbb4bd71:R)
    float fc0;   // +0xc0: float R  (R/W cited: 0xbb4b8fc:R, 0xbb4bd83:R)
    float fc4;   // +0xc4: float R  (R/W cited: 0xbb4b90e:R, 0xbb4bd95:R)
    float fc8;   // +0xc8: float R  (R/W cited: 0xbb4b920:R, 0xbb4bda7:R)
    std::uint8_t pad0xcc[0x14];   // +0xcc..+0xdf padding (no observed access)
    std::uint64_t fe0[2];   // +0xe0: std::uint64_t[2] R/W  (R/W cited: 0xbb4b975:R, 0xbb4b97c:W, 0xbb4bdfc:R, 0xbb4be03:W, 0xbb4c0af:R)
    std::uint64_t ff0;   // +0xf0: std::uint64_t R/W  (R/W cited: 0xbb4b963:R, 0xbb4b96a:W, 0xbb4bdea:R, 0xbb4bdf1:W, 0xbb4c0bf:R)
    std::uint8_t ff8;   // +0xf8: std::uint8_t R  (R/W cited: 0xbb4b95a:R, 0xbb4b9da:R, 0xbb4bde1:R, 0xbb4c0a2:R)
    std::uint8_t pad0xf9[0x17];   // +0xf9..+0x10f padding (no observed access)
    std::uint8_t f110;   // +0x110: std::uint8_t R/W  (R/W cited: 0xbb4b651:W, 0xbb4b932:R, 0xbb4b99d:R, 0xbb4bdb9:R, 0xbb4be1f:R)
    std::uint8_t pad0x111[0x7];   // +0x111..+0x117 padding (no observed access)
    std::uint8_t f118;   // +0x118: std::uint8_t W  (R/W cited: 0xbb4b660:W)
    std::uint8_t pad0x119[0x7];   // +0x119..+0x11f padding (no observed access)
    std::uint8_t f120;   // +0x120: std::uint8_t W  (R/W cited: 0xbb4be63:W, 0xbb4becf:W, 0xbb4bf3a:W)
    std::uint8_t pad0x121[0xf];   // +0x121..+0x12f padding (no observed access)
    std::uint8_t f130;   // +0x130: std::uint8_t W  (R/W cited: 0xbb4be6e:W, 0xbb4beda:W, 0xbb4bf45:W)
    std::uint8_t pad0x131[0x7];   // +0x131..+0x137 padding (no observed access)
    std::uint64_t f138;   // +0x138: std::uint64_t R/W  (R/W cited: 0xbb4b510:W, 0xbb4b637:R, 0xbb4ba57:W, 0xbb4c09b:R)
    std::uint64_t f140;   // +0x140: std::uint64_t R/W  (R/W cited: 0xbb4baf0:W, 0xbb4bec8:R, 0xbb4bef0:W, 0xbb4bf09:R, 0xbb4bf60:W, 0xbb4bf78:R)
    std::uint64_t f148;   // +0x148: std::uint64_t W  (R/W cited: 0xbb4b422:W)
    std::uint8_t f150;   // +0x150: std::uint8_t R/W  (R/W cited: 0xbb4b41b:W, 0xbb4c10f:R)
};
#pragma pack(pop)

// Struct for base register rsp (stack: shadow space and home slots) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bb4b400_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (home slots)
    std::uint64_t f20;   // +0x20: std::uint64_t W  (R/W cited: 0xbb4c12a:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R  (R/W cited: 0xbb4b413:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bb4b400_rdx, data_ptr) == 0x0, "sub_0xbb4b400 rdx+0x0 field");
static_assert(offsetof(sub_bb4b400_rdx, element_base) == 0x8, "sub_0xbb4b400 rdx+0x8 field");
static_assert(sizeof(sub_bb4b400_rdx) >= 0x10, "sub_0xbb4b400 rdx sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r8, max_elements) == 0x0, "sub_0xbb4b400 r8+0x0 field");
static_assert(offsetof(sub_bb4b400_r8, vtable) == 0x8, "sub_0xbb4b400 r8+0x8 field");
static_assert(offsetof(sub_bb4b400_r8, unk_ptr1) == 0x10, "sub_0xbb4b400 r8+0x10 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_start) == 0x18, "sub_0xbb4b400 r8+0x18 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_current) == 0x20, "sub_0xbb4b400 r8+0x20 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_end) == 0x28, "sub_0xbb4b400 r8+0x28 field");
static_assert(offsetof(sub_bb4b400_r8, buffer_capacity) == 0x30, "sub_0xbb4b400 r8+0x30 field");
static_assert(sizeof(sub_bb4b400_r8) >= 0x38, "sub_0xbb4b400 r8 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r12, f0) == 0x0, "sub_0xbb4b400 r12+0x0 field");
static_assert(offsetof(sub_bb4b400_r12, f8) == 0x8, "sub_0xbb4b400 r12+0x8 field");
static_assert(offsetof(sub_bb4b400_r12, f10) == 0x10, "sub_0xbb4b400 r12+0x10 field");
static_assert(offsetof(sub_bb4b400_r12, f18) == 0x18, "sub_0xbb4b400 r12+0x18 field");
static_assert(offsetof(sub_bb4b400_r12, f1c) == 0x1c, "sub_0xbb4b400 r12+0x1c field");
static_assert(offsetof(sub_bb4b400_r12, f20) == 0x20, "sub_0xbb4b400 r12+0x20 field");
static_assert(offsetof(sub_bb4b400_r12, f24) == 0x24, "sub_0xbb4b400 r12+0x24 field");
static_assert(offsetof(sub_bb4b400_r12, f28) == 0x28, "sub_0xbb4b400 r12+0x28 field");
static_assert(offsetof(sub_bb4b400_r12, f2c) == 0x2c, "sub_0xbb4b400 r12+0x2c field");
static_assert(offsetof(sub_bb4b400_r12, f30) == 0x30, "sub_0xbb4b400 r12+0x30 field");
static_assert(offsetof(sub_bb4b400_r12, f34) == 0x34, "sub_0xbb4b400 r12+0x34 field");
static_assert(offsetof(sub_bb4b400_r12, f38) == 0x38, "sub_0xbb4b400 r12+0x38 field");
static_assert(offsetof(sub_bb4b400_r12, f3c) == 0x3c, "sub_0xbb4b400 r12+0x3c field");
static_assert(offsetof(sub_bb4b400_r12, f40) == 0x40, "sub_0xbb4b400 r12+0x40 field");
static_assert(offsetof(sub_bb4b400_r12, f44) == 0x44, "sub_0xbb4b400 r12+0x44 field");
static_assert(offsetof(sub_bb4b400_r12, f48) == 0x48, "sub_0xbb4b400 r12+0x48 field");
static_assert(offsetof(sub_bb4b400_r12, f4c) == 0x4c, "sub_0xbb4b400 r12+0x4c field");
static_assert(offsetof(sub_bb4b400_r12, f50) == 0x50, "sub_0xbb4b400 r12+0x50 field");
static_assert(offsetof(sub_bb4b400_r12, f54) == 0x54, "sub_0xbb4b400 r12+0x54 field");
static_assert(offsetof(sub_bb4b400_r12, f58) == 0x58, "sub_0xbb4b400 r12+0x58 field");
static_assert(offsetof(sub_bb4b400_r12, f5c) == 0x5c, "sub_0xbb4b400 r12+0x5c field");
static_assert(offsetof(sub_bb4b400_r12, f60) == 0x60, "sub_0xbb4b400 r12+0x60 field");
static_assert(offsetof(sub_bb4b400_r12, f64) == 0x64, "sub_0xbb4b400 r12+0x64 field");
static_assert(offsetof(sub_bb4b400_r12, f68) == 0x68, "sub_0xbb4b400 r12+0x68 field");
static_assert(offsetof(sub_bb4b400_r12, f6c) == 0x6c, "sub_0xbb4b400 r12+0x6c field");
static_assert(offsetof(sub_bb4b400_r12, f70) == 0x70, "sub_0xbb4b400 r12+0x70 field");
static_assert(offsetof(sub_bb4b400_r12, f74) == 0x74, "sub_0xbb4b400 r12+0x74 field");
static_assert(offsetof(sub_bb4b400_r12, f78) == 0x78, "sub_0xbb4b400 r12+0x78 field");
static_assert(offsetof(sub_bb4b400_r12, f7c) == 0x7c, "sub_0xbb4b400 r12+0x7c field");
static_assert(offsetof(sub_bb4b400_r12, f80) == 0x80, "sub_0xbb4b400 r12+0x80 field");
static_assert(offsetof(sub_bb4b400_r12, f84) == 0x84, "sub_0xbb4b400 r12+0x84 field");
static_assert(offsetof(sub_bb4b400_r12, f88) == 0x88, "sub_0xbb4b400 r12+0x88 field");
static_assert(offsetof(sub_bb4b400_r12, f8c) == 0x8c, "sub_0xbb4b400 r12+0x8c field");
static_assert(offsetof(sub_bb4b400_r12, f90) == 0x90, "sub_0xbb4b400 r12+0x90 field");
static_assert(offsetof(sub_bb4b400_r12, f94) == 0x94, "sub_0xbb4b400 r12+0x94 field");
static_assert(offsetof(sub_bb4b400_r12, f98) == 0x98, "sub_0xbb4b400 r12+0x98 field");
static_assert(offsetof(sub_bb4b400_r12, f9c) == 0x9c, "sub_0xbb4b400 r12+0x9c field");
static_assert(offsetof(sub_bb4b400_r12, fa0) == 0xa0, "sub_0xbb4b400 r12+0xa0 field");
static_assert(offsetof(sub_bb4b400_r12, fa4) == 0xa4, "sub_0xbb4b400 r12+0xa4 field");
static_assert(offsetof(sub_bb4b400_r12, fa8) == 0xa8, "sub_0xbb4b400 r12+0xa8 field");
static_assert(offsetof(sub_bb4b400_r12, fac) == 0xac, "sub_0xbb4b400 r12+0xac field");
static_assert(offsetof(sub_bb4b400_r12, fb0) == 0xb0, "sub_0xbb4b400 r12+0xb0 field");
static_assert(offsetof(sub_bb4b400_r12, fb4) == 0xb4, "sub_0xbb4b400 r12+0xb4 field");
static_assert(offsetof(sub_bb4b400_r12, fb8) == 0xb8, "sub_0xbb4b400 r12+0xb8 field");
static_assert(offsetof(sub_bb4b400_r12, fbc) == 0xbc, "sub_0xbb4b400 r12+0xbc field");
static_assert(offsetof(sub_bb4b400_r12, fc0) == 0xc0, "sub_0xbb4b400 r12+0xc0 field");
static_assert(offsetof(sub_bb4b400_r12, fc4) == 0xc4, "sub_0xbb4b400 r12+0xc4 field");
static_assert(offsetof(sub_bb4b400_r12, fc8) == 0xc8, "sub_0xbb4b400 r12+0xc8 field");
static_assert(offsetof(sub_bb4b400_r12, fcc) == 0xcc, "sub_0xbb4b400 r12+0xcc field");
static_assert(offsetof(sub_bb4b400_r12, fd0) == 0xd0, "sub_0xbb4b400 r12+0xd0 field");
static_assert(offsetof(sub_bb4b400_r12, fd4) == 0xd4, "sub_0xbb4b400 r12+0xd4 field");
static_assert(offsetof(sub_bb4b400_r12, fe4) == 0xe4, "sub_0xbb4b400 r12+0xe4 field");
static_assert(offsetof(sub_bb4b400_r12, fe8) == 0xe8, "sub_0xbb4b400 r12+0xe8 field");
static_assert(offsetof(sub_bb4b400_r12, ff8) == 0xf8, "sub_0xbb4b400 r12+0xf8 field");
static_assert(offsetof(sub_bb4b400_r12, f100) == 0x100, "sub_0xbb4b400 r12+0x100 field");
static_assert(offsetof(sub_bb4b400_r12, f108) == 0x108, "sub_0xbb4b400 r12+0x108 field");
static_assert(offsetof(sub_bb4b400_r12, f110) == 0x110, "sub_0xbb4b400 r12+0x110 field");
static_assert(offsetof(sub_bb4b400_r12, f118) == 0x118, "sub_0xbb4b400 r12+0x118 field");
static_assert(offsetof(sub_bb4b400_r12, f120) == 0x120, "sub_0xbb4b400 r12+0x120 field");
static_assert(offsetof(sub_bb4b400_r12, f13c) == 0x13c, "sub_0xbb4b400 r12+0x13c field");
static_assert(sizeof(sub_bb4b400_r12) >= 0x13d, "sub_0xbb4b400 r12 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_r14, fc) == 0xc, "sub_0xbb4b400 r14+0xc field");
static_assert(offsetof(sub_bb4b400_r14, f118) == 0x118, "sub_0xbb4b400 r14+0x118 field");
static_assert(sizeof(sub_bb4b400_r14) >= 0x11c, "sub_0xbb4b400 r14 sizeof lower bound");

static_assert(offsetof(sub_bb4b400_rbp, f8) == 0x8, "sub_0xbb4b400 rbp+0x8 field");
static_assert(offsetof(sub_bb4b400_rbp, f10) == 0x10, "sub_0xbb4b400 rbp+0x10 field");
static_assert(offsetof(sub_bb4b400_rbp, f14) == 0x14, "sub_0xbb4b400 rbp+0x14 field");
static_assert(offsetof(sub_bb4b400_rbp, f18) == 0x18, "sub_0xbb4b400 rbp+0x18 field");
static_assert(offsetof(sub_bb4b400_rbp, f1c) == 0x1c, "sub_0xbb4b400 rbp+0x1c field");
static_assert(offsetof(sub_bb4b400_rbp, f20) == 0x20, "sub_0xbb4b400 rbp+0x20 field");
static_assert(offsetof(sub_bb4b400_rbp, f24) == 0x24, "sub_0xbb4b400 rbp+0x24 field");
static_assert(offsetof(sub_bb4b400_rbp, f28) == 0x28, "sub_0xbb4b400 rbp+0x28 field");
static_assert(offsetof(sub_bb4b400_rbp, f2c) == 0x2c, "sub_0xbb4b400 rbp+0x2c field");
static_assert(offsetof(sub_bb4b400_rbp, f30) == 0x30, "sub_0xbb4b400 rbp+0x30 field");
static_assert(offsetof(sub_bb4b400_rbp, f34) == 0x34, "sub_0xbb4b400 rbp+0x34 field");
static_assert(offsetof(sub_bb4b400_rbp, f38) == 0x38, "sub_0xbb4b400 rbp+0x38 field");
static_assert(offsetof(sub_bb4b400_rbp, f3c) == 0x3c, "sub_0xbb4b400 rbp+0x3c field");
static_assert(offsetof(sub_bb4b400_rbp, f40) == 0x40, "sub_0xbb4b400 rbp+0x40 field");
static_assert(offsetof(sub_bb4b400_rbp, f44) == 0x44, "sub_0xbb4b400 rbp+0x44 field");
static_assert(offsetof(sub_bb4b400_rbp, f48) == 0x48, "sub_0xbb4b400 rbp+0x48 field");
static_assert(offsetof(sub_bb4b400_rbp, f4c) == 0x4c, "sub_0xbb4b400 rbp+0x4c field");
static_assert(offsetof(sub_bb4b400_rbp, f50) == 0x50, "sub_0xbb4b400 rbp+0x50 field");
static_assert(offsetof(sub_bb4b400_rbp, f54) == 0x54, "sub_0xbb4b400 rbp+0x54 field");
static_assert(offsetof(sub_bb4b400_rbp, f58) == 0x58, "sub_0xbb4b400 rbp+0x58 field");
static_assert(offsetof(sub_bb4b400_rbp, f5c) == 0x5c, "sub_0xbb4b400 rbp+0x5c field");
static_assert(offsetof(sub_bb4b400_rbp, f60) == 0x60, "sub_0xbb4b400 rbp+0x60 field");
static_assert(offsetof(sub_bb4b400_rbp, f64) == 0x64, "sub_0xbb4b400 rbp+0x64 field");
static_assert(offsetof(sub_bb4b400_rbp, f68) == 0x68, "sub_0xbb4b400 rbp+0x68 field");
static_assert(offsetof(sub_bb4b400_rbp, f6c) == 0x6c, "sub_0xbb4b400 rbp+0x6c field");
static_assert(offsetof(sub_bb4b400_rbp, f70) == 0x70, "sub_0xbb4b400 rbp+0x70 field");
static_assert(offsetof(sub_bb4b400_rbp, f74) == 0x74, "sub_0xbb4b400 rbp+0x74 field");
static_assert(offsetof(sub_bb4b400_rbp, f78) == 0x78, "sub_0xbb4b400 rbp+0x78 field");
static_assert(offsetof(sub_bb4b400_rbp, f7c) == 0x7c, "sub_0xbb4b400 rbp+0x7c field");
static_assert(offsetof(sub_bb4b400_rbp, f80) == 0x80, "sub_0xbb4b400 rbp+0x80 field");
static_assert(offsetof(sub_bb4b400_rbp, f84) == 0x84, "sub_0xbb4b400 rbp+0x84 field");
static_assert(offsetof(sub_bb4b400_rbp, f88) == 0x88, "sub_0xbb4b400 rbp+0x88 field");
static_assert(offsetof(sub_bb4b400_rbp, f8c) == 0x8c, "sub_0xbb4b400 rbp+0x8c field");
static_assert(offsetof(sub_bb4b400_rbp, f90) == 0x90, "sub_0xbb4b400 rbp+0x90 field");
static_assert(offsetof(sub_bb4b400_rbp, f94) == 0x94, "sub_0xbb4b400 rbp+0x94 field");
static_assert(offsetof(sub_bb4b400_rbp, f98) == 0x98, "sub_0xbb4b400 rbp+0x98 field");
static_assert(offsetof(sub_bb4b400_rbp, f9c) == 0x9c, "sub_0xbb4b400 rbp+0x9c field");
static_assert(offsetof(sub_bb4b400_rbp, fa0) == 0xa0, "sub_0xbb4b400 rbp+0xa0 field");
static_assert(offsetof(sub_bb4b400_rbp, fa4) == 0xa4, "sub_0xbb4b400 rbp+0xa4 field");
static_assert(offsetof(sub_bb4b400_rbp, fa8) == 0xa8, "sub_0xbb4b400 rbp+0xa8 field");
static_assert(offsetof(sub_bb4b400_rbp, fac) == 0xac, "sub_0xbb4b400 rbp+0xac field");
static_assert(offsetof(sub_bb4b400_rbp, fb0) == 0xb0, "sub_0xbb4b400 rbp+0xb0 field");
static_assert(offsetof(sub_bb4b400_rbp, fb4) == 0xb4, "sub_0xbb4b400 rbp+0xb4 field");
static_assert(offsetof(sub_bb4b400_rbp, fb8) == 0xb8, "sub_0xbb4b400 rbp+0xb8 field");
static_assert(offsetof(sub_bb4b400_rbp, fbc) == 0xbc, "sub_0xbb4b400 rbp+0xbc field");
static_assert(offsetof(sub_bb4b400_rbp, fc0) == 0xc0, "sub_0xbb4b400 rbp+0xc0 field");
static_assert(offsetof(sub_bb4b400_rbp, fc4) == 0xc4, "sub_0xbb4b400 rbp+0xc4 field");
static_assert(offsetof(sub_bb4b400_rbp, fc8) == 0xc8, "sub_0xbb4b400 rbp+0xc8 field");
static_assert(offsetof(sub_bb4b400_rbp, fe0) == 0xe0, "sub_0xbb4b400 rbp+0xe0 field");
static_assert(offsetof(sub_bb4b400_rbp, ff0) == 0xf0, "sub_0xbb4b400 rbp+0xf0 field");
static_assert(offsetof(sub_bb4b400_rbp, ff8) == 0xf8, "sub_0xbb4b400 rbp+0xf8 field");
static_assert(offsetof(sub_bb4b400_rbp, f110) == 0x110, "sub_0xbb4b400 rbp+0x110 field");
static_assert(offsetof(sub_bb4b400_rbp, f118) == 0x118, "sub_0xbb4b400 rbp+0x118 field");
static_assert(offsetof(sub_bb4b400_rbp, f120) == 0x120, "sub_0xbb4b400 rbp+0x120 field");
static_assert(offsetof(sub_bb4b400_rbp, f130) == 0x130, "sub_0xbb4b400 rbp+0x130 field");
static_assert(offsetof(sub_bb4b400_rbp, f138) == 0x138, "sub_0xbb4b400 rbp+0x138 field");
static_assert(offsetof(sub_bb4b400_rbp, f140) == 0x140, "sub_0xbb4b400 rbp+0x140 field");
static_assert(offsetof(sub_bb4b400_rbp, f148) == 0x148, "sub_0xbb4b400 rbp+0x148 field");
static_assert(offsetof(sub_bb4b400_rbp, f150) == 0x150, "sub_0xbb4b400 rbp+0x150 field");
static_assert(sizeof(sub_bb4b400_rbp) >= 0x151, "sub_0xbb4b400 rbp sizeof lower bound");

static_assert(offsetof(sub_bb4b400_rsp, f20) == 0x20, "sub_0xbb4b400 rsp+0x20 field");
static_assert(offsetof(sub_bb4b400_rsp, f80) == 0x80, "sub_0xbb4b400 rsp+0x80 field");
static_assert(sizeof(sub_bb4b400_rsp) >= 0x81, "sub_0xbb4b400 rsp sizeof lower bound");

// Forward declarations for callees not in the lift set
extern "C" void sub_75740();
extern "C" void sub_9bc830(std::uint64_t);
extern "C" void sub_6758CD0(void*, void*);
extern "C" void sub_BC024D0(void*);
extern "C" void sub_E935700(void*, void*, void*, void*);
extern "C" void sub_EEC6DE0(void*, void*, std::uint64_t);

// Signature (x64 Microsoft ABI) - first 4 args in RCX, RDX, R8, R9
// RCX = self (unused), RDX = a1 (render command context), R8 = a2 (render pass state), R9 = arg3
uintptr_t sub_bb4b400(void* self, void* a1, void* a2, std::uint64_t arg3);

} // namespace native::helpers