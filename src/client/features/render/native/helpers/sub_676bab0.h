#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676bab0, reverse-engineered from the disassembly
// of [0x676bab0, 0x676c117), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are assigned
// from the access pattern (field meaning is [open]). One struct per base register that is
// dereferenced. The struct is packed (#pragma pack(1)) so every declared field sits exactly
// at its observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the heap allocator interface object, read via [rcx] then
// [rax+0x10] for vtable calls through data slot 0xF99FFA0). [proven base]
#pragma pack(push, 1)
struct sub_676bab0_rcx {
    void* f0;   // +0x00: void* R  vtable-call slot(s) slot 0 (R/W cited: 0x676bb49:R)
};
#pragma pack(pop)

// Struct for base register rdx (the allocator interface object read the same way as rcx).
// [proven base]
#pragma pack(push, 1)
struct sub_676bab0_rdx {
    void* f0;   // +0x00: void* R  vtable-call slot(s) slot 0 (many cites)
};
#pragma pack(pop)

// Struct for base register r8 (an item/element object 0x88 bytes: vtable ptr at +0x00,
// byte at +0x08, qword at +0x80). [proven base]
#pragma pack(push, 1)
struct sub_676bab0_r8 {
    void* f0;   // +0x00: void* R  vtable ptr (R/W cited: 0x676bbfd:R)
    std::uint8_t f8;   // +0x08: std::uint8_t R (R/W cited: 0x676bc07:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // +0x80: void* R/W (R/W cited: 0x676bc11:R, 0x676bc1f:W)
};
#pragma pack(pop)

