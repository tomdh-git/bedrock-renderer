#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_66861e0, reverse-engineered from the disassembly
// of [0x66861e0, 0x668634d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66861e0_rcx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 2,slot 70  (R/W cited: 0x66862b8:R, 0x6686304:R)
    std::uint8_t pad0x08[0x18];   // +0x08..+0x1f padding (no observed access)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 2,slot 70,slot 117  (R/W cited: 0x6686298:R)
    void* f28;   // // +0x28: void* R // vtable-call slot(s) slot 2,slot 3,slot 70,slot 117  (R/W cited: 0x668623f:R)
    std::uint8_t pad0x30[0xc0];   // +0x30..+0xef padding (no observed access)
    void* ff0;   // // +0xf0: void* R // vtable-call slot(s) slot 2,slot 3,slot 70,slot 117  (R/W cited: 0x66861fe:R)
    std::uint8_t pad0xf8[0x8];   // +0xf8..+0xff padding (no observed access)
    std::uint8_t f100;   // // +0x100: std::uint8_t R  (R/W cited: 0x6686227:R)
    std::uint8_t pad0x101[0x15f];   // +0x101..+0x25f padding (no observed access)
    void* f260;   // // +0x260: void* R // vtable-call slot(s) slot 2,slot 3,slot 70,slot 117  (R/W cited: 0x6686233:R)
    std::uint64_t f268[2];   // // +0x268: std::uint64_t[2] R  (R/W cited: 0x6686289:R)
    std::uint8_t pad0x278[0xe0];   // +0x278..+0x357 padding (no observed access)
    void* f358;   // // +0x358: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x66862cf:R)
    std::uint8_t pad0x360[0xc];   // +0x360..+0x36b padding (no observed access)
    std::uint32_t f36c;   // // +0x36c: std::uint32_t R  (R/W cited: 0x66862ab:R)
    std::uint8_t f370;   // // +0x370: std::uint8_t R  (R/W cited: 0x66862ed:R)
    std::uint8_t pad0x371[0xf];   // +0x371..+0x37f padding (no observed access)
    void* f380;   // // +0x380: void* R // vtable-call slot(s) slot 2,slot 3,slot 70,slot 117  (R/W cited: 0x668621b:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66861e0_rdx {
    std::uint8_t pad0x00[0x38];   // +0x00..+0x37 padding (no observed access)
    void* f38;   // // +0x38: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x66862fb:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66861e0_rax {
    std::uint8_t pad0x00[0x10];   // +0x00..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x6686307:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 2,slot 70,slot 117  (R/W cited: 0x6686243:R)
    std::uint8_t pad0x20[0x210];   // +0x20..+0x22f padding (no observed access)
    void* f230;   // // +0x230: void* R // vtable-call slot(s) slot 2  (R/W cited: 0x66862bb:R)
    std::uint8_t pad0x238[0x170];   // +0x238..+0x3a7 padding (no observed access)
    void* f3a8;   // // +0x3a8: void* R // vtable-call slot(s) slot 2,slot 70  (R/W cited: 0x668629c:R)
    std::uint8_t pad0x3b0[0x2f1];   // +0x3b0..+0x6a0 padding (no observed access)
    std::uint8_t f6a1;   // // +0x6a1: std::uint8_t R  (R/W cited: 0x66862db:R)
    std::uint8_t pad0x6a2[0x7be];   // +0x6a2..+0xe5f padding (no observed access)
    std::uint8_t fe60;   // // +0xe60: std::uint8_t R  (R/W cited: 0x6686274:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_66861e0_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0x6686205:W, 0x668630b:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t RW  (R/W cited: 0x6686216:RW)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint8_t f38;   // // +0x38: std::uint8_t W  (R/W cited: 0x6686222:W)
    std::uint8_t pad0x39[0x7];   // +0x39..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x668622e:W)
    std::uint8_t pad0x41[0x7];   // +0x41..+0x47 padding (no observed access)
    std::uint8_t f48;   // // +0x48: std::uint8_t W  (R/W cited: 0x668623a:W)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50[2];   // // +0x50: std::uint64_t[2] W  (R/W cited: 0x668626e:W)
    std::uint64_t f60[2];   // // +0x60: std::uint64_t[2] W  (R/W cited: 0x6686268:W)
    std::uint8_t f70;   // // +0x70: std::uint8_t W  (R/W cited: 0x668627b:W)
    std::uint8_t pad0x71[0x7];   // +0x71..+0x77 padding (no observed access)
    std::uint8_t f78;   // // +0x78: std::uint8_t W  (R/W cited: 0x6686284:W)
    std::uint8_t pad0x79[0x7];   // +0x79..+0x7f padding (no observed access)
    std::uint64_t f80[2];   // // +0x80: std::uint64_t[2] W  (R/W cited: 0x6686290:W)
    std::uint8_t f90;   // // +0x90: std::uint8_t W  (R/W cited: 0x66862a3:W)
    std::uint8_t pad0x91[0x7];   // +0x91..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t W  (R/W cited: 0x66862b1:W)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint8_t f9c;   // // +0x9c: std::uint8_t W  (R/W cited: 0x66862e6:W)
    std::uint8_t f9d;   // // +0x9d: std::uint8_t W  (R/W cited: 0x66862f4:W)
    std::uint8_t pad0x9e[0x2];   // +0x9e..+0x9f padding (no observed access)
    std::uint64_t fa0;   // // +0xa0: std::uint64_t R/W  (R/W cited: 0x66861f6:W, 0x6686316:R, 0x668633c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_66861e0_rcx, f0) == 0x0, "sub_0x66861e0 rcx+0x0 field");
