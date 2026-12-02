#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66c3840, reverse-engineered from the disassembly
// of [0x66c3840, 0x66c4b26), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66c38ce:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66c3c25:R, 0x66c4497:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66c3873:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66c3894:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66c38d1:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66c3882:R, 0x66c38cb:R, 0x66c3bb8:R, 0x66c3bc4:R, 0x66c3bed:R, 0x66c3ca3:R, 0x66c3cd3:R, 0x66c3d39:R, 0x66c3db9:R, 0x66c3df8:R, 0x66c3ead:R, 0x66c3ee4:R, 0x66c3f39:R, 0x66c3f71:R, 0x66c3fb7:R, 0x66c3fe5:R, 0x66c403a:R, 0x66c4072:R, 0x66c40b8:R, 0x66c40e6:R, 0x66c412c:R, 0x66c4168:R, 0x66c41ae:R, 0x66c41dc:R, 0x66c456b:R, 0x66c45e1:R, 0x66c465c:R, 0x66c469a:R, 0x66c4733:R, 0x66c477c:R, 0x66c47c8:R, 0x66c47fb:R, 0x66c4840:R, 0x66c4880:R, 0x66c48cc:R, 0x66c48ff:R, 0x66c4944:R, 0x66c4986:R, 0x66c49cb:R, 0x66c49fc:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c3bc7:W, 0x66c3bcf:W, 0x66c3e33:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66c3bde:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66c3e2c:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66c3e78:R, 0x66c4206:W, 0x66c4251:R, 0x66c4296:R, 0x66c42e9:R, 0x66c4349:R, 0x66c436d:R, 0x66c43b9:R, 0x66c43e7:R, 0x66c4438:R, 0x66c4543:R, 0x66c460a:W, 0x66c46c5:R, 0x66c46c8:W, 0x66c47a1:R, 0x66c47a4:W, 0x66c48a8:W, 0x66c4a44:R, 0x66c4a86:R, 0x66c4ade:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66c4213:W, 0x66c42ac:R, 0x66c42c8:RW, 0x66c434c:R, 0x66c43bc:R, 0x66c4429:R, 0x66c443b:R, 0x66c460d:R, 0x66c4a9b:R, 0x66c4aba:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66c4343:RW, 0x66c43b3:RW, 0x66c4432:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66c3ca6:R, 0x66c3cd6:R, 0x66c3d3c:R, 0x66c3dbc:R, 0x66c3dfb:R, 0x66c3e7b:R, 0x66c3eb0:R, 0x66c3ee7:R, 0x66c3f3c:R, 0x66c3f74:R, 0x66c3fba:R, 0x66c3fe8:R, 0x66c403d:R, 0x66c4075:R, 0x66c40bb:R, 0x66c40e9:R, 0x66c412f:R, 0x66c416b:R, 0x66c41b1:R, 0x66c41df:R, 0x66c4202:R, 0x66c4254:R, 0x66c4299:R, 0x66c42b0:R, 0x66c42ec:R, 0x66c4370:R, 0x66c43ea:R, 0x66c4546:R, 0x66c456e:R, 0x66c45e4:R, 0x66c465f:R, 0x66c469d:R, 0x66c46bf:R, 0x66c46c2:W, 0x66c4736:R, 0x66c477f:R, 0x66c47cb:R, 0x66c47fe:R, 0x66c4843:R, 0x66c4883:R, 0x66c48cf:R, 0x66c4902:R, 0x66c4947:R, 0x66c4989:R, 0x66c49ce:R, 0x66c49ff:R, 0x66c4a47:R, 0x66c4a89:R, 0x66c4a9f:R, 0x66c4ae1:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66c46cf:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66c46d7:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66c46e1:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66c3e7f:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66c46eb:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c46f5:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c4706:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c470a:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c470e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c4622:W)
    std::uint8_t pad0x81[0x27f];   // +0x81..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66c40a4:R, 0x66c40cd:R, 0x66c4930:R, 0x66c496a:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66c4088:R, 0x66c409b:W, 0x66c40d5:R, 0x66c4914:R, 0x66c4927:W, 0x66c4972:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66c408f:R, 0x66c491b:R)
    std::uint8_t pad0x311[0xdf];   // +0x311..+0x3ef padding (no observed access)
    std::uint32_t f3f0;   // // +0x3f0: std::uint32_t R  (R/W cited: 0x66c4118:R, 0x66c414f:R, 0x66c49b7:R, 0x66c49e0:R)
    std::uint8_t pad0x3f4[0x4];   // +0x3f4..+0x3f7 padding (no observed access)
    std::uint64_t f3f8;   // // +0x3f8: std::uint64_t R/W  (R/W cited: 0x66c40fc:R, 0x66c410f:W, 0x66c4157:R, 0x66c499b:R, 0x66c49ae:W, 0x66c49e8:R)
    std::uint8_t f400;   // // +0x400: std::uint8_t R  (R/W cited: 0x66c4103:R, 0x66c49a2:R)
    std::uint8_t pad0x401[0x187];   // +0x401..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66c427a:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66c41f2:R, 0x66c4226:RW, 0x66c4274:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66c41f9:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66c3cbf:R, 0x66c3cf5:R, 0x66c4535:R, 0x66c458d:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66c3cef:R, 0x66c4587:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66c3d0a:R, 0x66c3d1d:R, 0x66c45a5:R, 0x66c45c2:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66c3d17:R, 0x66c45bc:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66c4026:R, 0x66c405d:R, 0x66c48b5:R, 0x66c48e7:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66c3ffb:R, 0x66c4015:RW, 0x66c4057:R, 0x66c4895:R, 0x66c48ab:RW, 0x66c48e1:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66c4002:R, 0x66c489c:R)
    std::uint8_t pad0x6a1[0x37];   // +0x6a1..+0x6d7 padding (no observed access)
    std::uint32_t f6d8;   // // +0x6d8: std::uint32_t R  (R/W cited: 0x66c3fa3:R, 0x66c3fcc:R, 0x66c482c:R, 0x66c4864:R)
    std::uint8_t pad0x6dc[0x4];   // +0x6dc..+0x6df padding (no observed access)
    std::uint64_t f6e0;   // // +0x6e0: std::uint64_t R/W  (R/W cited: 0x66c3f87:R, 0x66c3f9a:W, 0x66c3fd4:R, 0x66c4810:R, 0x66c4823:W, 0x66c486c:R)
    std::uint8_t f6e8;   // // +0x6e8: std::uint8_t R  (R/W cited: 0x66c3f8e:R, 0x66c4817:R)
    std::uint8_t pad0x6e9[0x67];   // +0x6e9..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66c3e99:R, 0x66c3ec8:R, 0x66c471c:R, 0x66c4759:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66c3e15:R, 0x66c3e8f:RW, 0x66c3ec2:R, 0x66c46af:R, 0x66c4712:RW, 0x66c4753:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66c3e1c:R, 0x66c46b6:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66c3da2:R, 0x66c3ddc:R, 0x66c4645:R, 0x66c4677:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66c3d4e:R, 0x66c3d8e:RW, 0x66c3dd6:R, 0x66c45f6:R, 0x66c4634:RW, 0x66c4671:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66c3d55:R, 0x66c45fd:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66c3c6c:R, 0x66c3c87:R, 0x66c4508:R, 0x66c451d:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66c3c81:R, 0x66c4517:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x66c419a:R, 0x66c41c3:R, 0x66c4a6a:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x66c417e:R, 0x66c4191:W, 0x66c41cb:R, 0x66c4a11:R, 0x66c4a24:W, 0x66c4a72:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x66c4185:R, 0x66c4a18:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66c3f25:R, 0x66c3f5c:R, 0x66c47b1:R, 0x66c47e3:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66c3efa:R, 0x66c3f14:RW, 0x66c3f56:R, 0x66c4791:R, 0x66c47a7:RW, 0x66c47dd:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66c3f01:R, 0x66c4798:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66c3d65:W, 0x66c3e37:W, 0x66c3f11:W, 0x66c4012:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66c3d68:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66c3e30:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66c3e41:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66c3e4c:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66c3e59:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c3e66:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66c3e73:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c3e83:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c3e87:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66c3e8b:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66c3d7c:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_rbp {
    std::uint8_t pad0x00[0x2];   // +0x00..+0x01 padding (no observed access)
    std::uint8_t f2;   // // +0x02: std::uint8_t W  (R/W cited: 0x66c428b:W)
    std::uint8_t pad0x03[0x5];   // +0x03..+0x07 padding (no observed access)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] W  (R/W cited: 0x66c3c54:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] W  (R/W cited: 0x66c3c50:W)
    // // +0x24: std::uint8_t W  (R/W cited: 0x66c415d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66c3c4c:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66c3c48:W, 0x66c40db:W)
    std::uint64_t f48[2];   // // +0x48: std::uint64_t[2] W  (R/W cited: 0x66c3c44:W)
    std::uint64_t f58[2];   // // +0x58: std::uint64_t[2] W  (R/W cited: 0x66c3c40:W)
    std::uint64_t f68[2];   // // +0x68: std::uint64_t[2] W  (R/W cited: 0x66c3c3c:W)
    std::uint64_t f78;   // // +0x78: std::uint64_t R/W  (R/W cited: 0x66c397f:W, 0x66c3994:R, 0x66c430a:R, 0x66c4358:R)
    std::uint32_t f80;   // // +0x80: std::uint32_t R/W  (R/W cited: 0x66c398d:W, 0x66c430e:R)
    std::uint8_t pad0x84[0x4];   // +0x84..+0x87 padding (no observed access)
    std::uint8_t f88;   // // +0x88: std::uint8_t R  (R/W cited: 0x66c3978:R)
    std::uint8_t pad0x89[0x1f];   // +0x89..+0xa7 padding (no observed access)
    std::uint64_t fa8;   // // +0xa8: std::uint64_t R/W  (R/W cited: 0x66c3951:R, 0x66c39ae:W, 0x66c39bc:R, 0x66c4217:R, 0x66c423a:R, 0x66c42fe:R, 0x66c45b1:W, 0x66c4748:W, 0x66c4859:W, 0x66c4963:W, 0x66c4a63:W, 0x66c4aa5:R, 0x66c4ac4:R)
    std::uint64_t fb0[2];   // // +0xb0: std::uint64_t[2] W  (R/W cited: 0x66c39b5:W, 0x66c4501:W)
    // // +0xb8: std::uint8_t R/W  (R/W cited: 0x66c39a7:R, 0x66c47ed:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xbe: std::uint8_t W  (R/W cited: 0x66c4a78:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc0[2];   // // +0xc0: std::uint64_t[2] W  (R/W cited: 0x66c44fa:W)
    std::uint64_t fd0[2];   // // +0xd0: std::uint64_t[2] W  (R/W cited: 0x66c44f3:W, 0x66c452e:W)
    // // +0xd2: std::uint8_t W  (R/W cited: 0x66c468c:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xd4: std::uint8_t W  (R/W cited: 0x66c476e:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xde: std::uint8_t W  (R/W cited: 0x66c4872:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe0[2];   // // +0xe0: std::uint64_t[2] W  (R/W cited: 0x66c44ec:W)
    // // +0xe4: std::uint8_t W  (R/W cited: 0x66c48f1:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe8: std::uint8_t W  (R/W cited: 0x66c45d3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xea: std::uint8_t W  (R/W cited: 0x66c459e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R/W  (R/W cited: 0x66c39cf:W, 0x66c400b:R, 0x66c401f:R, 0x66c44e5:W)
    std::uint64_t f100[2];   // // +0x100: std::uint64_t[2] R/W  (R/W cited: 0x66c39da:W, 0x66c3f0a:R, 0x66c3f1e:R, 0x66c44de:W)
    // // +0x108: std::uint64_t[2] R/W  (R/W cited: 0x66c39ee:W, 0x66c3e0e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f110[2];   // // +0x110: std::uint64_t[2] W  (R/W cited: 0x66c44d7:W)
    // // +0x118: std::uint8_t W  (R/W cited: 0x66c39e4:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x11c: std::uint8_t R/W  (R/W cited: 0x66c39f9:W, 0x66c3e3a:R, 0x66c49ee:W)   [subsumed by earlier field; overlapping access, no separate field]
    float f120[2];   // // +0x120: float[2] R/W  (R/W cited: 0x66c3a03:W, 0x66c3e44:R, 0x66c44d0:W)
    std::uint8_t pad0x128[0x8];
    // // +0x124: float R  (R/W cited: 0x66c3e51:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x128: float R  (R/W cited: 0x66c3e5e:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x12c: float R  (R/W cited: 0x66c3e6b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c3a24:W, 0x66c3e25:R, 0x66c44c9:W, 0x66c4978:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] W  (R/W cited: 0x66c3a1d:W, 0x66c44c2:W)
    // // +0x14f: std::uint64_t[2] W  (R/W cited: 0x66c3a16:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] W  (R/W cited: 0x66c44bb:W)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] R/W  (R/W cited: 0x66c3a2f:W, 0x66c3d5e:R, 0x66c3d9b:R, 0x66c44b4:W)
    // // +0x168: std::uint8_t R  (R/W cited: 0x66c3a36:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x170[0x70];   // +0x170..+0x1df padding (no observed access)
    std::uint64_t f1e0;   // // +0x1e0: std::uint64_t R/W  (R/W cited: 0x66c3a51:W, 0x66c3d75:R, 0x66c3d83:W)
    std::uint64_t f1e8[2];   // // +0x1e8: std::uint64_t[2] R/W  (R/W cited: 0x66c3a7a:W, 0x66c3ce8:R)
    double f1f8;   // // +0x1f8: double W  (R/W cited: 0x66c3a89:W)
    std::uint8_t f200;   // // +0x200: std::uint8_t W  (R/W cited: 0x66c3a63:W, 0x66c3a91:W)
    std::uint8_t pad0x201[0x3];   // +0x201..+0x203 padding (no observed access)
    std::uint64_t f204[2];   // // +0x204: std::uint64_t[2] W  (R/W cited: 0x66c3a9f:W)
    std::uint8_t pad0x214[0x4];   // +0x214..+0x217 padding (no observed access)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] R/W  (R/W cited: 0x66c3ac7:W, 0x66c3b06:W, 0x66c3b32:W, 0x66c3cb8:R)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66c3ad5:W, 0x66c3b39:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66c3ae3:W)
    std::uint64_t f248[2];   // // +0x248: std::uint64_t[2] W  (R/W cited: 0x66c3af1:W)
    std::uint8_t f258;   // // +0x258: std::uint8_t W  (R/W cited: 0x66c3aa6:W, 0x66c3b40:W)
    std::uint8_t pad0x259[0x7];   // +0x259..+0x25f padding (no observed access)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] R/W  (R/W cited: 0x66c3b58:W, 0x66c3c32:R)
    std::uint64_t f270[2];   // // +0x270: std::uint64_t[2] W  (R/W cited: 0x66c3b70:W)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66c3b7e:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t R/W  (R/W cited: 0x66c3b99:R, 0x66c3bbb:W, 0x66c3bf0:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t W  (R/W cited: 0x66c3bf7:W)
    std::uint8_t pad0x291[0x7];   // +0x291..+0x297 padding (no observed access)
    std::uint8_t f298;   // // +0x298: std::uint8_t W  (R/W cited: 0x66c3b85:W, 0x66c3bfe:W)
    std::uint8_t pad0x299[0x7];   // +0x299..+0x29f padding (no observed access)
    std::uint64_t f2a0[2];   // // +0x2a0: std::uint64_t[2] W  (R/W cited: 0x66c3c19:W)
    std::uint8_t f2b0;   // // +0x2b0: std::uint8_t W  (R/W cited: 0x66c3c0b:W)
    std::uint8_t pad0x2b1[0x7];   // +0x2b1..+0x2b7 padding (no observed access)
    std::uint64_t f2b8;   // // +0x2b8: std::uint64_t R/W  (R/W cited: 0x66c392d:W, 0x66c394a:R, 0x66c3998:R, 0x66c437e:R, 0x66c43c8:R)
    std::uint32_t f2c0;   // // +0x2c0: std::uint32_t R/W  (R/W cited: 0x66c393e:W, 0x66c4385:R)
    std::uint8_t pad0x2c4[0x4];   // +0x2c4..+0x2c7 padding (no observed access)
    std::uint8_t f2c8;   // // +0x2c8: std::uint8_t R  (R/W cited: 0x66c3926:R, 0x66c43cf:R)
    std::uint8_t pad0x2c9[0x1f];   // +0x2c9..+0x2e7 padding (no observed access)
    void* f2e8;   // // +0x2e8: void* R  (R/W cited: 0x66c389e:R, 0x66c38aa:R, 0x66c38e0:R, 0x66c43f8:R, 0x66c4447:R)
    void* f2f0;   // // +0x2f0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 127,slot 178,slot 211,slot 220,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x66c38b1:R, 0x66c38e7:R, 0x66c4408:R)
    std::uint64_t f2f8;   // // +0x2f8: std::uint64_t R  (R/W cited: 0x66c444e:R)
    std::uint8_t f300;   // // +0x300: std::uint8_t R/W  (R/W cited: 0x66c38bb:W, 0x66c4485:R, 0x66c4552:W, 0x66c4572:R, 0x66c45f0:W, 0x66c4663:R, 0x66c46a9:W, 0x66c473a:R, 0x66c478b:W, 0x66c47cf:R, 0x66c480a:W, 0x66c4847:R, 0x66c488f:W, 0x66c48d3:R, 0x66c490e:W, 0x66c494b:R, 0x66c4995:W, 0x66c49d2:R, 0x66c4a0b:W, 0x66c4a4b:R, 0x66c4a95:W, 0x66c4ae5:R)
    std::uint8_t pad0x301[0xe];   // +0x301..+0x30e padding (no observed access)
    std::uint8_t f30f;   // // +0x30f: std::uint8_t R/W  (R/W cited: 0x66c3cb2:W, 0x66c3cda:R, 0x66c3d48:W, 0x66c3dc0:R, 0x66c3e08:W, 0x66c3eb4:R, 0x66c3ef4:W, 0x66c3f40:R, 0x66c3f81:W, 0x66c3fbe:R, 0x66c3ff5:W, 0x66c4041:R, 0x66c4082:W, 0x66c40bf:R, 0x66c40f6:W, 0x66c4133:R, 0x66c4178:W, 0x66c41b5:R, 0x66c41ec:W, 0x66c4258:R, 0x66c42a6:W, 0x66c42f0:R)
    std::uint64_t f310;   // // +0x310: std::uint64_t W  (R/W cited: 0x66c385b:W)
    std::uint8_t pad0x318[0x68];   // +0x318..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 13,slot 29,slot 32,slot 36,slot 38,slot 46,slot 49,slot 51,slot 55  (R/W cited: 0x66c386c:R)
    float f388;   // // +0x388: float R  (R/W cited: 0x66c388c:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66c48a5:R)
    std::uint8_t pad0x02[0x2];   // +0x02..+0x03 padding (no observed access)
    std::uint16_t f4;   // // +0x04: std::uint16_t R  (R/W cited: 0x66c39cb:R)
    std::uint8_t pad0x06[0x2];   // +0x06..+0x07 padding (no observed access)
    std::uint16_t f8;   // // +0x08: std::uint16_t R  (R/W cited: 0x66c39d6:R, 0x66c475f:R)
    std::uint8_t pad0x0a[0x2];   // +0x0a..+0x0b padding (no observed access)
    std::uint64_t fc[2];   // // +0x0c: std::uint64_t[2] R  (R/W cited: 0x66c39ea:R, 0x66c467d:R)
    std::uint32_t f1c;   // // +0x1c: std::uint32_t R  (R/W cited: 0x66c39e1:R)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0x66c39f5:R, 0x66c46cb:R)
    std::uint8_t pad0x21[0x3];   // +0x21..+0x23 padding (no observed access)
    float f24[2];   // // +0x24: float[2] R  (R/W cited: 0x66c39ff:R, 0x66c46d2:R)
    std::uint8_t pad0x2c[0x8];
    // // +0x28: float R  (R/W cited: 0x66c46dc:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66c46e6:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x30: float R  (R/W cited: 0x66c46f0:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f34[2];   // // +0x34: std::uint64_t[2] R  (R/W cited: 0x66c3a0a:R, 0x66c46fa:R)
    std::uint64_t f44[2];   // // +0x44: std::uint64_t[2] R  (R/W cited: 0x66c3a0e:R, 0x66c46fe:R)
    // // +0x53: std::uint64_t[2] R  (R/W cited: 0x66c3a12:R, 0x66c4702:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x54[0x14];   // +0x54..+0x67 padding (no observed access)
    std::uint64_t f68;   // // +0x68: std::uint64_t R  (R/W cited: 0x66c3a2b:R, 0x66c4606:R, 0x66c4641:R)
    std::uint8_t f70;   // // +0x70: std::uint8_t R  (R/W cited: 0x66c3a3d:R, 0x66c4611:R)
    std::uint8_t pad0x71[0x77];   // +0x71..+0xe7 padding (no observed access)
    std::uint64_t fe8;   // // +0xe8: std::uint64_t R/W  (R/W cited: 0x66c3a4a:R, 0x66c3a58:W, 0x66c461b:R, 0x66c4629:W)
    std::uint64_t ff0[2];   // // +0xf0: std::uint64_t[2] R  (R/W cited: 0x66c3a73:R, 0x66c4580:R)
    double f100;   // // +0x100: double R  (R/W cited: 0x66c3a81:R)
    std::uint8_t f108;   // // +0x108: std::uint8_t R  (R/W cited: 0x66c3a6a:R)
    std::uint8_t pad0x109[0x3];   // +0x109..+0x10b padding (no observed access)
    std::uint64_t f10c[2];   // // +0x10c: std::uint64_t[2] R  (R/W cited: 0x66c3a98:R)
    std::uint8_t pad0x11c[0x4];   // +0x11c..+0x11f padding (no observed access)
    std::uint64_t f120[2];   // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66c3ac0:R, 0x66c3aff:R, 0x66c3b21:R, 0x66c3b2b:W, 0x66c449b:R)
    std::uint64_t f130[2];   // // +0x130: std::uint64_t[2] R/W  (R/W cited: 0x66c3ace:R, 0x66c3b0f:R, 0x66c3b16:W)
    std::uint64_t f140[2];   // // +0x140: std::uint64_t[2] R  (R/W cited: 0x66c3adc:R)
    std::uint64_t f150[2];   // // +0x150: std::uint64_t[2] R  (R/W cited: 0x66c3aea:R)
    std::uint8_t f160;   // // +0x160: std::uint8_t R  (R/W cited: 0x66c3aad:R)
    std::uint8_t pad0x161[0x7];   // +0x161..+0x167 padding (no observed access)
    std::uint64_t f168[2];   // // +0x168: std::uint64_t[2] R  (R/W cited: 0x66c3b46:R, 0x66c44a2:R)
    // // +0x170: std::uint64_t W  (R/W cited: 0x66c3b4d:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f178[2];   // // +0x178: std::uint64_t[2] R/W  (R/W cited: 0x66c3b5f:R, 0x66c3b69:W)
    std::uint64_t f188;   // // +0x188: std::uint64_t R  (R/W cited: 0x66c3b77:R)
    std::uint8_t f190;   // // +0x190: std::uint8_t R  (R/W cited: 0x66c3ba0:R)
    std::uint8_t pad0x191[0x7];   // +0x191..+0x197 padding (no observed access)
    std::uint64_t f198;   // // +0x198: std::uint64_t R  (R/W cited: 0x66c3bd2:R, 0x66c3be2:R)
    std::uint8_t f1a0;   // // +0x1a0: std::uint8_t R  (R/W cited: 0x66c3b8c:R)
    std::uint8_t pad0x1a1[0x7];   // +0x1a1..+0x1a7 padding (no observed access)
    std::uint64_t f1a8[2];   // // +0x1a8: std::uint64_t[2] R  (R/W cited: 0x66c3c12:R)
    std::uint64_t f1b8;   // // +0x1b8: std::uint64_t R  (R/W cited: 0x66c3c04:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66c3840_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66c3898:W, 0x66c4b0c:W)
    std::uint8_t pad0x28[0x5c];   // +0x28..+0x83 padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66c3853:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66c3840_rcx, f0) == 0x0, "sub_0x66c3840 rcx+0x0 field");
