#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_67e4280, reverse-engineered from the disassembly
// of [0x67e4280, 0x67e5165), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x67e4308:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67e4480:R, 0x67e4c47:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x67e42b3:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x67e42cc:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x67e430b:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_r8 {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0  (R/W cited: 0x67e42c2:R, 0x67e4305:R, 0x67e4aa7:W, 0x67e4eb8:R, 0x67e4f1d:R, 0x67e4f9b:R, 0x67e4fda:R, 0x67e501f:R, 0x67e504d:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t W  (R/W cited: 0x67e4aab:W)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x67e44eb:R, 0x67e4540:R, 0x67e457e:R, 0x67e45b9:R, 0x67e4633:R, 0x67e466d:R, 0x67e46b3:R, 0x67e46e4:R, 0x67e4717:R, 0x67e478b:R, 0x67e4800:R, 0x67e483a:R, 0x67e4880:R, 0x67e48bc:R, 0x67e4902:R, 0x67e4933:R)
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x67e45b2:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/RW/W  (R/W cited: 0x67e45fe:R, 0x67e495d:W, 0x67e49a2:R, 0x67e49ed:R, 0x67e4a46:R, 0x67e4af9:R, 0x67e4b20:R, 0x67e4b4d:RW, 0x67e4b69:R, 0x67e4b97:R, 0x67e4be8:R, 0x67e4c94:R, 0x67e4cb9:R, 0x67e4cbc:W, 0x67e4ce0:R, 0x67e4d1f:R, 0x67e4d4a:R, 0x67e4d4d:W, 0x67e4dd0:R, 0x67e4e07:R, 0x67e4e4c:R, 0x67e4e90:R, 0x67e4f46:W, 0x67e5095:R, 0x67e50cb:R, 0x67e511d:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x67e496a:W, 0x67e4a03:R, 0x67e4a22:RW, 0x67e4afc:R, 0x67e4b6c:R, 0x67e4bd9:R, 0x67e4beb:R, 0x67e4f49:R, 0x67e50e0:R, 0x67e50fc:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x67e4af3:RW, 0x67e4b63:RW, 0x67e4be2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x67e44ee:R, 0x67e4543:R, 0x67e4581:R, 0x67e4601:R, 0x67e4636:R, 0x67e4670:R, 0x67e46b6:R, 0x67e46e7:R, 0x67e471a:R, 0x67e478e:R, 0x67e4803:R, 0x67e483d:R, 0x67e4883:R, 0x67e48bf:R, 0x67e4905:R, 0x67e4936:R, 0x67e4959:R, 0x67e49a5:R, 0x67e49f0:R, 0x67e4a07:R, 0x67e4a49:R, 0x67e4b23:R, 0x67e4b9a:R, 0x67e4c97:R, 0x67e4ce3:R, 0x67e4d22:R, 0x67e4d44:R, 0x67e4d47:W, 0x67e4dd3:R, 0x67e4e0a:R, 0x67e4e4f:R, 0x67e4e93:R, 0x67e4ebb:R, 0x67e4f20:R, 0x67e4f9e:R, 0x67e4fdd:R, 0x67e5022:R, 0x67e5050:R, 0x67e5098:R, 0x67e50ce:R, 0x67e50e4:R, 0x67e5120:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x67e4d57:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x67e4d62:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x67e4d6f:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x67e4605:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x67e4d7c:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67e4d89:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67e4da3:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67e4da7:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67e4dab:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67e4f5e:W)
    std::uint8_t pad0x81[0x507];   // +0x81..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x67e49ce:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x67e4949:R, 0x67e497a:RW, 0x67e49c8:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x67e4950:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x67e4700:R, 0x67e4736:R, 0x67e4e82:R, 0x67e4eda:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x67e4730:R, 0x67e4ed4:R)
    std::uint8_t pad0x654[0x54];   // +0x654..+0x6a7 padding (no observed access)
    std::uint32_t f6a8;   // // +0x6a8: std::uint32_t R  (R/W cited: 0x67e48ee:R, 0x67e4917:R, 0x67e50b2:R)
    std::uint8_t pad0x6ac[0x4];   // +0x6ac..+0x6af padding (no observed access)
    std::uint64_t f6b0;   // // +0x6b0: std::uint64_t R/W  (R/W cited: 0x67e48d2:R, 0x67e48e5:W, 0x67e491f:R, 0x67e5062:R, 0x67e5075:W, 0x67e50ba:R)
    std::uint8_t f6b8;   // // +0x6b8: std::uint8_t R  (R/W cited: 0x67e48d9:R, 0x67e5069:R)
    std::uint8_t pad0x6b9[0x7];   // +0x6b9..+0x6bf padding (no observed access)
    std::uint32_t f6c0;   // // +0x6c0: std::uint32_t R  (R/W cited: 0x67e486c:R, 0x67e48a0:R, 0x67e500b:R, 0x67e5034:R)
    std::uint8_t pad0x6c4[0x4];   // +0x6c4..+0x6c7 padding (no observed access)
    std::uint64_t f6c8;   // // +0x6c8: std::uint64_t R/W  (R/W cited: 0x67e4850:R, 0x67e4863:W, 0x67e48a8:R, 0x67e4fef:R, 0x67e5002:W, 0x67e503c:R)
    std::uint8_t f6d0;   // // +0x6d0: std::uint8_t R  (R/W cited: 0x67e4857:R, 0x67e4ff6:R)
    std::uint8_t pad0x6d1[0x7f];   // +0x6d1..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x67e461f:R, 0x67e464e:R, 0x67e4db9:R, 0x67e4deb:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x67e459b:R, 0x67e4615:RW, 0x67e4648:R, 0x67e4d34:R, 0x67e4daf:RW, 0x67e4de5:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x67e45a2:R, 0x67e4d3b:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x67e47e9:R, 0x67e481b:R, 0x67e4f81:R, 0x67e4fbe:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x67e47a0:R, 0x67e47d8:RW, 0x67e4815:R, 0x67e4f32:R, 0x67e4f70:RW, 0x67e4fb8:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x67e47a7:R, 0x67e4f39:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x67e474e:R, 0x67e476c:R, 0x67e4eef:R, 0x67e4f01:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x67e4766:R, 0x67e4efb:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x67e469f:R, 0x67e46c8:R, 0x67e4e38:R, 0x67e4e70:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x67e4683:R, 0x67e4696:W, 0x67e46d0:R, 0x67e4e1c:R, 0x67e4e2f:W, 0x67e4e78:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x67e468a:R, 0x67e4e23:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x67e452c:R, 0x67e4566:R, 0x67e4cc9:R, 0x67e4d0a:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x67e4501:R, 0x67e451b:RW, 0x67e4560:R, 0x67e4ca9:R, 0x67e4cbf:RW, 0x67e4d04:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x67e4508:R, 0x67e4cb0:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x67e4518:W, 0x67e45bd:W, 0x67e47b4:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x67e47b7:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x67e45b6:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x67e45c7:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x67e45d2:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x67e45df:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x67e45ec:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x67e45f9:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67e4609:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67e460d:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x67e4611:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x67e47c9:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x67e4c75:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x67e4c71:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x67e4c6d:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x67e4c69:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x67e4c65:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x67e4c61:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x67e4c5d:W)
    // // +0x70: std::uint64_t R/W  (R/W cited: 0x67e47c5:R, 0x67e47d0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f78;   // // +0x78: std::uint8_t R  (R/W cited: 0x67e472c:R)
    std::uint8_t pad0x79[0x57];   // +0x79..+0xcf padding (no observed access)
    std::uint64_t fd0;   // // +0xd0: std::uint64_t R  (R/W cited: 0x67e46f9:R, 0x67e4a64:R)
    std::uint8_t pad0xd8[0x8];   // +0xd8..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R  (R/W cited: 0x67e4a70:R)
    std::uint8_t pad0xe8[0x28];   // +0xe8..+0x10f padding (no observed access)
    std::uint8_t f110;   // // +0x110: std::uint8_t R  (R/W cited: 0x67e4a5b:R)
    std::uint8_t pad0x111[0xf];   // +0x111..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x67e4421:W, 0x67e4594:R)
    std::uint32_t f130;   // // +0x130: std::uint32_t W  (R/W cited: 0x67e4414:W)
    std::uint8_t f134;   // // +0x134: std::uint8_t R/W  (R/W cited: 0x67e442f:W, 0x67e45c0:R)
    std::uint8_t pad0x135[0x3];   // +0x135..+0x137 padding (no observed access)
    float f138[2];   // // +0x138: float[2] R/W  (R/W cited: 0x67e443c:W, 0x67e45ca:R)
    // // +0x13c: float R  (R/W cited: 0x67e45d7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x140: float R  (R/W cited: 0x67e45e4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x144: float R  (R/W cited: 0x67e45f1:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x140[8];   // +0x140..+0x147 padding (no observed access)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R/W  (R/W cited: 0x67e4458:W, 0x67e45ab:R)
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] W  (R/W cited: 0x67e445f:W)
    // // +0x167: std::uint64_t[2] W  (R/W cited: 0x67e4466:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x168[0x10];   // +0x168..+0x177 padding (no observed access)
    std::uint16_t f178;   // // +0x178: std::uint16_t R/W  (R/W cited: 0x67e4474:W, 0x67e4511:R, 0x67e4525:R)
    std::uint8_t pad0x17a[0x6];   // +0x17a..+0x17f padding (no observed access)
    std::uint64_t f180;   // // +0x180: std::uint64_t R/W  (R/W cited: 0x67e430f:R, 0x67e4555:W, 0x67e475b:W, 0x67e4895:W, 0x67e49c1:W, 0x67e4a0d:R, 0x67e4a2c:R)
    std::uint64_t f188[2];   // // +0x188: std::uint64_t[2] W  (R/W cited: 0x67e44dd:W)
    // // +0x190: std::uint8_t W  (R/W cited: 0x67e4570:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x196: std::uint8_t W  (R/W cited: 0x67e46d6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f198[2];   // // +0x198: std::uint64_t[2] W  (R/W cited: 0x67e44d6:W)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] W  (R/W cited: 0x67e44cf:W, 0x67e477d:W)
    // // +0x1aa: std::uint8_t W  (R/W cited: 0x67e482c:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1ac: std::uint8_t W  (R/W cited: 0x67e465f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f1b8[2];   // // +0x1b8: std::uint64_t[2] W  (R/W cited: 0x67e44c8:W, 0x67e48ae:W)
    // // +0x1ba: std::uint8_t W  (R/W cited: 0x67e4925:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c2: std::uint8_t W  (R/W cited: 0x67e4747:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f1c8[2];   // // +0x1c8: std::uint64_t[2] W  (R/W cited: 0x67e44c1:W)
    // // +0x1d2: std::uint8_t W  (R/W cited: 0x67e49df:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f1d8[2];   // // +0x1d8: std::uint64_t[2] W  (R/W cited: 0x67e44ba:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] W  (R/W cited: 0x67e44b3:W)
    std::uint64_t f1f8[2];   // // +0x1f8: std::uint64_t[2] W  (R/W cited: 0x67e44ac:W)
    std::uint64_t f208[2];   // // +0x208: std::uint64_t[2] W  (R/W cited: 0x67e44a5:W)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] W  (R/W cited: 0x67e449e:W)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x67e4497:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x67e4490:W)
    std::uint64_t f248;   // // +0x248: std::uint64_t R/W  (R/W cited: 0x67e43bf:W, 0x67e43d7:R, 0x67e4abc:R, 0x67e4b08:R)
    std::uint32_t f250;   // // +0x250: std::uint32_t R/W  (R/W cited: 0x67e43d0:W, 0x67e4ac3:R)
    std::uint8_t pad0x254[0x4];   // +0x254..+0x257 padding (no observed access)
    std::uint8_t f258;   // // +0x258: std::uint8_t R  (R/W cited: 0x67e43b8:R)
    std::uint8_t pad0x259[0x1f];   // +0x259..+0x277 padding (no observed access)
    std::uint64_t f278;   // // +0x278: std::uint64_t R/W  (R/W cited: 0x67e436a:W, 0x67e4387:R, 0x67e43de:R, 0x67e4b31:R, 0x67e4b78:R)
    std::uint32_t f280;   // // +0x280: std::uint32_t R/W  (R/W cited: 0x67e437b:W, 0x67e4b38:R)
    std::uint8_t pad0x284[0x4];   // +0x284..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R  (R/W cited: 0x67e4363:R, 0x67e4b7f:R)
    std::uint8_t pad0x289[0x1f];   // +0x289..+0x2a7 padding (no observed access)
    void* f2a8;   // // +0x2a8: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x67e42d8:R, 0x67e42e4:R, 0x67e431d:R, 0x67e4ba8:R, 0x67e4bf7:R)
    void* f2b0;   // // +0x2b0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 178,slot 214,slot 217,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x67e42eb:R, 0x67e4324:R, 0x67e4bb8:R)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R  (R/W cited: 0x67e4bfe:R)
    std::uint64_t f2c0;   // // +0x2c0: std::uint64_t R/W  (R/W cited: 0x67e42f5:W, 0x67e4c35:R, 0x67e4ca3:W, 0x67e4ce7:R, 0x67e4d2e:W, 0x67e4dd7:R, 0x67e4e16:W, 0x67e4e53:R, 0x67e4e9f:W, 0x67e4ebf:R, 0x67e4f2c:W, 0x67e4fa2:R, 0x67e4fe9:W, 0x67e5026:R, 0x67e505c:W, 0x67e509c:R, 0x67e50da:W, 0x67e5124:R)
    std::uint8_t  pad0x2c8[0x7];   // +0x2c8..+0x2ce padding (no observed access)
    std::uint8_t f2cf;   // // +0x2cf: std::uint8_t R/W  (R/W cited: 0x67e44fb:W, 0x67e4547:R, 0x67e458e:W, 0x67e463a:R, 0x67e467d:W, 0x67e46ba:R, 0x67e46f3:W, 0x67e471e:R, 0x67e479a:W, 0x67e4807:R, 0x67e484a:W, 0x67e4887:R, 0x67e48cc:W, 0x67e4909:R, 0x67e4943:W, 0x67e49a9:R, 0x67e49fd:W, 0x67e4a4d:R)
    std::uint64_t f2d0;   // // +0x2d0: std::uint64_t W  (R/W cited: 0x67e429b:W)
    std::uint8_t pad0x2d8[0x68];   // +0x2d8..+0x33f padding (no observed access)
    void* f340;   // // +0x340: void* R // vtable-call slot(s) slot 1,slot 17  (R/W cited: 0x67e42ac:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_rsi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x67e43fb:R, 0x67e4f42:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x67e4f4d:R)
    std::uint8_t pad0x11[0x77];   // +0x11..+0x87 padding (no observed access)
    std::uint64_t f88;   // // +0x88: std::uint64_t R/W  (R/W cited: 0x67e4f57:R, 0x67e4f65:W)
    std::uint8_t f90;   // // +0x90: std::uint8_t R  (R/W cited: 0x67e43f4:R, 0x67e4ecd:R)
    std::uint8_t pad0x91[0x57];   // +0x91..+0xe7 padding (no observed access)
    std::uint8_t fe8;   // // +0xe8: std::uint8_t R  (R/W cited: 0x67e43ed:R, 0x67e4e61:R)
    std::uint8_t pad0xe9[0x4f];   // +0xe9..+0x137 padding (no observed access)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x67e441a:R, 0x67e4cf5:R)
    std::uint32_t f148;   // // +0x148: std::uint32_t R  (R/W cited: 0x67e440e:R)
    std::uint8_t f14c;   // // +0x14c: std::uint8_t R  (R/W cited: 0x67e4428:R, 0x67e4d50:R)
    std::uint8_t pad0x14d[0x3];   // +0x14d..+0x14f padding (no observed access)
    float f150[2];   // // +0x150: float[2] R  (R/W cited: 0x67e4435:R, 0x67e4d5a:R)
    // // +0x154: float R  (R/W cited: 0x67e4d67:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x158: float R  (R/W cited: 0x67e4d74:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x15c: float R  (R/W cited: 0x67e4d81:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x158[8];   // +0x158..+0x15f padding (no observed access)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] R  (R/W cited: 0x67e4443:R, 0x67e4d8e:R)
    std::uint64_t f170[2];   // // +0x170: std::uint64_t[2] R  (R/W cited: 0x67e444a:R, 0x67e4d95:R)
    // // +0x17f: std::uint64_t[2] R  (R/W cited: 0x67e4451:R, 0x67e4d9c:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x180[0x10];   // +0x180..+0x18f padding (no observed access)
    std::uint16_t f190;   // // +0x190: std::uint16_t R  (R/W cited: 0x67e446d:R, 0x67e4c4b:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_67e4280_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x67e42d0:W, 0x67e43ff:W, 0x67e514b:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x67e4293:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_67e4280_rcx, f0) == 0x0, "sub_0x67e4280 rcx+0x0 field");
