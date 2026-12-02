#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66bf290, reverse-engineered from the disassembly
// of [0x66bf290, 0x66c0576), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66bf31e:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66bf675:R, 0x66bfee7:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66bf2c3:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66bf2e4:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66bf321:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66bf2d2:R, 0x66bf31b:R, 0x66bf608:R, 0x66bf614:R, 0x66bf63d:R, 0x66bf6f3:R, 0x66bf723:R, 0x66bf789:R, 0x66bf809:R, 0x66bf848:R, 0x66bf8fd:R, 0x66bf934:R, 0x66bf989:R, 0x66bf9c1:R, 0x66bfa07:R, 0x66bfa35:R, 0x66bfa8a:R, 0x66bfac2:R, 0x66bfb08:R, 0x66bfb36:R, 0x66bfb7c:R, 0x66bfbb8:R, 0x66bfbfe:R, 0x66bfc2c:R, 0x66bffbb:R, 0x66c0031:R, 0x66c00ac:R, 0x66c00ea:R, 0x66c0183:R, 0x66c01cc:R, 0x66c0218:R, 0x66c024b:R, 0x66c0290:R, 0x66c02d0:R, 0x66c031c:R, 0x66c034f:R, 0x66c0394:R, 0x66c03d6:R, 0x66c041b:R, 0x66c044c:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66bf617:W, 0x66bf61f:W, 0x66bf883:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66bf62e:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66bf87c:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66bf8c8:R, 0x66bfc56:W, 0x66bfca1:R, 0x66bfce6:R, 0x66bfd39:R, 0x66bfd99:R, 0x66bfdbd:R, 0x66bfe09:R, 0x66bfe37:R, 0x66bfe88:R, 0x66bff93:R, 0x66c005a:W, 0x66c0115:R, 0x66c0118:W, 0x66c01f1:R, 0x66c01f4:W, 0x66c02f8:W, 0x66c0494:R, 0x66c04d6:R, 0x66c052e:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66bfc63:W, 0x66bfcfc:R, 0x66bfd18:RW, 0x66bfd9c:R, 0x66bfe0c:R, 0x66bfe79:R, 0x66bfe8b:R, 0x66c005d:R, 0x66c04eb:R, 0x66c050a:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66bfd93:RW, 0x66bfe03:RW, 0x66bfe82:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66bf6f6:R, 0x66bf726:R, 0x66bf78c:R, 0x66bf80c:R, 0x66bf84b:R, 0x66bf8cb:R, 0x66bf900:R, 0x66bf937:R, 0x66bf98c:R, 0x66bf9c4:R, 0x66bfa0a:R, 0x66bfa38:R, 0x66bfa8d:R, 0x66bfac5:R, 0x66bfb0b:R, 0x66bfb39:R, 0x66bfb7f:R, 0x66bfbbb:R, 0x66bfc01:R, 0x66bfc2f:R, 0x66bfc52:R, 0x66bfca4:R, 0x66bfce9:R, 0x66bfd00:R, 0x66bfd3c:R, 0x66bfdc0:R, 0x66bfe3a:R, 0x66bff96:R, 0x66bffbe:R, 0x66c0034:R, 0x66c00af:R, 0x66c00ed:R, 0x66c010f:R, 0x66c0112:W, 0x66c0186:R, 0x66c01cf:R, 0x66c021b:R, 0x66c024e:R, 0x66c0293:R, 0x66c02d3:R, 0x66c031f:R, 0x66c0352:R, 0x66c0397:R, 0x66c03d9:R, 0x66c041e:R, 0x66c044f:R, 0x66c0497:R, 0x66c04d9:R, 0x66c04ef:R, 0x66c0531:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66c011f:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66c0127:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66c0131:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66bf8cf:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66c013b:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c0145:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c0156:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c015a:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c015e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c0072:W)
    std::uint8_t pad0x81[0x27f];   // +0x81..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66bfaf4:R, 0x66bfb1d:R, 0x66c0380:R, 0x66c03ba:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66bfad8:R, 0x66bfaeb:W, 0x66bfb25:R, 0x66c0364:R, 0x66c0377:W, 0x66c03c2:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66bfadf:R, 0x66c036b:R)
    std::uint8_t pad0x311[0xdf];   // +0x311..+0x3ef padding (no observed access)
    std::uint32_t f3f0;   // // +0x3f0: std::uint32_t R  (R/W cited: 0x66bfb68:R, 0x66bfb9f:R, 0x66c0407:R, 0x66c0430:R)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    std::uint64_t f3f8;   // // +0x3f8: std::uint64_t R/W  (R/W cited: 0x66bfb4c:R, 0x66bfb5f:W, 0x66bfba7:R, 0x66c03eb:R, 0x66c03fe:W, 0x66c0438:R)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x66bfb53:R, 0x66c03f2:R)
    std::uint8_t pad0x401[0x187];   // +0x401..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66bfcca:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66bfc42:R, 0x66bfc76:RW, 0x66bfcc4:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66bfc49:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66bf70f:R, 0x66bf745:R, 0x66bff85:R, 0x66bffdd:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66bf73f:R, 0x66bffd7:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66bf75a:R, 0x66bf76d:R, 0x66bfff5:R, 0x66c0012:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66bf767:R, 0x66c000c:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66bfa76:R, 0x66bfaad:R, 0x66c0305:R, 0x66c0337:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66bfa4b:R, 0x66bfa65:RW, 0x66bfaa7:R, 0x66c02e5:R, 0x66c02fb:RW, 0x66c0331:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66bfa52:R, 0x66c02ec:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x66bf9f3:R, 0x66bfa1c:R, 0x66c027c:R, 0x66c02b4:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x66bf9d7:R, 0x66bf9ea:W, 0x66bfa24:R, 0x66c0260:R, 0x66c0273:W, 0x66c02bc:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x66bf9de:R, 0x66c0267:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66bf8e9:R, 0x66bf918:R, 0x66c016c:R, 0x66c01a9:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66bf865:R, 0x66bf8df:RW, 0x66bf912:R, 0x66c00ff:R, 0x66c0162:RW, 0x66c01a3:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66bf86c:R, 0x66c0106:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66bf7f2:R, 0x66bf82c:R, 0x66c0095:R, 0x66c00c7:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66bf79e:R, 0x66bf7de:RW, 0x66bf826:R, 0x66c0046:R, 0x66c0084:RW, 0x66c00c1:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66bf7a5:R, 0x66c004d:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66bf6bc:R, 0x66bf6d7:R, 0x66bff58:R, 0x66bff6d:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66bf6d1:R, 0x66bff67:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x66bfbea:R, 0x66bfc13:R, 0x66c04ba:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x66bfbce:R, 0x66bfbe1:W, 0x66bfc1b:R, 0x66c0461:R, 0x66c0474:W, 0x66c04c2:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x66bfbd5:R, 0x66c0468:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66bf975:R, 0x66bf9ac:R, 0x66c0201:R, 0x66c0233:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66bf94a:R, 0x66bf964:RW, 0x66bf9a6:R, 0x66c01e1:R, 0x66c01f7:RW, 0x66c022d:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66bf951:R, 0x66c01e8:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66bf7b5:W, 0x66bf887:W, 0x66bf961:W, 0x66bfa62:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66bf7b8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66bf880:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66bf891:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66bf89c:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66bf8a9:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66bf8b6:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66bf8c3:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66bf8d3:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66bf8d7:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66bf8db:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66bf7cc:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_rbp {
    std::uint8_t pad0x00[0x2];   // +0x00..+0x01 padding (no observed access)
    std::uint8_t f2;   // // +0x02: std::uint8_t W  (R/W cited: 0x66bfcdb:W)
    std::uint8_t pad0x03[0x5];   // +0x03..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x66bf6a4:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x66bf6a0:W)
    // // +0x24: std::uint8_t W  (R/W cited: 0x66bfbad:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66bf69c:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66bf698:W, 0x66bfb2b:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x66bf694:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x66bf690:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x66bf68c:W)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0x66bf3cf:W, 0x66bf3e4:R, 0x66bfd5a:R, 0x66bfda8:R)
    std::uint32_t f80;   // // +0x80: std::uint32_t R/W  (R/W cited: 0x66bf3dd:W, 0x66bfd5e:R)
    std::uint8_t pad0x84[0x4];   // +0x84..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0x66bf3c8:R)
    std::uint8_t pad0x89[0x1f];   // +0x89..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t R/W  (R/W cited: 0x66bf3a1:R, 0x66bf3fe:W, 0x66bf40c:R, 0x66bfc67:R, 0x66bfc8a:R, 0x66bfd4e:R, 0x66c0001:W, 0x66c0198:W, 0x66c02a9:W, 0x66c03b3:W, 0x66c04b3:W, 0x66c04f5:R, 0x66c0514:R)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] W  (R/W cited: 0x66bf405:W, 0x66bff51:W)
    // // +0xb8: std::uint8_t R/W  (R/W cited: 0x66bf3f7:R, 0x66c023d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xba: std::uint8_t W  (R/W cited: 0x66c04c8:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc0[2];   // // +0xc0: std::uint64_t[2] W  (R/W cited: 0x66bff4a:W)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] W  (R/W cited: 0x66bff43:W, 0x66bff7e:W)
    // // +0xd2: std::uint8_t W  (R/W cited: 0x66c00dc:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd4: std::uint8_t W  (R/W cited: 0x66c01be:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xde: std::uint8_t W  (R/W cited: 0x66c02c2:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] W  (R/W cited: 0x66bff3c:W)
    // // +0xe4: std::uint8_t W  (R/W cited: 0x66c0341:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe8: std::uint8_t W  (R/W cited: 0x66c0023:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xea: std::uint8_t W  (R/W cited: 0x66bffee:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R/W  (R/W cited: 0x66bf41f:W, 0x66bfa5b:R, 0x66bfa6f:R, 0x66bff35:W)
    std::uint64_t f100[2];   // // +0x100: std::uint64_t[2] R/W  (R/W cited: 0x66bf42a:W, 0x66bf95a:R, 0x66bf96e:R, 0x66bff2e:W)
    // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x66bf43e:W, 0x66bf85e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f110[2];   // // +0x110: std::uint64_t[2] W  (R/W cited: 0x66bff27:W)
    // // +0x118: std::uint8_t W  (R/W cited: 0x66bf434:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x11c: std::uint8_t R/W  (R/W cited: 0x66bf449:W, 0x66bf88a:R, 0x66c043e:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f120[2];   // // +0x120: float[2] R/W  (R/W cited: 0x66bf453:W, 0x66bf894:R, 0x66bff20:W)
    std::uint8_t pad0x128[0x8];
    // // +0x124: float R  (R/W cited: 0x66bf8a1:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x128: float R  (R/W cited: 0x66bf8ae:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x12c: float R  (R/W cited: 0x66bf8bb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66bf474:W, 0x66bf875:R, 0x66bff19:W, 0x66c03c8:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66bf46d:W, 0x66bff12:W)
    // // +0x14f: std::uint64_t[2] W  (R/W cited: 0x66bf466:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] W  (R/W cited: 0x66bff0b:W)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] R/W  (R/W cited: 0x66bf47f:W, 0x66bf7ae:R, 0x66bf7eb:R, 0x66bff04:W)
    // // +0x168: std::uint8_t R  (R/W cited: 0x66bf486:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x170[0x70];   // +0x170..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x66bf4a1:W, 0x66bf7c5:R, 0x66bf7d3:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] R/W  (R/W cited: 0x66bf4ca:W, 0x66bf738:R)
    double f1f8;   // // +0x1f8: double W  (R/W cited: 0x66bf4d9:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x66bf4b3:W, 0x66bf4e1:W)
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding (no observed access)
    std::uint64_t f204[2];   // // +0x204: std::uint64_t[2] W  (R/W cited: 0x66bf4ef:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x66bf517:W, 0x66bf556:W, 0x66bf582:W, 0x66bf708:R)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66bf525:W, 0x66bf589:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66bf533:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] W  (R/W cited: 0x66bf541:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x66bf4f6:W, 0x66bf590:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] R/W  (R/W cited: 0x66bf5a8:W, 0x66bf682:R)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x66bf5c0:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66bf5ce:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R/W  (R/W cited: 0x66bf5e9:R, 0x66bf60b:W, 0x66bf640:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x66bf647:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66bf5d5:W, 0x66bf64e:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x66bf669:W)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x66bf65b:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x66bf37d:W, 0x66bf39a:R, 0x66bf3e8:R, 0x66bfdce:R, 0x66bfe18:R)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t R/W  (R/W cited: 0x66bf38e:W, 0x66bfdd5:R)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x66bf376:R, 0x66bfe1f:R)
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding (no observed access)
    void* f2e8;   // // +0x2e8: void* R  (R/W cited: 0x66bf2ee:R, 0x66bf2fa:R, 0x66bf330:R, 0x66bfe48:R, 0x66bfe97:R)
    void* f2f0;   // // +0x2f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x66bf301:R, 0x66bf337:R, 0x66bfe58:R)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0x66bfe9e:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x66bf30b:W, 0x66bfed5:R, 0x66bffa2:W, 0x66bffc2:R, 0x66c0040:W, 0x66c00b3:R, 0x66c00f9:W, 0x66c018a:R, 0x66c01db:W, 0x66c021f:R, 0x66c025a:W, 0x66c0297:R, 0x66c02df:W, 0x66c0323:R, 0x66c035e:W, 0x66c039b:R, 0x66c03e5:W, 0x66c0422:R, 0x66c045b:W, 0x66c049b:R, 0x66c04e5:W, 0x66c0535:R)
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding (no observed access)
    std::uint8_t f30f;   // // +0x30f: std::uint8_t R/W  (R/W cited: 0x66bf702:W, 0x66bf72a:R, 0x66bf798:W, 0x66bf810:R, 0x66bf858:W, 0x66bf904:R, 0x66bf944:W, 0x66bf990:R, 0x66bf9d1:W, 0x66bfa0e:R, 0x66bfa45:W, 0x66bfa91:R, 0x66bfad2:W, 0x66bfb0f:R, 0x66bfb46:W, 0x66bfb83:R, 0x66bfbc8:W, 0x66bfc05:R, 0x66bfc3c:W, 0x66bfca8:R, 0x66bfcf6:W, 0x66bfd40:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t W  (R/W cited: 0x66bf2ab:W)
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 13,slot 29,slot 32,slot 36,slot 38,slot 46,slot 49,slot 51,slot 55  (R/W cited: 0x66bf2bc:R)
    float f388;   // // +0x388: float R  (R/W cited: 0x66bf2dc:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66c02f5:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x66bf41b:R)
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding (no observed access)
    std::uint16_t f8;   // // +0x08: std::uint16_t R  (R/W cited: 0x66bf426:R, 0x66c01af:R)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] R  (R/W cited: 0x66bf43a:R, 0x66c00cd:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x66bf431:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66bf445:R, 0x66c011b:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    float f24[2];   // // +0x24: float[2] R  (R/W cited: 0x66bf44f:R, 0x66c0122:R)
    std::uint8_t pad0x2c[0x8];
    // // +0x28: float R  (R/W cited: 0x66c012c:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66c0136:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x30: float R  (R/W cited: 0x66c0140:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f34[2];   // // +0x34: std::uint64_t[2] R  (R/W cited: 0x66bf45a:R, 0x66c014a:R)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] R  (R/W cited: 0x66bf45e:R, 0x66c014e:R)
    // // +0x53: std::uint64_t[2] R  (R/W cited: 0x66bf462:R, 0x66c0152:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x66bf47b:R, 0x66c0056:R, 0x66c0091:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66bf48d:R, 0x66c0061:R)
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x66bf49a:R, 0x66bf4a8:W, 0x66c006b:R, 0x66c0079:W)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R  (R/W cited: 0x66bf4c3:R, 0x66bffd0:R)
    double f100;   // // +0x100: double R  (R/W cited: 0x66bf4d1:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x66bf4ba:R)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x66bf4e8:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66bf510:R, 0x66bf54f:R, 0x66bf571:R, 0x66bf57b:W, 0x66bfeeb:R)
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66bf51e:R, 0x66bf55f:R, 0x66bf566:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] R  (R/W cited: 0x66bf52c:R)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66bf53a:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66bf4fd:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66bf596:R, 0x66bfef2:R)
    // // +0x170: std::uint64_t W  (R/W cited: 0x66bf59d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R/W  (R/W cited: 0x66bf5af:R, 0x66bf5b9:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x66bf5c7:R)
    std::uint8_t f190;   // // +0x190: std::uint8_t R  (R/W cited: 0x66bf5f0:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x66bf622:R, 0x66bf632:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66bf5dc:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R  (R/W cited: 0x66bf662:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x66bf654:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bf290_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66bf2e8:W, 0x66c055c:W)
    std::uint8_t pad0x24[0x5c];   // +0x24..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66bf2a3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66bf290_rcx, f0) == 0x0, "sub_0x66bf290 rcx+0x0 field");