static_assert(offsetof(sub_66c3840_rcx, f10) == 0x10, "sub_0x66c3840 rcx+0x10 field");
static_assert(sizeof(sub_66c3840_rcx) >= 0x11, "sub_0x66c3840 rcx sizeof lower bound");

static_assert(offsetof(sub_66c3840_rdx, f0) == 0x0, "sub_0x66c3840 rdx+0x0 field");
static_assert(offsetof(sub_66c3840_rdx, f8) == 0x8, "sub_0x66c3840 rdx+0x8 field");
static_assert(offsetof(sub_66c3840_rdx, f48) == 0x48, "sub_0x66c3840 rdx+0x48 field");
static_assert(sizeof(sub_66c3840_rdx) >= 0x50, "sub_0x66c3840 rdx sizeof lower bound");

static_assert(offsetof(sub_66c3840_r8, f0) == 0x0, "sub_0x66c3840 r8+0x0 field");
static_assert(sizeof(sub_66c3840_r8) >= 0x10, "sub_0x66c3840 r8 sizeof lower bound");

static_assert(offsetof(sub_66c3840_r12, f0) == 0x0, "sub_0x66c3840 r12+0x0 field");
static_assert(offsetof(sub_66c3840_r12, f10) == 0x10, "sub_0x66c3840 r12+0x10 field");
static_assert(sizeof(sub_66c3840_r12) >= 0x14, "sub_0x66c3840 r12 sizeof lower bound");

