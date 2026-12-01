#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e820910, reverse-engineered from the disassembly
// of [0xe820910, 0xe82111c), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e820910_rcx {
    void* f0;   // +0x00: void* R/RW/W // vtable-call slot(s) slot 2,slot 3,slot 6,slot 46,slot 94208  (R/W cited: 0xe8209a4:W, 0xe820aec:R, 0xe820c39:W, 0xe820c5d:RW, 0xe820f1c:RW, 0xe820fc7:R, 0xe82101c:RW)
    std::uint8_t f8;   // +0x08: std::uint8_t R/W  (R/W cited: 0xe8209ed:R, 0xe8209f1:W, 0xe820c73:R, 0xe820c77:W)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10;   // +0x10: std::uint64_t R/W  (R/W cited: 0xe8209ae:W, 0xe820c7b:W, 0xe8210b0:R)
    std::uint64_t f18;   // +0x18: std::uint64_t R/W  (R/W cited: 0xe8209f9:W, 0xe820c7f:W, 0xe8210b4:R)
    std::uint16_t f20;   // +0x20: std::uint16_t R/W  (R/W cited: 0xe820941:R, 0xe8210d7:W)
    std::uint8_t pad0x22[0x2];   // +0x22..+0x23 padding (no observed access)
    std::uint64_t f24;   // +0x24: std::uint64_t W  (R/W cited: 0xe820a21:W, 0xe820a67:W, 0xe820cb1:W, 0xe820cf7:W, 0xe820f9e:W, 0xe82108a:W)
    std::uint8_t f2c;   // +0x2c: std::uint8_t W  (R/W cited: 0xe8210dc:W)
    std::uint8_t pad0x2d[0x3];   // +0x2d..+0x2f padding (no observed access)
    void* f30;   // +0x30: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 6,slot 46,slot 91,slot 128,slot 13300,slot 94208,slot 1649711  (R/W cited: 0xe820a70:R, 0xe820c83:R, 0xe820d00:R, 0xe820f81:R, 0xe82109a:R, 0xe8210ac:R)
    std::uint8_t pad0x38[0x28];   // +0x38..+0x5f padding (no observed access)
    std::uint64_t f60;   // +0x60: std::uint64_t R  (R/W cited: 0xe820a0d:R)
    std::uint8_t pad0x68[0x10];   // +0x68..+0x77 padding (no observed access)
    std::uint64_t f78;   // +0x78: std::uint64_t R  (R/W cited: 0xe8209d6:R)
    std::uint8_t pad0x80[0xf0];   // +0x80..+0x16f padding (no observed access)
    std::uint64_t f170;   // +0x170: std::uint64_t R  (R/W cited: 0xe8210bf:R)
    std::uint8_t pad0x178[0x142e0];   // +0x178..+0x14457 padding (no observed access)
    std::uint8_t f14458;   // +0x14458: std::uint8_t R  (R/W cited: 0xe820a4a:R, 0xe820cdb:R, 0xe820f7a:R, 0xe821093:R)
    std::uint8_t pad0x14459[0xa3ba7];   // +0x14459..+0xb7fff padding (no observed access)
    void* fb8000;   // +0xb8000: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 6,slot 46,slot 94208  (R/W cited: 0xe820dc7:R, 0xe820de0:R, 0xe820f27:R, 0xe820f2e:R, 0xe820f35:R, 0xe820f3c:R, 0xe820f43:R, 0xe820f4a:R, 0xe820f58:R, 0xe821027:R, 0xe82102e:R, 0xe821035:R, 0xe82103c:R, 0xe821043:R, 0xe82104a:R, 0xe821058:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e820910_rdx {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe8209d3:R, 0xe820a0a:R)
    void* f8;   // +0x08: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 6,slot 46,slot 94208  (R/W cited: 0xe820c26:R)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 6,slot 12,slot 15,slot 46,slot 94208  (R/W cited: 0xe8209b9:R, 0xe820c60:R)
    std::uint8_t pad0x18[0x14];   // +0x18..+0x2b padding (no observed access)
    std::uint64_t f2c;   // +0x2c: std::uint64_t R  (R/W cited: 0xe820a63:R)
    std::uint8_t pad0x34[0x2a4];   // +0x34..+0x2d7 padding (no observed access)
    std::uint64_t f2d8;   // +0x2d8: std::uint64_t R  (R/W cited: 0xe820c18:R)
    std::uint8_t pad0x2e0[0x120];   // +0x2e0..+0x3ff padding (no observed access)
    void* f400;   // +0x400: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 6,slot 12,slot 15,slot 46,slot 94208  (R/W cited: 0xe8209cc:R, 0xe820c3c:R)
    std::uint8_t pad0x408[0x19b98];   // +0x408..+0x19f9f padding (no observed access)
    std::uint64_t f19fa0;   // +0x19fa0: std::uint64_t R  (R/W cited: 0xe820caa:R)
    std::uint8_t pad0x19fa8[0xbc41d0];   // +0x19fa8..+0xbde177 padding (no observed access)
    std::uint8_t fbde178;   // +0xbde178: std::uint8_t R  (R/W cited: 0xe820a43:R, 0xe820bcf:R, 0xe820d26:R, 0xe820e2d:R, 0xe820e59:R)
    std::uint8_t pad0xbde179[0xb7fff];   // +0xbde179..+0xc96177 padding (no observed access)
    std::uint64_t fc96178;   // +0xc96178: std::uint64_t R  (R/W cited: 0xe820ae5:R, 0xe820d79:R, 0xe820eb2:R, 0xe820fc0:R)
    std::uint8_t pad0xc96180[0x10];   // +0xc96180..+0xc9618f padding (no observed access)
    std::uint8_t fc96190;   // +0xc96190: std::uint8_t R  (R/W cited: 0xe820aaa:R, 0xe820bf0:R, 0xe820d3e:R, 0xe820e74:R)
    std::uint8_t pad0xc96191[0x653f];   // +0xc96191..+0xc9c6cf padding (no observed access)
    std::uint8_t fc9c6d0;   // +0xc9c6d0: std::uint8_t R  (R/W cited: 0xe820c55:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e820910_r8 {
    std::uint8_t pad0x00[0xb8000];   // +0x00..+0xb7fff padding (no observed access)
    void* fb8000;   // +0xb8000: void* R // vtable-call slot(s) slot 94208  (R/W cited: 0xe820b37:R, 0xe820b50:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e820910_r9 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 6,slot 46,slot 94208  (R/W cited: 0xe820d80:R, 0xe820eb9:R)
    std::uint8_t pad0x08[0x70];   // +0x08..+0x77 padding (no observed access)
    std::uint64_t f78;   // +0x78: std::uint64_t R  (R/W cited: 0xe820c46:R)
    std::uint8_t pad0x80[0xf0];   // +0x80..+0x16f padding (no observed access)
    std::uint64_t f170;   // +0x170: std::uint64_t R  (R/W cited: 0xe820c8a:R)
    std::uint8_t pad0x178[0xb7e88];   // +0x178..+0xb7fff padding (no observed access)
    std::uint64_t fb8000;   // +0xb8000: std::uint64_t R  (R/W cited: 0xe820b57:R, 0xe820b5e:R, 0xe820b65:R, 0xe820b6c:R, 0xe820b73:R, 0xe820b7a:R, 0xe820b88:R, 0xe820de7:R, 0xe820dee:R, 0xe820df5:R, 0xe820dfc:R, 0xe820e03:R, 0xe820e0a:R, 0xe820e18:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e820910_r15 {
    std::uint64_t f0;   // +0x00: std::uint64_t R  (R/W cited: 0xe820c43:R, 0xe820c87:R, 0xe8210bc:R)
    std::uint8_t pad0x08[0x24];   // +0x08..+0x2b padding (no observed access)
    std::uint64_t f2c;   // +0x2c: std::uint64_t R  (R/W cited: 0xe820cf3:R, 0xe820f9a:R, 0xe821086:R)
    std::uint8_t pad0x34[0x65];   // +0x34..+0x98 padding (no observed access)
    std::uint8_t f99;   // +0x99: std::uint8_t R  (R/W cited: 0xe820f6b:R, 0xe821070:R)
    std::uint8_t pad0x9a[0xb7f66];   // +0x9a..+0xb7fff padding (no observed access)
    void* fb8000;   // +0xb8000: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 6,slot 46,slot 94208  (R/W cited: 0xe820f07:R, 0xe820f20:R, 0xe821007:R, 0xe821020:R)
};
#pragma pack(pop)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e820910_rbx {
    std::uint16_t f0;   // +0x00: std::uint16_t R  (R/W cited: 0xe820a93:R, 0xe820d23:R)
    std::uint8_t pad0x02[0xe];   // +0x02..+0x0f padding (no observed access)
    std::uint16_t f10;   // +0x10: std::uint16_t R  (R/W cited: 0xe8209b2:R, 0xe820ba8:R, 0xe820e3f:R, 0xe820f75:R, 0xe82108e:R)
    std::uint8_t pad0x12[0x6];   // +0x12..+0x17 padding (no observed access)
    void* f18;   // +0x18: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 6,slot 12,slot 46,slot 94208  (R/W cited: 0xe8209fd:R)
    std::uint8_t pad0x20[0x12];   // +0x20..+0x31 padding (no observed access)
    std::uint8_t f32;   // +0x32: std::uint8_t R  (R/W cited: 0xe820a35:R, 0xe820bc5:R, 0xe820ccd:R, 0xe820f90:R, 0xe8210b8:R)
    std::uint8_t pad0x33[0x31];   // +0x33..+0x63 padding (no observed access)
    std::uint8_t f64;   // +0x64: std::uint8_t W  (R/W cited: 0xe820a06:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e820910_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0xe820c91:W, 0xe8210c6:W)
    std::uint8_t pad0x21[0x13];   // +0x21..+0x33 padding (no observed access)
    std::uint16_t f34;   // +0x34: std::uint16_t R/W  (R/W cited: 0xe820a2a:W, 0xe820bb9:R, 0xe820cba:W, 0xe820e4d:R)
    std::uint8_t pad0x36[0x1];   // +0x36..+0x36 padding (no observed access)
    std::uint8_t f37;   // +0x37: std::uint8_t R/W  (R/W cited: 0xe820a30:W, 0xe820bb4:R)
    void* f38;   // +0x38: void* R // vtable-call slot(s) slot 0,slot 94208  (R/W cited: 0xe82098f:R, 0xe82099f:R, 0xe8209bd:R, 0xe8209c7:R, 0xe820a11:R, 0xe820c2a:R, 0xe820c34:R, 0xe820c64:R, 0xe820c6e:R)
    std::uint8_t pad0x40[0x14];   // +0x40..+0x53 padding (no observed access)
    std::uint64_t f54;   // +0x54: std::uint64_t R  (R/W cited: 0xe820a1c:R)
    std::uint8_t pad0x5c[0x24];   // +0x5c..+0x7f padding (no observed access)
    std::uint64_t f80;   // +0x80: std::uint64_t R/W  (R/W cited: 0xe820939:W, 0xe8210e0:R, 0xe82110b:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e820910_rcx, f0) == 0x0, "sub_0xe820910 rcx+0x0 field");