static_assert(offsetof(sub_67e4280_rcx, f10) == 0x10, "sub_0x67e4280 rcx+0x10 field");
static_assert(sizeof(sub_67e4280_rcx) >= 0x11, "sub_0x67e4280 rcx sizeof lower bound");

static_assert(offsetof(sub_67e4280_rdx, f0) == 0x0, "sub_0x67e4280 rdx+0x0 field");
static_assert(offsetof(sub_67e4280_rdx, f8) == 0x8, "sub_0x67e4280 rdx+0x8 field");
static_assert(offsetof(sub_67e4280_rdx, f48) == 0x48, "sub_0x67e4280 rdx+0x48 field");
static_assert(sizeof(sub_67e4280_rdx) >= 0x50, "sub_0x67e4280 rdx sizeof lower bound");

static_assert(offsetof(sub_67e4280_r8, f0) == 0x0, "sub_0x67e4280 r8+0x0 field");
static_assert(offsetof(sub_67e4280_r8, f10) == 0x10, "sub_0x67e4280 r8+0x10 field");
static_assert(sizeof(sub_67e4280_r8) >= 0x18, "sub_0x67e4280 r8 sizeof lower bound");

static_assert(offsetof(sub_67e4280_r12, f0) == 0x0, "sub_0x67e4280 r12+0x0 field");
static_assert(offsetof(sub_67e4280_r12, f10) == 0x10, "sub_0x67e4280 r12+0x10 field");
static_assert(sizeof(sub_67e4280_r12) >= 0x14, "sub_0x67e4280 r12 sizeof lower bound");