static_assert(offsetof(sub_66c3840_r13, f0) == 0x0, "sub_0x66c3840 r13+0x0 field");
static_assert(offsetof(sub_66c3840_r13, f10) == 0x10, "sub_0x66c3840 r13+0x10 field");
static_assert(offsetof(sub_66c3840_r13, f20) == 0x20, "sub_0x66c3840 r13+0x20 field");
static_assert(offsetof(sub_66c3840_r13, f24) == 0x24, "sub_0x66c3840 r13+0x24 field");
static_assert(offsetof(sub_66c3840_r13, f28) == 0x28, "sub_0x66c3840 r13+0x28 field");
static_assert(offsetof(sub_66c3840_r13, f38) == 0x38, "sub_0x66c3840 r13+0x38 field");
static_assert(offsetof(sub_66c3840_r13, f80) == 0x80, "sub_0x66c3840 r13+0x80 field");
static_assert(offsetof(sub_66c3840_r13, f300) == 0x300, "sub_0x66c3840 r13+0x300 field");
static_assert(offsetof(sub_66c3840_r13, f308) == 0x308, "sub_0x66c3840 r13+0x308 field");
static_assert(offsetof(sub_66c3840_r13, f310) == 0x310, "sub_0x66c3840 r13+0x310 field");
static_assert(offsetof(sub_66c3840_r13, f3f0) == 0x3f0, "sub_0x66c3840 r13+0x3f0 field");
static_assert(offsetof(sub_66c3840_r13, f3f8) == 0x3f8, "sub_0x66c3840 r13+0x3f8 field");
static_assert(offsetof(sub_66c3840_r13, f400) == 0x400, "sub_0x66c3840 r13+0x400 field");
static_assert(offsetof(sub_66c3840_r13, f588) == 0x588, "sub_0x66c3840 r13+0x588 field");
static_assert(offsetof(sub_66c3840_r13, f590) == 0x590, "sub_0x66c3840 r13+0x590 field");
static_assert(offsetof(sub_66c3840_r13, f598) == 0x598, "sub_0x66c3840 r13+0x598 field");
static_assert(offsetof(sub_66c3840_r13, f648) == 0x648, "sub_0x66c3840 r13+0x648 field");
static_assert(offsetof(sub_66c3840_r13, f650) == 0x650, "sub_0x66c3840 r13+0x650 field");
static_assert(offsetof(sub_66c3840_r13, f660) == 0x660, "sub_0x66c3840 r13+0x660 field");
static_assert(offsetof(sub_66c3840_r13, f668) == 0x668, "sub_0x66c3840 r13+0x668 field");
static_assert(offsetof(sub_66c3840_r13, f690) == 0x690, "sub_0x66c3840 r13+0x690 field");
static_assert(offsetof(sub_66c3840_r13, f698) == 0x698, "sub_0x66c3840 r13+0x698 field");
static_assert(offsetof(sub_66c3840_r13, f6a0) == 0x6a0, "sub_0x66c3840 r13+0x6a0 field");
static_assert(offsetof(sub_66c3840_r13, f6d8) == 0x6d8, "sub_0x66c3840 r13+0x6d8 field");
static_assert(offsetof(sub_66c3840_r13, f6e0) == 0x6e0, "sub_0x66c3840 r13+0x6e0 field");
static_assert(offsetof(sub_66c3840_r13, f6e8) == 0x6e8, "sub_0x66c3840 r13+0x6e8 field");
static_assert(offsetof(sub_66c3840_r13, f750) == 0x750, "sub_0x66c3840 r13+0x750 field");
static_assert(offsetof(sub_66c3840_r13, f758) == 0x758, "sub_0x66c3840 r13+0x758 field");
static_assert(offsetof(sub_66c3840_r13, f760) == 0x760, "sub_0x66c3840 r13+0x760 field");
static_assert(offsetof(sub_66c3840_r13, f768) == 0x768, "sub_0x66c3840 r13+0x768 field");
static_assert(offsetof(sub_66c3840_r13, f770) == 0x770, "sub_0x66c3840 r13+0x770 field");
static_assert(offsetof(sub_66c3840_r13, f778) == 0x778, "sub_0x66c3840 r13+0x778 field");
static_assert(offsetof(sub_66c3840_r13, f780) == 0x780, "sub_0x66c3840 r13+0x780 field");
static_assert(offsetof(sub_66c3840_r13, f788) == 0x788, "sub_0x66c3840 r13+0x788 field");
static_assert(offsetof(sub_66c3840_r13, f858) == 0x858, "sub_0x66c3840 r13+0x858 field");
static_assert(offsetof(sub_66c3840_r13, f860) == 0x860, "sub_0x66c3840 r13+0x860 field");
static_assert(offsetof(sub_66c3840_r13, f868) == 0x868, "sub_0x66c3840 r13+0x868 field");
static_assert(offsetof(sub_66c3840_r13, f8a0) == 0x8a0, "sub_0x66c3840 r13+0x8a0 field");
static_assert(offsetof(sub_66c3840_r13, f8a8) == 0x8a8, "sub_0x66c3840 r13+0x8a8 field");
static_assert(offsetof(sub_66c3840_r13, f8b0) == 0x8b0, "sub_0x66c3840 r13+0x8b0 field");
static_assert(sizeof(sub_66c3840_r13) >= 0x8b1, "sub_0x66c3840 r13 sizeof lower bound");