static_assert(offsetof(sub_e820910_rcx, f8) == 0x8, "sub_0xe820910 rcx+0x8 field");
static_assert(offsetof(sub_e820910_rcx, f10) == 0x10, "sub_0xe820910 rcx+0x10 field");
static_assert(offsetof(sub_e820910_rcx, f18) == 0x18, "sub_0xe820910 rcx+0x18 field");
static_assert(offsetof(sub_e820910_rcx, f20) == 0x20, "sub_0xe820910 rcx+0x20 field");
static_assert(offsetof(sub_e820910_rcx, f24) == 0x24, "sub_0xe820910 rcx+0x24 field");
static_assert(offsetof(sub_e820910_rcx, f2c) == 0x2c, "sub_0xe820910 rcx+0x2c field");
static_assert(offsetof(sub_e820910_rcx, f30) == 0x30, "sub_0xe820910 rcx+0x30 field");
static_assert(offsetof(sub_e820910_rcx, f60) == 0x60, "sub_0xe820910 rcx+0x60 field");
static_assert(offsetof(sub_e820910_rcx, f78) == 0x78, "sub_0xe820910 rcx+0x78 field");
static_assert(offsetof(sub_e820910_rcx, f170) == 0x170, "sub_0xe820910 rcx+0x170 field");
static_assert(offsetof(sub_e820910_rcx, f14458) == 0x14458, "sub_0xe820910 rcx+0x14458 field");
static_assert(offsetof(sub_e820910_rcx, fb8000) == 0xb8000, "sub_0xe820910 rcx+0xb8000 field");
static_assert(sizeof(sub_e820910_rcx) >= 0xb8008, "sub_0xe820910 rcx sizeof lower bound");

