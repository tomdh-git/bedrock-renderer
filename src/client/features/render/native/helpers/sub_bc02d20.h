#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_bc02d20, reverse-engineered from the disassembly
// of [0xbc02d20, 0xbc0370d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc02d20_rcx {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0xbc033fa:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 5,slot 6,slot 11  (R/W cited: 0xbc0336b:R, 0xbc03380:RW, 0xbc03391:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xbc0336f:R)
    std::uint8_t pad0x19[0x3f];   // +0x19..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t R/W  (R/W cited: 0xbc03399:W, 0xbc033cf:R)
    std::uint8_t f60;   // // +0x60: std::uint8_t W  (R/W cited: 0xbc0338c:W)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc02d20_rdx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc02d63:R, 0xbc02fa1:R)
    // // +0x08: std::uint8_t R/W  (R/W cited: 0xbc02fb2:R, 0xbc033d3:R, 0xbc0349c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc02d6d:R, 0xbc0345a:R, 0xbc0347b:R)
    std::uint64_t f20[2];   // // +0x20: std::uint64_t[2] R/W  (R/W cited: 0xbc02d78:R, 0xbc0347f:W)
    // // +0x28: void* R // vtable-call slot(s) slot 4,slot 11  (R/W cited: 0xbc0345e:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f30[2];   // // +0x30: std::uint64_t[2] R/W  (R/W cited: 0xbc02d83:R, 0xbc034a0:W)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc02d8e:R)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] R  (R/W cited: 0xbc02d99:R)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] R  (R/W cited: 0xbc02da4:R)
    std::uint64_t f70[2];   // // +0x70: std::uint64_t[2] R  (R/W cited: 0xbc02daf:R)
    void* f80[2];   // // +0x80: void*[2] R/W // vtable-call slot(s) slot 2,slot 11  (R/W cited: 0xbc02dba:R, 0xbc02fce:R, 0xbc02fdc:W)
    std::uint32_t f90;   // // +0x90: std::uint32_t R  (R/W cited: 0xbc02dc8:R)
    std::uint64_t f94[2];   // // +0x94: std::uint64_t[2] R  (R/W cited: 0xbc02dd4:R)
    std::uint64_t fa4[2];   // // +0xa4: std::uint64_t[2] R  (R/W cited: 0xbc02de2:R)
    std::uint64_t fb4[2];   // // +0xb4: std::uint64_t[2] R  (R/W cited: 0xbc02df0:R)
    std::uint64_t fc4[2];   // // +0xc4: std::uint64_t[2] R  (R/W cited: 0xbc02dfe:R)
    std::uint64_t fd4[2];   // // +0xd4: std::uint64_t[2] R  (R/W cited: 0xbc02e0c:R)
    std::uint64_t fe4[2];   // // +0xe4: std::uint64_t[2] R  (R/W cited: 0xbc02e1a:R)
    std::uint64_t ff4[2];   // // +0xf4: std::uint64_t[2] R  (R/W cited: 0xbc02e28:R)
    std::uint64_t f104[2];   // // +0x104: std::uint64_t[2] R  (R/W cited: 0xbc02e36:R)
    std::uint64_t f114[2];   // // +0x114: std::uint64_t[2] R  (R/W cited: 0xbc02e44:R)
    std::uint64_t f124[2];   // // +0x124: std::uint64_t[2] R  (R/W cited: 0xbc02e52:R)
    std::uint32_t f134;   // // +0x134: std::uint32_t R  (R/W cited: 0xbc02e60:R)
    std::uint8_t f138;   // // +0x138: std::uint8_t R  (R/W cited: 0xbc02e6c:R)
    std::uint8_t pad0x139[0x3];   // +0x139..+0x13b padding (no observed access)
    std::uint64_t f13c[2];   // // +0x13c: std::uint64_t[2] R  (R/W cited: 0xbc02e79:R)
    std::uint64_t f14c[2];   // // +0x14c: std::uint64_t[2] R  (R/W cited: 0xbc02e87:R)
    std::uint64_t f15c[2];   // // +0x15c: std::uint64_t[2] R  (R/W cited: 0xbc02e8e:R)
    // // +0x16b: std::uint64_t[2] R  (R/W cited: 0xbc02e95:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0x16c[0xf];   // +0x16c..+0x17a padding to sizeof lower bound
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc02d20_r8 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] W  (R/W cited: 0xbc02f54:W, 0xbc02f5c:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0xbc02f68:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc02d20_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc02eb1:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbc02ed0:R, 0xbc02edc:R, 0xbc0307f:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc02ed4:R, 0xbc02ed8:R)
    std::uint8_t f18;   // // +0x18: std::uint8_t R  (R/W cited: 0xbc03079:R)
    std::uint8_t pad0x19[0x7];   // +0x19..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc02f0d:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0xbc02f30:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    void* f30;   // // +0x30: void* R // vtable-call slot(s) slot 0,slot 2,slot 5,slot 6,slot 16  (R/W cited: 0xbc02f5f:R, 0xbc02f6c:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0xbc02f1f:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0xbc02f96:R)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc02f8b:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc02d20_rax {
    void* f0[2];   // // +0x00: void*[2] R/RW/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc03035:R, 0xbc0306c:RW, 0xbc03091:R, 0xbc031d6:R, 0xbc032a9:R, 0xbc03312:W, 0xbc03428:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0xbc034cb:R, 0xbc03539:R, 0xbc0357e:R, 0xbc035c3:R, 0xbc0363a:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc0304a:R, 0xbc030a6:R, 0xbc032d3:R, 0xbc03307:W, 0xbc03441:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0xbc032b3:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc032be:R, 0xbc03610:R)
    std::uint8_t pad0x28[0x30];   // +0x28..+0x57 padding (no observed access)
    std::uint64_t f58;   // // +0x58: std::uint64_t W  (R/W cited: 0xbc034af:W)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc02d20_rbp {
    std::uint8_t pad0x00[0x90];   // +0x00..+0x8f padding (no observed access)
    std::uint64_t f90;   // // +0x90: std::uint64_t R  (R/W cited: 0xbc030b5:R)
    std::uint8_t pad0x98[0x1e0];   // +0x98..+0x277 padding (no observed access)
    std::uint64_t f278;   // // +0x278: std::uint64_t R  (R/W cited: 0xbc03674:R, 0xbc036ab:R)
    std::uint8_t pad0x280[0x8];   // +0x280..+0x287 padding (no observed access)
    std::uint64_t f288;   // // +0x288: std::uint64_t R  (R/W cited: 0xbc03680:R)
    std::uint8_t pad0x290[0x28];   // +0x290..+0x2b7 padding (no observed access)
    std::uint8_t f2b8;   // // +0x2b8: std::uint8_t R  (R/W cited: 0xbc0366b:R)
    std::uint8_t pad0x2b9[0x7];   // +0x2b9..+0x2bf padding (no observed access)
    std::uint8_t f2c0;   // // +0x2c0: std::uint8_t R/W  (R/W cited: 0xbc02eb4:W, 0xbc02ef9:R, 0xbc03003:R, 0xbc030fd:R, 0xbc0324d:R, 0xbc0361a:R)
    std::uint8_t pad0x2c1[0x7];   // +0x2c1..+0x2c7 padding (no observed access)
    std::uint64_t f2c8[2];   // // +0x2c8: std::uint64_t[2] R/W  (R/W cited: 0xbc02ebe:W, 0xbc03057:R)
    // // +0x2d0: std::uint64_t R  (R/W cited: 0xbc03063:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f2d8;   // // +0x2d8: std::uint64_t W  (R/W cited: 0xbc02ec5:W)
    std::uint8_t f2e0;   // // +0x2e0: std::uint8_t W  (R/W cited: 0xbc02f11:W)
    std::uint8_t pad0x2e1[0x7];   // +0x2e1..+0x2e7 padding (no observed access)
    std::uint8_t f2e8;   // // +0x2e8: std::uint8_t R/W  (R/W cited: 0xbc02f29:R, 0xbc02f48:W, 0xbc02f77:W)
    std::uint8_t pad0x2e9[0x7];   // +0x2e9..+0x2ef padding (no observed access)
    void* f2f0;   // // +0x2f0: void* R/W // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbc02f7e:W, 0xbc03020:R)
    std::uint8_t f2f8;   // // +0x2f8: std::uint8_t R/W  (R/W cited: 0xbc02f18:W, 0xbc02f85:W, 0xbc03017:R)
    std::uint8_t pad0x2f9[0x7];   // +0x2f9..+0x2ff padding (no observed access)
    std::uint64_t f300[2];   // // +0x300: std::uint64_t[2] W  (R/W cited: 0xbc02f9a:W)
    std::uint8_t f310;   // // +0x310: std::uint8_t W  (R/W cited: 0xbc02f8f:W)
    std::uint8_t pad0x311[0x2df];   // +0x311..+0x5ef padding (no observed access)
    std::uint8_t f5f0;   // // +0x5f0: std::uint8_t R/W  (R/W cited: 0xbc0313f:R, 0xbc03146:W)
    std::uint8_t pad0x5f1[0x37];   // +0x5f1..+0x627 padding (no observed access)
    std::uint64_t f628;   // // +0x628: std::uint64_t R/W  (R/W cited: 0xbc03131:R, 0xbc0314d:W)
    void* f630;   // // +0x630: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xbc02fa4:W, 0xbc02ffc:R, 0xbc03246:R, 0xbc03331:R, 0xbc03519:R)
    std::uint8_t f638;   // // +0x638: std::uint8_t R  (R/W cited: 0xbc02fab:R)
    std::uint8_t pad0x639[0x7];   // +0x639..+0x63f padding (no observed access)
    void* f640;   // // +0x640: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc03320:R)
    std::uint64_t f648;   // // +0x648: std::uint64_t R  (R/W cited: 0xbc03327:R)
    std::uint8_t f650;   // // +0x650: std::uint8_t R  (R/W cited: 0xbc032f6:R)
    std::uint8_t pad0x651[0x5f];   // +0x651..+0x6af padding (no observed access)
    std::uint8_t f6b0;   // // +0x6b0: std::uint8_t W  (R/W cited: 0xbc02fd5:W)
    std::uint8_t pad0x6b1[0x2af];   // +0x6b1..+0x95f padding (no observed access)
    std::uint8_t f960;   // // +0x960: std::uint8_t R  (R/W cited: 0xbc032ef:R)
    std::uint8_t pad0x961[0x3f];   // +0x961..+0x99f padding (no observed access)
    void* f9a0;   // // +0x9a0: void* R/W // vtable-call slot(s) slot 4,slot 11  (R/W cited: 0xbc032a2:W, 0xbc033c1:R, 0xbc03495:R)
    std::uint64_t f9a8[2];   // // +0x9a8: std::uint64_t[2] R/W  (R/W cited: 0xbc03277:W, 0xbc033f1:R, 0xbc03453:R, 0xbc034c4:R, 0xbc03512:W)
    void* f9b8[2];   // // +0x9b8: void*[2] R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xbc0327e:W, 0xbc033e0:R, 0xbc034fc:W)
    // // +0x9c0: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc033e7:R, 0xbc034b7:R, 0xbc03507:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f9c8;   // // +0x9c8: std::uint64_t W  (R/W cited: 0xbc03264:W)
    std::uint64_t f9d0[2];   // // +0x9d0: std::uint64_t[2] R/W  (R/W cited: 0xbc032ac:W, 0xbc033ad:R)
    std::uint64_t f9e0[2];   // // +0x9e0: std::uint64_t[2] R/W  (R/W cited: 0xbc032b7:W, 0xbc03385:R)
    std::uint8_t f9f0;   // // +0x9f0: std::uint8_t W  (R/W cited: 0xbc032c2:W)
    std::uint8_t pad0x9f1[0x7];   // +0x9f1..+0x9f7 padding (no observed access)
    std::uint8_t f9f8;   // // +0x9f8: std::uint8_t R  (R/W cited: 0xbc02d50:R)
    std::uint8_t pad0x9f9[0x3f];   // +0x9f9..+0xa37 padding (no observed access)
    std::uint8_t fa38;   // // +0xa38: std::uint8_t W  (R/W cited: 0xbc02d49:W)
    std::uint8_t pad0xa39[0x7];   // +0xa39..+0xa3f padding (no observed access)
    std::uint8_t fa40;   // // +0xa40: std::uint8_t R/W  (R/W cited: 0xbc02d66:W, 0xbc0300a:R)
    std::uint8_t pad0xa41[0xf];   // +0xa41..+0xa4f padding (no observed access)
    std::uint8_t fa50;   // // +0xa50: std::uint8_t W  (R/W cited: 0xbc02d71:W)
    std::uint8_t pad0xa51[0xf];   // +0xa51..+0xa5f padding (no observed access)
    std::uint8_t fa60;   // // +0xa60: std::uint8_t W  (R/W cited: 0xbc02d7c:W)
    std::uint8_t pad0xa61[0xf];   // +0xa61..+0xa6f padding (no observed access)
    std::uint8_t fa70;   // // +0xa70: std::uint8_t W  (R/W cited: 0xbc02d87:W)
    std::uint8_t pad0xa71[0xf];   // +0xa71..+0xa7f padding (no observed access)
    std::uint8_t fa80;   // // +0xa80: std::uint8_t W  (R/W cited: 0xbc02d92:W)
    std::uint8_t pad0xa81[0xf];   // +0xa81..+0xa8f padding (no observed access)
    std::uint8_t fa90;   // // +0xa90: std::uint8_t W  (R/W cited: 0xbc02d9d:W)
    std::uint8_t pad0xa91[0xf];   // +0xa91..+0xa9f padding (no observed access)
    std::uint8_t faa0;   // // +0xaa0: std::uint8_t W  (R/W cited: 0xbc02da8:W)
    std::uint8_t pad0xaa1[0xf];   // +0xaa1..+0xaaf padding (no observed access)
    std::uint8_t fab0;   // // +0xab0: std::uint8_t W  (R/W cited: 0xbc02db3:W)
    std::uint8_t pad0xab1[0xf];   // +0xab1..+0xabf padding (no observed access)
    std::uint8_t fac0;   // // +0xac0: std::uint8_t W  (R/W cited: 0xbc02dc1:W)
    std::uint8_t pad0xac1[0xf];   // +0xac1..+0xacf padding (no observed access)
    std::uint8_t fad0;   // // +0xad0: std::uint8_t W  (R/W cited: 0xbc02dce:W)
    std::uint8_t pad0xad1[0x3];   // +0xad1..+0xad3 padding (no observed access)
    std::uint64_t fad4[2];   // // +0xad4: std::uint64_t[2] W  (R/W cited: 0xbc02ddb:W)
    std::uint64_t fae4[2];   // // +0xae4: std::uint64_t[2] W  (R/W cited: 0xbc02de9:W)
    std::uint64_t faf4[2];   // // +0xaf4: std::uint64_t[2] W  (R/W cited: 0xbc02df7:W)
    std::uint64_t fb04[2];   // // +0xb04: std::uint64_t[2] W  (R/W cited: 0xbc02e05:W)
    std::uint64_t fb14[2];   // // +0xb14: std::uint64_t[2] W  (R/W cited: 0xbc02e13:W)
    std::uint64_t fb24[2];   // // +0xb24: std::uint64_t[2] W  (R/W cited: 0xbc02e21:W)
    std::uint64_t fb34[2];   // // +0xb34: std::uint64_t[2] W  (R/W cited: 0xbc02e2f:W)
    std::uint64_t fb44[2];   // // +0xb44: std::uint64_t[2] W  (R/W cited: 0xbc02e3d:W)
    std::uint64_t fb54[2];   // // +0xb54: std::uint64_t[2] W  (R/W cited: 0xbc02e4b:W)
    std::uint64_t fb64[2];   // // +0xb64: std::uint64_t[2] W  (R/W cited: 0xbc02e59:W)
    std::uint8_t fb74;   // // +0xb74: std::uint8_t W  (R/W cited: 0xbc02e66:W)
    std::uint8_t pad0xb75[0x3];   // +0xb75..+0xb77 padding (no observed access)
    std::uint8_t fb78;   // // +0xb78: std::uint8_t W  (R/W cited: 0xbc02e73:W)
    std::uint8_t pad0xb79[0x3];   // +0xb79..+0xb7b padding (no observed access)
    std::uint64_t fb7c[2];   // // +0xb7c: std::uint64_t[2] W  (R/W cited: 0xbc02e80:W)
    std::uint64_t fb8c[2];   // // +0xb8c: std::uint64_t[2] W  (R/W cited: 0xbc02e9c:W)
    std::uint64_t fb9c[2];   // // +0xb9c: std::uint64_t[2] W  (R/W cited: 0xbc02ea3:W)
    // // +0xbab: std::uint64_t[2] W  (R/W cited: 0xbc02eaa:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xbac[0x14];   // +0xbac..+0xbbf padding (no observed access)
    std::uint8_t fbc0;   // // +0xbc0: std::uint8_t R/W  (R/W cited: 0xbc0311c:W, 0xbc03123:R, 0xbc03600:R)
    std::uint8_t pad0xbc1[0x37];   // +0xbc1..+0xbf7 padding (no observed access)
    std::uint64_t fbf8;   // // +0xbf8: std::uint64_t R/W  (R/W cited: 0xbc0312a:W, 0xbc03154:W, 0xbc035f4:R)
    std::uint64_t fc00;   // // +0xc00: std::uint64_t R  (R/W cited: 0xbc030e9:R, 0xbc03104:R, 0xbc03633:R)
    std::uint8_t pad0xc08[0x10];   // +0xc08..+0xc17 padding (no observed access)
    std::uint64_t fc18;   // // +0xc18: std::uint64_t R  (R/W cited: 0xbc03626:R)
    std::uint8_t fc20;   // // +0xc20: std::uint8_t W  (R/W cited: 0xbc0323f:W)
    std::uint8_t pad0xc21[0x7];   // +0xc21..+0xc27 padding (no observed access)
    std::uint64_t fc28;   // // +0xc28: std::uint64_t R/W  (R/W cited: 0xbc03200:W, 0xbc0329b:W, 0xbc03532:R)
    // // +0xc29: std::uint8_t W  (R/W cited: 0xbc03214:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fc30;   // // +0xc30: std::uint8_t W  (R/W cited: 0xbc03206:W)
    std::uint8_t pad0xc31[0x7];   // +0xc31..+0xc37 padding (no observed access)
    std::uint64_t fc38[2];   // // +0xc38: std::uint64_t[2] W  (R/W cited: 0xbc03238:W, 0xbc03285:W)
    // // +0xc40: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc03290:W, 0xbc03525:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fc48;   // // +0xc48: std::uint64_t W  (R/W cited: 0xbc031f5:W)
    std::uint64_t fc50[2];   // // +0xc50: std::uint64_t[2] R/W  (R/W cited: 0xbc031d9:W, 0xbc0325d:R)
    std::uint64_t fc60[2];   // // +0xc60: std::uint64_t[2] W  (R/W cited: 0xbc031e3:W)
    std::uint8_t fc70;   // // +0xc70: std::uint8_t W  (R/W cited: 0xbc031ee:W)
    std::uint8_t pad0xc71[0x7];   // +0xc71..+0xc77 padding (no observed access)
    std::uint8_t fc78;   // // +0xc78: std::uint8_t R/W  (R/W cited: 0xbc03338:W, 0xbc03346:R)
    std::uint8_t pad0xc79[0x7];   // +0xc79..+0xc7f padding (no observed access)
    std::uint8_t fc80;   // // +0xc80: std::uint8_t W  (R/W cited: 0xbc0333f:W)
    std::uint8_t pad0xc81[0x7];   // +0xc81..+0xc87 padding (no observed access)
    std::uint8_t fc88;   // // +0xc88: std::uint8_t R/W  (R/W cited: 0xbc030db:W, 0xbc030f0:R)
    std::uint8_t pad0xc89[0x7];   // +0xc89..+0xc8f padding (no observed access)
    std::uint8_t fc90;   // // +0xc90: std::uint8_t W  (R/W cited: 0xbc030e2:W)
    std::uint8_t pad0xc91[0x7];   // +0xc91..+0xc97 padding (no observed access)
    std::uint8_t fc98;   // // +0xc98: std::uint8_t W  (R/W cited: 0xbc031b2:W)
    std::uint8_t pad0xc99[0x7];   // +0xc99..+0xc9f padding (no observed access)
    std::uint64_t fca0;   // // +0xca0: std::uint64_t R/W  (R/W cited: 0xbc031a4:W, 0xbc031cf:W, 0xbc03577:R)
    // // +0xca1: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc0320d:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t fca8;   // // +0xca8: std::uint8_t W  (R/W cited: 0xbc031ab:W)
    std::uint8_t pad0xca9[0x7];   // +0xca9..+0xcaf padding (no observed access)
    std::uint64_t fcb0;   // // +0xcb0: std::uint64_t W  (R/W cited: 0xbc031b9:W)
    void* fcb8;   // // +0xcb8: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc031c4:W, 0xbc0356a:R)
    std::uint64_t fcc0;   // // +0xcc0: std::uint64_t W  (R/W cited: 0xbc03199:W)
    std::uint64_t fcc8;   // // +0xcc8: std::uint64_t R  (R/W cited: 0xbc0315f:R, 0xbc0317d:R)
    void* fcd0;   // // +0xcd0: void* R/W // vtable-call slot(s) slot 2,slot 5,slot 6  (R/W cited: 0xbc03184:R, 0xbc03192:W, 0xbc035bc:R)
    std::uint64_t fcd8;   // // +0xcd8: std::uint64_t R  (R/W cited: 0xbc0318b:R)
    std::uint64_t fce0[2];   // // +0xce0: std::uint64_t[2] R/W  (R/W cited: 0xbc0321b:R, 0xbc03222:W)
    // // +0xce8: void* R/W // vtable-call slot(s) slot 4  (R/W cited: 0xbc0322d:W, 0xbc035af:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xcf0[0x8];   // +0xcf0..+0xcf7 padding (no observed access)
    std::uint8_t fcf8;   // // +0xcf8: std::uint8_t R/W  (R/W cited: 0xbc03356:W, 0xbc033fe:R)
    std::uint8_t pad0xcf9[0x7];   // +0xcf9..+0xcff padding (no observed access)
    void* fd00;   // // +0xd00: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xbc03364:W, 0xbc0340b:R)
    void* fd08;   // // +0xd08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc03315:W, 0xbc0335d:R, 0xbc033a0:W, 0xbc033b4:R, 0xbc033c8:R, 0xbc034a8:R)
    std::uint8_t pad0xd10[0x6];   // +0xd10..+0xd15 padding (no observed access)
    std::uint8_t fd16;   // // +0xd16: std::uint8_t W  (R/W cited: 0xbc02ef2:W)
    std::uint8_t fd17;   // // +0xd17: std::uint8_t W  (R/W cited: 0xbc02fb6:W, 0xbc02fe7:W)
    std::uint64_t fd18;   // // +0xd18: std::uint64_t W  (R/W cited: 0xbc02d35:W)
    std::uint8_t pad0xd20[0x50];   // +0xd20..+0xd6f padding (no observed access)
    std::uint64_t fd70;   // // +0xd70: std::uint64_t R  (R/W cited: 0xbc02f06:R)
    void* fd78;   // // +0xd78: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc02fc3:R)
    void* fd80;   // // +0xd80: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0xbc030c3:R)
    void* fd88;   // // +0xd88: void* R // vtable-call slot(s) slot 2,slot 11  (R/W cited: 0xbc03176:R)
    void* fd90;   // // +0xd90: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc0316f:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc02d20_rsi {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 11  (R/W cited: 0xbc02f45:R, 0xbc02f51:R, 0xbc02f74:R, 0xbc03032:R, 0xbc03047:R, 0xbc0308e:R, 0xbc030a3:R, 0xbc030d8:R, 0xbc031e0:R, 0xbc032d0:R, 0xbc03379:W, 0xbc03425:R, 0xbc0343e:R, 0xbc0360d:R, 0xbc036ba:W)
    // // +0x08: std::uint32_t RW/W  (R/W cited: 0xbc0302c:RW, 0xbc03088:RW, 0xbc0337c:W, 0xbc0341b:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xbc03041:RW, 0xbc0309d:RW, 0xbc03434:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 4,slot 11  (R/W cited: 0xbc030ca:R, 0xbc031ea:R, 0xbc036bd:W)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0xbc030ce:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_bc02d20_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xbc02ff3:W, 0xbc036f3:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t W  (R/W cited: 0xbc02fee:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0xbc02d2d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_bc02d20_rcx, f8) == 0x8, "sub_0xbc02d20 rcx+0x8 field");