static_assert(offsetof(sub_66861e0_rcx, f20) == 0x20, "sub_0x66861e0 rcx+0x20 field");
static_assert(offsetof(sub_66861e0_rcx, f28) == 0x28, "sub_0x66861e0 rcx+0x28 field");
static_assert(offsetof(sub_66861e0_rcx, ff0) == 0xf0, "sub_0x66861e0 rcx+0xf0 field");
static_assert(offsetof(sub_66861e0_rcx, f100) == 0x100, "sub_0x66861e0 rcx+0x100 field");
static_assert(offsetof(sub_66861e0_rcx, f260) == 0x260, "sub_0x66861e0 rcx+0x260 field");
static_assert(offsetof(sub_66861e0_rcx, f268) == 0x268, "sub_0x66861e0 rcx+0x268 field");
static_assert(offsetof(sub_66861e0_rcx, f358) == 0x358, "sub_0x66861e0 rcx+0x358 field");
static_assert(offsetof(sub_66861e0_rcx, f36c) == 0x36c, "sub_0x66861e0 rcx+0x36c field");
static_assert(offsetof(sub_66861e0_rcx, f370) == 0x370, "sub_0x66861e0 rcx+0x370 field");
static_assert(offsetof(sub_66861e0_rcx, f380) == 0x380, "sub_0x66861e0 rcx+0x380 field");
static_assert(sizeof(sub_66861e0_rcx) >= 0x388, "sub_0x66861e0 rcx sizeof lower bound");

static_assert(offsetof(sub_66861e0_rdx, f38) == 0x38, "sub_0x66861e0 rdx+0x38 field");
static_assert(sizeof(sub_66861e0_rdx) >= 0x40, "sub_0x66861e0 rdx sizeof lower bound");

static_assert(offsetof(sub_66861e0_rax, f10) == 0x10, "sub_0x66861e0 rax+0x10 field");
static_assert(offsetof(sub_66861e0_rax, f18) == 0x18, "sub_0x66861e0 rax+0x18 field");
static_assert(offsetof(sub_66861e0_rax, f230) == 0x230, "sub_0x66861e0 rax+0x230 field");
static_assert(offsetof(sub_66861e0_rax, f3a8) == 0x3a8, "sub_0x66861e0 rax+0x3a8 field");
static_assert(offsetof(sub_66861e0_rax, f6a1) == 0x6a1, "sub_0x66861e0 rax+0x6a1 field");
static_assert(offsetof(sub_66861e0_rax, fe60) == 0xe60, "sub_0x66861e0 rax+0xe60 field");
static_assert(sizeof(sub_66861e0_rax) >= 0xe61, "sub_0x66861e0 rax sizeof lower bound");

static_assert(offsetof(sub_66861e0_rsp, f28) == 0x28, "sub_0x66861e0 rsp+0x28 field");
static_assert(offsetof(sub_66861e0_rsp, f30) == 0x30, "sub_0x66861e0 rsp+0x30 field");
static_assert(offsetof(sub_66861e0_rsp, f38) == 0x38, "sub_0x66861e0 rsp+0x38 field");
static_assert(offsetof(sub_66861e0_rsp, f40) == 0x40, "sub_0x66861e0 rsp+0x40 field");
static_assert(offsetof(sub_66861e0_rsp, f48) == 0x48, "sub_0x66861e0 rsp+0x48 field");
static_assert(offsetof(sub_66861e0_rsp, f50) == 0x50, "sub_0x66861e0 rsp+0x50 field");
static_assert(offsetof(sub_66861e0_rsp, f60) == 0x60, "sub_0x66861e0 rsp+0x60 field");
static_assert(offsetof(sub_66861e0_rsp, f70) == 0x70, "sub_0x66861e0 rsp+0x70 field");
static_assert(offsetof(sub_66861e0_rsp, f78) == 0x78, "sub_0x66861e0 rsp+0x78 field");
static_assert(offsetof(sub_66861e0_rsp, f80) == 0x80, "sub_0x66861e0 rsp+0x80 field");
static_assert(offsetof(sub_66861e0_rsp, f90) == 0x90, "sub_0x66861e0 rsp+0x90 field");
static_assert(offsetof(sub_66861e0_rsp, f98) == 0x98, "sub_0x66861e0 rsp+0x98 field");
static_assert(offsetof(sub_66861e0_rsp, f9c) == 0x9c, "sub_0x66861e0 rsp+0x9c field");
static_assert(offsetof(sub_66861e0_rsp, f9d) == 0x9d, "sub_0x66861e0 rsp+0x9d field");
static_assert(offsetof(sub_66861e0_rsp, fa0) == 0xa0, "sub_0x66861e0 rsp+0xa0 field");
static_assert(sizeof(sub_66861e0_rsp) >= 0xa8, "sub_0x66861e0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): RCX = a0 (self, the BgfxFrameBuilder slot-88 object),
// RDX = a1 (second argument, only *(a1+0x38) is dereferenced). Returns the value produced
// by the second virtual call (RAX at 0x6686336 ret).
// 0x66861e0  push rsi; 0x66861e1  push rdi; 0x66861e2  sub rsp,0xA8; 0x66861e9  mov rsi,rcx
uintptr_t sub_66861e0(void* self, void* a1);

} // namespace native::helpers