static_assert(offsetof(sub_67e4280_r13, f0) == 0x0, "sub_0x67e4280 r13+0x0 field");
static_assert(offsetof(sub_67e4280_r13, f10) == 0x10, "sub_0x67e4280 r13+0x10 field");
static_assert(offsetof(sub_67e4280_r13, f20) == 0x20, "sub_0x67e4280 r13+0x20 field");
static_assert(offsetof(sub_67e4280_r13, f24) == 0x24, "sub_0x67e4280 r13+0x24 field");
static_assert(offsetof(sub_67e4280_r13, f28) == 0x28, "sub_0x67e4280 r13+0x28 field");
static_assert(offsetof(sub_67e4280_r13, f38) == 0x38, "sub_0x67e4280 r13+0x38 field");
static_assert(offsetof(sub_67e4280_r13, f80) == 0x80, "sub_0x67e4280 r13+0x80 field");
static_assert(offsetof(sub_67e4280_r13, f588) == 0x588, "sub_0x67e4280 r13+0x588 field");
static_assert(offsetof(sub_67e4280_r13, f590) == 0x590, "sub_0x67e4280 r13+0x590 field");
static_assert(offsetof(sub_67e4280_r13, f598) == 0x598, "sub_0x67e4280 r13+0x598 field");
static_assert(offsetof(sub_67e4280_r13, f648) == 0x648, "sub_0x67e4280 r13+0x648 field");
static_assert(offsetof(sub_67e4280_r13, f650) == 0x650, "sub_0x67e4280 r13+0x650 field");
static_assert(offsetof(sub_67e4280_r13, f6a8) == 0x6a8, "sub_0x67e4280 r13+0x6a8 field");
static_assert(offsetof(sub_67e4280_r13, f6b0) == 0x6b0, "sub_0x67e4280 r13+0x6b0 field");
static_assert(offsetof(sub_67e4280_r13, f6b8) == 0x6b8, "sub_0x67e4280 r13+0x6b8 field");
static_assert(offsetof(sub_67e4280_r13, f6c0) == 0x6c0, "sub_0x67e4280 r13+0x6c0 field");
static_assert(offsetof(sub_67e4280_r13, f6c8) == 0x6c8, "sub_0x67e4280 r13+0x6c8 field");
static_assert(offsetof(sub_67e4280_r13, f6d0) == 0x6d0, "sub_0x67e4280 r13+0x6d0 field");
static_assert(offsetof(sub_67e4280_r13, f750) == 0x750, "sub_0x67e4280 r13+0x750 field");
static_assert(offsetof(sub_67e4280_r13, f758) == 0x758, "sub_0x67e4280 r13+0x758 field");
static_assert(offsetof(sub_67e4280_r13, f760) == 0x760, "sub_0x67e4280 r13+0x760 field");
static_assert(offsetof(sub_67e4280_r13, f768) == 0x768, "sub_0x67e4280 r13+0x768 field");
static_assert(offsetof(sub_67e4280_r13, f770) == 0x770, "sub_0x67e4280 r13+0x770 field");
static_assert(offsetof(sub_67e4280_r13, f778) == 0x778, "sub_0x67e4280 r13+0x778 field");
static_assert(offsetof(sub_67e4280_r13, f780) == 0x780, "sub_0x67e4280 r13+0x780 field");
static_assert(offsetof(sub_67e4280_r13, f788) == 0x788, "sub_0x67e4280 r13+0x788 field");
static_assert(offsetof(sub_67e4280_r13, f858) == 0x858, "sub_0x67e4280 r13+0x858 field");
static_assert(offsetof(sub_67e4280_r13, f860) == 0x860, "sub_0x67e4280 r13+0x860 field");
static_assert(offsetof(sub_67e4280_r13, f868) == 0x868, "sub_0x67e4280 r13+0x868 field");
static_assert(offsetof(sub_67e4280_r13, f8a0) == 0x8a0, "sub_0x67e4280 r13+0x8a0 field");
static_assert(offsetof(sub_67e4280_r13, f8a8) == 0x8a8, "sub_0x67e4280 r13+0x8a8 field");
static_assert(offsetof(sub_67e4280_r13, f8b0) == 0x8b0, "sub_0x67e4280 r13+0x8b0 field");
static_assert(sizeof(sub_67e4280_r13) >= 0x8b1, "sub_0x67e4280 r13 sizeof lower bound");