static_assert(offsetof(sub_66bf290_rcx, f10) == 0x10, "sub_0x66bf290 rcx+0x10 field");
static_assert(sizeof(sub_66bf290_rcx) >= 0x11, "sub_0x66bf290 rcx sizeof lower bound");

static_assert(offsetof(sub_66bf290_rdx, f0) == 0x0, "sub_0x66bf290 rdx+0x0 field");
static_assert(offsetof(sub_66bf290_rdx, f8) == 0x8, "sub_0x66bf290 rdx+0x8 field");
static_assert(offsetof(sub_66bf290_rdx, f48) == 0x48, "sub_0x66bf290 rdx+0x48 field");
static_assert(sizeof(sub_66bf290_rdx) >= 0x50, "sub_0x66bf290 rdx sizeof lower bound");

static_assert(offsetof(sub_66bf290_r8, f0) == 0x0, "sub_0x66bf290 r8+0x0 field");
static_assert(sizeof(sub_66bf290_r8) >= 0x10, "sub_0x66bf290 r8 sizeof lower bound");

static_assert(offsetof(sub_66bf290_r12, f0) == 0x0, "sub_0x66bf290 r12+0x0 field");
static_assert(offsetof(sub_66bf290_r12, f10) == 0x10, "sub_0x66bf290 r12+0x10 field");
static_assert(sizeof(sub_66bf290_r12) >= 0x14, "sub_0x66bf290 r12 sizeof lower bound");

