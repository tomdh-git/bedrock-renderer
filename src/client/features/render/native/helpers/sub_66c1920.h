#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66c1920, reverse-engineered from the disassembly
// of [0x66c1920, 0x66c2c06), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66c19ae:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66c1d05:R, 0x66c2577:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66c1953:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66c1974:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66c19b1:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66c1962:R, 0x66c19ab:R, 0x66c1c98:R, 0x66c1ca4:R, 0x66c1ccd:R, 0x66c1d83:R, 0x66c1db3:R, 0x66c1e19:R, 0x66c1e99:R, 0x66c1ed8:R, 0x66c1f8d:R, 0x66c1fc4:R, 0x66c2019:R, 0x66c2051:R, 0x66c2097:R, 0x66c20c5:R, 0x66c211a:R, 0x66c2152:R, 0x66c2198:R, 0x66c21c6:R, 0x66c220c:R, 0x66c2248:R, 0x66c228e:R, 0x66c22bc:R, 0x66c264b:R, 0x66c26c1:R, 0x66c273c:R, 0x66c277a:R, 0x66c2813:R, 0x66c285c:R, 0x66c28a8:R, 0x66c28db:R, 0x66c2920:R, 0x66c2960:R, 0x66c29ac:R, 0x66c29df:R, 0x66c2a24:R, 0x66c2a66:R, 0x66c2aab:R, 0x66c2adc:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c1ca7:W, 0x66c1caf:W, 0x66c1f13:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66c1cbe:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66c1f0c:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c1f58:R, 0x66c22e6:W, 0x66c2331:R, 0x66c2376:R, 0x66c23c9:R, 0x66c2429:R, 0x66c244d:R, 0x66c2499:R, 0x66c24c7:R, 0x66c2518:R, 0x66c2623:R, 0x66c26ea:W, 0x66c27a5:R, 0x66c27a8:W, 0x66c2881:R, 0x66c2884:W, 0x66c2988:W, 0x66c2b24:R, 0x66c2b66:R, 0x66c2bbe:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66c22f3:W, 0x66c238c:R, 0x66c23a8:RW, 0x66c242c:R, 0x66c249c:R, 0x66c2509:R, 0x66c251b:R, 0x66c26ed:R, 0x66c2b7b:R, 0x66c2b9a:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66c2423:RW, 0x66c2493:RW, 0x66c2512:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66c1d86:R, 0x66c1db6:R, 0x66c1e1c:R, 0x66c1e9c:R, 0x66c1edb:R, 0x66c1f5b:R, 0x66c1f90:R, 0x66c1fc7:R, 0x66c201c:R, 0x66c2054:R, 0x66c209a:R, 0x66c20c8:R, 0x66c211d:R, 0x66c2155:R, 0x66c219b:R, 0x66c21c9:R, 0x66c220f:R, 0x66c224b:R, 0x66c2291:R, 0x66c22bf:R, 0x66c22e2:R, 0x66c2334:R, 0x66c2379:R, 0x66c2390:R, 0x66c23cc:R, 0x66c2450:R, 0x66c24ca:R, 0x66c2626:R, 0x66c264e:R, 0x66c26c4:R, 0x66c273f:R, 0x66c277d:R, 0x66c279f:R, 0x66c27a2:W, 0x66c2816:R, 0x66c285f:R, 0x66c28ab:R, 0x66c28de:R, 0x66c2923:R, 0x66c2963:R, 0x66c29af:R, 0x66c29e2:R, 0x66c2a27:R, 0x66c2a69:R, 0x66c2aae:R, 0x66c2adf:R, 0x66c2b27:R, 0x66c2b69:R, 0x66c2b7f:R, 0x66c2bc1:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66c27af:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66c27b7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66c27c1:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66c1f5f:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66c27cb:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c27d5:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c27e6:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c27ea:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c27ee:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c2702:W)
    std::uint8_t pad0x81[0x27f];   // +0x81..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66c2184:R, 0x66c21ad:R, 0x66c2a10:R, 0x66c2a4a:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66c2168:R, 0x66c217b:W, 0x66c21b5:R, 0x66c29f4:R, 0x66c2a07:W, 0x66c2a52:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66c216f:R, 0x66c29fb:R)
    std::uint8_t pad0x311[0x25f];   // +0x311..+0x56f padding (no observed access)
    std::uint32_t f570;   // // +0x570: std::uint32_t R  (R/W cited: 0x66c21f8:R, 0x66c222f:R, 0x66c2a97:R, 0x66c2ac0:R)
    std::uint8_t pad0x574[0x4];   // +0x574..+0x577 padding (no observed access)
    std::uint64_t f578;   // // +0x578: std::uint64_t R/W  (R/W cited: 0x66c21dc:R, 0x66c21ef:W, 0x66c2237:R, 0x66c2a7b:R, 0x66c2a8e:W, 0x66c2ac8:R)
    std::uint8_t f580;   // // +0x580: std::uint8_t R  (R/W cited: 0x66c21e3:R, 0x66c2a82:R)
    std::uint8_t pad0x581[0x7];   // +0x581..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66c235a:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66c22d2:R, 0x66c2306:RW, 0x66c2354:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66c22d9:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66c1d9f:R, 0x66c1dd5:R, 0x66c2615:R, 0x66c266d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66c1dcf:R, 0x66c2667:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66c1dea:R, 0x66c1dfd:R, 0x66c2685:R, 0x66c26a2:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66c1df7:R, 0x66c269c:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66c2106:R, 0x66c213d:R, 0x66c2995:R, 0x66c29c7:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66c20db:R, 0x66c20f5:RW, 0x66c2137:R, 0x66c2975:R, 0x66c298b:RW, 0x66c29c1:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66c20e2:R, 0x66c297c:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x66c2083:R, 0x66c20ac:R, 0x66c290c:R, 0x66c2944:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x66c2067:R, 0x66c207a:W, 0x66c20b4:R, 0x66c28f0:R, 0x66c2903:W, 0x66c294c:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x66c206e:R, 0x66c28f7:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66c1f79:R, 0x66c1fa8:R, 0x66c27fc:R, 0x66c2839:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66c1ef5:R, 0x66c1f6f:RW, 0x66c1fa2:R, 0x66c278f:R, 0x66c27f2:RW, 0x66c2833:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66c1efc:R, 0x66c2796:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66c1e82:R, 0x66c1ebc:R, 0x66c2725:R, 0x66c2757:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66c1e2e:R, 0x66c1e6e:RW, 0x66c1eb6:R, 0x66c26d6:R, 0x66c2714:RW, 0x66c2751:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66c1e35:R, 0x66c26dd:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66c1d4c:R, 0x66c1d67:R, 0x66c25e8:R, 0x66c25fd:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66c1d61:R, 0x66c25f7:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x66c227a:R, 0x66c22a3:R, 0x66c2b4a:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x66c225e:R, 0x66c2271:W, 0x66c22ab:R, 0x66c2af1:R, 0x66c2b04:W, 0x66c2b52:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x66c2265:R, 0x66c2af8:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66c2005:R, 0x66c203c:R, 0x66c2891:R, 0x66c28c3:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66c1fda:R, 0x66c1ff4:RW, 0x66c2036:R, 0x66c2871:R, 0x66c2887:RW, 0x66c28bd:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66c1fe1:R, 0x66c2878:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66c1e45:W, 0x66c1f17:W, 0x66c1ff1:W, 0x66c20f2:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66c1e48:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66c1f10:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66c1f21:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66c1f2c:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66c1f39:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c1f46:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c1f53:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c1f63:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c1f67:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c1f6b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c1e5c:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_rbp {
    std::uint8_t pad0x00[0x2];   // +0x00..+0x01 padding (no observed access)
    std::uint8_t f2;   // // +0x02: std::uint8_t W  (R/W cited: 0x66c236b:W)
    std::uint8_t pad0x03[0x1];   // +0x03..+0x03 padding (no observed access)
    std::uint8_t f4;   // // +0x04: std::uint8_t W  (R/W cited: 0x66c223d:W)
    std::uint8_t pad0x05[0x3];   // +0x05..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x66c1d34:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x66c1d30:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c1d2c:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c1d28:W, 0x66c21bb:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x66c1d24:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x66c1d20:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x66c1d1c:W)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0x66c1a5f:W, 0x66c1a74:R, 0x66c23ea:R, 0x66c2438:R)
    std::uint32_t f80;   // // +0x80: std::uint32_t R/W  (R/W cited: 0x66c1a6d:W, 0x66c23ee:R)
    std::uint8_t pad0x84[0x4];   // +0x84..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0x66c1a58:R)
    std::uint8_t pad0x89[0x1f];   // +0x89..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t R/W  (R/W cited: 0x66c1a31:R, 0x66c1a8e:W, 0x66c1a9c:R, 0x66c22f7:R, 0x66c231a:R, 0x66c23de:R, 0x66c2691:W, 0x66c2828:W, 0x66c2939:W, 0x66c2a43:W, 0x66c2b43:W, 0x66c2b85:R, 0x66c2ba4:R)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] W  (R/W cited: 0x66c1a95:W, 0x66c25e1:W)
    // // +0xb8: std::uint8_t R/W  (R/W cited: 0x66c1a87:R, 0x66c28cd:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xba: std::uint8_t W  (R/W cited: 0x66c2b58:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc0[2];   // // +0xc0: std::uint64_t[2] W  (R/W cited: 0x66c25da:W)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] W  (R/W cited: 0x66c25d3:W, 0x66c260e:W)
    // // +0xd2: std::uint8_t W  (R/W cited: 0x66c276c:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd4: std::uint8_t W  (R/W cited: 0x66c284e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xde: std::uint8_t W  (R/W cited: 0x66c2952:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] W  (R/W cited: 0x66c25cc:W)
    // // +0xe4: std::uint8_t W  (R/W cited: 0x66c29d1:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe8: std::uint8_t W  (R/W cited: 0x66c26b3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xea: std::uint8_t W  (R/W cited: 0x66c267e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R/W  (R/W cited: 0x66c1aaf:W, 0x66c20eb:R, 0x66c20ff:R, 0x66c25c5:W)
    // // +0xfc: std::uint8_t W  (R/W cited: 0x66c2ace:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f100[2];   // // +0x100: std::uint64_t[2] R/W  (R/W cited: 0x66c1aba:W, 0x66c1fea:R, 0x66c1ffe:R, 0x66c25be:W)
    // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x66c1ace:W, 0x66c1eee:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f110[2];   // // +0x110: std::uint64_t[2] W  (R/W cited: 0x66c25b7:W)
    // // +0x118: std::uint8_t W  (R/W cited: 0x66c1ac4:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x11c: std::uint8_t R/W  (R/W cited: 0x66c1ad9:W, 0x66c1f1a:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f120[4];   // // +0x120: float[4] R/W  (R/W cited: 0x66c1ae3:W, 0x66c1f24:R, 0x66c25b0:W)
    // // +0x124: float R  (R/W cited: 0x66c1f31:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x128: float R  (R/W cited: 0x66c1f3e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x12c: float R  (R/W cited: 0x66c1f4b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c1b04:W, 0x66c1f05:R, 0x66c25a9:W, 0x66c2a58:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66c1afd:W, 0x66c25a2:W)
    // // +0x14f: std::uint64_t[2] W  (R/W cited: 0x66c1af6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] W  (R/W cited: 0x66c259b:W)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] R/W  (R/W cited: 0x66c1b0f:W, 0x66c1e3e:R, 0x66c1e7b:R, 0x66c2594:W)
    // // +0x168: std::uint8_t R  (R/W cited: 0x66c1b16:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x170[0x70];   // +0x170..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x66c1b31:W, 0x66c1e55:R, 0x66c1e63:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] R/W  (R/W cited: 0x66c1b5a:W, 0x66c1dc8:R)
    double f1f8;   // // +0x1f8: double W  (R/W cited: 0x66c1b69:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x66c1b43:W, 0x66c1b71:W)
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding (no observed access)
    std::uint64_t f204[2];   // // +0x204: std::uint64_t[2] W  (R/W cited: 0x66c1b7f:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x66c1ba7:W, 0x66c1be6:W, 0x66c1c12:W, 0x66c1d98:R)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66c1bb5:W, 0x66c1c19:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66c1bc3:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] W  (R/W cited: 0x66c1bd1:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x66c1b86:W, 0x66c1c20:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] R/W  (R/W cited: 0x66c1c38:W, 0x66c1d12:R)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x66c1c50:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66c1c5e:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R/W  (R/W cited: 0x66c1c79:R, 0x66c1c9b:W, 0x66c1cd0:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x66c1cd7:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66c1c65:W, 0x66c1cde:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x66c1cf9:W)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x66c1ceb:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x66c1a0d:W, 0x66c1a2a:R, 0x66c1a78:R, 0x66c245e:R, 0x66c24a8:R)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t R/W  (R/W cited: 0x66c1a1e:W, 0x66c2465:R)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x66c1a06:R, 0x66c24af:R)
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding (no observed access)
    void* f2e8;   // // +0x2e8: void* R  (R/W cited: 0x66c197e:R, 0x66c198a:R, 0x66c19c0:R, 0x66c24d8:R, 0x66c2527:R)
    void* f2f0;   // // +0x2f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x66c1991:R, 0x66c19c7:R, 0x66c24e8:R)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0x66c252e:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x66c199b:W, 0x66c2565:R, 0x66c2632:W, 0x66c2652:R, 0x66c26d0:W, 0x66c2743:R, 0x66c2789:W, 0x66c281a:R, 0x66c286b:W, 0x66c28af:R, 0x66c28ea:W, 0x66c2927:R, 0x66c296f:W, 0x66c29b3:R, 0x66c29ee:W, 0x66c2a2b:R, 0x66c2a75:W, 0x66c2ab2:R, 0x66c2aeb:W, 0x66c2b2b:R, 0x66c2b75:W, 0x66c2bc5:R)
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding (no observed access)
    std::uint8_t f30f;   // // +0x30f: std::uint8_t R/W  (R/W cited: 0x66c1d92:W, 0x66c1dba:R, 0x66c1e28:W, 0x66c1ea0:R, 0x66c1ee8:W, 0x66c1f94:R, 0x66c1fd4:W, 0x66c2020:R, 0x66c2061:W, 0x66c209e:R, 0x66c20d5:W, 0x66c2121:R, 0x66c2162:W, 0x66c219f:R, 0x66c21d6:W, 0x66c2213:R, 0x66c2258:W, 0x66c2295:R, 0x66c22cc:W, 0x66c2338:R, 0x66c2386:W, 0x66c23d0:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t W  (R/W cited: 0x66c193b:W)
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 13,slot 29,slot 32,slot 36,slot 38,slot 46,slot 49,slot 51,slot 55  (R/W cited: 0x66c194c:R)
    float f388;   // // +0x388: float R  (R/W cited: 0x66c196c:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66c2985:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x66c1aab:R)
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding (no observed access)
    std::uint16_t f8;   // // +0x08: std::uint16_t R  (R/W cited: 0x66c1ab6:R, 0x66c283f:R)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] R  (R/W cited: 0x66c1aca:R, 0x66c275d:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x66c1ac1:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66c1ad5:R, 0x66c27ab:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    float f24[2];   // // +0x24: float[2] R  (R/W cited: 0x66c1adf:R, 0x66c27b2:R)
    // // +0x28: float R  (R/W cited: 0x66c27bc:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66c27c6:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x30: float R  (R/W cited: 0x66c27d0:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f24_tail[2];   // +0x2c: float[2] R
    std::uint64_t f34[2];   // // +0x34: std::uint64_t[2] R  (R/W cited: 0x66c1aea:R, 0x66c27da:R)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] R  (R/W cited: 0x66c1aee:R, 0x66c27de:R)
    // // +0x53: std::uint64_t[2] R  (R/W cited: 0x66c1af2:R, 0x66c27e2:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x66c1b0b:R, 0x66c26e6:R, 0x66c2721:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66c1b1d:R, 0x66c26f1:R)
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x66c1b2a:R, 0x66c1b38:W, 0x66c26fb:R, 0x66c2709:W)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R  (R/W cited: 0x66c1b53:R, 0x66c2660:R)
    double f100;   // // +0x100: double R  (R/W cited: 0x66c1b61:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x66c1b4a:R)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x66c1b78:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66c1ba0:R, 0x66c1bdf:R, 0x66c1c01:R, 0x66c1c0b:W, 0x66c257b:R)
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c1bae:R, 0x66c1bef:R, 0x66c1bf6:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] R  (R/W cited: 0x66c1bbc:R)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66c1bca:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66c1b8d:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66c1c26:R, 0x66c2582:R)
    // // +0x170: std::uint64_t W  (R/W cited: 0x66c1c2d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R/W  (R/W cited: 0x66c1c3f:R, 0x66c1c49:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x66c1c57:R)
    std::uint8_t f190;   // // +0x190: std::uint8_t R  (R/W cited: 0x66c1c80:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x66c1cb2:R, 0x66c1cc2:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66c1c6c:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R  (R/W cited: 0x66c1cf2:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x66c1ce4:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c1920_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c1978:W, 0x66c2bec:W)
    std::uint8_t pad0x24[0x4];
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66c1933:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66c1920_rcx, f0) == 0x0, "sub_0x66c1920 rcx+0x0 field");
static_assert(offsetof(sub_66c1920_rcx, f10) == 0x10, "sub_0x66c1920 rcx+0x10 field");
static_assert(sizeof(sub_66c1920_rcx) >= 0x11, "sub_0x66c1920 rcx sizeof lower bound");