static_assert(offsetof(sub_67e4280_r15, f0) == 0x0, "sub_0x67e4280 r15+0x0 field");
static_assert(offsetof(sub_67e4280_r15, f10) == 0x10, "sub_0x67e4280 r15+0x10 field");
static_assert(offsetof(sub_67e4280_r15, f14) == 0x14, "sub_0x67e4280 r15+0x14 field");
static_assert(offsetof(sub_67e4280_r15, f18) == 0x18, "sub_0x67e4280 r15+0x18 field");
static_assert(offsetof(sub_67e4280_r15, f1c) == 0x1c, "sub_0x67e4280 r15+0x1c field");
static_assert(offsetof(sub_67e4280_r15, f20) == 0x20, "sub_0x67e4280 r15+0x20 field");
static_assert(offsetof(sub_67e4280_r15, f24) == 0x24, "sub_0x67e4280 r15+0x24 field");
static_assert(offsetof(sub_67e4280_r15, f28) == 0x28, "sub_0x67e4280 r15+0x28 field");
static_assert(offsetof(sub_67e4280_r15, f38) == 0x38, "sub_0x67e4280 r15+0x38 field");
static_assert(offsetof(sub_67e4280_r15, f80) == 0x80, "sub_0x67e4280 r15+0x80 field");
static_assert(sizeof(sub_67e4280_r15) >= 0x81, "sub_0x67e4280 r15 sizeof lower bound");

