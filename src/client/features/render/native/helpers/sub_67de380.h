#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67de380, reverse-engineered from the disassembly
// of [0x67de380, 0x67df99d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67de380_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 91,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 130,slot 139,slot 175,slot 178,slot 190,slot 193,slot 199,slot 208,slot 211,slot 220,slot 235,slot 238,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de404:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67de380_rdx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 91,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 130,slot 139,slot 175,slot 190,slot 193,slot 199,slot 208,slot 211,slot 220,slot 235,slot 238,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de42e:W, 0x67de4ac:R, 0x67de523:R, 0x67de58b:R, 0x67de5e4:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x67de43b:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67de42a:R)
    std::uint8_t pad0x11[0x1f];   // +0x11..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0x67de3f2:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67de380_r8 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 91,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 130,slot 139,slot 175,slot 190,slot 193,slot 199,slot 208,slot 211,slot 220,slot 235,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de4d5:W, 0x67de609:R, 0x67de6a1:R, 0x67de737:R, 0x67de783:R, 0x67de7e2:R, 0x67de82a:R, 0x67de86c:R, 0x67de8ab:R, 0x67de8ed:R, 0x67de92c:R, 0x67de96e:R, 0x67de9b1:R, 0x67dea49:R, 0x67dea87:R, 0x67debc4:R, 0x67debc6:W, 0x67dec4d:R, 0x67dec50:W, 0x67decd7:R, 0x67decda:W, 0x67df0e1:R, 0x67df11f:R, 0x67df31f:R, 0x67df35d:R, 0x67df616:R, 0x67df657:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67dea01:R, 0x67df099:R, 0x67df276:R, 0x67df2d7:R, 0x67df5ce:R, 0x67df7c3:R, 0x67df7fe:R, 0x67df84e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x02: std::uint8_t R  (R/W cited: 0x67dec1e:R, 0x67deca8:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint8_t R  (R/W cited: 0x67deb95:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x67de4d8:R)
    std::uint8_t pad0x09[0x1e];   // +0x09..+0x26 padding (no observed access)
    std::uint8_t f27;   // // +0x27: std::uint8_t R  (R/W cited: 0x67dea3e:R, 0x67df0d6:R, 0x67df314:R, 0x67df60b:R)
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x67df788:R)
    std::uint8_t pad0x39[0x1f];   // +0x39..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0x67de45a:R, 0x67de562:R)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t R  (R/W cited: 0x67df242:R)
    std::uint8_t pad0x61[0x1f];   // +0x61..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67de4ed:W)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67de380_r9 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 91,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 130,slot 139,slot 175,slot 190,slot 193,slot 199,slot 208,slot 211,slot 220,slot 235,slot 238,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de4d2:R, 0x67de6c9:R, 0x67de6cc:W, 0x67de7a5:R, 0x67de7a9:W)
    // // +0x04: float R/W  (R/W cited: 0x67de7ad:R, 0x67de7b2:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: float R/W  (R/W cited: 0x67de4dc:R, 0x67de7b7:R, 0x67de7bc:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint8_t R  (R/W cited: 0x67de772:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R/W  (R/W cited: 0x67de6c3:R, 0x67de6c6:W)
    std::uint8_t f14;   // // +0x14: std::uint8_t R/W  (R/W cited: 0x67de6cf:R, 0x67de6d3:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R/W  (R/W cited: 0x67de6d6:R, 0x67de6db:W)
    float f1c;   // // +0x1c: float R/W  (R/W cited: 0x67de6e0:R, 0x67de6e5:W)
    float f20;   // // +0x20: float R/W  (R/W cited: 0x67de6ea:R, 0x67de6ef:W)
    float f24;   // // +0x24: float R/W  (R/W cited: 0x67de6f4:R, 0x67de6f9:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R/W  (R/W cited: 0x67de6fe:R, 0x67de70a:W)
    // // +0x2c: std::uint8_t R  (R/W cited: 0x67de655:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R/W  (R/W cited: 0x67de702:R, 0x67de70e:W)
    // // +0x47: std::uint64_t[2] R/W  (R/W cited: 0x67de706:R, 0x67de712:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f48;   // // +0x48: std::uint8_t R  (R/W cited: 0x67de5d0:R)
    std::uint8_t pad0x49[0xf];   // +0x49..+0x57 padding (no observed access)
    std::uint8_t f58;   // // +0x58: std::uint8_t R  (R/W cited: 0x67de690:R)
    std::uint8_t pad0x59[0x27];   // +0x59..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 91,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 130,slot 139,slot 175,slot 190,slot 193,slot 199,slot 208,slot 211,slot 220,slot 235,slot 238,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de4e6:R, 0x67de4f4:W)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0x67de498:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67de380_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 199,slot 211,slot 220,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67deb67:R, 0x67deba2:R, 0x67debe9:R, 0x67dec2b:R, 0x67dec74:R, 0x67decb5:R, 0x67decfe:R, 0x67ded3f:R, 0x67ded81:R, 0x67dedc0:R, 0x67dee02:R, 0x67dee41:R, 0x67dee83:R, 0x67deec2:R, 0x67def04:R, 0x67def43:R, 0x67def85:R, 0x67defc4:R, 0x67df006:R, 0x67df049:R, 0x67df20d:R, 0x67df287:R, 0x67df43d:R, 0x67df478:R, 0x67df4ba:R, 0x67df4f9:R, 0x67df53b:R, 0x67df57e:R, 0x67df753:R, 0x67df7d0:R, 0x67df826:R, 0x67df85b:R, 0x67df8a0:R, 0x67df8cf:R, 0x67df91e:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67de81d:R, 0x67de89e:R, 0x67de91f:R, 0x67de9a0:R, 0x67ded32:R, 0x67dedb3:R, 0x67dee34:R, 0x67deeb5:R, 0x67def36:R, 0x67defb7:R, 0x67df038:R, 0x67df46b:R, 0x67df4ec:R, 0x67df56d:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 175,slot 190,slot 193,slot 199,slot 211,slot 220,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67dea4c:R, 0x67dea8a:R, 0x67df0e4:R, 0x67df122:R, 0x67df322:R, 0x67df360:R, 0x67df619:R, 0x67df65a:R, 0x67df8e1:R, 0x67df8fd:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 91,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 130,slot 139,slot 175,slot 178,slot 190,slot 193,slot 199,slot 208,slot 211,slot 220,slot 235,slot 238,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de407:R, 0x67de4af:R, 0x67de526:R, 0x67de58e:R, 0x67de5e7:R, 0x67de60c:R, 0x67de6a4:R, 0x67de73a:R, 0x67de786:R, 0x67de7e5:R, 0x67de82d:R, 0x67de86f:R, 0x67de8ae:R, 0x67de8f0:R, 0x67de92f:R, 0x67de971:R, 0x67de9b4:R, 0x67deb6a:R, 0x67deba5:R, 0x67debec:R, 0x67dec2e:R, 0x67dec77:R, 0x67decb8:R, 0x67ded01:R, 0x67ded42:R, 0x67ded84:R, 0x67dedc3:R, 0x67dee05:R, 0x67dee44:R, 0x67dee86:R, 0x67deec5:R, 0x67def07:R, 0x67def46:R, 0x67def88:R, 0x67defc7:R, 0x67df009:R, 0x67df04c:R, 0x67df210:R, 0x67df28a:R, 0x67df440:R, 0x67df47b:R, 0x67df4bd:R, 0x67df4fc:R, 0x67df53e:R, 0x67df581:R, 0x67df756:R, 0x67df7d3:R, 0x67df829:R, 0x67df85e:R, 0x67df8a3:R, 0x67df8d2:R, 0x67df8e5:R, 0x67df921:R)
    std::uint8_t pad0x18[0xf0];   // +0x18..+0x107 padding (no observed access)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x67df78e:R, 0x67df7a4:R)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding (no observed access)
    std::uint32_t f110;   // // +0x110: std::uint32_t R  (R/W cited: 0x67df79e:R)
    std::uint8_t pad0x114[0xc];   // +0x114..+0x11f padding (no observed access)
    std::uint64_t f120;   // // +0x120: std::uint64_t R/W  (R/W cited: 0x67df07c:R, 0x67df148:R, 0x67df192:R, 0x67df1a7:R, 0x67df1e7:W, 0x67df21f:R)
    void* f128;   // // +0x128: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67df05a:R, 0x67df06d:W, 0x67df10d:R, 0x67df138:R, 0x67df15d:R, 0x67df189:R, 0x67df1f1:W, 0x67df227:R)
    std::uint64_t f130;   // // +0x130: std::uint64_t R/W  (R/W cited: 0x67df061:R, 0x67df1b3:R, 0x67df1fb:W)
    std::uint8_t pad0x138[0xd8];   // +0x138..+0x20f padding (no observed access)
    std::uint64_t f210;   // // +0x210: std::uint64_t R/W  (R/W cited: 0x67df2ba:R, 0x67df386:R, 0x67df3c2:R, 0x67df3d7:R, 0x67df417:W, 0x67df44f:R)
    void* f218;   // // +0x218: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67df298:R, 0x67df2ab:W, 0x67df34b:R, 0x67df376:R, 0x67df39b:R, 0x67df3b9:R, 0x67df421:W, 0x67df457:R)
    std::uint64_t f220;   // // +0x220: std::uint64_t R/W  (R/W cited: 0x67df29f:R, 0x67df3e3:R, 0x67df42b:W)
    std::uint8_t pad0x228[0x90];   // +0x228..+0x2b7 padding (no observed access)
    std::uint32_t f2b8;   // // +0x2b8: std::uint32_t R  (R/W cited: 0x67deff2:R, 0x67df01c:R)
    std::uint8_t pad0x2bc[0x4];   // +0x2bc..+0x2bf padding (no observed access)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x67defd6:R, 0x67defe9:W, 0x67df024:R)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x67defdd:R)
    std::uint8_t pad0x2c9[0x7];   // +0x2c9..+0x2cf padding (no observed access)
    std::uint32_t f2d0;   // // +0x2d0: std::uint32_t R  (R/W cited: 0x67de858:R, 0x67de882:R)
    std::uint8_t pad0x2d4[0x4];   // +0x2d4..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t R/W  (R/W cited: 0x67de83c:R, 0x67de84f:W, 0x67de88a:R)
    std::uint8_t f2e0;   // // +0x2e0: std::uint8_t R  (R/W cited: 0x67de843:R)
    std::uint8_t pad0x2e1[0x7f];   // +0x2e1..+0x35f padding (no observed access)
    std::uint32_t f360;   // // +0x360: std::uint32_t R  (R/W cited: 0x67def71:R, 0x67def9b:R)
    std::uint8_t pad0x364[0x4];   // +0x364..+0x367 padding (no observed access)
    std::uint64_t f368;   // // +0x368: std::uint64_t R/W  (R/W cited: 0x67def55:R, 0x67def68:W, 0x67defa3:R)
    std::uint8_t f370;   // // +0x370: std::uint8_t R  (R/W cited: 0x67def5c:R)
    std::uint8_t pad0x371[0x7];   // +0x371..+0x377 padding (no observed access)
    std::uint64_t f378;   // // +0x378: std::uint64_t R/W  (R/W cited: 0x67df5b1:R, 0x67df680:R, 0x67df6d8:R, 0x67df6ed:R, 0x67df72d:W, 0x67df765:R)
    void* f380;   // // +0x380: void* R/W  (R/W cited: 0x67df58f:R, 0x67df5a2:W, 0x67df642:R, 0x67df670:R, 0x67df695:R, 0x67df6cf:R, 0x67df737:W, 0x67df76d:R)
    std::uint64_t f388;   // // +0x388: std::uint64_t R/W  (R/W cited: 0x67df596:R, 0x67df6f9:R, 0x67df741:W)
    std::uint8_t pad0x390[0x48];   // +0x390..+0x3d7 padding (no observed access)
    std::uint64_t f3d8;   // // +0x3d8: std::uint64_t R/W  (R/W cited: 0x67de9e7:R, 0x67deab0:R, 0x67deaec:R, 0x67deb01:R, 0x67deb41:W, 0x67deb79:R)
    void* f3e0;   // // +0x3e0: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67de9c2:R, 0x67de9d5:W, 0x67dea75:R, 0x67deaa0:R, 0x67deac5:R, 0x67deae3:R, 0x67deb4b:W, 0x67deb81:R)
    std::uint64_t f3e8;   // // +0x3e8: std::uint64_t R/W  (R/W cited: 0x67de9c9:R, 0x67deb0d:R, 0x67deb55:W)
    std::uint8_t pad0x3f0[0x18];   // +0x3f0..+0x407 padding (no observed access)
    std::uint32_t f408;   // // +0x408: std::uint32_t R  (R/W cited: 0x67de8d9:R, 0x67de903:R)
    std::uint8_t pad0x40c[0x4];   // +0x40c..+0x40f padding (no observed access)
    std::uint64_t f410;   // // +0x410: std::uint64_t R/W  (R/W cited: 0x67de8bd:R, 0x67de8d0:W, 0x67de90b:R)
    std::uint8_t f418;   // // +0x418: std::uint8_t R  (R/W cited: 0x67de8c4:R)
    std::uint8_t pad0x419[0x37];   // +0x419..+0x44f padding (no observed access)
    std::uint32_t f450;   // // +0x450: std::uint32_t R  (R/W cited: 0x67de95a:R, 0x67de984:R)
    std::uint8_t pad0x454[0x4];   // +0x454..+0x457 padding (no observed access)
    std::uint64_t f458;   // // +0x458: std::uint64_t R/W  (R/W cited: 0x67de93e:R, 0x67de951:W, 0x67de98c:R)
    std::uint8_t f460;   // // +0x460: std::uint8_t R  (R/W cited: 0x67de945:R)
    std::uint8_t pad0x461[0x10f];   // +0x461..+0x56f padding (no observed access)
    std::uint32_t f570;   // // +0x570: std::uint32_t R  (R/W cited: 0x67df812:R, 0x67df83c:R)
    std::uint8_t pad0x574[0x4];   // +0x574..+0x577 padding (no observed access)
    std::uint64_t f578;   // // +0x578: std::uint64_t R/W  (R/W cited: 0x67df7e2:R, 0x67df7f5:W, 0x67df844:R)
    std::uint8_t f580;   // // +0x580: std::uint8_t R  (R/W cited: 0x67df7e9:R)
    std::uint8_t pad0x581[0x7];   // +0x581..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x67de50c:R, 0x67de54d:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    void* f590;   // // +0x590: void* R/RW // vtable-call slot(s) slot 0  (R/W cited: 0x67de416:R, 0x67de44a:RW, 0x67de547:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x67de41d:R)
    std::uint8_t pad0x599[0x37];   // +0x599..+0x5cf padding (no observed access)
    std::uint8_t f5d0;   // // +0x5d0: std::uint8_t R  (R/W cited: 0x67df248:R, 0x67df25e:R)
    std::uint8_t pad0x5d1[0x7];   // +0x5d1..+0x5d7 padding (no observed access)
    std::uint32_t f5d8;   // // +0x5d8: std::uint32_t R  (R/W cited: 0x67df258:R)
    std::uint8_t pad0x5dc[0xc];   // +0x5dc..+0x5e7 padding (no observed access)
    std::uint32_t f5e8;   // // +0x5e8: std::uint32_t R  (R/W cited: 0x67df527:R, 0x67df551:R)
    std::uint8_t pad0x5ec[0x4];   // +0x5ec..+0x5ef padding (no observed access)
    std::uint64_t f5f0;   // // +0x5f0: std::uint64_t R/W  (R/W cited: 0x67df50b:R, 0x67df51e:W, 0x67df559:R)
    std::uint8_t f5f8;   // // +0x5f8: std::uint8_t R  (R/W cited: 0x67df512:R)
    std::uint8_t pad0x5f9[0x7];   // +0x5f9..+0x5ff padding (no observed access)
    std::uint32_t f600;   // // +0x600: std::uint32_t R  (R/W cited: 0x67df4a6:R, 0x67df4d0:R)
    std::uint8_t pad0x604[0x4];   // +0x604..+0x607 padding (no observed access)
    std::uint64_t f608;   // // +0x608: std::uint64_t R/W  (R/W cited: 0x67df48a:R, 0x67df49d:W, 0x67df4d8:R)
    std::uint8_t f610;   // // +0x610: std::uint8_t R  (R/W cited: 0x67df491:R)
    std::uint8_t pad0x611[0x1f];   // +0x611..+0x62f padding (no observed access)
    std::uint8_t f630;   // // +0x630: std::uint8_t R  (R/W cited: 0x67debd2:R, 0x67dec05:R)
    std::uint8_t pad0x631[0x7];   // +0x631..+0x637 padding (no observed access)
    std::uint64_t f638;   // // +0x638: std::uint64_t R/RW  (R/W cited: 0x67debb4:R, 0x67debc8:RW, 0x67debff:R)
    std::uint8_t f640;   // // +0x640: std::uint8_t R  (R/W cited: 0x67debbb:R)
    std::uint8_t pad0x641[0x7];   // +0x641..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67de5d6:R, 0x67de62f:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67de629:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x67de65b:R, 0x67de678:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x67de672:R)
    std::uint8_t pad0x66c[0xc];   // +0x66c..+0x677 padding (no observed access)
    std::uint8_t f678;   // // +0x678: std::uint8_t R  (R/W cited: 0x67de7cb:R, 0x67de7fe:R)
    std::uint8_t pad0x679[0x7];   // +0x679..+0x67f padding (no observed access)
    std::uint64_t f680;   // // +0x680: std::uint64_t R/RW  (R/W cited: 0x67de795:R, 0x67de7c1:RW, 0x67de7f8:R)
    std::uint8_t f688;   // // +0x688: std::uint8_t R  (R/W cited: 0x67de79c:R)
    std::uint8_t pad0x689[0x7];   // +0x689..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x67dec5d:R, 0x67dec90:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x67dec3d:R, 0x67dec53:RW, 0x67dec8a:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x67dec44:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x67df8b6:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x67df86d:R, 0x67df880:W, 0x67df8be:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x67df874:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67de720:R, 0x67de753:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67de6b3:R, 0x67de716:RW, 0x67de74d:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67de6ba:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67de571:R, 0x67de5b1:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    std::uint64_t f770;   // // +0x770: std::uint64_t R/RW  (R/W cited: 0x67de4be:R, 0x67de4ff:RW, 0x67de5ab:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67de4c5:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67de460:R, 0x67de480:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67de47a:R)
    std::uint8_t pad0x78c[0x84];   // +0x78c..+0x80f padding (no observed access)
    std::uint32_t f810;   // // +0x810: std::uint32_t R  (R/W cited: 0x67deef0:R, 0x67def1a:R)
    std::uint8_t pad0x814[0x4];   // +0x814..+0x817 padding (no observed access)
    std::uint64_t f818;   // // +0x818: std::uint64_t R/W  (R/W cited: 0x67deed4:R, 0x67deee7:W, 0x67def22:R)
    std::uint8_t f820;   // // +0x820: std::uint8_t R  (R/W cited: 0x67deedb:R)
    std::uint8_t pad0x821[0x7];   // +0x821..+0x827 padding (no observed access)
    std::uint32_t f828;   // // +0x828: std::uint32_t R  (R/W cited: 0x67dee6f:R, 0x67dee99:R)
    std::uint8_t pad0x82c[0x4];   // +0x82c..+0x82f padding (no observed access)
    std::uint64_t f830;   // // +0x830: std::uint64_t R/W  (R/W cited: 0x67dee53:R, 0x67dee66:W, 0x67deea1:R)
    std::uint8_t f838;   // // +0x838: std::uint8_t R  (R/W cited: 0x67dee5a:R)
    std::uint8_t pad0x839[0x1f];   // +0x839..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x67ded6d:R, 0x67ded97:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x67ded51:R, 0x67ded64:W, 0x67ded9f:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x67ded58:R)
    std::uint8_t pad0x869[0x1f];   // +0x869..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x67dedee:R, 0x67dee18:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x67dedd2:R, 0x67dede5:W, 0x67dee20:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x67dedd9:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67dece7:R, 0x67ded1a:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67decc7:R, 0x67decdd:RW, 0x67ded14:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67decce:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67de380_rbp {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0x67de3d2:W)
    std::uint8_t pad0x01[0x1];   // +0x01..+0x01 padding (no observed access)
    std::uint8_t f2;   // // +0x02: std::uint8_t W  (R/W cited: 0x67de55e:W)
    std::uint8_t pad0x03[0x1];   // +0x03..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t W  (R/W cited: 0x67df84a:W)
    std::uint8_t pad0x05[0xb];   // +0x05..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67de3ce:W)
    std::uint8_t pad0x11[0xb];   // +0x11..+0x1b padding (no observed access)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t W  (R/W cited: 0x67de992:W)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x67de3ca:W)
    std::uint8_t pad0x21[0x1];   // +0x21..+0x21 padding (no observed access)
    std::uint8_t f22;   // // +0x22: std::uint8_t W  (R/W cited: 0x67de911:W)
    std::uint8_t pad0x23[0x3];   // +0x23..+0x25 padding (no observed access)
    std::uint8_t f26;   // // +0x26: std::uint8_t W  (R/W cited: 0x67deb87:W)
    std::uint8_t pad0x27[0x7];   // +0x27..+0x2d padding (no observed access)
    std::uint8_t f2e;   // // +0x2e: std::uint8_t W  (R/W cited: 0x67df773:W)
    std::uint8_t pad0x2f[0x1];   // +0x2f..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67de3c6:W, 0x67defa9:W)
    std::uint8_t pad0x31[0xb];   // +0x31..+0x3b padding (no observed access)
    std::uint8_t f3c;   // // +0x3c: std::uint8_t W  (R/W cited: 0x67de890:W)
    std::uint8_t pad0x3d[0x1];   // +0x3d..+0x3d padding (no observed access)
    std::uint8_t f3e;   // // +0x3e: std::uint8_t W  (R/W cited: 0x67df02a:W)
    std::uint8_t pad0x3f[0x1];   // +0x3f..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67de3c2:W)
    std::uint8_t pad0x41[0xb];   // +0x41..+0x4b padding (no observed access)
    std::uint8_t f4c;   // // +0x4c: std::uint8_t W  (R/W cited: 0x67df45d:W)
    std::uint8_t pad0x4d[0x3];   // +0x4d..+0x4f padding (no observed access)
    std::uint8_t f50;   // // +0x50: std::uint8_t W  (R/W cited: 0x67de3be:W)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x67de3ba:W, 0x67df22d:W)
    std::uint8_t pad0x61[0x1];   // +0x61..+0x61 padding (no observed access)
    std::uint8_t f62;   // // +0x62: std::uint8_t W  (R/W cited: 0x67df7b5:W)
    std::uint8_t pad0x63[0xd];   // +0x63..+0x6f padding (no observed access)
    std::uint64_t f70;   // // +0x70: std::uint64_t W  (R/W cited: 0x67de3ea:W)
    std::uint8_t pad0x78[0x7];   // +0x78..+0x7e padding (no observed access)
    std::uint8_t f7f;   // // +0x7f: std::uint8_t R/W  (R/W cited: 0x67de413:W, 0x67de4bb:W, 0x67de52a:R, 0x67de592:R, 0x67de5f3:W, 0x67de610:R, 0x67de6b0:W, 0x67de73e:R, 0x67de792:W, 0x67de7e9:R, 0x67de839:W, 0x67de873:R, 0x67de8ba:W, 0x67de8f4:R, 0x67de93b:W, 0x67de975:R, 0x67de9e1:W, 0x67deb5c:R, 0x67debb1:W, 0x67debf0:R, 0x67dec3a:W, 0x67dec7b:R, 0x67decc4:W, 0x67ded05:R, 0x67ded4e:W, 0x67ded88:R, 0x67dedcf:W, 0x67dee09:R, 0x67dee50:W, 0x67dee8a:R, 0x67deed1:W, 0x67def0b:R, 0x67def52:W, 0x67def8c:R, 0x67defd3:W, 0x67df00d:R, 0x67df090:W, 0x67df202:R, 0x67df2ce:W, 0x67df432:R, 0x67df487:W, 0x67df4c1:R, 0x67df508:W, 0x67df542:R, 0x67df5c5:W, 0x67df748:R, 0x67df7df:W, 0x67df82d:R, 0x67df86a:W, 0x67df8a7:R, 0x67df8de:W, 0x67df925:R)
    std::uint64_t f80;   // // +0x80: std::uint64_t W  (R/W cited: 0x67de39b:W)
    std::uint8_t pad0x88[0x68];   // +0x88..+0xef padding (no observed access)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R  (R/W cited: 0x67de5c9:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t R  (R/W cited: 0x67de64e:R)
    std::uint64_t f100;   // // +0x100: std::uint64_t R  (R/W cited: 0x67de647:R)
    std::uint64_t f108;   // // +0x108: std::uint64_t R  (R/W cited: 0x67de76b:R)
    void* f110;   // // +0x110: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 91,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 130,slot 139,slot 175,slot 190,slot 193,slot 199,slot 211,slot 220,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de816:R)
    void* f118;   // // +0x118: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 130,slot 139,slot 175,slot 190,slot 193,slot 199,slot 211,slot 220,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de897:R)
    void* f120;   // // +0x120: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 139,slot 175,slot 190,slot 193,slot 199,slot 211,slot 220,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de918:R)
    void* f128;   // // +0x128: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 123,slot 124,slot 125,slot 175,slot 190,slot 193,slot 199,slot 211,slot 220,slot 259,slot 262,slot 268,slot 274,slot 277  (R/W cited: 0x67de999:R)
    std::uint64_t f130;   // // +0x130: std::uint64_t R  (R/W cited: 0x67deb8e:R)
    std::uint64_t f138;   // // +0x138: std::uint64_t R  (R/W cited: 0x67dec17:R)
    std::uint64_t f140;   // // +0x140: std::uint64_t R  (R/W cited: 0x67deca1:R)
    void* f148;   // // +0x148: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 220,slot 259,slot 262,slot 268,slot 274  (R/W cited: 0x67ded2b:R)
    void* f150;   // // +0x150: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 220,slot 259,slot 262,slot 274  (R/W cited: 0x67dedac:R)
    void* f158;   // // +0x158: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 220,slot 259,slot 262  (R/W cited: 0x67dee2d:R)
    void* f160;   // // +0x160: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 220,slot 259  (R/W cited: 0x67deeae:R)
    void* f168;   // // +0x168: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 109,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 220  (R/W cited: 0x67def2f:R)
    void* f170;   // // +0x170: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 88,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 220  (R/W cited: 0x67defb0:R)
    void* f178;   // // +0x178: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 36,slot 37,slot 38,slot 66,slot 67,slot 68,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 220  (R/W cited: 0x67df031:R)
    std::uint64_t f180;   // // +0x180: std::uint64_t R  (R/W cited: 0x67df23b:R)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x67df234:R)
    void* f190;   // // +0x190: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 111,slot 112,slot 113,slot 175,slot 190,slot 193,slot 220  (R/W cited: 0x67df464:R)
    void* f198;   // // +0x198: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 111,slot 112,slot 113,slot 175,slot 190,slot 220  (R/W cited: 0x67df4e5:R)
    void* f1a0;   // // +0x1a0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 111,slot 112,slot 113,slot 175,slot 220  (R/W cited: 0x67df566:R)
    std::uint64_t f1a8;   // // +0x1a8: std::uint64_t R  (R/W cited: 0x67df781:R)
    std::uint64_t f1b0;   // // +0x1b0: std::uint64_t R  (R/W cited: 0x67df77a:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x67df7bc:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67de380_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67df952:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67de393:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67de380_rcx, f0) == 0x0, "sub_0x67de380 rcx+0x0 field");
