#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_676bab0, reverse-engineered from the disassembly
// of [0x676bab0, 0x676c117), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at
// its observed offset and offsetof() matches it. Fields are declared in sequential
// offset order; explicit padding arrays appear only where there is a genuine gap
// between observed fields.

// Struct for base register rcx (vtable-call slot(s)) [proven base]
#pragma pack(push, 1)
struct sub_676bab0_rcx {
    void* f0;   // +0x00: void* R  vtable-call slot(s) slot 0 (R/W cited: 0x676bb49:R)
};
#pragma pack(pop)

// Struct for base register rdx (vtable-call slot(s)) [proven base]
#pragma pack(push, 1)
struct sub_676bab0_rdx {
    void* f0;   // +0x00: void* R  vtable-call slot(s) slot 0 (many cites)
};
#pragma pack(pop)

// Struct for base register r8 (an item/element object 0x88 bytes).
// Touches: +0x00 qword copy, +0x08 byte base for memcpy, +0x80 qword R/W. [proven base]
#pragma pack(push, 1)
struct sub_676bab0_r8 {
    void* f0;   // +0x00: void* R  vtable ptr (R/W cited: 0x676bbfd:R)
    std::uint8_t f8;   // +0x08: std::uint8_t R (R/W cited: 0x676bc07:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;   // +0x80: void* R/W (R/W cited: 0x676bc11:R, 0x676bc1f:W)
};
#pragma pack(pop)

// Struct for base register r9 (the DrawItem pool state object 0x8b9 bytes).
// Fields declared in sequential offset order with pack(1).
#pragma pack(push, 1)
struct sub_676bab0_r9 {
    std::uint64_t f0[2];        // +0x00: std::uint64_t[2] R/W (ends +0x10)
    std::uint32_t f10;          // +0x10: std::uint32_t R/W (ends +0x14)
    std::uint8_t f14;           // +0x14: std::uint8_t R/W (ends +0x15)
    std::uint8_t pad0x15[3];    // +0x15..+0x17 padding
    float f18;                  // +0x18: float R/W (ends +0x1c)
    float f1c;                  // +0x1c: float R/W (ends +0x20)
    float f20;                  // +0x20: float R/W (ends +0x24)
    float f24;                  // +0x24: float R/W (ends +0x28)
    std::uint64_t f28[2];       // +0x28: std::uint64_t[2] R/W (ends +0x38)
    std::uint64_t f38[2];       // +0x38: std::uint64_t[2] R/W (ends +0x48)
    std::uint8_t pad0x48[0x38]; // +0x48..+0x7f padding
    std::uint8_t f80;           // +0x80: std::uint8_t W (ends +0x81)
    std::uint8_t pad0x81[0x177];// +0x81..+0x1f7 padding
    std::uintptr_t f1f8;        // +0x1f8: std::uintptr_t R
    std::uintptr_t f200;        // +0x200: std::uintptr_t R/W
    std::uintptr_t f208;        // +0x208: std::uintptr_t R
    std::uint8_t pad0x210[0xf0];// +0x210..+0x2ff padding
    std::uintptr_t f300;        // +0x300: std::uintptr_t R
    std::uintptr_t f308;        // +0x308: std::uintptr_t R/W
    std::uintptr_t f310;        // +0x310: std::uintptr_t R
    std::uint8_t pad0x318[0x258];// +0x318..+0x56f padding
    std::uintptr_t f570;        // +0x570: std::uintptr_t R
    std::uintptr_t f578;        // +0x578: std::uintptr_t R/W
    std::uintptr_t f580;        // +0x580: std::uintptr_t R
    std::uint8_t pad0x588[0xc0];// +0x588..+0x647 padding
    std::uintptr_t f648;        // +0x648: std::uintptr_t R (pool pointer, read as u32)
    std::uint32_t f650;         // +0x650: std::uint32_t R (ends +0x654)
    std::uint8_t pad0x654[0xc]; // +0x654..+0x65f padding
    std::uintptr_t f660;        // +0x660: std::uintptr_t R (pool pointer, read as u32)
    std::uint32_t f668;         // +0x668: std::uint32_t R (ends +0x66c)
    std::uint8_t pad0x66c[0x24];// +0x66c..+0x68f padding
    std::uintptr_t f690;        // +0x690: std::uintptr_t R
    std::uintptr_t f698;        // +0x698: std::uintptr_t R/RW
    std::uintptr_t f6a0;        // +0x6a0: std::uintptr_t R
    std::uint8_t pad0x6a8[0x30];// +0x6a8..+0x6d7 padding
    std::uintptr_t f6d8;        // +0x6d8: std::uintptr_t R
    std::uintptr_t f6e0;        // +0x6e0: std::uintptr_t R/W
    std::uintptr_t f6e8;        // +0x6e8: std::uintptr_t R
    std::uint8_t pad0x6f0[0x60];// +0x6f0..+0x74f padding
    std::uintptr_t f750;        // +0x750: std::uintptr_t R
    std::uintptr_t f758;        // +0x758: std::uintptr_t R/W
    std::uintptr_t f760;        // +0x760: std::uintptr_t R
    std::uintptr_t f768;        // +0x768: std::uintptr_t R
    std::uintptr_t f770;        // +0x770: std::uintptr_t R/RW (ends +0x778)
    std::uintptr_t f778;        // +0x778: std::uintptr_t R (ends +0x780)
    std::uintptr_t f780;        // +0x780: std::uintptr_t R (pool pointer, read as u32)
    std::uint32_t f788;         // +0x788: std::uint32_t R (ends +0x78c)
    std::uint8_t pad0x78c[0xcc];// +0x78c..+0x857 padding
    std::uintptr_t f858;        // +0x858: std::uintptr_t R
    std::uintptr_t f860;        // +0x860: std::uintptr_t R/W
    std::uintptr_t f868;        // +0x868: std::uintptr_t R
    std::uint8_t pad0x870[0x30];// +0x870..+0x89f padding
    std::uintptr_t f8a0;        // +0x8a0: std::uintptr_t R
    std::uintptr_t f8a8;        // +0x8a8: std::uintptr_t R/RW
    std::uintptr_t f8b0;        // +0x8b0: std::uintptr_t R (ends +0x8b8)
};
#pragma pack(pop)

