#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67c73d0, reverse-engineered from the disassembly
// of [0x67c73d0, 0x67c7a88), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open] decisions.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67c73d0_rcx {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67c73f1:W, 0x67c7467:W, 0x67c746f:W, 0x67c7477:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67c7402:W)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67c7406:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0x67c7439:W)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x67c744b:R, 0x67c748b:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x67c7493:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67c743d:W, 0x67c7497:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x67c74a6:W)
    std::uint8_t f58;   // // +0x58: std::uint8_t W  (R/W cited: 0x67c749e:W)
    std::uint8_t pad0x59[0x7];   // +0x59..+0x5f padding (no observed access)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0x67c74ae:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] R/W  (R/W cited: 0x67c74b2:R, 0x67c74ba:W)
    std::uint64_t f78;   // // +0x78: std::uint64_t W  (R/W cited: 0x67c74be:W)
    std::uint8_t pad0x80[0x30];   // +0x80..+0xaf padding (no observed access)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] R/W  (R/W cited: 0x67c75a2:W, 0x67c75c0:W, 0x67c765d:R)
    std::uint8_t fc0;   // // +0xc0: std::uint8_t R/W  (R/W cited: 0x67c75d5:R, 0x67c7606:W)
    std::uint8_t pad0xc1[0x7];   // +0xc1..+0xc7 padding (no observed access)
    std::uint8_t fc8;   // // +0xc8: std::uint8_t W  (R/W cited: 0x67c7614:W)
    std::uint8_t pad0xc9[0x7];   // +0xc9..+0xcf padding (no observed access)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] W  (R/W cited: 0x67c761b:W, 0x67c7639:W)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t W  (R/W cited: 0x67c75dc:W, 0x67c764e:W)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x67c768b:W)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0x67c7684:W)
    std::uint8_t f108;   // // +0x108: std::uint8_t W  (R/W cited: 0x67c766f:W)
    std::uint8_t pad0x109[0x7];   // +0x109..+0x10f padding (no observed access)
    float f110;   // // +0x110: float W  (R/W cited: 0x67c769a:W)
    float f114;   // // +0x114: float W  (R/W cited: 0x67c76aa:W)
    float f118;   // // +0x118: float W  (R/W cited: 0x67c76ba:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67c73d0_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 6,slot 7,slot 11,slot 12,slot 14,slot 17,slot 20,slot 22,slot 23,slot 24,slot 25,slot 26,slot 27,slot 33  (R/W cited: 0x67c73ee:R, 0x67c7464:R, 0x67c746c:R, 0x67c75ec:W)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67c740e:R, 0x67c7416:R)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x67c7412:R, 0x67c741a:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x67c7435:R)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 15  (R/W cited: 0x67c744f:R, 0x67c7487:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 15  (R/W cited: 0x67c747a:R, 0x67c748f:R)
    std::uint8_t f40;   // // +0x40: std::uint8_t R  (R/W cited: 0x67c7441:R)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] R  (R/W cited: 0x67c74a2:R)
    void* f58;   // // +0x58: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x67c749a:R)
    void* f60;   // // +0x60: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x67c74aa:R)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0x67c74b6:R, 0x67c74ca:R)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    void* f70;   // // +0x70: void* R // vtable-call slot(s) slot 18,slot 21  (R/W cited: 0x67c74c6:R, 0x67c74ce:R)
    std::uint8_t pad0x78[0x8];   // +0x78..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67c74fd:R, 0x67c751d:R)
    std::uint8_t pad0x81[0x7];   // +0x81..+0x87 padding (no observed access)
    void* f88;   // // +0x88: void* R // vtable-call slot(s) slot 21  (R/W cited: 0x67c7516:R, 0x67c7524:R)
    std::uint8_t pad0x90[0x8];   // +0x90..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x67c7552:R, 0x67c7572:R)
    std::uint8_t pad0x99[0x7];   // +0x99..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R  (R/W cited: 0x67c756b:R, 0x67c7579:R)
    std::uint8_t pad0xa8[0x8];   // +0xa8..+0xaf padding (no observed access)
    std::uint64_t fb0;   // // +0xb0: std::uint64_t R  (R/W cited: 0x67c75b9:R)
    std::uint64_t fb8;   // // +0xb8: std::uint64_t R  (R/W cited: 0x67c75a9:R, 0x67c75c7:R)
    std::uint64_t fc0;   // // +0xc0: std::uint64_t R  (R/W cited: 0x67c75ff:R)
    std::uint64_t fc8;   // // +0xc8: std::uint64_t R  (R/W cited: 0x67c75ef:R, 0x67c760d:R)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67c7632:R)
    std::uint64_t fd8;   // // +0xd8: std::uint64_t R  (R/W cited: 0x67c7622:R, 0x67c7640:R)
    std::uint8_t fe0;   // // +0xe0: std::uint8_t R  (R/W cited: 0x67c75e3:R)
    std::uint8_t pad0xe1[0x7];   // +0xe1..+0xe7 padding (no observed access)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] R  (R/W cited: 0x67c7676:R)
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] R  (R/W cited: 0x67c767d:R)
    std::uint64_t f108;   // // +0x108: std::uint64_t R  (R/W cited: 0x67c7668:R)
    float f110;   // // +0x110: float R  (R/W cited: 0x67c7692:R)
    float f114;   // // +0x114: float R  (R/W cited: 0x67c76a2:R)
    float f118;   // // +0x118: float R  (R/W cited: 0x67c76b2:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint8_t f120;   // // +0x120: std::uint8_t R  (R/W cited: 0x67c76c9:R)
    std::uint8_t pad0x121[0x2f];   // +0x121..+0x14f padding (no observed access)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R/W  (R/W cited: 0x67c76d6:R, 0x67c76ef:W)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] R/W  (R/W cited: 0x67c76dd:R, 0x67c76e8:W)
    float f170;   // // +0x170: float R/W  (R/W cited: 0x67c76f6:R, 0x67c76fe:W)
    float f174;   // // +0x174: float R/W  (R/W cited: 0x67c7706:R, 0x67c770e:W)
    float f178;   // // +0x178: float R/W  (R/W cited: 0x67c7716:R, 0x67c771e:W)
    float f17c;   // // +0x17c: float R/W  (R/W cited: 0x67c7726:R, 0x67c772e:W)
    float f180;   // // +0x180: float R/W  (R/W cited: 0x67c7736:R, 0x67c773e:W)
    float f184;   // // +0x184: float R/W  (R/W cited: 0x67c7746:R, 0x67c774e:W)
    float f188;   // // +0x188: float R/W  (R/W cited: 0x67c7756:R, 0x67c775e:W)
    float f18c;   // // +0x18c: float R/W  (R/W cited: 0x67c7766:R, 0x67c776e:W)
    float f190;   // // +0x190: float R/W  (R/W cited: 0x67c7776:R, 0x67c777e:W)
    std::uint16_t f194;   // // +0x194: std::uint16_t R/W  (R/W cited: 0x67c7786:R, 0x67c778d:W)
    std::uint8_t f196;   // // +0x196: std::uint8_t R/W  (R/W cited: 0x67c7794:R, 0x67c779b:W)
    std::uint8_t pad0x197[0x1];   // +0x197..+0x197 padding (no observed access)
    float f198;   // // +0x198: float R/W  (R/W cited: 0x67c77a1:R, 0x67c77a9:W)
    float f19c;   // // +0x19c: float R/W  (R/W cited: 0x67c77b1:R, 0x67c77b9:W)
    float f1a0;   // // +0x1a0: float R/W  (R/W cited: 0x67c77c1:R, 0x67c77c9:W)
    float f1a4;   // // +0x1a4: float R/W  (R/W cited: 0x67c77d1:R, 0x67c77d9:W)
    float f1a8;   // // +0x1a8: float R/W  (R/W cited: 0x67c77e1:R, 0x67c77e9:W)
    float f1ac;   // // +0x1ac: float R/W  (R/W cited: 0x67c77f1:R, 0x67c77f9:W)
    float f1b0;   // // +0x1b0: float R/W  (R/W cited: 0x67c7801:R, 0x67c7809:W)
    float f1b4;   // // +0x1b4: float R/W  (R/W cited: 0x67c7811:R, 0x67c7819:W)
    float f1b8;   // // +0x1b8: float R/W  (R/W cited: 0x67c7821:R, 0x67c7829:W)
    float f1bc;   // // +0x1bc: float R/W  (R/W cited: 0x67c7831:R, 0x67c7839:W)
    std::uint16_t f1c0;   // // +0x1c0: std::uint16_t R/W  (R/W cited: 0x67c7841:R, 0x67c7848:W)
    std::uint8_t f1c2;   // // +0x1c2: std::uint8_t R/W  (R/W cited: 0x67c784f:R, 0x67c7856:W)
    std::uint8_t pad0x1c3[0x1];   // +0x1c3..+0x1c3 padding (no observed access)
    float f1c4;   // // +0x1c4: float R/W  (R/W cited: 0x67c785c:R, 0x67c7864:W)
    float f1c8;   // // +0x1c8: float R/W  (R/W cited: 0x67c786c:R, 0x67c7874:W)
    float f1cc;   // // +0x1cc: float R/W  (R/W cited: 0x67c787c:R, 0x67c7884:W)
    float f1d0;   // // +0x1d0: float R/W  (R/W cited: 0x67c788c:R, 0x67c7894:W)
    float f1d4;   // // +0x1d4: float R/W  (R/W cited: 0x67c789c:R, 0x67c78a4:W)
    float f1d8;   // // +0x1d8: float R/W  (R/W cited: 0x67c78ac:R, 0x67c78b4:W)
    float f1dc;   // // +0x1dc: float R/W  (R/W cited: 0x67c78bc:R, 0x67c78c4:W)
    float f1e0;   // // +0x1e0: float R/W  (R/W cited: 0x67c78cc:R, 0x67c78d4:W)
    float f1e4;   // // +0x1e4: float R/W  (R/W cited: 0x67c78dc:R, 0x67c78e4:W)
    std::uint16_t f1e8;   // // +0x1e8: std::uint16_t R/W  (R/W cited: 0x67c78ec:R, 0x67c78f3:W)
    std::uint8_t f1ea;   // // +0x1ea: std::uint8_t R/W  (R/W cited: 0x67c78fa:R, 0x67c7901:W)
    std::uint8_t pad0x1eb[0x1];   // +0x1eb..+0x1eb padding (no observed access)
    float f1ec;   // // +0x1ec: float R/W  (R/W cited: 0x67c7907:R, 0x67c790f:W)
    float f1f0;   // // +0x1f0: float R/W  (R/W cited: 0x67c7917:R, 0x67c791f:W)
    float f1f4;   // // +0x1f4: float R/W  (R/W cited: 0x67c7927:R, 0x67c792f:W)
    float f1f8;   // // +0x1f8: float R/W  (R/W cited: 0x67c7937:R, 0x67c793f:W)
    float f1fc;   // // +0x1fc: float R/W  (R/W cited: 0x67c7947:R, 0x67c794f:W)
    float f200;   // // +0x200: float R/W  (R/W cited: 0x67c7957:R, 0x67c795f:W)
    float f204;   // // +0x204: float R/W  (R/W cited: 0x67c7967:R, 0x67c796f:W)
    float f208;   // // +0x208: float R/W  (R/W cited: 0x67c7977:R, 0x67c797f:W)
    float f20c;   // // +0x20c: float R/W  (R/W cited: 0x67c7987:R, 0x67c798f:W)
    std::uint16_t f210;   // // +0x210: std::uint16_t R/W  (R/W cited: 0x67c7997:R, 0x67c799e:W)
    std::uint8_t f212;   // // +0x212: std::uint8_t R/W  (R/W cited: 0x67c79a5:R, 0x67c79ac:W)
    std::uint8_t pad0x213[0x1];   // +0x213..+0x213 padding (no observed access)
    float f214;   // // +0x214: float R/W  (R/W cited: 0x67c79b2:R, 0x67c79ba:W)
    float f218;   // // +0x218: float R/W  (R/W cited: 0x67c79c2:R, 0x67c79ca:W)
    float f21c;   // // +0x21c: float R/W  (R/W cited: 0x67c79d2:R, 0x67c79da:W)
    float f220;   // // +0x220: float R/W  (R/W cited: 0x67c79e2:R, 0x67c79ea:W)
    float f224;   // // +0x224: float R/W  (R/W cited: 0x67c79f2:R, 0x67c79fa:W)
    float f228;   // // +0x228: float R/W  (R/W cited: 0x67c7a02:R, 0x67c7a0a:W)
    float f22c;   // // +0x22c: float R/W  (R/W cited: 0x67c7a12:R, 0x67c7a1a:W)
    float f230;   // // +0x230: float R/W  (R/W cited: 0x67c7a22:R, 0x67c7a2a:W)
    float f234;   // // +0x234: float R/W  (R/W cited: 0x67c7a32:R, 0x67c7a3a:W)
    std::uint16_t f238;   // // +0x238: std::uint16_t R/W  (R/W cited: 0x67c7a42:R, 0x67c7a49:W)
    std::uint8_t f23a;   // // +0x23a: std::uint8_t R/W  (R/W cited: 0x67c7a50:R, 0x67c7a57:W)
    std::uint8_t pad0x23b[0x1];   // +0x23b..+0x23b padding (no observed access)
    std::uint64_t f23c;   // // +0x23c: std::uint64_t R/W  (R/W cited: 0x67c7a5d:R, 0x67c7a6b:W)
    std::uint8_t pad0x244[0x6];   // +0x244..+0x249 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67c73d0_rax {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x67c75b5:RW, 0x67c75fb:RW, 0x67c762e:RW)
    std::uint8_t pad0x0c[0x74];   // +0x0c..+0x7f padding (no observed access)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] R/W  (R/W cited: 0x67c74f6:R, 0x67c7504:W)
    std::uint64_t f90;   // // +0x90: std::uint64_t W  (R/W cited: 0x67c750b:W)
    std::uint64_t f98[2];   // // +0x98: std::uint64_t[2] R/W  (R/W cited: 0x67c754b:R, 0x67c7559:W)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t W  (R/W cited: 0x67c7560:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_67c73d0_rsp {
    std::uint8_t pad0x00[0x70];   // +0x00..+0x6f padding (no observed access)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x67c73d7:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67c73d0_rcx, f0) == 0x0, "sub_0x67c73d0 rcx+0x0 field");
