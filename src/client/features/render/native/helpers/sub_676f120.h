#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_676f120, reverse-engineered from the disassembly
// of [0x676f120, 0x676f829), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are assigned
// from the access pattern (field meaning is [open]). One struct per base register that is
// dereferenced. The struct is packed (#pragma pack(1)) so every declared field sits exactly
// at its observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.

// Struct for base register rcx (the heap allocator interface object, read via [rcx] then
// [rax+0x10] for vtable calls through data slot 0xF99FFA0). [proven base]
#pragma pack(push, 1)
struct sub_676f120_rcx {
    void* f0;   // +0x00: void* R  vtable-call slot(s) slot 0 (R/W cited: 0x676f1b9:R)
};
#pragma pack(pop)

// Struct for base register rdx (the allocator interface object read the same way as rcx).
// [proven base]
#pragma pack(push, 1)
struct sub_676f120_rdx {
    void* f0;   // +0x00: void* R  vtable-call slot(s) slot 0 (many cites)
};
#pragma pack(pop)

// Struct for base register r8 (an item/element object 0x88 bytes: vtable ptr at +0x00,
// byte at +0x08, qword at +0x80). [proven base]
#pragma pack(push, 1)
struct sub_676f120_r8 {
    void* vtable;       // +0x00: void* R  vtable ptr (R/W cited: 0x676f26d:R)
    std::uint8_t f8;    // +0x08: std::uint8_t R  (R/W cited: 0x676f277:R)
    std::uint8_t pad0x09[0x77];   // +0x09..+0x7f padding (no observed access)
    void* f80;          // +0x80: void* R/W  (R/W cited: 0x676f281:R, 0x676f28f:W)
};
#pragma pack(pop)

// Struct for base register r9 (the DrawItem source object 0x81 bytes touched).
// Touches: +0x00 qword[2] copy, +0x10 u32 count, +0x14 u8, +0x18-0x24 floats,
// +0x28-0x47 qword blocks, +0x80 u8 byte write. [proven base]
#pragma pack(push, 1)
struct sub_676f120_r9 {
    std::uint64_t f0[2];        // +0x00: std::uint64_t[2] R/W (R/W cited: 0x676f324:R, 0x676f327:W, 0x676f3f7:R, 0x676f3fa:W, 0x676f55e:R, 0x676f561:W, 0x676f650:R, 0x676f654:W)
    std::uint32_t count;        // +0x10: std::uint32_t R/W  (R/W cited: 0x676f31e:R, 0x676f321:W)
    std::uint8_t f14;           // +0x14: std::uint8_t R/W  (R/W cited: 0x676f32a:R, 0x676f32e:W)
    std::uint8_t pad0x15[0x3];  // +0x15..+0x17 padding (no observed access)
    float f18;                  // +0x18: float R/W  (R/W cited: 0x676f331:R, 0x676f336:W)
    float f1c;                  // +0x1c: float R/W  (R/W cited: 0x676f33b:R, 0x676f340:W)
    float f20;                  // +0x20: float R/W  (R/W cited: 0x676f345:R, 0x676f34a:W)
    float f24;                  // +0x24: float R/W  (R/W cited: 0x676f34f:R, 0x676f354:W)
    std::uint64_t f28[2];       // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x676f359:R, 0x676f365:W)
    std::uint64_t f38[2];       // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x676f35d:R, 0x676f369:W)
    // +0x47: overlaps f38 at +0x47; no separate field.
    std::uint8_t pad0x48[0x38]; // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;           // +0x80: std::uint8_t W  (R/W cited: 0x676f288:W)
};
#pragma pack(pop)