static_assert(offsetof(sub_66c3840_r15, f0) == 0x0, "sub_0x66c3840 r15+0x0 field");
static_assert(offsetof(sub_66c3840_r15, f10) == 0x10, "sub_0x66c3840 r15+0x10 field");
static_assert(offsetof(sub_66c3840_r15, f14) == 0x14, "sub_0x66c3840 r15+0x14 field");
static_assert(offsetof(sub_66c3840_r15, f18) == 0x18, "sub_0x66c3840 r15+0x18 field");
static_assert(offsetof(sub_66c3840_r15, f1c) == 0x1c, "sub_0x66c3840 r15+0x1c field");
static_assert(offsetof(sub_66c3840_r15, f20) == 0x20, "sub_0x66c3840 r15+0x20 field");
static_assert(offsetof(sub_66c3840_r15, f24) == 0x24, "sub_0x66c3840 r15+0x24 field");
static_assert(offsetof(sub_66c3840_r15, f28) == 0x28, "sub_0x66c3840 r15+0x28 field");
static_assert(offsetof(sub_66c3840_r15, f38) == 0x38, "sub_0x66c3840 r15+0x38 field");
static_assert(offsetof(sub_66c3840_r15, f80) == 0x80, "sub_0x66c3840 r15+0x80 field");
static_assert(sizeof(sub_66c3840_r15) >= 0x81, "sub_0x66c3840 r15 sizeof lower bound");

