#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66cc7a0, reverse-engineered from the disassembly
// of [0x66cc7a0, 0x66cdb92), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66cc82e:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66ccb7f:R, 0x66cd477:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66cc7d3:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66cc7f4:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66cc831:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66cc7e2:R, 0x66cc82b:R, 0x66ccb12:R, 0x66ccb1e:R, 0x66ccb47:R, 0x66ccc03:R, 0x66ccc33:R, 0x66ccc99:R, 0x66ccd19:R, 0x66ccd58:R, 0x66cce0d:R, 0x66cce44:R, 0x66cce99:R, 0x66cced1:R, 0x66ccf17:R, 0x66ccf4d:R, 0x66ccfa2:R, 0x66ccfd2:R, 0x66cd018:R, 0x66cd054:R, 0x66cd09a:R, 0x66cd0c8:R, 0x66cd10e:R, 0x66cd14a:R, 0x66cd190:R, 0x66cd1be:R, 0x66cd556:R, 0x66cd5c1:R, 0x66cd63c:R, 0x66cd685:R, 0x66cd71e:R, 0x66cd75c:R, 0x66cd7a8:R, 0x66cd7e6:R, 0x66cd82b:R, 0x66cd86b:R, 0x66cd8b7:R, 0x66cd8f5:R, 0x66cd93a:R, 0x66cd96b:R, 0x66cd9b0:R, 0x66cd9f2:R, 0x66cda37:R, 0x66cda68:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66ccb21:W, 0x66ccb29:W, 0x66ccd93:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66ccb38:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66ccd8c:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66ccdd8:R, 0x66cd1e8:W, 0x66cd233:R, 0x66cd278:R, 0x66cd2cb:R, 0x66cd329:R, 0x66cd34d:R, 0x66cd399:R, 0x66cd3c7:R, 0x66cd418:R, 0x66cd52e:R, 0x66cd5ea:W, 0x66cd6b0:R, 0x66cd6b3:W, 0x66cd781:R, 0x66cd784:W, 0x66cd893:W, 0x66cdab0:R, 0x66cdaf2:R, 0x66cdb4a:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66cd1f5:W, 0x66cd28e:R, 0x66cd2aa:RW, 0x66cd32c:R, 0x66cd39c:R, 0x66cd409:R, 0x66cd41b:R, 0x66cd5ed:R, 0x66cdb07:R, 0x66cdb26:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66cd323:RW, 0x66cd393:RW, 0x66cd412:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66ccc06:R, 0x66ccc36:R, 0x66ccc9c:R, 0x66ccd1c:R, 0x66ccd5b:R, 0x66ccddb:R, 0x66cce10:R, 0x66cce47:R, 0x66cce9c:R, 0x66cced4:R, 0x66ccf1a:R, 0x66ccf50:R, 0x66ccfa5:R, 0x66ccfd5:R, 0x66cd01b:R, 0x66cd057:R, 0x66cd09d:R, 0x66cd0cb:R, 0x66cd111:R, 0x66cd14d:R, 0x66cd193:R, 0x66cd1c1:R, 0x66cd1e4:R, 0x66cd236:R, 0x66cd27b:R, 0x66cd292:R, 0x66cd2ce:R, 0x66cd350:R, 0x66cd3ca:R, 0x66cd531:R, 0x66cd559:R, 0x66cd5c4:R, 0x66cd63f:R, 0x66cd688:R, 0x66cd6aa:R, 0x66cd6ad:W, 0x66cd721:R, 0x66cd75f:R, 0x66cd7ab:R, 0x66cd7e9:R, 0x66cd82e:R, 0x66cd86e:R, 0x66cd8ba:R, 0x66cd8f8:R, 0x66cd93d:R, 0x66cd96e:R, 0x66cd9b3:R, 0x66cd9f5:R, 0x66cda3a:R, 0x66cda6b:R, 0x66cdab3:R, 0x66cdaf5:R, 0x66cdb0b:R, 0x66cdb4d:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66cd6ba:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66cd6c2:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66cd6cc:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66ccddf:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66cd6d6:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66cd6e0:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66cd6f1:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66cd6f5:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66cd6f9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66cd602:W)
    std::uint8_t pad0x81[0x177];   // +0x81..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t R  (R/W cited: 0x66ccf03:R, 0x66ccf34:R, 0x66cd817:R, 0x66cd84f:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t R/W  (R/W cited: 0x66ccee7:R, 0x66ccefa:W, 0x66ccf3c:R, 0x66cd7fb:R, 0x66cd80e:W, 0x66cd857:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x66cceee:R, 0x66cd802:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66cd004:R, 0x66cd03b:R, 0x66cd926:R, 0x66cd94f:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66ccfe8:R, 0x66ccffb:W, 0x66cd043:R, 0x66cd90a:R, 0x66cd91d:W, 0x66cd957:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66ccfef:R, 0x66cd911:R)
    std::uint8_t pad0x311[0x25f];   // +0x311..+0x56f padding (no observed access)
    std::uint32_t f570;   // // +0x570: std::uint32_t R  (R/W cited: 0x66cd086:R, 0x66cd0af:R, 0x66cd99c:R, 0x66cd9d6:R)
    std::uint8_t pad0x574[0x4];   // +0x574..+0x577 padding (no observed access)
    std::uint64_t f578;   // // +0x578: std::uint64_t R/W  (R/W cited: 0x66cd06a:R, 0x66cd07d:W, 0x66cd0b7:R, 0x66cd980:R, 0x66cd993:W, 0x66cd9de:R)
    std::uint8_t f580;   // // +0x580: std::uint8_t R  (R/W cited: 0x66cd071:R, 0x66cd987:R)
    std::uint8_t pad0x581[0x7];   // +0x581..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66cd25c:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66cd1d4:R, 0x66cd208:RW, 0x66cd256:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66cd1db:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66ccc1f:R, 0x66ccc55:R, 0x66cd520:R, 0x66cd578:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66ccc4f:R, 0x66cd572:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66ccc6a:R, 0x66ccc7d:R, 0x66cd590:R, 0x66cd5a2:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66ccc77:R, 0x66cd59c:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66ccf8e:R, 0x66ccfbd:R, 0x66cd8a0:R, 0x66cd8dd:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66ccf63:R, 0x66ccf7d:RW, 0x66ccfb7:R, 0x66cd880:R, 0x66cd896:RW, 0x66cd8d7:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66ccf6a:R, 0x66cd887:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x66cd0fa:R, 0x66cd131:R, 0x66cda23:R, 0x66cda4c:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x66cd0de:R, 0x66cd0f1:W, 0x66cd139:R, 0x66cda07:R, 0x66cda1a:W, 0x66cda54:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x66cd0e5:R, 0x66cda0e:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66ccdf9:R, 0x66cce28:R, 0x66cd707:R, 0x66cd739:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66ccd75:R, 0x66ccdef:RW, 0x66cce22:R, 0x66cd69a:R, 0x66cd6fd:RW, 0x66cd733:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66ccd7c:R, 0x66cd6a1:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66ccd02:R, 0x66ccd3c:R, 0x66cd625:R, 0x66cd662:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66cccae:R, 0x66cccee:RW, 0x66ccd36:R, 0x66cd5d6:R, 0x66cd614:RW, 0x66cd65c:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66cccb5:R, 0x66cd5dd:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66ccbcc:R, 0x66ccbe7:R, 0x66cd4e8:R, 0x66cd508:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66ccbe1:R, 0x66cd502:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x66cd17c:R, 0x66cd1a5:R, 0x66cdad6:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x66cd160:R, 0x66cd173:W, 0x66cd1ad:R, 0x66cda7d:R, 0x66cda90:W, 0x66cdade:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x66cd167:R, 0x66cda84:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66cce85:R, 0x66ccebc:R, 0x66cd791:R, 0x66cd7ce:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66cce5a:R, 0x66cce74:RW, 0x66cceb6:R, 0x66cd771:R, 0x66cd787:RW, 0x66cd7c8:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66cce61:R, 0x66cd778:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66cccc5:W, 0x66ccd97:W, 0x66cce71:W, 0x66ccf7a:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66cccc8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66ccd90:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66ccda1:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66ccdac:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66ccdb9:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66ccdc6:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66ccdd3:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66ccde3:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66ccde7:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66ccdeb:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66cccdc:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66ccbc0:W, 0x66ccbf8:W)
    // // +0x02: std::uint8_t W  (R/W cited: 0x66ccd4d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint8_t W  (R/W cited: 0x66cce39:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0e: std::uint8_t W  (R/W cited: 0x66cd13f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x66ccbbc:W)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66ccfc7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint8_t W  (R/W cited: 0x66ccc8e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1a: std::uint8_t W  (R/W cited: 0x66ccc66:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x66ccbb8:W)
    // // +0x2a: std::uint8_t W  (R/W cited: 0x66cd26d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: std::uint8_t W  (R/W cited: 0x66cd0bd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x66ccbb4:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x66ccbb0:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x66ccbac:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x66ccba8:W, 0x66cd049:W)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] W  (R/W cited: 0x66ccba4:W)
    // // +0x76: std::uint8_t W  (R/W cited: 0x66ccf42:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0x66ccb9d:W)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x66ccb96:W)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R/W  (R/W cited: 0x66cc8b1:R, 0x66cc908:W, 0x66cc916:R, 0x66cd1f9:R, 0x66cd21c:R, 0x66cd2e0:R, 0x66cd4f7:W, 0x66cd651:W, 0x66cd7bd:W, 0x66cd8cc:W, 0x66cd9cf:W, 0x66cdacf:W, 0x66cdb11:R, 0x66cdb30:R)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x66cc90f:W, 0x66cd4e1:W, 0x66cd844:W)
    // // +0xb0: std::uint8_t R/W  (R/W cited: 0x66cc901:R, 0x66cd7d8:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xb2: std::uint8_t W  (R/W cited: 0x66cdae4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x66cd4da:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x66cd4d3:W, 0x66cd519:W)
    // // +0xca: std::uint8_t W  (R/W cited: 0x66cd677:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xcc: std::uint8_t W  (R/W cited: 0x66cd74e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd6: std::uint8_t W  (R/W cited: 0x66cda5a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x66cd4cc:W)
    // // +0xdc: std::uint8_t W  (R/W cited: 0x66cd8e7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe0: std::uint8_t W  (R/W cited: 0x66cd5b3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe2: std::uint8_t W  (R/W cited: 0x66cd589:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x66cd4c5:W)
    // // +0xf0: std::uint16_t R/W  (R/W cited: 0x66cc929:W, 0x66ccf73:R, 0x66ccf87:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xf4: std::uint8_t W  (R/W cited: 0x66cd9e4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0x66cd4be:W)
    // // +0x100: std::uint16_t R/W  (R/W cited: 0x66cc934:W, 0x66cce6a:R, 0x66cce7e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x66cc948:W, 0x66ccd6e:R, 0x66cd4b7:W)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] W  (R/W cited: 0x66cc93e:W, 0x66cd4b0:W)
    // // +0x11c: std::uint8_t R/W  (R/W cited: 0x66cc953:W, 0x66ccd9a:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x120: float[2] R/W  (R/W cited: 0x66cc95d:W, 0x66ccda4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x124: float R  (R/W cited: 0x66ccdb1:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f128[2];   // // +0x128: float[2] R/W  (R/W cited: 0x66ccdbe:R, 0x66cd4a9:W, 0x66cd95d:W)
    // // +0x12c: float R  (R/W cited: 0x66ccdcb:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66cc97e:W, 0x66ccd85:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x130[0x8];
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x66cd4a2:W)
    // // +0x13e: std::uint8_t W  (R/W cited: 0x66cd85d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66cc977:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] W  (R/W cited: 0x66cd49b:W)
    // // +0x14f: std::uint64_t[2] W  (R/W cited: 0x66cc970:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] W  (R/W cited: 0x66cd494:W)
    // // +0x160: std::uint64_t R/W  (R/W cited: 0x66cc989:W, 0x66cccbe:R, 0x66cccfb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f168;   // // +0x168: std::uint8_t R  (R/W cited: 0x66cc990:R)
    std::uint8_t pad0x169[0x77];   // +0x169..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x66cc9ab:W, 0x66cccd5:R, 0x66ccce3:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] R/W  (R/W cited: 0x66cc9d4:W, 0x66ccc48:R)
    double f1f8;   // // +0x1f8: double W  (R/W cited: 0x66cc9e3:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x66cc9bd:W, 0x66cc9eb:W)
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding (no observed access)
    std::uint64_t f204[2];   // // +0x204: std::uint64_t[2] W  (R/W cited: 0x66cc9f9:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x66cca21:W, 0x66cca60:W, 0x66cca8c:W, 0x66ccc18:R)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66cca2f:W, 0x66cca93:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66cca3d:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] W  (R/W cited: 0x66cca4b:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x66cca00:W, 0x66cca9a:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] R/W  (R/W cited: 0x66ccab2:W, 0x66ccb8c:R)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x66ccaca:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66ccad8:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R/W  (R/W cited: 0x66ccaf3:R, 0x66ccb15:W, 0x66ccb4a:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x66ccb51:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66ccadf:W, 0x66ccb58:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x66ccb73:W)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x66ccb65:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x66cc88d:W, 0x66cc8aa:R, 0x66cc8f2:R, 0x66cd35e:R, 0x66cd3a8:R)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t R/W  (R/W cited: 0x66cc89e:W, 0x66cd365:R)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x66cc886:R, 0x66cd3af:R)
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding (no observed access)
    void* f2e8;   // // +0x2e8: void* R  (R/W cited: 0x66cc7fe:R, 0x66cc80a:R, 0x66cc840:R, 0x66cd3d8:R, 0x66cd427:R)
    void* f2f0;   // // +0x2f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x66cc811:R, 0x66cc847:R, 0x66cd3e8:R)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0x66cd42e:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x66cc81b:W, 0x66cd465:R, 0x66cd53d:W, 0x66cd55d:R, 0x66cd5d0:W, 0x66cd643:R, 0x66cd694:W, 0x66cd725:R, 0x66cd76b:W, 0x66cd7af:R, 0x66cd7f5:W, 0x66cd832:R, 0x66cd87a:W, 0x66cd8be:R, 0x66cd904:W, 0x66cd941:R, 0x66cd97a:W, 0x66cd9b7:R, 0x66cda01:W, 0x66cda3e:R, 0x66cda77:W, 0x66cdab7:R, 0x66cdb01:W, 0x66cdb51:R)
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding (no observed access)
    std::uint8_t f30f;   // // +0x30f: std::uint8_t R/W  (R/W cited: 0x66ccc12:W, 0x66ccc3a:R, 0x66ccca8:W, 0x66ccd20:R, 0x66ccd68:W, 0x66cce14:R, 0x66cce54:W, 0x66ccea0:R, 0x66ccee1:W, 0x66ccf1e:R, 0x66ccf5d:W, 0x66ccfa9:R, 0x66ccfe2:W, 0x66cd01f:R, 0x66cd064:W, 0x66cd0a1:R, 0x66cd0d8:W, 0x66cd115:R, 0x66cd15a:W, 0x66cd197:R, 0x66cd1ce:W, 0x66cd23a:R, 0x66cd288:W, 0x66cd2d2:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t W  (R/W cited: 0x66cc7bb:W)
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 13,slot 29,slot 32,slot 36,slot 38,slot 46,slot 49,slot 51,slot 55  (R/W cited: 0x66cc7cc:R)
    float f388;   // // +0x388: float R  (R/W cited: 0x66cc7ec:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66cd890:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x66cc925:R)
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding (no observed access)
    std::uint16_t f8;   // // +0x08: std::uint16_t R  (R/W cited: 0x66cc930:R, 0x66cd73f:R)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] R  (R/W cited: 0x66cc944:R, 0x66cd668:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x66cc93b:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66cc94f:R, 0x66cd6b6:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    float f24[2];   // // +0x24: float[2] R  (R/W cited: 0x66cc959:R, 0x66cd6bd:R)
    // // +0x28: float R  (R/W cited: 0x66cd6c7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66cd6d1:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x30: float R  (R/W cited: 0x66cd6db:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2c[0x8];
    std::uint64_t f34[2];   // // +0x34: std::uint64_t[2] R  (R/W cited: 0x66cc964:R, 0x66cd6e5:R)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] R  (R/W cited: 0x66cc968:R, 0x66cd6e9:R)
    // // +0x53: std::uint64_t[2] R  (R/W cited: 0x66cc96c:R, 0x66cd6ed:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x66cc985:R, 0x66cd5e6:R, 0x66cd621:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66cc997:R, 0x66cd5f1:R)
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x66cc9a4:R, 0x66cc9b2:W, 0x66cd5fb:R, 0x66cd609:W)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R  (R/W cited: 0x66cc9cd:R, 0x66cd56b:R)
    double f100;   // // +0x100: double R  (R/W cited: 0x66cc9db:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x66cc9c4:R)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x66cc9f2:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66cca1a:R, 0x66cca59:R, 0x66cca7b:R, 0x66cca85:W, 0x66cd47b:R)
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66cca28:R, 0x66cca69:R, 0x66cca70:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] R  (R/W cited: 0x66cca36:R)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66cca44:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66cca07:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66ccaa0:R, 0x66cd482:R)
    // // +0x170: std::uint64_t W  (R/W cited: 0x66ccaa7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R/W  (R/W cited: 0x66ccab9:R, 0x66ccac3:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x66ccad1:R)
    std::uint8_t f190;   // // +0x190: std::uint8_t R  (R/W cited: 0x66ccafa:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x66ccb2c:R, 0x66ccb3c:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66ccae6:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R  (R/W cited: 0x66ccb6c:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x66ccb5e:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66cc7a0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66cc7f8:W, 0x66cdb78:W)
    std::uint8_t pad0x24[0x4];
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66cc7b3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66cc7a0_rcx, f0) == 0x0, "sub_0x66cc7a0 rcx+0x0 field");
static_assert(offsetof(sub_66cc7a0_rcx, f10) == 0x10, "sub_0x66cc7a0 rcx+0x10 field");
static_assert(sizeof(sub_66cc7a0_rcx) >= 0x11, "sub_0x66cc7a0 rcx sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_rdx, f0) == 0x0, "sub_0x66cc7a0 rdx+0x0 field");
static_assert(offsetof(sub_66cc7a0_rdx, f8) == 0x8, "sub_0x66cc7a0 rdx+0x8 field");
static_assert(offsetof(sub_66cc7a0_rdx, f48) == 0x48, "sub_0x66cc7a0 rdx+0x48 field");
static_assert(sizeof(sub_66cc7a0_rdx) >= 0x50, "sub_0x66cc7a0 rdx sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_r8, f0) == 0x0, "sub_0x66cc7a0 r8+0x0 field");
static_assert(sizeof(sub_66cc7a0_r8) >= 0x10, "sub_0x66cc7a0 r8 sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_r12, f0) == 0x0, "sub_0x66cc7a0 r12+0x0 field");
static_assert(offsetof(sub_66cc7a0_r12, f10) == 0x10, "sub_0x66cc7a0 r12+0x10 field");
static_assert(sizeof(sub_66cc7a0_r12) >= 0x14, "sub_0x66cc7a0 r12 sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_r13, f0) == 0x0, "sub_0x66cc7a0 r13+0x0 field");
static_assert(offsetof(sub_66cc7a0_r13, f10) == 0x10, "sub_0x66cc7a0 r13+0x10 field");
static_assert(offsetof(sub_66cc7a0_r13, f20) == 0x20, "sub_0x66cc7a0 r13+0x20 field");
static_assert(offsetof(sub_66cc7a0_r13, f24) == 0x24, "sub_0x66cc7a0 r13+0x24 field");
static_assert(offsetof(sub_66cc7a0_r13, f28) == 0x28, "sub_0x66cc7a0 r13+0x28 field");
static_assert(offsetof(sub_66cc7a0_r13, f38) == 0x38, "sub_0x66cc7a0 r13+0x38 field");
static_assert(offsetof(sub_66cc7a0_r13, f80) == 0x80, "sub_0x66cc7a0 r13+0x80 field");
static_assert(offsetof(sub_66cc7a0_r13, f1f8) == 0x1f8, "sub_0x66cc7a0 r13+0x1f8 field");
static_assert(offsetof(sub_66cc7a0_r13, f200) == 0x200, "sub_0x66cc7a0 r13+0x200 field");
static_assert(offsetof(sub_66cc7a0_r13, f208) == 0x208, "sub_0x66cc7a0 r13+0x208 field");
static_assert(offsetof(sub_66cc7a0_r13, f300) == 0x300, "sub_0x66cc7a0 r13+0x300 field");
static_assert(offsetof(sub_66cc7a0_r13, f308) == 0x308, "sub_0x66cc7a0 r13+0x308 field");
static_assert(offsetof(sub_66cc7a0_r13, f310) == 0x310, "sub_0x66cc7a0 r13+0x310 field");
static_assert(offsetof(sub_66cc7a0_r13, f570) == 0x570, "sub_0x66cc7a0 r13+0x570 field");
static_assert(offsetof(sub_66cc7a0_r13, f578) == 0x578, "sub_0x66cc7a0 r13+0x578 field");
static_assert(offsetof(sub_66cc7a0_r13, f580) == 0x580, "sub_0x66cc7a0 r13+0x580 field");
static_assert(offsetof(sub_66cc7a0_r13, f588) == 0x588, "sub_0x66cc7a0 r13+0x588 field");
static_assert(offsetof(sub_66cc7a0_r13, f590) == 0x590, "sub_0x66cc7a0 r13+0x590 field");
static_assert(offsetof(sub_66cc7a0_r13, f598) == 0x598, "sub_0x66cc7a0 r13+0x598 field");
static_assert(offsetof(sub_66cc7a0_r13, f648) == 0x648, "sub_0x66cc7a0 r13+0x648 field");
static_assert(offsetof(sub_66cc7a0_r13, f650) == 0x650, "sub_0x66cc7a0 r13+0x650 field");
static_assert(offsetof(sub_66cc7a0_r13, f660) == 0x660, "sub_0x66cc7a0 r13+0x660 field");
static_assert(offsetof(sub_66cc7a0_r13, f668) == 0x668, "sub_0x66cc7a0 r13+0x668 field");
static_assert(offsetof(sub_66cc7a0_r13, f690) == 0x690, "sub_0x66cc7a0 r13+0x690 field");
static_assert(offsetof(sub_66cc7a0_r13, f698) == 0x698, "sub_0x66cc7a0 r13+0x698 field");
static_assert(offsetof(sub_66cc7a0_r13, f6a0) == 0x6a0, "sub_0x66cc7a0 r13+0x6a0 field");
static_assert(offsetof(sub_66cc7a0_r13, f6d8) == 0x6d8, "sub_0x66cc7a0 r13+0x6d8 field");
static_assert(offsetof(sub_66cc7a0_r13, f6e0) == 0x6e0, "sub_0x66cc7a0 r13+0x6e0 field");
static_assert(offsetof(sub_66cc7a0_r13, f6e8) == 0x6e8, "sub_0x66cc7a0 r13+0x6e8 field");
static_assert(offsetof(sub_66cc7a0_r13, f750) == 0x750, "sub_0x66cc7a0 r13+0x750 field");
static_assert(offsetof(sub_66cc7a0_r13, f758) == 0x758, "sub_0x66cc7a0 r13+0x758 field");
static_assert(offsetof(sub_66cc7a0_r13, f760) == 0x760, "sub_0x66cc7a0 r13+0x760 field");
static_assert(offsetof(sub_66cc7a0_r13, f768) == 0x768, "sub_0x66cc7a0 r13+0x768 field");
static_assert(offsetof(sub_66cc7a0_r13, f770) == 0x770, "sub_0x66cc7a0 r13+0x770 field");
static_assert(offsetof(sub_66cc7a0_r13, f778) == 0x778, "sub_0x66cc7a0 r13+0x778 field");
static_assert(offsetof(sub_66cc7a0_r13, f780) == 0x780, "sub_0x66cc7a0 r13+0x780 field");
static_assert(offsetof(sub_66cc7a0_r13, f788) == 0x788, "sub_0x66cc7a0 r13+0x788 field");
static_assert(offsetof(sub_66cc7a0_r13, f888) == 0x888, "sub_0x66cc7a0 r13+0x888 field");
static_assert(offsetof(sub_66cc7a0_r13, f890) == 0x890, "sub_0x66cc7a0 r13+0x890 field");
static_assert(offsetof(sub_66cc7a0_r13, f898) == 0x898, "sub_0x66cc7a0 r13+0x898 field");
static_assert(offsetof(sub_66cc7a0_r13, f8a0) == 0x8a0, "sub_0x66cc7a0 r13+0x8a0 field");
static_assert(offsetof(sub_66cc7a0_r13, f8a8) == 0x8a8, "sub_0x66cc7a0 r13+0x8a8 field");
static_assert(offsetof(sub_66cc7a0_r13, f8b0) == 0x8b0, "sub_0x66cc7a0 r13+0x8b0 field");
static_assert(sizeof(sub_66cc7a0_r13) >= 0x8b1, "sub_0x66cc7a0 r13 sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_r15, f0) == 0x0, "sub_0x66cc7a0 r15+0x0 field");
static_assert(offsetof(sub_66cc7a0_r15, f10) == 0x10, "sub_0x66cc7a0 r15+0x10 field");
static_assert(offsetof(sub_66cc7a0_r15, f14) == 0x14, "sub_0x66cc7a0 r15+0x14 field");
static_assert(offsetof(sub_66cc7a0_r15, f18) == 0x18, "sub_0x66cc7a0 r15+0x18 field");
static_assert(offsetof(sub_66cc7a0_r15, f1c) == 0x1c, "sub_0x66cc7a0 r15+0x1c field");
static_assert(offsetof(sub_66cc7a0_r15, f20) == 0x20, "sub_0x66cc7a0 r15+0x20 field");
static_assert(offsetof(sub_66cc7a0_r15, f24) == 0x24, "sub_0x66cc7a0 r15+0x24 field");
static_assert(offsetof(sub_66cc7a0_r15, f28) == 0x28, "sub_0x66cc7a0 r15+0x28 field");
static_assert(offsetof(sub_66cc7a0_r15, f38) == 0x38, "sub_0x66cc7a0 r15+0x38 field");
static_assert(offsetof(sub_66cc7a0_r15, f80) == 0x80, "sub_0x66cc7a0 r15+0x80 field");
static_assert(sizeof(sub_66cc7a0_r15) >= 0x81, "sub_0x66cc7a0 r15 sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_rbp, f0) == 0x0, "sub_0x66cc7a0 rbp+0x0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f10) == 0x10, "sub_0x66cc7a0 rbp+0x10 field");
static_assert(offsetof(sub_66cc7a0_rbp, f20) == 0x20, "sub_0x66cc7a0 rbp+0x20 field");
static_assert(offsetof(sub_66cc7a0_rbp, f30) == 0x30, "sub_0x66cc7a0 rbp+0x30 field");
static_assert(offsetof(sub_66cc7a0_rbp, f40) == 0x40, "sub_0x66cc7a0 rbp+0x40 field");
static_assert(offsetof(sub_66cc7a0_rbp, f50) == 0x50, "sub_0x66cc7a0 rbp+0x50 field");
static_assert(offsetof(sub_66cc7a0_rbp, f60) == 0x60, "sub_0x66cc7a0 rbp+0x60 field");
static_assert(offsetof(sub_66cc7a0_rbp, f70) == 0x70, "sub_0x66cc7a0 rbp+0x70 field");
static_assert(offsetof(sub_66cc7a0_rbp, f80) == 0x80, "sub_0x66cc7a0 rbp+0x80 field");
static_assert(offsetof(sub_66cc7a0_rbp, f90) == 0x90, "sub_0x66cc7a0 rbp+0x90 field");
static_assert(offsetof(sub_66cc7a0_rbp, fa0) == 0xa0, "sub_0x66cc7a0 rbp+0xa0 field");
static_assert(offsetof(sub_66cc7a0_rbp, fa8) == 0xa8, "sub_0x66cc7a0 rbp+0xa8 field");
static_assert(offsetof(sub_66cc7a0_rbp, fb8) == 0xb8, "sub_0x66cc7a0 rbp+0xb8 field");
static_assert(offsetof(sub_66cc7a0_rbp, fc8) == 0xc8, "sub_0x66cc7a0 rbp+0xc8 field");
static_assert(offsetof(sub_66cc7a0_rbp, fd8) == 0xd8, "sub_0x66cc7a0 rbp+0xd8 field");
static_assert(offsetof(sub_66cc7a0_rbp, fe8) == 0xe8, "sub_0x66cc7a0 rbp+0xe8 field");
static_assert(offsetof(sub_66cc7a0_rbp, ff8) == 0xf8, "sub_0x66cc7a0 rbp+0xf8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f108) == 0x108, "sub_0x66cc7a0 rbp+0x108 field");
static_assert(offsetof(sub_66cc7a0_rbp, f118) == 0x118, "sub_0x66cc7a0 rbp+0x118 field");
static_assert(offsetof(sub_66cc7a0_rbp, f128) == 0x128, "sub_0x66cc7a0 rbp+0x128 field");
static_assert(offsetof(sub_66cc7a0_rbp, f138) == 0x138, "sub_0x66cc7a0 rbp+0x138 field");
static_assert(offsetof(sub_66cc7a0_rbp, f148) == 0x148, "sub_0x66cc7a0 rbp+0x148 field");
static_assert(offsetof(sub_66cc7a0_rbp, f158) == 0x158, "sub_0x66cc7a0 rbp+0x158 field");
static_assert(offsetof(sub_66cc7a0_rbp, f168) == 0x168, "sub_0x66cc7a0 rbp+0x168 field");
static_assert(offsetof(sub_66cc7a0_rbp, f1e0) == 0x1e0, "sub_0x66cc7a0 rbp+0x1e0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f1e8) == 0x1e8, "sub_0x66cc7a0 rbp+0x1e8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f1f8) == 0x1f8, "sub_0x66cc7a0 rbp+0x1f8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f200) == 0x200, "sub_0x66cc7a0 rbp+0x200 field");
static_assert(offsetof(sub_66cc7a0_rbp, f204) == 0x204, "sub_0x66cc7a0 rbp+0x204 field");
static_assert(offsetof(sub_66cc7a0_rbp, f218) == 0x218, "sub_0x66cc7a0 rbp+0x218 field");
static_assert(offsetof(sub_66cc7a0_rbp, f228) == 0x228, "sub_0x66cc7a0 rbp+0x228 field");
static_assert(offsetof(sub_66cc7a0_rbp, f238) == 0x238, "sub_0x66cc7a0 rbp+0x238 field");
static_assert(offsetof(sub_66cc7a0_rbp, f248) == 0x248, "sub_0x66cc7a0 rbp+0x248 field");
static_assert(offsetof(sub_66cc7a0_rbp, f258) == 0x258, "sub_0x66cc7a0 rbp+0x258 field");
static_assert(offsetof(sub_66cc7a0_rbp, f260) == 0x260, "sub_0x66cc7a0 rbp+0x260 field");
static_assert(offsetof(sub_66cc7a0_rbp, f270) == 0x270, "sub_0x66cc7a0 rbp+0x270 field");
static_assert(offsetof(sub_66cc7a0_rbp, f280) == 0x280, "sub_0x66cc7a0 rbp+0x280 field");
static_assert(offsetof(sub_66cc7a0_rbp, f288) == 0x288, "sub_0x66cc7a0 rbp+0x288 field");
static_assert(offsetof(sub_66cc7a0_rbp, f290) == 0x290, "sub_0x66cc7a0 rbp+0x290 field");
static_assert(offsetof(sub_66cc7a0_rbp, f298) == 0x298, "sub_0x66cc7a0 rbp+0x298 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2a0) == 0x2a0, "sub_0x66cc7a0 rbp+0x2a0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2b0) == 0x2b0, "sub_0x66cc7a0 rbp+0x2b0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2b8) == 0x2b8, "sub_0x66cc7a0 rbp+0x2b8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2c0) == 0x2c0, "sub_0x66cc7a0 rbp+0x2c0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2c8) == 0x2c8, "sub_0x66cc7a0 rbp+0x2c8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2e8) == 0x2e8, "sub_0x66cc7a0 rbp+0x2e8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2f0) == 0x2f0, "sub_0x66cc7a0 rbp+0x2f0 field");
static_assert(offsetof(sub_66cc7a0_rbp, f2f8) == 0x2f8, "sub_0x66cc7a0 rbp+0x2f8 field");
static_assert(offsetof(sub_66cc7a0_rbp, f300) == 0x300, "sub_0x66cc7a0 rbp+0x300 field");
static_assert(offsetof(sub_66cc7a0_rbp, f30f) == 0x30f, "sub_0x66cc7a0 rbp+0x30f field");
static_assert(offsetof(sub_66cc7a0_rbp, f310) == 0x310, "sub_0x66cc7a0 rbp+0x310 field");
static_assert(offsetof(sub_66cc7a0_rbp, f380) == 0x380, "sub_0x66cc7a0 rbp+0x380 field");
static_assert(offsetof(sub_66cc7a0_rbp, f388) == 0x388, "sub_0x66cc7a0 rbp+0x388 field");
static_assert(sizeof(sub_66cc7a0_rbp) >= 0x38c, "sub_0x66cc7a0 rbp sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_rsi, f0) == 0x0, "sub_0x66cc7a0 rsi+0x0 field");
static_assert(offsetof(sub_66cc7a0_rsi, f4) == 0x4, "sub_0x66cc7a0 rsi+0x4 field");
static_assert(offsetof(sub_66cc7a0_rsi, f8) == 0x8, "sub_0x66cc7a0 rsi+0x8 field");
static_assert(offsetof(sub_66cc7a0_rsi, fc) == 0xc, "sub_0x66cc7a0 rsi+0xc field");
static_assert(offsetof(sub_66cc7a0_rsi, f1c) == 0x1c, "sub_0x66cc7a0 rsi+0x1c field");
static_assert(offsetof(sub_66cc7a0_rsi, f20) == 0x20, "sub_0x66cc7a0 rsi+0x20 field");
static_assert(offsetof(sub_66cc7a0_rsi, f24) == 0x24, "sub_0x66cc7a0 rsi+0x24 field");
static_assert(offsetof(sub_66cc7a0_rsi, f34) == 0x34, "sub_0x66cc7a0 rsi+0x34 field");
static_assert(offsetof(sub_66cc7a0_rsi, f44) == 0x44, "sub_0x66cc7a0 rsi+0x44 field");
static_assert(offsetof(sub_66cc7a0_rsi, f68) == 0x68, "sub_0x66cc7a0 rsi+0x68 field");
static_assert(offsetof(sub_66cc7a0_rsi, f70) == 0x70, "sub_0x66cc7a0 rsi+0x70 field");
static_assert(offsetof(sub_66cc7a0_rsi, fe8) == 0xe8, "sub_0x66cc7a0 rsi+0xe8 field");
static_assert(offsetof(sub_66cc7a0_rsi, ff0) == 0xf0, "sub_0x66cc7a0 rsi+0xf0 field");
static_assert(offsetof(sub_66cc7a0_rsi, f100) == 0x100, "sub_0x66cc7a0 rsi+0x100 field");
static_assert(offsetof(sub_66cc7a0_rsi, f108) == 0x108, "sub_0x66cc7a0 rsi+0x108 field");
static_assert(offsetof(sub_66cc7a0_rsi, f10c) == 0x10c, "sub_0x66cc7a0 rsi+0x10c field");
static_assert(offsetof(sub_66cc7a0_rsi, f120) == 0x120, "sub_0x66cc7a0 rsi+0x120 field");
static_assert(offsetof(sub_66cc7a0_rsi, f130) == 0x130, "sub_0x66cc7a0 rsi+0x130 field");
static_assert(offsetof(sub_66cc7a0_rsi, f140) == 0x140, "sub_0x66cc7a0 rsi+0x140 field");
static_assert(offsetof(sub_66cc7a0_rsi, f150) == 0x150, "sub_0x66cc7a0 rsi+0x150 field");
static_assert(offsetof(sub_66cc7a0_rsi, f160) == 0x160, "sub_0x66cc7a0 rsi+0x160 field");
static_assert(offsetof(sub_66cc7a0_rsi, f168) == 0x168, "sub_0x66cc7a0 rsi+0x168 field");
static_assert(offsetof(sub_66cc7a0_rsi, f178) == 0x178, "sub_0x66cc7a0 rsi+0x178 field");
static_assert(offsetof(sub_66cc7a0_rsi, f188) == 0x188, "sub_0x66cc7a0 rsi+0x188 field");
static_assert(offsetof(sub_66cc7a0_rsi, f190) == 0x190, "sub_0x66cc7a0 rsi+0x190 field");
static_assert(offsetof(sub_66cc7a0_rsi, f198) == 0x198, "sub_0x66cc7a0 rsi+0x198 field");
static_assert(offsetof(sub_66cc7a0_rsi, f1a0) == 0x1a0, "sub_0x66cc7a0 rsi+0x1a0 field");
static_assert(offsetof(sub_66cc7a0_rsi, f1a8) == 0x1a8, "sub_0x66cc7a0 rsi+0x1a8 field");
static_assert(offsetof(sub_66cc7a0_rsi, f1b8) == 0x1b8, "sub_0x66cc7a0 rsi+0x1b8 field");
static_assert(sizeof(sub_66cc7a0_rsi) >= 0x1c0, "sub_0x66cc7a0 rsi sizeof lower bound");

static_assert(offsetof(sub_66cc7a0_rsp, f20) == 0x20, "sub_0x66cc7a0 rsp+0x20 field");
static_assert(offsetof(sub_66cc7a0_rsp, f80) == 0x80, "sub_0x66cc7a0 rsp+0x80 field");
static_assert(sizeof(sub_66cc7a0_rsp) >= 0x81, "sub_0x66cc7a0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66cc7a0  push rbp; 0x66cc7a1  push r15; 0x66cc7a3  push r14; 0x66cc7a5  push r13
void sub_66cc7a0(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3,
                 std::uint64_t a4, std::uint64_t a5, float a6);

} // namespace native::helpers
