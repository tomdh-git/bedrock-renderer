#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e811fb0, reverse-engineered from the disassembly
// of [0xe811fb0, 0xe8124b4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e811fb0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 5,slot 8,slot 17  (R/W cited: 0xe81203a:R, 0xe81208c:R, 0xe8120a6:R)
    std::uint8_t pad0x08[0x2d0];   // +0x08..+0x2d7 padding (no observed access)
    void* f2d8;   // // +0x2d8: void* R // vtable-call slot(s) slot 0,slot 91,slot 1652948,slot 1652949  (R/W cited: 0xe811fc0:R, 0xe812085:R, 0xe81209f:R)
    std::uint8_t pad0x2e0[0x10];   // +0x2e0..+0x2ef padding (no observed access)
    std::uint64_t f2f0;   // // +0x2f0: std::uint64_t W  (R/W cited: 0xe812240:W)
    std::uint16_t f2f8;   // // +0x2f8: std::uint16_t R  (R/W cited: 0xe812000:R)
    std::uint8_t pad0x2fa[0x19c86];   // +0x2fa..+0x19f7f padding (no observed access)
    std::uint32_t f19f80;   // // +0x19f80: std::uint32_t R  (R/W cited: 0xe811fe6:R)
    std::uint8_t pad0x19f84[0x4];   // +0x19f84..+0x19f87 padding (no observed access)
    std::uint32_t f19f88;   // // +0x19f88: std::uint32_t R/W  (R/W cited: 0xe811fd1:R, 0xe812282:R, 0xe81228b:W)
    std::uint32_t f19f8c;   // // +0x19f8c: std::uint32_t W  (R/W cited: 0xe812295:W)
    std::uint8_t pad0x19f90[0x4d];   // +0x19f90..+0x19fdc padding (no observed access)
    std::uint8_t f19fdd;   // // +0x19fdd: std::uint8_t W  (R/W cited: 0xe812231:W)
    std::uint8_t pad0x19fde[0xc7d6ba];   // +0x19fde..+0xc97697 padding (no observed access)
    std::uint8_t fc97698;   // // +0xc97698: std::uint8_t R  (R/W cited: 0xe812010:R)
    std::uint8_t pad0xc97699[0x5007];   // +0xc97699..+0xc9c69f padding (no observed access)
    void* fc9c6a0;   // // +0xc9c6a0: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 1652948  (R/W cited: 0xe8120ca:R, 0xe8121d2:R, 0xe812358:R, 0xe812389:R, 0xe8123f2:R, 0xe812465:R)
    std::uint64_t fc9c6a8;   // // +0xc9c6a8: std::uint64_t R/RW  (R/W cited: 0xe81212a:R, 0xe8121cb:RW)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e811fb0_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xe812211:W)
    std::uint8_t pad0x01[0xf];   // +0x01..+0x0f padding (no observed access)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xe8121f1:W)
    std::uint8_t pad0x11[0x8];   // +0x11..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xe8120d9:R, 0xe81210a:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;   // // +0x20: std::uint8_t R  (R/W cited: 0xe8120f5:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e811fb0_r9 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0xe8122f8:R, 0xe81236b:W, 0xe81239a:R, 0xe8123ff:R, 0xe812410:W, 0xe812425:W, 0xe812478:W)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xe8123e6:W, 0xe812459:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    void* f10;   // // +0x10: void* R/W  (R/W cited: 0xe812320:R, 0xe812365:R, 0xe8123a3:W, 0xe8123af:W, 0xe812404:W, 0xe812472:R, 0xe81248b:W)
    std::uint8_t pad0x18[0x1];   // +0x18..+0x18 padding (no observed access)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xe8123df:R, 0xe812452:R)
};
#pragma pack(pop)

// Struct for base register r10 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e811fb0_r10 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xe8122c0:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t R/W  (R/W cited: 0xe8123f9:R, 0xe81240a:W, 0xe81246c:R, 0xe812481:W)
};
#pragma pack(pop)

