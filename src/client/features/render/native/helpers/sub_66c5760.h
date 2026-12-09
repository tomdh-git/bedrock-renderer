#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66c5760, reverse-engineered from the disassembly
// of [0x66c5760, 0x66c6a46), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66c57ee:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66c5b45:R, 0x66c63b7:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66c5793:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66c57b4:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66c57f1:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66c57a2:R, 0x66c57eb:R, 0x66c5ad8:R, 0x66c5ae4:R, 0x66c5b0d:R, 0x66c5bc3:R, 0x66c5bf3:R, 0x66c5c59:R, 0x66c5cd9:R, 0x66c5d18:R, 0x66c5dcd:R, 0x66c5e04:R, 0x66c5e59:R, 0x66c5e91:R, 0x66c5ed7:R, 0x66c5f05:R, 0x66c5f5a:R, 0x66c5f92:R, 0x66c5fd8:R, 0x66c6006:R, 0x66c604c:R, 0x66c6088:R, 0x66c60ce:R, 0x66c60fc:R, 0x66c648b:R, 0x66c6501:R, 0x66c657c:R, 0x66c65ba:R, 0x66c6653:R, 0x66c669c:R, 0x66c66e8:R, 0x66c671b:R, 0x66c6760:R, 0x66c67a0:R, 0x66c67ec:R, 0x66c681f:R, 0x66c6864:R, 0x66c68a6:R, 0x66c68eb:R, 0x66c691c:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c5ae7:W, 0x66c5aef:W, 0x66c5d53:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66c5afe:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66c5d4c:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c5d98:R, 0x66c6126:W, 0x66c6171:R, 0x66c61b6:R, 0x66c6209:R, 0x66c6269:R, 0x66c628d:R, 0x66c62d9:R, 0x66c6307:R, 0x66c6358:R, 0x66c6463:R, 0x66c652a:W, 0x66c65e5:R, 0x66c65e8:W, 0x66c66c1:R, 0x66c66c4:W, 0x66c67c8:W, 0x66c6964:R, 0x66c69a6:R, 0x66c69fe:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66c6133:W, 0x66c61cc:R, 0x66c61e8:RW, 0x66c626c:R, 0x66c62dc:R, 0x66c6349:R, 0x66c635b:R, 0x66c652d:R, 0x66c69bb:R, 0x66c69da:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66c6263:RW, 0x66c62d3:RW, 0x66c6352:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66c5bc6:R, 0x66c5bf6:R, 0x66c5c5c:R, 0x66c5cdc:R, 0x66c5d1b:R, 0x66c5d9b:R, 0x66c5dd0:R, 0x66c5e07:R, 0x66c5e5c:R, 0x66c5e94:R, 0x66c5eda:R, 0x66c5f08:R, 0x66c5f5d:R, 0x66c5f95:R, 0x66c5fdb:R, 0x66c6009:R, 0x66c604f:R, 0x66c608b:R, 0x66c60d1:R, 0x66c60ff:R, 0x66c6122:R, 0x66c6174:R, 0x66c61b9:R, 0x66c61d0:R, 0x66c620c:R, 0x66c6290:R, 0x66c630a:R, 0x66c6466:R, 0x66c648e:R, 0x66c6504:R, 0x66c657f:R, 0x66c65bd:R, 0x66c65df:R, 0x66c65e2:W, 0x66c6656:R, 0x66c669f:R, 0x66c66eb:R, 0x66c671e:R, 0x66c6763:R, 0x66c67a3:R, 0x66c67ef:R, 0x66c6822:R, 0x66c6867:R, 0x66c68a9:R, 0x66c68ee:R, 0x66c691f:R, 0x66c6967:R, 0x66c69a9:R, 0x66c69bf:R, 0x66c6a01:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66c65ef:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66c65f7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66c6601:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66c5d9f:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66c660b:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c6615:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c6626:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c662a:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c662e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c6542:W)
    std::uint8_t pad0x81[0x27f];   // +0x81..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66c5fc4:R, 0x66c5fed:R, 0x66c6850:R, 0x66c688a:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66c5fa8:R, 0x66c5fbb:W, 0x66c5ff5:R, 0x66c6834:R, 0x66c6847:W, 0x66c6892:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66c5faf:R, 0x66c683b:R)
    std::uint8_t pad0x311[0xdf];   // +0x311..+0x3ef padding (no observed access)
    std::uint32_t f3f0;   // // +0x3f0: std::uint32_t R  (R/W cited: 0x66c6038:R, 0x66c606f:R, 0x66c68d7:R, 0x66c6900:R)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    std::uint64_t f3f8;   // // +0x3f8: std::uint64_t R/W  (R/W cited: 0x66c601c:R, 0x66c602f:W, 0x66c6077:R, 0x66c68bb:R, 0x66c68ce:W, 0x66c6908:R)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x66c6023:R, 0x66c68c2:R)
    std::uint8_t pad0x401[0x187];   // +0x401..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66c619a:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66c6112:R, 0x66c6146:RW, 0x66c6194:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66c6119:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66c5bdf:R, 0x66c5c15:R, 0x66c6455:R, 0x66c64ad:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66c5c0f:R, 0x66c64a7:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66c5c2a:R, 0x66c5c3d:R, 0x66c64c5:R, 0x66c64e2:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66c5c37:R, 0x66c64dc:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66c5f46:R, 0x66c5f7d:R, 0x66c67d5:R, 0x66c6807:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66c5f1b:R, 0x66c5f35:RW, 0x66c5f77:R, 0x66c67b5:R, 0x66c67cb:RW, 0x66c6801:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66c5f22:R, 0x66c67bc:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x66c5ec3:R, 0x66c5eec:R, 0x66c674c:R, 0x66c6784:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x66c5ea7:R, 0x66c5eba:W, 0x66c5ef4:R, 0x66c6730:R, 0x66c6743:W, 0x66c678c:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x66c5eae:R, 0x66c6737:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66c5db9:R, 0x66c5de8:R, 0x66c663c:R, 0x66c6679:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66c5d35:R, 0x66c5daf:RW, 0x66c5de2:R, 0x66c65cf:R, 0x66c6632:RW, 0x66c6673:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66c5d3c:R, 0x66c65d6:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66c5cc2:R, 0x66c5cfc:R, 0x66c6565:R, 0x66c6597:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66c5c6e:R, 0x66c5cae:RW, 0x66c5cf6:R, 0x66c6516:R, 0x66c6554:RW, 0x66c6591:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66c5c75:R, 0x66c651d:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66c5b8c:R, 0x66c5ba7:R, 0x66c6428:R, 0x66c643d:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66c5ba1:R, 0x66c6437:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x66c60ba:R, 0x66c60e3:R, 0x66c698a:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x66c609e:R, 0x66c60b1:W, 0x66c60eb:R, 0x66c6931:R, 0x66c6944:W, 0x66c6992:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x66c60a5:R, 0x66c6938:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66c5e45:R, 0x66c5e7c:R, 0x66c66d1:R, 0x66c6703:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66c5e1a:R, 0x66c5e34:RW, 0x66c5e76:R, 0x66c66b1:R, 0x66c66c7:RW, 0x66c66fd:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66c5e21:R, 0x66c66b8:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66c5c85:W, 0x66c5d57:W, 0x66c5e31:W, 0x66c5f32:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66c5c88:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66c5d50:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66c5d61:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66c5d6c:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66c5d79:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c5d86:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c5d93:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c5da3:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c5da7:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c5dab:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c5c9c:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_rbp {
    std::uint8_t pad0x00[0x2];   // +0x00..+0x01 padding (no observed access)
    std::uint8_t f2;   // // +0x02: std::uint8_t W  (R/W cited: 0x66c61ab:W)
    std::uint8_t pad0x03[0x5];   // +0x03..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x66c5b74:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x66c5b70:W)
    // // +0x24: std::uint8_t W  (R/W cited: 0x66c607d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c5b6c:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c5b68:W, 0x66c5ffb:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x66c5b64:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x66c5b60:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x66c5b5c:W)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0x66c589f:W, 0x66c58b4:R, 0x66c622a:R, 0x66c6278:R)
    std::uint32_t f80;   // // +0x80: std::uint32_t R/W  (R/W cited: 0x66c58ad:W, 0x66c622e:R)
    std::uint8_t pad0x84[0x4];   // +0x84..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0x66c5898:R)
    std::uint8_t pad0x89[0x1f];   // +0x89..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t R/W  (R/W cited: 0x66c5871:R, 0x66c58ce:W, 0x66c58dc:R, 0x66c6137:R, 0x66c615a:R, 0x66c621e:R, 0x66c64d1:W, 0x66c6668:W, 0x66c6779:W, 0x66c6883:W, 0x66c6983:W, 0x66c69c5:R, 0x66c69e4:R)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] W  (R/W cited: 0x66c58d5:W, 0x66c6421:W)
    // // +0xb8: std::uint8_t R/W  (R/W cited: 0x66c58c7:R, 0x66c670d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xba: std::uint8_t W  (R/W cited: 0x66c6998:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc0[2];   // // +0xc0: std::uint64_t[2] W  (R/W cited: 0x66c641a:W)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] W  (R/W cited: 0x66c6413:W, 0x66c644e:W)
    // // +0xd2: std::uint8_t W  (R/W cited: 0x66c65ac:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd4: std::uint8_t W  (R/W cited: 0x66c668e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xde: std::uint8_t W  (R/W cited: 0x66c6792:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] W  (R/W cited: 0x66c640c:W)
    // // +0xe4: std::uint8_t W  (R/W cited: 0x66c6811:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe8: std::uint8_t W  (R/W cited: 0x66c64f3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xea: std::uint8_t W  (R/W cited: 0x66c64be:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R/W  (R/W cited: 0x66c58ef:W, 0x66c5f2b:R, 0x66c5f3f:R, 0x66c6405:W)
    std::uint64_t f100[2];   // // +0x100: std::uint64_t[2] R/W  (R/W cited: 0x66c58fa:W, 0x66c5e2a:R, 0x66c5e3e:R, 0x66c63fe:W)
    // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x66c590e:W, 0x66c5d2e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f110[2];   // // +0x110: std::uint64_t[2] W  (R/W cited: 0x66c63f7:W)
    // // +0x118: std::uint8_t W  (R/W cited: 0x66c5904:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x11c: std::uint8_t R/W  (R/W cited: 0x66c5919:W, 0x66c5d5a:R, 0x66c690e:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f120[2];   // // +0x120: float[2] R/W  (R/W cited: 0x66c5923:W, 0x66c5d64:R, 0x66c63f0:W)
    std::uint8_t pad0x128[0x8];
    // // +0x124: float R  (R/W cited: 0x66c5d71:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x128: float R  (R/W cited: 0x66c5d7e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x12c: float R  (R/W cited: 0x66c5d8b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c5944:W, 0x66c5d45:R, 0x66c63e9:W, 0x66c6898:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66c593d:W, 0x66c63e2:W)
    // // +0x14f: std::uint64_t[2] W  (R/W cited: 0x66c5936:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] W  (R/W cited: 0x66c63db:W)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] R/W  (R/W cited: 0x66c594f:W, 0x66c5c7e:R, 0x66c5cbb:R, 0x66c63d4:W)
    // // +0x168: std::uint8_t R  (R/W cited: 0x66c5956:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x170[0x70];   // +0x170..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x66c5971:W, 0x66c5c95:R, 0x66c5ca3:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] R/W  (R/W cited: 0x66c599a:W, 0x66c5c08:R)
    double f1f8;   // // +0x1f8: double W  (R/W cited: 0x66c59a9:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x66c5983:W, 0x66c59b1:W)
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding (no observed access)
    std::uint64_t f204[2];   // // +0x204: std::uint64_t[2] W  (R/W cited: 0x66c59bf:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x66c59e7:W, 0x66c5a26:W, 0x66c5a52:W, 0x66c5bd8:R)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66c59f5:W, 0x66c5a59:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66c5a03:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] W  (R/W cited: 0x66c5a11:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x66c59c6:W, 0x66c5a60:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] R/W  (R/W cited: 0x66c5a78:W, 0x66c5b52:R)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x66c5a90:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66c5a9e:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R/W  (R/W cited: 0x66c5ab9:R, 0x66c5adb:W, 0x66c5b10:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x66c5b17:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66c5aa5:W, 0x66c5b1e:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x66c5b39:W)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x66c5b2b:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x66c584d:W, 0x66c586a:R, 0x66c58b8:R, 0x66c629e:R, 0x66c62e8:R)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t R/W  (R/W cited: 0x66c585e:W, 0x66c62a5:R)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x66c5846:R, 0x66c62ef:R)
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding (no observed access)
    void* f2e8;   // // +0x2e8: void* R  (R/W cited: 0x66c57be:R, 0x66c57ca:R, 0x66c5800:R, 0x66c6318:R, 0x66c6367:R)
    void* f2f0;   // // +0x2f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x66c57d1:R, 0x66c5807:R, 0x66c6328:R)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0x66c636e:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x66c57db:W, 0x66c63a5:R, 0x66c6472:W, 0x66c6492:R, 0x66c6510:W, 0x66c6583:R, 0x66c65c9:W, 0x66c665a:R, 0x66c66ab:W, 0x66c66ef:R, 0x66c672a:W, 0x66c6767:R, 0x66c67af:W, 0x66c67f3:R, 0x66c682e:W, 0x66c686b:R, 0x66c68b5:W, 0x66c68f2:R, 0x66c692b:W, 0x66c696b:R, 0x66c69b5:W, 0x66c6a05:R)
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding (no observed access)
    std::uint8_t f30f;   // // +0x30f: std::uint8_t R/W  (R/W cited: 0x66c5bd2:W, 0x66c5bfa:R, 0x66c5c68:W, 0x66c5ce0:R, 0x66c5d28:W, 0x66c5dd4:R, 0x66c5e14:W, 0x66c5e60:R, 0x66c5ea1:W, 0x66c5ede:R, 0x66c5f15:W, 0x66c5f61:R, 0x66c5fa2:W, 0x66c5fdf:R, 0x66c6016:W, 0x66c6053:R, 0x66c6098:W, 0x66c60d5:R, 0x66c610c:W, 0x66c6178:R, 0x66c61c6:W, 0x66c6210:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t W  (R/W cited: 0x66c577b:W)
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 13,slot 29,slot 32,slot 36,slot 38,slot 46,slot 49,slot 51,slot 55  (R/W cited: 0x66c578c:R)
    float f388;   // // +0x388: float R  (R/W cited: 0x66c57ac:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66c67c5:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x66c58eb:R)
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding (no observed access)
    std::uint16_t f8;   // // +0x08: std::uint16_t R  (R/W cited: 0x66c58f6:R, 0x66c667f:R)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] R  (R/W cited: 0x66c590a:R, 0x66c659d:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x66c5901:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66c5915:R, 0x66c65eb:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    float f24[2];   // // +0x24: float[2] R  (R/W cited: 0x66c591f:R, 0x66c65f2:R)
    std::uint8_t pad0x2c[0x8];
    // // +0x28: float R  (R/W cited: 0x66c65fc:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66c6606:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x30: float R  (R/W cited: 0x66c6610:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f34[2];   // // +0x34: std::uint64_t[2] R  (R/W cited: 0x66c592a:R, 0x66c661a:R)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] R  (R/W cited: 0x66c592e:R, 0x66c661e:R)
    // // +0x53: std::uint64_t[2] R  (R/W cited: 0x66c5932:R, 0x66c6622:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x66c594b:R, 0x66c6526:R, 0x66c6561:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66c595d:R, 0x66c6531:R)
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x66c596a:R, 0x66c5978:W, 0x66c653b:R, 0x66c6549:W)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R  (R/W cited: 0x66c5993:R, 0x66c64a0:R)
    double f100;   // // +0x100: double R  (R/W cited: 0x66c59a1:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x66c598a:R)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x66c59b8:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66c59e0:R, 0x66c5a1f:R, 0x66c5a41:R, 0x66c5a4b:W, 0x66c63bb:R)
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c59ee:R, 0x66c5a2f:R, 0x66c5a36:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] R  (R/W cited: 0x66c59fc:R)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66c5a0a:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66c59cd:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66c5a66:R, 0x66c63c2:R)
    // // +0x170: std::uint64_t W  (R/W cited: 0x66c5a6d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R/W  (R/W cited: 0x66c5a7f:R, 0x66c5a89:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x66c5a97:R)
    std::uint8_t f190;   // // +0x190: std::uint8_t R  (R/W cited: 0x66c5ac0:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x66c5af2:R, 0x66c5b02:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66c5aac:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R  (R/W cited: 0x66c5b32:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x66c5b24:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c5760_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c57b8:W, 0x66c6a2c:W)
    std::uint8_t pad0x24[0x5c];   // +0x24..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66c5773:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66c5760_rcx, f0) == 0x0, "sub_0x66c5760 rcx+0x0 field");