static_assert(offsetof(sub_bc02d20_rcx, f10) == 0x10, "sub_0xbc02d20 rcx+0x10 field");
static_assert(offsetof(sub_bc02d20_rcx, f18) == 0x18, "sub_0xbc02d20 rcx+0x18 field");
static_assert(offsetof(sub_bc02d20_rcx, f58) == 0x58, "sub_0xbc02d20 rcx+0x58 field");
static_assert(offsetof(sub_bc02d20_rcx, f60) == 0x60, "sub_0xbc02d20 rcx+0x60 field");
static_assert(sizeof(sub_bc02d20_rcx) >= 0x61, "sub_0xbc02d20 rcx sizeof lower bound");

static_assert(offsetof(sub_bc02d20_rdx, f0) == 0x0, "sub_0xbc02d20 rdx+0x0 field");
static_assert(offsetof(sub_bc02d20_rdx, f10) == 0x10, "sub_0xbc02d20 rdx+0x10 field");
static_assert(offsetof(sub_bc02d20_rdx, f20) == 0x20, "sub_0xbc02d20 rdx+0x20 field");
static_assert(offsetof(sub_bc02d20_rdx, f30) == 0x30, "sub_0xbc02d20 rdx+0x30 field");
static_assert(offsetof(sub_bc02d20_rdx, f40) == 0x40, "sub_0xbc02d20 rdx+0x40 field");
static_assert(offsetof(sub_bc02d20_rdx, f50) == 0x50, "sub_0xbc02d20 rdx+0x50 field");
static_assert(offsetof(sub_bc02d20_rdx, f60) == 0x60, "sub_0xbc02d20 rdx+0x60 field");
static_assert(offsetof(sub_bc02d20_rdx, f70) == 0x70, "sub_0xbc02d20 rdx+0x70 field");
static_assert(offsetof(sub_bc02d20_rdx, f80) == 0x80, "sub_0xbc02d20 rdx+0x80 field");
static_assert(offsetof(sub_bc02d20_rdx, f90) == 0x90, "sub_0xbc02d20 rdx+0x90 field");
static_assert(offsetof(sub_bc02d20_rdx, f94) == 0x94, "sub_0xbc02d20 rdx+0x94 field");
static_assert(offsetof(sub_bc02d20_rdx, fa4) == 0xa4, "sub_0xbc02d20 rdx+0xa4 field");
static_assert(offsetof(sub_bc02d20_rdx, fb4) == 0xb4, "sub_0xbc02d20 rdx+0xb4 field");
static_assert(offsetof(sub_bc02d20_rdx, fc4) == 0xc4, "sub_0xbc02d20 rdx+0xc4 field");
static_assert(offsetof(sub_bc02d20_rdx, fd4) == 0xd4, "sub_0xbc02d20 rdx+0xd4 field");
static_assert(offsetof(sub_bc02d20_rdx, fe4) == 0xe4, "sub_0xbc02d20 rdx+0xe4 field");
static_assert(offsetof(sub_bc02d20_rdx, ff4) == 0xf4, "sub_0xbc02d20 rdx+0xf4 field");
static_assert(offsetof(sub_bc02d20_rdx, f104) == 0x104, "sub_0xbc02d20 rdx+0x104 field");
static_assert(offsetof(sub_bc02d20_rdx, f114) == 0x114, "sub_0xbc02d20 rdx+0x114 field");
static_assert(offsetof(sub_bc02d20_rdx, f124) == 0x124, "sub_0xbc02d20 rdx+0x124 field");
static_assert(offsetof(sub_bc02d20_rdx, f134) == 0x134, "sub_0xbc02d20 rdx+0x134 field");
static_assert(offsetof(sub_bc02d20_rdx, f138) == 0x138, "sub_0xbc02d20 rdx+0x138 field");
static_assert(offsetof(sub_bc02d20_rdx, f13c) == 0x13c, "sub_0xbc02d20 rdx+0x13c field");
static_assert(offsetof(sub_bc02d20_rdx, f14c) == 0x14c, "sub_0xbc02d20 rdx+0x14c field");
static_assert(offsetof(sub_bc02d20_rdx, f15c) == 0x15c, "sub_0xbc02d20 rdx+0x15c field");
static_assert(sizeof(sub_bc02d20_rdx) >= 0x17b, "sub_0xbc02d20 rdx sizeof lower bound");

