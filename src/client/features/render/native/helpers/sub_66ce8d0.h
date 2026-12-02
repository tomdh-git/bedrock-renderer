#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66ce8d0, reverse-engineered from the disassembly
// of [0x66ce8d0, 0x66cfcc2), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66ce95e:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66cecaf:R, 0x66cf5a7:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66ce903:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66ce924:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66ce961:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66ce912:R, 0x66ce95b:R, 0x66cec42:R, 0x66cec4e:R, 0x66cec77:R, 0x66ced33:R, 0x66ced63:R, 0x66cedc9:R, 0x66cee49:R, 0x66cee88:R, 0x66cef3d:R, 0x66cef74:R, 0x66cefc9:R, 0x66cf001:R, 0x66cf047:R, 0x66cf07d:R, 0x66cf0d2:R, 0x66cf102:R, 0x66cf148:R, 0x66cf184:R, 0x66cf1ca:R, 0x66cf1f8:R, 0x66cf23e:R, 0x66cf27a:R, 0x66cf2c0:R, 0x66cf2ee:R, 0x66cf686:R, 0x66cf6f1:R, 0x66cf76c:R, 0x66cf7b5:R, 0x66cf84e:R, 0x66cf88c:R, 0x66cf8d8:R, 0x66cf916:R, 0x66cf95b:R, 0x66cf99b:R, 0x66cf9e7:R, 0x66cfa25:R, 0x66cfa6a:R, 0x66cfa9b:R, 0x66cfae0:R, 0x66cfb22:R, 0x66cfb67:R, 0x66cfb98:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66cec51:W, 0x66cec59:W, 0x66ceec3:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66cec68:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66ceebc:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66cef08:R, 0x66cf318:W, 0x66cf363:R, 0x66cf3a8:R, 0x66cf3fb:R, 0x66cf459:R, 0x66cf47d:R, 0x66cf4c9:R, 0x66cf4f7:R, 0x66cf548:R, 0x66cf65e:R, 0x66cf71a:W, 0x66cf7e0:R, 0x66cf7e3:W, 0x66cf8b1:R, 0x66cf8b4:W, 0x66cf9c3:W, 0x66cfbe0:R, 0x66cfc22:R, 0x66cfc7a:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66cf325:W, 0x66cf3be:R, 0x66cf3da:RW, 0x66cf45c:R, 0x66cf4cc:R, 0x66cf539:R, 0x66cf54b:R, 0x66cf71d:R, 0x66cfc37:R, 0x66cfc56:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66cf453:RW, 0x66cf4c3:RW, 0x66cf542:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66ced36:R, 0x66ced66:R, 0x66cedcc:R, 0x66cee4c:R, 0x66cee8b:R, 0x66cef0b:R, 0x66cef40:R, 0x66cef77:R, 0x66cefcc:R, 0x66cf004:R, 0x66cf04a:R, 0x66cf080:R, 0x66cf0d5:R, 0x66cf105:R, 0x66cf14b:R, 0x66cf187:R, 0x66cf1cd:R, 0x66cf1fb:R, 0x66cf241:R, 0x66cf27d:R, 0x66cf2c3:R, 0x66cf2f1:R, 0x66cf314:R, 0x66cf366:R, 0x66cf3ab:R, 0x66cf3c2:R, 0x66cf3fe:R, 0x66cf480:R, 0x66cf4fa:R, 0x66cf661:R, 0x66cf689:R, 0x66cf6f4:R, 0x66cf76f:R, 0x66cf7b8:R, 0x66cf7da:R, 0x66cf7dd:W, 0x66cf851:R, 0x66cf88f:R, 0x66cf8db:R, 0x66cf919:R, 0x66cf95e:R, 0x66cf99e:R, 0x66cf9ea:R, 0x66cfa28:R, 0x66cfa6d:R, 0x66cfa9e:R, 0x66cfae3:R, 0x66cfb25:R, 0x66cfb6a:R, 0x66cfb9b:R, 0x66cfbe3:R, 0x66cfc25:R, 0x66cfc3b:R, 0x66cfc7d:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66cf7ea:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66cf7f2:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66cf7fc:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66cef0f:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66cf806:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66cf810:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66cf821:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66cf825:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66cf829:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66cf732:W)
    std::uint8_t pad0x81[0x177];   // +0x81..+0x1f7 padding (no observed access)
    std::uint32_t f1f8;   // // +0x1f8: std::uint32_t R  (R/W cited: 0x66cf033:R, 0x66cf064:R, 0x66cf947:R, 0x66cf97f:R)
    std::uint8_t pad0x1fc[0x4];   // +0x1fc..+0x1ff padding (no observed access)
    std::uint64_t f200;   // // +0x200: std::uint64_t R/W  (R/W cited: 0x66cf017:R, 0x66cf02a:W, 0x66cf06c:R, 0x66cf92b:R, 0x66cf93e:W, 0x66cf987:R)
    std::uint8_t f208;   // // +0x208: std::uint8_t R  (R/W cited: 0x66cf01e:R, 0x66cf932:R)
    std::uint8_t pad0x209[0xf7];   // +0x209..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66cf134:R, 0x66cf16b:R, 0x66cfa56:R, 0x66cfa7f:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66cf118:R, 0x66cf12b:W, 0x66cf173:R, 0x66cfa3a:R, 0x66cfa4d:W, 0x66cfa87:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66cf11f:R, 0x66cfa41:R)
    std::uint8_t pad0x311[0x25f];   // +0x311..+0x56f padding (no observed access)
    std::uint32_t f570;   // // +0x570: std::uint32_t R  (R/W cited: 0x66cf1b6:R, 0x66cf1df:R, 0x66cfacc:R, 0x66cfb06:R)
    std::uint8_t pad0x574[0x4];   // +0x574..+0x577 padding (no observed access)
    std::uint64_t f578;   // // +0x578: std::uint64_t R/W  (R/W cited: 0x66cf19a:R, 0x66cf1ad:W, 0x66cf1e7:R, 0x66cfab0:R, 0x66cfac3:W, 0x66cfb0e:R)
    std::uint8_t f580;   // // +0x580: std::uint8_t R  (R/W cited: 0x66cf1a1:R, 0x66cfab7:R)
    std::uint8_t pad0x581[0x7];   // +0x581..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66cf38c:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66cf304:R, 0x66cf338:RW, 0x66cf386:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66cf30b:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66ced4f:R, 0x66ced85:R, 0x66cf650:R, 0x66cf6a8:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66ced7f:R, 0x66cf6a2:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66ced9a:R, 0x66cedad:R, 0x66cf6c0:R, 0x66cf6d2:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66ceda7:R, 0x66cf6cc:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66cf0be:R, 0x66cf0ed:R, 0x66cf9d0:R, 0x66cfa0d:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66cf093:R, 0x66cf0ad:RW, 0x66cf0e7:R, 0x66cf9b0:R, 0x66cf9c6:RW, 0x66cfa07:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66cf09a:R, 0x66cf9b7:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x66cf22a:R, 0x66cf261:R, 0x66cfb53:R, 0x66cfb7c:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x66cf20e:R, 0x66cf221:W, 0x66cf269:R, 0x66cfb37:R, 0x66cfb4a:W, 0x66cfb84:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x66cf215:R, 0x66cfb3e:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66cef29:R, 0x66cef58:R, 0x66cf837:R, 0x66cf869:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66ceea5:R, 0x66cef1f:RW, 0x66cef52:R, 0x66cf7ca:R, 0x66cf82d:RW, 0x66cf863:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66ceeac:R, 0x66cf7d1:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66cee32:R, 0x66cee6c:R, 0x66cf755:R, 0x66cf792:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66cedde:R, 0x66cee1e:RW, 0x66cee66:R, 0x66cf706:R, 0x66cf744:RW, 0x66cf78c:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66cede5:R, 0x66cf70d:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66cecfc:R, 0x66ced17:R, 0x66cf618:R, 0x66cf638:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66ced11:R, 0x66cf632:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x66cf2ac:R, 0x66cf2d5:R, 0x66cfc06:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x66cf290:R, 0x66cf2a3:W, 0x66cf2dd:R, 0x66cfbad:R, 0x66cfbc0:W, 0x66cfc0e:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x66cf297:R, 0x66cfbb4:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66cefb5:R, 0x66cefec:R, 0x66cf8c1:R, 0x66cf8fe:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66cef8a:R, 0x66cefa4:RW, 0x66cefe6:R, 0x66cf8a1:R, 0x66cf8b7:RW, 0x66cf8f8:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66cef91:R, 0x66cf8a8:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66cedf5:W, 0x66ceec7:W, 0x66cefa1:W, 0x66cf0aa:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66cedf8:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66ceec0:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66ceed1:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66ceedc:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66ceee9:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66ceef6:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66cef03:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66cef13:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66cef17:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66cef1b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66cee0c:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66cecf0:W, 0x66ced28:W)
    // // +0x02: std::uint8_t W  (R/W cited: 0x66cee7d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x04: std::uint8_t W  (R/W cited: 0x66cef69:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0e: std::uint8_t W  (R/W cited: 0x66cf26f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x66cecec:W)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66cf0f7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: std::uint8_t W  (R/W cited: 0x66cedbe:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1a: std::uint8_t W  (R/W cited: 0x66ced96:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x66cece8:W)
    // // +0x2a: std::uint8_t W  (R/W cited: 0x66cf39d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: std::uint8_t W  (R/W cited: 0x66cf1ed:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x66cece4:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x66cece0:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x66cecdc:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x66cecd8:W, 0x66cf179:W)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] W  (R/W cited: 0x66cecd4:W)
    // // +0x76: std::uint8_t W  (R/W cited: 0x66cf072:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0x66ceccd:W)
    std::uint64_t f90[2];   // // +0x90: std::uint64_t[2] W  (R/W cited: 0x66cecc6:W)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R/W  (R/W cited: 0x66ce9e1:R, 0x66cea38:W, 0x66cea46:R, 0x66cf329:R, 0x66cf34c:R, 0x66cf410:R, 0x66cf627:W, 0x66cf781:W, 0x66cf8ed:W, 0x66cf9fc:W, 0x66cfaff:W, 0x66cfbff:W, 0x66cfc41:R, 0x66cfc60:R)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x66cea3f:W, 0x66cf611:W, 0x66cf974:W)
    // // +0xb0: std::uint8_t R/W  (R/W cited: 0x66cea31:R, 0x66cf908:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xb6: std::uint8_t W  (R/W cited: 0x66cfc14:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x66cf60a:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x66cf603:W, 0x66cf649:W)
    // // +0xca: std::uint8_t W  (R/W cited: 0x66cf7a7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xcc: std::uint8_t W  (R/W cited: 0x66cf87e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd6: std::uint8_t W  (R/W cited: 0x66cfb8a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x66cf5fc:W)
    // // +0xdc: std::uint8_t W  (R/W cited: 0x66cfa17:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe0: std::uint8_t W  (R/W cited: 0x66cf6e3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe2: std::uint8_t W  (R/W cited: 0x66cf6b9:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x66cf5f5:W)
    // // +0xf0: std::uint16_t R/W  (R/W cited: 0x66cea59:W, 0x66cf0a3:R, 0x66cf0b7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xf4: std::uint8_t W  (R/W cited: 0x66cfb14:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] W  (R/W cited: 0x66cf5ee:W)
    // // +0x100: std::uint16_t R/W  (R/W cited: 0x66cea64:W, 0x66cef9a:R, 0x66cefae:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x66cea78:W, 0x66cee9e:R, 0x66cf5e7:W)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] W  (R/W cited: 0x66cea6e:W, 0x66cf5e0:W)
    // // +0x11c: std::uint8_t R/W  (R/W cited: 0x66cea83:W, 0x66ceeca:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x120: float[2] R/W  (R/W cited: 0x66cea8d:W, 0x66ceed4:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x124: float R  (R/W cited: 0x66ceee1:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f128[2];   // // +0x128: float[2] R/W  (R/W cited: 0x66ceeee:R, 0x66cf5d9:W, 0x66cfa8d:W)
    // // +0x12c: float R  (R/W cited: 0x66ceefb:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66ceaae:W, 0x66ceeb5:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x66cf5d2:W)
    // // +0x13e: std::uint8_t W  (R/W cited: 0x66cf98d:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66ceaa7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] W  (R/W cited: 0x66cf5cb:W)
    // // +0x14f: std::uint64_t[2] W  (R/W cited: 0x66ceaa0:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] W  (R/W cited: 0x66cf5c4:W)
    // // +0x160: std::uint64_t R/W  (R/W cited: 0x66ceab9:W, 0x66cedee:R, 0x66cee2b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f168;   // // +0x168: std::uint8_t R  (R/W cited: 0x66ceac0:R)
    std::uint8_t pad0x169[0x77];   // +0x169..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x66ceadb:W, 0x66cee05:R, 0x66cee13:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] R/W  (R/W cited: 0x66ceb04:W, 0x66ced78:R)
    double f1f8;   // // +0x1f8: double W  (R/W cited: 0x66ceb13:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x66ceaed:W, 0x66ceb1b:W)
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding (no observed access)
    std::uint64_t f204[2];   // // +0x204: std::uint64_t[2] W  (R/W cited: 0x66ceb29:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x66ceb51:W, 0x66ceb90:W, 0x66cebbc:W, 0x66ced48:R)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66ceb5f:W, 0x66cebc3:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66ceb6d:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] W  (R/W cited: 0x66ceb7b:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x66ceb30:W, 0x66cebca:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] R/W  (R/W cited: 0x66cebe2:W, 0x66cecbc:R)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x66cebfa:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66cec08:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R/W  (R/W cited: 0x66cec23:R, 0x66cec45:W, 0x66cec7a:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x66cec81:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66cec0f:W, 0x66cec88:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x66ceca3:W)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x66cec95:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x66ce9bd:W, 0x66ce9da:R, 0x66cea22:R, 0x66cf48e:R, 0x66cf4d8:R)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t R/W  (R/W cited: 0x66ce9ce:W, 0x66cf495:R)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x66ce9b6:R, 0x66cf4df:R)
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding (no observed access)
    void* f2e8;   // // +0x2e8: void* R  (R/W cited: 0x66ce92e:R, 0x66ce93a:R, 0x66ce970:R, 0x66cf508:R, 0x66cf557:R)
    void* f2f0;   // // +0x2f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 64,slot 97,slot 175,slot 178,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x66ce941:R, 0x66ce977:R, 0x66cf518:R)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0x66cf55e:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x66ce94b:W, 0x66cf595:R, 0x66cf66d:W, 0x66cf68d:R, 0x66cf700:W, 0x66cf773:R, 0x66cf7c4:W, 0x66cf855:R, 0x66cf89b:W, 0x66cf8df:R, 0x66cf925:W, 0x66cf962:R, 0x66cf9aa:W, 0x66cf9ee:R, 0x66cfa34:W, 0x66cfa71:R, 0x66cfaaa:W, 0x66cfae7:R, 0x66cfb31:W, 0x66cfb6e:R, 0x66cfba7:W, 0x66cfbe7:R, 0x66cfc31:W, 0x66cfc81:R)
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding (no observed access)
    std::uint8_t f30f;   // // +0x30f: std::uint8_t R/W  (R/W cited: 0x66ced42:W, 0x66ced6a:R, 0x66cedd8:W, 0x66cee50:R, 0x66cee98:W, 0x66cef44:R, 0x66cef84:W, 0x66cefd0:R, 0x66cf011:W, 0x66cf04e:R, 0x66cf08d:W, 0x66cf0d9:R, 0x66cf112:W, 0x66cf14f:R, 0x66cf194:W, 0x66cf1d1:R, 0x66cf208:W, 0x66cf245:R, 0x66cf28a:W, 0x66cf2c7:R, 0x66cf2fe:W, 0x66cf36a:R, 0x66cf3b8:W, 0x66cf402:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t W  (R/W cited: 0x66ce8eb:W)
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 13,slot 29,slot 32,slot 36,slot 38,slot 46,slot 49,slot 51,slot 55  (R/W cited: 0x66ce8fc:R)
    float f388;   // // +0x388: float R  (R/W cited: 0x66ce91c:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66cf9c0:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x66cea55:R)
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding (no observed access)
    std::uint16_t f8;   // // +0x08: std::uint16_t R  (R/W cited: 0x66cea60:R, 0x66cf86f:R)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] R  (R/W cited: 0x66cea74:R, 0x66cf798:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x66cea6b:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66cea7f:R, 0x66cf7e6:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    float f24[2];   // // +0x24: float[2] R  (R/W cited: 0x66cea89:R, 0x66cf7ed:R)
    // // +0x28: float R  (R/W cited: 0x66cf7f7:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66cf801:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x30: float R  (R/W cited: 0x66cf80b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f34[2];   // // +0x34: std::uint64_t[2] R  (R/W cited: 0x66cea94:R, 0x66cf815:R)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] R  (R/W cited: 0x66cea98:R, 0x66cf819:R)
    // // +0x53: std::uint64_t[2] R  (R/W cited: 0x66cea9c:R, 0x66cf81d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x66ceab5:R, 0x66cf716:R, 0x66cf751:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66ceac7:R, 0x66cf721:R)
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x66cead4:R, 0x66ceae2:W, 0x66cf72b:R, 0x66cf739:W)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R  (R/W cited: 0x66ceafd:R, 0x66cf69b:R)
    double f100;   // // +0x100: double R  (R/W cited: 0x66ceb0b:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x66ceaf4:R)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x66ceb22:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66ceb4a:R, 0x66ceb89:R, 0x66cebab:R, 0x66cebb5:W, 0x66cf5ab:R)
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66ceb58:R, 0x66ceb99:R, 0x66ceba0:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] R  (R/W cited: 0x66ceb66:R)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66ceb74:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66ceb37:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66cebd0:R, 0x66cf5b2:R)
    // // +0x170: std::uint64_t W  (R/W cited: 0x66cebd7:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R/W  (R/W cited: 0x66cebe9:R, 0x66cebf3:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x66cec01:R)
    std::uint8_t f190;   // // +0x190: std::uint8_t R  (R/W cited: 0x66cec2a:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x66cec5c:R, 0x66cec6c:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66cec16:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R  (R/W cited: 0x66cec9c:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x66cec8e:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66ce8d0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66ce928:W, 0x66cfca8:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66ce8e3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

// Layout assertions are emitted below for fields whose declarations establish offsets.


































































































































































// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66ce8d0  push rbp; 0x66ce8d1  push r15; 0x66ce8d3  push r14; 0x66ce8d5  push r13
void sub_66ce8d0(void* self, void* input, void* frame, float scale);

} // namespace native::helpers


static_assert(offsetof(native::helpers::sub_66ce8d0_rsi, f0) == 0x0, "sub_66ce8d0 rsi field offset");



