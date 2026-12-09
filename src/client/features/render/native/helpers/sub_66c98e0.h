#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66c98e0, reverse-engineered from the disassembly
// of [0x66c98e0, 0x66cacd2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66c996e:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66c9cbf:R, 0x66ca5b7:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66c9913:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66c9934:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66c9971:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66c9922:R, 0x66c996b:R, 0x66c9c52:R, 0x66c9c5e:R, 0x66c9c87:R, 0x66c9d43:R, 0x66c9d73:R, 0x66c9dd9:R, 0x66c9e59:R, 0x66c9e98:R, 0x66c9f4d:R, 0x66c9f84:R, 0x66c9fd9:R, 0x66ca011:R, 0x66ca057:R, 0x66ca08d:R, 0x66ca0e2:R, 0x66ca112:R, 0x66ca158:R, 0x66ca194:R, 0x66ca1da:R, 0x66ca208:R, 0x66ca24e:R, 0x66ca28a:R, 0x66ca2d0:R, 0x66ca2fe:R, 0x66ca696:R, 0x66ca701:R, 0x66ca77c:R, 0x66ca7c5:R, 0x66ca85e:R, 0x66ca89c:R, 0x66ca8e8:R, 0x66ca926:R, 0x66ca96b:R, 0x66ca9ab:R, 0x66ca9f7:R, 0x66caa35:R, 0x66caa7a:R, 0x66caaab:R, 0x66caaf0:R, 0x66cab32:R, 0x66cab77:R, 0x66caba8:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c9c61:W, 0x66c9c69:W, 0x66c9ed3:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66c9c78:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66c9ecc:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c9f18:R, 0x66ca328:W, 0x66ca373:R, 0x66ca3b8:R, 0x66ca40b:R, 0x66ca469:R, 0x66ca48d:R, 0x66ca4d9:R, 0x66ca507:R, 0x66ca558:R, 0x66ca66e:R, 0x66ca72a:W, 0x66ca7f0:R, 0x66ca7f3:W, 0x66ca8c1:R, 0x66ca8c4:W, 0x66ca9d3:W, 0x66cabf0:R, 0x66cac32:R, 0x66cac8a:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66ca335:W, 0x66ca3ce:R, 0x66ca3ea:RW, 0x66ca46c:R, 0x66ca4dc:R, 0x66ca549:R, 0x66ca55b:R, 0x66ca72d:R, 0x66cac47:R, 0x66cac66:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66ca463:RW, 0x66ca4d3:RW, 0x66ca552:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66c9d46:R, 0x66c9d76:R, 0x66c9ddc:R, 0x66c9e5c:R, 0x66c9e9b:R, 0x66c9f1b:R, 0x66c9f50:R, 0x66c9f87:R, 0x66c9fdc:R, 0x66ca014:R, 0x66ca05a:R, 0x66ca090:R, 0x66ca0e5:R, 0x66ca115:R, 0x66ca15b:R, 0x66ca197:R, 0x66ca1dd:R, 0x66ca20b:R, 0x66ca251:R, 0x66ca28d:R, 0x66ca2d3:R, 0x66ca301:R, 0x66ca324:R, 0x66ca376:R, 0x66ca3bb:R, 0x66ca3d2:R, 0x66ca40e:R, 0x66ca490:R, 0x66ca50a:R, 0x66ca671:R, 0x66ca699:R, 0x66ca704:R, 0x66ca77f:R, 0x66ca7c8:R, 0x66ca7ea:R, 0x66ca7ed:W, 0x66ca861:R, 0x66ca89f:R, 0x66ca8eb:R, 0x66ca929:R, 0x66ca96e:R, 0x66ca9ae:R, 0x66ca9fa:R, 0x66caa38:R, 0x66caa7d:R, 0x66caaae:R, 0x66caaf3:R, 0x66cab35:R, 0x66cab7a:R, 0x66cabab:R, 0x66cabf3:R, 0x66cac35:R, 0x66cac4b:R, 0x66cac8d:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66ca7fa:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66ca802:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66ca80c:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66c9f1f:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66ca816:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66ca820:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66ca831:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66ca835:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66ca839:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66ca742:W)
    std::uint8_t pad0x81[0x177];   // +0x81..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t R  (R/W cited: 0x66ca043:R, 0x66ca074:R, 0x66ca957:R, 0x66ca98f:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t R/W  (R/W cited: 0x66ca027:R, 0x66ca03a:W, 0x66ca07c:R, 0x66ca93b:R, 0x66ca94e:W, 0x66ca997:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x66ca02e:R, 0x66ca942:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66ca144:R, 0x66ca17b:R, 0x66caa66:R, 0x66caa8f:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66ca128:R, 0x66ca13b:W, 0x66ca183:R, 0x66caa4a:R, 0x66caa5d:W, 0x66caa97:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66ca12f:R, 0x66caa51:R)
    std::uint8_t pad0x311[0x25f];   // +0x311..+0x56f padding (no observed access)
    std::uint32_t f570;   // // +0x570: std::uint32_t R  (R/W cited: 0x66ca1c6:R, 0x66ca1ef:R, 0x66caadc:R, 0x66cab16:R)
    std::uint8_t pad0x574[0x4];   // +0x574..+0x577 padding (no observed access)
    std::uint64_t f578;   // // +0x578: std::uint64_t R/W  (R/W cited: 0x66ca1aa:R, 0x66ca1bd:W, 0x66ca1f7:R, 0x66caac0:R, 0x66caad3:W, 0x66cab1e:R)
    std::uint8_t f580;   // // +0x580: std::uint8_t R  (R/W cited: 0x66ca1b1:R, 0x66caac7:R)
    std::uint8_t pad0x581[0x7];   // +0x581..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66ca39c:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66ca314:R, 0x66ca348:RW, 0x66ca396:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66ca31b:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66c9d5f:R, 0x66c9d95:R, 0x66ca660:R, 0x66ca6b8:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66c9d8f:R, 0x66ca6b2:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66c9daa:R, 0x66c9dbd:R, 0x66ca6d0:R, 0x66ca6e2:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66c9db7:R, 0x66ca6dc:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66ca0ce:R, 0x66ca0fd:R, 0x66ca9e0:R, 0x66caa1d:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66ca0a3:R, 0x66ca0bd:RW, 0x66ca0f7:R, 0x66ca9c0:R, 0x66ca9d6:RW, 0x66caa17:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66ca0aa:R, 0x66ca9c7:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x66ca23a:R, 0x66ca271:R, 0x66cab63:R, 0x66cab8c:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x66ca21e:R, 0x66ca231:W, 0x66ca279:R, 0x66cab47:R, 0x66cab5a:W, 0x66cab94:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x66ca225:R, 0x66cab4e:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66c9f39:R, 0x66c9f68:R, 0x66ca847:R, 0x66ca879:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66c9eb5:R, 0x66c9f2f:RW, 0x66c9f62:R, 0x66ca7da:R, 0x66ca83d:RW, 0x66ca873:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66c9ebc:R, 0x66ca7e1:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66c9e42:R, 0x66c9e7c:R, 0x66ca765:R, 0x66ca7a2:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66c9dee:R, 0x66c9e2e:RW, 0x66c9e76:R, 0x66ca716:R, 0x66ca754:RW, 0x66ca79c:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66c9df5:R, 0x66ca71d:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66c9d0c:R, 0x66c9d27:R, 0x66ca628:R, 0x66ca648:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66c9d21:R, 0x66ca642:R)
    std::uint8_t pad0x78c[0xfc];   // +0x78c..+0x887 padding (no observed access)
    std::uint32_t f888;   // // +0x888: std::uint32_t R  (R/W cited: 0x66ca2bc:R, 0x66ca2e5:R, 0x66cac16:R)
    std::uint8_t pad0x88c[0x4];   // +0x88c..+0x88f padding (no observed access)
    std::uint64_t f890;   // // +0x890: std::uint64_t R/W  (R/W cited: 0x66ca2a0:R, 0x66ca2b3:W, 0x66ca2ed:R, 0x66cabbd:R, 0x66cabd0:W, 0x66cac1e:R)
    std::uint8_t f898;   // // +0x898: std::uint8_t R  (R/W cited: 0x66ca2a7:R, 0x66cabc4:R)
    std::uint8_t pad0x899[0x7];   // +0x899..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66c9fc5:R, 0x66c9ffc:R, 0x66ca8d1:R, 0x66ca90e:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66c9f9a:R, 0x66c9fb4:RW, 0x66c9ff6:R, 0x66ca8b1:R, 0x66ca8c7:RW, 0x66ca908:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66c9fa1:R, 0x66ca8b8:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66c9e05:W, 0x66c9ed7:W, 0x66c9fb1:W, 0x66ca0ba:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66c9e08:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66c9ed0:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66c9ee1:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66c9eec:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66c9ef9:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c9f06:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c9f13:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c9f23:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c9f27:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c9f2b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c9e1c:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66c9d00:W, 0x66c9d38:W)
    // // +0x02: std::uint8_t W  (R/W cited: 0x66c9e8d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint8_t W  (R/W cited: 0x66c9f79:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0e: std::uint8_t W  (R/W cited: 0x66ca27f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x66c9cfc:W)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66ca107:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint8_t W  (R/W cited: 0x66c9dce:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1a: std::uint8_t W  (R/W cited: 0x66c9da6:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x66c9cf8:W)
    // // +0x2a: std::uint8_t W  (R/W cited: 0x66ca3ad:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: std::uint8_t W  (R/W cited: 0x66ca1fd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x66c9cf4:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x66c9cf0:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x66c9cec:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x66c9ce8:W, 0x66ca189:W)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] W  (R/W cited: 0x66c9ce4:W)
    // // +0x76: std::uint8_t W  (R/W cited: 0x66ca082:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0x66c9cdd:W)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x66c9cd6:W)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R/W  (R/W cited: 0x66c99f1:R, 0x66c9a48:W, 0x66c9a56:R, 0x66ca339:R, 0x66ca35c:R, 0x66ca420:R, 0x66ca637:W, 0x66ca791:W, 0x66ca8fd:W, 0x66caa0c:W, 0x66cab0f:W, 0x66cac0f:W, 0x66cac51:R, 0x66cac70:R)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x66c9a4f:W, 0x66ca621:W, 0x66ca984:W)
    // // +0xb0: std::uint8_t R/W  (R/W cited: 0x66c9a41:R, 0x66ca918:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xb2: std::uint8_t W  (R/W cited: 0x66cac24:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x66ca61a:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x66ca613:W, 0x66ca659:W)
    // // +0xca: std::uint8_t W  (R/W cited: 0x66ca7b7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xcc: std::uint8_t W  (R/W cited: 0x66ca88e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd6: std::uint8_t W  (R/W cited: 0x66cab9a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x66ca60c:W)
    // // +0xdc: std::uint8_t W  (R/W cited: 0x66caa27:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe0: std::uint8_t W  (R/W cited: 0x66ca6f3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe2: std::uint8_t W  (R/W cited: 0x66ca6c9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x66ca605:W)
    // // +0xf0: std::uint16_t R/W  (R/W cited: 0x66c9a69:W, 0x66ca0b3:R, 0x66ca0c7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xf4: std::uint8_t W  (R/W cited: 0x66cab24:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0x66ca5fe:W)
    // // +0x100: std::uint16_t R/W  (R/W cited: 0x66c9a74:W, 0x66c9faa:R, 0x66c9fbe:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x66c9a88:W, 0x66c9eae:R, 0x66ca5f7:W)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] W  (R/W cited: 0x66c9a7e:W, 0x66ca5f0:W)
    // // +0x11c: std::uint8_t R/W  (R/W cited: 0x66c9a93:W, 0x66c9eda:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x120: float[2] R/W  (R/W cited: 0x66c9a9d:W, 0x66c9ee4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x124: float R  (R/W cited: 0x66c9ef1:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f128[2];   // // +0x128: float[2] R/W  (R/W cited: 0x66c9efe:R, 0x66ca5e9:W, 0x66caa9d:W)
    // // +0x12c: float R  (R/W cited: 0x66c9f0b:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c9abe:W, 0x66c9ec5:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x130[0x8];
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x66ca5e2:W)
    // // +0x13e: std::uint8_t W  (R/W cited: 0x66ca99d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66c9ab7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] W  (R/W cited: 0x66ca5db:W)
    // // +0x14f: std::uint64_t[2] W  (R/W cited: 0x66c9ab0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] W  (R/W cited: 0x66ca5d4:W)
    // // +0x160: std::uint64_t R/W  (R/W cited: 0x66c9ac9:W, 0x66c9dfe:R, 0x66c9e3b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f168;   // // +0x168: std::uint8_t R  (R/W cited: 0x66c9ad0:R)
    std::uint8_t pad0x169[0x77];   // +0x169..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x66c9aeb:W, 0x66c9e15:R, 0x66c9e23:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] R/W  (R/W cited: 0x66c9b14:W, 0x66c9d88:R)
    double f1f8;   // // +0x1f8: double W  (R/W cited: 0x66c9b23:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x66c9afd:W, 0x66c9b2b:W)
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding (no observed access)
    std::uint64_t f204[2];   // // +0x204: std::uint64_t[2] W  (R/W cited: 0x66c9b39:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x66c9b61:W, 0x66c9ba0:W, 0x66c9bcc:W, 0x66c9d58:R)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66c9b6f:W, 0x66c9bd3:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66c9b7d:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] W  (R/W cited: 0x66c9b8b:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x66c9b40:W, 0x66c9bda:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] R/W  (R/W cited: 0x66c9bf2:W, 0x66c9ccc:R)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x66c9c0a:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66c9c18:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R/W  (R/W cited: 0x66c9c33:R, 0x66c9c55:W, 0x66c9c8a:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x66c9c91:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66c9c1f:W, 0x66c9c98:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x66c9cb3:W)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x66c9ca5:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x66c99cd:W, 0x66c99ea:R, 0x66c9a32:R, 0x66ca49e:R, 0x66ca4e8:R)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t R/W  (R/W cited: 0x66c99de:W, 0x66ca4a5:R)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x66c99c6:R, 0x66ca4ef:R)
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding (no observed access)
    void* f2e8;   // // +0x2e8: void* R  (R/W cited: 0x66c993e:R, 0x66c994a:R, 0x66c9980:R, 0x66ca518:R, 0x66ca567:R)
    void* f2f0;   // // +0x2f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 274,slot 277  (R/W cited: 0x66c9951:R, 0x66c9987:R, 0x66ca528:R)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0x66ca56e:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x66c995b:W, 0x66ca5a5:R, 0x66ca67d:W, 0x66ca69d:R, 0x66ca710:W, 0x66ca783:R, 0x66ca7d4:W, 0x66ca865:R, 0x66ca8ab:W, 0x66ca8ef:R, 0x66ca935:W, 0x66ca972:R, 0x66ca9ba:W, 0x66ca9fe:R, 0x66caa44:W, 0x66caa81:R, 0x66caaba:W, 0x66caaf7:R, 0x66cab41:W, 0x66cab7e:R, 0x66cabb7:W, 0x66cabf7:R, 0x66cac41:W, 0x66cac91:R)
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding (no observed access)
    std::uint8_t f30f;   // // +0x30f: std::uint8_t R/W  (R/W cited: 0x66c9d52:W, 0x66c9d7a:R, 0x66c9de8:W, 0x66c9e60:R, 0x66c9ea8:W, 0x66c9f54:R, 0x66c9f94:W, 0x66c9fe0:R, 0x66ca021:W, 0x66ca05e:R, 0x66ca09d:W, 0x66ca0e9:R, 0x66ca122:W, 0x66ca15f:R, 0x66ca1a4:W, 0x66ca1e1:R, 0x66ca218:W, 0x66ca255:R, 0x66ca29a:W, 0x66ca2d7:R, 0x66ca30e:W, 0x66ca37a:R, 0x66ca3c8:W, 0x66ca412:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t W  (R/W cited: 0x66c98fb:W)
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 13,slot 29,slot 32,slot 36,slot 38,slot 46,slot 49,slot 51,slot 55  (R/W cited: 0x66c990c:R)
    float f388;   // // +0x388: float R  (R/W cited: 0x66c992c:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66ca9d0:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x66c9a65:R)
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding (no observed access)
    std::uint16_t f8;   // // +0x08: std::uint16_t R  (R/W cited: 0x66c9a70:R, 0x66ca87f:R)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] R  (R/W cited: 0x66c9a84:R, 0x66ca7a8:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x66c9a7b:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66c9a8f:R, 0x66ca7f6:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    float f24[2];   // // +0x24: float[2] R  (R/W cited: 0x66c9a99:R, 0x66ca7fd:R)
    // // +0x28: float R  (R/W cited: 0x66ca807:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66ca811:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x30: float R  (R/W cited: 0x66ca81b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x2c[0x8];
    std::uint64_t f34[2];   // // +0x34: std::uint64_t[2] R  (R/W cited: 0x66c9aa4:R, 0x66ca825:R)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] R  (R/W cited: 0x66c9aa8:R, 0x66ca829:R)
    // // +0x53: std::uint64_t[2] R  (R/W cited: 0x66c9aac:R, 0x66ca82d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x66c9ac5:R, 0x66ca726:R, 0x66ca761:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66c9ad7:R, 0x66ca731:R)
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x66c9ae4:R, 0x66c9af2:W, 0x66ca73b:R, 0x66ca749:W)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R  (R/W cited: 0x66c9b0d:R, 0x66ca6ab:R)
    double f100;   // // +0x100: double R  (R/W cited: 0x66c9b1b:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x66c9b04:R)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x66c9b32:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66c9b5a:R, 0x66c9b99:R, 0x66c9bbb:R, 0x66c9bc5:W, 0x66ca5bb:R)
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c9b68:R, 0x66c9ba9:R, 0x66c9bb0:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] R  (R/W cited: 0x66c9b76:R)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66c9b84:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66c9b47:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66c9be0:R, 0x66ca5c2:R)
    // // +0x170: std::uint64_t W  (R/W cited: 0x66c9be7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R/W  (R/W cited: 0x66c9bf9:R, 0x66c9c03:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x66c9c11:R)
    std::uint8_t f190;   // // +0x190: std::uint8_t R  (R/W cited: 0x66c9c3a:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x66c9c6c:R, 0x66c9c7c:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66c9c26:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R  (R/W cited: 0x66c9cac:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x66c9c9e:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c98e0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c9938:W, 0x66cacb8:W)
    std::uint8_t pad0x24[0x4];
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66c98f3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66c98e0_rcx, f0) == 0x0, "sub_0x66c98e0 rcx+0x0 field");
static_assert(offsetof(sub_66c98e0_rcx, f10) == 0x10, "sub_0x66c98e0 rcx+0x10 field");
static_assert(sizeof(sub_66c98e0_rcx) >= 0x11, "sub_0x66c98e0 rcx sizeof lower bound");

