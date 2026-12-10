#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66c7680, reverse-engineered from the disassembly
// of [0x66c7680, 0x66c8a72), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66c770e:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R (proven 8-byte: used as base of pointer arithmetic at 0x66c8357/0x66c7a5f)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66c76b3:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66c76d4:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66c7711:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66c76c2:R, 0x66c770b:R, 0x66c79f2:R, 0x66c79fe:R, 0x66c7a27:R, 0x66c7ae3:R, 0x66c7b13:R, 0x66c7b79:R, 0x66c7bf9:R, 0x66c7c38:R, 0x66c7ced:R, 0x66c7d24:R, 0x66c7d79:R, 0x66c7db1:R, 0x66c7df7:R, 0x66c7e2d:R, 0x66c7e82:R, 0x66c7eb2:R, 0x66c7ef8:R, 0x66c7f34:R, 0x66c7f7a:R, 0x66c7fa8:R, 0x66c7fee:R, 0x66c802a:R, 0x66c8070:R, 0x66c809e:R, 0x66c8436:R, 0x66c84a1:R, 0x66c851c:R, 0x66c8565:R, 0x66c85fe:R, 0x66c863c:R, 0x66c8688:R, 0x66c86c6:R, 0x66c870b:R, 0x66c874b:R, 0x66c8797:R, 0x66c87d5:R, 0x66c881a:R, 0x66c884b:R, 0x66c8890:R, 0x66c88d2:R, 0x66c8917:R, 0x66c8948:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c7a01:W, 0x66c7a09:W, 0x66c7c73:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66c7a18:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66c7c6c:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c7cb8:R, 0x66c80c8:W, 0x66c8113:R, 0x66c8158:R, 0x66c81ab:R, 0x66c8209:R, 0x66c822d:R, 0x66c8279:R, 0x66c82a7:R, 0x66c82f8:R, 0x66c840e:R, 0x66c84ca:W, 0x66c8590:R, 0x66c8593:W, 0x66c8661:R, 0x66c8664:W, 0x66c8773:W, 0x66c8990:R, 0x66c89d2:R, 0x66c8a2a:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66c80d5:W, 0x66c816e:R, 0x66c818a:RW, 0x66c820c:R, 0x66c827c:R, 0x66c82e9:R, 0x66c82fb:R, 0x66c84cd:R, 0x66c89e7:R, 0x66c8a06:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66c8203:RW, 0x66c8273:RW, 0x66c82f2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66c7ae6:R, 0x66c7b16:R, 0x66c7b7c:R, 0x66c7bfc:R, 0x66c7c3b:R, 0x66c7cbb:R, 0x66c7cf0:R, 0x66c7d27:R, 0x66c7d7c:R, 0x66c7db4:R, 0x66c7dfa:R, 0x66c7e30:R, 0x66c7e85:R, 0x66c7eb5:R, 0x66c7efb:R, 0x66c7f37:R, 0x66c7f7d:R, 0x66c7fab:R, 0x66c7ff1:R, 0x66c802d:R, 0x66c8073:R, 0x66c80a1:R, 0x66c80c4:R, 0x66c8116:R, 0x66c815b:R, 0x66c8172:R, 0x66c81ae:R, 0x66c8230:R, 0x66c82aa:R, 0x66c8411:R, 0x66c8439:R, 0x66c84a4:R, 0x66c851f:R, 0x66c8568:R, 0x66c858a:R, 0x66c858d:W, 0x66c8601:R, 0x66c863f:R, 0x66c868b:R, 0x66c86c9:R, 0x66c870e:R, 0x66c874e:R, 0x66c879a:R, 0x66c87d8:R, 0x66c881d:R, 0x66c884e:R, 0x66c8893:R, 0x66c88d5:R, 0x66c891a:R, 0x66c894b:R, 0x66c8993:R, 0x66c89d5:R, 0x66c89eb:R, 0x66c8a2d:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66c859a:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66c85a2:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66c85ac:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66c7cbf:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66c85b6:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c85c0:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c85d1:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c85d5:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c85d9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c84e2:W)
    std::uint8_t pad0x81[0x177];   // +0x81..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t R  (R/W cited: 0x66c7de3:R, 0x66c7e14:R, 0x66c86f7:R, 0x66c872f:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t R/W  (R/W cited: 0x66c7dc7:R, 0x66c7dda:W, 0x66c7e1c:R, 0x66c86db:R, 0x66c86ee:W, 0x66c8737:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x66c7dce:R, 0x66c86e2:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66c7ee4:R, 0x66c7f1b:R, 0x66c8806:R, 0x66c882f:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66c7ec8:R, 0x66c7edb:W, 0x66c7f23:R, 0x66c87ea:R, 0x66c87fd:W, 0x66c8837:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66c7ecf:R, 0x66c87f1:R)
    std::uint8_t pad0x311[0xdf];   // +0x311..+0x3ef padding (no observed access)
    std::uint32_t f3f0;   // // +0x3f0: std::uint32_t R  (R/W cited: 0x66c7f66:R, 0x66c7f8f:R, 0x66c887c:R, 0x66c88b6:R)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    std::uint64_t f3f8;   // // +0x3f8: std::uint64_t R/W  (R/W cited: 0x66c7f4a:R, 0x66c7f5d:W, 0x66c7f97:R, 0x66c8860:R, 0x66c8873:W, 0x66c88be:R)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x66c7f51:R, 0x66c8867:R)
    std::uint8_t pad0x401[0x187];   // +0x401..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66c813c:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66c80b4:R, 0x66c80e8:RW, 0x66c8136:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66c80bb:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66c7aff:R, 0x66c7b35:R, 0x66c8400:R, 0x66c8458:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66c7b2f:R, 0x66c8452:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66c7b4a:R, 0x66c7b5d:R, 0x66c8470:R, 0x66c8482:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66c7b57:R, 0x66c847c:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66c7e6e:R, 0x66c7e9d:R, 0x66c8780:R, 0x66c87bd:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66c7e43:R, 0x66c7e5d:RW, 0x66c7e97:R, 0x66c8760:R, 0x66c8776:RW, 0x66c87b7:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66c7e4a:R, 0x66c8767:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x66c7fda:R, 0x66c8011:R, 0x66c8903:R, 0x66c892c:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x66c7fbe:R, 0x66c7fd1:W, 0x66c8019:R, 0x66c88e7:R, 0x66c88fa:W, 0x66c8934:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x66c7fc5:R, 0x66c88ee:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66c7cd9:R, 0x66c7d08:R, 0x66c85e7:R, 0x66c8619:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66c7c55:R, 0x66c7ccf:RW, 0x66c7d02:R, 0x66c857a:R, 0x66c85dd:RW, 0x66c8613:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66c7c5c:R, 0x66c8581:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66c7be2:R, 0x66c7c1c:R, 0x66c8505:R, 0x66c8542:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66c7b8e:R, 0x66c7bce:RW, 0x66c7c16:R, 0x66c84b6:R, 0x66c84f4:RW, 0x66c853c:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66c7b95:R, 0x66c84bd:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66c7aac:R, 0x66c7ac7:R, 0x66c83c8:R, 0x66c83e8:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66c7ac1:R, 0x66c83e2:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x66c805c:R, 0x66c8085:R, 0x66c89b6:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x66c8040:R, 0x66c8053:W, 0x66c808d:R, 0x66c895d:R, 0x66c8970:W, 0x66c89be:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x66c8047:R, 0x66c8964:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66c7d65:R, 0x66c7d9c:R, 0x66c8671:R, 0x66c86ae:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66c7d3a:R, 0x66c7d54:RW, 0x66c7d96:R, 0x66c8651:R, 0x66c8667:RW, 0x66c86a8:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66c7d41:R, 0x66c8658:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66c7ba5:W, 0x66c7c77:W, 0x66c7d51:W, 0x66c7e5a:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66c7ba8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66c7c70:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66c7c81:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66c7c8c:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66c7c99:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c7ca6:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c7cb3:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c7cc3:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c7cc7:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c7ccb:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c7bbc:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66c7aa0:W, 0x66c7ad8:W)
    // // +0x02: std::uint8_t W  (R/W cited: 0x66c7c2d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint8_t W  (R/W cited: 0x66c7d19:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0e: std::uint8_t W  (R/W cited: 0x66c801f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x66c7a9c:W)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66c7ea7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint8_t W  (R/W cited: 0x66c7b6e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1a: std::uint8_t W  (R/W cited: 0x66c7b46:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x66c7a98:W)
    // // +0x2a: std::uint8_t W  (R/W cited: 0x66c814d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x66c7a94:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x66c7a90:W)
    // // +0x4c: std::uint8_t W  (R/W cited: 0x66c7f9d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x66c7a8c:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x66c7a88:W, 0x66c7f29:W)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] W  (R/W cited: 0x66c7a84:W)
    // // +0x76: std::uint8_t W  (R/W cited: 0x66c7e22:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0x66c7a7d:W)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x66c7a76:W)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R/W  (R/W cited: 0x66c7791:R, 0x66c77e8:W, 0x66c77f6:R, 0x66c80d9:R, 0x66c80fc:R, 0x66c81c0:R, 0x66c83d7:W, 0x66c8531:W, 0x66c869d:W, 0x66c87ac:W, 0x66c88af:W, 0x66c89af:W, 0x66c89f1:R, 0x66c8a10:R)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x66c77ef:W, 0x66c83c1:W, 0x66c8724:W)
    // // +0xb0: std::uint8_t R/W  (R/W cited: 0x66c77e1:R, 0x66c86b8:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xb2: std::uint8_t W  (R/W cited: 0x66c89c4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x66c83ba:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x66c83b3:W, 0x66c83f9:W)
    // // +0xca: std::uint8_t W  (R/W cited: 0x66c8557:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xcc: std::uint8_t W  (R/W cited: 0x66c862e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd6: std::uint8_t W  (R/W cited: 0x66c893a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x66c83ac:W)
    // // +0xdc: std::uint8_t W  (R/W cited: 0x66c87c7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe0: std::uint8_t W  (R/W cited: 0x66c8493:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe2: std::uint8_t W  (R/W cited: 0x66c8469:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x66c83a5:W)
    // // +0xf0: std::uint16_t R/W  (R/W cited: 0x66c7809:W, 0x66c7e53:R, 0x66c7e67:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0x66c839e:W)
    // // +0x100: std::uint16_t R/W  (R/W cited: 0x66c7814:W, 0x66c7d4a:R, 0x66c7d5e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x66c7828:W, 0x66c7c4e:R, 0x66c8397:W)
    // // +0x114: std::uint8_t W  (R/W cited: 0x66c88c4:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] W  (R/W cited: 0x66c781e:W, 0x66c8390:W)
    // // +0x11c: std::uint8_t R/W  (R/W cited: 0x66c7833:W, 0x66c7c7a:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x120: float[2] R/W  (R/W cited: 0x66c783d:W, 0x66c7c84:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x124: float R  (R/W cited: 0x66c7c91:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f128[2];   // // +0x128: float[2] R/W  (R/W cited: 0x66c7c9e:R, 0x66c8389:W, 0x66c883d:W)
    std::uint8_t pad0x130[0x8];
    // // +0x12c: float R  (R/W cited: 0x66c7cab:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c785e:W, 0x66c7c65:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x66c8382:W)
    // // +0x13e: std::uint8_t W  (R/W cited: 0x66c873d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66c7857:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] W  (R/W cited: 0x66c837b:W)
    // // +0x14f: std::uint64_t[2] W  (R/W cited: 0x66c7850:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] W  (R/W cited: 0x66c8374:W)
    // // +0x160: std::uint64_t R/W  (R/W cited: 0x66c7869:W, 0x66c7b9e:R, 0x66c7bdb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f168;   // // +0x168: std::uint8_t R  (R/W cited: 0x66c7870:R)
    std::uint8_t pad0x169[0x77];   // +0x169..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x66c788b:W, 0x66c7bb5:R, 0x66c7bc3:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] R/W  (R/W cited: 0x66c78b4:W, 0x66c7b28:R)
    double f1f8;   // // +0x1f8: double W  (R/W cited: 0x66c78c3:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x66c789d:W, 0x66c78cb:W)
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding (no observed access)
    std::uint64_t f204[2];   // // +0x204: std::uint64_t[2] W  (R/W cited: 0x66c78d9:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x66c7901:W, 0x66c7940:W, 0x66c796c:W, 0x66c7af8:R)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66c790f:W, 0x66c7973:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66c791d:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] W  (R/W cited: 0x66c792b:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x66c78e0:W, 0x66c797a:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] R/W  (R/W cited: 0x66c7992:W, 0x66c7a6c:R)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x66c79aa:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66c79b8:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R/W  (R/W cited: 0x66c79d3:R, 0x66c79f5:W, 0x66c7a2a:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x66c7a31:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66c79bf:W, 0x66c7a38:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x66c7a53:W)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x66c7a45:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x66c776d:W, 0x66c778a:R, 0x66c77d2:R, 0x66c823e:R, 0x66c8288:R)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t R/W  (R/W cited: 0x66c777e:W, 0x66c8245:R)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x66c7766:R, 0x66c828f:R)
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding (no observed access)
    void* f2e8;   // // +0x2e8: void* R  (R/W cited: 0x66c76de:R, 0x66c76ea:R, 0x66c7720:R, 0x66c82b8:R, 0x66c8307:R)
    void* f2f0;   // // +0x2f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x66c76f1:R, 0x66c7727:R, 0x66c82c8:R)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0x66c830e:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x66c76fb:W, 0x66c8345:R, 0x66c841d:W, 0x66c843d:R, 0x66c84b0:W, 0x66c8523:R, 0x66c8574:W, 0x66c8605:R, 0x66c864b:W, 0x66c868f:R, 0x66c86d5:W, 0x66c8712:R, 0x66c875a:W, 0x66c879e:R, 0x66c87e4:W, 0x66c8821:R, 0x66c885a:W, 0x66c8897:R, 0x66c88e1:W, 0x66c891e:R, 0x66c8957:W, 0x66c8997:R, 0x66c89e1:W, 0x66c8a31:R)
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding (no observed access)
    std::uint8_t f30f;   // // +0x30f: std::uint8_t R/W  (R/W cited: 0x66c7af2:W, 0x66c7b1a:R, 0x66c7b88:W, 0x66c7c00:R, 0x66c7c48:W, 0x66c7cf4:R, 0x66c7d34:W, 0x66c7d80:R, 0x66c7dc1:W, 0x66c7dfe:R, 0x66c7e3d:W, 0x66c7e89:R, 0x66c7ec2:W, 0x66c7eff:R, 0x66c7f44:W, 0x66c7f81:R, 0x66c7fb8:W, 0x66c7ff5:R, 0x66c803a:W, 0x66c8077:R, 0x66c80ae:W, 0x66c811a:R, 0x66c8168:W, 0x66c81b2:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t W  (R/W cited: 0x66c769b:W)
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 13,slot 29,slot 32,slot 36,slot 38,slot 46,slot 49,slot 51,slot 55  (R/W cited: 0x66c76ac:R)
    float f388;   // // +0x388: float R  (R/W cited: 0x66c76cc:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66c8770:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x66c7805:R)
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding (no observed access)
    std::uint16_t f8;   // // +0x08: std::uint16_t R  (R/W cited: 0x66c7810:R, 0x66c861f:R)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] R  (R/W cited: 0x66c7824:R, 0x66c8548:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x66c781b:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66c782f:R, 0x66c8596:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    float f24[2];   // // +0x24: float[2] R  (R/W cited: 0x66c7839:R, 0x66c859d:R)
    std::uint8_t pad0x2c[0x8];
    // // +0x28: float R  (R/W cited: 0x66c85a7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66c85b1:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x30: float R  (R/W cited: 0x66c85bb:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f34[2];   // // +0x34: std::uint64_t[2] R  (R/W cited: 0x66c7844:R, 0x66c85c5:R)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] R  (R/W cited: 0x66c7848:R, 0x66c85c9:R)
    // // +0x53: std::uint64_t[2] R  (R/W cited: 0x66c784c:R, 0x66c85cd:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x66c7865:R, 0x66c84c6:R, 0x66c8501:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66c7877:R, 0x66c84d1:R)
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x66c7884:R, 0x66c7892:W, 0x66c84db:R, 0x66c84e9:W)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R  (R/W cited: 0x66c78ad:R, 0x66c844b:R)
    double f100;   // // +0x100: double R  (R/W cited: 0x66c78bb:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x66c78a4:R)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x66c78d2:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66c78fa:R, 0x66c7939:R, 0x66c795b:R, 0x66c7965:W, 0x66c835b:R)
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c7908:R, 0x66c7949:R, 0x66c7950:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] R  (R/W cited: 0x66c7916:R)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66c7924:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66c78e7:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66c7980:R, 0x66c8362:R)
    // // +0x170: std::uint64_t W  (R/W cited: 0x66c7987:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R/W  (R/W cited: 0x66c7999:R, 0x66c79a3:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x66c79b1:R)
    std::uint8_t f190;   // // +0x190: std::uint8_t R  (R/W cited: 0x66c79da:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x66c7a0c:R, 0x66c7a1c:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66c79c6:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R  (R/W cited: 0x66c7a4c:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x66c7a3e:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c7680_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c76d8:W, 0x66c8a58:W)
    std::uint8_t pad0x24[0x4];
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66c7693:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66c7680_rcx, f0) == 0x0, "sub_0x66c7680 rcx+0x0 field");
static_assert(offsetof(sub_66c7680_rcx, f10) == 0x10, "sub_0x66c7680 rcx+0x10 field");
static_assert(sizeof(sub_66c7680_rcx) >= 0x11, "sub_0x66c7680 rcx sizeof lower bound");