static_assert(offsetof(sub_67e4280_rbp, f8) == 0x8, "sub_0x67e4280 rbp+0x8 field");
static_assert(offsetof(sub_67e4280_rbp, f18) == 0x18, "sub_0x67e4280 rbp+0x18 field");
static_assert(offsetof(sub_67e4280_rbp, f28) == 0x28, "sub_0x67e4280 rbp+0x28 field");
static_assert(offsetof(sub_67e4280_rbp, f38) == 0x38, "sub_0x67e4280 rbp+0x38 field");
static_assert(offsetof(sub_67e4280_rbp, f48) == 0x48, "sub_0x67e4280 rbp+0x48 field");
static_assert(offsetof(sub_67e4280_rbp, f58) == 0x58, "sub_0x67e4280 rbp+0x58 field");
static_assert(offsetof(sub_67e4280_rbp, f68) == 0x68, "sub_0x67e4280 rbp+0x68 field");
static_assert(offsetof(sub_67e4280_rbp, f78) == 0x78, "sub_0x67e4280 rbp+0x78 field");
static_assert(offsetof(sub_67e4280_rbp, fd0) == 0xd0, "sub_0x67e4280 rbp+0xd0 field");
static_assert(offsetof(sub_67e4280_rbp, fe0) == 0xe0, "sub_0x67e4280 rbp+0xe0 field");
static_assert(offsetof(sub_67e4280_rbp, f110) == 0x110, "sub_0x67e4280 rbp+0x110 field");
static_assert(offsetof(sub_67e4280_rbp, f120) == 0x120, "sub_0x67e4280 rbp+0x120 field");
static_assert(offsetof(sub_67e4280_rbp, f130) == 0x130, "sub_0x67e4280 rbp+0x130 field");
static_assert(offsetof(sub_67e4280_rbp, f134) == 0x134, "sub_0x67e4280 rbp+0x134 field");
static_assert(offsetof(sub_67e4280_rbp, f138) == 0x138, "sub_0x67e4280 rbp+0x138 field");
static_assert(offsetof(sub_67e4280_rbp, f148) == 0x148, "sub_0x67e4280 rbp+0x148 field");
static_assert(offsetof(sub_67e4280_rbp, f158) == 0x158, "sub_0x67e4280 rbp+0x158 field");
static_assert(offsetof(sub_67e4280_rbp, f178) == 0x178, "sub_0x67e4280 rbp+0x178 field");
static_assert(offsetof(sub_67e4280_rbp, f180) == 0x180, "sub_0x67e4280 rbp+0x180 field");
static_assert(offsetof(sub_67e4280_rbp, f188) == 0x188, "sub_0x67e4280 rbp+0x188 field");
static_assert(offsetof(sub_67e4280_rbp, f198) == 0x198, "sub_0x67e4280 rbp+0x198 field");
static_assert(offsetof(sub_67e4280_rbp, f1a8) == 0x1a8, "sub_0x67e4280 rbp+0x1a8 field");
static_assert(offsetof(sub_67e4280_rbp, f1b8) == 0x1b8, "sub_0x67e4280 rbp+0x1b8 field");
static_assert(offsetof(sub_67e4280_rbp, f1c8) == 0x1c8, "sub_0x67e4280 rbp+0x1c8 field");
static_assert(offsetof(sub_67e4280_rbp, f1d8) == 0x1d8, "sub_0x67e4280 rbp+0x1d8 field");
static_assert(offsetof(sub_67e4280_rbp, f1e8) == 0x1e8, "sub_0x67e4280 rbp+0x1e8 field");
static_assert(offsetof(sub_67e4280_rbp, f1f8) == 0x1f8, "sub_0x67e4280 rbp+0x1f8 field");
static_assert(offsetof(sub_67e4280_rbp, f208) == 0x208, "sub_0x67e4280 rbp+0x208 field");
static_assert(offsetof(sub_67e4280_rbp, f218) == 0x218, "sub_0x67e4280 rbp+0x218 field");
static_assert(offsetof(sub_67e4280_rbp, f228) == 0x228, "sub_0x67e4280 rbp+0x228 field");
static_assert(offsetof(sub_67e4280_rbp, f238) == 0x238, "sub_0x67e4280 rbp+0x238 field");
static_assert(offsetof(sub_67e4280_rbp, f248) == 0x248, "sub_0x67e4280 rbp+0x248 field");
static_assert(offsetof(sub_67e4280_rbp, f250) == 0x250, "sub_0x67e4280 rbp+0x250 field");
static_assert(offsetof(sub_67e4280_rbp, f258) == 0x258, "sub_0x67e4280 rbp+0x258 field");
static_assert(offsetof(sub_67e4280_rbp, f278) == 0x278, "sub_0x67e4280 rbp+0x278 field");
static_assert(offsetof(sub_67e4280_rbp, f280) == 0x280, "sub_0x67e4280 rbp+0x280 field");
static_assert(offsetof(sub_67e4280_rbp, f288) == 0x288, "sub_0x67e4280 rbp+0x288 field");
static_assert(offsetof(sub_67e4280_rbp, f2a8) == 0x2a8, "sub_0x67e4280 rbp+0x2a8 field");
static_assert(offsetof(sub_67e4280_rbp, f2b0) == 0x2b0, "sub_0x67e4280 rbp+0x2b0 field");
static_assert(offsetof(sub_67e4280_rbp, f2b8) == 0x2b8, "sub_0x67e4280 rbp+0x2b8 field");
static_assert(offsetof(sub_67e4280_rbp, f2c0) == 0x2c0, "sub_0x67e4280 rbp+0x2c0 field");
static_assert(offsetof(sub_67e4280_rbp, f2cf) == 0x2cf, "sub_0x67e4280 rbp+0x2cf field");
static_assert(offsetof(sub_67e4280_rbp, f2cf) == 0x2cf, "sub_0x67e4280 rbp+0x2cf field");
static_assert(offsetof(sub_67e4280_rbp, f2d0) == 0x2d0, "sub_0x67e4280 rbp+0x2d0 field");
static_assert(offsetof(sub_67e4280_rbp, f340) == 0x340, "sub_0x67e4280 rbp+0x340 field");
static_assert(sizeof(sub_67e4280_rbp) >= 0x348, "sub_0x67e4280 rbp sizeof lower bound");