static_assert(offsetof(sub_e820910_rdx, f0) == 0x0, "sub_0xe820910 rdx+0x0 field");
static_assert(offsetof(sub_e820910_rdx, f8) == 0x8, "sub_0xe820910 rdx+0x8 field");
static_assert(offsetof(sub_e820910_rdx, f10) == 0x10, "sub_0xe820910 rdx+0x10 field");
static_assert(offsetof(sub_e820910_rdx, f2c) == 0x2c, "sub_0xe820910 rdx+0x2c field");
static_assert(offsetof(sub_e820910_rdx, f2d8) == 0x2d8, "sub_0xe820910 rdx+0x2d8 field");
static_assert(offsetof(sub_e820910_rdx, f400) == 0x400, "sub_0xe820910 rdx+0x400 field");
static_assert(offsetof(sub_e820910_rdx, f19fa0) == 0x19fa0, "sub_0xe820910 rdx+0x19fa0 field");
static_assert(offsetof(sub_e820910_rdx, fbde178) == 0xbde178, "sub_0xe820910 rdx+0xbde178 field");
static_assert(offsetof(sub_e820910_rdx, fc96178) == 0xc96178, "sub_0xe820910 rdx+0xc96178 field");
static_assert(offsetof(sub_e820910_rdx, fc96190) == 0xc96190, "sub_0xe820910 rdx+0xc96190 field");
static_assert(offsetof(sub_e820910_rdx, fc9c6d0) == 0xc9c6d0, "sub_0xe820910 rdx+0xc9c6d0 field");
static_assert(sizeof(sub_e820910_rdx) >= 0xc9c6d1, "sub_0xe820910 rdx sizeof lower bound");