static_assert(offsetof(sub_66c7680_rdx, f0) == 0x0, "sub_0x66c7680 rdx+0x0 field");
static_assert(offsetof(sub_66c7680_rdx, f8) == 0x8, "sub_0x66c7680 rdx+0x8 field");
static_assert(offsetof(sub_66c7680_rdx, f48) == 0x48, "sub_0x66c7680 rdx+0x48 field");
static_assert(sizeof(sub_66c7680_rdx) >= 0x50, "sub_0x66c7680 rdx sizeof lower bound");

static_assert(offsetof(sub_66c7680_r8, f0) == 0x0, "sub_0x66c7680 r8+0x0 field");
static_assert(sizeof(sub_66c7680_r8) >= 0x10, "sub_0x66c7680 r8 sizeof lower bound");

static_assert(offsetof(sub_66c7680_r12, f0) == 0x0, "sub_0x66c7680 r12+0x0 field");
static_assert(offsetof(sub_66c7680_r12, f10) == 0x10, "sub_0x66c7680 r12+0x10 field");
static_assert(sizeof(sub_66c7680_r12) >= 0x14, "sub_0x66c7680 r12 sizeof lower bound");

static_assert(offsetof(sub_66c7680_r13, f0) == 0x0, "sub_0x66c7680 r13+0x0 field");
static_assert(offsetof(sub_66c7680_r13, f10) == 0x10, "sub_0x66c7680 r13+0x10 field");
static_assert(offsetof(sub_66c7680_r13, f20) == 0x20, "sub_0x66c7680 r13+0x20 field");
static_assert(offsetof(sub_66c7680_r13, f24) == 0x24, "sub_0x66c7680 r13+0x24 field");
static_assert(offsetof(sub_66c7680_r13, f28) == 0x28, "sub_0x66c7680 r13+0x28 field");
static_assert(offsetof(sub_66c7680_r13, f38) == 0x38, "sub_0x66c7680 r13+0x38 field");
static_assert(offsetof(sub_66c7680_r13, f80) == 0x80, "sub_0x66c7680 r13+0x80 field");
static_assert(offsetof(sub_66c7680_r13, f1f8) == 0x1f8, "sub_0x66c7680 r13+0x1f8 field");
static_assert(offsetof(sub_66c7680_r13, f200) == 0x200, "sub_0x66c7680 r13+0x200 field");
static_assert(offsetof(sub_66c7680_r13, f208) == 0x208, "sub_0x66c7680 r13+0x208 field");
static_assert(offsetof(sub_66c7680_r13, f300) == 0x300, "sub_0x66c7680 r13+0x300 field");
static_assert(offsetof(sub_66c7680_r13, f308) == 0x308, "sub_0x66c7680 r13+0x308 field");
static_assert(offsetof(sub_66c7680_r13, f310) == 0x310, "sub_0x66c7680 r13+0x310 field");
static_assert(offsetof(sub_66c7680_r13, f3f0) == 0x3f0, "sub_0x66c7680 r13+0x3f0 field");
static_assert(offsetof(sub_66c7680_r13, f3f8) == 0x3f8, "sub_0x66c7680 r13+0x3f8 field");
static_assert(offsetof(sub_66c7680_r13, f400) == 0x400, "sub_0x66c7680 r13+0x400 field");
static_assert(offsetof(sub_66c7680_r13, f588) == 0x588, "sub_0x66c7680 r13+0x588 field");
static_assert(offsetof(sub_66c7680_r13, f590) == 0x590, "sub_0x66c7680 r13+0x590 field");
static_assert(offsetof(sub_66c7680_r13, f598) == 0x598, "sub_0x66c7680 r13+0x598 field");
static_assert(offsetof(sub_66c7680_r13, f648) == 0x648, "sub_0x66c7680 r13+0x648 field");
static_assert(offsetof(sub_66c7680_r13, f650) == 0x650, "sub_0x66c7680 r13+0x650 field");
static_assert(offsetof(sub_66c7680_r13, f660) == 0x660, "sub_0x66c7680 r13+0x660 field");
static_assert(offsetof(sub_66c7680_r13, f668) == 0x668, "sub_0x66c7680 r13+0x668 field");
static_assert(offsetof(sub_66c7680_r13, f690) == 0x690, "sub_0x66c7680 r13+0x690 field");
static_assert(offsetof(sub_66c7680_r13, f698) == 0x698, "sub_0x66c7680 r13+0x698 field");
static_assert(offsetof(sub_66c7680_r13, f6a0) == 0x6a0, "sub_0x66c7680 r13+0x6a0 field");
static_assert(offsetof(sub_66c7680_r13, f6d8) == 0x6d8, "sub_0x66c7680 r13+0x6d8 field");
static_assert(offsetof(sub_66c7680_r13, f6e0) == 0x6e0, "sub_0x66c7680 r13+0x6e0 field");
static_assert(offsetof(sub_66c7680_r13, f6e8) == 0x6e8, "sub_0x66c7680 r13+0x6e8 field");
static_assert(offsetof(sub_66c7680_r13, f750) == 0x750, "sub_0x66c7680 r13+0x750 field");
static_assert(offsetof(sub_66c7680_r13, f758) == 0x758, "sub_0x66c7680 r13+0x758 field");
static_assert(offsetof(sub_66c7680_r13, f760) == 0x760, "sub_0x66c7680 r13+0x760 field");
static_assert(offsetof(sub_66c7680_r13, f768) == 0x768, "sub_0x66c7680 r13+0x768 field");
static_assert(offsetof(sub_66c7680_r13, f770) == 0x770, "sub_0x66c7680 r13+0x770 field");
static_assert(offsetof(sub_66c7680_r13, f778) == 0x778, "sub_0x66c7680 r13+0x778 field");
static_assert(offsetof(sub_66c7680_r13, f780) == 0x780, "sub_0x66c7680 r13+0x780 field");
static_assert(offsetof(sub_66c7680_r13, f788) == 0x788, "sub_0x66c7680 r13+0x788 field");
static_assert(offsetof(sub_66c7680_r13, f888) == 0x888, "sub_0x66c7680 r13+0x888 field");
static_assert(offsetof(sub_66c7680_r13, f890) == 0x890, "sub_0x66c7680 r13+0x890 field");
static_assert(offsetof(sub_66c7680_r13, f898) == 0x898, "sub_0x66c7680 r13+0x898 field");
static_assert(offsetof(sub_66c7680_r13, f8a0) == 0x8a0, "sub_0x66c7680 r13+0x8a0 field");
static_assert(offsetof(sub_66c7680_r13, f8a8) == 0x8a8, "sub_0x66c7680 r13+0x8a8 field");
static_assert(offsetof(sub_66c7680_r13, f8b0) == 0x8b0, "sub_0x66c7680 r13+0x8b0 field");
static_assert(sizeof(sub_66c7680_r13) >= 0x8b1, "sub_0x66c7680 r13 sizeof lower bound");