// Struct for base register rax (the thread-local pool/frame-data object 0x8b1 bytes).
// Returned from sub_5aba5c0 (ThreadLocalObject<T>::get). [proven base]
#pragma pack(push, 1)
struct sub_676f120_rax {
    void* f0;                   // +0x00: void* R  (R/W cited: 0x676f7cc:R, 0x676f7e8:RW, 0x676f7d0:R, 0x676f809:R)
    void* f8;                   // +0x08: void* R/RW  (R/W cited: 0x676f7cc:R, 0x676f7e8:RW)
    void* f10;                  // +0x10: void* R  (many vtable-call slot 0 cites)
    std::uint8_t pad0x18[0x1e0]; // +0x18..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;         // +0x1f8: std::uint32_t R  (R/W cited: 0x676f4ee:R, 0x676f523:R)
    std::uint8_t pad0x1fc[0x4]; // +0x1fc..+0x1ff padding
    void* f200;                 // +0x200: void* R/W  (R/W cited: 0x676f4d2:R, 0x676f4e5:W, 0x676f52b:R)
    std::uint8_t f208;          // +0x208: std::uint8_t R  (R/W cited: 0x676f4d9:R)
    std::uint8_t pad0x209[0xdf]; // +0x209..+0x2e7 padding (no observed access)
    std::uint32_t f2e8;         // +0x2e8: std::uint32_t R  (R/W cited: 0x676f5e8:R, 0x676f615:R)
    std::uint8_t pad0x2ec[0x4]; // +0x2ec..+0x2ef padding
    void* f2f0;                 // +0x2f0: void* R/W  (R/W cited: 0x676f5cc:R, 0x676f5df:W, 0x676f61d:R)
    std::uint8_t f2f8;          // +0x2f8: std::uint8_t R  (R/W cited: 0x676f5d3:R)
    std::uint8_t pad0x2f9[0x277]; // +0x2f9..+0x56f padding (no observed access)
    std::uint32_t f570;         // +0x570: std::uint32_t R  (R/W cited: 0x676f7a1:R)
    std::uint8_t pad0x574[0x4]; // +0x574..+0x577 padding
    std::uint64_t f578;         // +0x578: std::uint64_t R/W  (R/W cited: 0x676f74e:R, 0x676f761:W, 0x676f7a9:R)
    std::uint8_t f580;          // +0x580: std::uint8_t R  (R/W cited: 0x676f755:R)
    std::uint8_t pad0x581[0xc7]; // +0x581..+0x647 padding (no observed access)
    std::uint8_t f648;          // +0x648: std::uint8_t R  (R/W cited: 0x676f1ab:R, 0x676f1fd:R)
    std::uint8_t pad0x649[0x7]; // +0x649..+0x64f padding
    std::uint32_t f650;         // +0x650: std::uint32_t R  (R/W cited: 0x676f1f7:R)
    std::uint8_t pad0x654[0xc]; // +0x654..+0x65f padding
    std::uint8_t f660;          // +0x660: std::uint8_t R  (R/W cited: 0x676f212:R, 0x676f22f:R)
    std::uint8_t pad0x661[0x7]; // +0x661..+0x667 padding
    std::uint32_t f668;         // +0x668: std::uint32_t R  (R/W cited: 0x676f229:R)
    std::uint8_t pad0x66c[0xc]; // +0x66c..+0x677 padding
    std::uint8_t f678;          // +0x678: std::uint8_t R  (R/W cited: 0x676f676:R, 0x676f6b3:R)
    std::uint8_t pad0x679[0x7]; // +0x679..+0x67f padding
    void* f680;                 // +0x680: void* R/RW  (R/W cited: 0x676f640:R, 0x676f66c:RW, 0x676f6ad:R)
    std::uint8_t f688;          // +0x688: std::uint8_t R  (R/W cited: 0x676f647:R)
    std::uint8_t pad0x689[0x7]; // +0x689..+0x68f padding
    std::uint8_t f690;          // +0x690: std::uint8_t R  (R/W cited: 0x676f56e:R, 0x676f5a5:R)
    std::uint8_t pad0x691[0x7]; // +0x691..+0x697 padding
    void* f698;                 // +0x698: void* R/RW  (R/W cited: 0x676f54e:R, 0x676f564:RW, 0x676f59f:R)
    std::uint8_t f6a0;          // +0x6a0: std::uint8_t R  (R/W cited: 0x676f555:R)
    std::uint8_t pad0x6a1[0x37]; // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;         // +0x6d8: std::uint32_t R  (R/W cited: 0x676f479:R, 0x676f4a7:R)
    std::uint8_t pad0x6dc[0x4]; // +0x6dc..+0x6df padding
    void* f6e0;                 // +0x6e0: void* R/W  (R/W cited: 0x676f45d:R, 0x676f470:W, 0x676f4af:R)
    std::uint8_t f6e8;          // +0x6e8: std::uint8_t R  (R/W cited: 0x676f464:R)
    std::uint8_t pad0x6e9[0x67]; // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;          // +0x750: std::uint8_t R  (R/W cited: 0x676f37b:R, 0x676f3b2:R)
    std::uint8_t pad0x751[0x7]; // +0x751..+0x757 padding
    void* f758;                 // +0x758: void* R/RW  (R/W cited: 0x676f30e:R, 0x676f371:RW, 0x676f3ac:R)
    std::uint8_t f760;          // +0x760: std::uint8_t R  (R/W cited: 0x676f315:R)
    std::uint8_t pad0x761[0x7]; // +0x761..+0x767 padding
    std::uint8_t f768;          // +0x768: std::uint8_t R  (R/W cited: 0x676f2a7:R, 0x676f2d9:R)
    std::uint8_t pad0x769[0x7]; // +0x769..+0x76f padding
    std::uint64_t f770;         // +0x770: std::uint64_t R/RW  (R/W cited: 0x676f25d:R, 0x676f29a:RW, 0x676f2d3:R)
    std::uint8_t f778;          // +0x778: std::uint8_t R  (R/W cited: 0x676f264:R)
    std::uint8_t pad0x779[0x7]; // +0x779..+0x77f padding
    std::uint8_t f780;          // +0x780: std::uint8_t R  (R/W cited: 0x676f181:R, 0x676f196:R)
    std::uint8_t pad0x781[0x7]; // +0x781..+0x787 padding
    std::uint32_t f788;         // +0x788: std::uint32_t R  (R/W cited: 0x676f190:R)
    std::uint8_t pad0x78c[0x9c]; // +0x78c..+0x827 padding (no observed access)
    std::uint32_t f828;         // +0x828: std::uint32_t R  (R/W cited: 0x676f6fd:R, 0x676f723:R)
    std::uint8_t pad0x82c[0x4]; // +0x82c..+0x82f padding
    void* f830;                 // +0x830: void* R/W  (R/W cited: 0x676f6e1:R, 0x676f6f4:W, 0x676f72b:R)
    std::uint8_t f838;          // +0x838: std::uint8_t R  (R/W cited: 0x676f6e8:R)
    std::uint8_t pad0x839[0x67]; // +0x839..+0x89f padding (no observed access)
    std::uint8_t f8a0;          // +0x8a0: std::uint8_t R  (R/W cited: 0x676f407:R, 0x676f436:R)
    std::uint8_t pad0x8a1[0x7]; // +0x8a1..+0x8a7 padding
    void* f8a8;                 // +0x8a8: void* R/RW  (R/W cited: 0x676f3e7:R, 0x676f3fd:RW, 0x676f430:R)
    std::uint8_t f8b0;          // +0x8b0: std::uint8_t R  (R/W cited: 0x676f3ee:R)
};
#pragma pack(pop)