// Struct for base register r9 (the DrawItem pool state object 0x8b9 bytes).
// Touches: +0x00 qword copy, +0x10 u32 count, +0x14 u8, +0x18-0x24 floats,
// +0x28-0x47 qword blocks, +0x80 u8 byte write, plus per-element count offsets
// 0x648/0x650, 0x660/0x668, 0x750/0x758/0x760/0x768/0x770/0x778,
// 0x858/0x860/0x868, 0x8a0/0x8a8/0x8b0, 0x690/0x698/0x6a0,
// 0x300/0x308/0x310, 0x570/0x578/0x580, 0x1f8/0x200/0x208,
// 0x6d8/0x6e0/0x6e8, 0x698/0x698... wait 0x698/0x6a0 already, plus 0x200/0x208.
// [proven base]
#pragma pack(push, 1)
struct sub_676bab0_r9 {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] R/W (R/W cited: 0x676bc00:W, 0x676bcb4:R, 0x676bcb7:W, 0x676bd87:R, 0x676bd8a:W, 0x676beee:R, 0x676bef1:W)
    // +0x08: std::uint8_t R (R/W cited: 0x676bc03:R) overlaps f0[1]; no separate field (subsumed).
    std::uint32_t f10;   // +0x10: std::uint32_t R/W (R/W cited: 0x676bcae:R, 0x676bcb1:W)
    std::uint8_t f14;   // +0x14: std::uint8_t R/W (R/W cited: 0x676bcba:R, 0x676bcbe:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // +0x18: float R/W (R/W cited: 0x676bcc1:R, 0x676bcc6:W)
    float f1c;   // +0x1c: float R/W (R/W cited: 0x676bccb:R, 0x676bcd0:W)
    float f20;   // +0x20: float R/W (R/W cited: 0x676bcd5:R, 0x676bcda:W)
    float f24;   // +0x24: float R/W (R/W cited: 0x676bcdf:R, 0x676bce4:W)
    std::uint64_t f28[2];   // +0x28: std::uint64_t[2] R/W (R/W cited: 0x676bce9:R, 0x676bcf5:W)
    std::uint64_t f38[2];   // +0x38: std::uint64_t[2] R/W (R/W cited: 0x676bced:R, 0x676bcf9:W)
    // +0x47: std::uint64_t[2] R/W (R/W cited: 0x676bcf1:R, 0x676bcfd:W) overlaps f38 at +0x47; no separate field.
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t W (R/W cited: 0x676bc18:W)
    std::uint8_t pad0x81[0x5c7];   // +0x81..+0x647 padding (no observed access)

    // Per-element count pairs (cur, cap) used by the element-count arithmetic:
    // 0x648/0x650, 0x660/0x668, 0x750/0x758, 0x768/0x770/0x778, 0x858/0x860/0x868,
    // 0x8a0/0x8a8/0x8b0, 0x690/0x698/0x6a0, 0x300/0x308/0x310, 0x570/0x578/0x580,
    // 0x1f8/0x200/0x208, 0x6d8/0x6e0/0x6e8.
    std::uint8_t f648;   // +0x648: std::uint8_t R (R/W cited: 0x676bb3b:R, 0x676bb8d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding
    std::uint32_t f650;   // +0x650: std::uint32_t R (R/W cited: 0x676bb87:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding
    std::uint8_t f660;   // +0x660: std::uint8_t R (R/W cited: 0x676bba2:R, 0x676bbbf:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding
    std::uint32_t f668;   // +0x668: std::uint32_t R (R/W cited: 0x676bbb9:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding
    std::uint8_t f690;   // +0x690: std::uint8_t R (R/W cited: 0x676befe:R, 0x676bf2d:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding
    void* f698;   // +0x698: void* R/RW (R/W cited: 0x676bede:R, 0x676bef4:RW, 0x676bf27:R)
    std::uint8_t f6a0;   // +0x6a0: std::uint8_t R (R/W cited: 0x676bee5:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding
    std::uint32_t f6d8;   // +0x6d8: std::uint32_t R (R/W cited: 0x676be09:R, 0x676be37:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding
    void* f6e0;   // +0x6e0: void* R/W (R/W cited: 0x676bded:R, 0x676be00:W, 0x676be3f:R)
    std::uint8_t f6e8;   // +0x6e8: std::uint8_t R (R/W cited: 0x676bdf4:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding
    std::uint8_t f750;   // +0x750: std::uint8_t R (R/W cited: 0x676bd0b:R, 0x676bd42:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding
    void* f758;   // +0x758: void* R/RW (R/W cited: 0x676bc9e:R, 0x676bd01:RW, 0x676bd3c:R)
    std::uint8_t f760;   // +0x760: std::uint8_t R (R/W cited: 0x676bca5:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding
    std::uint8_t f768;   // +0x768: std::uint8_t R (R/W cited: 0x676bc37:R, 0x676bc69:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding
    std::uint64_t f770;   // +0x770: std::uint64_t R/RW (R/W cited: 0x676bbed:R, 0x676bc2a:RW, 0x676bc63:R)
    std::uint8_t f778;   // +0x778: std::uint8_t R (R/W cited: 0x676bbf4:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding
    std::uint8_t f780;   // +0x780: std::uint8_t R (R/W cited: 0x676bb11:R, 0x676bb26:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding
    std::uint32_t f788;   // +0x788: std::uint32_t R (R/W cited: 0x676bb20:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding
    std::uint32_t f858;   // +0x858: std::uint32_t R (R/W cited: 0x676bfeb:R, 0x676c011:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding
    void* f860;   // +0x860: void* R/W (R/W cited: 0x676bfcf:R, 0x676bfe2:W, 0x676c019:R)
    std::uint8_t f868;   // +0x868: std::uint8_t R (R/W cited: 0x676bfd6:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding
    std::uint8_t f8a0;   // +0x8a0: std::uint8_t R (R/W cited: 0x676bd97:R, 0x676bdc6:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding
    void* f8a8;   // +0x8a8: void* R/RW (R/W cited: 0x676bd77:R, 0x676bd8d:RW, 0x676bdc0:R)
    std::uint8_t f8b0;   // +0x8b0: std::uint8_t R (R/W cited: 0x676bd7e:R)
};
#pragma pack(pop)

