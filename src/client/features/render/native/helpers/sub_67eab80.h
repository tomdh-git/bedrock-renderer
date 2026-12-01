#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_67eab80, reverse-engineered from the disassembly
// of [0x67eab80, 0x67eb0e4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67eab80_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 88,slot 193,slot 208,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67eabe8:R, 0x67eac32:R, 0x67eac90:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67eab80_rdx {
    std::uint16_t f0;   // // +0x00: std::uint16_t R/W  (R/W cited: 0x67eac0a:R, 0x67eac0e:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67eab80_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 88,slot 193,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67eacb5:R, 0x67eacf8:R, 0x67ead1d:W, 0x67ead6e:R, 0x67eada9:R, 0x67eadd4:W, 0x67eae3f:R, 0x67eae7b:R, 0x67eaebd:R, 0x67eaeef:R, 0x67eaf15:W, 0x67eaf4e:R, 0x67eaf8a:R, 0x67eafcc:R, 0x67eaff7:R)
    // // +0x04: float W  (R/W cited: 0x67eaf1e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R/W  (R/W cited: 0x67ead20:R, 0x67eaf28:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67eadce:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67eaddb:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67eade3:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67eaded:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67eadf7:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67eae01:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67eae12:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67eae16:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67eae1a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67ead35:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67eab80_r9 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 88,slot 193,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67ead1a:R, 0x67eadd1:R, 0x67eaf11:R)
    // // +0x04: float R  (R/W cited: 0x67eaf19:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R  (R/W cited: 0x67ead24:R, 0x67eaf23:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67eadcb:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67eadd7:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67eadde:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67eade8:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67eadf2:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67eadfc:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67eae06:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67eae0a:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67eae0e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 88,slot 193,slot 208,slot 235,slot 238,slot 262  (R/W cited: 0x67ead2e:R, 0x67ead3c:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct FrameData {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67eb03c:R, 0x67eb075:R, 0x67eb0c4:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67eb087:R, 0x67eb0a3:RW)
    void* vtable10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 88,slot 193,slot 208,slot 235,slot 238,slot 262,slot 277  (R/W cited: 0x67eabeb:R, 0x67eac35:R, 0x67eac93:R, 0x67eacb8:R, 0x67eacfb:R, 0x67ead71:R, 0x67eadac:R, 0x67eae42:R, 0x67eae7e:R, 0x67eaec0:R, 0x67eaef2:R, 0x67eaf51:R, 0x67eaf8d:R, 0x67eafcf:R, 0x67eaff7:R, 0x67eb03f:R, 0x67eb078:R, 0x67eb08b:R, 0x67eb0c7:R)
    std::uint8_t pad0x18[0x2a0];   // +0x18..+0x2b7 padding (no observed access)
    std::uint32_t pool_2b8_head;   // // +0x2b8: std::uint32_t R  (R/W cited: 0x67eafb8:R, 0x67eafde:R)
    std::uint8_t pad0x2bc[0x4];   // +0x2bc..+0x2bf padding (no observed access)
    std::uint64_t pool_2c0_tail;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x67eaf9c:R, 0x67eafaf:W, 0x67eafe6:R)
    std::uint8_t pool_2c8_cap;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x67eafa3:R)
    std::uint8_t pad0x2c9[0x337];   // +0x2c9..+0x5ff padding (no observed access)
    std::uint32_t pool_600_head;   // // +0x600: std::uint32_t R  (R/W cited: 0x67eb05c:R)
    std::uint8_t pad0x604[0x4];   // +0x604..+0x607 padding (no observed access)
    std::uint64_t pool_608_tail;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x67eb009:R, 0x67eb01c:W, 0x67eb064:R)
    std::uint8_t pool_610_cap;   // // +0x610: std::uint8_t R  (R/W cited: 0x67eb010:R)
    std::uint8_t pad0x611[0x37];   // +0x611..+0x647 padding (no observed access)
    std::uint8_t pool_648_head;   // // +0x648: std::uint8_t R  (R/W cited: 0x67eac82:R, 0x67eacd5:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t pool_650_tail;   // // +0x650: std::uint32_t R  (R/W cited: 0x67eaccf:R)
    std::uint8_t pad0x654[0x24];   // +0x654..+0x677 padding (no observed access)
    std::uint8_t pool_678_head;   // // +0x678: std::uint8_t R  (R/W cited: 0x67eaf37:R, 0x67eaf6e:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t pool_680_tail;   // // +0x680: std::uint64_t R/RW  (R/W cited: 0x67eaf01:R, 0x67eaf2d:RW, 0x67eaf68:R)
    std::uint8_t pool_688_cap;   // // +0x688: std::uint8_t R  (R/W cited: 0x67eaf08:R)
    std::uint8_t pad0x689[0xc7];   // +0x689..+0x74f padding (no observed access)
    std::uint8_t pool_750_head;   // // +0x750: std::uint8_t R  (R/W cited: 0x67eae28:R, 0x67eae5f:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t pool_758_tail;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67eadbb:R, 0x67eae1e:RW, 0x67eae59:R)
    std::uint8_t pool_760_cap;   // // +0x760: std::uint8_t R  (R/W cited: 0x67eadc2:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t pool_768_head;   // // +0x768: std::uint8_t R  (R/W cited: 0x67ead54:R, 0x67ead86:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t pool_770_tail;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67ead0a:R, 0x67ead47:RW, 0x67ead80:R)
    std::uint8_t pool_778_cap;   // // +0x778: std::uint8_t R  (R/W cited: 0x67ead11:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t pool_780_head;   // // +0x780: std::uint8_t R  (R/W cited: 0x67eac58:R, 0x67eac6d:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t pool_788_tail;   // // +0x788: std::uint32_t R  (R/W cited: 0x67eac67:R)
    std::uint8_t pad0x78c[0x9c];   // +0x78c..+0x827 padding (no observed access)
    std::uint32_t pool_828_head;   // // +0x828: std::uint32_t R  (R/W cited: 0x67eaea9:R, 0x67eaed6:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t pool_830_tail;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x67eae8d:R, 0x67eaea0:W, 0x67eaede:R)
    std::uint8_t pool_838_cap;   // // +0x838: std::uint8_t R  (R/W cited: 0x67eae94:R)
    std::uint8_t pad0x839[0x67];   // +0x839..+0x89f padding (no observed access)
    std::uint8_t pool_8a0_head;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67eac1b:R, 0x67eac4a:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t pool_8a8_tail;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67eabfa:R, 0x67eac11:RW, 0x67eac44:R)
    std::uint8_t pool_8b0_cap;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67eac01:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67eab80_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67eabc9:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67eabc5:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67eabc1:W)
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x67eabbd:W)
    // // +0x36: std::uint8_t W  (R/W cited: 0x67eafec:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x67eabb9:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x67eabb5:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x67eabb1:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // // +0x77: std::uint8_t R/W  (R/W cited: 0x67eabf7:W, 0x67eac39:R, 0x67eac9f:W, 0x67eacbc:R, 0x67ead07:W, 0x67ead75:R, 0x67eadb8:W, 0x67eae46:R, 0x67eae8a:W, 0x67eaec4:R, 0x67eaefe:W, 0x67eaf55:R, 0x67eaf99:W, 0x67eafd3:R, 0x67eb006:W, 0x67eb043:R, 0x67eb084:W, 0x67eb0cb:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x67eab95:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67eacdb:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67ead8c:R)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x67eaecf:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67eab80_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67eab8d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67eab80_rcx, f0) == 0x0, "sub_0x67eab80 rcx+0x0 field");