static_assert(sizeof(sub_67de380_rcx) >= 0x8, "sub_0x67de380 rcx sizeof lower bound");

static_assert(offsetof(sub_67de380_rdx, f0) == 0x0, "sub_0x67de380 rdx+0x0 field");
static_assert(offsetof(sub_67de380_rdx, f8) == 0x8, "sub_0x67de380 rdx+0x8 field");
static_assert(offsetof(sub_67de380_rdx, f10) == 0x10, "sub_0x67de380 rdx+0x10 field");
static_assert(offsetof(sub_67de380_rdx, f30) == 0x30, "sub_0x67de380 rdx+0x30 field");
static_assert(sizeof(sub_67de380_rdx) >= 0x31, "sub_0x67de380 rdx sizeof lower bound");

static_assert(offsetof(sub_67de380_r8, f0) == 0x0, "sub_0x67de380 r8+0x0 field");
static_assert(offsetof(sub_67de380_r8, f8) == 0x8, "sub_0x67de380 r8+0x8 field");
static_assert(offsetof(sub_67de380_r8, f27) == 0x27, "sub_0x67de380 r8+0x27 field");
static_assert(offsetof(sub_67de380_r8, f38) == 0x38, "sub_0x67de380 r8+0x38 field");
static_assert(offsetof(sub_67de380_r8, f58) == 0x58, "sub_0x67de380 r8+0x58 field");
static_assert(offsetof(sub_67de380_r8, f60) == 0x60, "sub_0x67de380 r8+0x60 field");
static_assert(offsetof(sub_67de380_r8, f80) == 0x80, "sub_0x67de380 r8+0x80 field");
static_assert(sizeof(sub_67de380_r8) >= 0x81, "sub_0x67de380 r8 sizeof lower bound");