static_assert(offsetof(sub_66bf290_r13, f0) == 0x0, "sub_0x66bf290 r13+0x0 field");
static_assert(offsetof(sub_66bf290_r13, f10) == 0x10, "sub_0x66bf290 r13+0x10 field");
static_assert(offsetof(sub_66bf290_r13, f20) == 0x20, "sub_0x66bf290 r13+0x20 field");
static_assert(offsetof(sub_66bf290_r13, f24) == 0x24, "sub_0x66bf290 r13+0x24 field");
static_assert(offsetof(sub_66bf290_r13, f28) == 0x28, "sub_0x66bf290 r13+0x28 field");
static_assert(offsetof(sub_66bf290_r13, f38) == 0x38, "sub_0x66bf290 r13+0x38 field");
static_assert(offsetof(sub_66bf290_r13, f80) == 0x80, "sub_0x66bf290 r13+0x80 field");
static_assert(offsetof(sub_66bf290_r13, f300) == 0x300, "sub_0x66bf290 r13+0x300 field");
static_assert(offsetof(sub_66bf290_r13, f308) == 0x308, "sub_0x66bf290 r13+0x308 field");
static_assert(offsetof(sub_66bf290_r13, f310) == 0x310, "sub_0x66bf290 r13+0x310 field");
static_assert(offsetof(sub_66bf290_r13, f3f0) == 0x3f0, "sub_0x66bf290 r13+0x3f0 field");
static_assert(offsetof(sub_66bf290_r13, f3f8) == 0x3f8, "sub_0x66bf290 r13+0x3f8 field");
static_assert(offsetof(sub_66bf290_r13, f400) == 0x400, "sub_0x66bf290 r13+0x400 field");
static_assert(offsetof(sub_66bf290_r13, f588) == 0x588, "sub_0x66bf290 r13+0x588 field");
static_assert(offsetof(sub_66bf290_r13, f590) == 0x590, "sub_0x66bf290 r13+0x590 field");
static_assert(offsetof(sub_66bf290_r13, f598) == 0x598, "sub_0x66bf290 r13+0x598 field");
static_assert(offsetof(sub_66bf290_r13, f648) == 0x648, "sub_0x66bf290 r13+0x648 field");
static_assert(offsetof(sub_66bf290_r13, f650) == 0x650, "sub_0x66bf290 r13+0x650 field");
static_assert(offsetof(sub_66bf290_r13, f660) == 0x660, "sub_0x66bf290 r13+0x660 field");
static_assert(offsetof(sub_66bf290_r13, f668) == 0x668, "sub_0x66bf290 r13+0x668 field");
static_assert(offsetof(sub_66bf290_r13, f690) == 0x690, "sub_0x66bf290 r13+0x690 field");
static_assert(offsetof(sub_66bf290_r13, f698) == 0x698, "sub_0x66bf290 r13+0x698 field");
static_assert(offsetof(sub_66bf290_r13, f6a0) == 0x6a0, "sub_0x66bf290 r13+0x6a0 field");
static_assert(offsetof(sub_66bf290_r13, f6d8) == 0x6d8, "sub_0x66bf290 r13+0x6d8 field");
static_assert(offsetof(sub_66bf290_r13, f6e0) == 0x6e0, "sub_0x66bf290 r13+0x6e0 field");
static_assert(offsetof(sub_66bf290_r13, f6e8) == 0x6e8, "sub_0x66bf290 r13+0x6e8 field");
static_assert(offsetof(sub_66bf290_r13, f750) == 0x750, "sub_0x66bf290 r13+0x750 field");
static_assert(offsetof(sub_66bf290_r13, f758) == 0x758, "sub_0x66bf290 r13+0x758 field");
static_assert(offsetof(sub_66bf290_r13, f760) == 0x760, "sub_0x66bf290 r13+0x760 field");
static_assert(offsetof(sub_66bf290_r13, f768) == 0x768, "sub_0x66bf290 r13+0x768 field");
static_assert(offsetof(sub_66bf290_r13, f770) == 0x770, "sub_0x66bf290 r13+0x770 field");
static_assert(offsetof(sub_66bf290_r13, f778) == 0x778, "sub_0x66bf290 r13+0x778 field");
static_assert(offsetof(sub_66bf290_r13, f780) == 0x780, "sub_0x66bf290 r13+0x780 field");
static_assert(offsetof(sub_66bf290_r13, f788) == 0x788, "sub_0x66bf290 r13+0x788 field");
static_assert(offsetof(sub_66bf290_r13, f888) == 0x888, "sub_0x66bf290 r13+0x888 field");
static_assert(offsetof(sub_66bf290_r13, f890) == 0x890, "sub_0x66bf290 r13+0x890 field");
static_assert(offsetof(sub_66bf290_r13, f898) == 0x898, "sub_0x66bf290 r13+0x898 field");
static_assert(offsetof(sub_66bf290_r13, f8a0) == 0x8a0, "sub_0x66bf290 r13+0x8a0 field");
static_assert(offsetof(sub_66bf290_r13, f8a8) == 0x8a8, "sub_0x66bf290 r13+0x8a8 field");
static_assert(offsetof(sub_66bf290_r13, f8b0) == 0x8b0, "sub_0x66bf290 r13+0x8b0 field");
static_assert(sizeof(sub_66bf290_r13) >= 0x8b1, "sub_0x66bf290 r13 sizeof lower bound");