// Struct for base register r11 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e811fb0_r11 {
    std::uint8_t pad0x00[0x18];   // +0x00..+0x17 padding (no observed access)
    std::uint8_t f18;   // // +0x18: std::uint8_t R/W  (R/W cited: 0xe8122c4:W, 0xe812300:R, 0xe812324:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e811fb0_r12 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 5  (R/W cited: 0xe81218b:R, 0xe812201:W, 0xe812214:R, 0xe812219:W, 0xe812307:R, 0xe812343:W, 0xe812370:R, 0xe8123d8:R, 0xe812413:W, 0xe812428:W, 0xe812448:R, 0xe81244f:W)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0xe8120d1:R, 0xe812204:W, 0xe812229:R, 0xe8122de:R, 0xe8122e2:R, 0xe8122f4:R, 0xe81234c:W, 0xe812350:R, 0xe812354:W, 0xe81235f:R, 0xe81237d:W, 0xe812381:R, 0xe812385:W, 0xe812390:R, 0xe8123a9:W, 0xe8123b7:W, 0xe8123c0:R, 0xe8123c4:R, 0xe8123cc:R, 0xe8123d0:R, 0xe8123ea:R, 0xe8123ee:W, 0xe812416:W, 0xe81241f:W, 0xe81242b:W, 0xe812434:R, 0xe812438:R, 0xe812440:R, 0xe812444:R, 0xe81245d:R, 0xe812461:W)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xe8121f5:R, 0xe8121fb:W, 0xe812208:W, 0xe81232b:R, 0xe81233f:R, 0xe812373:W, 0xe8123b3:W, 0xe8123d4:R, 0xe8123db:W, 0xe81244b:R, 0xe81247b:W, 0xe812485:W, 0xe81248f:W)
    std::uint8_t f18;   // // +0x18: std::uint8_t R/W  (R/W cited: 0xe81221f:R, 0xe8122ac:R, 0xe8122e6:R, 0xe8122ea:R, 0xe8123bb:W, 0xe8123c8:W, 0xe81242f:W, 0xe81243c:W)
    std::uint8_t f19;   // // +0x19: std::uint8_t R  (R/W cited: 0xe812110:R, 0xe812346:R, 0xe812377:R)
    std::uint8_t pad0x1a[0x6];   // +0x1a..+0x1f padding (no observed access)
    std::uint32_t f20;   // // +0x20: std::uint32_t R  (R/W cited: 0xe8120f5:R, 0xe812116:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e811fb0_rax {
    void* f0;   // // +0x00: void* R/RW/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xe81201d:RW, 0xe8121ba:W, 0xe81221c:R, 0xe8122c9:R, 0xe8122d4:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 5  (R/W cited: 0xe81218e:R, 0xe8121bd:W, 0xe8121d9:W, 0xe8122cc:R, 0xe8122d7:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xe8121c1:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 91,slot 1652948,slot 1652949  (R/W cited: 0xe812036:R, 0xe8121c5:W, 0xe81222d:W, 0xe8122d0:W)
    std::uint8_t f20;   // // +0x20: std::uint8_t W  (R/W cited: 0xe8121a6:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0xe8121aa:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t W  (R/W cited: 0xe8121b2:W)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0xe8121b6:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 1,slot 5,slot 8,slot 17  (R/W cited: 0xe81203d:R, 0xe81208f:R)
    std::uint8_t pad0x48[0x1c];   // +0x48..+0x63 padding (no observed access)
    std::uint8_t f64;   // // +0x64: std::uint8_t W  (R/W cited: 0xe81204d:W)
    std::uint8_t pad0x65[0x23];   // +0x65..+0x87 padding (no observed access)
    void* f88;   // // +0x88: void* R // vtable-call slot(s) slot 0,slot 1,slot 5  (R/W cited: 0xe8120a9:R)
    std::uint8_t pad0x90[0x7785ff6b];   // +0x90..+0x7785fffa padding (no observed access)
    std::uint8_t f7785fffb;   // // +0x7785fffb: std::uint8_t R  (R/W cited: 0xe812250:R)
    std::uint8_t pad0x7785fffc[0x3f79c];   // +0x7785fffc..+0x7789f797 padding (no observed access)
    std::uint8_t f7789f798;   // // +0x7789f798: std::uint8_t R  (R/W cited: 0xe812265:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e811fb0_rsp {
    std::uint8_t pad0x00[0x24];   // +0x00..+0x23 padding (no observed access)
    std::uint32_t f24;   // // +0x24: std::uint32_t R/W  (R/W cited: 0xe81207d:W, 0xe8120b0:R, 0xe8120c5:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t R/W  (R/W cited: 0xe812065:W, 0xe8120bb:W, 0xe812247:R)
    std::uint64_t f30;   // // +0x30: std::uint64_t R/W  (R/W cited: 0xe81249a:W, 0xe8124a4:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e811fb0_rcx, f0) == 0x0, "sub_0xe811fb0 rcx+0x0 field");
