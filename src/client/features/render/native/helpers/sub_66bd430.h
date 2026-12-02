#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_66bd430, reverse-engineered from the disassembly
// of [0x66bd430, 0x66be620), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_rcx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x66bd4be:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t R  (R/W cited: 0x66bd812:R, 0x66be007:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 1,slot 9  (R/W cited: 0x66bd463:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66bd484:R)
    std::uint8_t pad0x10[0x38];   // +0x10..+0x47 padding (no observed access)
    std::uint64_t f48;   // // +0x48: std::uint64_t R  (R/W cited: 0x66bd4c1:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_r8 {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0  (R/W cited: 0x66bd472:R, 0x66bd4bb:R, 0x66bd7a5:R, 0x66bd7b1:R, 0x66bd7da:R, 0x66bd888:R, 0x66bd8b8:R, 0x66bd926:R, 0x66bd9a6:R, 0x66bd9dd:R, 0x66bda92:R, 0x66bdad1:R, 0x66bdb26:R, 0x66bdb56:R, 0x66bdb9c:R, 0x66bdbd8:R, 0x66bdc2d:R, 0x66bdc5d:R, 0x66bdca3:R, 0x66bdcdf:R, 0x66bdd25:R, 0x66bdd53:R, 0x66be0e6:R, 0x66be151:R, 0x66be1cc:R, 0x66be215:R, 0x66be2ae:R, 0x66be2ec:R, 0x66be338:R, 0x66be376:R, 0x66be3bb:R, 0x66be3f0:R, 0x66be43c:R, 0x66be480:R, 0x66be4c5:R, 0x66be4f6:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66bd7b4:W, 0x66bd7bc:W, 0x66bda18:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x66bd7cb:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint32_t f10;   // // +0x10: std::uint32_t R  (R/W cited: 0x66bda11:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_r13 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x66bda5d:R, 0x66bdd7d:W, 0x66bddc8:R, 0x66bde0d:R, 0x66bde60:R, 0x66bdeb9:R, 0x66bdedd:R, 0x66bdf29:R, 0x66bdf57:R, 0x66bdfa8:R, 0x66be0be:R, 0x66be17a:W, 0x66be240:R, 0x66be243:W, 0x66be311:R, 0x66be314:W, 0x66be418:W, 0x66be53e:R, 0x66be580:R, 0x66be5d8:R)
    // // +0x08: void* R/RW/W  (R/W cited: 0x66bdd8a:W, 0x66bde23:R, 0x66bde3f:RW, 0x66bdebc:R, 0x66bdf2c:R, 0x66bdf99:R, 0x66bdfab:R, 0x66be17d:R, 0x66be595:R, 0x66be5b4:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x66bdeb3:RW, 0x66bdf23:RW, 0x66bdfa2:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x66bd88b:R, 0x66bd8bb:R, 0x66bd929:R, 0x66bd9a9:R, 0x66bd9e0:R, 0x66bda60:R, 0x66bda95:R, 0x66bdad4:R, 0x66bdb29:R, 0x66bdb59:R, 0x66bdb9f:R, 0x66bdbdb:R, 0x66bdc30:R, 0x66bdc60:R, 0x66bdca6:R, 0x66bdce2:R, 0x66bdd28:R, 0x66bdd56:R, 0x66bdd79:R, 0x66bddcb:R, 0x66bde10:R, 0x66bde27:R, 0x66bde63:R, 0x66bdee0:R, 0x66bdf5a:R, 0x66be0c1:R, 0x66be0e9:R, 0x66be154:R, 0x66be1cf:R, 0x66be218:R, 0x66be23a:R, 0x66be23d:W, 0x66be2b1:R, 0x66be2ef:R, 0x66be33b:R, 0x66be379:R, 0x66be3be:R, 0x66be3f3:R, 0x66be43f:R, 0x66be483:R, 0x66be4c8:R, 0x66be4f9:R, 0x66be541:R, 0x66be583:R, 0x66be599:R, 0x66be5db:R)
    // // +0x14: std::uint8_t W  (R/W cited: 0x66be24a:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x18: float W  (R/W cited: 0x66be252:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1c: float W  (R/W cited: 0x66be25c:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x1f: std::uint64_t[2] R  (R/W cited: 0x66bda64:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f20;   // // +0x20: float W  (R/W cited: 0x66be266:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66be270:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66be281:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66be285:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66be289:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66be192:W)
    std::uint8_t pad0x81[0x27f];   // +0x81..+0x2ff padding (no observed access)
    std::uint32_t f300;   // // +0x300: std::uint32_t R  (R/W cited: 0x66bdc8f:R, 0x66bdcc6:R, 0x66be4b1:R, 0x66be4da:R)
    std::uint8_t pad0x304[0x4];   // +0x304..+0x307 padding (no observed access)
    std::uint64_t f308;   // // +0x308: std::uint64_t R/W  (R/W cited: 0x66bdc73:R, 0x66bdc86:W, 0x66bdcce:R, 0x66be495:R, 0x66be4a8:W, 0x66be4e2:R)
    std::uint8_t f310;   // // +0x310: std::uint8_t R  (R/W cited: 0x66bdc7a:R, 0x66be49c:R)
    std::uint8_t pad0x311[0x7];   // +0x311..+0x317 padding (no observed access)
    std::uint32_t f318;   // // +0x318: std::uint32_t R  (R/W cited: 0x66bdb88:R, 0x66bdbbf:R, 0x66be3a7:R, 0x66be3d4:R)
    std::uint8_t pad0x31c[0x4];   // +0x31c..+0x31f padding (no observed access)
    std::uint64_t f320;   // // +0x320: std::uint64_t R/W  (R/W cited: 0x66bdb6c:R, 0x66bdb7f:W, 0x66bdbc7:R, 0x66be38b:R, 0x66be39e:W, 0x66be3dc:R)
    std::uint8_t f328;   // // +0x328: std::uint8_t R  (R/W cited: 0x66bdb73:R, 0x66be392:R)
    std::uint8_t pad0x329[0x25f];   // +0x329..+0x587 padding (no observed access)
    std::uint8_t f588;   // // +0x588: std::uint8_t R  (R/W cited: 0x66bddf1:R)
    std::uint8_t pad0x589[0x7];   // +0x589..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t R/RW  (R/W cited: 0x66bdd69:R, 0x66bdd9d:RW, 0x66bddeb:R)
    std::uint8_t f598;   // // +0x598: std::uint8_t R  (R/W cited: 0x66bdd70:R)
    std::uint8_t pad0x599[0xaf];   // +0x599..+0x647 padding (no observed access)
    std::uint8_t f648;   // // +0x648: std::uint8_t R  (R/W cited: 0x66bd8a4:R, 0x66bd8da:R, 0x66be0b0:R, 0x66be108:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint32_t f650;   // // +0x650: std::uint32_t R  (R/W cited: 0x66bd8d4:R, 0x66be102:R)
    std::uint8_t pad0x654[0xc];   // +0x654..+0x65f padding (no observed access)
    std::uint8_t f660;   // // +0x660: std::uint8_t R  (R/W cited: 0x66bd8ef:R, 0x66bd90a:R, 0x66be120:R, 0x66be132:R)
    std::uint8_t pad0x661[0x7];   // +0x661..+0x667 padding (no observed access)
    std::uint32_t f668;   // // +0x668: std::uint32_t R  (R/W cited: 0x66bd904:R, 0x66be12c:R)
    std::uint8_t pad0x66c[0x24];   // +0x66c..+0x68f padding (no observed access)
    std::uint8_t f690;   // // +0x690: std::uint8_t R  (R/W cited: 0x66bdc19:R, 0x66bdc48:R, 0x66be425:R, 0x66be468:R)
    std::uint8_t pad0x691[0x7];   // +0x691..+0x697 padding (no observed access)
    std::uint64_t f698;   // // +0x698: std::uint64_t R/RW  (R/W cited: 0x66bdbee:R, 0x66bdc08:RW, 0x66bdc42:R, 0x66be405:R, 0x66be41b:RW, 0x66be462:R)
    std::uint8_t f6a0;   // // +0x6a0: std::uint8_t R  (R/W cited: 0x66bdbf5:R, 0x66be40c:R)
    std::uint8_t pad0x6a1[0xaf];   // +0x6a1..+0x74f padding (no observed access)
    std::uint8_t f750;   // // +0x750: std::uint8_t R  (R/W cited: 0x66bda7e:R, 0x66bdab5:R, 0x66be297:R, 0x66be2c9:R)
    std::uint8_t pad0x751[0x7];   // +0x751..+0x757 padding (no observed access)
    std::uint64_t f758;   // // +0x758: std::uint64_t R/RW  (R/W cited: 0x66bd9fa:R, 0x66bda74:RW, 0x66bdaaf:R, 0x66be22a:R, 0x66be28d:RW, 0x66be2c3:R)
    std::uint8_t f760;   // // +0x760: std::uint8_t R  (R/W cited: 0x66bda01:R, 0x66be231:R)
    std::uint8_t pad0x761[0x7];   // +0x761..+0x767 padding (no observed access)
    std::uint8_t f768;   // // +0x768: std::uint8_t R  (R/W cited: 0x66bd98f:R, 0x66bd9c1:R, 0x66be1b5:R, 0x66be1f2:R)
    std::uint8_t pad0x769[0x7];   // +0x769..+0x76f padding (no observed access)
    void* f770;   // // +0x770: void* R/RW  (R/W cited: 0x66bd93b:R, 0x66bd97b:RW, 0x66bd9bb:R, 0x66be166:R, 0x66be1a4:RW, 0x66be1ec:R)
    std::uint8_t f778;   // // +0x778: std::uint8_t R  (R/W cited: 0x66bd942:R, 0x66be16d:R)
    std::uint8_t pad0x779[0x7];   // +0x779..+0x77f padding (no observed access)
    std::uint8_t f780;   // // +0x780: std::uint8_t R  (R/W cited: 0x66bd859:R, 0x66bd86c:R, 0x66be078:R, 0x66be098:R)
    std::uint8_t pad0x781[0x7];   // +0x781..+0x787 padding (no observed access)
    std::uint32_t f788;   // // +0x788: std::uint32_t R  (R/W cited: 0x66bd866:R, 0x66be092:R)
    std::uint8_t pad0x78c[0xcc];   // +0x78c..+0x857 padding (no observed access)
    std::uint32_t f858;   // // +0x858: std::uint32_t R  (R/W cited: 0x66bdd11:R, 0x66bdd3a:R, 0x66be564:R)
    std::uint8_t pad0x85c[0x4];   // +0x85c..+0x85f padding (no observed access)
    std::uint64_t f860;   // // +0x860: std::uint64_t R/W  (R/W cited: 0x66bdcf5:R, 0x66bdd08:W, 0x66bdd42:R, 0x66be50b:R, 0x66be51e:W, 0x66be56c:R)
    std::uint8_t f868;   // // +0x868: std::uint8_t R  (R/W cited: 0x66bdcfc:R, 0x66be512:R)
    std::uint8_t pad0x869[0x37];   // +0x869..+0x89f padding (no observed access)
    std::uint8_t f8a0;   // // +0x8a0: std::uint8_t R  (R/W cited: 0x66bdb12:R, 0x66bdb41:R, 0x66be321:R, 0x66be35e:R)
    std::uint8_t pad0x8a1[0x7];   // +0x8a1..+0x8a7 padding (no observed access)
    std::uint64_t f8a8;   // // +0x8a8: std::uint64_t R/RW  (R/W cited: 0x66bdae7:R, 0x66bdb01:RW, 0x66bdb3b:R, 0x66be301:R, 0x66be317:RW, 0x66be358:R)
    std::uint8_t f8b0;   // // +0x8b0: std::uint8_t R  (R/W cited: 0x66bdaee:R, 0x66be308:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_r15 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66bd952:W, 0x66bda1c:W, 0x66bdafe:W, 0x66bdc05:W)
    // // +0x08: std::uint8_t R  (R/W cited: 0x66bd955:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x66bda15:W)
    std::uint8_t pad0x11[0x3];   // +0x11..+0x13 padding (no observed access)
    std::uint8_t f14;   // // +0x14: std::uint8_t W  (R/W cited: 0x66bda26:W)
    std::uint8_t pad0x15[0x3];   // +0x15..+0x17 padding (no observed access)
    float f18;   // // +0x18: float W  (R/W cited: 0x66bda31:W)
    float f1c;   // // +0x1c: float W  (R/W cited: 0x66bda3e:W)
    float f20;   // // +0x20: float W  (R/W cited: 0x66bda4b:W)
    float f24;   // // +0x24: float W  (R/W cited: 0x66bda58:W)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] W  (R/W cited: 0x66bda68:W)
    std::uint64_t f38[2];   // // +0x38: std::uint64_t[2] W  (R/W cited: 0x66bda6c:W)
    // // +0x47: std::uint64_t[2] W  (R/W cited: 0x66bda70:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x48[0x38];   // +0x48..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t W  (R/W cited: 0x66bd969:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_rbp {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0x66bd841:W)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x66bd83d:W)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] W  (R/W cited: 0x66bd839:W)
    // // +0x2e: std::uint8_t W  (R/W cited: 0x66bdbcd:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] W  (R/W cited: 0x66bd835:W, 0x66bdcd4:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] W  (R/W cited: 0x66bd831:W)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x66bd82d:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x66bd829:W)
    std::uint64_t f70;   // // +0x70: std::uint64_t R/W  (R/W cited: 0x66bd56f:W, 0x66bd581:R, 0x66bde81:R, 0x66bdec8:R)
    std::uint32_t f78;   // // +0x78: std::uint32_t R/W  (R/W cited: 0x66bd57d:W, 0x66bde85:R)
    std::uint8_t pad0x7c[0x4];   // +0x7c..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66bd568:R)
    std::uint8_t pad0x81[0x1f];   // +0x81..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R/W  (R/W cited: 0x66bd541:R, 0x66bd59b:W, 0x66bd5a9:R, 0x66bdd8e:R, 0x66bddb1:R, 0x66bde75:R, 0x66be087:W, 0x66be1e1:W, 0x66be34d:W, 0x66be45b:W, 0x66be55d:W, 0x66be59f:R, 0x66be5be:R)
    std::uint64_t fa8[2];   // // +0xa8: std::uint64_t[2] W  (R/W cited: 0x66bd5a2:W, 0x66be071:W)
    // // +0xb0: std::uint8_t R/W  (R/W cited: 0x66bd594:R, 0x66be368:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xb6: std::uint8_t W  (R/W cited: 0x66be572:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fb8[2];   // // +0xb8: std::uint64_t[2] W  (R/W cited: 0x66be06a:W)
    std::uint64_t fc8[2];   // // +0xc8: std::uint64_t[2] W  (R/W cited: 0x66be063:W, 0x66be0a9:W)
    // // +0xca: std::uint8_t W  (R/W cited: 0x66be207:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xcc: std::uint8_t W  (R/W cited: 0x66be2de:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fd8[2];   // // +0xd8: std::uint64_t[2] W  (R/W cited: 0x66be05c:W)
    // // +0xdc: std::uint8_t W  (R/W cited: 0x66be472:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe0: std::uint16_t R/W  (R/W cited: 0x66bd5bc:W, 0x66bdbfe:R, 0x66bdc12:R, 0x66be143:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0xe2: std::uint8_t W  (R/W cited: 0x66be119:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] W  (R/W cited: 0x66be055:W)
    // // +0xf0: std::uint16_t R/W  (R/W cited: 0x66bd5c7:W, 0x66bdaf7:R, 0x66bdb0b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t ff8[2];   // // +0xf8: std::uint64_t[2] R/W  (R/W cited: 0x66bd5db:W, 0x66bd9f3:R, 0x66be04e:W)
    std::uint64_t f108[2];   // // +0x108: std::uint64_t[2] W  (R/W cited: 0x66bd5d1:W, 0x66be047:W)
    // // +0x10c: std::uint8_t R/W  (R/W cited: 0x66bd5e6:W, 0x66bda1f:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x110: float[2] R/W  (R/W cited: 0x66bd5f0:W, 0x66bda29:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x114: float R  (R/W cited: 0x66bda36:R)   [subsumed by earlier field; overlapping access, no separate field]
    float f118[2];   // // +0x118: float[2] R/W  (R/W cited: 0x66bda43:R, 0x66be040:W)
    std::uint8_t pad0x120[0x8];
    // // +0x11c: float R  (R/W cited: 0x66bda50:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x120: std::uint64_t[2] R/W  (R/W cited: 0x66bd611:W, 0x66bda0a:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x126: std::uint8_t W  (R/W cited: 0x66be3e2:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] W  (R/W cited: 0x66be039:W, 0x66be4e8:W)
    // // +0x130: std::uint64_t[2] W  (R/W cited: 0x66bd60a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] W  (R/W cited: 0x66be032:W)
    // // +0x13f: std::uint64_t[2] W  (R/W cited: 0x66bd603:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] W  (R/W cited: 0x66be02b:W)
    // // +0x150: std::uint64_t R/W  (R/W cited: 0x66bd61c:W, 0x66bd94b:R, 0x66bd988:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f158[2];   // // +0x158: std::uint64_t[2] R/W  (R/W cited: 0x66bd623:R, 0x66be024:W)
    std::uint8_t pad0x168[0x68];   // +0x168..+0x1cf padding (no observed access)
    std::uint64_t f1d0;   // // +0x1d0: std::uint64_t R/W  (R/W cited: 0x66bd63e:W, 0x66bd962:R, 0x66bd970:W)
    std::uint64_t f1d8[2];   // // +0x1d8: std::uint64_t[2] R/W  (R/W cited: 0x66bd667:W, 0x66bd8cd:R)
    double f1e8;   // // +0x1e8: double W  (R/W cited: 0x66bd676:W)
    std::uint8_t f1f0;   // // +0x1f0: std::uint8_t W  (R/W cited: 0x66bd650:W, 0x66bd67e:W)
    std::uint8_t pad0x1f1[0x3];   // +0x1f1..+0x1f3 padding (no observed access)
    std::uint64_t f1f4[2];   // // +0x1f4: std::uint64_t[2] W  (R/W cited: 0x66bd68c:W)
    std::uint8_t pad0x204[0x4];   // +0x204..+0x207 padding (no observed access)
    std::uint64_t f208[2];   // // +0x208: std::uint64_t[2] R/W  (R/W cited: 0x66bd6b4:W, 0x66bd6f3:W, 0x66bd71f:W, 0x66bd89d:R)
    std::uint64_t f218[2];   // // +0x218: std::uint64_t[2] W  (R/W cited: 0x66bd6c2:W, 0x66bd726:W)
    std::uint64_t f228[2];   // // +0x228: std::uint64_t[2] W  (R/W cited: 0x66bd6d0:W)
    std::uint64_t f238[2];   // // +0x238: std::uint64_t[2] W  (R/W cited: 0x66bd6de:W)
    std::uint8_t f248;   // // +0x248: std::uint8_t W  (R/W cited: 0x66bd693:W, 0x66bd72d:W)
    std::uint8_t pad0x249[0x7];   // +0x249..+0x24f padding (no observed access)
    std::uint64_t f250[2];   // // +0x250: std::uint64_t[2] R/W  (R/W cited: 0x66bd745:W, 0x66bd81f:R)
    std::uint64_t f260[2];   // // +0x260: std::uint64_t[2] W  (R/W cited: 0x66bd75d:W)
    std::uint8_t f270;   // // +0x270: std::uint8_t W  (R/W cited: 0x66bd76b:W)
    std::uint8_t pad0x271[0x7];   // +0x271..+0x277 padding (no observed access)
    std::uint8_t f278;   // // +0x278: std::uint8_t R/W  (R/W cited: 0x66bd786:R, 0x66bd7a8:W, 0x66bd7dd:W)
    std::uint8_t pad0x279[0x7];   // +0x279..+0x27f padding (no observed access)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x66bd7e4:W)
    std::uint8_t pad0x281[0x7];   // +0x281..+0x287 padding (no observed access)
    std::uint8_t f288;   // // +0x288: std::uint8_t W  (R/W cited: 0x66bd772:W, 0x66bd7eb:W)
    std::uint8_t pad0x289[0x7];   // +0x289..+0x28f padding (no observed access)
    std::uint64_t f290[2];   // // +0x290: std::uint64_t[2] W  (R/W cited: 0x66bd806:W)
    std::uint8_t f2a0;   // // +0x2a0: std::uint8_t W  (R/W cited: 0x66bd7f8:W)
    std::uint8_t pad0x2a1[0x7];   // +0x2a1..+0x2a7 padding (no observed access)
    std::uint64_t f2a8;   // // +0x2a8: std::uint64_t R/W  (R/W cited: 0x66bd51d:W, 0x66bd53a:R, 0x66bd585:R, 0x66bdeee:R, 0x66bdf38:R)
    std::uint32_t f2b0;   // // +0x2b0: std::uint32_t R/W  (R/W cited: 0x66bd52e:W, 0x66bdef5:R)
    std::uint8_t pad0x2b4[0x4];   // +0x2b4..+0x2b7 padding (no observed access)
    std::uint8_t f2b8;   // // +0x2b8: std::uint8_t R  (R/W cited: 0x66bd516:R, 0x66bdf3f:R)
    std::uint8_t pad0x2b9[0x1f];   // +0x2b9..+0x2d7 padding (no observed access)
    void* f2d8;   // // +0x2d8: void* R  (R/W cited: 0x66bd48e:R, 0x66bd49a:R, 0x66bd4d0:R, 0x66bdf68:R, 0x66bdfb7:R)
    void* f2e0;   // // +0x2e0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 97,slot 100,slot 178,slot 211,slot 235,slot 238,slot 268,slot 277  (R/W cited: 0x66bd4a1:R, 0x66bd4d7:R, 0x66bdf78:R)
    std::uint64_t f2e8;   // // +0x2e8: std::uint64_t R  (R/W cited: 0x66bdfbe:R)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t R/W  (R/W cited: 0x66bd4ab:W, 0x66bdff5:R, 0x66be0cd:W, 0x66be0ed:R, 0x66be160:W, 0x66be1d3:R, 0x66be224:W, 0x66be2b5:R, 0x66be2fb:W, 0x66be33f:R, 0x66be385:W, 0x66be3c2:R, 0x66be3ff:W, 0x66be443:R, 0x66be48f:W, 0x66be4cc:R, 0x66be505:W, 0x66be545:R, 0x66be58f:W, 0x66be5df:R)
    std::uint8_t pad0x2f1[0xe];   // +0x2f1..+0x2fe padding (no observed access)
    std::uint8_t f2ff;   // // +0x2ff: std::uint8_t R/W  (R/W cited: 0x66bd897:W, 0x66bd8bf:R, 0x66bd935:W, 0x66bd9ad:R, 0x66bd9ed:W, 0x66bda99:R, 0x66bdae1:W, 0x66bdb2d:R, 0x66bdb66:W, 0x66bdba3:R, 0x66bdbe8:W, 0x66bdc34:R, 0x66bdc6d:W, 0x66bdcaa:R, 0x66bdcef:W, 0x66bdd2c:R, 0x66bdd63:W, 0x66bddcf:R, 0x66bde1d:W, 0x66bde67:R)
    std::uint64_t f300;   // // +0x300: std::uint64_t W  (R/W cited: 0x66bd44b:W)
    std::uint8_t pad0x308[0x68];   // +0x308..+0x36f padding (no observed access)
    void* f370;   // // +0x370: void* R // vtable-call slot(s) slot 12,slot 28,slot 31,slot 35,slot 37,slot 45,slot 48,slot 50,slot 54  (R/W cited: 0x66bd45c:R)
    float f378;   // // +0x378: float R  (R/W cited: 0x66bd47c:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_rsi {
    std::uint16_t f0;   // // +0x00: std::uint16_t R  (R/W cited: 0x66be415:R)
    std::uint16_t f2;   // // +0x02: std::uint16_t R  (R/W cited: 0x66bd5b8:R)
    std::uint8_t pad0x04[0x2];   // +0x04..+0x05 padding (no observed access)
    std::uint16_t f6;   // // +0x06: std::uint16_t R  (R/W cited: 0x66bd5c3:R, 0x66be2cf:R)
    std::uint64_t f8[2];   // // +0x08: std::uint64_t[2] R  (R/W cited: 0x66bd5d7:R, 0x66be1f8:R)
    std::uint32_t f18;   // // +0x18: std::uint32_t R  (R/W cited: 0x66bd5ce:R)
    std::uint8_t f1c;   // // +0x1c: std::uint8_t R  (R/W cited: 0x66bd5e2:R, 0x66be246:R)
    std::uint8_t pad0x1d[0x3];   // +0x1d..+0x1f padding (no observed access)
    float f20[2];   // // +0x20: float[2] R  (R/W cited: 0x66bd5ec:R, 0x66be24d:R)
    std::uint8_t pad0x28[0x8];
    // // +0x24: float R  (R/W cited: 0x66be257:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x28: float R  (R/W cited: 0x66be261:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x2c: float R  (R/W cited: 0x66be26b:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R  (R/W cited: 0x66bd5f7:R, 0x66be275:R)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x66bd5fb:R, 0x66be279:R)
    // // +0x4f: std::uint64_t[2] R  (R/W cited: 0x66bd5ff:R, 0x66be27d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x50[0x10];   // +0x50..+0x5f padding (no observed access)
    std::uint64_t f60;   // // +0x60: std::uint64_t R  (R/W cited: 0x66bd618:R, 0x66be176:R, 0x66be1b1:R)
    std::uint8_t f68;   // // +0x68: std::uint8_t R  (R/W cited: 0x66bd62a:R, 0x66be181:R)
    std::uint8_t pad0x69[0x77];   // +0x69..+0xdf padding (no observed access)
    std::uint64_t fe0;   // // +0xe0: std::uint64_t R/W  (R/W cited: 0x66bd637:R, 0x66bd645:W, 0x66be18b:R, 0x66be199:W)
    std::uint64_t fe8[2];   // // +0xe8: std::uint64_t[2] R  (R/W cited: 0x66bd660:R, 0x66be0fb:R)
    double ff8;   // // +0xf8: double R  (R/W cited: 0x66bd66e:R)
    std::uint8_t f100;   // // +0x100: std::uint8_t R  (R/W cited: 0x66bd657:R)
    std::uint8_t pad0x101[0x3];   // +0x101..+0x103 padding (no observed access)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0x66bd685:R)
    std::uint8_t pad0x114[0x4];   // +0x114..+0x117 padding (no observed access)
    std::uint64_t f118[2];   // // +0x118: std::uint64_t[2] R/W  (R/W cited: 0x66bd6ad:R, 0x66bd6ec:R, 0x66bd70e:R, 0x66bd718:W, 0x66be00b:R)
    std::uint64_t f128[2];   // // +0x128: std::uint64_t[2] R/W  (R/W cited: 0x66bd6bb:R, 0x66bd6fc:R, 0x66bd703:W)
    std::uint64_t f138[2];   // // +0x138: std::uint64_t[2] R  (R/W cited: 0x66bd6c9:R)
    std::uint64_t f148[2];   // // +0x148: std::uint64_t[2] R  (R/W cited: 0x66bd6d7:R)
    std::uint8_t f158;   // // +0x158: std::uint8_t R  (R/W cited: 0x66bd69a:R)
    std::uint8_t pad0x159[0x7];   // +0x159..+0x15f padding (no observed access)
    std::uint64_t f160[2];   // // +0x160: std::uint64_t[2] R  (R/W cited: 0x66bd733:R, 0x66be012:R)
    // // +0x168: std::uint64_t W  (R/W cited: 0x66bd73a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f170[2];   // // +0x170: std::uint64_t[2] R/W  (R/W cited: 0x66bd74c:R, 0x66bd756:W)
    std::uint64_t f180;   // // +0x180: std::uint64_t R  (R/W cited: 0x66bd764:R)
    std::uint8_t f188;   // // +0x188: std::uint8_t R  (R/W cited: 0x66bd78d:R)
    std::uint8_t pad0x189[0x7];   // +0x189..+0x18f padding (no observed access)
    std::uint64_t f190;   // // +0x190: std::uint64_t R  (R/W cited: 0x66bd7bf:R, 0x66bd7cf:R)
    std::uint8_t f198;   // // +0x198: std::uint8_t R  (R/W cited: 0x66bd779:R)
    std::uint8_t pad0x199[0x7];   // +0x199..+0x19f padding (no observed access)
    std::uint64_t f1a0[2];   // // +0x1a0: std::uint64_t[2] R  (R/W cited: 0x66bd7ff:R)
    std::uint64_t f1b0;   // // +0x1b0: std::uint64_t R  (R/W cited: 0x66bd7f1:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66bd430_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    float f20;   // // +0x20: float W  (R/W cited: 0x66bd488:W, 0x66be606:W)
    std::uint8_t pad0x24[0x5c];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x66bd443:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66bd430_rcx, f0) == 0x0, "sub_0x66bd430 rcx+0x0 field");