static_assert(offsetof(sub_66c1920_rdx, f0) == 0x0, "sub_0x66c1920 rdx+0x0 field");
static_assert(offsetof(sub_66c1920_rdx, f8) == 0x8, "sub_0x66c1920 rdx+0x8 field");
static_assert(offsetof(sub_66c1920_rdx, f48) == 0x48, "sub_0x66c1920 rdx+0x48 field");
static_assert(sizeof(sub_66c1920_rdx) >= 0x50, "sub_0x66c1920 rdx sizeof lower bound");

static_assert(offsetof(sub_66c1920_r8, f0) == 0x0, "sub_0x66c1920 r8+0x0 field");
static_assert(sizeof(sub_66c1920_r8) >= 0x10, "sub_0x66c1920 r8 sizeof lower bound");

static_assert(offsetof(sub_66c1920_r12, f0) == 0x0, "sub_0x66c1920 r12+0x0 field");
static_assert(offsetof(sub_66c1920_r12, f10) == 0x10, "sub_0x66c1920 r12+0x10 field");
static_assert(sizeof(sub_66c1920_r12) >= 0x14, "sub_0x66c1920 r12 sizeof lower bound");

static_assert(offsetof(sub_66c1920_r13, f0) == 0x0, "sub_0x66c1920 r13+0x0 field");
static_assert(offsetof(sub_66c1920_r13, f10) == 0x10, "sub_0x66c1920 r13+0x10 field");
static_assert(offsetof(sub_66c1920_r13, f20) == 0x20, "sub_0x66c1920 r13+0x20 field");
static_assert(offsetof(sub_66c1920_r13, f24) == 0x24, "sub_0x66c1920 r13+0x24 field");
static_assert(offsetof(sub_66c1920_r13, f28) == 0x28, "sub_0x66c1920 r13+0x28 field");
static_assert(offsetof(sub_66c1920_r13, f38) == 0x38, "sub_0x66c1920 r13+0x38 field");
static_assert(offsetof(sub_66c1920_r13, f80) == 0x80, "sub_0x66c1920 r13+0x80 field");
static_assert(offsetof(sub_66c1920_r13, f300) == 0x300, "sub_0x66c1920 r13+0x300 field");
static_assert(offsetof(sub_66c1920_r13, f308) == 0x308, "sub_0x66c1920 r13+0x308 field");
static_assert(offsetof(sub_66c1920_r13, f310) == 0x310, "sub_0x66c1920 r13+0x310 field");
static_assert(offsetof(sub_66c1920_r13, f570) == 0x570, "sub_0x66c1920 r13+0x570 field");
static_assert(offsetof(sub_66c1920_r13, f578) == 0x578, "sub_0x66c1920 r13+0x578 field");
static_assert(offsetof(sub_66c1920_r13, f580) == 0x580, "sub_0x66c1920 r13+0x580 field");
static_assert(offsetof(sub_66c1920_r13, f588) == 0x588, "sub_0x66c1920 r13+0x588 field");
static_assert(offsetof(sub_66c1920_r13, f590) == 0x590, "sub_0x66c1920 r13+0x590 field");
static_assert(offsetof(sub_66c1920_r13, f598) == 0x598, "sub_0x66c1920 r13+0x598 field");
static_assert(offsetof(sub_66c1920_r13, f648) == 0x648, "sub_0x66c1920 r13+0x648 field");
static_assert(offsetof(sub_66c1920_r13, f650) == 0x650, "sub_0x66c1920 r13+0x650 field");
static_assert(offsetof(sub_66c1920_r13, f660) == 0x660, "sub_0x66c1920 r13+0x660 field");
static_assert(offsetof(sub_66c1920_r13, f668) == 0x668, "sub_0x66c1920 r13+0x668 field");
static_assert(offsetof(sub_66c1920_r13, f690) == 0x690, "sub_0x66c1920 r13+0x690 field");
static_assert(offsetof(sub_66c1920_r13, f698) == 0x698, "sub_0x66c1920 r13+0x698 field");
static_assert(offsetof(sub_66c1920_r13, f6a0) == 0x6a0, "sub_0x66c1920 r13+0x6a0 field");
static_assert(offsetof(sub_66c1920_r13, f6d8) == 0x6d8, "sub_0x66c1920 r13+0x6d8 field");
static_assert(offsetof(sub_66c1920_r13, f6e0) == 0x6e0, "sub_0x66c1920 r13+0x6e0 field");
static_assert(offsetof(sub_66c1920_r13, f6e8) == 0x6e8, "sub_0x66c1920 r13+0x6e8 field");
static_assert(offsetof(sub_66c1920_r13, f750) == 0x750, "sub_0x66c1920 r13+0x750 field");
static_assert(offsetof(sub_66c1920_r13, f758) == 0x758, "sub_0x66c1920 r13+0x758 field");
static_assert(offsetof(sub_66c1920_r13, f760) == 0x760, "sub_0x66c1920 r13+0x760 field");
static_assert(offsetof(sub_66c1920_r13, f768) == 0x768, "sub_0x66c1920 r13+0x768 field");
static_assert(offsetof(sub_66c1920_r13, f770) == 0x770, "sub_0x66c1920 r13+0x770 field");
static_assert(offsetof(sub_66c1920_r13, f778) == 0x778, "sub_0x66c1920 r13+0x778 field");
static_assert(offsetof(sub_66c1920_r13, f780) == 0x780, "sub_0x66c1920 r13+0x780 field");
static_assert(offsetof(sub_66c1920_r13, f788) == 0x788, "sub_0x66c1920 r13+0x788 field");
static_assert(offsetof(sub_66c1920_r13, f888) == 0x888, "sub_0x66c1920 r13+0x888 field");
static_assert(offsetof(sub_66c1920_r13, f890) == 0x890, "sub_0x66c1920 r13+0x890 field");
static_assert(offsetof(sub_66c1920_r13, f898) == 0x898, "sub_0x66c1920 r13+0x898 field");
static_assert(offsetof(sub_66c1920_r13, f8a0) == 0x8a0, "sub_0x66c1920 r13+0x8a0 field");
static_assert(offsetof(sub_66c1920_r13, f8a8) == 0x8a8, "sub_0x66c1920 r13+0x8a8 field");
static_assert(offsetof(sub_66c1920_r13, f8b0) == 0x8b0, "sub_0x66c1920 r13+0x8b0 field");
static_assert(sizeof(sub_66c1920_r13) >= 0x8b1, "sub_0x66c1920 r13 sizeof lower bound");