static_assert(offsetof(sub_67de380_r9, f0) == 0x0, "sub_0x67de380 r9+0x0 field");
static_assert(offsetof(sub_67de380_r9, f10) == 0x10, "sub_0x67de380 r9+0x10 field");
static_assert(offsetof(sub_67de380_r9, f14) == 0x14, "sub_0x67de380 r9+0x14 field");
static_assert(offsetof(sub_67de380_r9, f18) == 0x18, "sub_0x67de380 r9+0x18 field");
static_assert(offsetof(sub_67de380_r9, f1c) == 0x1c, "sub_0x67de380 r9+0x1c field");
static_assert(offsetof(sub_67de380_r9, f20) == 0x20, "sub_0x67de380 r9+0x20 field");
static_assert(offsetof(sub_67de380_r9, f24) == 0x24, "sub_0x67de380 r9+0x24 field");
static_assert(offsetof(sub_67de380_r9, f28) == 0x28, "sub_0x67de380 r9+0x28 field");
static_assert(offsetof(sub_67de380_r9, f38) == 0x38, "sub_0x67de380 r9+0x38 field");
static_assert(offsetof(sub_67de380_r9, f48) == 0x48, "sub_0x67de380 r9+0x48 field");
static_assert(offsetof(sub_67de380_r9, f58) == 0x58, "sub_0x67de380 r9+0x58 field");
static_assert(offsetof(sub_67de380_r9, f80) == 0x80, "sub_0x67de380 r9+0x80 field");
static_assert(offsetof(sub_67de380_r9, f88) == 0x88, "sub_0x67de380 r9+0x88 field");
static_assert(sizeof(sub_67de380_r9) >= 0x89, "sub_0x67de380 r9 sizeof lower bound");