static_assert(offsetof(sub_67c73d0_rcx, f10) == 0x10, "sub_0x67c73d0 rcx+0x10 field");
static_assert(offsetof(sub_67c73d0_rcx, f20) == 0x20, "sub_0x67c73d0 rcx+0x20 field");
static_assert(offsetof(sub_67c73d0_rcx, f28) == 0x28, "sub_0x67c73d0 rcx+0x28 field");
static_assert(offsetof(sub_67c73d0_rcx, f30) == 0x30, "sub_0x67c73d0 rcx+0x30 field");
static_assert(offsetof(sub_67c73d0_rcx, f38) == 0x38, "sub_0x67c73d0 rcx+0x38 field");
static_assert(offsetof(sub_67c73d0_rcx, f40) == 0x40, "sub_0x67c73d0 rcx+0x40 field");
static_assert(offsetof(sub_67c73d0_rcx, f48) == 0x48, "sub_0x67c73d0 rcx+0x48 field");
static_assert(offsetof(sub_67c73d0_rcx, f58) == 0x58, "sub_0x67c73d0 rcx+0x58 field");
static_assert(offsetof(sub_67c73d0_rcx, f60) == 0x60, "sub_0x67c73d0 rcx+0x60 field");
static_assert(offsetof(sub_67c73d0_rcx, f68) == 0x68, "sub_0x67c73d0 rcx+0x68 field");
static_assert(offsetof(sub_67c73d0_rcx, f78) == 0x78, "sub_0x67c73d0 rcx+0x78 field");
static_assert(offsetof(sub_67c73d0_rcx, fb0) == 0xb0, "sub_0x67c73d0 rcx+0xb0 field");
static_assert(offsetof(sub_67c73d0_rcx, fc0) == 0xc0, "sub_0x67c73d0 rcx+0xc0 field");
static_assert(offsetof(sub_67c73d0_rcx, fc8) == 0xc8, "sub_0x67c73d0 rcx+0xc8 field");
static_assert(offsetof(sub_67c73d0_rcx, fd0) == 0xd0, "sub_0x67c73d0 rcx+0xd0 field");
static_assert(offsetof(sub_67c73d0_rcx, fe0) == 0xe0, "sub_0x67c73d0 rcx+0xe0 field");
static_assert(offsetof(sub_67c73d0_rcx, fe8) == 0xe8, "sub_0x67c73d0 rcx+0xe8 field");
static_assert(offsetof(sub_67c73d0_rcx, ff8) == 0xf8, "sub_0x67c73d0 rcx+0xf8 field");
static_assert(offsetof(sub_67c73d0_rcx, f108) == 0x108, "sub_0x67c73d0 rcx+0x108 field");
static_assert(offsetof(sub_67c73d0_rcx, f110) == 0x110, "sub_0x67c73d0 rcx+0x110 field");
static_assert(offsetof(sub_67c73d0_rcx, f114) == 0x114, "sub_0x67c73d0 rcx+0x114 field");
static_assert(offsetof(sub_67c73d0_rcx, f118) == 0x118, "sub_0x67c73d0 rcx+0x118 field");
static_assert(sizeof(sub_67c73d0_rcx) >= 0x11c, "sub_0x67c73d0 rcx sizeof lower bound");