static_assert(offsetof(sub_66c5760_rcx, f10) == 0x10, "sub_0x66c5760 rcx+0x10 field");
static_assert(sizeof(sub_66c5760_rcx) >= 0x11, "sub_0x66c5760 rcx sizeof lower bound");

static_assert(offsetof(sub_66c5760_rdx, f0) == 0x0, "sub_0x66c5760 rdx+0x0 field");
static_assert(offsetof(sub_66c5760_rdx, f8) == 0x8, "sub_0x66c5760 rdx+0x8 field");
static_assert(offsetof(sub_66c5760_rdx, f48) == 0x48, "sub_0x66c5760 rdx+0x48 field");
static_assert(sizeof(sub_66c5760_rdx) >= 0x50, "sub_0x66c5760 rdx sizeof lower bound");

static_assert(offsetof(sub_66c5760_r8, f0) == 0x0, "sub_0x66c5760 r8+0x0 field");
static_assert(sizeof(sub_66c5760_r8) >= 0x10, "sub_0x66c5760 r8 sizeof lower bound");

static_assert(offsetof(sub_66c5760_r12, f0) == 0x0, "sub_0x66c5760 r12+0x0 field");
static_assert(offsetof(sub_66c5760_r12, f10) == 0x10, "sub_0x66c5760 r12+0x10 field");
static_assert(sizeof(sub_66c5760_r12) >= 0x14, "sub_0x66c5760 r12 sizeof lower bound");