// Struct for base register rax (a large state object 0x8b1 bytes touched at many offsets).
// [proven base]
#pragma pack(push, 1)
struct sub_676bab0_rax {
    void* f0;   // +0x00: void* R (R/W cited: 0x676c06f:R, 0x676c0a8:R, 0x676c0f7:R)
    void* f8;   // +0x08: void* R/RW (R/W cited: 0x676c0ba:R, 0x676c0d6:RW)
    void* f10;   // +0x10: void* R (many cites)
    std::uint8_t pad0x18[0x1e0];   // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // +0x1f8: std::uint32_t R (R/W cited: 0x676be7e:R, 0x676beb3:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding
    void* f200;   // +0x200: void* R/W (R/W cited: 0x676be62:R, 0x676be75:W, 0x676bebb:R)
    std::uint8_t f208;   // +0x208: std::uint8_t R (R/W cited: 0x676be69:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding
    std::uint32_t f300;   // +0x300: std::uint32_t R (R/W cited: 0x676bf70:R, 0x676bfa4:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding
    void* f308;   // +0x308: void* R/W (R/W cited: 0x676bf54:R, 0x676bf67:W, 0x676bfac:R)
    std::uint8_t f310;   // +0x310: std::uint8_t R (R/W cited: 0x676bf5b:R)
    std::uint8_t pad0x311[0x25f];   // +0x311..+0x56f padding
    std::uint32_t f570;   // +0x570: std::uint32_t R (R/W cited: 0x676c08f:R)
    std::uint8_t pad0x574[0x4];   // +0x574..+0x577 padding
    std::uint64_t f578;   // +0x578: std::uint64_t R/W (R/W cited: 0x676c03c:R, 0x676c04f:W, 0x676c097:R)
    std::uint8_t f580;   // +0x580: std::uint8_t R (R/W cited: 0x676c043:R)
    std::uint8_t pad0x581[0xc7];   // +0x581..+0x647 padding
    std::uint8_t f648;   // +0x648: std::uint8_t R (R/W cited: 0x676bb3b:R, 0x676bb8d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding
    std::uint32_t f650;   // +0x650: std::uint32_t R (R/W cited: 0x676bb87:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding
    std::uint8_t f660;   // +0x660: std::uint8_t R (R/W cited: 0x676bba2:R, 0x676bbbf:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding
    std::uint32_t f668;   // +0x668: std::uint32_t R (R/W cited: 0x676bbb9:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding
    std::uint8_t f690;   // +0x690: std::uint8_t R (R/W cited: 0x676befe:R, 0x676bf2d:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding
    void* f698;   // +0x698: void* R/RW (R/W cited: 0x676bede:R, 0x676bef4:RW, 0x676bf27:R)
    std::uint8_t f6a0;   // +0x6a0: std::uint8_t R (R/W cited: 0x676bee5:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding
    std::uint32_t f6d8;   // +0x6d8: std::uint32_t R (R/W cited: 0x676be09:R, 0x676be37:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding
    void* f6e0;   // +0x6e0: void* R/W (R/W cited: 0x676bded:R, 0x676be00:W, 0x676be3f:R)
    std::uint8_t f6e8;   // +0x6e8: std::uint8_t R (R/W cited: 0x676bdf4:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding
    std::uint8_t f750;   // +0x750: std::uint8_t R (R/W cited: 0x676bd0b:R, 0x676bd42:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding
    void* f758;   // +0x758: void* R/RW (R/W cited: 0x676bc9e:R, 0x676bd01:RW, 0x676bd3c:R)
    std::uint8_t f760;   // +0x760: std::uint8_t R (R/W cited: 0x676bca5:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding
    std::uint8_t f768;   // +0x768: std::uint8_t R (R/W cited: 0x676bc37:R, 0x676bc69:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding
    std::uint64_t f770;   // +0x770: std::uint64_t R/RW (R/W cited: 0x676bbed:R, 0x676bc2a:RW, 0x676bc63:R)
    std::uint8_t f778;   // +0x778: std::uint8_t R (R/W cited: 0x676bbf4:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding
    std::uint8_t f780;   // +0x780: std::uint8_t R (R/W cited: 0x676bb11:R, 0x676bb26:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding
    std::uint32_t f788;   // +0x788: std::uint32_t R (R/W cited: 0x676bb20:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding
    std::uint32_t f858;   // +0x858: std::uint32_t R (R/W cited: 0x676bfeb:R, 0x676c011:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding
    void* f860;   // +0x860: void* R/W (R/W cited: 0x676bfcf:R, 0x676bfe2:W, 0x676c019:R)
    std::uint8_t f868;   // +0x868: std::uint8_t R (R/W cited: 0x676bfd6:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding
    std::uint8_t f8a0;   // +0x8a0: std::uint8_t R (R/W cited: 0x676bd97:R, 0x676bdc6:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding
    void* f8a8;   // +0x8a8: void* R/RW (R/W cited: 0x676bd77:R, 0x676bd8d:RW, 0x676bdc0:R)
    std::uint8_t f8b0;   // +0x8b0: std::uint8_t R (R/W cited: 0x676bd7e:R)
};
#pragma pack(pop)