// Struct for base register rbp (the stack frame 0xf8 bytes).
// [proven base]
#pragma pack(push, 1)
struct sub_676f120_rbp {
    std::uint64_t f0[2];   // +0x00: std::uint64_t[2] W  (R/W cited: 0x676f169:W)
    std::uint64_t f10[2];  // +0x10: std::uint64_t[2] W  (R/W cited: 0x676f165:W)
    std::uint64_t f20[2];  // +0x20: std::uint64_t[2] W  (R/W cited: 0x676f161:W)
    std::uint64_t f30[2];  // +0x30: std::uint64_t[2] W  (R/W cited: 0x676f15d:W)
    // +0x32: std::uint8_t W (R/W cited: 0x676f623:W) overlaps f30; no separate field.
    std::uint64_t f40[2];  // +0x40: std::uint64_t[2] W  (R/W cited: 0x676f159:W)
    // +0x46: std::uint8_t W (R/W cited: 0x676f531:W) overlaps f40; no separate field.
    std::uint64_t f50[2];  // +0x50: std::uint64_t[2] W  (R/W cited: 0x676f155:W)
    std::uint64_t f60[2];  // +0x60: std::uint64_t[2] W  (R/W cited: 0x676f151:W)
    std::uint8_t pad0x70[0x7]; // +0x70..+0x76 padding (no observed access)
    std::uint8_t cookie;   // +0x77: std::uint8_t R/W  (many cites - the "call index"/cookie byte)
    std::uint64_t f78;     // +0x78: std::uint64_t W  (R/W cited: 0x676f135:W)
    std::uint8_t pad0x80[0x50]; // +0x80..+0xcf padding (no observed access)
    std::uint64_t fd0;     // +0xd0: std::uint64_t R  (R/W cited: 0x676f1f0:R)
    std::uint64_t fd8;     // +0xd8: std::uint64_t R  (R/W cited: 0x676f2df:R)
    std::uint64_t fe0;     // +0xe0: std::uint64_t R  (R/W cited: 0x676f3b8:R)
    std::uint64_t fe8;     // +0xe8: std::uint64_t R  (R/W cited: 0x676f514:R)
    std::uint64_t ff0;     // +0xf0: std::uint64_t R  (R/W cited: 0x676f60e:R)
};
#pragma pack(pop)