static_assert(offsetof(sub_66bd430_rcx, f10) == 0x10, "sub_0x66bd430 rcx+0x10 field");
static_assert(sizeof(sub_66bd430_rcx) >= 0x11, "sub_0x66bd430 rcx sizeof lower bound");

static_assert(offsetof(sub_66bd430_rdx, f0) == 0x0, "sub_0x66bd430 rdx+0x0 field");
static_assert(offsetof(sub_66bd430_rdx, f8) == 0x8, "sub_0x66bd430 rdx+0x8 field");
static_assert(offsetof(sub_66bd430_rdx, f48) == 0x48, "sub_0x66bd430 rdx+0x48 field");
static_assert(sizeof(sub_66bd430_rdx) >= 0x50, "sub_0x66bd430 rdx sizeof lower bound");

static_assert(offsetof(sub_66bd430_r8, f0) == 0x0, "sub_0x66bd430 r8+0x0 field");
static_assert(sizeof(sub_66bd430_r8) >= 0x10, "sub_0x66bd430 r8 sizeof lower bound");

static_assert(offsetof(sub_66bd430_r12, f0) == 0x0, "sub_0x66bd430 r12+0x0 field");
static_assert(offsetof(sub_66bd430_r12, f10) == 0x10, "sub_0x66bd430 r12+0x10 field");
static_assert(sizeof(sub_66bd430_r12) >= 0x14, "sub_0x66bd430 r12 sizeof lower bound");