// Struct for base register rbp (the stack frame 0xf0 bytes).
// [proven base]
#pragma pack(push, 1)
struct sub_676bab0_rbp {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W (R/W cited: 0x676baf9:W)
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W (R/W cited: 0x676baf5:W)
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W (R/W cited: 0x676baf1:W)
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W (R/W cited: 0x676baed:W, 0x676bfb2:W)
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W (R/W cited: 0x676bae9:W)
    // +0x46: std::uint8_t W (R/W cited: 0x676bec1:W) overlaps f30; no separate field.
    std::uint64_t f50[2];   // +0x50: std::uint64_t[2] W (R/W cited: 0x676bae5:W)
    std::uint64_t f60[2];   // +0x60: std::uint64_t[2] W (R/W cited: 0x676bae1:W)
    std::uint8_t pad0x70[0x7];   // +0x70..+0x76 padding (no observed access)
    std::uint8_t f77;   // +0x77: std::uint8_t R/W (many cites - the "call index"/cookie byte)
    std::uint64_t f78;   // +0x78: std::uint64_t W (R/W cited: 0x676bac5:W)
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;   // +0xd0: std::uint64_t R (R/W cited: 0x676bb80:R)
    std::uint64_t fd8;   // +0xd8: std::uint64_t R (R/W cited: 0x676bc6f:R)
    std::uint64_t fe0;   // +0xe0: std::uint64_t R (R/W cited: 0x676bd48:R)
    std::uint64_t fe8;   // +0xe8: std::uint64_t R (R/W cited: 0x676bea4:R)
};
#pragma pack(pop)

// Struct for base register rsp (the home slot area). Only +0x80 observed.
#pragma pack(push, 1)
struct sub_676bab0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // +0x80: std::uint8_t R (R/W cited: 0x676babd:R)
};
#pragma pack(pop)

// offsetof static_asserts for every field read or written.

static_assert(offsetof(sub_676bab0_rcx, f0) == 0x0, "sub_0x676bab0 rcx+0x0 field");
static_assert(sizeof(sub_676bab0_rcx) >= 0x8, "sub_0x676bab0 rcx sizeof lower bound");

static_assert(offsetof(sub_676bab0_rdx, f0) == 0x0, "sub_0x676bab0 rdx+0x0 field");
static_assert(sizeof(sub_676bab0_rdx) >= 0x8, "sub_0x676bab0 rdx sizeof lower bound");

static_assert(offsetof(sub_676bab0_r8, f0) == 0x0, "sub_0x676bab0 r8+0x0 field");
static_assert(offsetof(sub_676bab0_r8, f8) == 0x8, "sub_0x676bab0 r8+0x8 field");
static_assert(offsetof(sub_676bab0_r8, f80) == 0x80, "sub_0x676bab0 r8+0x80 field");
static_assert(sizeof(sub_676bab0_r8) >= 0x88, "sub_0x676bab0 r8 sizeof lower bound");