static_assert(offsetof(sub_66bf290_r15, f0) == 0x0, "sub_0x66bf290 r15+0x0 field");
static_assert(offsetof(sub_66bf290_r15, f10) == 0x10, "sub_0x66bf290 r15+0x10 field");
static_assert(offsetof(sub_66bf290_r15, f14) == 0x14, "sub_0x66bf290 r15+0x14 field");
static_assert(offsetof(sub_66bf290_r15, f18) == 0x18, "sub_0x66bf290 r15+0x18 field");
static_assert(offsetof(sub_66bf290_r15, f1c) == 0x1c, "sub_0x66bf290 r15+0x1c field");
static_assert(offsetof(sub_66bf290_r15, f20) == 0x20, "sub_0x66bf290 r15+0x20 field");
static_assert(offsetof(sub_66bf290_r15, f24) == 0x24, "sub_0x66bf290 r15+0x24 field");
static_assert(offsetof(sub_66bf290_r15, f28) == 0x28, "sub_0x66bf290 r15+0x28 field");
static_assert(offsetof(sub_66bf290_r15, f38) == 0x38, "sub_0x66bf290 r15+0x38 field");
static_assert(offsetof(sub_66bf290_r15, f80) == 0x80, "sub_0x66bf290 r15+0x80 field");
static_assert(sizeof(sub_66bf290_r15) >= 0x81, "sub_0x66bf290 r15 sizeof lower bound");