static_assert(offsetof(sub_66bd430_r13, f0) == 0x0, "sub_0x66bd430 r13+0x0 field");
static_assert(offsetof(sub_66bd430_r13, f10) == 0x10, "sub_0x66bd430 r13+0x10 field");
static_assert(offsetof(sub_66bd430_r13, f20) == 0x20, "sub_0x66bd430 r13+0x20 field");
static_assert(offsetof(sub_66bd430_r13, f24) == 0x24, "sub_0x66bd430 r13+0x24 field");
static_assert(offsetof(sub_66bd430_r13, f28) == 0x28, "sub_0x66bd430 r13+0x28 field");
static_assert(offsetof(sub_66bd430_r13, f38) == 0x38, "sub_0x66bd430 r13+0x38 field");
static_assert(offsetof(sub_66bd430_r13, f80) == 0x80, "sub_0x66bd430 r13+0x80 field");
static_assert(offsetof(sub_66bd430_r13, f300) == 0x300, "sub_0x66bd430 r13+0x300 field");
static_assert(offsetof(sub_66bd430_r13, f308) == 0x308, "sub_0x66bd430 r13+0x308 field");
static_assert(offsetof(sub_66bd430_r13, f310) == 0x310, "sub_0x66bd430 r13+0x310 field");
static_assert(offsetof(sub_66bd430_r13, f318) == 0x318, "sub_0x66bd430 r13+0x318 field");
static_assert(offsetof(sub_66bd430_r13, f320) == 0x320, "sub_0x66bd430 r13+0x320 field");
static_assert(offsetof(sub_66bd430_r13, f328) == 0x328, "sub_0x66bd430 r13+0x328 field");
static_assert(offsetof(sub_66bd430_r13, f588) == 0x588, "sub_0x66bd430 r13+0x588 field");
static_assert(offsetof(sub_66bd430_r13, f590) == 0x590, "sub_0x66bd430 r13+0x590 field");
static_assert(offsetof(sub_66bd430_r13, f598) == 0x598, "sub_0x66bd430 r13+0x598 field");
static_assert(offsetof(sub_66bd430_r13, f648) == 0x648, "sub_0x66bd430 r13+0x648 field");
static_assert(offsetof(sub_66bd430_r13, f650) == 0x650, "sub_0x66bd430 r13+0x650 field");
static_assert(offsetof(sub_66bd430_r13, f660) == 0x660, "sub_0x66bd430 r13+0x660 field");
static_assert(offsetof(sub_66bd430_r13, f668) == 0x668, "sub_0x66bd430 r13+0x668 field");
static_assert(offsetof(sub_66bd430_r13, f690) == 0x690, "sub_0x66bd430 r13+0x690 field");
static_assert(offsetof(sub_66bd430_r13, f698) == 0x698, "sub_0x66bd430 r13+0x698 field");
static_assert(offsetof(sub_66bd430_r13, f6a0) == 0x6a0, "sub_0x66bd430 r13+0x6a0 field");
static_assert(offsetof(sub_66bd430_r13, f750) == 0x750, "sub_0x66bd430 r13+0x750 field");
static_assert(offsetof(sub_66bd430_r13, f758) == 0x758, "sub_0x66bd430 r13+0x758 field");
static_assert(offsetof(sub_66bd430_r13, f760) == 0x760, "sub_0x66bd430 r13+0x760 field");
static_assert(offsetof(sub_66bd430_r13, f768) == 0x768, "sub_0x66bd430 r13+0x768 field");
static_assert(offsetof(sub_66bd430_r13, f770) == 0x770, "sub_0x66bd430 r13+0x770 field");
static_assert(offsetof(sub_66bd430_r13, f778) == 0x778, "sub_0x66bd430 r13+0x778 field");
static_assert(offsetof(sub_66bd430_r13, f780) == 0x780, "sub_0x66bd430 r13+0x780 field");
static_assert(offsetof(sub_66bd430_r13, f788) == 0x788, "sub_0x66bd430 r13+0x788 field");
static_assert(offsetof(sub_66bd430_r13, f858) == 0x858, "sub_0x66bd430 r13+0x858 field");
static_assert(offsetof(sub_66bd430_r13, f860) == 0x860, "sub_0x66bd430 r13+0x860 field");
static_assert(offsetof(sub_66bd430_r13, f868) == 0x868, "sub_0x66bd430 r13+0x868 field");
static_assert(offsetof(sub_66bd430_r13, f8a0) == 0x8a0, "sub_0x66bd430 r13+0x8a0 field");
static_assert(offsetof(sub_66bd430_r13, f8a8) == 0x8a8, "sub_0x66bd430 r13+0x8a8 field");
static_assert(offsetof(sub_66bd430_r13, f8b0) == 0x8b0, "sub_0x66bd430 r13+0x8b0 field");
static_assert(sizeof(sub_66bd430_r13) >= 0x8b1, "sub_0x66bd430 r13 sizeof lower bound");