static_assert(offsetof(sub_bc02d20_r8, f0) == 0x0, "sub_0xbc02d20 r8+0x0 field");
static_assert(sizeof(sub_bc02d20_r8) >= 0x10, "sub_0xbc02d20 r8 sizeof lower bound");

static_assert(offsetof(sub_bc02d20_r9, f0) == 0x0, "sub_0xbc02d20 r9+0x0 field");
static_assert(offsetof(sub_bc02d20_r9, f8) == 0x8, "sub_0xbc02d20 r9+0x8 field");
static_assert(offsetof(sub_bc02d20_r9, f10) == 0x10, "sub_0xbc02d20 r9+0x10 field");
static_assert(offsetof(sub_bc02d20_r9, f18) == 0x18, "sub_0xbc02d20 r9+0x18 field");
static_assert(offsetof(sub_bc02d20_r9, f20) == 0x20, "sub_0xbc02d20 r9+0x20 field");
static_assert(offsetof(sub_bc02d20_r9, f28) == 0x28, "sub_0xbc02d20 r9+0x28 field");
static_assert(offsetof(sub_bc02d20_r9, f30) == 0x30, "sub_0xbc02d20 r9+0x30 field");
static_assert(offsetof(sub_bc02d20_r9, f38) == 0x38, "sub_0xbc02d20 r9+0x38 field");
static_assert(offsetof(sub_bc02d20_r9, f40) == 0x40, "sub_0xbc02d20 r9+0x40 field");
static_assert(offsetof(sub_bc02d20_r9, f50) == 0x50, "sub_0xbc02d20 r9+0x50 field");
static_assert(sizeof(sub_bc02d20_r9) >= 0x58, "sub_0xbc02d20 r9 sizeof lower bound");