static_assert(offsetof(sub_66c98e0_rdx, f0) == 0x0, "sub_0x66c98e0 rdx+0x0 field");
static_assert(offsetof(sub_66c98e0_rdx, f8) == 0x8, "sub_0x66c98e0 rdx+0x8 field");
static_assert(offsetof(sub_66c98e0_rdx, f48) == 0x48, "sub_0x66c98e0 rdx+0x48 field");
static_assert(sizeof(sub_66c98e0_rdx) >= 0x50, "sub_0x66c98e0 rdx sizeof lower bound");

static_assert(offsetof(sub_66c98e0_r8, f0) == 0x0, "sub_0x66c98e0 r8+0x0 field");
static_assert(sizeof(sub_66c98e0_r8) >= 0x10, "sub_0x66c98e0 r8 sizeof lower bound");

static_assert(offsetof(sub_66c98e0_r12, f0) == 0x0, "sub_0x66c98e0 r12+0x0 field");
static_assert(offsetof(sub_66c98e0_r12, f10) == 0x10, "sub_0x66c98e0 r12+0x10 field");
static_assert(sizeof(sub_66c98e0_r12) >= 0x14, "sub_0x66c98e0 r12 sizeof lower bound");

static_assert(offsetof(sub_66c98e0_r13, f0) == 0x0, "sub_0x66c98e0 r13+0x0 field");
static_assert(offsetof(sub_66c98e0_r13, f10) == 0x10, "sub_0x66c98e0 r13+0x10 field");
static_assert(offsetof(sub_66c98e0_r13, f20) == 0x20, "sub_0x66c98e0 r13+0x20 field");
static_assert(offsetof(sub_66c98e0_r13, f24) == 0x24, "sub_0x66c98e0 r13+0x24 field");
static_assert(offsetof(sub_66c98e0_r13, f28) == 0x28, "sub_0x66c98e0 r13+0x28 field");
static_assert(offsetof(sub_66c98e0_r13, f38) == 0x38, "sub_0x66c98e0 r13+0x38 field");
static_assert(offsetof(sub_66c98e0_r13, f80) == 0x80, "sub_0x66c98e0 r13+0x80 field");
static_assert(offsetof(sub_66c98e0_r13, f1f8) == 0x1f8, "sub_0x66c98e0 r13+0x1f8 field");
static_assert(offsetof(sub_66c98e0_r13, f200) == 0x200, "sub_0x66c98e0 r13+0x200 field");
static_assert(offsetof(sub_66c98e0_r13, f208) == 0x208, "sub_0x66c98e0 r13+0x208 field");
static_assert(offsetof(sub_66c98e0_r13, f300) == 0x300, "sub_0x66c98e0 r13+0x300 field");
static_assert(offsetof(sub_66c98e0_r13, f308) == 0x308, "sub_0x66c98e0 r13+0x308 field");
static_assert(offsetof(sub_66c98e0_r13, f310) == 0x310, "sub_0x66c98e0 r13+0x310 field");
static_assert(offsetof(sub_66c98e0_r13, f570) == 0x570, "sub_0x66c98e0 r13+0x570 field");
static_assert(offsetof(sub_66c98e0_r13, f578) == 0x578, "sub_0x66c98e0 r13+0x578 field");
static_assert(offsetof(sub_66c98e0_r13, f580) == 0x580, "sub_0x66c98e0 r13+0x580 field");
static_assert(offsetof(sub_66c98e0_r13, f588) == 0x588, "sub_0x66c98e0 r13+0x588 field");
static_assert(offsetof(sub_66c98e0_r13, f590) == 0x590, "sub_0x66c98e0 r13+0x590 field");
static_assert(offsetof(sub_66c98e0_r13, f598) == 0x598, "sub_0x66c98e0 r13+0x598 field");
static_assert(offsetof(sub_66c98e0_r13, f648) == 0x648, "sub_0x66c98e0 r13+0x648 field");
static_assert(offsetof(sub_66c98e0_r13, f650) == 0x650, "sub_0x66c98e0 r13+0x650 field");
static_assert(offsetof(sub_66c98e0_r13, f660) == 0x660, "sub_0x66c98e0 r13+0x660 field");
static_assert(offsetof(sub_66c98e0_r13, f668) == 0x668, "sub_0x66c98e0 r13+0x668 field");
static_assert(offsetof(sub_66c98e0_r13, f690) == 0x690, "sub_0x66c98e0 r13+0x690 field");
static_assert(offsetof(sub_66c98e0_r13, f698) == 0x698, "sub_0x66c98e0 r13+0x698 field");
static_assert(offsetof(sub_66c98e0_r13, f6a0) == 0x6a0, "sub_0x66c98e0 r13+0x6a0 field");
static_assert(offsetof(sub_66c98e0_r13, f6d8) == 0x6d8, "sub_0x66c98e0 r13+0x6d8 field");
static_assert(offsetof(sub_66c98e0_r13, f6e0) == 0x6e0, "sub_0x66c98e0 r13+0x6e0 field");
static_assert(offsetof(sub_66c98e0_r13, f6e8) == 0x6e8, "sub_0x66c98e0 r13+0x6e8 field");
static_assert(offsetof(sub_66c98e0_r13, f750) == 0x750, "sub_0x66c98e0 r13+0x750 field");
static_assert(offsetof(sub_66c98e0_r13, f758) == 0x758, "sub_0x66c98e0 r13+0x758 field");
static_assert(offsetof(sub_66c98e0_r13, f760) == 0x760, "sub_0x66c98e0 r13+0x760 field");
static_assert(offsetof(sub_66c98e0_r13, f768) == 0x768, "sub_0x66c98e0 r13+0x768 field");
static_assert(offsetof(sub_66c98e0_r13, f770) == 0x770, "sub_0x66c98e0 r13+0x770 field");
static_assert(offsetof(sub_66c98e0_r13, f778) == 0x778, "sub_0x66c98e0 r13+0x778 field");
static_assert(offsetof(sub_66c98e0_r13, f780) == 0x780, "sub_0x66c98e0 r13+0x780 field");
static_assert(offsetof(sub_66c98e0_r13, f788) == 0x788, "sub_0x66c98e0 r13+0x788 field");
static_assert(offsetof(sub_66c98e0_r13, f888) == 0x888, "sub_0x66c98e0 r13+0x888 field");
static_assert(offsetof(sub_66c98e0_r13, f890) == 0x890, "sub_0x66c98e0 r13+0x890 field");
static_assert(offsetof(sub_66c98e0_r13, f898) == 0x898, "sub_0x66c98e0 r13+0x898 field");
static_assert(offsetof(sub_66c98e0_r13, f8a0) == 0x8a0, "sub_0x66c98e0 r13+0x8a0 field");
static_assert(offsetof(sub_66c98e0_r13, f8a8) == 0x8a8, "sub_0x66c98e0 r13+0x8a8 field");
static_assert(offsetof(sub_66c98e0_r13, f8b0) == 0x8b0, "sub_0x66c98e0 r13+0x8b0 field");
static_assert(sizeof(sub_66c98e0_r13) >= 0x8b1, "sub_0x66c98e0 r13 sizeof lower bound");

