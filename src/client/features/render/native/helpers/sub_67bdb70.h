#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67bdb70, reverse-engineered from the disassembly
// of [0x67bdb70, 0x67be53f), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67bdb70_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 30,slot 31,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdbec:R, 0x67bdd08:R, 0x67bdd3a:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67bdb70_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 30,slot 31,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdc20:R, 0x67bdd79:R, 0x67bdd7d:W, 0x67bde22:W, 0x67bde33:R, 0x67bde37:W, 0x67bdf32:W, 0x67bdf43:R, 0x67bdf47:W, 0x67bdfb2:R, 0x67bdff5:R, 0x67be08f:R, 0x67be0c7:R, 0x67be140:R, 0x67be1b0:R, 0x67be1de:W, 0x67be249:R, 0x67be287:R, 0x67be2af:W, 0x67be2d3:R, 0x67be312:R, 0x67be339:W, 0x67be35c:R, 0x67be39b:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x67bdc9f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 30,slot 31,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdc12:R, 0x67bdc28:R, 0x67bdd0b:R, 0x67bdd3d:R, 0x67bdd6b:R, 0x67bdd80:R, 0x67bdd85:W, 0x67bde25:R, 0x67bde3a:R, 0x67bde3f:W, 0x67bdf35:R, 0x67bdf4a:R, 0x67bdf4f:W, 0x67bdfc9:R, 0x67bdfe0:R, 0x67be00c:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 30,slot 31,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdc47:R, 0x67bdd89:W, 0x67bdd9b:R, 0x67bdda0:W, 0x67bddf0:R, 0x67bddf5:W, 0x67bde43:W, 0x67bdf00:R, 0x67bdf05:W, 0x67bdf53:W, 0x67be092:R, 0x67be0ca:R, 0x67be143:R, 0x67be1b3:R, 0x67be1d8:W, 0x67be24c:R, 0x67be28a:R, 0x67be2d6:R, 0x67be315:R, 0x67be35f:R, 0x67be39e:R, 0x67be3c6:R, 0x67be404:R, 0x67be453:R, 0x67be48b:R, 0x67be4dd:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x67be1e5:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 30,slot 31,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdc39:R, 0x67bdc50:R, 0x67bdd8d:R, 0x67bdda4:R, 0x67bdda9:W, 0x67bddf9:R, 0x67bddfe:W, 0x67bde47:R, 0x67bdf09:R, 0x67bdf0e:W, 0x67bdf57:R, 0x67bdf9d:R, 0x67be1ed:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x67be1f7:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f20[2];   // // +0x20: float[2] R/W  (R/W cited: 0x67bdc59:R, 0x67bddb6:R, 0x67bddbc:W, 0x67bde02:R, 0x67bde08:W, 0x67bdf12:R, 0x67bdf18:W, 0x67be201:W)
    // // +0x24: float W  (R/W cited: 0x67be20b:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67be21c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 30,slot 31,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdc64:R, 0x67bddad:R, 0x67bddb2:W, 0x67bde0c:R, 0x67bde11:W, 0x67bdf1c:R, 0x67bdf21:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67be220:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67be224:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0xf];   // +0x48..+0x56 padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67bdb70_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67be0ec:R, 0x67be1db:R, 0x67be3c3:R, 0x67be401:R)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67be0f6:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67be1d5:R)
    std::uint8_t f14;   // // +0x14: std::uint8_t R  (R/W cited: 0x67be1e1:R)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float R  (R/W cited: 0x67be1e8:R)
    float f1c;   // // +0x1c: float R  (R/W cited: 0x67be1f2:R)
    float f20;   // // +0x20: float R  (R/W cited: 0x67be1fc:R)
    float f24;   // // +0x24: float R  (R/W cited: 0x67be206:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x67be210:R)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] R  (R/W cited: 0x67be214:R)
    // // +0x47: std::uint64_t[2] R  (R/W cited: 0x67be218:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    void* f80;   // // +0x80: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67be100:R, 0x67be10e:W)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67bdb70_r13 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6,slot 30,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdc0d:W, 0x67bdc24:W, 0x67bdec2:R, 0x67bdfae:R, 0x67bdfc5:R, 0x67bdff1:R, 0x67be008:R, 0x67be2ac:R, 0x67be337:R, 0x67be426:R, 0x67be429:W)
    // // +0x08: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x67bdc2d:W, 0x67bdeb5:R, 0x67bdec9:R, 0x67bdfa7:RW, 0x67bdfea:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67bdfbe:RW, 0x67be001:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10[2];   // // +0x10: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x67bdc34:W, 0x67bdc4c:W, 0x67bde80:R)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x67bdc55:W, 0x67bde88:R, 0x67bded5:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0x67bdc5f:W, 0x67bde90:R)
    void* f30;   // // +0x30: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6  (R/W cited: 0x67bdc69:W, 0x67bde99:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67bdb70_r14 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67bdeb2:W, 0x67bdec6:W, 0x67be0ef:W)
    // // +0x08: std::uint32_t R/RW/W  (R/W cited: 0x67bdd75:RW, 0x67bdd97:RW, 0x67bde2f:RW, 0x67bde51:RW, 0x67bdebe:RW, 0x67bdecd:W, 0x67bdede:RW, 0x67bdf3f:RW, 0x67bdf61:RW, 0x67be0f2:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x67bde84:W, 0x67bded1:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x67bde8c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x67bde95:W)
    // // +0x27: std::uint8_t R  (R/W cited: 0x67bdcfd:R, 0x67be50a:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0x67bde9d:W)
    std::uint8_t pad0x31[0x4f];   // +0x31..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67be107:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67bdb70_rax {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67be450:R, 0x67be488:R, 0x67be4da:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x67bdc1c:RW, 0x67bdc43:RW, 0x67be49d:R, 0x67be4b9:RW)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 30,slot 31,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdbef:R, 0x67be4a1:R)
    std::uint8_t pad0x18[0xd8];   // +0x18..+0xef padding (no observed access)
    std::uint64_t ff0;   // // +0xf0: std::uint64_t R/W  (R/W cited: 0x67bdc83:R, 0x67bddc0:R, 0x67bdf67:R, 0x67be01e:R, 0x67be05d:W, 0x67be0ab:R)
    void* ff8;   // // +0xf8: void* R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6,slot 30,slot 31,slot 32,slot 199,slot 211,slot 235,slot 238,slot 277  (R/W cited: 0x67bdbfd:R, 0x67bdc6d:RW, 0x67bddc7:R, 0x67bde57:R, 0x67bdf77:R, 0x67be06c:W, 0x67be0a5:R)
    void* f100;   // // +0x100: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x67bdc04:R, 0x67be025:R, 0x67be076:W)
    std::uint8_t pad0x108[0x528];   // +0x108..+0x62f padding (no observed access)
    std::uint8_t f630;   // // +0x630: std::uint8_t R  (R/W cited: 0x67be345:R, 0x67be377:R)
    std::uint8_t pad0x631[0x7];   // +0x631..+0x637 padding (no observed access)
    void* f638;   // // +0x638: void* R/RW // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x67be327:R, 0x67be33b:RW, 0x67be371:R)
    std::uint8_t f640;   // // +0x640: std::uint8_t R  (R/W cited: 0x67be32e:R)
    std::uint8_t pad0x641[0x7];   // +0x641..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67be38d:R, 0x67be3de:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67be3d8:R)
    std::uint8_t pad0x654[0x3c];   // +0x654..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x67be2bc:R, 0x67be2fd:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    void* f698;   // // +0x698: void* R/RW // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x67be29c:R, 0x67be2b2:RW, 0x67be2f7:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x67be2a3:R)
    std::uint8_t pad0x6a1[0xaf];   // +0x6a1..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67be232:R, 0x67be264:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    void* f758;   // // +0x758: void* R/RW // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x67be1c5:R, 0x67be228:RW, 0x67be25e:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67be1cc:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67be126:R, 0x67be162:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x67be0dc:R, 0x67be119:RW, 0x67be15c:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67be0e3:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67be177:R, 0x67be194:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67be18e:R)
    std::uint8_t pad0x78c[0x114];   // +0x78c..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67be473:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    void* f8a8;   // // +0x8a8: void* R/RW // vtable-call slot(s) slot 2  (R/W cited: 0x67be416:R, 0x67be42c:RW, 0x67be46d:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67be41d:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67bdb70_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x67bdbc5:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x67bdbc1:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67bdbbd:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67bdbb9:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x67bdbb5:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x67bdbb1:W)
    // // +0x5c: std::uint8_t W  (R/W cited: 0x67be0bc:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f68;   // // +0x68: std::uint64_t W  (R/W cited: 0x67bdbdd:W)
    std::uint8_t f70;   // // +0x70: std::uint8_t R/W  (R/W cited: 0x67bdcbf:W, 0x67be064:R)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0x67bdce8:W, 0x67be07d:R)
    std::uint8_t pad0x80[0x7];   // +0x80..+0x86 padding (no observed access)
    std::uint8_t f87;   // // +0x87: std::uint8_t R/W  (R/W cited: 0x67bdc7a:W, 0x67be081:R, 0x67be0d6:W, 0x67be147:R, 0x67be1bf:W, 0x67be250:R, 0x67be296:W, 0x67be2da:R, 0x67be321:W, 0x67be363:R, 0x67be3aa:W, 0x67be3ca:R, 0x67be410:W, 0x67be457:R, 0x67be497:W, 0x67be4e1:R)
    std::uint64_t f88;   // // +0x88: std::uint64_t W  (R/W cited: 0x67bdb92:W)
    std::uint8_t f90;   // // +0x90: std::uint8_t R/W  (R/W cited: 0x67bdb8b:W, 0x67be4ef:R)
    std::uint8_t pad0x91[0x7f];   // +0x91..+0x10f padding (no observed access)
    std::uint64_t f110;   // // +0x110: std::uint64_t R  (R/W cited: 0x67be155:R)
    std::uint64_t f118;   // // +0x118: std::uint64_t R  (R/W cited: 0x67be26a:R)
    std::uint64_t f120;   // // +0x120: std::uint64_t R  (R/W cited: 0x67be2e8:R)
    std::uint64_t f128;   // // +0x128: std::uint64_t R  (R/W cited: 0x67be37d:R)
    std::uint64_t f130;   // // +0x130: std::uint64_t R  (R/W cited: 0x67be3e4:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67bdb70_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67be525:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67bdb83:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67bdb70_rcx, f0) == 0x0, "sub_0x67bdb70 rcx+0x0 field");