static_assert(offsetof(sub_66c5760_r13, f0) == 0x0, "sub_0x66c5760 r13+0x0 field");
static_assert(offsetof(sub_66c5760_r13, f10) == 0x10, "sub_0x66c5760 r13+0x10 field");
static_assert(offsetof(sub_66c5760_r13, f20) == 0x20, "sub_0x66c5760 r13+0x20 field");
static_assert(offsetof(sub_66c5760_r13, f24) == 0x24, "sub_0x66c5760 r13+0x24 field");
static_assert(offsetof(sub_66c5760_r13, f28) == 0x28, "sub_0x66c5760 r13+0x28 field");
static_assert(offsetof(sub_66c5760_r13, f38) == 0x38, "sub_0x66c5760 r13+0x38 field");
static_assert(offsetof(sub_66c5760_r13, f80) == 0x80, "sub_0x66c5760 r13+0x80 field");
static_assert(offsetof(sub_66c5760_r13, f300) == 0x300, "sub_0x66c5760 r13+0x300 field");
static_assert(offsetof(sub_66c5760_r13, f308) == 0x308, "sub_0x66c5760 r13+0x308 field");
static_assert(offsetof(sub_66c5760_r13, f310) == 0x310, "sub_0x66c5760 r13+0x310 field");
static_assert(offsetof(sub_66c5760_r13, f3f0) == 0x3f0, "sub_0x66c5760 r13+0x3f0 field");
static_assert(offsetof(sub_66c5760_r13, f3f8) == 0x3f8, "sub_0x66c5760 r13+0x3f8 field");
static_assert(offsetof(sub_66c5760_r13, f400) == 0x400, "sub_0x66c5760 r13+0x400 field");
static_assert(offsetof(sub_66c5760_r13, f588) == 0x588, "sub_0x66c5760 r13+0x588 field");
static_assert(offsetof(sub_66c5760_r13, f590) == 0x590, "sub_0x66c5760 r13+0x590 field");
static_assert(offsetof(sub_66c5760_r13, f598) == 0x598, "sub_0x66c5760 r13+0x598 field");
static_assert(offsetof(sub_66c5760_r13, f648) == 0x648, "sub_0x66c5760 r13+0x648 field");
static_assert(offsetof(sub_66c5760_r13, f650) == 0x650, "sub_0x66c5760 r13+0x650 field");
static_assert(offsetof(sub_66c5760_r13, f660) == 0x660, "sub_0x66c5760 r13+0x660 field");
static_assert(offsetof(sub_66c5760_r13, f668) == 0x668, "sub_0x66c5760 r13+0x668 field");
static_assert(offsetof(sub_66c5760_r13, f690) == 0x690, "sub_0x66c5760 r13+0x690 field");
static_assert(offsetof(sub_66c5760_r13, f698) == 0x698, "sub_0x66c5760 r13+0x698 field");
static_assert(offsetof(sub_66c5760_r13, f6a0) == 0x6a0, "sub_0x66c5760 r13+0x6a0 field");
static_assert(offsetof(sub_66c5760_r13, f6d8) == 0x6d8, "sub_0x66c5760 r13+0x6d8 field");
static_assert(offsetof(sub_66c5760_r13, f6e0) == 0x6e0, "sub_0x66c5760 r13+0x6e0 field");
static_assert(offsetof(sub_66c5760_r13, f6e8) == 0x6e8, "sub_0x66c5760 r13+0x6e8 field");
static_assert(offsetof(sub_66c5760_r13, f750) == 0x750, "sub_0x66c5760 r13+0x750 field");
static_assert(offsetof(sub_66c5760_r13, f758) == 0x758, "sub_0x66c5760 r13+0x758 field");
static_assert(offsetof(sub_66c5760_r13, f760) == 0x760, "sub_0x66c5760 r13+0x760 field");
static_assert(offsetof(sub_66c5760_r13, f768) == 0x768, "sub_0x66c5760 r13+0x768 field");
static_assert(offsetof(sub_66c5760_r13, f770) == 0x770, "sub_0x66c5760 r13+0x770 field");
static_assert(offsetof(sub_66c5760_r13, f778) == 0x778, "sub_0x66c5760 r13+0x778 field");
static_assert(offsetof(sub_66c5760_r13, f780) == 0x780, "sub_0x66c5760 r13+0x780 field");
static_assert(offsetof(sub_66c5760_r13, f788) == 0x788, "sub_0x66c5760 r13+0x788 field");
static_assert(offsetof(sub_66c5760_r13, f888) == 0x888, "sub_0x66c5760 r13+0x888 field");
static_assert(offsetof(sub_66c5760_r13, f890) == 0x890, "sub_0x66c5760 r13+0x890 field");
static_assert(offsetof(sub_66c5760_r13, f898) == 0x898, "sub_0x66c5760 r13+0x898 field");
static_assert(offsetof(sub_66c5760_r13, f8a0) == 0x8a0, "sub_0x66c5760 r13+0x8a0 field");
static_assert(offsetof(sub_66c5760_r13, f8a8) == 0x8a8, "sub_0x66c5760 r13+0x8a8 field");
static_assert(offsetof(sub_66c5760_r13, f8b0) == 0x8b0, "sub_0x66c5760 r13+0x8b0 field");
static_assert(sizeof(sub_66c5760_r13) >= 0x8b1, "sub_0x66c5760 r13 sizeof lower bound");