static_assert(offsetof(sub_66c98e0_r15, f0) == 0x0, "sub_0x66c98e0 r15+0x0 field");
static_assert(offsetof(sub_66c98e0_r15, f10) == 0x10, "sub_0x66c98e0 r15+0x10 field");
static_assert(offsetof(sub_66c98e0_r15, f14) == 0x14, "sub_0x66c98e0 r15+0x14 field");
static_assert(offsetof(sub_66c98e0_r15, f18) == 0x18, "sub_0x66c98e0 r15+0x18 field");
static_assert(offsetof(sub_66c98e0_r15, f1c) == 0x1c, "sub_0x66c98e0 r15+0x1c field");
static_assert(offsetof(sub_66c98e0_r15, f20) == 0x20, "sub_0x66c98e0 r15+0x20 field");
static_assert(offsetof(sub_66c98e0_r15, f24) == 0x24, "sub_0x66c98e0 r15+0x24 field");
static_assert(offsetof(sub_66c98e0_r15, f28) == 0x28, "sub_0x66c98e0 r15+0x28 field");
static_assert(offsetof(sub_66c98e0_r15, f38) == 0x38, "sub_0x66c98e0 r15+0x38 field");
static_assert(offsetof(sub_66c98e0_r15, f80) == 0x80, "sub_0x66c98e0 r15+0x80 field");
static_assert(sizeof(sub_66c98e0_r15) >= 0x81, "sub_0x66c98e0 r15 sizeof lower bound");