static_assert(offsetof(sub_bc02d20_rax, f0) == 0x0, "sub_0xbc02d20 rax+0x0 field");
static_assert(offsetof(sub_bc02d20_rax, f10) == 0x10, "sub_0xbc02d20 rax+0x10 field");
static_assert(offsetof(sub_bc02d20_rax, f20) == 0x20, "sub_0xbc02d20 rax+0x20 field");
static_assert(offsetof(sub_bc02d20_rax, f58) == 0x58, "sub_0xbc02d20 rax+0x58 field");
static_assert(sizeof(sub_bc02d20_rax) >= 0x60, "sub_0xbc02d20 rax sizeof lower bound");

static_assert(offsetof(sub_bc02d20_rbp, f90) == 0x90, "sub_0xbc02d20 rbp+0x90 field");
static_assert(offsetof(sub_bc02d20_rbp, f278) == 0x278, "sub_0xbc02d20 rbp+0x278 field");
static_assert(offsetof(sub_bc02d20_rbp, f288) == 0x288, "sub_0xbc02d20 rbp+0x288 field");
static_assert(offsetof(sub_bc02d20_rbp, f2b8) == 0x2b8, "sub_0xbc02d20 rbp+0x2b8 field");
static_assert(offsetof(sub_bc02d20_rbp, f2c0) == 0x2c0, "sub_0xbc02d20 rbp+0x2c0 field");
static_assert(offsetof(sub_bc02d20_rbp, f2c8) == 0x2c8, "sub_0xbc02d20 rbp+0x2c8 field");
static_assert(offsetof(sub_bc02d20_rbp, f2d8) == 0x2d8, "sub_0xbc02d20 rbp+0x2d8 field");
static_assert(offsetof(sub_bc02d20_rbp, f2e0) == 0x2e0, "sub_0xbc02d20 rbp+0x2e0 field");
static_assert(offsetof(sub_bc02d20_rbp, f2e8) == 0x2e8, "sub_0xbc02d20 rbp+0x2e8 field");
static_assert(offsetof(sub_bc02d20_rbp, f2f0) == 0x2f0, "sub_0xbc02d20 rbp+0x2f0 field");
static_assert(offsetof(sub_bc02d20_rbp, f2f8) == 0x2f8, "sub_0xbc02d20 rbp+0x2f8 field");
static_assert(offsetof(sub_bc02d20_rbp, f300) == 0x300, "sub_0xbc02d20 rbp+0x300 field");
static_assert(offsetof(sub_bc02d20_rbp, f310) == 0x310, "sub_0xbc02d20 rbp+0x310 field");
static_assert(offsetof(sub_bc02d20_rbp, f5f0) == 0x5f0, "sub_0xbc02d20 rbp+0x5f0 field");
static_assert(offsetof(sub_bc02d20_rbp, f628) == 0x628, "sub_0xbc02d20 rbp+0x628 field");
static_assert(offsetof(sub_bc02d20_rbp, f630) == 0x630, "sub_0xbc02d20 rbp+0x630 field");
static_assert(offsetof(sub_bc02d20_rbp, f638) == 0x638, "sub_0xbc02d20 rbp+0x638 field");
static_assert(offsetof(sub_bc02d20_rbp, f640) == 0x640, "sub_0xbc02d20 rbp+0x640 field");
static_assert(offsetof(sub_bc02d20_rbp, f648) == 0x648, "sub_0xbc02d20 rbp+0x648 field");
static_assert(offsetof(sub_bc02d20_rbp, f650) == 0x650, "sub_0xbc02d20 rbp+0x650 field");
static_assert(offsetof(sub_bc02d20_rbp, f6b0) == 0x6b0, "sub_0xbc02d20 rbp+0x6b0 field");
static_assert(offsetof(sub_bc02d20_rbp, f960) == 0x960, "sub_0xbc02d20 rbp+0x960 field");
static_assert(offsetof(sub_bc02d20_rbp, f9a0) == 0x9a0, "sub_0xbc02d20 rbp+0x9a0 field");
static_assert(offsetof(sub_bc02d20_rbp, f9a8) == 0x9a8, "sub_0xbc02d20 rbp+0x9a8 field");
static_assert(offsetof(sub_bc02d20_rbp, f9b8) == 0x9b8, "sub_0xbc02d20 rbp+0x9b8 field");
static_assert(offsetof(sub_bc02d20_rbp, f9c8) == 0x9c8, "sub_0xbc02d20 rbp+0x9c8 field");
static_assert(offsetof(sub_bc02d20_rbp, f9d0) == 0x9d0, "sub_0xbc02d20 rbp+0x9d0 field");
static_assert(offsetof(sub_bc02d20_rbp, f9e0) == 0x9e0, "sub_0xbc02d20 rbp+0x9e0 field");
static_assert(offsetof(sub_bc02d20_rbp, f9f0) == 0x9f0, "sub_0xbc02d20 rbp+0x9f0 field");
static_assert(offsetof(sub_bc02d20_rbp, f9f8) == 0x9f8, "sub_0xbc02d20 rbp+0x9f8 field");
static_assert(offsetof(sub_bc02d20_rbp, fa38) == 0xa38, "sub_0xbc02d20 rbp+0xa38 field");
static_assert(offsetof(sub_bc02d20_rbp, fa40) == 0xa40, "sub_0xbc02d20 rbp+0xa40 field");
static_assert(offsetof(sub_bc02d20_rbp, fa50) == 0xa50, "sub_0xbc02d20 rbp+0xa50 field");
static_assert(offsetof(sub_bc02d20_rbp, fa60) == 0xa60, "sub_0xbc02d20 rbp+0xa60 field");
static_assert(offsetof(sub_bc02d20_rbp, fa70) == 0xa70, "sub_0xbc02d20 rbp+0xa70 field");
static_assert(offsetof(sub_bc02d20_rbp, fa80) == 0xa80, "sub_0xbc02d20 rbp+0xa80 field");
static_assert(offsetof(sub_bc02d20_rbp, fa90) == 0xa90, "sub_0xbc02d20 rbp+0xa90 field");
static_assert(offsetof(sub_bc02d20_rbp, faa0) == 0xaa0, "sub_0xbc02d20 rbp+0xaa0 field");
static_assert(offsetof(sub_bc02d20_rbp, fab0) == 0xab0, "sub_0xbc02d20 rbp+0xab0 field");
static_assert(offsetof(sub_bc02d20_rbp, fac0) == 0xac0, "sub_0xbc02d20 rbp+0xac0 field");
static_assert(offsetof(sub_bc02d20_rbp, fad0) == 0xad0, "sub_0xbc02d20 rbp+0xad0 field");
static_assert(offsetof(sub_bc02d20_rbp, fad4) == 0xad4, "sub_0xbc02d20 rbp+0xad4 field");
static_assert(offsetof(sub_bc02d20_rbp, fae4) == 0xae4, "sub_0xbc02d20 rbp+0xae4 field");
static_assert(offsetof(sub_bc02d20_rbp, faf4) == 0xaf4, "sub_0xbc02d20 rbp+0xaf4 field");
static_assert(offsetof(sub_bc02d20_rbp, fb04) == 0xb04, "sub_0xbc02d20 rbp+0xb04 field");
static_assert(offsetof(sub_bc02d20_rbp, fb14) == 0xb14, "sub_0xbc02d20 rbp+0xb14 field");
static_assert(offsetof(sub_bc02d20_rbp, fb24) == 0xb24, "sub_0xbc02d20 rbp+0xb24 field");
static_assert(offsetof(sub_bc02d20_rbp, fb34) == 0xb34, "sub_0xbc02d20 rbp+0xb34 field");
static_assert(offsetof(sub_bc02d20_rbp, fb44) == 0xb44, "sub_0xbc02d20 rbp+0xb44 field");
static_assert(offsetof(sub_bc02d20_rbp, fb54) == 0xb54, "sub_0xbc02d20 rbp+0xb54 field");
static_assert(offsetof(sub_bc02d20_rbp, fb64) == 0xb64, "sub_0xbc02d20 rbp+0xb64 field");
static_assert(offsetof(sub_bc02d20_rbp, fb74) == 0xb74, "sub_0xbc02d20 rbp+0xb74 field");
static_assert(offsetof(sub_bc02d20_rbp, fb78) == 0xb78, "sub_0xbc02d20 rbp+0xb78 field");
static_assert(offsetof(sub_bc02d20_rbp, fb7c) == 0xb7c, "sub_0xbc02d20 rbp+0xb7c field");
static_assert(offsetof(sub_bc02d20_rbp, fb8c) == 0xb8c, "sub_0xbc02d20 rbp+0xb8c field");
static_assert(offsetof(sub_bc02d20_rbp, fb9c) == 0xb9c, "sub_0xbc02d20 rbp+0xb9c field");
static_assert(offsetof(sub_bc02d20_rbp, fbc0) == 0xbc0, "sub_0xbc02d20 rbp+0xbc0 field");
static_assert(offsetof(sub_bc02d20_rbp, fbf8) == 0xbf8, "sub_0xbc02d20 rbp+0xbf8 field");
static_assert(offsetof(sub_bc02d20_rbp, fc00) == 0xc00, "sub_0xbc02d20 rbp+0xc00 field");
static_assert(offsetof(sub_bc02d20_rbp, fc18) == 0xc18, "sub_0xbc02d20 rbp+0xc18 field");
static_assert(offsetof(sub_bc02d20_rbp, fc20) == 0xc20, "sub_0xbc02d20 rbp+0xc20 field");
static_assert(offsetof(sub_bc02d20_rbp, fc28) == 0xc28, "sub_0xbc02d20 rbp+0xc28 field");
static_assert(offsetof(sub_bc02d20_rbp, fc30) == 0xc30, "sub_0xbc02d20 rbp+0xc30 field");
static_assert(offsetof(sub_bc02d20_rbp, fc38) == 0xc38, "sub_0xbc02d20 rbp+0xc38 field");
static_assert(offsetof(sub_bc02d20_rbp, fc48) == 0xc48, "sub_0xbc02d20 rbp+0xc48 field");
static_assert(offsetof(sub_bc02d20_rbp, fc50) == 0xc50, "sub_0xbc02d20 rbp+0xc50 field");
static_assert(offsetof(sub_bc02d20_rbp, fc60) == 0xc60, "sub_0xbc02d20 rbp+0xc60 field");
static_assert(offsetof(sub_bc02d20_rbp, fc70) == 0xc70, "sub_0xbc02d20 rbp+0xc70 field");
static_assert(offsetof(sub_bc02d20_rbp, fc78) == 0xc78, "sub_0xbc02d20 rbp+0xc78 field");
static_assert(offsetof(sub_bc02d20_rbp, fc80) == 0xc80, "sub_0xbc02d20 rbp+0xc80 field");
static_assert(offsetof(sub_bc02d20_rbp, fc88) == 0xc88, "sub_0xbc02d20 rbp+0xc88 field");
static_assert(offsetof(sub_bc02d20_rbp, fc90) == 0xc90, "sub_0xbc02d20 rbp+0xc90 field");
static_assert(offsetof(sub_bc02d20_rbp, fc98) == 0xc98, "sub_0xbc02d20 rbp+0xc98 field");
static_assert(offsetof(sub_bc02d20_rbp, fca0) == 0xca0, "sub_0xbc02d20 rbp+0xca0 field");
static_assert(offsetof(sub_bc02d20_rbp, fca8) == 0xca8, "sub_0xbc02d20 rbp+0xca8 field");
static_assert(offsetof(sub_bc02d20_rbp, fcb0) == 0xcb0, "sub_0xbc02d20 rbp+0xcb0 field");
static_assert(offsetof(sub_bc02d20_rbp, fcb8) == 0xcb8, "sub_0xbc02d20 rbp+0xcb8 field");
static_assert(offsetof(sub_bc02d20_rbp, fcc0) == 0xcc0, "sub_0xbc02d20 rbp+0xcc0 field");
static_assert(offsetof(sub_bc02d20_rbp, fcc8) == 0xcc8, "sub_0xbc02d20 rbp+0xcc8 field");
static_assert(offsetof(sub_bc02d20_rbp, fcd0) == 0xcd0, "sub_0xbc02d20 rbp+0xcd0 field");
static_assert(offsetof(sub_bc02d20_rbp, fcd8) == 0xcd8, "sub_0xbc02d20 rbp+0xcd8 field");
static_assert(offsetof(sub_bc02d20_rbp, fce0) == 0xce0, "sub_0xbc02d20 rbp+0xce0 field");
static_assert(offsetof(sub_bc02d20_rbp, fcf8) == 0xcf8, "sub_0xbc02d20 rbp+0xcf8 field");
static_assert(offsetof(sub_bc02d20_rbp, fd00) == 0xd00, "sub_0xbc02d20 rbp+0xd00 field");
static_assert(offsetof(sub_bc02d20_rbp, fd08) == 0xd08, "sub_0xbc02d20 rbp+0xd08 field");
static_assert(offsetof(sub_bc02d20_rbp, fd16) == 0xd16, "sub_0xbc02d20 rbp+0xd16 field");
static_assert(offsetof(sub_bc02d20_rbp, fd17) == 0xd17, "sub_0xbc02d20 rbp+0xd17 field");
static_assert(offsetof(sub_bc02d20_rbp, fd18) == 0xd18, "sub_0xbc02d20 rbp+0xd18 field");
static_assert(offsetof(sub_bc02d20_rbp, fd70) == 0xd70, "sub_0xbc02d20 rbp+0xd70 field");
static_assert(offsetof(sub_bc02d20_rbp, fd78) == 0xd78, "sub_0xbc02d20 rbp+0xd78 field");
static_assert(offsetof(sub_bc02d20_rbp, fd80) == 0xd80, "sub_0xbc02d20 rbp+0xd80 field");
static_assert(offsetof(sub_bc02d20_rbp, fd88) == 0xd88, "sub_0xbc02d20 rbp+0xd88 field");
static_assert(offsetof(sub_bc02d20_rbp, fd90) == 0xd90, "sub_0xbc02d20 rbp+0xd90 field");
static_assert(sizeof(sub_bc02d20_rbp) >= 0xd98, "sub_0xbc02d20 rbp sizeof lower bound");

static_assert(offsetof(sub_bc02d20_rsi, f0) == 0x0, "sub_0xbc02d20 rsi+0x0 field");
static_assert(offsetof(sub_bc02d20_rsi, f10) == 0x10, "sub_0xbc02d20 rsi+0x10 field");
static_assert(offsetof(sub_bc02d20_rsi, f18) == 0x18, "sub_0xbc02d20 rsi+0x18 field");
static_assert(sizeof(sub_bc02d20_rsi) >= 0x20, "sub_0xbc02d20 rsi sizeof lower bound");

static_assert(offsetof(sub_bc02d20_rsp, f20) == 0x20, "sub_0xbc02d20 rsp+0x20 field");
static_assert(offsetof(sub_bc02d20_rsp, f28) == 0x28, "sub_0xbc02d20 rsp+0x28 field");
static_assert(offsetof(sub_bc02d20_rsp, f80) == 0x80, "sub_0xbc02d20 rsp+0x80 field");
static_assert(sizeof(sub_bc02d20_rsp) >= 0x81, "sub_0xbc02d20 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xbc02d20  push rbp; 0xbc02d21  push r14; 0xbc02d23  push rsi; 0xbc02d24  push rdi
uintptr_t sub_bc02d20(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