// Struct for base register rsp (the home slot area). Only +0x80 observed.
#pragma pack(push, 1)
struct sub_676f120_rsp {
    std::uint8_t pad0x00[0x80]; // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;           // +0x80: std::uint8_t R  (R/W cited: 0x676f12d:R)
};
#pragma pack(pop)

// offsetof static_asserts for every field read or written.

static_assert(offsetof(sub_676f120_rcx, f0) == 0x0, "sub_0x676f120 rcx+0x0 field");
static_assert(sizeof(sub_676f120_rcx) >= 0x8, "sub_0x676f120 rcx sizeof lower bound");

static_assert(offsetof(sub_676f120_rdx, f0) == 0x0, "sub_0x676f120 rdx+0x0 field");
static_assert(sizeof(sub_676f120_rdx) >= 0x8, "sub_0x676f120 rdx sizeof lower bound");

static_assert(offsetof(sub_676f120_r8, vtable) == 0x0, "sub_0x676f120 r8+0x0 field");
static_assert(offsetof(sub_676f120_r8, f8) == 0x8, "sub_0x676f120 r8+0x8 field");
static_assert(offsetof(sub_676f120_r8, f80) == 0x80, "sub_0x676f120 r8+0x80 field");
static_assert(sizeof(sub_676f120_r8) >= 0x88, "sub_0x676f120 r8 sizeof lower bound");

static_assert(offsetof(sub_676f120_r9, f0) == 0x0, "sub_0x676f120 r9+0x0 field");
static_assert(offsetof(sub_676f120_r9, count) == 0x10, "sub_0x676f120 r9+0x10 field");
static_assert(offsetof(sub_676f120_r9, f14) == 0x14, "sub_0x676f120 r9+0x14 field");
static_assert(offsetof(sub_676f120_r9, f18) == 0x18, "sub_0x676f120 r9+0x18 field");
static_assert(offsetof(sub_676f120_r9, f1c) == 0x1c, "sub_0x676f120 r9+0x1c field");
static_assert(offsetof(sub_676f120_r9, f20) == 0x20, "sub_0x676f120 r9+0x20 field");
static_assert(offsetof(sub_676f120_r9, f24) == 0x24, "sub_0x676f120 r9+0x24 field");
static_assert(offsetof(sub_676f120_r9, f28) == 0x28, "sub_0x676f120 r9+0x28 field");
static_assert(offsetof(sub_676f120_r9, f38) == 0x38, "sub_0x676f120 r9+0x38 field");
static_assert(offsetof(sub_676f120_r9, f80) == 0x80, "sub_0x676f120 r9+0x80 field");
static_assert(sizeof(sub_676f120_r9) >= 0x81, "sub_0x676f120 r9 sizeof lower bound");