static_assert(offsetof(sub_66c7680_r15, f0) == 0x0, "sub_0x66c7680 r15+0x0 field");
static_assert(offsetof(sub_66c7680_r15, f10) == 0x10, "sub_0x66c7680 r15+0x10 field");
static_assert(offsetof(sub_66c7680_r15, f14) == 0x14, "sub_0x66c7680 r15+0x14 field");
static_assert(offsetof(sub_66c7680_r15, f18) == 0x18, "sub_0x66c7680 r15+0x18 field");
static_assert(offsetof(sub_66c7680_r15, f1c) == 0x1c, "sub_0x66c7680 r15+0x1c field");
static_assert(offsetof(sub_66c7680_r15, f20) == 0x20, "sub_0x66c7680 r15+0x20 field");
static_assert(offsetof(sub_66c7680_r15, f24) == 0x24, "sub_0x66c7680 r15+0x24 field");
static_assert(offsetof(sub_66c7680_r15, f28) == 0x28, "sub_0x66c7680 r15+0x28 field");
static_assert(offsetof(sub_66c7680_r15, f38) == 0x38, "sub_0x66c7680 r15+0x38 field");
static_assert(offsetof(sub_66c7680_r15, f80) == 0x80, "sub_0x66c7680 r15+0x80 field");
static_assert(sizeof(sub_66c7680_r15) >= 0x81, "sub_0x66c7680 r15 sizeof lower bound");