static_assert(offsetof(sub_66bd430_r15, f0) == 0x0, "sub_0x66bd430 r15+0x0 field");
static_assert(offsetof(sub_66bd430_r15, f10) == 0x10, "sub_0x66bd430 r15+0x10 field");
static_assert(offsetof(sub_66bd430_r15, f14) == 0x14, "sub_0x66bd430 r15+0x14 field");
static_assert(offsetof(sub_66bd430_r15, f18) == 0x18, "sub_0x66bd430 r15+0x18 field");
static_assert(offsetof(sub_66bd430_r15, f1c) == 0x1c, "sub_0x66bd430 r15+0x1c field");
static_assert(offsetof(sub_66bd430_r15, f20) == 0x20, "sub_0x66bd430 r15+0x20 field");
static_assert(offsetof(sub_66bd430_r15, f24) == 0x24, "sub_0x66bd430 r15+0x24 field");
static_assert(offsetof(sub_66bd430_r15, f28) == 0x28, "sub_0x66bd430 r15+0x28 field");
static_assert(offsetof(sub_66bd430_r15, f38) == 0x38, "sub_0x66bd430 r15+0x38 field");
static_assert(offsetof(sub_66bd430_r15, f80) == 0x80, "sub_0x66bd430 r15+0x80 field");
static_assert(sizeof(sub_66bd430_r15) >= 0x81, "sub_0x66bd430 r15 sizeof lower bound");