// Struct for base register rax (same object as r9: frame data block) [proven base]
#pragma pack(push, 1)
struct sub_676bab0_rax {
    void* f0;                   // +0x00: void* R (ends +0x8)
    void* f8;                   // +0x08: void* R/RW (ends +0x10)
    void* f10;                  // +0x10: void* R (ends +0x18)
    std::uint8_t pad0x18[0x1e0];// +0x18..+0x1f7 padding
    std::uintptr_t f1f8;        // +0x1f8: std::uintptr_t R
    std::uintptr_t f200;        // +0x200: std::uintptr_t R/W
    std::uintptr_t f208;        // +0x208: std::uintptr_t R
    std::uint8_t pad0x210[0xf0];// +0x210..+0x2ff padding
    std::uintptr_t f300;        // +0x300: std::uintptr_t R
    std::uintptr_t f308;        // +0x308: std::uintptr_t R/W
    std::uintptr_t f310;        // +0x310: std::uintptr_t R
    std::uint8_t pad0x318[0x258];// +0x318..+0x56f padding
    std::uintptr_t f570;        // +0x570: std::uintptr_t R
    std::uintptr_t f578;        // +0x578: std::uintptr_t R/W
    std::uintptr_t f580;        // +0x580: std::uintptr_t R
    std::uint8_t pad0x588[0xc0];// +0x588..+0x647 padding
    std::uintptr_t f648;        // +0x648: std::uintptr_t R (pool pointer, read as u32)
    std::uint32_t f650;         // +0x650: std::uint32_t R (ends +0x654)
    std::uint8_t pad0x654[0xc]; // +0x654..+0x65f padding
    std::uintptr_t f660;        // +0x660: std::uintptr_t R (pool pointer, read as u32)
    std::uint32_t f668;         // +0x668: std::uint32_t R (ends +0x66c)
    std::uint8_t pad0x66c[0x24];// +0x66c..+0x68f padding
    std::uintptr_t f690;        // +0x690: std::uintptr_t R
    std::uintptr_t f698;        // +0x698: std::uintptr_t R/RW
    std::uintptr_t f6a0;        // +0x6a0: std::uintptr_t R
    std::uint8_t pad0x6a8[0x30];// +0x6a8..+0x6d7 padding
    std::uintptr_t f6d8;        // +0x6d8: std::uintptr_t R
    std::uintptr_t f6e0;        // +0x6e0: std::uintptr_t R/W
    std::uintptr_t f6e8;        // +0x6e8: std::uintptr_t R
    std::uint8_t pad0x6f0[0x60];// +0x6f0..+0x74f padding
    std::uintptr_t f750;        // +0x750: std::uintptr_t R
    std::uintptr_t f758;        // +0x758: std::uintptr_t R/W
    std::uintptr_t f760;        // +0x760: std::uintptr_t R
    std::uintptr_t f768;        // +0x768: std::uintptr_t R
    std::uintptr_t f770;        // +0x770: std::uintptr_t R/RW (ends +0x778)
    std::uintptr_t f778;        // +0x778: std::uintptr_t R (ends +0x780)
    std::uintptr_t f780;        // +0x780: std::uintptr_t R (pool pointer, read as u32)
    std::uint32_t f788;         // +0x788: std::uint32_t R (ends +0x78c)
    std::uint8_t pad0x78c[0xcc];// +0x78c..+0x857 padding
    std::uintptr_t f858;        // +0x858: std::uintptr_t R
    std::uintptr_t f860;        // +0x860: std::uintptr_t R/W
    std::uintptr_t f868;        // +0x868: std::uintptr_t R
    std::uint8_t pad0x870[0x30];// +0x870..+0x89f padding
    std::uintptr_t f8a0;        // +0x8a0: std::uintptr_t R
    std::uintptr_t f8a8;        // +0x8a8: std::uintptr_t R/RW
    std::uintptr_t f8b0;        // +0x8b0: std::uintptr_t R (ends +0x8b8)
};
#pragma pack(pop)