static_assert(offsetof(sub_66c7680_rbp, f0) == 0x0, "sub_0x66c7680 rbp+0x0 field");
static_assert(offsetof(sub_66c7680_rbp, f10) == 0x10, "sub_0x66c7680 rbp+0x10 field");
static_assert(offsetof(sub_66c7680_rbp, f20) == 0x20, "sub_0x66c7680 rbp+0x20 field");
static_assert(offsetof(sub_66c7680_rbp, f30) == 0x30, "sub_0x66c7680 rbp+0x30 field");
static_assert(offsetof(sub_66c7680_rbp, f40) == 0x40, "sub_0x66c7680 rbp+0x40 field");
static_assert(offsetof(sub_66c7680_rbp, f50) == 0x50, "sub_0x66c7680 rbp+0x50 field");
static_assert(offsetof(sub_66c7680_rbp, f60) == 0x60, "sub_0x66c7680 rbp+0x60 field");
static_assert(offsetof(sub_66c7680_rbp, f70) == 0x70, "sub_0x66c7680 rbp+0x70 field");
static_assert(offsetof(sub_66c7680_rbp, f80) == 0x80, "sub_0x66c7680 rbp+0x80 field");
static_assert(offsetof(sub_66c7680_rbp, f90) == 0x90, "sub_0x66c7680 rbp+0x90 field");
static_assert(offsetof(sub_66c7680_rbp, fa0) == 0xa0, "sub_0x66c7680 rbp+0xa0 field");
static_assert(offsetof(sub_66c7680_rbp, fa8) == 0xa8, "sub_0x66c7680 rbp+0xa8 field");
static_assert(offsetof(sub_66c7680_rbp, fb8) == 0xb8, "sub_0x66c7680 rbp+0xb8 field");
static_assert(offsetof(sub_66c7680_rbp, fc8) == 0xc8, "sub_0x66c7680 rbp+0xc8 field");
static_assert(offsetof(sub_66c7680_rbp, fd8) == 0xd8, "sub_0x66c7680 rbp+0xd8 field");
static_assert(offsetof(sub_66c7680_rbp, fe8) == 0xe8, "sub_0x66c7680 rbp+0xe8 field");
static_assert(offsetof(sub_66c7680_rbp, ff8) == 0xf8, "sub_0x66c7680 rbp+0xf8 field");
static_assert(offsetof(sub_66c7680_rbp, f108) == 0x108, "sub_0x66c7680 rbp+0x108 field");
static_assert(offsetof(sub_66c7680_rbp, f118) == 0x118, "sub_0x66c7680 rbp+0x118 field");
static_assert(offsetof(sub_66c7680_rbp, f128) == 0x128, "sub_0x66c7680 rbp+0x128 field");
static_assert(offsetof(sub_66c7680_rbp, f138) == 0x138, "sub_0x66c7680 rbp+0x138 field");
static_assert(offsetof(sub_66c7680_rbp, f148) == 0x148, "sub_0x66c7680 rbp+0x148 field");
static_assert(offsetof(sub_66c7680_rbp, f158) == 0x158, "sub_0x66c7680 rbp+0x158 field");
static_assert(offsetof(sub_66c7680_rbp, f168) == 0x168, "sub_0x66c7680 rbp+0x168 field");
static_assert(offsetof(sub_66c7680_rbp, f1e0) == 0x1e0, "sub_0x66c7680 rbp+0x1e0 field");
static_assert(offsetof(sub_66c7680_rbp, f1e8) == 0x1e8, "sub_0x66c7680 rbp+0x1e8 field");
static_assert(offsetof(sub_66c7680_rbp, f1f8) == 0x1f8, "sub_0x66c7680 rbp+0x1f8 field");
static_assert(offsetof(sub_66c7680_rbp, f200) == 0x200, "sub_0x66c7680 rbp+0x200 field");
static_assert(offsetof(sub_66c7680_rbp, f204) == 0x204, "sub_0x66c7680 rbp+0x204 field");
static_assert(offsetof(sub_66c7680_rbp, f218) == 0x218, "sub_0x66c7680 rbp+0x218 field");
static_assert(offsetof(sub_66c7680_rbp, f228) == 0x228, "sub_0x66c7680 rbp+0x228 field");
static_assert(offsetof(sub_66c7680_rbp, f238) == 0x238, "sub_0x66c7680 rbp+0x238 field");
static_assert(offsetof(sub_66c7680_rbp, f248) == 0x248, "sub_0x66c7680 rbp+0x248 field");
static_assert(offsetof(sub_66c7680_rbp, f258) == 0x258, "sub_0x66c7680 rbp+0x258 field");
static_assert(offsetof(sub_66c7680_rbp, f260) == 0x260, "sub_0x66c7680 rbp+0x260 field");
static_assert(offsetof(sub_66c7680_rbp, f270) == 0x270, "sub_0x66c7680 rbp+0x270 field");
static_assert(offsetof(sub_66c7680_rbp, f280) == 0x280, "sub_0x66c7680 rbp+0x280 field");
static_assert(offsetof(sub_66c7680_rbp, f288) == 0x288, "sub_0x66c7680 rbp+0x288 field");
static_assert(offsetof(sub_66c7680_rbp, f290) == 0x290, "sub_0x66c7680 rbp+0x290 field");
static_assert(offsetof(sub_66c7680_rbp, f298) == 0x298, "sub_0x66c7680 rbp+0x298 field");
static_assert(offsetof(sub_66c7680_rbp, f2a0) == 0x2a0, "sub_0x66c7680 rbp+0x2a0 field");
static_assert(offsetof(sub_66c7680_rbp, f2b0) == 0x2b0, "sub_0x66c7680 rbp+0x2b0 field");
static_assert(offsetof(sub_66c7680_rbp, f2b8) == 0x2b8, "sub_0x66c7680 rbp+0x2b8 field");
static_assert(offsetof(sub_66c7680_rbp, f2c0) == 0x2c0, "sub_0x66c7680 rbp+0x2c0 field");
static_assert(offsetof(sub_66c7680_rbp, f2c8) == 0x2c8, "sub_0x66c7680 rbp+0x2c8 field");
static_assert(offsetof(sub_66c7680_rbp, f2e8) == 0x2e8, "sub_0x66c7680 rbp+0x2e8 field");
static_assert(offsetof(sub_66c7680_rbp, f2f0) == 0x2f0, "sub_0x66c7680 rbp+0x2f0 field");
static_assert(offsetof(sub_66c7680_rbp, f2f8) == 0x2f8, "sub_0x66c7680 rbp+0x2f8 field");
static_assert(offsetof(sub_66c7680_rbp, f300) == 0x300, "sub_0x66c7680 rbp+0x300 field");
static_assert(offsetof(sub_66c7680_rbp, f30f) == 0x30f, "sub_0x66c7680 rbp+0x30f field");
static_assert(offsetof(sub_66c7680_rbp, f310) == 0x310, "sub_0x66c7680 rbp+0x310 field");
static_assert(offsetof(sub_66c7680_rbp, f380) == 0x380, "sub_0x66c7680 rbp+0x380 field");
static_assert(offsetof(sub_66c7680_rbp, f388) == 0x388, "sub_0x66c7680 rbp+0x388 field");
static_assert(sizeof(sub_66c7680_rbp) >= 0x38c, "sub_0x66c7680 rbp sizeof lower bound");