static_assert(offsetof(sub_67de380_rax, f0) == 0x0, "sub_0x67de380 rax+0x0 field");
static_assert(offsetof(sub_67de380_rax, f8) == 0x8, "sub_0x67de380 rax+0x8 field");
static_assert(offsetof(sub_67de380_rax, f10) == 0x10, "sub_0x67de380 rax+0x10 field");
static_assert(offsetof(sub_67de380_rax, f108) == 0x108, "sub_0x67de380 rax+0x108 field");
static_assert(offsetof(sub_67de380_rax, f110) == 0x110, "sub_0x67de380 rax+0x110 field");
static_assert(offsetof(sub_67de380_rax, f120) == 0x120, "sub_0x67de380 rax+0x120 field");
static_assert(offsetof(sub_67de380_rax, f128) == 0x128, "sub_0x67de380 rax+0x128 field");
static_assert(offsetof(sub_67de380_rax, f130) == 0x130, "sub_0x67de380 rax+0x130 field");
static_assert(offsetof(sub_67de380_rax, f210) == 0x210, "sub_0x67de380 rax+0x210 field");
static_assert(offsetof(sub_67de380_rax, f218) == 0x218, "sub_0x67de380 rax+0x218 field");
static_assert(offsetof(sub_67de380_rax, f220) == 0x220, "sub_0x67de380 rax+0x220 field");
static_assert(offsetof(sub_67de380_rax, f2b8) == 0x2b8, "sub_0x67de380 rax+0x2b8 field");
static_assert(offsetof(sub_67de380_rax, f2c0) == 0x2c0, "sub_0x67de380 rax+0x2c0 field");
static_assert(offsetof(sub_67de380_rax, f2c8) == 0x2c8, "sub_0x67de380 rax+0x2c8 field");
static_assert(offsetof(sub_67de380_rax, f2d0) == 0x2d0, "sub_0x67de380 rax+0x2d0 field");
static_assert(offsetof(sub_67de380_rax, f2d8) == 0x2d8, "sub_0x67de380 rax+0x2d8 field");
static_assert(offsetof(sub_67de380_rax, f2e0) == 0x2e0, "sub_0x67de380 rax+0x2e0 field");
static_assert(offsetof(sub_67de380_rax, f360) == 0x360, "sub_0x67de380 rax+0x360 field");
static_assert(offsetof(sub_67de380_rax, f368) == 0x368, "sub_0x67de380 rax+0x368 field");
static_assert(offsetof(sub_67de380_rax, f370) == 0x370, "sub_0x67de380 rax+0x370 field");
static_assert(offsetof(sub_67de380_rax, f378) == 0x378, "sub_0x67de380 rax+0x378 field");
static_assert(offsetof(sub_67de380_rax, f380) == 0x380, "sub_0x67de380 rax+0x380 field");
static_assert(offsetof(sub_67de380_rax, f388) == 0x388, "sub_0x67de380 rax+0x388 field");
static_assert(offsetof(sub_67de380_rax, f3d8) == 0x3d8, "sub_0x67de380 rax+0x3d8 field");
static_assert(offsetof(sub_67de380_rax, f3e0) == 0x3e0, "sub_0x67de380 rax+0x3e0 field");
static_assert(offsetof(sub_67de380_rax, f3e8) == 0x3e8, "sub_0x67de380 rax+0x3e8 field");
static_assert(offsetof(sub_67de380_rax, f408) == 0x408, "sub_0x67de380 rax+0x408 field");
static_assert(offsetof(sub_67de380_rax, f410) == 0x410, "sub_0x67de380 rax+0x410 field");
static_assert(offsetof(sub_67de380_rax, f418) == 0x418, "sub_0x67de380 rax+0x418 field");
static_assert(offsetof(sub_67de380_rax, f450) == 0x450, "sub_0x67de380 rax+0x450 field");
static_assert(offsetof(sub_67de380_rax, f458) == 0x458, "sub_0x67de380 rax+0x458 field");
static_assert(offsetof(sub_67de380_rax, f460) == 0x460, "sub_0x67de380 rax+0x460 field");
static_assert(offsetof(sub_67de380_rax, f570) == 0x570, "sub_0x67de380 rax+0x570 field");
static_assert(offsetof(sub_67de380_rax, f578) == 0x578, "sub_0x67de380 rax+0x578 field");
static_assert(offsetof(sub_67de380_rax, f580) == 0x580, "sub_0x67de380 rax+0x580 field");
static_assert(offsetof(sub_67de380_rax, f588) == 0x588, "sub_0x67de380 rax+0x588 field");
static_assert(offsetof(sub_67de380_rax, f590) == 0x590, "sub_0x67de380 rax+0x590 field");
static_assert(offsetof(sub_67de380_rax, f598) == 0x598, "sub_0x67de380 rax+0x598 field");
static_assert(offsetof(sub_67de380_rax, f5d0) == 0x5d0, "sub_0x67de380 rax+0x5d0 field");
static_assert(offsetof(sub_67de380_rax, f5d8) == 0x5d8, "sub_0x67de380 rax+0x5d8 field");
static_assert(offsetof(sub_67de380_rax, f5e8) == 0x5e8, "sub_0x67de380 rax+0x5e8 field");
static_assert(offsetof(sub_67de380_rax, f5f0) == 0x5f0, "sub_0x67de380 rax+0x5f0 field");
static_assert(offsetof(sub_67de380_rax, f5f8) == 0x5f8, "sub_0x67de380 rax+0x5f8 field");
static_assert(offsetof(sub_67de380_rax, f600) == 0x600, "sub_0x67de380 rax+0x600 field");
static_assert(offsetof(sub_67de380_rax, f608) == 0x608, "sub_0x67de380 rax+0x608 field");
static_assert(offsetof(sub_67de380_rax, f610) == 0x610, "sub_0x67de380 rax+0x610 field");
static_assert(offsetof(sub_67de380_rax, f630) == 0x630, "sub_0x67de380 rax+0x630 field");
static_assert(offsetof(sub_67de380_rax, f638) == 0x638, "sub_0x67de380 rax+0x638 field");
static_assert(offsetof(sub_67de380_rax, f640) == 0x640, "sub_0x67de380 rax+0x640 field");
static_assert(offsetof(sub_67de380_rax, f648) == 0x648, "sub_0x67de380 rax+0x648 field");
static_assert(offsetof(sub_67de380_rax, f650) == 0x650, "sub_0x67de380 rax+0x650 field");
static_assert(offsetof(sub_67de380_rax, f660) == 0x660, "sub_0x67de380 rax+0x660 field");
static_assert(offsetof(sub_67de380_rax, f668) == 0x668, "sub_0x67de380 rax+0x668 field");
static_assert(offsetof(sub_67de380_rax, f678) == 0x678, "sub_0x67de380 rax+0x678 field");
static_assert(offsetof(sub_67de380_rax, f680) == 0x680, "sub_0x67de380 rax+0x680 field");
static_assert(offsetof(sub_67de380_rax, f688) == 0x688, "sub_0x67de380 rax+0x688 field");
static_assert(offsetof(sub_67de380_rax, f690) == 0x690, "sub_0x67de380 rax+0x690 field");
static_assert(offsetof(sub_67de380_rax, f698) == 0x698, "sub_0x67de380 rax+0x698 field");
static_assert(offsetof(sub_67de380_rax, f6a0) == 0x6a0, "sub_0x67de380 rax+0x6a0 field");
static_assert(offsetof(sub_67de380_rax, f6d8) == 0x6d8, "sub_0x67de380 rax+0x6d8 field");
static_assert(offsetof(sub_67de380_rax, f6e0) == 0x6e0, "sub_0x67de380 rax+0x6e0 field");
static_assert(offsetof(sub_67de380_rax, f6e8) == 0x6e8, "sub_0x67de380 rax+0x6e8 field");
static_assert(offsetof(sub_67de380_rax, f750) == 0x750, "sub_0x67de380 rax+0x750 field");
static_assert(offsetof(sub_67de380_rax, f758) == 0x758, "sub_0x67de380 rax+0x758 field");
static_assert(offsetof(sub_67de380_rax, f760) == 0x760, "sub_0x67de380 rax+0x760 field");
static_assert(offsetof(sub_67de380_rax, f768) == 0x768, "sub_0x67de380 rax+0x768 field");
static_assert(offsetof(sub_67de380_rax, f770) == 0x770, "sub_0x67de380 rax+0x770 field");
static_assert(offsetof(sub_67de380_rax, f778) == 0x778, "sub_0x67de380 rax+0x778 field");
static_assert(offsetof(sub_67de380_rax, f780) == 0x780, "sub_0x67de380 rax+0x780 field");
static_assert(offsetof(sub_67de380_rax, f788) == 0x788, "sub_0x67de380 rax+0x788 field");
static_assert(offsetof(sub_67de380_rax, f810) == 0x810, "sub_0x67de380 rax+0x810 field");
static_assert(offsetof(sub_67de380_rax, f818) == 0x818, "sub_0x67de380 rax+0x818 field");
static_assert(offsetof(sub_67de380_rax, f820) == 0x820, "sub_0x67de380 rax+0x820 field");
static_assert(offsetof(sub_67de380_rax, f828) == 0x828, "sub_0x67de380 rax+0x828 field");
static_assert(offsetof(sub_67de380_rax, f830) == 0x830, "sub_0x67de380 rax+0x830 field");
static_assert(offsetof(sub_67de380_rax, f838) == 0x838, "sub_0x67de380 rax+0x838 field");
static_assert(offsetof(sub_67de380_rax, f858) == 0x858, "sub_0x67de380 rax+0x858 field");
static_assert(offsetof(sub_67de380_rax, f860) == 0x860, "sub_0x67de380 rax+0x860 field");
static_assert(offsetof(sub_67de380_rax, f868) == 0x868, "sub_0x67de380 rax+0x868 field");
static_assert(offsetof(sub_67de380_rax, f888) == 0x888, "sub_0x67de380 rax+0x888 field");
static_assert(offsetof(sub_67de380_rax, f890) == 0x890, "sub_0x67de380 rax+0x890 field");
static_assert(offsetof(sub_67de380_rax, f898) == 0x898, "sub_0x67de380 rax+0x898 field");
static_assert(offsetof(sub_67de380_rax, f8a0) == 0x8a0, "sub_0x67de380 rax+0x8a0 field");
static_assert(offsetof(sub_67de380_rax, f8a8) == 0x8a8, "sub_0x67de380 rax+0x8a8 field");
static_assert(offsetof(sub_67de380_rax, f8b0) == 0x8b0, "sub_0x67de380 rax+0x8b0 field");
static_assert(sizeof(sub_67de380_rax) >= 0x8b1, "sub_0x67de380 rax sizeof lower bound");