static_assert(offsetof(sub_676bab0_r9, f0) == 0x0, "sub_0x676bab0 r9+0x0 field");
static_assert(offsetof(sub_676bab0_r9, f10) == 0x10, "sub_0x676bab0 r9+0x10 field");
static_assert(offsetof(sub_676bab0_r9, f14) == 0x14, "sub_0x676bab0 r9+0x14 field");
static_assert(offsetof(sub_676bab0_r9, f18) == 0x18, "sub_0x676bab0 r9+0x18 field");
static_assert(offsetof(sub_676bab0_r9, f1c) == 0x1c, "sub_0x676bab0 r9+0x1c field");
static_assert(offsetof(sub_676bab0_r9, f20) == 0x20, "sub_0x676bab0 r9+0x20 field");
static_assert(offsetof(sub_676bab0_r9, f24) == 0x24, "sub_0x676bab0 r9+0x24 field");
static_assert(offsetof(sub_676bab0_r9, f28) == 0x28, "sub_0x676bab0 r9+0x28 field");
static_assert(offsetof(sub_676bab0_r9, f38) == 0x38, "sub_0x676bab0 r9+0x38 field");
static_assert(offsetof(sub_676bab0_r9, f80) == 0x80, "sub_0x676bab0 r9+0x80 field");
static_assert(offsetof(sub_676bab0_r9, f648) == 0x648, "sub_0x676bab0 r9+0x648 field");
static_assert(offsetof(sub_676bab0_r9, f650) == 0x650, "sub_0x676bab0 r9+0x650 field");
static_assert(offsetof(sub_676bab0_r9, f660) == 0x660, "sub_0x676bab0 r9+0x660 field");
static_assert(offsetof(sub_676bab0_r9, f668) == 0x668, "sub_0x676bab0 r9+0x668 field");
static_assert(offsetof(sub_676bab0_r9, f690) == 0x690, "sub_0x676bab0 r9+0x690 field");
static_assert(offsetof(sub_676bab0_r9, f698) == 0x698, "sub_0x676bab0 r9+0x698 field");
static_assert(offsetof(sub_676bab0_r9, f6a0) == 0x6a0, "sub_0x676bab0 r9+0x6a0 field");
static_assert(offsetof(sub_676bab0_r9, f6d8) == 0x6d8, "sub_0x676bab0 r9+0x6d8 field");
static_assert(offsetof(sub_676bab0_r9, f6e0) == 0x6e0, "sub_0x676bab0 r9+0x6e0 field");
static_assert(offsetof(sub_676bab0_r9, f6e8) == 0x6e8, "sub_0x676bab0 r9+0x6e8 field");
static_assert(offsetof(sub_676bab0_r9, f750) == 0x750, "sub_0x676bab0 r9+0x750 field");
static_assert(offsetof(sub_676bab0_r9, f758) == 0x758, "sub_0x676bab0 r9+0x758 field");
static_assert(offsetof(sub_676bab0_r9, f760) == 0x760, "sub_0x676bab0 r9+0x760 field");
static_assert(offsetof(sub_676bab0_r9, f768) == 0x768, "sub_0x676bab0 r9+0x768 field");
static_assert(offsetof(sub_676bab0_r9, f770) == 0x770, "sub_0x676bab0 r9+0x770 field");
static_assert(offsetof(sub_676bab0_r9, f778) == 0x778, "sub_0x676bab0 r9+0x778 field");
static_assert(offsetof(sub_676bab0_r9, f780) == 0x780, "sub_0x676bab0 r9+0x780 field");
static_assert(offsetof(sub_676bab0_r9, f788) == 0x788, "sub_0x676bab0 r9+0x788 field");
static_assert(offsetof(sub_676bab0_r9, f858) == 0x858, "sub_0x676bab0 r9+0x858 field");
static_assert(offsetof(sub_676bab0_r9, f860) == 0x860, "sub_0x676bab0 r9+0x860 field");
static_assert(offsetof(sub_676bab0_r9, f868) == 0x868, "sub_0x676bab0 r9+0x868 field");
static_assert(offsetof(sub_676bab0_r9, f8a0) == 0x8a0, "sub_0x676bab0 r9+0x8a0 field");
static_assert(offsetof(sub_676bab0_r9, f8a8) == 0x8a8, "sub_0x676bab0 r9+0x8a8 field");
static_assert(offsetof(sub_676bab0_r9, f8b0) == 0x8b0, "sub_0x676bab0 r9+0x8b0 field");
static_assert(sizeof(sub_676bab0_r9) >= 0x8b1, "sub_0x676bab0 r9 sizeof lower bound");