static_assert(offsetof(sub_66c5760_r15, f0) == 0x0, "sub_0x66c5760 r15+0x0 field");
static_assert(offsetof(sub_66c5760_r15, f10) == 0x10, "sub_0x66c5760 r15+0x10 field");
static_assert(offsetof(sub_66c5760_r15, f14) == 0x14, "sub_0x66c5760 r15+0x14 field");
static_assert(offsetof(sub_66c5760_r15, f18) == 0x18, "sub_0x66c5760 r15+0x18 field");
static_assert(offsetof(sub_66c5760_r15, f1c) == 0x1c, "sub_0x66c5760 r15+0x1c field");
static_assert(offsetof(sub_66c5760_r15, f20) == 0x20, "sub_0x66c5760 r15+0x20 field");
static_assert(offsetof(sub_66c5760_r15, f24) == 0x24, "sub_0x66c5760 r15+0x24 field");
static_assert(offsetof(sub_66c5760_r15, f28) == 0x28, "sub_0x66c5760 r15+0x28 field");
static_assert(offsetof(sub_66c5760_r15, f38) == 0x38, "sub_0x66c5760 r15+0x38 field");
static_assert(offsetof(sub_66c5760_r15, f80) == 0x80, "sub_0x66c5760 r15+0x80 field");
static_assert(sizeof(sub_66c5760_r15) >= 0x81, "sub_0x66c5760 r15 sizeof lower bound");