static_assert(offsetof(sub_67c73d0_rdx, f0) == 0x0, "sub_0x67c73d0 rdx+0x0 field");
static_assert(offsetof(sub_67c73d0_rdx, f10) == 0x10, "sub_0x67c73d0 rdx+0x10 field");
static_assert(offsetof(sub_67c73d0_rdx, f18) == 0x18, "sub_0x67c73d0 rdx+0x18 field");
static_assert(offsetof(sub_67c73d0_rdx, f28) == 0x28, "sub_0x67c73d0 rdx+0x28 field");
static_assert(offsetof(sub_67c73d0_rdx, f30) == 0x30, "sub_0x67c73d0 rdx+0x30 field");
static_assert(offsetof(sub_67c73d0_rdx, f38) == 0x38, "sub_0x67c73d0 rdx+0x38 field");
static_assert(offsetof(sub_67c73d0_rdx, f40) == 0x40, "sub_0x67c73d0 rdx+0x40 field");
static_assert(offsetof(sub_67c73d0_rdx, f48) == 0x48, "sub_0x67c73d0 rdx+0x48 field");
static_assert(offsetof(sub_67c73d0_rdx, f58) == 0x58, "sub_0x67c73d0 rdx+0x58 field");
static_assert(offsetof(sub_67c73d0_rdx, f60) == 0x60, "sub_0x67c73d0 rdx+0x60 field");
static_assert(offsetof(sub_67c73d0_rdx, f68) == 0x68, "sub_0x67c73d0 rdx+0x68 field");
static_assert(offsetof(sub_67c73d0_rdx, f70) == 0x70, "sub_0x67c73d0 rdx+0x70 field");
static_assert(offsetof(sub_67c73d0_rdx, f80) == 0x80, "sub_0x67c73d0 rdx+0x80 field");
static_assert(offsetof(sub_67c73d0_rdx, f88) == 0x88, "sub_0x67c73d0 rdx+0x88 field");
static_assert(offsetof(sub_67c73d0_rdx, f98) == 0x98, "sub_0x67c73d0 rdx+0x98 field");
static_assert(offsetof(sub_67c73d0_rdx, fa0) == 0xa0, "sub_0x67c73d0 rdx+0xa0 field");
static_assert(offsetof(sub_67c73d0_rdx, fb0) == 0xb0, "sub_0x67c73d0 rdx+0xb0 field");
static_assert(offsetof(sub_67c73d0_rdx, fb8) == 0xb8, "sub_0x67c73d0 rdx+0xb8 field");
static_assert(offsetof(sub_67c73d0_rdx, fc0) == 0xc0, "sub_0x67c73d0 rdx+0xc0 field");
static_assert(offsetof(sub_67c73d0_rdx, fc8) == 0xc8, "sub_0x67c73d0 rdx+0xc8 field");
static_assert(offsetof(sub_67c73d0_rdx, fd0) == 0xd0, "sub_0x67c73d0 rdx+0xd0 field");
static_assert(offsetof(sub_67c73d0_rdx, fd8) == 0xd8, "sub_0x67c73d0 rdx+0xd8 field");
static_assert(offsetof(sub_67c73d0_rdx, fe0) == 0xe0, "sub_0x67c73d0 rdx+0xe0 field");
static_assert(offsetof(sub_67c73d0_rdx, fe8) == 0xe8, "sub_0x67c73d0 rdx+0xe8 field");
static_assert(offsetof(sub_67c73d0_rdx, ff8) == 0xf8, "sub_0x67c73d0 rdx+0xf8 field");
static_assert(offsetof(sub_67c73d0_rdx, f108) == 0x108, "sub_0x67c73d0 rdx+0x108 field");
static_assert(offsetof(sub_67c73d0_rdx, f110) == 0x110, "sub_0x67c73d0 rdx+0x110 field");
static_assert(offsetof(sub_67c73d0_rdx, f114) == 0x114, "sub_0x67c73d0 rdx+0x114 field");
static_assert(offsetof(sub_67c73d0_rdx, f118) == 0x118, "sub_0x67c73d0 rdx+0x118 field");
static_assert(offsetof(sub_67c73d0_rdx, f120) == 0x120, "sub_0x67c73d0 rdx+0x120 field");
static_assert(offsetof(sub_67c73d0_rdx, f150) == 0x150, "sub_0x67c73d0 rdx+0x150 field");
static_assert(offsetof(sub_67c73d0_rdx, f160) == 0x160, "sub_0x67c73d0 rdx+0x160 field");
static_assert(offsetof(sub_67c73d0_rdx, f170) == 0x170, "sub_0x67c73d0 rdx+0x170 field");
static_assert(offsetof(sub_67c73d0_rdx, f174) == 0x174, "sub_0x67c73d0 rdx+0x174 field");
static_assert(offsetof(sub_67c73d0_rdx, f178) == 0x178, "sub_0x67c73d0 rdx+0x178 field");
static_assert(offsetof(sub_67c73d0_rdx, f17c) == 0x17c, "sub_0x67c73d0 rdx+0x17c field");
static_assert(offsetof(sub_67c73d0_rdx, f180) == 0x180, "sub_0x67c73d0 rdx+0x180 field");
static_assert(offsetof(sub_67c73d0_rdx, f184) == 0x184, "sub_0x67c73d0 rdx+0x184 field");
static_assert(offsetof(sub_67c73d0_rdx, f188) == 0x188, "sub_0x67c73d0 rdx+0x188 field");
static_assert(offsetof(sub_67c73d0_rdx, f18c) == 0x18c, "sub_0x67c73d0 rdx+0x18c field");
static_assert(offsetof(sub_67c73d0_rdx, f190) == 0x190, "sub_0x67c73d0 rdx+0x190 field");
static_assert(offsetof(sub_67c73d0_rdx, f194) == 0x194, "sub_0x67c73d0 rdx+0x194 field");
static_assert(offsetof(sub_67c73d0_rdx, f196) == 0x196, "sub_0x67c73d0 rdx+0x196 field");
static_assert(offsetof(sub_67c73d0_rdx, f198) == 0x198, "sub_0x67c73d0 rdx+0x198 field");
static_assert(offsetof(sub_67c73d0_rdx, f19c) == 0x19c, "sub_0x67c73d0 rdx+0x19c field");
static_assert(offsetof(sub_67c73d0_rdx, f1a0) == 0x1a0, "sub_0x67c73d0 rdx+0x1a0 field");
static_assert(offsetof(sub_67c73d0_rdx, f1a4) == 0x1a4, "sub_0x67c73d0 rdx+0x1a4 field");
static_assert(offsetof(sub_67c73d0_rdx, f1a8) == 0x1a8, "sub_0x67c73d0 rdx+0x1a8 field");
static_assert(offsetof(sub_67c73d0_rdx, f1ac) == 0x1ac, "sub_0x67c73d0 rdx+0x1ac field");
static_assert(offsetof(sub_67c73d0_rdx, f1b0) == 0x1b0, "sub_0x67c73d0 rdx+0x1b0 field");
static_assert(offsetof(sub_67c73d0_rdx, f1b4) == 0x1b4, "sub_0x67c73d0 rdx+0x1b4 field");
static_assert(offsetof(sub_67c73d0_rdx, f1b8) == 0x1b8, "sub_0x67c73d0 rdx+0x1b8 field");
static_assert(offsetof(sub_67c73d0_rdx, f1bc) == 0x1bc, "sub_0x67c73d0 rdx+0x1bc field");
static_assert(offsetof(sub_67c73d0_rdx, f1c0) == 0x1c0, "sub_0x67c73d0 rdx+0x1c0 field");
static_assert(offsetof(sub_67c73d0_rdx, f1c2) == 0x1c2, "sub_0x67c73d0 rdx+0x1c2 field");
static_assert(offsetof(sub_67c73d0_rdx, f1c4) == 0x1c4, "sub_0x67c73d0 rdx+0x1c4 field");
static_assert(offsetof(sub_67c73d0_rdx, f1c8) == 0x1c8, "sub_0x67c73d0 rdx+0x1c8 field");
static_assert(offsetof(sub_67c73d0_rdx, f1cc) == 0x1cc, "sub_0x67c73d0 rdx+0x1cc field");
static_assert(offsetof(sub_67c73d0_rdx, f1d0) == 0x1d0, "sub_0x67c73d0 rdx+0x1d0 field");
static_assert(offsetof(sub_67c73d0_rdx, f1d4) == 0x1d4, "sub_0x67c73d0 rdx+0x1d4 field");
static_assert(offsetof(sub_67c73d0_rdx, f1d8) == 0x1d8, "sub_0x67c73d0 rdx+0x1d8 field");
static_assert(offsetof(sub_67c73d0_rdx, f1dc) == 0x1dc, "sub_0x67c73d0 rdx+0x1dc field");
static_assert(offsetof(sub_67c73d0_rdx, f1e0) == 0x1e0, "sub_0x67c73d0 rdx+0x1e0 field");
static_assert(offsetof(sub_67c73d0_rdx, f1e4) == 0x1e4, "sub_0x67c73d0 rdx+0x1e4 field");
static_assert(offsetof(sub_67c73d0_rdx, f1e8) == 0x1e8, "sub_0x67c73d0 rdx+0x1e8 field");
static_assert(offsetof(sub_67c73d0_rdx, f1ea) == 0x1ea, "sub_0x67c73d0 rdx+0x1ea field");
static_assert(offsetof(sub_67c73d0_rdx, f1ec) == 0x1ec, "sub_0x67c73d0 rdx+0x1ec field");
static_assert(offsetof(sub_67c73d0_rdx, f1f0) == 0x1f0, "sub_0x67c73d0 rdx+0x1f0 field");
static_assert(offsetof(sub_67c73d0_rdx, f1f4) == 0x1f4, "sub_0x67c73d0 rdx+0x1f4 field");
static_assert(offsetof(sub_67c73d0_rdx, f1f8) == 0x1f8, "sub_0x67c73d0 rdx+0x1f8 field");
static_assert(offsetof(sub_67c73d0_rdx, f1fc) == 0x1fc, "sub_0x67c73d0 rdx+0x1fc field");
static_assert(offsetof(sub_67c73d0_rdx, f200) == 0x200, "sub_0x67c73d0 rdx+0x200 field");
static_assert(offsetof(sub_67c73d0_rdx, f204) == 0x204, "sub_0x67c73d0 rdx+0x204 field");
static_assert(offsetof(sub_67c73d0_rdx, f208) == 0x208, "sub_0x67c73d0 rdx+0x208 field");
static_assert(offsetof(sub_67c73d0_rdx, f20c) == 0x20c, "sub_0x67c73d0 rdx+0x20c field");
static_assert(offsetof(sub_67c73d0_rdx, f210) == 0x210, "sub_0x67c73d0 rdx+0x210 field");
static_assert(offsetof(sub_67c73d0_rdx, f212) == 0x212, "sub_0x67c73d0 rdx+0x212 field");
static_assert(offsetof(sub_67c73d0_rdx, f214) == 0x214, "sub_0x67c73d0 rdx+0x214 field");
static_assert(offsetof(sub_67c73d0_rdx, f218) == 0x218, "sub_0x67c73d0 rdx+0x218 field");
static_assert(offsetof(sub_67c73d0_rdx, f21c) == 0x21c, "sub_0x67c73d0 rdx+0x21c field");
static_assert(offsetof(sub_67c73d0_rdx, f220) == 0x220, "sub_0x67c73d0 rdx+0x220 field");
static_assert(offsetof(sub_67c73d0_rdx, f224) == 0x224, "sub_0x67c73d0 rdx+0x224 field");
static_assert(offsetof(sub_67c73d0_rdx, f228) == 0x228, "sub_0x67c73d0 rdx+0x228 field");
static_assert(offsetof(sub_67c73d0_rdx, f22c) == 0x22c, "sub_0x67c73d0 rdx+0x22c field");
static_assert(offsetof(sub_67c73d0_rdx, f230) == 0x230, "sub_0x67c73d0 rdx+0x230 field");
static_assert(offsetof(sub_67c73d0_rdx, f234) == 0x234, "sub_0x67c73d0 rdx+0x234 field");
static_assert(offsetof(sub_67c73d0_rdx, f238) == 0x238, "sub_0x67c73d0 rdx+0x238 field");
static_assert(offsetof(sub_67c73d0_rdx, f23a) == 0x23a, "sub_0x67c73d0 rdx+0x23a field");
static_assert(offsetof(sub_67c73d0_rdx, f23c) == 0x23c, "sub_0x67c73d0 rdx+0x23c field");
static_assert(sizeof(sub_67c73d0_rdx) >= 0x24a, "sub_0x67c73d0 rdx sizeof lower bound");