static_assert(offsetof(sub_66bd430_rbp, f0) == 0x0, "sub_0x66bd430 rbp+0x0 field");
static_assert(offsetof(sub_66bd430_rbp, f10) == 0x10, "sub_0x66bd430 rbp+0x10 field");
static_assert(offsetof(sub_66bd430_rbp, f20) == 0x20, "sub_0x66bd430 rbp+0x20 field");
static_assert(offsetof(sub_66bd430_rbp, f30) == 0x30, "sub_0x66bd430 rbp+0x30 field");
static_assert(offsetof(sub_66bd430_rbp, f40) == 0x40, "sub_0x66bd430 rbp+0x40 field");
static_assert(offsetof(sub_66bd430_rbp, f50) == 0x50, "sub_0x66bd430 rbp+0x50 field");
static_assert(offsetof(sub_66bd430_rbp, f60) == 0x60, "sub_0x66bd430 rbp+0x60 field");
static_assert(offsetof(sub_66bd430_rbp, f70) == 0x70, "sub_0x66bd430 rbp+0x70 field");
static_assert(offsetof(sub_66bd430_rbp, f78) == 0x78, "sub_0x66bd430 rbp+0x78 field");
static_assert(offsetof(sub_66bd430_rbp, f80) == 0x80, "sub_0x66bd430 rbp+0x80 field");
static_assert(offsetof(sub_66bd430_rbp, fa0) == 0xa0, "sub_0x66bd430 rbp+0xa0 field");
static_assert(offsetof(sub_66bd430_rbp, fa8) == 0xa8, "sub_0x66bd430 rbp+0xa8 field");
static_assert(offsetof(sub_66bd430_rbp, fb8) == 0xb8, "sub_0x66bd430 rbp+0xb8 field");
static_assert(offsetof(sub_66bd430_rbp, fc8) == 0xc8, "sub_0x66bd430 rbp+0xc8 field");
static_assert(offsetof(sub_66bd430_rbp, fd8) == 0xd8, "sub_0x66bd430 rbp+0xd8 field");
static_assert(offsetof(sub_66bd430_rbp, fe8) == 0xe8, "sub_0x66bd430 rbp+0xe8 field");
static_assert(offsetof(sub_66bd430_rbp, ff8) == 0xf8, "sub_0x66bd430 rbp+0xf8 field");
static_assert(offsetof(sub_66bd430_rbp, f108) == 0x108, "sub_0x66bd430 rbp+0x108 field");
static_assert(offsetof(sub_66bd430_rbp, f118) == 0x118, "sub_0x66bd430 rbp+0x118 field");
static_assert(offsetof(sub_66bd430_rbp, f128) == 0x128, "sub_0x66bd430 rbp+0x128 field");
static_assert(offsetof(sub_66bd430_rbp, f138) == 0x138, "sub_0x66bd430 rbp+0x138 field");
static_assert(offsetof(sub_66bd430_rbp, f148) == 0x148, "sub_0x66bd430 rbp+0x148 field");
static_assert(offsetof(sub_66bd430_rbp, f158) == 0x158, "sub_0x66bd430 rbp+0x158 field");
static_assert(offsetof(sub_66bd430_rbp, f1d0) == 0x1d0, "sub_0x66bd430 rbp+0x1d0 field");
static_assert(offsetof(sub_66bd430_rbp, f1d8) == 0x1d8, "sub_0x66bd430 rbp+0x1d8 field");
static_assert(offsetof(sub_66bd430_rbp, f1e8) == 0x1e8, "sub_0x66bd430 rbp+0x1e8 field");
static_assert(offsetof(sub_66bd430_rbp, f1f0) == 0x1f0, "sub_0x66bd430 rbp+0x1f0 field");
static_assert(offsetof(sub_66bd430_rbp, f1f4) == 0x1f4, "sub_0x66bd430 rbp+0x1f4 field");
static_assert(offsetof(sub_66bd430_rbp, f208) == 0x208, "sub_0x66bd430 rbp+0x208 field");
static_assert(offsetof(sub_66bd430_rbp, f218) == 0x218, "sub_0x66bd430 rbp+0x218 field");
static_assert(offsetof(sub_66bd430_rbp, f228) == 0x228, "sub_0x66bd430 rbp+0x228 field");
static_assert(offsetof(sub_66bd430_rbp, f238) == 0x238, "sub_0x66bd430 rbp+0x238 field");
static_assert(offsetof(sub_66bd430_rbp, f248) == 0x248, "sub_0x66bd430 rbp+0x248 field");
static_assert(offsetof(sub_66bd430_rbp, f250) == 0x250, "sub_0x66bd430 rbp+0x250 field");
static_assert(offsetof(sub_66bd430_rbp, f260) == 0x260, "sub_0x66bd430 rbp+0x260 field");
static_assert(offsetof(sub_66bd430_rbp, f270) == 0x270, "sub_0x66bd430 rbp+0x270 field");
static_assert(offsetof(sub_66bd430_rbp, f278) == 0x278, "sub_0x66bd430 rbp+0x278 field");
static_assert(offsetof(sub_66bd430_rbp, f280) == 0x280, "sub_0x66bd430 rbp+0x280 field");
static_assert(offsetof(sub_66bd430_rbp, f288) == 0x288, "sub_0x66bd430 rbp+0x288 field");
static_assert(offsetof(sub_66bd430_rbp, f290) == 0x290, "sub_0x66bd430 rbp+0x290 field");
static_assert(offsetof(sub_66bd430_rbp, f2a0) == 0x2a0, "sub_0x66bd430 rbp+0x2a0 field");
static_assert(offsetof(sub_66bd430_rbp, f2a8) == 0x2a8, "sub_0x66bd430 rbp+0x2a8 field");
static_assert(offsetof(sub_66bd430_rbp, f2b0) == 0x2b0, "sub_0x66bd430 rbp+0x2b0 field");
static_assert(offsetof(sub_66bd430_rbp, f2b8) == 0x2b8, "sub_0x66bd430 rbp+0x2b8 field");
static_assert(offsetof(sub_66bd430_rbp, f2d8) == 0x2d8, "sub_0x66bd430 rbp+0x2d8 field");
static_assert(offsetof(sub_66bd430_rbp, f2e0) == 0x2e0, "sub_0x66bd430 rbp+0x2e0 field");
static_assert(offsetof(sub_66bd430_rbp, f2e8) == 0x2e8, "sub_0x66bd430 rbp+0x2e8 field");
static_assert(offsetof(sub_66bd430_rbp, f2f0) == 0x2f0, "sub_0x66bd430 rbp+0x2f0 field");
static_assert(offsetof(sub_66bd430_rbp, f2ff) == 0x2ff, "sub_0x66bd430 rbp+0x2ff field");
static_assert(offsetof(sub_66bd430_rbp, f300) == 0x300, "sub_0x66bd430 rbp+0x300 field");
static_assert(offsetof(sub_66bd430_rbp, f370) == 0x370, "sub_0x66bd430 rbp+0x370 field");
static_assert(offsetof(sub_66bd430_rbp, f378) == 0x378, "sub_0x66bd430 rbp+0x378 field");
static_assert(sizeof(sub_66bd430_rbp) >= 0x37c, "sub_0x66bd430 rbp sizeof lower bound");