static_assert(offsetof(sub_66c5760_rbp, f2) == 0x2, "sub_0x66c5760 rbp+0x2 field");
static_assert(offsetof(sub_66c5760_rbp, f8) == 0x8, "sub_0x66c5760 rbp+0x8 field");
static_assert(offsetof(sub_66c5760_rbp, f18) == 0x18, "sub_0x66c5760 rbp+0x18 field");
static_assert(offsetof(sub_66c5760_rbp, f28) == 0x28, "sub_0x66c5760 rbp+0x28 field");
static_assert(offsetof(sub_66c5760_rbp, f38) == 0x38, "sub_0x66c5760 rbp+0x38 field");
static_assert(offsetof(sub_66c5760_rbp, f48) == 0x48, "sub_0x66c5760 rbp+0x48 field");
static_assert(offsetof(sub_66c5760_rbp, f58) == 0x58, "sub_0x66c5760 rbp+0x58 field");
static_assert(offsetof(sub_66c5760_rbp, f68) == 0x68, "sub_0x66c5760 rbp+0x68 field");
static_assert(offsetof(sub_66c5760_rbp, f78) == 0x78, "sub_0x66c5760 rbp+0x78 field");
static_assert(offsetof(sub_66c5760_rbp, f80) == 0x80, "sub_0x66c5760 rbp+0x80 field");
static_assert(offsetof(sub_66c5760_rbp, f88) == 0x88, "sub_0x66c5760 rbp+0x88 field");
static_assert(offsetof(sub_66c5760_rbp, fa8) == 0xa8, "sub_0x66c5760 rbp+0xa8 field");
static_assert(offsetof(sub_66c5760_rbp, fb0) == 0xb0, "sub_0x66c5760 rbp+0xb0 field");
static_assert(offsetof(sub_66c5760_rbp, fc0) == 0xc0, "sub_0x66c5760 rbp+0xc0 field");
static_assert(offsetof(sub_66c5760_rbp, fd0) == 0xd0, "sub_0x66c5760 rbp+0xd0 field");
static_assert(offsetof(sub_66c5760_rbp, fe0) == 0xe0, "sub_0x66c5760 rbp+0xe0 field");
static_assert(offsetof(sub_66c5760_rbp, ff0) == 0xf0, "sub_0x66c5760 rbp+0xf0 field");
static_assert(offsetof(sub_66c5760_rbp, f100) == 0x100, "sub_0x66c5760 rbp+0x100 field");
static_assert(offsetof(sub_66c5760_rbp, f110) == 0x110, "sub_0x66c5760 rbp+0x110 field");
static_assert(offsetof(sub_66c5760_rbp, f120) == 0x120, "sub_0x66c5760 rbp+0x120 field");
static_assert(offsetof(sub_66c5760_rbp, f130) == 0x130, "sub_0x66c5760 rbp+0x130 field");
static_assert(offsetof(sub_66c5760_rbp, f140) == 0x140, "sub_0x66c5760 rbp+0x140 field");
static_assert(offsetof(sub_66c5760_rbp, f150) == 0x150, "sub_0x66c5760 rbp+0x150 field");
static_assert(offsetof(sub_66c5760_rbp, f160) == 0x160, "sub_0x66c5760 rbp+0x160 field");
static_assert(offsetof(sub_66c5760_rbp, f1e0) == 0x1e0, "sub_0x66c5760 rbp+0x1e0 field");
static_assert(offsetof(sub_66c5760_rbp, f1e8) == 0x1e8, "sub_0x66c5760 rbp+0x1e8 field");
static_assert(offsetof(sub_66c5760_rbp, f1f8) == 0x1f8, "sub_0x66c5760 rbp+0x1f8 field");
static_assert(offsetof(sub_66c5760_rbp, f200) == 0x200, "sub_0x66c5760 rbp+0x200 field");
static_assert(offsetof(sub_66c5760_rbp, f204) == 0x204, "sub_0x66c5760 rbp+0x204 field");
static_assert(offsetof(sub_66c5760_rbp, f218) == 0x218, "sub_0x66c5760 rbp+0x218 field");
static_assert(offsetof(sub_66c5760_rbp, f228) == 0x228, "sub_0x66c5760 rbp+0x228 field");
static_assert(offsetof(sub_66c5760_rbp, f238) == 0x238, "sub_0x66c5760 rbp+0x238 field");
static_assert(offsetof(sub_66c5760_rbp, f248) == 0x248, "sub_0x66c5760 rbp+0x248 field");
static_assert(offsetof(sub_66c5760_rbp, f258) == 0x258, "sub_0x66c5760 rbp+0x258 field");
static_assert(offsetof(sub_66c5760_rbp, f260) == 0x260, "sub_0x66c5760 rbp+0x260 field");
static_assert(offsetof(sub_66c5760_rbp, f270) == 0x270, "sub_0x66c5760 rbp+0x270 field");
static_assert(offsetof(sub_66c5760_rbp, f280) == 0x280, "sub_0x66c5760 rbp+0x280 field");
static_assert(offsetof(sub_66c5760_rbp, f288) == 0x288, "sub_0x66c5760 rbp+0x288 field");
static_assert(offsetof(sub_66c5760_rbp, f290) == 0x290, "sub_0x66c5760 rbp+0x290 field");
static_assert(offsetof(sub_66c5760_rbp, f298) == 0x298, "sub_0x66c5760 rbp+0x298 field");
static_assert(offsetof(sub_66c5760_rbp, f2a0) == 0x2a0, "sub_0x66c5760 rbp+0x2a0 field");
static_assert(offsetof(sub_66c5760_rbp, f2b0) == 0x2b0, "sub_0x66c5760 rbp+0x2b0 field");
static_assert(offsetof(sub_66c5760_rbp, f2b8) == 0x2b8, "sub_0x66c5760 rbp+0x2b8 field");
static_assert(offsetof(sub_66c5760_rbp, f2c0) == 0x2c0, "sub_0x66c5760 rbp+0x2c0 field");
static_assert(offsetof(sub_66c5760_rbp, f2c8) == 0x2c8, "sub_0x66c5760 rbp+0x2c8 field");
static_assert(offsetof(sub_66c5760_rbp, f2e8) == 0x2e8, "sub_0x66c5760 rbp+0x2e8 field");
static_assert(offsetof(sub_66c5760_rbp, f2f0) == 0x2f0, "sub_0x66c5760 rbp+0x2f0 field");
static_assert(offsetof(sub_66c5760_rbp, f2f8) == 0x2f8, "sub_0x66c5760 rbp+0x2f8 field");
static_assert(offsetof(sub_66c5760_rbp, f300) == 0x300, "sub_0x66c5760 rbp+0x300 field");
static_assert(offsetof(sub_66c5760_rbp, f30f) == 0x30f, "sub_0x66c5760 rbp+0x30f field");
static_assert(offsetof(sub_66c5760_rbp, f310) == 0x310, "sub_0x66c5760 rbp+0x310 field");
static_assert(offsetof(sub_66c5760_rbp, f380) == 0x380, "sub_0x66c5760 rbp+0x380 field");
static_assert(offsetof(sub_66c5760_rbp, f388) == 0x388, "sub_0x66c5760 rbp+0x388 field");
static_assert(sizeof(sub_66c5760_rbp) >= 0x38c, "sub_0x66c5760 rbp sizeof lower bound");