static_assert(sizeof(sub_67eab80_rcx) >= 0x8, "sub_0x67eab80 rcx sizeof lower bound");

static_assert(offsetof(sub_67eab80_rdx, f0) == 0x0, "sub_0x67eab80 rdx+0x0 field");
static_assert(sizeof(sub_67eab80_rdx) >= 0x2, "sub_0x67eab80 rdx sizeof lower bound");

static_assert(offsetof(sub_67eab80_r8, f0) == 0x0, "sub_0x67eab80 r8+0x0 field");
static_assert(offsetof(sub_67eab80_r8, f10) == 0x10, "sub_0x67eab80 r8+0x10 field");
static_assert(offsetof(sub_67eab80_r8, f14) == 0x14, "sub_0x67eab80 r8+0x14 field");
static_assert(offsetof(sub_67eab80_r8, f18) == 0x18, "sub_0x67eab80 r8+0x18 field");
static_assert(offsetof(sub_67eab80_r8, f1c) == 0x1c, "sub_0x67eab80 r8+0x1c field");
static_assert(offsetof(sub_67eab80_r8, f20) == 0x20, "sub_0x67eab80 r8+0x20 field");
static_assert(offsetof(sub_67eab80_r8, f24) == 0x24, "sub_0x67eab80 r8+0x24 field");
static_assert(offsetof(sub_67eab80_r8, f28) == 0x28, "sub_0x67eab80 r8+0x28 field");
static_assert(offsetof(sub_67eab80_r8, f38) == 0x38, "sub_0x67eab80 r8+0x38 field");
static_assert(offsetof(sub_67eab80_r8, f80) == 0x80, "sub_0x67eab80 r8+0x80 field");
static_assert(sizeof(sub_67eab80_r8) >= 0x81, "sub_0x67eab80 r8 sizeof lower bound");