static_assert(offsetof(sub_e811fb0_rcx, f2d8) == 0x2d8, "sub_0xe811fb0 rcx+0x2d8 field");
static_assert(offsetof(sub_e811fb0_rcx, f2f0) == 0x2f0, "sub_0xe811fb0 rcx+0x2f0 field");
static_assert(offsetof(sub_e811fb0_rcx, f2f8) == 0x2f8, "sub_0xe811fb0 rcx+0x2f8 field");
static_assert(offsetof(sub_e811fb0_rcx, f19f80) == 0x19f80, "sub_0xe811fb0 rcx+0x19f80 field");
static_assert(offsetof(sub_e811fb0_rcx, f19f88) == 0x19f88, "sub_0xe811fb0 rcx+0x19f88 field");
static_assert(offsetof(sub_e811fb0_rcx, f19f8c) == 0x19f8c, "sub_0xe811fb0 rcx+0x19f8c field");
static_assert(offsetof(sub_e811fb0_rcx, f19fdd) == 0x19fdd, "sub_0xe811fb0 rcx+0x19fdd field");
static_assert(offsetof(sub_e811fb0_rcx, fc97698) == 0xc97698, "sub_0xe811fb0 rcx+0xc97698 field");
static_assert(offsetof(sub_e811fb0_rcx, fc9c6a0) == 0xc9c6a0, "sub_0xe811fb0 rcx+0xc9c6a0 field");
static_assert(offsetof(sub_e811fb0_rcx, fc9c6a8) == 0xc9c6a8, "sub_0xe811fb0 rcx+0xc9c6a8 field");
static_assert(sizeof(sub_e811fb0_rcx) >= 0xc9c6b0, "sub_0xe811fb0 rcx sizeof lower bound");

static_assert(offsetof(sub_e811fb0_rdx, f0) == 0x0, "sub_0xe811fb0 rdx+0x0 field");
static_assert(offsetof(sub_e811fb0_rdx, f10) == 0x10, "sub_0xe811fb0 rdx+0x10 field");
static_assert(offsetof(sub_e811fb0_rdx, f19) == 0x19, "sub_0xe811fb0 rdx+0x19 field");
static_assert(offsetof(sub_e811fb0_rdx, f20) == 0x20, "sub_0xe811fb0 rdx+0x20 field");
static_assert(sizeof(sub_e811fb0_rdx) >= 0x21, "sub_0xe811fb0 rdx sizeof lower bound");

static_assert(offsetof(sub_e811fb0_r9, f0) == 0x0, "sub_0xe811fb0 r9+0x0 field");
static_assert(offsetof(sub_e811fb0_r9, f8) == 0x8, "sub_0xe811fb0 r9+0x8 field");
static_assert(offsetof(sub_e811fb0_r9, f10) == 0x10, "sub_0xe811fb0 r9+0x10 field");
static_assert(offsetof(sub_e811fb0_r9, f19) == 0x19, "sub_0xe811fb0 r9+0x19 field");
static_assert(sizeof(sub_e811fb0_r9) >= 0x1a, "sub_0xe811fb0 r9 sizeof lower bound");