static_assert(offsetof(sub_67c73d0_rax, f8) == 0x8, "sub_0x67c73d0 rax+0x8 field");
static_assert(offsetof(sub_67c73d0_rax, f80) == 0x80, "sub_0x67c73d0 rax+0x80 field");
static_assert(offsetof(sub_67c73d0_rax, f90) == 0x90, "sub_0x67c73d0 rax+0x90 field");
static_assert(offsetof(sub_67c73d0_rax, f98) == 0x98, "sub_0x67c73d0 rax+0x98 field");
static_assert(offsetof(sub_67c73d0_rax, fa8) == 0xa8, "sub_0x67c73d0 rax+0xa8 field");
static_assert(sizeof(sub_67c73d0_rax) >= 0xb0, "sub_0x67c73d0 rax sizeof lower bound");

static_assert(offsetof(sub_67c73d0_rsp, f70) == 0x70, "sub_0x67c73d0 rsp+0x70 field");
static_assert(sizeof(sub_67c73d0_rsp) >= 0x71, "sub_0x67c73d0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): dest=rcx(a0), src=rdx(a1). Returns dest pointer in rax.
// 0x67c73d0  push rbp; 0x67c73d1  push rsi; 0x67c73d2  push rdi; 0x67c73d3  sub rsp,0x70
void* sub_67c73d0(void* dest, void* src);

} // namespace native::helpers