static_assert(offsetof(sub_67eab80_r9, f0) == 0x0, "sub_0x67eab80 r9+0x0 field");
static_assert(offsetof(sub_67eab80_r9, f10) == 0x10, "sub_0x67eab80 r9+0x10 field");
static_assert(offsetof(sub_67eab80_r9, f14) == 0x14, "sub_0x67eab80 r9+0x14 field");
static_assert(offsetof(sub_67eab80_r9, f18) == 0x18, "sub_0x67eab80 r9+0x18 field");
static_assert(offsetof(sub_67eab80_r9, f1c) == 0x1c, "sub_0x67eab80 r9+0x1c field");
static_assert(offsetof(sub_67eab80_r9, f20) == 0x20, "sub_0x67eab80 r9+0x20 field");
static_assert(offsetof(sub_67eab80_r9, f24) == 0x24, "sub_0x67eab80 r9+0x24 field");
static_assert(offsetof(sub_67eab80_r9, f28) == 0x28, "sub_0x67eab80 r9+0x28 field");
static_assert(offsetof(sub_67eab80_r9, f38) == 0x38, "sub_0x67eab80 r9+0x38 field");
static_assert(offsetof(sub_67eab80_r9, f80) == 0x80, "sub_0x67eab80 r9+0x80 field");
static_assert(sizeof(sub_67eab80_r9) >= 0x88, "sub_0x67eab80 r9 sizeof lower bound");