static_assert(offsetof(sub_67de380_rbp, f0) == 0x0, "sub_0x67de380 rbp+0x0 field");
static_assert(offsetof(sub_67de380_rbp, f2) == 0x2, "sub_0x67de380 rbp+0x2 field");
static_assert(offsetof(sub_67de380_rbp, f4) == 0x4, "sub_0x67de380 rbp+0x4 field");
static_assert(offsetof(sub_67de380_rbp, f10) == 0x10, "sub_0x67de380 rbp+0x10 field");
static_assert(offsetof(sub_67de380_rbp, f1c) == 0x1c, "sub_0x67de380 rbp+0x1c field");
static_assert(offsetof(sub_67de380_rbp, f20) == 0x20, "sub_0x67de380 rbp+0x20 field");
static_assert(offsetof(sub_67de380_rbp, f22) == 0x22, "sub_0x67de380 rbp+0x22 field");
static_assert(offsetof(sub_67de380_rbp, f26) == 0x26, "sub_0x67de380 rbp+0x26 field");
static_assert(offsetof(sub_67de380_rbp, f2e) == 0x2e, "sub_0x67de380 rbp+0x2e field");
static_assert(offsetof(sub_67de380_rbp, f30) == 0x30, "sub_0x67de380 rbp+0x30 field");
static_assert(offsetof(sub_67de380_rbp, f3c) == 0x3c, "sub_0x67de380 rbp+0x3c field");
static_assert(offsetof(sub_67de380_rbp, f3e) == 0x3e, "sub_0x67de380 rbp+0x3e field");
static_assert(offsetof(sub_67de380_rbp, f40) == 0x40, "sub_0x67de380 rbp+0x40 field");
static_assert(offsetof(sub_67de380_rbp, f4c) == 0x4c, "sub_0x67de380 rbp+0x4c field");
static_assert(offsetof(sub_67de380_rbp, f50) == 0x50, "sub_0x67de380 rbp+0x50 field");
static_assert(offsetof(sub_67de380_rbp, f60) == 0x60, "sub_0x67de380 rbp+0x60 field");
static_assert(offsetof(sub_67de380_rbp, f62) == 0x62, "sub_0x67de380 rbp+0x62 field");
static_assert(offsetof(sub_67de380_rbp, f70) == 0x70, "sub_0x67de380 rbp+0x70 field");
static_assert(offsetof(sub_67de380_rbp, f7f) == 0x7f, "sub_0x67de380 rbp+0x7f field");
static_assert(offsetof(sub_67de380_rbp, f80) == 0x80, "sub_0x67de380 rbp+0x80 field");
static_assert(offsetof(sub_67de380_rbp, ff0) == 0xf0, "sub_0x67de380 rbp+0xf0 field");
static_assert(offsetof(sub_67de380_rbp, ff8) == 0xf8, "sub_0x67de380 rbp+0xf8 field");
static_assert(offsetof(sub_67de380_rbp, f100) == 0x100, "sub_0x67de380 rbp+0x100 field");
static_assert(offsetof(sub_67de380_rbp, f108) == 0x108, "sub_0x67de380 rbp+0x108 field");
static_assert(offsetof(sub_67de380_rbp, f110) == 0x110, "sub_0x67de380 rbp+0x110 field");
static_assert(offsetof(sub_67de380_rbp, f118) == 0x118, "sub_0x67de380 rbp+0x118 field");
static_assert(offsetof(sub_67de380_rbp, f120) == 0x120, "sub_0x67de380 rbp+0x120 field");
static_assert(offsetof(sub_67de380_rbp, f128) == 0x128, "sub_0x67de380 rbp+0x128 field");
static_assert(offsetof(sub_67de380_rbp, f130) == 0x130, "sub_0x67de380 rbp+0x130 field");
static_assert(offsetof(sub_67de380_rbp, f138) == 0x138, "sub_0x67de380 rbp+0x138 field");
static_assert(offsetof(sub_67de380_rbp, f140) == 0x140, "sub_0x67de380 rbp+0x140 field");
static_assert(offsetof(sub_67de380_rbp, f148) == 0x148, "sub_0x67de380 rbp+0x148 field");
static_assert(offsetof(sub_67de380_rbp, f150) == 0x150, "sub_0x67de380 rbp+0x150 field");
static_assert(offsetof(sub_67de380_rbp, f158) == 0x158, "sub_0x67de380 rbp+0x158 field");
static_assert(offsetof(sub_67de380_rbp, f160) == 0x160, "sub_0x67de380 rbp+0x160 field");
static_assert(offsetof(sub_67de380_rbp, f168) == 0x168, "sub_0x67de380 rbp+0x168 field");
static_assert(offsetof(sub_67de380_rbp, f170) == 0x170, "sub_0x67de380 rbp+0x170 field");
static_assert(offsetof(sub_67de380_rbp, f178) == 0x178, "sub_0x67de380 rbp+0x178 field");
static_assert(offsetof(sub_67de380_rbp, f180) == 0x180, "sub_0x67de380 rbp+0x180 field");
static_assert(offsetof(sub_67de380_rbp, f188) == 0x188, "sub_0x67de380 rbp+0x188 field");
static_assert(offsetof(sub_67de380_rbp, f190) == 0x190, "sub_0x67de380 rbp+0x190 field");
static_assert(offsetof(sub_67de380_rbp, f198) == 0x198, "sub_0x67de380 rbp+0x198 field");
static_assert(offsetof(sub_67de380_rbp, f1a0) == 0x1a0, "sub_0x67de380 rbp+0x1a0 field");
static_assert(offsetof(sub_67de380_rbp, f1a8) == 0x1a8, "sub_0x67de380 rbp+0x1a8 field");
static_assert(offsetof(sub_67de380_rbp, f1b0) == 0x1b0, "sub_0x67de380 rbp+0x1b0 field");
static_assert(offsetof(sub_67de380_rbp, f1b8) == 0x1b8, "sub_0x67de380 rbp+0x1b8 field");
static_assert(sizeof(sub_67de380_rbp) >= 0x1c0, "sub_0x67de380 rbp sizeof lower bound");

static_assert(offsetof(sub_67de380_rsp, f20) == 0x20, "sub_0x67de380 rsp+0x20 field");
static_assert(offsetof(sub_67de380_rsp, f80) == 0x80, "sub_0x67de380 rsp+0x80 field");
static_assert(sizeof(sub_67de380_rsp) >= 0x81, "sub_0x67de380 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67de380  push rbp; 0x67de381  push r15; 0x67de383  push r14; 0x67de385  push r13
void sub_67de380(void* tls, void* a1, void* a2, void* a3,
                 void* u5, void* u6, void* u7, void* u8,
                 void* a4, void* a5, void* a6, void* a7, void* a8,
                 void* a9, void* a10, void* a11, void* a12, void* a13,
                 void* a14, void* a15, void* a16, void* a17, void* a18,
                 void* a19, void* a20, void* a21, void* a22, void* a23,
                 void* a24, void* a25, void* a26, void* a27, void* a28,
                 void* a29);

} // namespace native::helpers