static_assert(offsetof(sub_66c1920_r15, f0) == 0x0, "sub_0x66c1920 r15+0x0 field");
static_assert(offsetof(sub_66c1920_r15, f10) == 0x10, "sub_0x66c1920 r15+0x10 field");
static_assert(offsetof(sub_66c1920_r15, f14) == 0x14, "sub_0x66c1920 r15+0x14 field");
static_assert(offsetof(sub_66c1920_r15, f18) == 0x18, "sub_0x66c1920 r15+0x18 field");
static_assert(offsetof(sub_66c1920_r15, f1c) == 0x1c, "sub_0x66c1920 r15+0x1c field");
static_assert(offsetof(sub_66c1920_r15, f20) == 0x20, "sub_0x66c1920 r15+0x20 field");
static_assert(offsetof(sub_66c1920_r15, f24) == 0x24, "sub_0x66c1920 r15+0x24 field");
static_assert(offsetof(sub_66c1920_r15, f28) == 0x28, "sub_0x66c1920 r15+0x28 field");
static_assert(offsetof(sub_66c1920_r15, f38) == 0x38, "sub_0x66c1920 r15+0x38 field");
static_assert(offsetof(sub_66c1920_r15, f80) == 0x80, "sub_0x66c1920 r15+0x80 field");
static_assert(sizeof(sub_66c1920_r15) >= 0x81, "sub_0x66c1920 r15 sizeof lower bound");