static_assert(offsetof(sub_676bab0_rax, f0) == 0x0, "sub_0x676bab0 rax+0x0 field");
static_assert(offsetof(sub_676bab0_rax, f8) == 0x8, "sub_0x676bab0 rax+0x8 field");
static_assert(offsetof(sub_676bab0_rax, f10) == 0x10, "sub_0x676bab0 rax+0x10 field");
static_assert(offsetof(sub_676bab0_rax, f1f8) == 0x1f8, "sub_0x676bab0 rax+0x1f8 field");
static_assert(offsetof(sub_676bab0_rax, f200) == 0x200, "sub_0x676bab0 rax+0x200 field");
static_assert(offsetof(sub_676bab0_rax, f208) == 0x208, "sub_0x676bab0 rax+0x208 field");
static_assert(offsetof(sub_676bab0_rax, f300) == 0x300, "sub_0x676bab0 rax+0x300 field");
static_assert(offsetof(sub_676bab0_rax, f308) == 0x308, "sub_0x676bab0 rax+0x308 field");
static_assert(offsetof(sub_676bab0_rax, f310) == 0x310, "sub_0x676bab0 rax+0x310 field");
static_assert(offsetof(sub_676bab0_rax, f570) == 0x570, "sub_0x676bab0 rax+0x570 field");
static_assert(offsetof(sub_676bab0_rax, f578) == 0x578, "sub_0x676bab0 rax+0x578 field");
static_assert(offsetof(sub_676bab0_rax, f580) == 0x580, "sub_0x676bab0 rax+0x580 field");
static_assert(offsetof(sub_676bab0_rax, f648) == 0x648, "sub_0x676bab0 rax+0x648 field");
static_assert(offsetof(sub_676bab0_rax, f650) == 0x650, "sub_0x676bab0 rax+0x650 field");
static_assert(offsetof(sub_676bab0_rax, f660) == 0x660, "sub_0x676bab0 rax+0x660 field");
static_assert(offsetof(sub_676bab0_rax, f668) == 0x668, "sub_0x676bab0 rax+0x668 field");
static_assert(offsetof(sub_676bab0_rax, f690) == 0x690, "sub_0x676bab0 rax+0x690 field");
static_assert(offsetof(sub_676bab0_rax, f698) == 0x698, "sub_0x676bab0 rax+0x698 field");
static_assert(offsetof(sub_676bab0_rax, f6a0) == 0x6a0, "sub_0x676bab0 rax+0x6a0 field");
static_assert(offsetof(sub_676bab0_rax, f6d8) == 0x6d8, "sub_0x676bab0 rax+0x6d8 field");
static_assert(offsetof(sub_676bab0_rax, f6e0) == 0x6e0, "sub_0x676bab0 rax+0x6e0 field");
static_assert(offsetof(sub_676bab0_rax, f6e8) == 0x6e8, "sub_0x676bab0 rax+0x6e8 field");
static_assert(offsetof(sub_676bab0_rax, f750) == 0x750, "sub_0x676bab0 rax+0x750 field");
static_assert(offsetof(sub_676bab0_rax, f758) == 0x758, "sub_0x676bab0 rax+0x758 field");
static_assert(offsetof(sub_676bab0_rax, f760) == 0x760, "sub_0x676bab0 rax+0x760 field");
static_assert(offsetof(sub_676bab0_rax, f768) == 0x768, "sub_0x676bab0 rax+0x768 field");
static_assert(offsetof(sub_676bab0_rax, f770) == 0x770, "sub_0x676bab0 rax+0x770 field");
static_assert(offsetof(sub_676bab0_rax, f778) == 0x778, "sub_0x676bab0 rax+0x778 field");
static_assert(offsetof(sub_676bab0_rax, f780) == 0x780, "sub_0x676bab0 rax+0x780 field");
static_assert(offsetof(sub_676bab0_rax, f788) == 0x788, "sub_0x676bab0 rax+0x788 field");
static_assert(offsetof(sub_676bab0_rax, f858) == 0x858, "sub_0x676bab0 rax+0x858 field");
static_assert(offsetof(sub_676bab0_rax, f860) == 0x860, "sub_0x676bab0 rax+0x860 field");
static_assert(offsetof(sub_676bab0_rax, f868) == 0x868, "sub_0x676bab0 rax+0x868 field");
static_assert(offsetof(sub_676bab0_rax, f8a0) == 0x8a0, "sub_0x676bab0 rax+0x8a0 field");
static_assert(offsetof(sub_676bab0_rax, f8a8) == 0x8a8, "sub_0x676bab0 rax+0x8a8 field");
static_assert(offsetof(sub_676bab0_rax, f8b0) == 0x8b0, "sub_0x676bab0 rax+0x8b0 field");
static_assert(sizeof(sub_676bab0_rax) >= 0x8b1, "sub_0x676bab0 rax sizeof lower bound");