static_assert(offsetof(sub_e820910_r8, fb8000) == 0xb8000, "sub_0xe820910 r8+0xb8000 field");
static_assert(sizeof(sub_e820910_r8) >= 0xb8008, "sub_0xe820910 r8 sizeof lower bound");

static_assert(offsetof(sub_e820910_r9, f0) == 0x0, "sub_0xe820910 r9+0x0 field");
static_assert(offsetof(sub_e820910_r9, f78) == 0x78, "sub_0xe820910 r9+0x78 field");
static_assert(offsetof(sub_e820910_r9, f170) == 0x170, "sub_0xe820910 r9+0x170 field");
static_assert(offsetof(sub_e820910_r9, fb8000) == 0xb8000, "sub_0xe820910 r9+0xb8000 field");
static_assert(sizeof(sub_e820910_r9) >= 0xb8008, "sub_0xe820910 r9 sizeof lower bound");

static_assert(offsetof(sub_e820910_r15, f0) == 0x0, "sub_0xe820910 r15+0x0 field");
static_assert(offsetof(sub_e820910_r15, f2c) == 0x2c, "sub_0xe820910 r15+0x2c field");
static_assert(offsetof(sub_e820910_r15, f99) == 0x99, "sub_0xe820910 r15+0x99 field");
static_assert(offsetof(sub_e820910_r15, fb8000) == 0xb8000, "sub_0xe820910 r15+0xb8000 field");
static_assert(sizeof(sub_e820910_r15) >= 0xb8008, "sub_0xe820910 r15 sizeof lower bound");

static_assert(offsetof(sub_e820910_rbx, f0) == 0x0, "sub_0xe820910 rbx+0x0 field");
static_assert(offsetof(sub_e820910_rbx, f10) == 0x10, "sub_0xe820910 rbx+0x10 field");
static_assert(offsetof(sub_e820910_rbx, f18) == 0x18, "sub_0xe820910 rbx+0x18 field");
static_assert(offsetof(sub_e820910_rbx, f32) == 0x32, "sub_0xe820910 rbx+0x32 field");
static_assert(offsetof(sub_e820910_rbx, f64) == 0x64, "sub_0xe820910 rbx+0x64 field");
static_assert(sizeof(sub_e820910_rbx) >= 0x65, "sub_0xe820910 rbx sizeof lower bound");

static_assert(offsetof(sub_e820910_rsp, f20) == 0x20, "sub_0xe820910 rsp+0x20 field");
static_assert(offsetof(sub_e820910_rsp, f34) == 0x34, "sub_0xe820910 rsp+0x34 field");
static_assert(offsetof(sub_e820910_rsp, f37) == 0x37, "sub_0xe820910 rsp+0x37 field");
static_assert(offsetof(sub_e820910_rsp, f38) == 0x38, "sub_0xe820910 rsp+0x38 field");
static_assert(offsetof(sub_e820910_rsp, f54) == 0x54, "sub_0xe820910 rsp+0x54 field");
static_assert(offsetof(sub_e820910_rsp, f80) == 0x80, "sub_0xe820910 rsp+0x80 field");
static_assert(sizeof(sub_e820910_rsp) >= 0x88, "sub_0xe820910 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe820910  push r15; 0xe820912  push r14; 0xe820914  push r13; 0xe820916  push r12
uintptr_t sub_e820910(void* self, void* a1, uint32_t a2, uint32_t a3);

} // namespace native::helpers