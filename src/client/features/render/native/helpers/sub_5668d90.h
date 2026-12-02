#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5668d90, reverse-engineered from the disassembly
// of [0x5668d90, 0x5669557), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_rcx {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5668fdf:R, 0x5668feb:R, 0x566900e:R, 0x5669457:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_rdx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 46  (R/W cited: 0x5668dd6:R, 0x5668fee:W, 0x5668ff6:W)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x5669002:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5668dd9:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_r12 {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R  (R/W cited: 0x56693e8:R)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x56693ed:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x5669401:R)
    std::uint64_t f28[2];   // // +0x28: std::uint64_t[2] R  (R/W cited: 0x566940d:R)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 4  (R/W cited: 0x566941a:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_r14 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 46  (R/W cited: 0x5668f5c:R)
    std::uint8_t f8;   // // +0x08: std::uint8_t R  (R/W cited: 0x5668f78:R, 0x5668f80:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 46  (R/W cited: 0x5668f7c:R, 0x5668f84:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 46  (R/W cited: 0x5668fa6:R)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x5668fca:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint64_t f30;   // // +0x30: std::uint64_t R  (R/W cited: 0x5668ff9:R, 0x5669006:R)
    std::uint8_t f38;   // // +0x38: std::uint8_t R  (R/W cited: 0x5668fb8:R)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint64_t f40[2];   // // +0x40: std::uint64_t[2] R  (R/W cited: 0x5669030:R)
    void* f50;   // // +0x50: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 46  (R/W cited: 0x5669025:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_rax {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 46  (R/W cited: 0x5669043:R, 0x56690b8:R, 0x5669111:R, 0x566925f:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x566948b:R, 0x56694ed:R)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x56690cd:R, 0x5669126:R, 0x5669364:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R  (R/W cited: 0x5669262:R)
    // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 4,slot 46  (R/W cited: 0x566903f:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x5669274:R, 0x566938a:R, 0x566945a:R)
    std::uint8_t pad0x28[0x148];   // +0x28..+0x16f padding (no observed access)
    std::uint64_t f170;   // // +0x170: std::uint64_t R  (R/W cited: 0x5669057:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_rbp {
    std::uint8_t pad0x00[0x88];   // +0x00..+0x87 padding (no observed access)
    std::uint64_t f88;   // // +0x88: std::uint64_t R  (R/W cited: 0x5669135:R)
    std::uint8_t pad0x90[0x1e0];   // +0x90..+0x26f padding (no observed access)
    std::uint8_t f270;   // // +0x270: std::uint8_t R/W  (R/W cited: 0x5669046:W, 0x566907f:R, 0x56692fa:W, 0x5669426:R, 0x5669439:R)
    std::uint8_t pad0x271[0x7];   // +0x271..+0x277 padding (no observed access)
    std::uint8_t f278;   // // +0x278: std::uint8_t R  (R/W cited: 0x566904d:R)
    std::uint8_t pad0x279[0x7];   // +0x279..+0x27f padding (no observed access)
    std::uint8_t f280;   // // +0x280: std::uint8_t W  (R/W cited: 0x56692f3:W)
    std::uint8_t pad0x281[0xf];   // +0x281..+0x28f padding (no observed access)
    std::uint8_t f290;   // // +0x290: std::uint8_t R  (R/W cited: 0x566931e:R)
    std::uint8_t pad0x291[0x5f];   // +0x291..+0x2ef padding (no observed access)
    std::uint8_t f2f0;   // // +0x2f0: std::uint8_t W  (R/W cited: 0x566906f:W)
    std::uint8_t pad0x2f1[0x267];   // +0x2f1..+0x557 padding (no observed access)
    std::uint8_t f558;   // // +0x558: std::uint8_t R  (R/W cited: 0x566935a:R)
    std::uint8_t pad0x559[0x37];   // +0x559..+0x58f padding (no observed access)
    std::uint64_t f590;   // // +0x590: std::uint64_t W  (R/W cited: 0x5669335:W, 0x5669351:W, 0x566936e:W)
    std::uint8_t f598;   // // +0x598: std::uint8_t W  (R/W cited: 0x56693e1:W)
    std::uint8_t pad0x599[0x7];   // +0x599..+0x59f padding (no observed access)
    std::uint8_t f5a0;   // // +0x5a0: std::uint8_t W  (R/W cited: 0x56693b6:W)
    std::uint8_t pad0x5a1[0xf];   // +0x5a1..+0x5af padding (no observed access)
    std::uint8_t f5b0;   // // +0x5b0: std::uint8_t W  (R/W cited: 0x56693bd:W)
    std::uint8_t pad0x5b1[0xf];   // +0x5b1..+0x5bf padding (no observed access)
    std::uint64_t f5c0;   // // +0x5c0: std::uint64_t W  (R/W cited: 0x566939f:W)
    std::uint64_t f5c8[2];   // // +0x5c8: std::uint64_t[2] W  (R/W cited: 0x56693f3:W)
    std::uint64_t f5d8[2];   // // +0x5d8: std::uint64_t[2] W  (R/W cited: 0x56693fa:W)
    std::uint8_t f5e8;   // // +0x5e8: std::uint8_t W  (R/W cited: 0x5669406:W)
    std::uint8_t pad0x5e9[0x7];   // +0x5e9..+0x5ef padding (no observed access)
    std::uint8_t f5f0;   // // +0x5f0: std::uint8_t W  (R/W cited: 0x5669413:W)
    std::uint8_t pad0x5f1[0xf];   // +0x5f1..+0x5ff padding (no observed access)
    std::uint8_t f600;   // // +0x600: std::uint8_t W  (R/W cited: 0x566941f:W)
    std::uint8_t pad0x601[0xf];   // +0x601..+0x60f padding (no observed access)
    std::uint64_t f610;   // // +0x610: std::uint64_t R/W  (R/W cited: 0x5668f5f:W, 0x5668f9a:R, 0x5669086:R, 0x5669194:W, 0x56692e5:R, 0x5669317:W, 0x5669484:R, 0x56694d2:W)
    void* f618[2];   // // +0x618: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3  (R/W cited: 0x5668f66:W, 0x56690da:R)
    // // +0x620: std::uint64_t R/W  (R/W cited: 0x56690e6:R, 0x566918d:W, 0x56692ec:R, 0x5669301:W, 0x56694bc:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f628;   // // +0x628: std::uint64_t R/W  (R/W cited: 0x5668f6d:W, 0x566930c:W, 0x5669477:R, 0x56694c7:W)
    std::uint8_t f630;   // // +0x630: std::uint8_t R/W  (R/W cited: 0x5668faa:W, 0x56691b8:R)
    std::uint8_t pad0x631[0x7];   // +0x631..+0x637 padding (no observed access)
    std::uint8_t f638;   // // +0x638: std::uint8_t R/W  (R/W cited: 0x5668fc3:R, 0x5668fe2:W, 0x5669011:W)
    std::uint8_t pad0x639[0x7];   // +0x639..+0x63f padding (no observed access)
    void* f640;   // // +0x640: void* R/W // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x5669018:W, 0x56690a3:R)
    std::uint8_t f648;   // // +0x648: std::uint8_t R/W  (R/W cited: 0x5668fb1:W, 0x566901f:W, 0x566909a:R)
    std::uint8_t pad0x649[0x7];   // +0x649..+0x64f padding (no observed access)
    std::uint64_t f650[2];   // // +0x650: std::uint64_t[2] W  (R/W cited: 0x5669035:W)
    std::uint8_t f660;   // // +0x660: std::uint8_t W  (R/W cited: 0x5669029:W)
    std::uint8_t pad0x661[0x297];   // +0x661..+0x8f7 padding (no observed access)
    std::uint8_t f8f8;   // // +0x8f8: std::uint8_t R/W  (R/W cited: 0x56691cc:R, 0x56691da:W)
    std::uint8_t pad0x8f9[0x37];   // +0x8f9..+0x92f padding (no observed access)
    void* f930;   // // +0x930: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56691e1:W, 0x5669340:R, 0x5669375:R, 0x5669394:W, 0x5669445:R, 0x5669464:W)
    std::uint8_t pad0x938[0x4];   // +0x938..+0x93b padding (no observed access)
    std::uint32_t f93c;   // // +0x93c: std::uint32_t R/W  (R/W cited: 0x5668ddc:W, 0x566908d:R)
    std::uint64_t f940[2];   // // +0x940: std::uint64_t[2] W  (R/W cited: 0x5668de6:W)
    std::uint32_t f950;   // // +0x950: std::uint32_t W  (R/W cited: 0x5668ded:W)
    std::uint64_t f954[2];   // // +0x954: std::uint64_t[2] W  (R/W cited: 0x5668df7:W)
    std::uint32_t f964;   // // +0x964: std::uint32_t W  (R/W cited: 0x5668dfe:W)
    std::uint64_t f968[2];   // // +0x968: std::uint64_t[2] W  (R/W cited: 0x5668e08:W)
    double f978;   // // +0x978: double W  (R/W cited: 0x5668e17:W)
    std::uint64_t f980[2];   // // +0x980: std::uint64_t[2] W  (R/W cited: 0x5668e1f:W)
    std::uint32_t f990;   // // +0x990: std::uint32_t W  (R/W cited: 0x5668e26:W)
    std::uint64_t f994[2];   // // +0x994: std::uint64_t[2] W  (R/W cited: 0x5668e30:W)
    std::uint32_t f9a4;   // // +0x9a4: std::uint32_t W  (R/W cited: 0x5668e37:W)
    std::uint64_t f9a8[2];   // // +0x9a8: std::uint64_t[2] W  (R/W cited: 0x5668e41:W)
    std::uint32_t f9b8;   // // +0x9b8: std::uint32_t W  (R/W cited: 0x5668e48:W)
    std::uint8_t f9bc;   // // +0x9bc: std::uint8_t W  (R/W cited: 0x5668e52:W)
    std::uint8_t pad0x9bd[0x7];   // +0x9bd..+0x9c3 padding (no observed access)
    std::uint8_t f9c4;   // // +0x9c4: std::uint8_t W  (R/W cited: 0x5668e59:W)
    std::uint8_t pad0x9c5[0x7];   // +0x9c5..+0x9cb padding (no observed access)
    std::uint8_t f9cc;   // // +0x9cc: std::uint8_t W  (R/W cited: 0x5668e6a:W)
    std::uint8_t pad0x9cd[0x7];   // +0x9cd..+0x9d3 padding (no observed access)
    std::uint64_t f9d4[2];   // // +0x9d4: std::uint64_t[2] W  (R/W cited: 0x5668e71:W)
    std::uint32_t f9e4;   // // +0x9e4: std::uint32_t W  (R/W cited: 0x5668e78:W)
    std::uint64_t f9e8[2];   // // +0x9e8: std::uint64_t[2] W  (R/W cited: 0x5668e82:W)
    std::uint32_t f9f8;   // // +0x9f8: std::uint32_t W  (R/W cited: 0x5668e89:W)
    std::uint64_t f9fc[2];   // // +0x9fc: std::uint64_t[2] W  (R/W cited: 0x5668e93:W)
    double fa0c;   // // +0xa0c: double W  (R/W cited: 0x5668e9a:W)
    std::uint64_t fa14[2];   // // +0xa14: std::uint64_t[2] W  (R/W cited: 0x5668ea2:W)
    std::uint32_t fa24;   // // +0xa24: std::uint32_t W  (R/W cited: 0x5668ea9:W)
    std::uint64_t fa28[2];   // // +0xa28: std::uint64_t[2] W  (R/W cited: 0x5668eb3:W)
    std::uint32_t fa38;   // // +0xa38: std::uint32_t W  (R/W cited: 0x5668eba:W)
    std::uint64_t fa3c[2];   // // +0xa3c: std::uint64_t[2] W  (R/W cited: 0x5668ec4:W)
    std::uint32_t fa4c;   // // +0xa4c: std::uint32_t W  (R/W cited: 0x5668ecb:W)
    std::uint64_t fa50[2];   // // +0xa50: std::uint64_t[2] W  (R/W cited: 0x5668dcf:W)
    std::uint8_t fa60;   // // +0xa60: std::uint8_t W  (R/W cited: 0x5668ed5:W)
    std::uint8_t pad0xa61[0x3];   // +0xa61..+0xa63 padding (no observed access)
    std::uint8_t fa64;   // // +0xa64: std::uint8_t W  (R/W cited: 0x5668edc:W)
    std::uint8_t pad0xa65[0x3];   // +0xa65..+0xa67 padding (no observed access)
    std::uint32_t fa68;   // // +0xa68: std::uint32_t W  (R/W cited: 0x5668ee3:W)
    std::uint16_t fa6c;   // // +0xa6c: std::uint16_t W  (R/W cited: 0x5668eed:W)
    std::uint8_t fa6e;   // // +0xa6e: std::uint8_t W  (R/W cited: 0x5668ef6:W)
    std::uint8_t pad0xa6f[0x1];   // +0xa6f..+0xa6f padding (no observed access)
    std::uint32_t fa70;   // // +0xa70: std::uint32_t W  (R/W cited: 0x5668efd:W)
    std::uint8_t fa74;   // // +0xa74: std::uint8_t W  (R/W cited: 0x5668f07:W)
    std::uint8_t pad0xa75[0x3];   // +0xa75..+0xa77 padding (no observed access)
    std::uint64_t fa78[2];   // // +0xa78: std::uint64_t[2] W  (R/W cited: 0x5668f15:W)
    // // +0xa84: std::uint64_t[2] W  (R/W cited: 0x5668f0e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xa88[0xc];   // +0xa88..+0xa93 padding (no observed access)
    std::uint8_t fa94;   // // +0xa94: std::uint8_t W  (R/W cited: 0x5668f1c:W)
    std::uint8_t pad0xa95[0x3];   // +0xa95..+0xa97 padding (no observed access)
    std::uint64_t fa98;   // // +0xa98: std::uint64_t W  (R/W cited: 0x5668f23:W)
    std::uint32_t faa0;   // // +0xaa0: std::uint32_t W  (R/W cited: 0x5668f2e:W)
    std::uint8_t faa4;   // // +0xaa4: std::uint8_t W  (R/W cited: 0x5668f38:W)
    std::uint8_t pad0xaa5[0x3];   // +0xaa5..+0xaa7 padding (no observed access)
    std::uint64_t faa8;   // // +0xaa8: std::uint64_t W  (R/W cited: 0x5668f3f:W)
    // // +0xaae: std::uint64_t W  (R/W cited: 0x5668f4a:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xab0[0x6];   // +0xab0..+0xab5 padding (no observed access)
    std::uint8_t fab6;   // // +0xab6: std::uint8_t W  (R/W cited: 0x5668f55:W)
    std::uint8_t pad0xab7[0x1];   // +0xab7..+0xab7 padding (no observed access)
    std::uint8_t fab8;   // // +0xab8: std::uint8_t W  (R/W cited: 0x56692de:W)
    std::uint8_t pad0xab9[0x7];   // +0xab9..+0xabf padding (no observed access)
    std::uint8_t fac0;   // // +0xac0: std::uint8_t W  (R/W cited: 0x566929f:W, 0x56693da:W)
    std::uint8_t fac1;   // // +0xac1: std::uint8_t W  (R/W cited: 0x56692ac:W)
    std::uint8_t pad0xac2[0x6];   // +0xac2..+0xac7 padding (no observed access)
    std::uint8_t fac8;   // // +0xac8: std::uint8_t W  (R/W cited: 0x56692b3:W)
    std::uint8_t pad0xac9[0x7];   // +0xac9..+0xacf padding (no observed access)
    std::uint64_t fad0[2];   // // +0xad0: std::uint64_t[2] W  (R/W cited: 0x56692d7:W, 0x56693c4:W)
    // // +0xad8: std::uint64_t W  (R/W cited: 0x56693cf:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fae0;   // // +0xae0: std::uint64_t W  (R/W cited: 0x5669294:W)
    std::uint64_t fae8[2];   // // +0xae8: std::uint64_t[2] R/W  (R/W cited: 0x5669266:W, 0x566932e:R)
    std::uint64_t faf8[2];   // // +0xaf8: std::uint64_t[2] W  (R/W cited: 0x566926d:W)
    std::uint8_t fb08;   // // +0xb08: std::uint8_t W  (R/W cited: 0x5669278:W)
    std::uint8_t pad0xb09[0x7];   // +0xb09..+0xb0f padding (no observed access)
    std::uint64_t fb10[2];   // // +0xb10: std::uint64_t[2] W  (R/W cited: 0x5669282:W)
    std::uint8_t fb20;   // // +0xb20: std::uint8_t W  (R/W cited: 0x566928d:W)
    std::uint8_t pad0xb21[0x7];   // +0xb21..+0xb27 padding (no observed access)
    std::uint8_t fb28;   // // +0xb28: std::uint8_t R/W  (R/W cited: 0x566915d:W, 0x5669172:R)
    std::uint8_t pad0xb29[0x7];   // +0xb29..+0xb2f padding (no observed access)
    std::uint8_t fb30;   // // +0xb30: std::uint8_t W  (R/W cited: 0x5669164:W)
    std::uint8_t pad0xb31[0x7];   // +0xb31..+0xb37 padding (no observed access)
    std::uint8_t fb38;   // // +0xb38: std::uint8_t W  (R/W cited: 0x566923b:W)
    std::uint8_t pad0xb39[0x7];   // +0xb39..+0xb3f padding (no observed access)
    std::uint8_t fb40;   // // +0xb40: std::uint8_t W  (R/W cited: 0x566922d:W, 0x5669258:W)
    void* fb41;   // // +0xb41: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x56692a5:R)
    // // +0xb48: std::uint8_t W  (R/W cited: 0x5669234:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xb49[0x7];   // +0xb49..+0xb4f padding (no observed access)
    std::uint64_t fb50;   // // +0xb50: std::uint64_t W  (R/W cited: 0x5669242:W)
    std::uint64_t fb58;   // // +0xb58: std::uint64_t W  (R/W cited: 0x566924d:W)
    std::uint64_t fb60;   // // +0xb60: std::uint64_t W  (R/W cited: 0x5669222:W)
    std::uint64_t fb68;   // // +0xb68: std::uint64_t R  (R/W cited: 0x56691e8:R, 0x5669206:R)
    std::uint64_t fb70;   // // +0xb70: std::uint64_t R/W  (R/W cited: 0x566920d:R, 0x566921b:W)
    std::uint64_t fb78;   // // +0xb78: std::uint64_t R  (R/W cited: 0x5669214:R)
    std::uint64_t fb80[2];   // // +0xb80: std::uint64_t[2] R/W  (R/W cited: 0x56692ba:R, 0x56692c1:W)
    // // +0xb88: std::uint64_t W  (R/W cited: 0x56692cc:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t pad0xb90[0x8];   // +0xb90..+0xb97 padding (no observed access)
    std::uint64_t fb98[2];   // // +0xb98: std::uint64_t[2] R/W  (R/W cited: 0x566916b:R, 0x566917f:R, 0x56691b1:W, 0x56694e6:R)
    std::uint64_t fba8[2];   // // +0xba8: std::uint64_t[2] R/W  (R/W cited: 0x5669186:R, 0x566919b:W)
    // // +0xbb0: void* R/W  (R/W cited: 0x56691a6:W, 0x56694d9:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t fbb8;   // // +0xbb8: std::uint64_t W  (R/W cited: 0x5668da9:W)
    std::uint8_t pad0xbc0[0x60];   // +0xbc0..+0xc1f padding (no observed access)
    void* fc20;   // // +0xc20: void* R // vtable-call slot(s) slot 0,slot 2,slot 4,slot 6,slot 10  (R/W cited: 0x5668dc5:R)
    void* fc28;   // // +0xc28: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3  (R/W cited: 0x5668dbe:R)
    void* fc30;   // // +0xc30: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x5669064:R)
    void* fc38;   // // +0xc38: void* R // vtable-call slot(s) slot 0,slot 2,slot 3  (R/W cited: 0x5669145:R)
    void* fc40;   // // +0xc40: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x5668db7:R)
    void* fc48;   // // +0xc48: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56691ff:R)
    void* fc50;   // // +0xc50: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x56691f8:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_rbx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4,slot 46  (R/W cited: 0x566903c:R, 0x566915a:R)
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0x56690ff:R)
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x566914c:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R  (R/W cited: 0x56690f9:R, 0x5669150:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_rdi {
    void* f0[2];   // // +0x00: void*[2] R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x5669054:R, 0x56690b5:R, 0x56690ca:R, 0x566910e:R, 0x5669123:R, 0x566927f:R, 0x5669361:R, 0x5669387:R)
    // // +0x08: std::uint32_t RW  (R/W cited: 0x56690af:RW, 0x5669108:RW)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56690c4:RW, 0x566911d:RW)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R // vtable-call slot(s) slot 1,slot 4  (R/W cited: 0x5669289:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5668d90_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x5669076:W, 0x566953d:W)
    std::uint8_t pad0x28[0x58];   // +0x28..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5668da1:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5668d90_rcx, f0) == 0x0, "sub_0x5668d90 rcx+0x0 field");
static_assert(sizeof(sub_5668d90_rcx) >= 0x10, "sub_0x5668d90 rcx sizeof lower bound");

static_assert(offsetof(sub_5668d90_rdx, f0) == 0x0, "sub_0x5668d90 rdx+0x0 field");
static_assert(sizeof(sub_5668d90_rdx) >= 0x10, "sub_0x5668d90 rdx sizeof lower bound");

static_assert(offsetof(sub_5668d90_r8, f0) == 0x0, "sub_0x5668d90 r8+0x0 field");
static_assert(sizeof(sub_5668d90_r8) >= 0x8, "sub_0x5668d90 r8 sizeof lower bound");

static_assert(offsetof(sub_5668d90_r12, f0) == 0x0, "sub_0x5668d90 r12+0x0 field");
static_assert(offsetof(sub_5668d90_r12, f10) == 0x10, "sub_0x5668d90 r12+0x10 field");
static_assert(offsetof(sub_5668d90_r12, f20) == 0x20, "sub_0x5668d90 r12+0x20 field");
static_assert(offsetof(sub_5668d90_r12, f28) == 0x28, "sub_0x5668d90 r12+0x28 field");
static_assert(offsetof(sub_5668d90_r12, f38) == 0x38, "sub_0x5668d90 r12+0x38 field");
static_assert(sizeof(sub_5668d90_r12) >= 0x40, "sub_0x5668d90 r12 sizeof lower bound");

static_assert(offsetof(sub_5668d90_r14, f0) == 0x0, "sub_0x5668d90 r14+0x0 field");
static_assert(offsetof(sub_5668d90_r14, f8) == 0x8, "sub_0x5668d90 r14+0x8 field");
static_assert(offsetof(sub_5668d90_r14, f10) == 0x10, "sub_0x5668d90 r14+0x10 field");
static_assert(offsetof(sub_5668d90_r14, f20) == 0x20, "sub_0x5668d90 r14+0x20 field");
static_assert(offsetof(sub_5668d90_r14, f28) == 0x28, "sub_0x5668d90 r14+0x28 field");
static_assert(offsetof(sub_5668d90_r14, f30) == 0x30, "sub_0x5668d90 r14+0x30 field");
static_assert(offsetof(sub_5668d90_r14, f38) == 0x38, "sub_0x5668d90 r14+0x38 field");
static_assert(offsetof(sub_5668d90_r14, f40) == 0x40, "sub_0x5668d90 r14+0x40 field");
static_assert(offsetof(sub_5668d90_r14, f50) == 0x50, "sub_0x5668d90 r14+0x50 field");
static_assert(sizeof(sub_5668d90_r14) >= 0x58, "sub_0x5668d90 r14 sizeof lower bound");

static_assert(offsetof(sub_5668d90_rax, f0) == 0x0, "sub_0x5668d90 rax+0x0 field");
static_assert(offsetof(sub_5668d90_rax, f10) == 0x10, "sub_0x5668d90 rax+0x10 field");
static_assert(offsetof(sub_5668d90_rax, f20) == 0x20, "sub_0x5668d90 rax+0x20 field");
static_assert(offsetof(sub_5668d90_rax, f170) == 0x170, "sub_0x5668d90 rax+0x170 field");
static_assert(sizeof(sub_5668d90_rax) >= 0x178, "sub_0x5668d90 rax sizeof lower bound");

static_assert(offsetof(sub_5668d90_rbp, f88) == 0x88, "sub_0x5668d90 rbp+0x88 field");
static_assert(offsetof(sub_5668d90_rbp, f270) == 0x270, "sub_0x5668d90 rbp+0x270 field");
static_assert(offsetof(sub_5668d90_rbp, f278) == 0x278, "sub_0x5668d90 rbp+0x278 field");
static_assert(offsetof(sub_5668d90_rbp, f280) == 0x280, "sub_0x5668d90 rbp+0x280 field");
static_assert(offsetof(sub_5668d90_rbp, f290) == 0x290, "sub_0x5668d90 rbp+0x290 field");
static_assert(offsetof(sub_5668d90_rbp, f2f0) == 0x2f0, "sub_0x5668d90 rbp+0x2f0 field");
static_assert(offsetof(sub_5668d90_rbp, f558) == 0x558, "sub_0x5668d90 rbp+0x558 field");
static_assert(offsetof(sub_5668d90_rbp, f590) == 0x590, "sub_0x5668d90 rbp+0x590 field");
static_assert(offsetof(sub_5668d90_rbp, f598) == 0x598, "sub_0x5668d90 rbp+0x598 field");
static_assert(offsetof(sub_5668d90_rbp, f5a0) == 0x5a0, "sub_0x5668d90 rbp+0x5a0 field");
static_assert(offsetof(sub_5668d90_rbp, f5b0) == 0x5b0, "sub_0x5668d90 rbp+0x5b0 field");
static_assert(offsetof(sub_5668d90_rbp, f5c0) == 0x5c0, "sub_0x5668d90 rbp+0x5c0 field");
static_assert(offsetof(sub_5668d90_rbp, f5c8) == 0x5c8, "sub_0x5668d90 rbp+0x5c8 field");
static_assert(offsetof(sub_5668d90_rbp, f5d8) == 0x5d8, "sub_0x5668d90 rbp+0x5d8 field");
static_assert(offsetof(sub_5668d90_rbp, f5e8) == 0x5e8, "sub_0x5668d90 rbp+0x5e8 field");
static_assert(offsetof(sub_5668d90_rbp, f5f0) == 0x5f0, "sub_0x5668d90 rbp+0x5f0 field");
static_assert(offsetof(sub_5668d90_rbp, f600) == 0x600, "sub_0x5668d90 rbp+0x600 field");
static_assert(offsetof(sub_5668d90_rbp, f610) == 0x610, "sub_0x5668d90 rbp+0x610 field");
static_assert(offsetof(sub_5668d90_rbp, f618) == 0x618, "sub_0x5668d90 rbp+0x618 field");
static_assert(offsetof(sub_5668d90_rbp, f628) == 0x628, "sub_0x5668d90 rbp+0x628 field");
static_assert(offsetof(sub_5668d90_rbp, f630) == 0x630, "sub_0x5668d90 rbp+0x630 field");
static_assert(offsetof(sub_5668d90_rbp, f638) == 0x638, "sub_0x5668d90 rbp+0x638 field");
static_assert(offsetof(sub_5668d90_rbp, f640) == 0x640, "sub_0x5668d90 rbp+0x640 field");
static_assert(offsetof(sub_5668d90_rbp, f648) == 0x648, "sub_0x5668d90 rbp+0x648 field");
static_assert(offsetof(sub_5668d90_rbp, f650) == 0x650, "sub_0x5668d90 rbp+0x650 field");
static_assert(offsetof(sub_5668d90_rbp, f660) == 0x660, "sub_0x5668d90 rbp+0x660 field");
static_assert(offsetof(sub_5668d90_rbp, f8f8) == 0x8f8, "sub_0x5668d90 rbp+0x8f8 field");
static_assert(offsetof(sub_5668d90_rbp, f930) == 0x930, "sub_0x5668d90 rbp+0x930 field");
static_assert(offsetof(sub_5668d90_rbp, f93c) == 0x93c, "sub_0x5668d90 rbp+0x93c field");
static_assert(offsetof(sub_5668d90_rbp, f940) == 0x940, "sub_0x5668d90 rbp+0x940 field");
static_assert(offsetof(sub_5668d90_rbp, f950) == 0x950, "sub_0x5668d90 rbp+0x950 field");
static_assert(offsetof(sub_5668d90_rbp, f954) == 0x954, "sub_0x5668d90 rbp+0x954 field");
static_assert(offsetof(sub_5668d90_rbp, f964) == 0x964, "sub_0x5668d90 rbp+0x964 field");
static_assert(offsetof(sub_5668d90_rbp, f968) == 0x968, "sub_0x5668d90 rbp+0x968 field");
static_assert(offsetof(sub_5668d90_rbp, f978) == 0x978, "sub_0x5668d90 rbp+0x978 field");
static_assert(offsetof(sub_5668d90_rbp, f980) == 0x980, "sub_0x5668d90 rbp+0x980 field");
static_assert(offsetof(sub_5668d90_rbp, f990) == 0x990, "sub_0x5668d90 rbp+0x990 field");
static_assert(offsetof(sub_5668d90_rbp, f994) == 0x994, "sub_0x5668d90 rbp+0x994 field");
static_assert(offsetof(sub_5668d90_rbp, f9a4) == 0x9a4, "sub_0x5668d90 rbp+0x9a4 field");
static_assert(offsetof(sub_5668d90_rbp, f9a8) == 0x9a8, "sub_0x5668d90 rbp+0x9a8 field");
static_assert(offsetof(sub_5668d90_rbp, f9b8) == 0x9b8, "sub_0x5668d90 rbp+0x9b8 field");
static_assert(offsetof(sub_5668d90_rbp, f9bc) == 0x9bc, "sub_0x5668d90 rbp+0x9bc field");
static_assert(offsetof(sub_5668d90_rbp, f9c4) == 0x9c4, "sub_0x5668d90 rbp+0x9c4 field");
static_assert(offsetof(sub_5668d90_rbp, f9cc) == 0x9cc, "sub_0x5668d90 rbp+0x9cc field");
static_assert(offsetof(sub_5668d90_rbp, f9d4) == 0x9d4, "sub_0x5668d90 rbp+0x9d4 field");
static_assert(offsetof(sub_5668d90_rbp, f9e4) == 0x9e4, "sub_0x5668d90 rbp+0x9e4 field");
static_assert(offsetof(sub_5668d90_rbp, f9e8) == 0x9e8, "sub_0x5668d90 rbp+0x9e8 field");
static_assert(offsetof(sub_5668d90_rbp, f9f8) == 0x9f8, "sub_0x5668d90 rbp+0x9f8 field");
static_assert(offsetof(sub_5668d90_rbp, f9fc) == 0x9fc, "sub_0x5668d90 rbp+0x9fc field");
static_assert(offsetof(sub_5668d90_rbp, fa0c) == 0xa0c, "sub_0x5668d90 rbp+0xa0c field");
static_assert(offsetof(sub_5668d90_rbp, fa14) == 0xa14, "sub_0x5668d90 rbp+0xa14 field");
static_assert(offsetof(sub_5668d90_rbp, fa24) == 0xa24, "sub_0x5668d90 rbp+0xa24 field");
static_assert(offsetof(sub_5668d90_rbp, fa28) == 0xa28, "sub_0x5668d90 rbp+0xa28 field");
static_assert(offsetof(sub_5668d90_rbp, fa38) == 0xa38, "sub_0x5668d90 rbp+0xa38 field");
static_assert(offsetof(sub_5668d90_rbp, fa3c) == 0xa3c, "sub_0x5668d90 rbp+0xa3c field");
static_assert(offsetof(sub_5668d90_rbp, fa4c) == 0xa4c, "sub_0x5668d90 rbp+0xa4c field");
static_assert(offsetof(sub_5668d90_rbp, fa50) == 0xa50, "sub_0x5668d90 rbp+0xa50 field");
static_assert(offsetof(sub_5668d90_rbp, fa60) == 0xa60, "sub_0x5668d90 rbp+0xa60 field");
static_assert(offsetof(sub_5668d90_rbp, fa64) == 0xa64, "sub_0x5668d90 rbp+0xa64 field");
static_assert(offsetof(sub_5668d90_rbp, fa68) == 0xa68, "sub_0x5668d90 rbp+0xa68 field");
static_assert(offsetof(sub_5668d90_rbp, fa6c) == 0xa6c, "sub_0x5668d90 rbp+0xa6c field");
static_assert(offsetof(sub_5668d90_rbp, fa6e) == 0xa6e, "sub_0x5668d90 rbp+0xa6e field");
static_assert(offsetof(sub_5668d90_rbp, fa70) == 0xa70, "sub_0x5668d90 rbp+0xa70 field");
static_assert(offsetof(sub_5668d90_rbp, fa74) == 0xa74, "sub_0x5668d90 rbp+0xa74 field");
static_assert(offsetof(sub_5668d90_rbp, fa78) == 0xa78, "sub_0x5668d90 rbp+0xa78 field");
static_assert(offsetof(sub_5668d90_rbp, fa94) == 0xa94, "sub_0x5668d90 rbp+0xa94 field");
static_assert(offsetof(sub_5668d90_rbp, fa98) == 0xa98, "sub_0x5668d90 rbp+0xa98 field");
static_assert(offsetof(sub_5668d90_rbp, faa0) == 0xaa0, "sub_0x5668d90 rbp+0xaa0 field");
static_assert(offsetof(sub_5668d90_rbp, faa4) == 0xaa4, "sub_0x5668d90 rbp+0xaa4 field");
static_assert(offsetof(sub_5668d90_rbp, faa8) == 0xaa8, "sub_0x5668d90 rbp+0xaa8 field");
static_assert(offsetof(sub_5668d90_rbp, fab6) == 0xab6, "sub_0x5668d90 rbp+0xab6 field");
static_assert(offsetof(sub_5668d90_rbp, fab8) == 0xab8, "sub_0x5668d90 rbp+0xab8 field");
static_assert(offsetof(sub_5668d90_rbp, fac0) == 0xac0, "sub_0x5668d90 rbp+0xac0 field");
static_assert(offsetof(sub_5668d90_rbp, fac1) == 0xac1, "sub_0x5668d90 rbp+0xac1 field");
static_assert(offsetof(sub_5668d90_rbp, fac8) == 0xac8, "sub_0x5668d90 rbp+0xac8 field");
static_assert(offsetof(sub_5668d90_rbp, fad0) == 0xad0, "sub_0x5668d90 rbp+0xad0 field");
static_assert(offsetof(sub_5668d90_rbp, fae0) == 0xae0, "sub_0x5668d90 rbp+0xae0 field");
static_assert(offsetof(sub_5668d90_rbp, fae8) == 0xae8, "sub_0x5668d90 rbp+0xae8 field");
static_assert(offsetof(sub_5668d90_rbp, faf8) == 0xaf8, "sub_0x5668d90 rbp+0xaf8 field");
static_assert(offsetof(sub_5668d90_rbp, fb08) == 0xb08, "sub_0x5668d90 rbp+0xb08 field");
static_assert(offsetof(sub_5668d90_rbp, fb10) == 0xb10, "sub_0x5668d90 rbp+0xb10 field");
static_assert(offsetof(sub_5668d90_rbp, fb20) == 0xb20, "sub_0x5668d90 rbp+0xb20 field");
static_assert(offsetof(sub_5668d90_rbp, fb28) == 0xb28, "sub_0x5668d90 rbp+0xb28 field");
static_assert(offsetof(sub_5668d90_rbp, fb30) == 0xb30, "sub_0x5668d90 rbp+0xb30 field");
static_assert(offsetof(sub_5668d90_rbp, fb38) == 0xb38, "sub_0x5668d90 rbp+0xb38 field");
static_assert(offsetof(sub_5668d90_rbp, fb40) == 0xb40, "sub_0x5668d90 rbp+0xb40 field");
static_assert(offsetof(sub_5668d90_rbp, fb41) == 0xb41, "sub_0x5668d90 rbp+0xb41 field");
static_assert(offsetof(sub_5668d90_rbp, fb50) == 0xb50, "sub_0x5668d90 rbp+0xb50 field");
static_assert(offsetof(sub_5668d90_rbp, fb58) == 0xb58, "sub_0x5668d90 rbp+0xb58 field");
static_assert(offsetof(sub_5668d90_rbp, fb60) == 0xb60, "sub_0x5668d90 rbp+0xb60 field");
static_assert(offsetof(sub_5668d90_rbp, fb68) == 0xb68, "sub_0x5668d90 rbp+0xb68 field");
static_assert(offsetof(sub_5668d90_rbp, fb70) == 0xb70, "sub_0x5668d90 rbp+0xb70 field");
static_assert(offsetof(sub_5668d90_rbp, fb78) == 0xb78, "sub_0x5668d90 rbp+0xb78 field");
static_assert(offsetof(sub_5668d90_rbp, fb80) == 0xb80, "sub_0x5668d90 rbp+0xb80 field");
static_assert(offsetof(sub_5668d90_rbp, fb98) == 0xb98, "sub_0x5668d90 rbp+0xb98 field");
static_assert(offsetof(sub_5668d90_rbp, fba8) == 0xba8, "sub_0x5668d90 rbp+0xba8 field");
static_assert(offsetof(sub_5668d90_rbp, fbb8) == 0xbb8, "sub_0x5668d90 rbp+0xbb8 field");
static_assert(offsetof(sub_5668d90_rbp, fc20) == 0xc20, "sub_0x5668d90 rbp+0xc20 field");
static_assert(offsetof(sub_5668d90_rbp, fc28) == 0xc28, "sub_0x5668d90 rbp+0xc28 field");
static_assert(offsetof(sub_5668d90_rbp, fc30) == 0xc30, "sub_0x5668d90 rbp+0xc30 field");
static_assert(offsetof(sub_5668d90_rbp, fc38) == 0xc38, "sub_0x5668d90 rbp+0xc38 field");
static_assert(offsetof(sub_5668d90_rbp, fc40) == 0xc40, "sub_0x5668d90 rbp+0xc40 field");
static_assert(offsetof(sub_5668d90_rbp, fc48) == 0xc48, "sub_0x5668d90 rbp+0xc48 field");
static_assert(offsetof(sub_5668d90_rbp, fc50) == 0xc50, "sub_0x5668d90 rbp+0xc50 field");
static_assert(sizeof(sub_5668d90_rbp) >= 0xc58, "sub_0x5668d90 rbp sizeof lower bound");

static_assert(offsetof(sub_5668d90_rbx, f0) == 0x0, "sub_0x5668d90 rbx+0x0 field");
static_assert(offsetof(sub_5668d90_rbx, f8) == 0x8, "sub_0x5668d90 rbx+0x8 field");
static_assert(offsetof(sub_5668d90_rbx, f10) == 0x10, "sub_0x5668d90 rbx+0x10 field");
static_assert(offsetof(sub_5668d90_rbx, f18) == 0x18, "sub_0x5668d90 rbx+0x18 field");
static_assert(sizeof(sub_5668d90_rbx) >= 0x20, "sub_0x5668d90 rbx sizeof lower bound");

static_assert(offsetof(sub_5668d90_rdi, f0) == 0x0, "sub_0x5668d90 rdi+0x0 field");
static_assert(offsetof(sub_5668d90_rdi, f10) == 0x10, "sub_0x5668d90 rdi+0x10 field");
static_assert(sizeof(sub_5668d90_rdi) >= 0x18, "sub_0x5668d90 rdi sizeof lower bound");

static_assert(offsetof(sub_5668d90_rsp, f20) == 0x20, "sub_0x5668d90 rsp+0x20 field");
static_assert(offsetof(sub_5668d90_rsp, f80) == 0x80, "sub_0x5668d90 rsp+0x80 field");
static_assert(sizeof(sub_5668d90_rsp) >= 0x81, "sub_0x5668d90 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx/rdx/r8/r9 carry a1..a4; the remaining seven
// arguments arrive on the stack at [rsp+0x28]..[rsp+0x58]. The result is returned
// in AL (bool): the epilogue does `mov eax,ebx` after `setne bl`.
bool sub_5668d90(void* a1, void* a2, void* a3, std::uint32_t a4, void* a5,
                 void* a6, void* a7, void* a8, void* a9, void* a10, void* a11);

} // namespace native::helpers