static_assert(sizeof(sub_67bdb70_rcx) >= 0x8, "sub_0x67bdb70 rcx sizeof lower bound");

static_assert(offsetof(sub_67bdb70_rdx, f0) == 0x0, "sub_0x67bdb70 rdx+0x0 field");
static_assert(offsetof(sub_67bdb70_rdx, f10) == 0x10, "sub_0x67bdb70 rdx+0x10 field");
static_assert(offsetof(sub_67bdb70_rdx, f20) == 0x20, "sub_0x67bdb70 rdx+0x20 field");
static_assert(offsetof(sub_67bdb70_rdx, f30) == 0x30, "sub_0x67bdb70 rdx+0x30 field");
static_assert(offsetof(sub_67bdb70_rdx, f38) == 0x38, "sub_0x67bdb70 rdx+0x38 field");
static_assert(sizeof(sub_67bdb70_rdx) >= 0x57, "sub_0x67bdb70 rdx sizeof lower bound");

static_assert(offsetof(sub_67bdb70_r8, f0) == 0x0, "sub_0x67bdb70 r8+0x0 field");
static_assert(offsetof(sub_67bdb70_r8, f10) == 0x10, "sub_0x67bdb70 r8+0x10 field");
static_assert(offsetof(sub_67bdb70_r8, f14) == 0x14, "sub_0x67bdb70 r8+0x14 field");
static_assert(offsetof(sub_67bdb70_r8, f18) == 0x18, "sub_0x67bdb70 r8+0x18 field");
static_assert(offsetof(sub_67bdb70_r8, f1c) == 0x1c, "sub_0x67bdb70 r8+0x1c field");
static_assert(offsetof(sub_67bdb70_r8, f20) == 0x20, "sub_0x67bdb70 r8+0x20 field");
static_assert(offsetof(sub_67bdb70_r8, f24) == 0x24, "sub_0x67bdb70 r8+0x24 field");
static_assert(offsetof(sub_67bdb70_r8, f28) == 0x28, "sub_0x67bdb70 r8+0x28 field");
static_assert(offsetof(sub_67bdb70_r8, f38) == 0x38, "sub_0x67bdb70 r8+0x38 field");
static_assert(offsetof(sub_67bdb70_r8, f80) == 0x80, "sub_0x67bdb70 r8+0x80 field");
static_assert(sizeof(sub_67bdb70_r8) >= 0x88, "sub_0x67bdb70 r8 sizeof lower bound");