static_assert(offsetof(sub_66bf290_rbp, f2) == 0x2, "sub_0x66bf290 rbp+0x2 field");
static_assert(offsetof(sub_66bf290_rbp, f8) == 0x8, "sub_0x66bf290 rbp+0x8 field");
static_assert(offsetof(sub_66bf290_rbp, f18) == 0x18, "sub_0x66bf290 rbp+0x18 field");
static_assert(offsetof(sub_66bf290_rbp, f28) == 0x28, "sub_0x66bf290 rbp+0x28 field");
static_assert(offsetof(sub_66bf290_rbp, f38) == 0x38, "sub_0x66bf290 rbp+0x38 field");
static_assert(offsetof(sub_66bf290_rbp, f48) == 0x48, "sub_0x66bf290 rbp+0x48 field");
static_assert(offsetof(sub_66bf290_rbp, f58) == 0x58, "sub_0x66bf290 rbp+0x58 field");
static_assert(offsetof(sub_66bf290_rbp, f68) == 0x68, "sub_0x66bf290 rbp+0x68 field");
static_assert(offsetof(sub_66bf290_rbp, f78) == 0x78, "sub_0x66bf290 rbp+0x78 field");
static_assert(offsetof(sub_66bf290_rbp, f80) == 0x80, "sub_0x66bf290 rbp+0x80 field");
static_assert(offsetof(sub_66bf290_rbp, f88) == 0x88, "sub_0x66bf290 rbp+0x88 field");
static_assert(offsetof(sub_66bf290_rbp, fa8) == 0xa8, "sub_0x66bf290 rbp+0xa8 field");
static_assert(offsetof(sub_66bf290_rbp, fb0) == 0xb0, "sub_0x66bf290 rbp+0xb0 field");
static_assert(offsetof(sub_66bf290_rbp, fc0) == 0xc0, "sub_0x66bf290 rbp+0xc0 field");
static_assert(offsetof(sub_66bf290_rbp, fd0) == 0xd0, "sub_0x66bf290 rbp+0xd0 field");
static_assert(offsetof(sub_66bf290_rbp, fe0) == 0xe0, "sub_0x66bf290 rbp+0xe0 field");
static_assert(offsetof(sub_66bf290_rbp, ff0) == 0xf0, "sub_0x66bf290 rbp+0xf0 field");
static_assert(offsetof(sub_66bf290_rbp, f100) == 0x100, "sub_0x66bf290 rbp+0x100 field");
static_assert(offsetof(sub_66bf290_rbp, f110) == 0x110, "sub_0x66bf290 rbp+0x110 field");
static_assert(offsetof(sub_66bf290_rbp, f120) == 0x120, "sub_0x66bf290 rbp+0x120 field");
static_assert(offsetof(sub_66bf290_rbp, f130) == 0x130, "sub_0x66bf290 rbp+0x130 field");
static_assert(offsetof(sub_66bf290_rbp, f140) == 0x140, "sub_0x66bf290 rbp+0x140 field");
static_assert(offsetof(sub_66bf290_rbp, f150) == 0x150, "sub_0x66bf290 rbp+0x150 field");
static_assert(offsetof(sub_66bf290_rbp, f160) == 0x160, "sub_0x66bf290 rbp+0x160 field");
static_assert(offsetof(sub_66bf290_rbp, f1e0) == 0x1e0, "sub_0x66bf290 rbp+0x1e0 field");
static_assert(offsetof(sub_66bf290_rbp, f1e8) == 0x1e8, "sub_0x66bf290 rbp+0x1e8 field");
static_assert(offsetof(sub_66bf290_rbp, f1f8) == 0x1f8, "sub_0x66bf290 rbp+0x1f8 field");
static_assert(offsetof(sub_66bf290_rbp, f200) == 0x200, "sub_0x66bf290 rbp+0x200 field");
static_assert(offsetof(sub_66bf290_rbp, f204) == 0x204, "sub_0x66bf290 rbp+0x204 field");
static_assert(offsetof(sub_66bf290_rbp, f218) == 0x218, "sub_0x66bf290 rbp+0x218 field");
static_assert(offsetof(sub_66bf290_rbp, f228) == 0x228, "sub_0x66bf290 rbp+0x228 field");
static_assert(offsetof(sub_66bf290_rbp, f238) == 0x238, "sub_0x66bf290 rbp+0x238 field");
static_assert(offsetof(sub_66bf290_rbp, f248) == 0x248, "sub_0x66bf290 rbp+0x248 field");
static_assert(offsetof(sub_66bf290_rbp, f258) == 0x258, "sub_0x66bf290 rbp+0x258 field");
static_assert(offsetof(sub_66bf290_rbp, f260) == 0x260, "sub_0x66bf290 rbp+0x260 field");
static_assert(offsetof(sub_66bf290_rbp, f270) == 0x270, "sub_0x66bf290 rbp+0x270 field");
static_assert(offsetof(sub_66bf290_rbp, f280) == 0x280, "sub_0x66bf290 rbp+0x280 field");
static_assert(offsetof(sub_66bf290_rbp, f288) == 0x288, "sub_0x66bf290 rbp+0x288 field");
static_assert(offsetof(sub_66bf290_rbp, f290) == 0x290, "sub_0x66bf290 rbp+0x290 field");
static_assert(offsetof(sub_66bf290_rbp, f298) == 0x298, "sub_0x66bf290 rbp+0x298 field");
static_assert(offsetof(sub_66bf290_rbp, f2a0) == 0x2a0, "sub_0x66bf290 rbp+0x2a0 field");
static_assert(offsetof(sub_66bf290_rbp, f2b0) == 0x2b0, "sub_0x66bf290 rbp+0x2b0 field");
static_assert(offsetof(sub_66bf290_rbp, f2b8) == 0x2b8, "sub_0x66bf290 rbp+0x2b8 field");
static_assert(offsetof(sub_66bf290_rbp, f2c0) == 0x2c0, "sub_0x66bf290 rbp+0x2c0 field");
static_assert(offsetof(sub_66bf290_rbp, f2c8) == 0x2c8, "sub_0x66bf290 rbp+0x2c8 field");
static_assert(offsetof(sub_66bf290_rbp, f2e8) == 0x2e8, "sub_0x66bf290 rbp+0x2e8 field");
static_assert(offsetof(sub_66bf290_rbp, f2f0) == 0x2f0, "sub_0x66bf290 rbp+0x2f0 field");
static_assert(offsetof(sub_66bf290_rbp, f2f8) == 0x2f8, "sub_0x66bf290 rbp+0x2f8 field");
static_assert(offsetof(sub_66bf290_rbp, f300) == 0x300, "sub_0x66bf290 rbp+0x300 field");
static_assert(offsetof(sub_66bf290_rbp, f30f) == 0x30f, "sub_0x66bf290 rbp+0x30f field");
static_assert(offsetof(sub_66bf290_rbp, f310) == 0x310, "sub_0x66bf290 rbp+0x310 field");
static_assert(offsetof(sub_66bf290_rbp, f380) == 0x380, "sub_0x66bf290 rbp+0x380 field");
static_assert(offsetof(sub_66bf290_rbp, f388) == 0x388, "sub_0x66bf290 rbp+0x388 field");
static_assert(sizeof(sub_66bf290_rbp) >= 0x38c, "sub_0x66bf290 rbp sizeof lower bound");