static_assert(offsetof(sub_66bd430_rsi, f0) == 0x0, "sub_0x66bd430 rsi+0x0 field");
static_assert(offsetof(sub_66bd430_rsi, f2) == 0x2, "sub_0x66bd430 rsi+0x2 field");
static_assert(offsetof(sub_66bd430_rsi, f6) == 0x6, "sub_0x66bd430 rsi+0x6 field");
static_assert(offsetof(sub_66bd430_rsi, f8) == 0x8, "sub_0x66bd430 rsi+0x8 field");
static_assert(offsetof(sub_66bd430_rsi, f18) == 0x18, "sub_0x66bd430 rsi+0x18 field");
static_assert(offsetof(sub_66bd430_rsi, f1c) == 0x1c, "sub_0x66bd430 rsi+0x1c field");
static_assert(offsetof(sub_66bd430_rsi, f20) == 0x20, "sub_0x66bd430 rsi+0x20 field");
static_assert(offsetof(sub_66bd430_rsi, f30) == 0x30, "sub_0x66bd430 rsi+0x30 field");
static_assert(offsetof(sub_66bd430_rsi, f40) == 0x40, "sub_0x66bd430 rsi+0x40 field");
static_assert(offsetof(sub_66bd430_rsi, f60) == 0x60, "sub_0x66bd430 rsi+0x60 field");
static_assert(offsetof(sub_66bd430_rsi, f68) == 0x68, "sub_0x66bd430 rsi+0x68 field");
static_assert(offsetof(sub_66bd430_rsi, fe0) == 0xe0, "sub_0x66bd430 rsi+0xe0 field");
static_assert(offsetof(sub_66bd430_rsi, fe8) == 0xe8, "sub_0x66bd430 rsi+0xe8 field");
static_assert(offsetof(sub_66bd430_rsi, ff8) == 0xf8, "sub_0x66bd430 rsi+0xf8 field");
static_assert(offsetof(sub_66bd430_rsi, f100) == 0x100, "sub_0x66bd430 rsi+0x100 field");
static_assert(offsetof(sub_66bd430_rsi, f104) == 0x104, "sub_0x66bd430 rsi+0x104 field");
static_assert(offsetof(sub_66bd430_rsi, f118) == 0x118, "sub_0x66bd430 rsi+0x118 field");
static_assert(offsetof(sub_66bd430_rsi, f128) == 0x128, "sub_0x66bd430 rsi+0x128 field");
static_assert(offsetof(sub_66bd430_rsi, f138) == 0x138, "sub_0x66bd430 rsi+0x138 field");
static_assert(offsetof(sub_66bd430_rsi, f148) == 0x148, "sub_0x66bd430 rsi+0x148 field");
static_assert(offsetof(sub_66bd430_rsi, f158) == 0x158, "sub_0x66bd430 rsi+0x158 field");
static_assert(offsetof(sub_66bd430_rsi, f160) == 0x160, "sub_0x66bd430 rsi+0x160 field");
static_assert(offsetof(sub_66bd430_rsi, f170) == 0x170, "sub_0x66bd430 rsi+0x170 field");
static_assert(offsetof(sub_66bd430_rsi, f180) == 0x180, "sub_0x66bd430 rsi+0x180 field");
static_assert(offsetof(sub_66bd430_rsi, f188) == 0x188, "sub_0x66bd430 rsi+0x188 field");
static_assert(offsetof(sub_66bd430_rsi, f190) == 0x190, "sub_0x66bd430 rsi+0x190 field");
static_assert(offsetof(sub_66bd430_rsi, f198) == 0x198, "sub_0x66bd430 rsi+0x198 field");
static_assert(offsetof(sub_66bd430_rsi, f1a0) == 0x1a0, "sub_0x66bd430 rsi+0x1a0 field");
static_assert(offsetof(sub_66bd430_rsi, f1b0) == 0x1b0, "sub_0x66bd430 rsi+0x1b0 field");
static_assert(sizeof(sub_66bd430_rsi) >= 0x1b8, "sub_0x66bd430 rsi sizeof lower bound");

static_assert(offsetof(sub_66bd430_rsp, f20) == 0x20, "sub_0x66bd430 rsp+0x20 field");
static_assert(offsetof(sub_66bd430_rsp, f80) == 0x80, "sub_0x66bd430 rsp+0x80 field");
static_assert(sizeof(sub_66bd430_rsp) >= 0x81, "sub_0x66bd430 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x66bd430  push rbp; 0x66bd431  push r15; 0x66bd433  push r14; 0x66bd435  push r13
void sub_66bd430(void* self, const void* a1, const void* a2, const void* a3);

} // namespace native::helpers