static_assert(offsetof(sub_67bdb70_r13, f0) == 0x0, "sub_0x67bdb70 r13+0x0 field");
static_assert(offsetof(sub_67bdb70_r13, f10) == 0x10, "sub_0x67bdb70 r13+0x10 field");
static_assert(offsetof(sub_67bdb70_r13, f20) == 0x20, "sub_0x67bdb70 r13+0x20 field");
static_assert(offsetof(sub_67bdb70_r13, f30) == 0x30, "sub_0x67bdb70 r13+0x30 field");
static_assert(sizeof(sub_67bdb70_r13) >= 0x38, "sub_0x67bdb70 r13 sizeof lower bound");

static_assert(offsetof(sub_67bdb70_r14, f0) == 0x0, "sub_0x67bdb70 r14+0x0 field");
static_assert(offsetof(sub_67bdb70_r14, f10) == 0x10, "sub_0x67bdb70 r14+0x10 field");
static_assert(offsetof(sub_67bdb70_r14, f20) == 0x20, "sub_0x67bdb70 r14+0x20 field");
static_assert(offsetof(sub_67bdb70_r14, f30) == 0x30, "sub_0x67bdb70 r14+0x30 field");
static_assert(offsetof(sub_67bdb70_r14, f80) == 0x80, "sub_0x67bdb70 r14+0x80 field");
static_assert(sizeof(sub_67bdb70_r14) >= 0x81, "sub_0x67bdb70 r14 sizeof lower bound");