static_assert(offsetof(sub_676bab0_rbp, f0) == 0x0, "sub_0x676bab0 rbp+0x0 field");
static_assert(offsetof(sub_676bab0_rbp, f10) == 0x10, "sub_0x676bab0 rbp+0x10 field");
static_assert(offsetof(sub_676bab0_rbp, f20) == 0x20, "sub_0x676bab0 rbp+0x20 field");
static_assert(offsetof(sub_676bab0_rbp, f30) == 0x30, "sub_0x676bab0 rbp+0x30 field");
static_assert(offsetof(sub_676bab0_rbp, f40) == 0x40, "sub_0x676bab0 rbp+0x40 field");
static_assert(offsetof(sub_676bab0_rbp, f50) == 0x50, "sub_0x676bab0 rbp+0x50 field");
static_assert(offsetof(sub_676bab0_rbp, f60) == 0x60, "sub_0x676bab0 rbp+0x60 field");
static_assert(offsetof(sub_676bab0_rbp, f77) == 0x77, "sub_0x676bab0 rbp+0x77 field");
static_assert(offsetof(sub_676bab0_rbp, f78) == 0x78, "sub_0x676bab0 rbp+0x78 field");
static_assert(offsetof(sub_676bab0_rbp, fd0) == 0xd0, "sub_0x676bab0 rbp+0xd0 field");
static_assert(offsetof(sub_676bab0_rbp, fd8) == 0xd8, "sub_0x676bab0 rbp+0xd8 field");
static_assert(offsetof(sub_676bab0_rbp, fe0) == 0xe0, "sub_0x676bab0 rbp+0xe0 field");
static_assert(offsetof(sub_676bab0_rbp, fe8) == 0xe8, "sub_0x676bab0 rbp+0xe8 field");
static_assert(sizeof(sub_676bab0_rbp) >= 0xf0, "sub_0x676bab0 rbp sizeof lower bound");

static_assert(offsetof(sub_676bab0_rsp, f80) == 0x80, "sub_0x676bab0 rsp+0x80 field");
static_assert(sizeof(sub_676bab0_rsp) >= 0x81, "sub_0x676bab0 rsp sizeof lower bound");

// Callees used by this lift (declared here following the codebase convention; each is
// either a lift-set function or a boundary resolved by the testing DLL).
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 ThreadLocalObject<T>::get
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 boundary=stl

// Signature (x64 Microsoft ABI). rcx=self (thread-local block object), rdx, r8, r9 passed
// straight through to callees. Return value is not used by the caller (rax at ret holds
// the last loaded qword but the function's observable result is its side effects); declared
// uintptr_t to match the existing skeleton and the LIFT_FN entry.
uintptr_t sub_676bab0(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