static_assert(offsetof(sub_66c1920_rbp, f2) == 0x2, "sub_0x66c1920 rbp+0x2 field");
static_assert(offsetof(sub_66c1920_rbp, f4) == 0x4, "sub_0x66c1920 rbp+0x4 field");
static_assert(offsetof(sub_66c1920_rbp, f8) == 0x8, "sub_0x66c1920 rbp+0x8 field");
static_assert(offsetof(sub_66c1920_rbp, f18) == 0x18, "sub_0x66c1920 rbp+0x18 field");
static_assert(offsetof(sub_66c1920_rbp, f28) == 0x28, "sub_0x66c1920 rbp+0x28 field");
static_assert(offsetof(sub_66c1920_rbp, f38) == 0x38, "sub_0x66c1920 rbp+0x38 field");
static_assert(offsetof(sub_66c1920_rbp, f48) == 0x48, "sub_0x66c1920 rbp+0x48 field");
static_assert(offsetof(sub_66c1920_rbp, f58) == 0x58, "sub_0x66c1920 rbp+0x58 field");
static_assert(offsetof(sub_66c1920_rbp, f68) == 0x68, "sub_0x66c1920 rbp+0x68 field");
static_assert(offsetof(sub_66c1920_rbp, f78) == 0x78, "sub_0x66c1920 rbp+0x78 field");
static_assert(offsetof(sub_66c1920_rbp, f80) == 0x80, "sub_0x66c1920 rbp+0x80 field");
static_assert(offsetof(sub_66c1920_rbp, f88) == 0x88, "sub_0x66c1920 rbp+0x88 field");
static_assert(offsetof(sub_66c1920_rbp, fa8) == 0xa8, "sub_0x66c1920 rbp+0xa8 field");
static_assert(offsetof(sub_66c1920_rbp, fb0) == 0xb0, "sub_0x66c1920 rbp+0xb0 field");
static_assert(offsetof(sub_66c1920_rbp, fc0) == 0xc0, "sub_0x66c1920 rbp+0xc0 field");
static_assert(offsetof(sub_66c1920_rbp, fd0) == 0xd0, "sub_0x66c1920 rbp+0xd0 field");
static_assert(offsetof(sub_66c1920_rbp, fe0) == 0xe0, "sub_0x66c1920 rbp+0xe0 field");
static_assert(offsetof(sub_66c1920_rbp, ff0) == 0xf0, "sub_0x66c1920 rbp+0xf0 field");
static_assert(offsetof(sub_66c1920_rbp, f100) == 0x100, "sub_0x66c1920 rbp+0x100 field");
static_assert(offsetof(sub_66c1920_rbp, f110) == 0x110, "sub_0x66c1920 rbp+0x110 field");
static_assert(offsetof(sub_66c1920_rbp, f120) == 0x120, "sub_0x66c1920 rbp+0x120 field");
static_assert(offsetof(sub_66c1920_rbp, f130) == 0x130, "sub_0x66c1920 rbp+0x130 field");
static_assert(offsetof(sub_66c1920_rbp, f140) == 0x140, "sub_0x66c1920 rbp+0x140 field");
static_assert(offsetof(sub_66c1920_rbp, f150) == 0x150, "sub_0x66c1920 rbp+0x150 field");
static_assert(offsetof(sub_66c1920_rbp, f160) == 0x160, "sub_0x66c1920 rbp+0x160 field");
static_assert(offsetof(sub_66c1920_rbp, f1e0) == 0x1e0, "sub_0x66c1920 rbp+0x1e0 field");
static_assert(offsetof(sub_66c1920_rbp, f1e8) == 0x1e8, "sub_0x66c1920 rbp+0x1e8 field");
static_assert(offsetof(sub_66c1920_rbp, f1f8) == 0x1f8, "sub_0x66c1920 rbp+0x1f8 field");
static_assert(offsetof(sub_66c1920_rbp, f200) == 0x200, "sub_0x66c1920 rbp+0x200 field");
static_assert(offsetof(sub_66c1920_rbp, f204) == 0x204, "sub_0x66c1920 rbp+0x204 field");
static_assert(offsetof(sub_66c1920_rbp, f218) == 0x218, "sub_0x66c1920 rbp+0x218 field");
static_assert(offsetof(sub_66c1920_rbp, f228) == 0x228, "sub_0x66c1920 rbp+0x228 field");
static_assert(offsetof(sub_66c1920_rbp, f238) == 0x238, "sub_0x66c1920 rbp+0x238 field");
static_assert(offsetof(sub_66c1920_rbp, f248) == 0x248, "sub_0x66c1920 rbp+0x248 field");
static_assert(offsetof(sub_66c1920_rbp, f258) == 0x258, "sub_0x66c1920 rbp+0x258 field");
static_assert(offsetof(sub_66c1920_rbp, f260) == 0x260, "sub_0x66c1920 rbp+0x260 field");
static_assert(offsetof(sub_66c1920_rbp, f270) == 0x270, "sub_0x66c1920 rbp+0x270 field");
static_assert(offsetof(sub_66c1920_rbp, f280) == 0x280, "sub_0x66c1920 rbp+0x280 field");
static_assert(offsetof(sub_66c1920_rbp, f288) == 0x288, "sub_0x66c1920 rbp+0x288 field");
static_assert(offsetof(sub_66c1920_rbp, f290) == 0x290, "sub_0x66c1920 rbp+0x290 field");
static_assert(offsetof(sub_66c1920_rbp, f298) == 0x298, "sub_0x66c1920 rbp+0x298 field");
static_assert(offsetof(sub_66c1920_rbp, f2a0) == 0x2a0, "sub_0x66c1920 rbp+0x2a0 field");
static_assert(offsetof(sub_66c1920_rbp, f2b0) == 0x2b0, "sub_0x66c1920 rbp+0x2b0 field");
static_assert(offsetof(sub_66c1920_rbp, f2b8) == 0x2b8, "sub_0x66c1920 rbp+0x2b8 field");
static_assert(offsetof(sub_66c1920_rbp, f2c0) == 0x2c0, "sub_0x66c1920 rbp+0x2c0 field");
static_assert(offsetof(sub_66c1920_rbp, f2c8) == 0x2c8, "sub_0x66c1920 rbp+0x2c8 field");
static_assert(offsetof(sub_66c1920_rbp, f2e8) == 0x2e8, "sub_0x66c1920 rbp+0x2e8 field");
static_assert(offsetof(sub_66c1920_rbp, f2f0) == 0x2f0, "sub_0x66c1920 rbp+0x2f0 field");
static_assert(offsetof(sub_66c1920_rbp, f2f8) == 0x2f8, "sub_0x66c1920 rbp+0x2f8 field");
static_assert(offsetof(sub_66c1920_rbp, f300) == 0x300, "sub_0x66c1920 rbp+0x300 field");
static_assert(offsetof(sub_66c1920_rbp, f30f) == 0x30f, "sub_0x66c1920 rbp+0x30f field");
static_assert(offsetof(sub_66c1920_rbp, f310) == 0x310, "sub_0x66c1920 rbp+0x310 field");
static_assert(offsetof(sub_66c1920_rbp, f380) == 0x380, "sub_0x66c1920 rbp+0x380 field");
static_assert(offsetof(sub_66c1920_rbp, f388) == 0x388, "sub_0x66c1920 rbp+0x388 field");
static_assert(sizeof(sub_66c1920_rbp) >= 0x38c, "sub_0x66c1920 rbp sizeof lower bound");