static_assert(offsetof(sub_e811fb0_r10, f0) == 0x0, "sub_0xe811fb0 r10+0x0 field");
static_assert(offsetof(sub_e811fb0_r10, f8) == 0x8, "sub_0xe811fb0 r10+0x8 field");
static_assert(sizeof(sub_e811fb0_r10) >= 0x9, "sub_0xe811fb0 r10 sizeof lower bound");

static_assert(offsetof(sub_e811fb0_r11, f18) == 0x18, "sub_0xe811fb0 r11+0x18 field");
static_assert(sizeof(sub_e811fb0_r11) >= 0x19, "sub_0xe811fb0 r11 sizeof lower bound");

static_assert(offsetof(sub_e811fb0_r12, f0) == 0x0, "sub_0xe811fb0 r12+0x0 field");
static_assert(offsetof(sub_e811fb0_r12, f8) == 0x8, "sub_0xe811fb0 r12+0x8 field");
static_assert(offsetof(sub_e811fb0_r12, f10) == 0x10, "sub_0xe811fb0 r12+0x10 field");
static_assert(offsetof(sub_e811fb0_r12, f18) == 0x18, "sub_0xe811fb0 r12+0x18 field");
static_assert(offsetof(sub_e811fb0_r12, f19) == 0x19, "sub_0xe811fb0 r12+0x19 field");
static_assert(offsetof(sub_e811fb0_r12, f20) == 0x20, "sub_0xe811fb0 r12+0x20 field");
static_assert(sizeof(sub_e811fb0_r12) >= 0x24, "sub_0xe811fb0 r12 sizeof lower bound");

static_assert(offsetof(sub_e811fb0_rax, f0) == 0x0, "sub_0xe811fb0 rax+0x0 field");
static_assert(offsetof(sub_e811fb0_rax, f8) == 0x8, "sub_0xe811fb0 rax+0x8 field");
static_assert(offsetof(sub_e811fb0_rax, f10) == 0x10, "sub_0xe811fb0 rax+0x10 field");
static_assert(offsetof(sub_e811fb0_rax, f18) == 0x18, "sub_0xe811fb0 rax+0x18 field");
static_assert(offsetof(sub_e811fb0_rax, f20) == 0x20, "sub_0xe811fb0 rax+0x20 field");
static_assert(offsetof(sub_e811fb0_rax, f28) == 0x28, "sub_0xe811fb0 rax+0x28 field");
static_assert(offsetof(sub_e811fb0_rax, f30) == 0x30, "sub_0xe811fb0 rax+0x30 field");
static_assert(offsetof(sub_e811fb0_rax, f38) == 0x38, "sub_0xe811fb0 rax+0x38 field");
static_assert(offsetof(sub_e811fb0_rax, f40) == 0x40, "sub_0xe811fb0 rax+0x40 field");
static_assert(offsetof(sub_e811fb0_rax, f64) == 0x64, "sub_0xe811fb0 rax+0x64 field");
static_assert(offsetof(sub_e811fb0_rax, f88) == 0x88, "sub_0xe811fb0 rax+0x88 field");
static_assert(offsetof(sub_e811fb0_rax, f7785fffb) == 0x7785fffb, "sub_0xe811fb0 rax+0x7785fffb field");
static_assert(offsetof(sub_e811fb0_rax, f7789f798) == 0x7789f798, "sub_0xe811fb0 rax+0x7789f798 field");
static_assert(sizeof(sub_e811fb0_rax) >= 0x7789f799, "sub_0xe811fb0 rax sizeof lower bound");

static_assert(offsetof(sub_e811fb0_rsp, f24) == 0x24, "sub_0xe811fb0 rsp+0x24 field");
static_assert(offsetof(sub_e811fb0_rsp, f28) == 0x28, "sub_0xe811fb0 rsp+0x28 field");
static_assert(offsetof(sub_e811fb0_rsp, f30) == 0x30, "sub_0xe811fb0 rsp+0x30 field");
static_assert(sizeof(sub_e811fb0_rsp) >= 0x38, "sub_0xe811fb0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe811fb0  push r15; 0xe811fb2  push r14; 0xe811fb4  push r13; 0xe811fb6  push r12
uintptr_t sub_e811fb0(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