static_assert(offsetof(sub_676f120_rax, f0) == 0x0, "sub_0x676f120 rax+0x0 field");
static_assert(offsetof(sub_676f120_rax, f8) == 0x8, "sub_0x676f120 rax+0x8 field");
static_assert(offsetof(sub_676f120_rax, f10) == 0x10, "sub_0x676f120 rax+0x10 field");
static_assert(offsetof(sub_676f120_rax, f1f8) == 0x1f8, "sub_0x676f120 rax+0x1f8 field");
static_assert(offsetof(sub_676f120_rax, f200) == 0x200, "sub_0x676f120 rax+0x200 field");
static_assert(offsetof(sub_676f120_rax, f208) == 0x208, "sub_0x676f120 rax+0x208 field");
static_assert(offsetof(sub_676f120_rax, f2e8) == 0x2e8, "sub_0x676f120 rax+0x2e8 field");
static_assert(offsetof(sub_676f120_rax, f2f0) == 0x2f0, "sub_0x676f120 rax+0x2f0 field");
static_assert(offsetof(sub_676f120_rax, f2f8) == 0x2f8, "sub_0x676f120 rax+0x2f8 field");
static_assert(offsetof(sub_676f120_rax, f570) == 0x570, "sub_0x676f120 rax+0x570 field");
static_assert(offsetof(sub_676f120_rax, f578) == 0x578, "sub_0x676f120 rax+0x578 field");
static_assert(offsetof(sub_676f120_rax, f580) == 0x580, "sub_0x676f120 rax+0x580 field");
static_assert(offsetof(sub_676f120_rax, f648) == 0x648, "sub_0x676f120 rax+0x648 field");
static_assert(offsetof(sub_676f120_rax, f650) == 0x650, "sub_0x676f120 rax+0x650 field");
static_assert(offsetof(sub_676f120_rax, f660) == 0x660, "sub_0x676f120 rax+0x660 field");
static_assert(offsetof(sub_676f120_rax, f668) == 0x668, "sub_0x676f120 rax+0x668 field");
static_assert(offsetof(sub_676f120_rax, f678) == 0x678, "sub_0x676f120 rax+0x678 field");
static_assert(offsetof(sub_676f120_rax, f680) == 0x680, "sub_0x676f120 rax+0x680 field");
static_assert(offsetof(sub_676f120_rax, f688) == 0x688, "sub_0x676f120 rax+0x688 field");
static_assert(offsetof(sub_676f120_rax, f690) == 0x690, "sub_0x676f120 rax+0x690 field");
static_assert(offsetof(sub_676f120_rax, f698) == 0x698, "sub_0x676f120 rax+0x698 field");
static_assert(offsetof(sub_676f120_rax, f6a0) == 0x6a0, "sub_0x676f120 rax+0x6a0 field");
static_assert(offsetof(sub_676f120_rax, f6d8) == 0x6d8, "sub_0x676f120 rax+0x6d8 field");
static_assert(offsetof(sub_676f120_rax, f6e0) == 0x6e0, "sub_0x676f120 rax+0x6e0 field");
static_assert(offsetof(sub_676f120_rax, f6e8) == 0x6e8, "sub_0x676f120 rax+0x6e8 field");
static_assert(offsetof(sub_676f120_rax, f750) == 0x750, "sub_0x676f120 rax+0x750 field");
static_assert(offsetof(sub_676f120_rax, f758) == 0x758, "sub_0x676f120 rax+0x758 field");
static_assert(offsetof(sub_676f120_rax, f760) == 0x760, "sub_0x676f120 rax+0x760 field");
static_assert(offsetof(sub_676f120_rax, f768) == 0x768, "sub_0x676f120 rax+0x768 field");
static_assert(offsetof(sub_676f120_rax, f770) == 0x770, "sub_0x676f120 rax+0x770 field");
static_assert(offsetof(sub_676f120_rax, f778) == 0x778, "sub_0x676f120 rax+0x778 field");
static_assert(offsetof(sub_676f120_rax, f780) == 0x780, "sub_0x676f120 rax+0x780 field");
static_assert(offsetof(sub_676f120_rax, f788) == 0x788, "sub_0x676f120 rax+0x788 field");
static_assert(offsetof(sub_676f120_rax, f828) == 0x828, "sub_0x676f120 rax+0x828 field");
static_assert(offsetof(sub_676f120_rax, f830) == 0x830, "sub_0x676f120 rax+0x830 field");
static_assert(offsetof(sub_676f120_rax, f838) == 0x838, "sub_0x676f120 rax+0x838 field");
static_assert(offsetof(sub_676f120_rax, f8a0) == 0x8a0, "sub_0x676f120 rax+0x8a0 field");
static_assert(offsetof(sub_676f120_rax, f8a8) == 0x8a8, "sub_0x676f120 rax+0x8a8 field");
static_assert(offsetof(sub_676f120_rax, f8b0) == 0x8b0, "sub_0x676f120 rax+0x8b0 field");
static_assert(sizeof(sub_676f120_rax) >= 0x8b1, "sub_0x676f120 rax sizeof lower bound");