static_assert(offsetof(sub_66c3840_rbp, f2) == 0x2, "sub_0x66c3840 rbp+0x2 field");
static_assert(offsetof(sub_66c3840_rbp, f8) == 0x8, "sub_0x66c3840 rbp+0x8 field");
static_assert(offsetof(sub_66c3840_rbp, f18) == 0x18, "sub_0x66c3840 rbp+0x18 field");
static_assert(offsetof(sub_66c3840_rbp, f28) == 0x28, "sub_0x66c3840 rbp+0x28 field");
static_assert(offsetof(sub_66c3840_rbp, f38) == 0x38, "sub_0x66c3840 rbp+0x38 field");
static_assert(offsetof(sub_66c3840_rbp, f48) == 0x48, "sub_0x66c3840 rbp+0x48 field");
static_assert(offsetof(sub_66c3840_rbp, f58) == 0x58, "sub_0x66c3840 rbp+0x58 field");
static_assert(offsetof(sub_66c3840_rbp, f68) == 0x68, "sub_0x66c3840 rbp+0x68 field");
static_assert(offsetof(sub_66c3840_rbp, f78) == 0x78, "sub_0x66c3840 rbp+0x78 field");
static_assert(offsetof(sub_66c3840_rbp, f80) == 0x80, "sub_0x66c3840 rbp+0x80 field");
static_assert(offsetof(sub_66c3840_rbp, f88) == 0x88, "sub_0x66c3840 rbp+0x88 field");
static_assert(offsetof(sub_66c3840_rbp, fa8) == 0xa8, "sub_0x66c3840 rbp+0xa8 field");
static_assert(offsetof(sub_66c3840_rbp, fb0) == 0xb0, "sub_0x66c3840 rbp+0xb0 field");
static_assert(offsetof(sub_66c3840_rbp, fc0) == 0xc0, "sub_0x66c3840 rbp+0xc0 field");
static_assert(offsetof(sub_66c3840_rbp, fd0) == 0xd0, "sub_0x66c3840 rbp+0xd0 field");
static_assert(offsetof(sub_66c3840_rbp, fe0) == 0xe0, "sub_0x66c3840 rbp+0xe0 field");
static_assert(offsetof(sub_66c3840_rbp, ff0) == 0xf0, "sub_0x66c3840 rbp+0xf0 field");
static_assert(offsetof(sub_66c3840_rbp, f100) == 0x100, "sub_0x66c3840 rbp+0x100 field");
static_assert(offsetof(sub_66c3840_rbp, f110) == 0x110, "sub_0x66c3840 rbp+0x110 field");
static_assert(offsetof(sub_66c3840_rbp, f120) == 0x120, "sub_0x66c3840 rbp+0x120 field");
static_assert(offsetof(sub_66c3840_rbp, f130) == 0x130, "sub_0x66c3840 rbp+0x130 field");
static_assert(offsetof(sub_66c3840_rbp, f140) == 0x140, "sub_0x66c3840 rbp+0x140 field");
static_assert(offsetof(sub_66c3840_rbp, f150) == 0x150, "sub_0x66c3840 rbp+0x150 field");
static_assert(offsetof(sub_66c3840_rbp, f160) == 0x160, "sub_0x66c3840 rbp+0x160 field");
static_assert(offsetof(sub_66c3840_rbp, f1e0) == 0x1e0, "sub_0x66c3840 rbp+0x1e0 field");
static_assert(offsetof(sub_66c3840_rbp, f1e8) == 0x1e8, "sub_0x66c3840 rbp+0x1e8 field");
static_assert(offsetof(sub_66c3840_rbp, f1f8) == 0x1f8, "sub_0x66c3840 rbp+0x1f8 field");
static_assert(offsetof(sub_66c3840_rbp, f200) == 0x200, "sub_0x66c3840 rbp+0x200 field");
static_assert(offsetof(sub_66c3840_rbp, f204) == 0x204, "sub_0x66c3840 rbp+0x204 field");
static_assert(offsetof(sub_66c3840_rbp, f218) == 0x218, "sub_0x66c3840 rbp+0x218 field");
static_assert(offsetof(sub_66c3840_rbp, f228) == 0x228, "sub_0x66c3840 rbp+0x228 field");
static_assert(offsetof(sub_66c3840_rbp, f238) == 0x238, "sub_0x66c3840 rbp+0x238 field");
static_assert(offsetof(sub_66c3840_rbp, f248) == 0x248, "sub_0x66c3840 rbp+0x248 field");
static_assert(offsetof(sub_66c3840_rbp, f258) == 0x258, "sub_0x66c3840 rbp+0x258 field");
static_assert(offsetof(sub_66c3840_rbp, f260) == 0x260, "sub_0x66c3840 rbp+0x260 field");
static_assert(offsetof(sub_66c3840_rbp, f270) == 0x270, "sub_0x66c3840 rbp+0x270 field");
static_assert(offsetof(sub_66c3840_rbp, f280) == 0x280, "sub_0x66c3840 rbp+0x280 field");
static_assert(offsetof(sub_66c3840_rbp, f288) == 0x288, "sub_0x66c3840 rbp+0x288 field");
static_assert(offsetof(sub_66c3840_rbp, f290) == 0x290, "sub_0x66c3840 rbp+0x290 field");
static_assert(offsetof(sub_66c3840_rbp, f298) == 0x298, "sub_0x66c3840 rbp+0x298 field");
static_assert(offsetof(sub_66c3840_rbp, f2a0) == 0x2a0, "sub_0x66c3840 rbp+0x2a0 field");
static_assert(offsetof(sub_66c3840_rbp, f2b0) == 0x2b0, "sub_0x66c3840 rbp+0x2b0 field");
static_assert(offsetof(sub_66c3840_rbp, f2b8) == 0x2b8, "sub_0x66c3840 rbp+0x2b8 field");
static_assert(offsetof(sub_66c3840_rbp, f2c0) == 0x2c0, "sub_0x66c3840 rbp+0x2c0 field");
static_assert(offsetof(sub_66c3840_rbp, f2c8) == 0x2c8, "sub_0x66c3840 rbp+0x2c8 field");
static_assert(offsetof(sub_66c3840_rbp, f2e8) == 0x2e8, "sub_0x66c3840 rbp+0x2e8 field");
static_assert(offsetof(sub_66c3840_rbp, f2f0) == 0x2f0, "sub_0x66c3840 rbp+0x2f0 field");
static_assert(offsetof(sub_66c3840_rbp, f2f8) == 0x2f8, "sub_0x66c3840 rbp+0x2f8 field");
static_assert(offsetof(sub_66c3840_rbp, f300) == 0x300, "sub_0x66c3840 rbp+0x300 field");
static_assert(offsetof(sub_66c3840_rbp, f30f) == 0x30f, "sub_0x66c3840 rbp+0x30f field");
static_assert(offsetof(sub_66c3840_rbp, f310) == 0x310, "sub_0x66c3840 rbp+0x310 field");
static_assert(offsetof(sub_66c3840_rbp, f380) == 0x380, "sub_0x66c3840 rbp+0x380 field");
static_assert(offsetof(sub_66c3840_rbp, f388) == 0x388, "sub_0x66c3840 rbp+0x388 field");
static_assert(sizeof(sub_66c3840_rbp) >= 0x38c, "sub_0x66c3840 rbp sizeof lower bound");