static_assert(offsetof(sub_67bdb70_rax, f0) == 0x0, "sub_0x67bdb70 rax+0x0 field");
static_assert(offsetof(sub_67bdb70_rax, f8) == 0x8, "sub_0x67bdb70 rax+0x8 field");
static_assert(offsetof(sub_67bdb70_rax, f10) == 0x10, "sub_0x67bdb70 rax+0x10 field");
static_assert(offsetof(sub_67bdb70_rax, ff0) == 0xf0, "sub_0x67bdb70 rax+0xf0 field");
static_assert(offsetof(sub_67bdb70_rax, ff8) == 0xf8, "sub_0x67bdb70 rax+0xf8 field");
static_assert(offsetof(sub_67bdb70_rax, f100) == 0x100, "sub_0x67bdb70 rax+0x100 field");
static_assert(offsetof(sub_67bdb70_rax, f630) == 0x630, "sub_0x67bdb70 rax+0x630 field");
static_assert(offsetof(sub_67bdb70_rax, f638) == 0x638, "sub_0x67bdb70 rax+0x638 field");
static_assert(offsetof(sub_67bdb70_rax, f640) == 0x640, "sub_0x67bdb70 rax+0x640 field");
static_assert(offsetof(sub_67bdb70_rax, f648) == 0x648, "sub_0x67bdb70 rax+0x648 field");
static_assert(offsetof(sub_67bdb70_rax, f650) == 0x650, "sub_0x67bdb70 rax+0x650 field");
static_assert(offsetof(sub_67bdb70_rax, f690) == 0x690, "sub_0x67bdb70 rax+0x690 field");
static_assert(offsetof(sub_67bdb70_rax, f698) == 0x698, "sub_0x67bdb70 rax+0x698 field");
static_assert(offsetof(sub_67bdb70_rax, f6a0) == 0x6a0, "sub_0x67bdb70 rax+0x6a0 field");
static_assert(offsetof(sub_67bdb70_rax, f750) == 0x750, "sub_0x67bdb70 rax+0x750 field");
static_assert(offsetof(sub_67bdb70_rax, f758) == 0x758, "sub_0x67bdb70 rax+0x758 field");
static_assert(offsetof(sub_67bdb70_rax, f760) == 0x760, "sub_0x67bdb70 rax+0x760 field");
static_assert(offsetof(sub_67bdb70_rax, f768) == 0x768, "sub_0x67bdb70 rax+0x768 field");
static_assert(offsetof(sub_67bdb70_rax, f770) == 0x770, "sub_0x67bdb70 rax+0x770 field");
static_assert(offsetof(sub_67bdb70_rax, f778) == 0x778, "sub_0x67bdb70 rax+0x778 field");
static_assert(offsetof(sub_67bdb70_rax, f780) == 0x780, "sub_0x67bdb70 rax+0x780 field");
static_assert(offsetof(sub_67bdb70_rax, f788) == 0x788, "sub_0x67bdb70 rax+0x788 field");
static_assert(offsetof(sub_67bdb70_rax, f8a0) == 0x8a0, "sub_0x67bdb70 rax+0x8a0 field");
static_assert(offsetof(sub_67bdb70_rax, f8a8) == 0x8a8, "sub_0x67bdb70 rax+0x8a8 field");
static_assert(offsetof(sub_67bdb70_rax, f8b0) == 0x8b0, "sub_0x67bdb70 rax+0x8b0 field");
static_assert(sizeof(sub_67bdb70_rax) >= 0x8b1, "sub_0x67bdb70 rax sizeof lower bound");