static_assert(offsetof(sub_66bf290_rsi, f0) == 0x0, "sub_0x66bf290 rsi+0x0 field");
static_assert(offsetof(sub_66bf290_rsi, f4) == 0x4, "sub_0x66bf290 rsi+0x4 field");
static_assert(offsetof(sub_66bf290_rsi, f8) == 0x8, "sub_0x66bf290 rsi+0x8 field");
static_assert(offsetof(sub_66bf290_rsi, fc) == 0xc, "sub_0x66bf290 rsi+0xc field");
static_assert(offsetof(sub_66bf290_rsi, f1c) == 0x1c, "sub_0x66bf290 rsi+0x1c field");
static_assert(offsetof(sub_66bf290_rsi, f20) == 0x20, "sub_0x66bf290 rsi+0x20 field");
static_assert(offsetof(sub_66bf290_rsi, f24) == 0x24, "sub_0x66bf290 rsi+0x24 field");
static_assert(offsetof(sub_66bf290_rsi, f34) == 0x34, "sub_0x66bf290 rsi+0x34 field");
static_assert(offsetof(sub_66bf290_rsi, f44) == 0x44, "sub_0x66bf290 rsi+0x44 field");
static_assert(offsetof(sub_66bf290_rsi, f68) == 0x68, "sub_0x66bf290 rsi+0x68 field");
static_assert(offsetof(sub_66bf290_rsi, f70) == 0x70, "sub_0x66bf290 rsi+0x70 field");
static_assert(offsetof(sub_66bf290_rsi, fe8) == 0xe8, "sub_0x66bf290 rsi+0xe8 field");
static_assert(offsetof(sub_66bf290_rsi, ff0) == 0xf0, "sub_0x66bf290 rsi+0xf0 field");
static_assert(offsetof(sub_66bf290_rsi, f100) == 0x100, "sub_0x66bf290 rsi+0x100 field");
static_assert(offsetof(sub_66bf290_rsi, f108) == 0x108, "sub_0x66bf290 rsi+0x108 field");
static_assert(offsetof(sub_66bf290_rsi, f10c) == 0x10c, "sub_0x66bf290 rsi+0x10c field");
static_assert(offsetof(sub_66bf290_rsi, f120) == 0x120, "sub_0x66bf290 rsi+0x120 field");
static_assert(offsetof(sub_66bf290_rsi, f130) == 0x130, "sub_0x66bf290 rsi+0x130 field");
static_assert(offsetof(sub_66bf290_rsi, f140) == 0x140, "sub_0x66bf290 rsi+0x140 field");
static_assert(offsetof(sub_66bf290_rsi, f150) == 0x150, "sub_0x66bf290 rsi+0x150 field");
static_assert(offsetof(sub_66bf290_rsi, f160) == 0x160, "sub_0x66bf290 rsi+0x160 field");
static_assert(offsetof(sub_66bf290_rsi, f168) == 0x168, "sub_0x66bf290 rsi+0x168 field");
static_assert(offsetof(sub_66bf290_rsi, f178) == 0x178, "sub_0x66bf290 rsi+0x178 field");
static_assert(offsetof(sub_66bf290_rsi, f188) == 0x188, "sub_0x66bf290 rsi+0x188 field");
static_assert(offsetof(sub_66bf290_rsi, f190) == 0x190, "sub_0x66bf290 rsi+0x190 field");
static_assert(offsetof(sub_66bf290_rsi, f198) == 0x198, "sub_0x66bf290 rsi+0x198 field");
static_assert(offsetof(sub_66bf290_rsi, f1a0) == 0x1a0, "sub_0x66bf290 rsi+0x1a0 field");
static_assert(offsetof(sub_66bf290_rsi, f1a8) == 0x1a8, "sub_0x66bf290 rsi+0x1a8 field");
static_assert(offsetof(sub_66bf290_rsi, f1b8) == 0x1b8, "sub_0x66bf290 rsi+0x1b8 field");
static_assert(sizeof(sub_66bf290_rsi) >= 0x1c0, "sub_0x66bf290 rsi sizeof lower bound");

static_assert(offsetof(sub_66bf290_rsp, f20) == 0x20, "sub_0x66bf290 rsp+0x20 field");
static_assert(offsetof(sub_66bf290_rsp, f80) == 0x80, "sub_0x66bf290 rsp+0x80 field");
static_assert(sizeof(sub_66bf290_rsp) >= 0x81, "sub_0x66bf290 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66bf290  push rbp; 0x66bf291  push r15; 0x66bf293  push r14; 0x66bf295  push r13
void sub_66bf290(void* self, void* descriptor, void* frame, void* stack_arg, float scale);

} // namespace native::helpers