static_assert(offsetof(FrameData, f0) == 0x0, "sub_0x67eab80 rax+0x0 field");
static_assert(offsetof(FrameData, f8) == 0x8, "sub_0x67eab80 rax+0x8 field");
static_assert(offsetof(FrameData, vtable10) == 0x10, "sub_0x67eab80 rax+0x10 field");
static_assert(offsetof(FrameData, pool_2b8_head) == 0x2b8, "sub_0x67eab80 rax+0x2b8 field");
static_assert(offsetof(FrameData, pool_2c0_tail) == 0x2c0, "sub_0x67eab80 rax+0x2c0 field");
static_assert(offsetof(FrameData, pool_2c8_cap) == 0x2c8, "sub_0x67eab80 rax+0x2c8 field");
static_assert(offsetof(FrameData, pool_600_head) == 0x600, "sub_0x67eab80 rax+0x600 field");
static_assert(offsetof(FrameData, pool_608_tail) == 0x608, "sub_0x67eab80 rax+0x608 field");
static_assert(offsetof(FrameData, pool_610_cap) == 0x610, "sub_0x67eab80 rax+0x610 field");
static_assert(offsetof(FrameData, pool_648_head) == 0x648, "sub_0x67eab80 rax+0x648 field");
static_assert(offsetof(FrameData, pool_650_tail) == 0x650, "sub_0x67eab80 rax+0x650 field");
static_assert(offsetof(FrameData, pool_678_head) == 0x678, "sub_0x67eab80 rax+0x678 field");
static_assert(offsetof(FrameData, pool_680_tail) == 0x680, "sub_0x67eab80 rax+0x680 field");
static_assert(offsetof(FrameData, pool_688_cap) == 0x688, "sub_0x67eab80 rax+0x688 field");
static_assert(offsetof(FrameData, pool_750_head) == 0x750, "sub_0x67eab80 rax+0x750 field");
static_assert(offsetof(FrameData, pool_758_tail) == 0x758, "sub_0x67eab80 rax+0x758 field");
static_assert(offsetof(FrameData, pool_760_cap) == 0x760, "sub_0x67eab80 rax+0x760 field");
static_assert(offsetof(FrameData, pool_768_head) == 0x768, "sub_0x67eab80 rax+0x768 field");
static_assert(offsetof(FrameData, pool_770_tail) == 0x770, "sub_0x67eab80 rax+0x770 field");
static_assert(offsetof(FrameData, pool_778_cap) == 0x778, "sub_0x67eab80 rax+0x778 field");
static_assert(offsetof(FrameData, pool_780_head) == 0x780, "sub_0x67eab80 rax+0x780 field");
static_assert(offsetof(FrameData, pool_788_tail) == 0x788, "sub_0x67eab80 rax+0x788 field");
static_assert(offsetof(FrameData, pool_828_head) == 0x828, "sub_0x67eab80 rax+0x828 field");
static_assert(offsetof(FrameData, pool_830_tail) == 0x830, "sub_0x67eab80 rax+0x830 field");
static_assert(offsetof(FrameData, pool_838_cap) == 0x838, "sub_0x67eab80 rax+0x838 field");
static_assert(offsetof(FrameData, pool_8a0_head) == 0x8a0, "sub_0x67eab80 rax+0x8a0 field");
static_assert(offsetof(FrameData, pool_8a8_tail) == 0x8a8, "sub_0x67eab80 rax+0x8a8 field");
static_assert(offsetof(FrameData, pool_8b0_cap) == 0x8b0, "sub_0x67eab80 rax+0x8b0 field");
static_assert(sizeof(FrameData) >= 0x8b1, "sub_0x67eab80 rax sizeof lower bound");

static_assert(offsetof(sub_67eab80_rbp, f0) == 0x0, "sub_0x67eab80 rbp+0x0 field");
static_assert(offsetof(sub_67eab80_rbp, f10) == 0x10, "sub_0x67eab80 rbp+0x10 field");
static_assert(offsetof(sub_67eab80_rbp, f20) == 0x20, "sub_0x67eab80 rbp+0x20 field");
static_assert(offsetof(sub_67eab80_rbp, f30) == 0x30, "sub_0x67eab80 rbp+0x30 field");
static_assert(offsetof(sub_67eab80_rbp, f40) == 0x40, "sub_0x67eab80 rbp+0x40 field");
static_assert(offsetof(sub_67eab80_rbp, f50) == 0x50, "sub_0x67eab80 rbp+0x50 field");
static_assert(offsetof(sub_67eab80_rbp, f60) == 0x60, "sub_0x67eab80 rbp+0x60 field");
static_assert(offsetof(sub_67eab80_rbp, f77) == 0x77, "sub_0x67eab80 rbp+0x77 field");
static_assert(offsetof(sub_67eab80_rbp, f78) == 0x78, "sub_0x67eab80 rbp+0x78 field");
static_assert(offsetof(sub_67eab80_rbp, fd0) == 0xd0, "sub_0x67eab80 rbp+0xd0 field");
static_assert(offsetof(sub_67eab80_rbp, fd8) == 0xd8, "sub_0x67eab80 rbp+0xd8 field");
static_assert(offsetof(sub_67eab80_rbp, fe0) == 0xe0, "sub_0x67eab80 rbp+0xe0 field");
static_assert(sizeof(sub_67eab80_rbp) >= 0xe8, "sub_0x67eab80 rbp sizeof lower bound");

static_assert(offsetof(sub_67eab80_rsp, f80) == 0x80, "sub_0x67eab80 rsp+0x80 field");
static_assert(sizeof(sub_67eab80_rsp) >= 0x81, "sub_0x67eab80 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67eab80  push rbp; 0x67eab81  push r14; 0x67eab83  push rsi; 0x67eab84  push rdi
// Args: rcx=self, rdx=a2, r8=a3, r9=a4. Return value not used (always 0).
uintptr_t sub_67eab80(void* self, void* a2, void* a3, void* a4);

} // namespace native::helpers