// Struct for base register rbp (the stack frame 0xf0 bytes). [proven base]
#pragma pack(push, 1)
struct sub_676bab0_rbp {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W
    std::uint64_t f10[2];   // +0x10: std::uint64_t[2] W
    std::uint64_t f20[2];   // +0x20: std::uint64_t[2] W
    std::uint64_t f30[2];   // +0x30: std::uint64_t[2] W
    std::uint64_t f40[2];   // +0x40: std::uint64_t[2] W
    std::uint8_t pad0x50[0x27];   // +0x50..+0x76 padding
    std::uint8_t f77;   // +0x77: std::uint8_t R/W
    std::uint64_t f78;   // +0x78: std::uint64_t W
    std::uint8_t pad0x80[0x50];   // +0x80..+0xcf padding
    std::uint64_t fd0;   // +0xd0: std::uint64_t R
    std::uint64_t fd8;   // +0xd8: std::uint64_t R
    std::uint64_t fe0;   // +0xe0: std::uint64_t R
    std::uint64_t fe8;   // +0xe8: std::uint64_t R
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
static_assert(offsetof(sub_676bab0_r9, f1f8) == 0x1f8, "sub_0x676bab0 r9+0x1f8 field");
static_assert(offsetof(sub_676bab0_r9, f200) == 0x200, "sub_0x676bab0 r9+0x200 field");
static_assert(offsetof(sub_676bab0_r9, f208) == 0x208, "sub_0x676bab0 r9+0x208 field");
static_assert(offsetof(sub_676bab0_r9, f300) == 0x300, "sub_0x676bab0 r9+0x300 field");
static_assert(offsetof(sub_676bab0_r9, f308) == 0x308, "sub_0x676bab0 r9+0x308 field");
static_assert(offsetof(sub_676bab0_r9, f310) == 0x310, "sub_0x676bab0 r9+0x310 field");
static_assert(offsetof(sub_676bab0_r9, f570) == 0x570, "sub_0x676bab0 r9+0x570 field");
static_assert(offsetof(sub_676bab0_r9, f578) == 0x578, "sub_0x676bab0 r9+0x578 field");
static_assert(offsetof(sub_676bab0_r9, f580) == 0x580, "sub_0x676bab0 r9+0x580 field");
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