static_assert(offsetof(sub_66c1920_rsi, f0) == 0x0, "sub_0x66c1920 rsi+0x0 field");
static_assert(offsetof(sub_66c1920_rsi, f4) == 0x4, "sub_0x66c1920 rsi+0x4 field");
static_assert(offsetof(sub_66c1920_rsi, f8) == 0x8, "sub_0x66c1920 rsi+0x8 field");
static_assert(offsetof(sub_66c1920_rsi, fc) == 0xc, "sub_0x66c1920 rsi+0xc field");
static_assert(offsetof(sub_66c1920_rsi, f1c) == 0x1c, "sub_0x66c1920 rsi+0x1c field");
static_assert(offsetof(sub_66c1920_rsi, f20) == 0x20, "sub_0x66c1920 rsi+0x20 field");
static_assert(offsetof(sub_66c1920_rsi, f24) == 0x24, "sub_0x66c1920 rsi+0x24 field");
static_assert(offsetof(sub_66c1920_rsi, f34) == 0x34, "sub_0x66c1920 rsi+0x34 field");
static_assert(offsetof(sub_66c1920_rsi, f44) == 0x44, "sub_0x66c1920 rsi+0x44 field");
static_assert(offsetof(sub_66c1920_rsi, f68) == 0x68, "sub_0x66c1920 rsi+0x68 field");
static_assert(offsetof(sub_66c1920_rsi, f70) == 0x70, "sub_0x66c1920 rsi+0x70 field");
static_assert(offsetof(sub_66c1920_rsi, fe8) == 0xe8, "sub_0x66c1920 rsi+0xe8 field");
static_assert(offsetof(sub_66c1920_rsi, ff0) == 0xf0, "sub_0x66c1920 rsi+0xf0 field");
static_assert(offsetof(sub_66c1920_rsi, f100) == 0x100, "sub_0x66c1920 rsi+0x100 field");
static_assert(offsetof(sub_66c1920_rsi, f108) == 0x108, "sub_0x66c1920 rsi+0x108 field");
static_assert(offsetof(sub_66c1920_rsi, f10c) == 0x10c, "sub_0x66c1920 rsi+0x10c field");
static_assert(offsetof(sub_66c1920_rsi, f120) == 0x120, "sub_0x66c1920 rsi+0x120 field");
static_assert(offsetof(sub_66c1920_rsi, f130) == 0x130, "sub_0x66c1920 rsi+0x130 field");
static_assert(offsetof(sub_66c1920_rsi, f140) == 0x140, "sub_0x66c1920 rsi+0x140 field");
static_assert(offsetof(sub_66c1920_rsi, f150) == 0x150, "sub_0x66c1920 rsi+0x150 field");
static_assert(offsetof(sub_66c1920_rsi, f160) == 0x160, "sub_0x66c1920 rsi+0x160 field");
static_assert(offsetof(sub_66c1920_rsi, f168) == 0x168, "sub_0x66c1920 rsi+0x168 field");
static_assert(offsetof(sub_66c1920_rsi, f178) == 0x178, "sub_0x66c1920 rsi+0x178 field");
static_assert(offsetof(sub_66c1920_rsi, f188) == 0x188, "sub_0x66c1920 rsi+0x188 field");
static_assert(offsetof(sub_66c1920_rsi, f190) == 0x190, "sub_0x66c1920 rsi+0x190 field");
static_assert(offsetof(sub_66c1920_rsi, f198) == 0x198, "sub_0x66c1920 rsi+0x198 field");
static_assert(offsetof(sub_66c1920_rsi, f1a0) == 0x1a0, "sub_0x66c1920 rsi+0x1a0 field");
static_assert(offsetof(sub_66c1920_rsi, f1a8) == 0x1a8, "sub_0x66c1920 rsi+0x1a8 field");
static_assert(offsetof(sub_66c1920_rsi, f1b8) == 0x1b8, "sub_0x66c1920 rsi+0x1b8 field");
static_assert(sizeof(sub_66c1920_rsi) >= 0x1c0, "sub_0x66c1920 rsi sizeof lower bound");

static_assert(offsetof(sub_66c1920_rsp, f20) == 0x20, "sub_0x66c1920 rsp+0x20 field");
static_assert(offsetof(sub_66c1920_rsp, f80) == 0x80, "sub_0x66c1920 rsp+0x80 field");
static_assert(sizeof(sub_66c1920_rsp) >= 0x81, "sub_0x66c1920 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66c1920  push rbp; 0x66c1921  push r15; 0x66c1923  push r14; 0x66c1925  push r13
void sub_66c1920(void* self, void* descriptor, void* frame, void* reserved, void* state, float scale);   // x64 ABI: rcx=self, rdx=descriptor, r8=frame, r9=reserved, [rsp+0x28]=state, [rsp+0x30]=scale

} // namespace native::helpers