static_assert(offsetof(sub_66c3840_rsi, f0) == 0x0, "sub_0x66c3840 rsi+0x0 field");
static_assert(offsetof(sub_66c3840_rsi, f4) == 0x4, "sub_0x66c3840 rsi+0x4 field");
static_assert(offsetof(sub_66c3840_rsi, f8) == 0x8, "sub_0x66c3840 rsi+0x8 field");
static_assert(offsetof(sub_66c3840_rsi, fc) == 0xc, "sub_0x66c3840 rsi+0xc field");
static_assert(offsetof(sub_66c3840_rsi, f1c) == 0x1c, "sub_0x66c3840 rsi+0x1c field");
static_assert(offsetof(sub_66c3840_rsi, f20) == 0x20, "sub_0x66c3840 rsi+0x20 field");
static_assert(offsetof(sub_66c3840_rsi, f24) == 0x24, "sub_0x66c3840 rsi+0x24 field");
static_assert(offsetof(sub_66c3840_rsi, f34) == 0x34, "sub_0x66c3840 rsi+0x34 field");
static_assert(offsetof(sub_66c3840_rsi, f44) == 0x44, "sub_0x66c3840 rsi+0x44 field");
static_assert(offsetof(sub_66c3840_rsi, f68) == 0x68, "sub_0x66c3840 rsi+0x68 field");
static_assert(offsetof(sub_66c3840_rsi, f70) == 0x70, "sub_0x66c3840 rsi+0x70 field");
static_assert(offsetof(sub_66c3840_rsi, fe8) == 0xe8, "sub_0x66c3840 rsi+0xe8 field");
static_assert(offsetof(sub_66c3840_rsi, ff0) == 0xf0, "sub_0x66c3840 rsi+0xf0 field");
static_assert(offsetof(sub_66c3840_rsi, f100) == 0x100, "sub_0x66c3840 rsi+0x100 field");
static_assert(offsetof(sub_66c3840_rsi, f108) == 0x108, "sub_0x66c3840 rsi+0x108 field");
static_assert(offsetof(sub_66c3840_rsi, f10c) == 0x10c, "sub_0x66c3840 rsi+0x10c field");
static_assert(offsetof(sub_66c3840_rsi, f120) == 0x120, "sub_0x66c3840 rsi+0x120 field");
static_assert(offsetof(sub_66c3840_rsi, f130) == 0x130, "sub_0x66c3840 rsi+0x130 field");
static_assert(offsetof(sub_66c3840_rsi, f140) == 0x140, "sub_0x66c3840 rsi+0x140 field");
static_assert(offsetof(sub_66c3840_rsi, f150) == 0x150, "sub_0x66c3840 rsi+0x150 field");
static_assert(offsetof(sub_66c3840_rsi, f160) == 0x160, "sub_0x66c3840 rsi+0x160 field");
static_assert(offsetof(sub_66c3840_rsi, f168) == 0x168, "sub_0x66c3840 rsi+0x168 field");
static_assert(offsetof(sub_66c3840_rsi, f178) == 0x178, "sub_0x66c3840 rsi+0x178 field");
static_assert(offsetof(sub_66c3840_rsi, f188) == 0x188, "sub_0x66c3840 rsi+0x188 field");
static_assert(offsetof(sub_66c3840_rsi, f190) == 0x190, "sub_0x66c3840 rsi+0x190 field");
static_assert(offsetof(sub_66c3840_rsi, f198) == 0x198, "sub_0x66c3840 rsi+0x198 field");
static_assert(offsetof(sub_66c3840_rsi, f1a0) == 0x1a0, "sub_0x66c3840 rsi+0x1a0 field");
static_assert(offsetof(sub_66c3840_rsi, f1a8) == 0x1a8, "sub_0x66c3840 rsi+0x1a8 field");
static_assert(offsetof(sub_66c3840_rsi, f1b8) == 0x1b8, "sub_0x66c3840 rsi+0x1b8 field");
static_assert(sizeof(sub_66c3840_rsi) >= 0x1c0, "sub_0x66c3840 rsi sizeof lower bound");

static_assert(offsetof(sub_66c3840_rsp, f20) == 0x20, "sub_0x66c3840 rsp+0x20 field");
static_assert(offsetof(sub_66c3840_rsp, f80) == 0x80, "sub_0x66c3840 rsp+0x80 field");
static_assert(sizeof(sub_66c3840_rsp) >= 0x81, "sub_0x66c3840 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66c3840  push rbp; 0x66c3841  push r15; 0x66c3843  push r14; 0x66c3845  push r13
void sub_66c3840(void* self, void* descriptor, void* frame, void* stack_arg, float scale);

} // namespace native::helpers