static_assert(offsetof(sub_66c5760_rsi, f0) == 0x0, "sub_0x66c5760 rsi+0x0 field");
static_assert(offsetof(sub_66c5760_rsi, f4) == 0x4, "sub_0x66c5760 rsi+0x4 field");
static_assert(offsetof(sub_66c5760_rsi, f8) == 0x8, "sub_0x66c5760 rsi+0x8 field");
static_assert(offsetof(sub_66c5760_rsi, fc) == 0xc, "sub_0x66c5760 rsi+0xc field");
static_assert(offsetof(sub_66c5760_rsi, f1c) == 0x1c, "sub_0x66c5760 rsi+0x1c field");
static_assert(offsetof(sub_66c5760_rsi, f20) == 0x20, "sub_0x66c5760 rsi+0x20 field");
static_assert(offsetof(sub_66c5760_rsi, f24) == 0x24, "sub_0x66c5760 rsi+0x24 field");
static_assert(offsetof(sub_66c5760_rsi, f34) == 0x34, "sub_0x66c5760 rsi+0x34 field");
static_assert(offsetof(sub_66c5760_rsi, f44) == 0x44, "sub_0x66c5760 rsi+0x44 field");
static_assert(offsetof(sub_66c5760_rsi, f68) == 0x68, "sub_0x66c5760 rsi+0x68 field");
static_assert(offsetof(sub_66c5760_rsi, f70) == 0x70, "sub_0x66c5760 rsi+0x70 field");
static_assert(offsetof(sub_66c5760_rsi, fe8) == 0xe8, "sub_0x66c5760 rsi+0xe8 field");
static_assert(offsetof(sub_66c5760_rsi, ff0) == 0xf0, "sub_0x66c5760 rsi+0xf0 field");
static_assert(offsetof(sub_66c5760_rsi, f100) == 0x100, "sub_0x66c5760 rsi+0x100 field");
static_assert(offsetof(sub_66c5760_rsi, f108) == 0x108, "sub_0x66c5760 rsi+0x108 field");
static_assert(offsetof(sub_66c5760_rsi, f10c) == 0x10c, "sub_0x66c5760 rsi+0x10c field");
static_assert(offsetof(sub_66c5760_rsi, f120) == 0x120, "sub_0x66c5760 rsi+0x120 field");
static_assert(offsetof(sub_66c5760_rsi, f130) == 0x130, "sub_0x66c5760 rsi+0x130 field");
static_assert(offsetof(sub_66c5760_rsi, f140) == 0x140, "sub_0x66c5760 rsi+0x140 field");
static_assert(offsetof(sub_66c5760_rsi, f150) == 0x150, "sub_0x66c5760 rsi+0x150 field");
static_assert(offsetof(sub_66c5760_rsi, f160) == 0x160, "sub_0x66c5760 rsi+0x160 field");
static_assert(offsetof(sub_66c5760_rsi, f168) == 0x168, "sub_0x66c5760 rsi+0x168 field");
static_assert(offsetof(sub_66c5760_rsi, f178) == 0x178, "sub_0x66c5760 rsi+0x178 field");
static_assert(offsetof(sub_66c5760_rsi, f188) == 0x188, "sub_0x66c5760 rsi+0x188 field");
static_assert(offsetof(sub_66c5760_rsi, f190) == 0x190, "sub_0x66c5760 rsi+0x190 field");
static_assert(offsetof(sub_66c5760_rsi, f198) == 0x198, "sub_0x66c5760 rsi+0x198 field");
static_assert(offsetof(sub_66c5760_rsi, f1a0) == 0x1a0, "sub_0x66c5760 rsi+0x1a0 field");
static_assert(offsetof(sub_66c5760_rsi, f1a8) == 0x1a8, "sub_0x66c5760 rsi+0x1a8 field");
static_assert(offsetof(sub_66c5760_rsi, f1b8) == 0x1b8, "sub_0x66c5760 rsi+0x1b8 field");
static_assert(sizeof(sub_66c5760_rsi) >= 0x1c0, "sub_0x66c5760 rsi sizeof lower bound");

static_assert(offsetof(sub_66c5760_rsp, f20) == 0x20, "sub_0x66c5760 rsp+0x20 field");
static_assert(offsetof(sub_66c5760_rsp, f80) == 0x80, "sub_0x66c5760 rsp+0x80 field");
static_assert(sizeof(sub_66c5760_rsp) >= 0x81, "sub_0x66c5760 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [proven] from prologue and stack accesses:
// rcx=self, rdx=descriptor, r8=frame, r9=stack_arg, [rsp+0x20]=unk5 (unused),
// [rsp+0x28]=rsi_ptr (structure read throughout), [rsp+0x30]=scale (float).
// rsi and scale are read from the stack directly (matching [rbp+0x380] and [rbp+0x388]).
// 0x66c5760  push rbp; 0x66c5761  push r15; 0x66c5763  push r14; 0x66c5765  push r13
void sub_66c5760(void* self, void* descriptor, void* frame, void* stack_arg, float scale);

} // namespace native::helpers