static_assert(offsetof(sub_676f120_rbp, f0) == 0x0, "sub_0x676f120 rbp+0x0 field");
static_assert(offsetof(sub_676f120_rbp, f10) == 0x10, "sub_0x676f120 rbp+0x10 field");
static_assert(offsetof(sub_676f120_rbp, f20) == 0x20, "sub_0x676f120 rbp+0x20 field");
static_assert(offsetof(sub_676f120_rbp, f30) == 0x30, "sub_0x676f120 rbp+0x30 field");
static_assert(offsetof(sub_676f120_rbp, f40) == 0x40, "sub_0x676f120 rbp+0x40 field");
static_assert(offsetof(sub_676f120_rbp, f50) == 0x50, "sub_0x676f120 rbp+0x50 field");
static_assert(offsetof(sub_676f120_rbp, f60) == 0x60, "sub_0x676f120 rbp+0x60 field");
static_assert(offsetof(sub_676f120_rbp, cookie) == 0x77, "sub_0x676f120 rbp+0x77 field");
static_assert(offsetof(sub_676f120_rbp, f78) == 0x78, "sub_0x676f120 rbp+0x78 field");
static_assert(offsetof(sub_676f120_rbp, fd0) == 0xd0, "sub_0x676f120 rbp+0xd0 field");
static_assert(offsetof(sub_676f120_rbp, fd8) == 0xd8, "sub_0x676f120 rbp+0xd8 field");
static_assert(offsetof(sub_676f120_rbp, fe0) == 0xe0, "sub_0x676f120 rbp+0xe0 field");
static_assert(offsetof(sub_676f120_rbp, fe8) == 0xe8, "sub_0x676f120 rbp+0xe8 field");
static_assert(offsetof(sub_676f120_rbp, ff0) == 0xf0, "sub_0x676f120 rbp+0xf0 field");
static_assert(sizeof(sub_676f120_rbp) >= 0xf8, "sub_0x676f120 rbp sizeof lower bound");

static_assert(offsetof(sub_676f120_rsp, f80) == 0x80, "sub_0x676f120 rsp+0x80 field");
static_assert(sizeof(sub_676f120_rsp) >= 0x81, "sub_0x676f120 rsp sizeof lower bound");

// Forward declarations of callees (lift-set or boundary), following codebase convention.
void* sub_5aba5c0(void* self);                       // 0x5ABA5C0 ThreadLocalObject<T>::get
extern "C" void* sub_5aba6d0(void* a0, void* a1, void* a2); // 0x5ABA6D0 boundary=stl
void* sub_675f3b0(void* a0, void* a1);               // 0x675F3B0 lifted (pool+0x780 push)
void* sub_675fb30(void* a0, void* a1);               // 0x675FB30 lifted (pool+0x648 push)
uintptr_t sub_6762270(void* a0, void* a1);           // 0x6762270 lifted (pool+0x660 push)
uintptr_t sub_6760710(void* a0, void* a1, void* a2); // 0x6760710 lifted
void* sub_6760a80(void* a0, void* a1, void* a2);     // 0x6760A80 lifted
void sub_6760e60(void* a0, void* a1);                // 0x6760E60 lifted
void* sub_1ef6f90(void* a0, void* a1);               // 0x1EF6F90 boundary=stl
void* sub_1770a70(void* a0, void* a1);               // 0x1770A70 boundary=stl
void sub_e869ff0(void* a0, void* a1);                // 0xE869FF0 lifted (field copy)
void sub_eec6ec0(void* a0, void* a1, std::uint32_t a2); // 0xEEC6EC0 lifted (memcpy thunk)

// Guarded indirect call through data slot 0x1233E1B0 -> vtable[2] -> 0xF99FFA0 (sub_eea6040 thunk).
// Listing: mov rcx,[0x1233E1B0]; mov rax,[rcx]; mov rax,[rax+0x10]; mov dl,<imm>; call qword ptr [0xF99FFA0].
// Returns the low byte (AL) stored to [rbp+0x77].
static inline std::uint8_t guardedCall(std::uint8_t dl) {
    void* alloc = gameData<void*>(0x1233E1B0);
    void** vtable = reinterpret_cast<void**>(alloc);
    auto fn = reinterpret_cast<std::uint8_t(__cdecl*)(void*, std::uint8_t)>(vtable[2]);
    return fn(alloc, dl);
}

// Signature (x64 Microsoft ABI). rcx=self (thread-local block object), rdx, r8, r9 passed
// straight through to callees. Return value is the pool pointer (rax at ret holds pool).
uintptr_t sub_676f120(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers