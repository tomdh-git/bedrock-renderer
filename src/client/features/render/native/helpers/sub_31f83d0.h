#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_31f83d0, reverse-engineered from the disassembly
// of [0x31f83d0, 0x31f9b9c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 3,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12  (R/W cited: 0x31f841e:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_rdx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] RW/W  (R/W cited: 0x31f8453:W, 0x31f854c:RW, 0x31f8609:W)
    // // +0x08: std::uint64_t W  (R/W cited: 0x31f860c:W)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_r8 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 33  (R/W cited: 0x31f851c:R, 0x31f8540:R, 0x31f8759:R, 0x31f8932:W, 0x31f8a60:R, 0x31f8b2e:R, 0x31f8b91:R, 0x31f8e94:R, 0x31f9329:R, 0x31f9342:W, 0x31f936e:W, 0x31f9413:R, 0x31f944c:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x31f86ea:R, 0x31f93c2:R, 0x31f93ea:R, 0x31f947a:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 2,slot 5,slot 6,slot 7,slot 8,slot 69  (R/W cited: 0x31f844a:R, 0x31f8516:R, 0x31f853c:R, 0x31f85bd:R, 0x31f85c3:R, 0x31f8650:W, 0x31f8935:W, 0x31f897a:W, 0x31f8f71:R, 0x31f9181:R, 0x31f91e5:R, 0x31f9349:W)
    // // +0x0a: std::uint8_t R  (R/W cited: 0x31f8e40:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x31f8cd6:R, 0x31f8ff9:R, 0x31f900b:R, 0x31f9185:R, 0x31f91be:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 33  (R/W cited: 0x31f83fd:R, 0x31f879b:R, 0x31f8a4f:R, 0x31f902b:R, 0x31f914f:R, 0x31f9192:R, 0x31f91a0:R)
    // // +0x19: std::uint8_t R  (R/W cited: 0x31f8f82:R, 0x31f91ff:R, 0x31f963b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x31f8443:R, 0x31f850f:R, 0x31f85b6:R, 0x31f8fc9:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x31f878e:R, 0x31f8fe3:R, 0x31f90ac:R, 0x31f9153:R, 0x31f9196:R, 0x31f91a4:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x31f9020:R, 0x31f918b:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R/W  (R/W cited: 0x31f9007:R, 0x31f90b1:R, 0x31f91ca:W)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0x31f8787:R, 0x31f8fd7:R, 0x31f91fb:R, 0x31f9a15:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x31f993c:R, 0x31f9a11:R, 0x31f9ab1:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0x31f90fd:R, 0x31f9224:R)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 1,slot 7,slot 10  (R/W cited: 0x31f9228:R, 0x31f9a19:R, 0x31f9aa3:R)
    std::uint64_t f60;   // // +0x60: std::uint64_t R  (R/W cited: 0x31f9931:R, 0x31f9aa7:R)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x31f8d0d:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0x31f8bde:R, 0x31f8bff:R, 0x31f8ca9:R)
    std::uint8_t f78;   // // +0x78: std::uint8_t R  (R/W cited: 0x31f8cb7:R)
    std::uint8_t pad0x79[0x1af];   // +0x79..+0x227 padding (no observed access)
    std::uint64_t f228;   // // +0x228: std::uint64_t R  (R/W cited: 0x31f862a:R, 0x31f8953:R, 0x31f912a:R, 0x31f9b2a:R)
    std::uint8_t f230;   // // +0x230: std::uint8_t R  (R/W cited: 0x31f8631:R, 0x31f895a:R, 0x31f9131:R, 0x31f9b31:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_r12 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 2,slot 3,slot 5,slot 6,slot 7,slot 8,slot 9,slot 11,slot 12,slot 69  (R/W cited: 0x31f8421:R, 0x31f875c:R, 0x31f89e4:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x31f87d3:R, 0x31f87ea:R, 0x31f89e9:R, 0x31f8a30:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x31f880f:R, 0x31f8983:R, 0x31f89f8:R, 0x31f8a10:R)
    // // +0x19: std::uint8_t R  (R/W cited: 0x31f8437:R, 0x31f8775:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x31f851f:R, 0x31f8837:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 1  (R/W cited: 0x31f8535:R, 0x31f85ac:R, 0x31f8814:R, 0x31f884f:R, 0x31f88cc:R, 0x31f8988:R, 0x31f89fd:R, 0x31f8a15:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x31f8803:R, 0x31f89f0:R)
    void* f38;   // // +0x38: void* R/W // vtable-call slot(s) slot 2,slot 5,slot 6,slot 7,slot 8,slot 69  (R/W cited: 0x31f85b1:R, 0x31f87e5:R, 0x31f88d0:R, 0x31f8a43:W)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0x31f852d:R, 0x31f8844:R, 0x31f8a71:R, 0x31f8aab:R)
    void* f48;   // // +0x48: void* R // vtable-call slot(s) slot 8,slot 9,slot 11,slot 12  (R/W cited: 0x31f8aa1:R, 0x31f8ab0:R, 0x31f8b1c:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0x31f85fd:R, 0x31f8927:R)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0x31f8a90:R, 0x31f8ac4:R)
    std::uint64_t f60;   // // +0x60: std::uint64_t R  (R/W cited: 0x31f8a95:R, 0x31f8b11:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_r15 {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x31f8691:R)
    std::uint8_t pad0x02[0x26];   // +0x02..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x31f8676:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x31f947e:W, 0x31f94b8:R, 0x31f94e4:W)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x31f9482:W, 0x31f94bc:R, 0x31f95e7:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x31f8dc3:W, 0x31f8dc7:R, 0x31f8e3c:W, 0x31f8e5f:R, 0x31f8ed8:W, 0x31f8f1e:R, 0x31f8f32:R, 0x31f9319:W, 0x31f9330:R, 0x31f952b:R, 0x31f96af:R, 0x31f9724:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x31f9573:R, 0x31f96a5:R, 0x31f96ab:R, 0x31f974b:R, 0x31f9751:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0x31f8eeb:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R/W // vtable-call slot(s) slot 5,slot 7,slot 8,slot 69  (R/W cited: 0x31f8eef:W, 0x31f8f28:R, 0x31f96b3:R, 0x31f9759:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x31f9569:R, 0x31f96a0:R, 0x31f9746:R)
    std::uint8_t pad0x38[0x10];   // +0x38..+0x47 padding (no observed access)
    void* f48;   // // +0x48: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 33  (R/W cited: 0x31f87c4:W, 0x31f8998:R, 0x31f89c0:R, 0x31f8b7b:R, 0x31f9384:W, 0x31f9390:R)
    void* f50;   // // +0x50: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 33  (R/W cited: 0x31f8cc3:W, 0x31f8cda:R, 0x31f8f1a:R, 0x31f8f79:R, 0x31f9003:R, 0x31f91c6:R, 0x31f920b:R, 0x31f9215:R, 0x31f9219:R, 0x31f9291:R)
    std::uint64_t f58;   // // +0x58: std::uint64_t R  (R/W cited: 0x31f8fb6:R, 0x31f8fc3:R, 0x31f8fed:R, 0x31f9034:R, 0x31f90c1:R, 0x31f90c7:R, 0x31f9252:R, 0x31f92b5:R, 0x31f97b4:R, 0x31f9850:R)
    std::uint8_t pad0x60[0x8];   // +0x60..+0x67 padding (no observed access)
    void* f68;   // // +0x68: void* R // vtable-call slot(s) slot 0,slot 2,slot 5,slot 6,slot 7,slot 8,slot 9,slot 11,slot 12,slot 69  (R/W cited: 0x31f8ff5:R, 0x31f9038:R, 0x31f90b6:R, 0x31f92d4:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0x31f8faf:R, 0x31f8fbc:R, 0x31f90ba:R, 0x31f92ab:R, 0x31f97aa:R, 0x31f9846:R)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0x31f9012:R, 0x31f9170:W, 0x31f91c2:W, 0x31f92a5:R, 0x31f92f4:W)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 33  (R/W cited: 0x31f84c3:W, 0x31f84fd:R, 0x31f869e:W, 0x31f871b:R, 0x31f8737:R, 0x31f8765:R, 0x31f87de:R, 0x31f8a3c:R, 0x31f8a80:R, 0x31f8b94:W, 0x31f8bca:R, 0x31f8c21:R)
    std::uint64_t f88;   // // +0x88: std::uint64_t R  (R/W cited: 0x31f87a5:R, 0x31f87bd:R, 0x31f882e:R, 0x31f8855:R, 0x31f88e5:R, 0x31f88ee:R, 0x31f8b5f:R, 0x31f8be2:R, 0x31f8c4e:R, 0x31f8d31:R, 0x31f8d3a:R, 0x31f9892:R)
    std::uint8_t f90;   // // +0x90: std::uint8_t R/W  (R/W cited: 0x31f86b8:W, 0x31f8722:R)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    void* f98;   // // +0x98: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 69  (R/W cited: 0x31f86bf:W, 0x31f87cc:R, 0x31f885c:R, 0x31f88d4:R, 0x31f8b74:W, 0x31f8c74:R, 0x31f8d20:R)
    void* fa0;   // // +0xa0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 69  (R/W cited: 0x31f87ac:R, 0x31f8824:R, 0x31f88db:R, 0x31f8c41:R, 0x31f8d27:R, 0x31f9885:R)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t R/W  (R/W cited: 0x31f87f2:R, 0x31f89ac:W, 0x31f89d0:W, 0x31f8a35:W, 0x31f8b9b:W, 0x31f8c38:R, 0x31f8c9b:W)
    void* fb0;   // // +0xb0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 33  (R/W cited: 0x31f846a:R, 0x31f8498:R, 0x31f84e5:R, 0x31f86a9:R, 0x31f86e3:R, 0x31f8730:W, 0x31f873e:R, 0x31f8d4d:R, 0x31f8d65:R, 0x31f8da9:R, 0x31f8db2:R, 0x31f8ddd:R, 0x31f8e2b:R, 0x31f8ee0:R, 0x31f94a8:R, 0x31f94b1:R, 0x31f98d7:R)
    std::uint8_t pad0xb8[0x8];   // +0xb8..+0xbf padding (no observed access)
    void* fc0;   // // +0xc0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 69  (R/W cited: 0x31f847d:R, 0x31f84ca:R, 0x31f8729:W, 0x31f8d73:W, 0x31f8d93:R, 0x31f8e11:R, 0x31f9499:R)
    void* fc8;   // // +0xc8: void* R // vtable-call slot(s) slot 2,slot 5,slot 6,slot 7,slot 8,slot 69  (R/W cited: 0x31f848e:R, 0x31f84ec:R, 0x31f86d6:R, 0x31f8d41:R, 0x31f8d9f:R, 0x31f8db9:R, 0x31f8e32:R, 0x31f94a0:R, 0x31f98ca:R)
    std::uint8_t pad0xd0[0x8];   // +0xd0..+0xd7 padding (no observed access)
    void* fd8;   // // +0xd8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 5,slot 6,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12,slot 13,slot 14,slot 33  (R/W cited: 0x31f842a:W, 0x31f8543:R, 0x31f85e8:R, 0x31f8745:W, 0x31f8d6c:W, 0x31f8d7a:R, 0x31f91ee:W, 0x31f954b:W, 0x31f9562:R, 0x31f96b7:R, 0x31f9a1d:R, 0x31f9a82:R, 0x31f9ae5:R)
    std::uint8_t pad0xe0[0x4];   // +0xe0..+0xe3 padding (no observed access)
    std::uint32_t fe4;   // // +0xe4: std::uint32_t R/W  (R/W cited: 0x31f8409:W, 0x31f863e:R, 0x31f8967:R, 0x31f8cbd:R, 0x31f913e:R, 0x31f9313:R, 0x31f982f:R, 0x31f9a00:R, 0x31f9b3e:R)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x31f8410:W, 0x31f8602:R, 0x31f8649:R, 0x31f892b:R, 0x31f8973:R, 0x31f8ce5:R, 0x31f8d11:R, 0x31f9102:R, 0x31f933b:R, 0x31f9367:R, 0x31f97ec:R, 0x31f97ff:R, 0x31f983b:R, 0x31f990f:R, 0x31f99c4:R, 0x31f9b02:R)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R/W  (R/W cited: 0x31f8417:W, 0x31f8752:R, 0x31f8780:R, 0x31f8a48:R, 0x31f8a59:R, 0x31f8ba6:R, 0x31f8bd7:R, 0x31f8bf8:R, 0x31f8ca2:R, 0x31f8cb0:R, 0x31f8f67:R, 0x31f8f8a:R, 0x31f91ce:R, 0x31f91db:R, 0x31f921d:R, 0x31f9247:R, 0x31f9268:R, 0x31f92f8:R, 0x31f9306:R, 0x31f9376:R, 0x31f9539:R, 0x31f9626:R)
    std::uint64_t ff8;   // // +0xf8: std::uint64_t W  (R/W cited: 0x31f83f2:W)
    std::uint8_t f100;   // // +0x100: std::uint8_t R/W  (R/W cited: 0x31f83eb:W, 0x31f9916:R)
    std::uint8_t pad0x101[0x7f];   // +0x101..+0x17f padding (no observed access)
    std::uint32_t f180;   // // +0x180: std::uint32_t R  (R/W cited: 0x31f861d:R, 0x31f8946:R, 0x31f8cf7:R, 0x31f911d:R, 0x31f934d:R, 0x31f9816:R, 0x31f99df:R, 0x31f9b1d:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_rbx {
    std::uint8_t pad0x00[0x1];   // +0x00..+0x00 padding (no observed access)
    std::uint8_t f1;   // // +0x01: std::uint8_t R  (R/W cited: 0x31f8ec8:R)
    std::uint8_t pad0x02[0x6];   // +0x02..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0x31f9842:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x31f8c5c:R, 0x31f8c70:R, 0x31f92c0:R, 0x31f92d0:R)
    std::uint8_t pad0x18[0x1];   // +0x18..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0x31f8426:R, 0x31f858c:R, 0x31f8761:R, 0x31f88ac:R, 0x31f8a67:R, 0x31f8afe:R, 0x31f8f75:R, 0x31f908c:R, 0x31f91ea:R, 0x31f9547:R, 0x31f96fc:R, 0x31f9a62:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x31f8596:R, 0x31f88b6:R, 0x31f8b08:R, 0x31f8c7b:R, 0x31f9096:R, 0x31f92d8:R, 0x31f9706:R, 0x31f9a6c:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x31f8550:R, 0x31f85a6:R, 0x31f8870:R, 0x31f88c6:R, 0x31f8ac0:R, 0x31f8b28:R, 0x31f8c55:R, 0x31f8e89:R, 0x31f9050:R, 0x31f90a6:R, 0x31f92b9:R, 0x31f96c0:R, 0x31f9716:R, 0x31f9a26:R, 0x31f9a7c:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0x31f8bf0:W, 0x31f8c32:R, 0x31f8c97:W, 0x31f9260:W, 0x31f929f:R, 0x31f92f0:W)
    std::uint64_t f38;   // // +0x38: std::uint64_t R  (R/W cited: 0x31f8554:R, 0x31f8874:R, 0x31f8ac9:R, 0x31f9054:R, 0x31f96c4:R, 0x31f9a2a:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0x31f859f:R, 0x31f88bf:R, 0x31f8b21:R, 0x31f909f:R, 0x31f970f:R, 0x31f9a75:R)
    std::uint8_t pad0x48[0x1e0];   // +0x48..+0x227 padding (no observed access)
    std::uint64_t f228;   // // +0x228: std::uint64_t R  (R/W cited: 0x31f981f:R, 0x31f99ec:R)
    std::uint8_t f230;   // // +0x230: std::uint8_t R  (R/W cited: 0x31f9826:R, 0x31f99f3:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_rsi {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 7,slot 8,slot 9,slot 10,slot 11,slot 12  (R/W cited: 0x31f8cd3:R, 0x31f8cec:W, 0x31f8d18:W, 0x31f8f06:W, 0x31f8f6e:R, 0x31f9109:W, 0x31f916d:RW, 0x31f91e2:R, 0x31f9388:R, 0x31f9509:R, 0x31f9528:W, 0x31f9540:R, 0x31f962d:R, 0x31f9683:R, 0x31f971c:RW, 0x31f97f3:W, 0x31f9806:W, 0x31f9945:R, 0x31f99cb:W, 0x31f9b09:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x31f8f36:R, 0x31f9441:R, 0x31f9577:R, 0x31f95b6:R, 0x31f95f5:R, 0x31f97b8:R, 0x31f9854:R, 0x31f9899:R, 0x31f98de:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/W // vtable-call slot(s) slot 2,slot 5,slot 6,slot 7,slot 8,slot 69  (R/W cited: 0x31f8a63:R, 0x31f8cf3:W, 0x31f8e97:R, 0x31f8efa:W, 0x31f910c:W, 0x31f9416:R, 0x31f944f:R, 0x31f9543:R, 0x31f9650:R, 0x31f9809:W, 0x31f99ce:W, 0x31f9b0c:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0a: std::uint8_t R  (R/W cited: 0x31f8f09:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x31f932c:R, 0x31f950c:R, 0x31f9518:W, 0x31f9636:R, 0x31f9665:R)
    // // +0x18: std::uint64_t R/W  (R/W cited: 0x31f8fa5:R, 0x31f91d5:R, 0x31f9520:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x19: std::uint8_t R  (R/W cited: 0x31f8a76:R, 0x31f9558:R, 0x31f9655:R, 0x31f9686:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t R  (R/W cited: 0x31f8b31:R, 0x31f93b4:R, 0x31f946d:R, 0x31f9720:R, 0x31f9948:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R  (R/W cited: 0x31f8b49:R, 0x31f8f98:R, 0x31f9408:R, 0x31f9731:R, 0x31f9742:R, 0x31f9962:R, 0x31f996c:R, 0x31f9a99:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x31f939d:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 5,slot 7,slot 8,slot 69  (R/W cited: 0x31f93b9:R, 0x31f9755:R, 0x31f9970:R, 0x31f9a9e:R)
    std::uint64_t f40;   // // +0x40: std::uint64_t R  (R/W cited: 0x31f8b3e:R, 0x31f8f91:R, 0x31f972a:R, 0x31f9956:R)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x31f9981:R, 0x31f9988:R)
    std::uint64_t f50;   // // +0x50: std::uint64_t R  (R/W cited: 0x31f8bad:R, 0x31f97fb:R, 0x31f99c0:R, 0x31f9afd:R)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 5,slot 7,slot 8,slot 69  (R/W cited: 0x31f8bb1:R, 0x31f9974:R)
    std::uint64_t f60;   // // +0x60: std::uint64_t R  (R/W cited: 0x31f9979:R)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x31f9363:R)
    std::uint64_t f70;   // // +0x70: std::uint64_t R  (R/W cited: 0x31f8cc6:R, 0x31f924e:R, 0x31f926f:R, 0x31f92ff:R, 0x31f931c:R)
    std::uint8_t f78;   // // +0x78: std::uint8_t R  (R/W cited: 0x31f930d:R)
    std::uint8_t pad0x79[0x8f];   // +0x79..+0x107 padding (no observed access)
    std::uint64_t f108;   // // +0x108: std::uint64_t R  (R/W cited: 0x31f937d:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_31f83d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x31f94cb:W, 0x31f9b63:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x31f83e3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_31f83d0_rcx, f0) == 0x0, "sub_0x31f83d0 rcx+0x0 field");
static_assert(sizeof(sub_31f83d0_rcx) >= 0x8, "sub_0x31f83d0 rcx sizeof lower bound");

static_assert(offsetof(sub_31f83d0_rdx, f0) == 0x0, "sub_0x31f83d0 rdx+0x0 field");
static_assert(sizeof(sub_31f83d0_rdx) >= 0x10, "sub_0x31f83d0 rdx sizeof lower bound");

static_assert(offsetof(sub_31f83d0_r8, f0) == 0x0, "sub_0x31f83d0 r8+0x0 field");
static_assert(offsetof(sub_31f83d0_r8, f8) == 0x8, "sub_0x31f83d0 r8+0x8 field");
static_assert(offsetof(sub_31f83d0_r8, f10) == 0x10, "sub_0x31f83d0 r8+0x10 field");
static_assert(offsetof(sub_31f83d0_r8, f18) == 0x18, "sub_0x31f83d0 r8+0x18 field");
static_assert(offsetof(sub_31f83d0_r8, f20) == 0x20, "sub_0x31f83d0 r8+0x20 field");
static_assert(offsetof(sub_31f83d0_r8, f28) == 0x28, "sub_0x31f83d0 r8+0x28 field");
static_assert(offsetof(sub_31f83d0_r8, f30) == 0x30, "sub_0x31f83d0 r8+0x30 field");
static_assert(offsetof(sub_31f83d0_r8, f38) == 0x38, "sub_0x31f83d0 r8+0x38 field");
static_assert(offsetof(sub_31f83d0_r8, f40) == 0x40, "sub_0x31f83d0 r8+0x40 field");
static_assert(offsetof(sub_31f83d0_r8, f48) == 0x48, "sub_0x31f83d0 r8+0x48 field");
static_assert(offsetof(sub_31f83d0_r8, f50) == 0x50, "sub_0x31f83d0 r8+0x50 field");
static_assert(offsetof(sub_31f83d0_r8, f58) == 0x58, "sub_0x31f83d0 r8+0x58 field");
static_assert(offsetof(sub_31f83d0_r8, f60) == 0x60, "sub_0x31f83d0 r8+0x60 field");
static_assert(offsetof(sub_31f83d0_r8, f68) == 0x68, "sub_0x31f83d0 r8+0x68 field");
static_assert(offsetof(sub_31f83d0_r8, f70) == 0x70, "sub_0x31f83d0 r8+0x70 field");
static_assert(offsetof(sub_31f83d0_r8, f78) == 0x78, "sub_0x31f83d0 r8+0x78 field");
static_assert(offsetof(sub_31f83d0_r8, f228) == 0x228, "sub_0x31f83d0 r8+0x228 field");
static_assert(offsetof(sub_31f83d0_r8, f230) == 0x230, "sub_0x31f83d0 r8+0x230 field");
static_assert(sizeof(sub_31f83d0_r8) >= 0x231, "sub_0x31f83d0 r8 sizeof lower bound");

static_assert(offsetof(sub_31f83d0_r12, f8) == 0x8, "sub_0x31f83d0 r12+0x8 field");
static_assert(offsetof(sub_31f83d0_r12, f10) == 0x10, "sub_0x31f83d0 r12+0x10 field");
static_assert(offsetof(sub_31f83d0_r12, f18) == 0x18, "sub_0x31f83d0 r12+0x18 field");
static_assert(offsetof(sub_31f83d0_r12, f20) == 0x20, "sub_0x31f83d0 r12+0x20 field");
static_assert(offsetof(sub_31f83d0_r12, f28) == 0x28, "sub_0x31f83d0 r12+0x28 field");
static_assert(offsetof(sub_31f83d0_r12, f30) == 0x30, "sub_0x31f83d0 r12+0x30 field");
static_assert(offsetof(sub_31f83d0_r12, f38) == 0x38, "sub_0x31f83d0 r12+0x38 field");
static_assert(offsetof(sub_31f83d0_r12, f40) == 0x40, "sub_0x31f83d0 r12+0x40 field");
static_assert(offsetof(sub_31f83d0_r12, f48) == 0x48, "sub_0x31f83d0 r12+0x48 field");
static_assert(offsetof(sub_31f83d0_r12, f50) == 0x50, "sub_0x31f83d0 r12+0x50 field");
static_assert(offsetof(sub_31f83d0_r12, f58) == 0x58, "sub_0x31f83d0 r12+0x58 field");
static_assert(offsetof(sub_31f83d0_r12, f60) == 0x60, "sub_0x31f83d0 r12+0x60 field");
static_assert(sizeof(sub_31f83d0_r12) >= 0x68, "sub_0x31f83d0 r12 sizeof lower bound");

static_assert(offsetof(sub_31f83d0_r15, f1) == 0x1, "sub_0x31f83d0 r15+0x1 field");
static_assert(offsetof(sub_31f83d0_r15, f28) == 0x28, "sub_0x31f83d0 r15+0x28 field");
static_assert(sizeof(sub_31f83d0_r15) >= 0x29, "sub_0x31f83d0 r15 sizeof lower bound");

static_assert(offsetof(sub_31f83d0_rbp, f0) == 0x0, "sub_0x31f83d0 rbp+0x0 field");
static_assert(offsetof(sub_31f83d0_rbp, f8) == 0x8, "sub_0x31f83d0 rbp+0x8 field");
static_assert(offsetof(sub_31f83d0_rbp, f10) == 0x10, "sub_0x31f83d0 rbp+0x10 field");
static_assert(offsetof(sub_31f83d0_rbp, f18) == 0x18, "sub_0x31f83d0 rbp+0x18 field");
static_assert(offsetof(sub_31f83d0_rbp, f20) == 0x20, "sub_0x31f83d0 rbp+0x20 field");
static_assert(offsetof(sub_31f83d0_rbp, f28) == 0x28, "sub_0x31f83d0 rbp+0x28 field");
static_assert(offsetof(sub_31f83d0_rbp, f30) == 0x30, "sub_0x31f83d0 rbp+0x30 field");
static_assert(offsetof(sub_31f83d0_rbp, f48) == 0x48, "sub_0x31f83d0 rbp+0x48 field");
static_assert(offsetof(sub_31f83d0_rbp, f50) == 0x50, "sub_0x31f83d0 rbp+0x50 field");
static_assert(offsetof(sub_31f83d0_rbp, f58) == 0x58, "sub_0x31f83d0 rbp+0x58 field");
static_assert(offsetof(sub_31f83d0_rbp, f68) == 0x68, "sub_0x31f83d0 rbp+0x68 field");
static_assert(offsetof(sub_31f83d0_rbp, f70) == 0x70, "sub_0x31f83d0 rbp+0x70 field");
static_assert(offsetof(sub_31f83d0_rbp, f78) == 0x78, "sub_0x31f83d0 rbp+0x78 field");
static_assert(offsetof(sub_31f83d0_rbp, f80) == 0x80, "sub_0x31f83d0 rbp+0x80 field");
static_assert(offsetof(sub_31f83d0_rbp, f88) == 0x88, "sub_0x31f83d0 rbp+0x88 field");
static_assert(offsetof(sub_31f83d0_rbp, f90) == 0x90, "sub_0x31f83d0 rbp+0x90 field");
static_assert(offsetof(sub_31f83d0_rbp, f98) == 0x98, "sub_0x31f83d0 rbp+0x98 field");
static_assert(offsetof(sub_31f83d0_rbp, fa0) == 0xa0, "sub_0x31f83d0 rbp+0xa0 field");
static_assert(offsetof(sub_31f83d0_rbp, fa8) == 0xa8, "sub_0x31f83d0 rbp+0xa8 field");
static_assert(offsetof(sub_31f83d0_rbp, fb0) == 0xb0, "sub_0x31f83d0 rbp+0xb0 field");
static_assert(offsetof(sub_31f83d0_rbp, fc0) == 0xc0, "sub_0x31f83d0 rbp+0xc0 field");
static_assert(offsetof(sub_31f83d0_rbp, fc8) == 0xc8, "sub_0x31f83d0 rbp+0xc8 field");
static_assert(offsetof(sub_31f83d0_rbp, fd8) == 0xd8, "sub_0x31f83d0 rbp+0xd8 field");
static_assert(offsetof(sub_31f83d0_rbp, fe4) == 0xe4, "sub_0x31f83d0 rbp+0xe4 field");
static_assert(offsetof(sub_31f83d0_rbp, fe8) == 0xe8, "sub_0x31f83d0 rbp+0xe8 field");
static_assert(offsetof(sub_31f83d0_rbp, ff0) == 0xf0, "sub_0x31f83d0 rbp+0xf0 field");
static_assert(offsetof(sub_31f83d0_rbp, ff8) == 0xf8, "sub_0x31f83d0 rbp+0xf8 field");
static_assert(offsetof(sub_31f83d0_rbp, f100) == 0x100, "sub_0x31f83d0 rbp+0x100 field");
static_assert(offsetof(sub_31f83d0_rbp, f180) == 0x180, "sub_0x31f83d0 rbp+0x180 field");
static_assert(sizeof(sub_31f83d0_rbp) >= 0x184, "sub_0x31f83d0 rbp sizeof lower bound");

static_assert(offsetof(sub_31f83d0_rbx, f1) == 0x1, "sub_0x31f83d0 rbx+0x1 field");
static_assert(offsetof(sub_31f83d0_rbx, f8) == 0x8, "sub_0x31f83d0 rbx+0x8 field");
static_assert(offsetof(sub_31f83d0_rbx, f10) == 0x10, "sub_0x31f83d0 rbx+0x10 field");
static_assert(offsetof(sub_31f83d0_rbx, f19) == 0x19, "sub_0x31f83d0 rbx+0x19 field");
static_assert(offsetof(sub_31f83d0_rbx, f20) == 0x20, "sub_0x31f83d0 rbx+0x20 field");
static_assert(offsetof(sub_31f83d0_rbx, f28) == 0x28, "sub_0x31f83d0 rbx+0x28 field");
static_assert(offsetof(sub_31f83d0_rbx, f30) == 0x30, "sub_0x31f83d0 rbx+0x30 field");
static_assert(offsetof(sub_31f83d0_rbx, f38) == 0x38, "sub_0x31f83d0 rbx+0x38 field");
static_assert(offsetof(sub_31f83d0_rbx, f40) == 0x40, "sub_0x31f83d0 rbx+0x40 field");
static_assert(offsetof(sub_31f83d0_rbx, f228) == 0x228, "sub_0x31f83d0 rbx+0x228 field");
static_assert(offsetof(sub_31f83d0_rbx, f230) == 0x230, "sub_0x31f83d0 rbx+0x230 field");
static_assert(sizeof(sub_31f83d0_rbx) >= 0x231, "sub_0x31f83d0 rbx sizeof lower bound");

static_assert(offsetof(sub_31f83d0_rsi, f0) == 0x0, "sub_0x31f83d0 rsi+0x0 field");
static_assert(offsetof(sub_31f83d0_rsi, f10) == 0x10, "sub_0x31f83d0 rsi+0x10 field");
static_assert(offsetof(sub_31f83d0_rsi, f20) == 0x20, "sub_0x31f83d0 rsi+0x20 field");
static_assert(offsetof(sub_31f83d0_rsi, f28) == 0x28, "sub_0x31f83d0 rsi+0x28 field");
static_assert(offsetof(sub_31f83d0_rsi, f30) == 0x30, "sub_0x31f83d0 rsi+0x30 field");
static_assert(offsetof(sub_31f83d0_rsi, f38) == 0x38, "sub_0x31f83d0 rsi+0x38 field");
static_assert(offsetof(sub_31f83d0_rsi, f40) == 0x40, "sub_0x31f83d0 rsi+0x40 field");
static_assert(offsetof(sub_31f83d0_rsi, f48) == 0x48, "sub_0x31f83d0 rsi+0x48 field");
static_assert(offsetof(sub_31f83d0_rsi, f50) == 0x50, "sub_0x31f83d0 rsi+0x50 field");
static_assert(offsetof(sub_31f83d0_rsi, f58) == 0x58, "sub_0x31f83d0 rsi+0x58 field");
static_assert(offsetof(sub_31f83d0_rsi, f60) == 0x60, "sub_0x31f83d0 rsi+0x60 field");
static_assert(offsetof(sub_31f83d0_rsi, f68) == 0x68, "sub_0x31f83d0 rsi+0x68 field");
static_assert(offsetof(sub_31f83d0_rsi, f70) == 0x70, "sub_0x31f83d0 rsi+0x70 field");
static_assert(offsetof(sub_31f83d0_rsi, f78) == 0x78, "sub_0x31f83d0 rsi+0x78 field");
static_assert(offsetof(sub_31f83d0_rsi, f108) == 0x108, "sub_0x31f83d0 rsi+0x108 field");
static_assert(sizeof(sub_31f83d0_rsi) >= 0x110, "sub_0x31f83d0 rsi sizeof lower bound");

static_assert(offsetof(sub_31f83d0_rsp, f20) == 0x20, "sub_0x31f83d0 rsp+0x20 field");
static_assert(offsetof(sub_31f83d0_rsp, f80) == 0x80, "sub_0x31f83d0 rsp+0x80 field");
static_assert(sizeof(sub_31f83d0_rsp) >= 0x81, "sub_0x31f83d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x31f83d0  push rbp; 0x31f83d1  push r15; 0x31f83d3  push r14; 0x31f83d5  push r13
uintptr_t sub_31f83d0(void* a0, void* a1, void* a2, std::uint32_t a3, std::uint32_t a4);

} // namespace native::helpers