static_assert(offsetof(sub_66c7680_rsi, f0) == 0x0, "sub_0x66c7680 rsi+0x0 field");
static_assert(offsetof(sub_66c7680_rsi, f4) == 0x4, "sub_0x66c7680 rsi+0x4 field");
static_assert(offsetof(sub_66c7680_rsi, f8) == 0x8, "sub_0x66c7680 rsi+0x8 field");
static_assert(offsetof(sub_66c7680_rsi, fc) == 0xc, "sub_0x66c7680 rsi+0xc field");
static_assert(offsetof(sub_66c7680_rsi, f1c) == 0x1c, "sub_0x66c7680 rsi+0x1c field");
static_assert(offsetof(sub_66c7680_rsi, f20) == 0x20, "sub_0x66c7680 rsi+0x20 field");
static_assert(offsetof(sub_66c7680_rsi, f24) == 0x24, "sub_0x66c7680 rsi+0x24 field");
static_assert(offsetof(sub_66c7680_rsi, f34) == 0x34, "sub_0x66c7680 rsi+0x34 field");
static_assert(offsetof(sub_66c7680_rsi, f44) == 0x44, "sub_0x66c7680 rsi+0x44 field");
static_assert(offsetof(sub_66c7680_rsi, f68) == 0x68, "sub_0x66c7680 rsi+0x68 field");
static_assert(offsetof(sub_66c7680_rsi, f70) == 0x70, "sub_0x66c7680 rsi+0x70 field");
static_assert(offsetof(sub_66c7680_rsi, fe8) == 0xe8, "sub_0x66c7680 rsi+0xe8 field");
static_assert(offsetof(sub_66c7680_rsi, ff0) == 0xf0, "sub_0x66c7680 rsi+0xf0 field");
static_assert(offsetof(sub_66c7680_rsi, f100) == 0x100, "sub_0x66c7680 rsi+0x100 field");
static_assert(offsetof(sub_66c7680_rsi, f108) == 0x108, "sub_0x66c7680 rsi+0x108 field");
static_assert(offsetof(sub_66c7680_rsi, f10c) == 0x10c, "sub_0x66c7680 rsi+0x10c field");
static_assert(offsetof(sub_66c7680_rsi, f120) == 0x120, "sub_0x66c7680 rsi+0x120 field");
static_assert(offsetof(sub_66c7680_rsi, f130) == 0x130, "sub_0x66c7680 rsi+0x130 field");
static_assert(offsetof(sub_66c7680_rsi, f140) == 0x140, "sub_0x66c7680 rsi+0x140 field");
static_assert(offsetof(sub_66c7680_rsi, f150) == 0x150, "sub_0x66c7680 rsi+0x150 field");
static_assert(offsetof(sub_66c7680_rsi, f160) == 0x160, "sub_0x66c7680 rsi+0x160 field");
static_assert(offsetof(sub_66c7680_rsi, f168) == 0x168, "sub_0x66c7680 rsi+0x168 field");
static_assert(offsetof(sub_66c7680_rsi, f178) == 0x178, "sub_0x66c7680 rsi+0x178 field");
static_assert(offsetof(sub_66c7680_rsi, f188) == 0x188, "sub_0x66c7680 rsi+0x188 field");
static_assert(offsetof(sub_66c7680_rsi, f190) == 0x190, "sub_0x66c7680 rsi+0x190 field");
static_assert(offsetof(sub_66c7680_rsi, f198) == 0x198, "sub_0x66c7680 rsi+0x198 field");
static_assert(offsetof(sub_66c7680_rsi, f1a0) == 0x1a0, "sub_0x66c7680 rsi+0x1a0 field");
static_assert(offsetof(sub_66c7680_rsi, f1a8) == 0x1a8, "sub_0x66c7680 rsi+0x1a8 field");
static_assert(offsetof(sub_66c7680_rsi, f1b8) == 0x1b8, "sub_0x66c7680 rsi+0x1b8 field");
static_assert(sizeof(sub_66c7680_rsi) >= 0x1c0, "sub_0x66c7680 rsi sizeof lower bound");

static_assert(offsetof(sub_66c7680_rsp, f20) == 0x20, "sub_0x66c7680 rsp+0x20 field");
static_assert(offsetof(sub_66c7680_rsp, f80) == 0x80, "sub_0x66c7680 rsp+0x80 field");
static_assert(sizeof(sub_66c7680_rsp) >= 0x81, "sub_0x66c7680 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66c7680  push rbp; 0x66c7681  push r15; 0x66c7683  push r14; 0x66c7685  push r13
void sub_66c7680(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3, std::uint64_t a5, std::uint64_t a6, float a7);

} // namespace native::helpers