static_assert(offsetof(sub_66c98e0_rbp, f0) == 0x0, "sub_0x66c98e0 rbp+0x0 field");
static_assert(offsetof(sub_66c98e0_rbp, f10) == 0x10, "sub_0x66c98e0 rbp+0x10 field");
static_assert(offsetof(sub_66c98e0_rbp, f20) == 0x20, "sub_0x66c98e0 rbp+0x20 field");
static_assert(offsetof(sub_66c98e0_rbp, f30) == 0x30, "sub_0x66c98e0 rbp+0x30 field");
static_assert(offsetof(sub_66c98e0_rbp, f40) == 0x40, "sub_0x66c98e0 rbp+0x40 field");
static_assert(offsetof(sub_66c98e0_rbp, f50) == 0x50, "sub_0x66c98e0 rbp+0x50 field");
static_assert(offsetof(sub_66c98e0_rbp, f60) == 0x60, "sub_0x66c98e0 rbp+0x60 field");
static_assert(offsetof(sub_66c98e0_rbp, f70) == 0x70, "sub_0x66c98e0 rbp+0x70 field");
static_assert(offsetof(sub_66c98e0_rbp, f80) == 0x80, "sub_0x66c98e0 rbp+0x80 field");
static_assert(offsetof(sub_66c98e0_rbp, f90) == 0x90, "sub_0x66c98e0 rbp+0x90 field");
static_assert(offsetof(sub_66c98e0_rbp, fa0) == 0xa0, "sub_0x66c98e0 rbp+0xa0 field");
static_assert(offsetof(sub_66c98e0_rbp, fa8) == 0xa8, "sub_0x66c98e0 rbp+0xa8 field");
static_assert(offsetof(sub_66c98e0_rbp, fb8) == 0xb8, "sub_0x66c98e0 rbp+0xb8 field");
static_assert(offsetof(sub_66c98e0_rbp, fc8) == 0xc8, "sub_0x66c98e0 rbp+0xc8 field");
static_assert(offsetof(sub_66c98e0_rbp, fd8) == 0xd8, "sub_0x66c98e0 rbp+0xd8 field");
static_assert(offsetof(sub_66c98e0_rbp, fe8) == 0xe8, "sub_0x66c98e0 rbp+0xe8 field");
static_assert(offsetof(sub_66c98e0_rbp, ff8) == 0xf8, "sub_0x66c98e0 rbp+0xf8 field");
static_assert(offsetof(sub_66c98e0_rbp, f108) == 0x108, "sub_0x66c98e0 rbp+0x108 field");
static_assert(offsetof(sub_66c98e0_rbp, f118) == 0x118, "sub_0x66c98e0 rbp+0x118 field");
static_assert(offsetof(sub_66c98e0_rbp, f128) == 0x128, "sub_0x66c98e0 rbp+0x128 field");
static_assert(offsetof(sub_66c98e0_rbp, f138) == 0x138, "sub_0x66c98e0 rbp+0x138 field");
static_assert(offsetof(sub_66c98e0_rbp, f148) == 0x148, "sub_0x66c98e0 rbp+0x148 field");
static_assert(offsetof(sub_66c98e0_rbp, f158) == 0x158, "sub_0x66c98e0 rbp+0x158 field");
static_assert(offsetof(sub_66c98e0_rbp, f168) == 0x168, "sub_0x66c98e0 rbp+0x168 field");
static_assert(offsetof(sub_66c98e0_rbp, f1e0) == 0x1e0, "sub_0x66c98e0 rbp+0x1e0 field");
static_assert(offsetof(sub_66c98e0_rbp, f1e8) == 0x1e8, "sub_0x66c98e0 rbp+0x1e8 field");
static_assert(offsetof(sub_66c98e0_rbp, f1f8) == 0x1f8, "sub_0x66c98e0 rbp+0x1f8 field");
static_assert(offsetof(sub_66c98e0_rbp, f200) == 0x200, "sub_0x66c98e0 rbp+0x200 field");
static_assert(offsetof(sub_66c98e0_rbp, f204) == 0x204, "sub_0x66c98e0 rbp+0x204 field");
static_assert(offsetof(sub_66c98e0_rbp, f218) == 0x218, "sub_0x66c98e0 rbp+0x218 field");
static_assert(offsetof(sub_66c98e0_rbp, f228) == 0x228, "sub_0x66c98e0 rbp+0x228 field");
static_assert(offsetof(sub_66c98e0_rbp, f238) == 0x238, "sub_0x66c98e0 rbp+0x238 field");
static_assert(offsetof(sub_66c98e0_rbp, f248) == 0x248, "sub_0x66c98e0 rbp+0x248 field");
static_assert(offsetof(sub_66c98e0_rbp, f258) == 0x258, "sub_0x66c98e0 rbp+0x258 field");
static_assert(offsetof(sub_66c98e0_rbp, f260) == 0x260, "sub_0x66c98e0 rbp+0x260 field");
static_assert(offsetof(sub_66c98e0_rbp, f270) == 0x270, "sub_0x66c98e0 rbp+0x270 field");
static_assert(offsetof(sub_66c98e0_rbp, f280) == 0x280, "sub_0x66c98e0 rbp+0x280 field");
static_assert(offsetof(sub_66c98e0_rbp, f288) == 0x288, "sub_0x66c98e0 rbp+0x288 field");
static_assert(offsetof(sub_66c98e0_rbp, f290) == 0x290, "sub_0x66c98e0 rbp+0x290 field");
static_assert(offsetof(sub_66c98e0_rbp, f298) == 0x298, "sub_0x66c98e0 rbp+0x298 field");
static_assert(offsetof(sub_66c98e0_rbp, f2a0) == 0x2a0, "sub_0x66c98e0 rbp+0x2a0 field");
static_assert(offsetof(sub_66c98e0_rbp, f2b0) == 0x2b0, "sub_0x66c98e0 rbp+0x2b0 field");
static_assert(offsetof(sub_66c98e0_rbp, f2b8) == 0x2b8, "sub_0x66c98e0 rbp+0x2b8 field");
static_assert(offsetof(sub_66c98e0_rbp, f2c0) == 0x2c0, "sub_0x66c98e0 rbp+0x2c0 field");
static_assert(offsetof(sub_66c98e0_rbp, f2c8) == 0x2c8, "sub_0x66c98e0 rbp+0x2c8 field");
static_assert(offsetof(sub_66c98e0_rbp, f2e8) == 0x2e8, "sub_0x66c98e0 rbp+0x2e8 field");
static_assert(offsetof(sub_66c98e0_rbp, f2f0) == 0x2f0, "sub_0x66c98e0 rbp+0x2f0 field");
static_assert(offsetof(sub_66c98e0_rbp, f2f8) == 0x2f8, "sub_0x66c98e0 rbp+0x2f8 field");
static_assert(offsetof(sub_66c98e0_rbp, f300) == 0x300, "sub_0x66c98e0 rbp+0x300 field");
static_assert(offsetof(sub_66c98e0_rbp, f30f) == 0x30f, "sub_0x66c98e0 rbp+0x30f field");
static_assert(offsetof(sub_66c98e0_rbp, f310) == 0x310, "sub_0x66c98e0 rbp+0x310 field");
static_assert(offsetof(sub_66c98e0_rbp, f380) == 0x380, "sub_0x66c98e0 rbp+0x380 field");
static_assert(offsetof(sub_66c98e0_rbp, f388) == 0x388, "sub_0x66c98e0 rbp+0x388 field");
static_assert(sizeof(sub_66c98e0_rbp) >= 0x38c, "sub_0x66c98e0 rbp sizeof lower bound");