static_assert(offsetof(sub_67e4280_rsi, f8) == 0x8, "sub_0x67e4280 rsi+0x8 field");
static_assert(offsetof(sub_67e4280_rsi, f10) == 0x10, "sub_0x67e4280 rsi+0x10 field");
static_assert(offsetof(sub_67e4280_rsi, f88) == 0x88, "sub_0x67e4280 rsi+0x88 field");
static_assert(offsetof(sub_67e4280_rsi, f90) == 0x90, "sub_0x67e4280 rsi+0x90 field");
static_assert(offsetof(sub_67e4280_rsi, fe8) == 0xe8, "sub_0x67e4280 rsi+0xe8 field");
static_assert(offsetof(sub_67e4280_rsi, f138) == 0x138, "sub_0x67e4280 rsi+0x138 field");
static_assert(offsetof(sub_67e4280_rsi, f148) == 0x148, "sub_0x67e4280 rsi+0x148 field");
static_assert(offsetof(sub_67e4280_rsi, f14c) == 0x14c, "sub_0x67e4280 rsi+0x14c field");
static_assert(offsetof(sub_67e4280_rsi, f150) == 0x150, "sub_0x67e4280 rsi+0x150 field");
static_assert(offsetof(sub_67e4280_rsi, f160) == 0x160, "sub_0x67e4280 rsi+0x160 field");
static_assert(offsetof(sub_67e4280_rsi, f170) == 0x170, "sub_0x67e4280 rsi+0x170 field");
static_assert(offsetof(sub_67e4280_rsi, f190) == 0x190, "sub_0x67e4280 rsi+0x190 field");
static_assert(sizeof(sub_67e4280_rsi) >= 0x192, "sub_0x67e4280 rsi sizeof lower bound");

static_assert(offsetof(sub_67e4280_rsp, f20) == 0x20, "sub_0x67e4280 rsp+0x20 field");
static_assert(offsetof(sub_67e4280_rsp, f80) == 0x80, "sub_0x67e4280 rsp+0x80 field");
static_assert(sizeof(sub_67e4280_rsp) >= 0x81, "sub_0x67e4280 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x67e4280  push rbp; 0x67e4281  push r15; 0x67e4283  push r14; 0x67e4285  push r13
uintptr_t sub_67e4280(void* self, void* a1, void* a2);   // rcx=self, rdx=a1, r8=a2

} // namespace native::helpers