static_assert(offsetof(sub_67bdb70_rbp, f8) == 0x8, "sub_0x67bdb70 rbp+0x8 field");
static_assert(offsetof(sub_67bdb70_rbp, f18) == 0x18, "sub_0x67bdb70 rbp+0x18 field");
static_assert(offsetof(sub_67bdb70_rbp, f28) == 0x28, "sub_0x67bdb70 rbp+0x28 field");
static_assert(offsetof(sub_67bdb70_rbp, f38) == 0x38, "sub_0x67bdb70 rbp+0x38 field");
static_assert(offsetof(sub_67bdb70_rbp, f48) == 0x48, "sub_0x67bdb70 rbp+0x48 field");
static_assert(offsetof(sub_67bdb70_rbp, f58) == 0x58, "sub_0x67bdb70 rbp+0x58 field");
static_assert(offsetof(sub_67bdb70_rbp, f68) == 0x68, "sub_0x67bdb70 rbp+0x68 field");
static_assert(offsetof(sub_67bdb70_rbp, f70) == 0x70, "sub_0x67bdb70 rbp+0x70 field");
static_assert(offsetof(sub_67bdb70_rbp, f78) == 0x78, "sub_0x67bdb70 rbp+0x78 field");
static_assert(offsetof(sub_67bdb70_rbp, f87) == 0x87, "sub_0x67bdb70 rbp+0x87 field");
static_assert(offsetof(sub_67bdb70_rbp, f88) == 0x88, "sub_0x67bdb70 rbp+0x88 field");
static_assert(offsetof(sub_67bdb70_rbp, f90) == 0x90, "sub_0x67bdb70 rbp+0x90 field");
static_assert(offsetof(sub_67bdb70_rbp, f110) == 0x110, "sub_0x67bdb70 rbp+0x110 field");
static_assert(offsetof(sub_67bdb70_rbp, f118) == 0x118, "sub_0x67bdb70 rbp+0x118 field");
static_assert(offsetof(sub_67bdb70_rbp, f120) == 0x120, "sub_0x67bdb70 rbp+0x120 field");
static_assert(offsetof(sub_67bdb70_rbp, f128) == 0x128, "sub_0x67bdb70 rbp+0x128 field");
static_assert(offsetof(sub_67bdb70_rbp, f130) == 0x130, "sub_0x67bdb70 rbp+0x130 field");
static_assert(sizeof(sub_67bdb70_rbp) >= 0x138, "sub_0x67bdb70 rbp sizeof lower bound");

static_assert(offsetof(sub_67bdb70_rsp, f20) == 0x20, "sub_0x67bdb70 rsp+0x20 field");
static_assert(offsetof(sub_67bdb70_rsp, f80) == 0x80, "sub_0x67bdb70 rsp+0x80 field");
static_assert(sizeof(sub_67bdb70_rsp) >= 0x81, "sub_0x67bdb70 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67bdb70  push rbp; 0x67bdb71  push r15; 0x67bdb73  push r14; 0x67bdb75  push r13
// RCX = ThreadLocalObject (a0); RDX = 0x38-byte refcounted element source (a1);
// R8 = 0x88-byte element source (a2); R9 = 0x58-byte material record (a3); then five
// caller stack arguments: a4 (0x58 record), a5 (u16), a6 (u32), a7 (DrawItem), a8 (u16).
uintptr_t sub_67bdb70(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);

} // namespace native::helpers