static_assert(offsetof(sub_66c98e0_rsi, f0) == 0x0, "sub_0x66c98e0 rsi+0x0 field");
static_assert(offsetof(sub_66c98e0_rsi, f4) == 0x4, "sub_0x66c98e0 rsi+0x4 field");
static_assert(offsetof(sub_66c98e0_rsi, f8) == 0x8, "sub_0x66c98e0 rsi+0x8 field");
static_assert(offsetof(sub_66c98e0_rsi, fc) == 0xc, "sub_0x66c98e0 rsi+0xc field");
static_assert(offsetof(sub_66c98e0_rsi, f1c) == 0x1c, "sub_0x66c98e0 rsi+0x1c field");
static_assert(offsetof(sub_66c98e0_rsi, f20) == 0x20, "sub_0x66c98e0 rsi+0x20 field");
static_assert(offsetof(sub_66c98e0_rsi, f24) == 0x24, "sub_0x66c98e0 rsi+0x24 field");
static_assert(offsetof(sub_66c98e0_rsi, f34) == 0x34, "sub_0x66c98e0 rsi+0x34 field");
static_assert(offsetof(sub_66c98e0_rsi, f44) == 0x44, "sub_0x66c98e0 rsi+0x44 field");
static_assert(offsetof(sub_66c98e0_rsi, f68) == 0x68, "sub_0x66c98e0 rsi+0x68 field");
static_assert(offsetof(sub_66c98e0_rsi, f70) == 0x70, "sub_0x66c98e0 rsi+0x70 field");
static_assert(offsetof(sub_66c98e0_rsi, fe8) == 0xe8, "sub_0x66c98e0 rsi+0xe8 field");
static_assert(offsetof(sub_66c98e0_rsi, ff0) == 0xf0, "sub_0x66c98e0 rsi+0xf0 field");
static_assert(offsetof(sub_66c98e0_rsi, f100) == 0x100, "sub_0x66c98e0 rsi+0x100 field");
static_assert(offsetof(sub_66c98e0_rsi, f108) == 0x108, "sub_0x66c98e0 rsi+0x108 field");
static_assert(offsetof(sub_66c98e0_rsi, f10c) == 0x10c, "sub_0x66c98e0 rsi+0x10c field");
static_assert(offsetof(sub_66c98e0_rsi, f120) == 0x120, "sub_0x66c98e0 rsi+0x120 field");
static_assert(offsetof(sub_66c98e0_rsi, f130) == 0x130, "sub_0x66c98e0 rsi+0x130 field");
static_assert(offsetof(sub_66c98e0_rsi, f140) == 0x140, "sub_0x66c98e0 rsi+0x140 field");
static_assert(offsetof(sub_66c98e0_rsi, f150) == 0x150, "sub_0x66c98e0 rsi+0x150 field");
static_assert(offsetof(sub_66c98e0_rsi, f160) == 0x160, "sub_0x66c98e0 rsi+0x160 field");
static_assert(offsetof(sub_66c98e0_rsi, f168) == 0x168, "sub_0x66c98e0 rsi+0x168 field");
static_assert(offsetof(sub_66c98e0_rsi, f178) == 0x178, "sub_0x66c98e0 rsi+0x178 field");
static_assert(offsetof(sub_66c98e0_rsi, f188) == 0x188, "sub_0x66c98e0 rsi+0x188 field");
static_assert(offsetof(sub_66c98e0_rsi, f190) == 0x190, "sub_0x66c98e0 rsi+0x190 field");
static_assert(offsetof(sub_66c98e0_rsi, f198) == 0x198, "sub_0x66c98e0 rsi+0x198 field");
static_assert(offsetof(sub_66c98e0_rsi, f1a0) == 0x1a0, "sub_0x66c98e0 rsi+0x1a0 field");
static_assert(offsetof(sub_66c98e0_rsi, f1a8) == 0x1a8, "sub_0x66c98e0 rsi+0x1a8 field");
static_assert(offsetof(sub_66c98e0_rsi, f1b8) == 0x1b8, "sub_0x66c98e0 rsi+0x1b8 field");
static_assert(sizeof(sub_66c98e0_rsi) >= 0x1c0, "sub_0x66c98e0 rsi sizeof lower bound");

static_assert(offsetof(sub_66c98e0_rsp, f20) == 0x20, "sub_0x66c98e0 rsp+0x20 field");
static_assert(offsetof(sub_66c98e0_rsp, f80) == 0x80, "sub_0x66c98e0 rsp+0x80 field");
static_assert(sizeof(sub_66c98e0_rsp) >= 0x81, "sub_0x66c98e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66c98e0  push rbp; 0x66c98e1  push r15; 0x66c98e3  push r14; 0x66c98e5  push r13
void sub_66c98e0(std::uint64_t a1, std::uint64_t a2, std::uint64_t a3,
                 std::uint64_t a4, std::uint64_t a5, float a6);

} // namespace native::helpers
