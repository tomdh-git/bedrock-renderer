#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e9241b0, reverse-engineered from the disassembly
// of [0xe9241b0, 0xe92449d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9241b0_rcx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 15,slot 27,slot 28,slot 37  (R/W cited: 0xe9241e9:R, 0xe924210:R, 0xe924238:R)
    std::uint8_t pad0x08[0x1a0];   // +0x08..+0x1a7 padding (no observed access)
    void* f1a8;   // +0x1a8: void* R // vtable-call slot(s) slot 0,slot 53  (R/W cited: 0xe9241e2:R, 0xe9242e4:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9241b0_rdx {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 15,slot 27,slot 37  (R/W cited: 0xe9242a4:R, 0xe9242ce:R, 0xe9242ef:R, 0xe924327:R, 0xe924349:R, 0xe924370:R, 0xe924388:R, 0xe9243a5:R, 0xe9243c0:R, 0xe9243db:R, 0xe9243f6:R, 0xe924417:R, 0xe924439:R, 0xe924459:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9241b0_r8 {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 53  (R/W cited: 0xe924254:R)
    std::uint32_t f8;   // +0x08: std::uint32_t R  (R/W cited: 0xe92425c:R)
    std::uint8_t fc;   // +0x0c: std::uint8_t R  (R/W cited: 0xe924263:R)
    std::uint8_t pad0x0d[0x3];   // +0x0d..+0x0f padding (no observed access)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 53  (R/W cited: 0xe92426b:R)
    std::uint64_t f18[2];   // +0x18: std::uint64_t[2] R  (R/W cited: 0xe924281:R)
    std::uint32_t f28;   // +0x28: std::uint32_t R  (R/W cited: 0xe92426f:R)
    std::uint8_t f2c;   // +0x2c: std::uint8_t R  (R/W cited: 0xe924279:R)
    std::uint8_t pad0x2d[0x3];   // +0x2d..+0x2f padding (no observed access)
    std::uint64_t f30;   // +0x30: std::uint64_t R  (R/W cited: 0xe9242eb:R)
    std::uint8_t pad0x38[0x8];   // +0x38..+0x3f padding (no observed access)
    std::uint8_t f40;   // +0x40: std::uint8_t R  (R/W cited: 0xe92429c:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9241b0_r9 {
    void* f0;   // +0x00: void* R/W  (R/W cited: 0xe924324:R, 0xe924346:R, 0xe924368:R, 0xe924385:W, 0xe9243a2:R, 0xe9243bd:R, 0xe9243d8:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9241b0_rax {
    void* f0;   // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 15,slot 27,slot 28,slot 37  (R/W cited: 0xe9241ec:R, 0xe9242a7:R, 0xe92432a:R, 0xe92434c:R, 0xe9243f9:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    void* f10;   // +0x10: void* R // vtable-call slot(s) slot 0,slot 2,slot 15,slot 27,slot 28,slot 37  (R/W cited: 0xe92423b:R, 0xe9242d1:R, 0xe924373:R, 0xe92443c:R, 0xe92445c:R)
    std::uint8_t pad0x18[0x60];   // +0x18..+0x77 padding (no observed access)
    void* f78;   // +0x78: void* R // vtable-call slot(s) slot 0,slot 2,slot 15,slot 27,slot 28,slot 37  (R/W cited: 0xe9242f2:R, 0xe9243de:R)
    std::uint8_t pad0x80[0x58];   // +0x80..+0xd7 padding (no observed access)
    void* fd8;   // +0xd8: void* R // vtable-call slot(s) slot 2  (R/W cited: 0xe92441a:R)
    void* fe0;   // +0xe0: void* R // vtable-call slot(s) slot 0,slot 2,slot 15,slot 27,slot 28,slot 37  (R/W cited: 0xe924213:R)
    std::uint8_t pad0xe8[0x40];   // +0xe8..+0x127 padding (no observed access)
    void* f128;   // +0x128: void* R // vtable-call slot(s) slot 0,slot 2,slot 15,slot 27,slot 28,slot 37  (R/W cited: 0xe92438b:R, 0xe9243a8:R, 0xe9243c3:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e9241b0_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t W  (R/W cited: 0xe924300:W)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t W  (R/W cited: 0xe924305:W)
    std::uint8_t f30;   // +0x30: std::uint8_t W  (R/W cited: 0xe9242f6:W)
    std::uint8_t pad0x31[0xf];   // +0x31..+0x3f padding (no observed access)
    std::uint64_t f40;   // +0x40: std::uint64_t R/W  (R/W cited: 0xe924403:R, 0xe924412:R, 0xe92442f:R, 0xe924446:W)
    std::uint64_t f48;   // +0x48: std::uint64_t R  (R/W cited: 0xe924392:R, 0xe9243e2:R, 0xe9243f1:R, 0xe92444f:R)
    std::uint8_t f50;   // +0x50: std::uint8_t R/W  (R/W cited: 0xe924297:W, 0xe9242fb:R)
    std::uint8_t pad0x51[0xf];   // +0x51..+0x5f padding (no observed access)
    std::uint8_t f60;   // +0x60: std::uint8_t W  (R/W cited: 0xe9242a0:W)
    std::uint8_t pad0x61[0x7];   // +0x61..+0x67 padding (no observed access)
    std::uint8_t f68;   // +0x68: std::uint8_t R/W  (R/W cited: 0xe924257:W, 0xe92430e:R)
    std::uint8_t pad0x69[0x7];   // +0x69..+0x6f padding (no observed access)
    std::uint8_t f70;   // +0x70: std::uint8_t W  (R/W cited: 0xe92425f:W)
    std::uint8_t pad0x71[0x3];   // +0x71..+0x73 padding (no observed access)
    std::uint8_t f74;   // +0x74: std::uint8_t W  (R/W cited: 0xe924267:W)
    std::uint8_t pad0x75[0x3];   // +0x75..+0x77 padding (no observed access)
    std::uint64_t f78;   // +0x78: std::uint64_t W  (R/W cited: 0xe92427c:W, 0xe9242db:W)
    std::uint64_t f80[2];   // +0x80: std::uint64_t[2] W  (R/W cited: 0xe924285:W)
    std::uint8_t f90;   // +0x90: std::uint8_t W  (R/W cited: 0xe924272:W)
    std::uint8_t pad0x91[0x3];   // +0x91..+0x93 padding (no observed access)
    std::uint8_t f94;   // +0x94: std::uint8_t W  (R/W cited: 0xe92428d:W)
    std::uint8_t pad0x95[0x3];   // +0x95..+0x97 padding (no observed access)
    void* f98;   // +0x98: void* R // vtable-call slot(s) slot 0,slot 53  (R/W cited: 0xe9241f6:R, 0xe924208:R, 0xe924230:R)
    std::uint8_t pad0xa0[0x7];   // +0xa0..+0xa6 padding (no observed access)
    std::uint8_t fa7;   // +0xa7: std::uint8_t R/W  (R/W cited: 0xe9241da:W, 0xe92421a:R, 0xe924245:R)
    void* fa8;   // +0xa8: void* R // vtable-call slot(s) slot 53  (R/W cited: 0xe9242b1:R, 0xe9242c6:R, 0xe924334:R, 0xe924356:R, 0xe92437d:R, 0xe924421:R)
    std::uint8_t pad0xb0[0x90];   // +0xb0..+0x13f padding (no observed access)
    std::uint64_t f140;   // +0x140: std::uint64_t R/W  (R/W cited: 0xe9241d2:W, 0xe924468:R, 0xe92448c:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e9241b0_rcx, f0) == 0x0, "sub_0xe9241b0 rcx+0x0 field");
static_assert(offsetof(sub_e9241b0_rcx, f1a8) == 0x1a8, "sub_0xe9241b0 rcx+0x1a8 field");
static_assert(sizeof(sub_e9241b0_rcx) >= 0x1b0, "sub_0xe9241b0 rcx sizeof lower bound");

static_assert(offsetof(sub_e9241b0_rdx, f0) == 0x0, "sub_0xe9241b0 rdx+0x0 field");
static_assert(sizeof(sub_e9241b0_rdx) >= 0x8, "sub_0xe9241b0 rdx sizeof lower bound");

static_assert(offsetof(sub_e9241b0_r8, f0) == 0x0, "sub_0xe9241b0 r8+0x0 field");
static_assert(offsetof(sub_e9241b0_r8, f8) == 0x8, "sub_0xe9241b0 r8+0x8 field");
static_assert(offsetof(sub_e9241b0_r8, fc) == 0xc, "sub_0xe9241b0 r8+0xc field");
static_assert(offsetof(sub_e9241b0_r8, f10) == 0x10, "sub_0xe9241b0 r8+0x10 field");
static_assert(offsetof(sub_e9241b0_r8, f18) == 0x18, "sub_0xe9241b0 r8+0x18 field");
static_assert(offsetof(sub_e9241b0_r8, f28) == 0x28, "sub_0xe9241b0 r8+0x28 field");
static_assert(offsetof(sub_e9241b0_r8, f2c) == 0x2c, "sub_0xe9241b0 r8+0x2c field");
static_assert(offsetof(sub_e9241b0_r8, f30) == 0x30, "sub_0xe9241b0 r8+0x30 field");
static_assert(offsetof(sub_e9241b0_r8, f40) == 0x40, "sub_0xe9241b0 r8+0x40 field");
static_assert(sizeof(sub_e9241b0_r8) >= 0x41, "sub_0xe9241b0 r8 sizeof lower bound");

static_assert(offsetof(sub_e9241b0_r9, f0) == 0x0, "sub_0xe9241b0 r9+0x0 field");
static_assert(sizeof(sub_e9241b0_r9) >= 0x8, "sub_0xe9241b0 r9 sizeof lower bound");

static_assert(offsetof(sub_e9241b0_rax, f0) == 0x0, "sub_0xe9241b0 rax+0x0 field");
static_assert(offsetof(sub_e9241b0_rax, f10) == 0x10, "sub_0xe9241b0 rax+0x10 field");
static_assert(offsetof(sub_e9241b0_rax, f78) == 0x78, "sub_0xe9241b0 rax+0x78 field");
static_assert(offsetof(sub_e9241b0_rax, fd8) == 0xd8, "sub_0xe9241b0 rax+0xd8 field");
static_assert(offsetof(sub_e9241b0_rax, fe0) == 0xe0, "sub_0xe9241b0 rax+0xe0 field");
static_assert(offsetof(sub_e9241b0_rax, f128) == 0x128, "sub_0xe9241b0 rax+0x128 field");
static_assert(sizeof(sub_e9241b0_rax) >= 0x130, "sub_0xe9241b0 rax sizeof lower bound");

static_assert(offsetof(sub_e9241b0_rsp, f20) == 0x20, "sub_0xe9241b0 rsp+0x20 field");
static_assert(offsetof(sub_e9241b0_rsp, f28) == 0x28, "sub_0xe9241b0 rsp+0x28 field");
static_assert(offsetof(sub_e9241b0_rsp, f30) == 0x30, "sub_0xe9241b0 rsp+0x30 field");
static_assert(offsetof(sub_e9241b0_rsp, f40) == 0x40, "sub_0xe9241b0 rsp+0x40 field");
static_assert(offsetof(sub_e9241b0_rsp, f48) == 0x48, "sub_0xe9241b0 rsp+0x48 field");
static_assert(offsetof(sub_e9241b0_rsp, f50) == 0x50, "sub_0xe9241b0 rsp+0x50 field");
static_assert(offsetof(sub_e9241b0_rsp, f60) == 0x60, "sub_0xe9241b0 rsp+0x60 field");
static_assert(offsetof(sub_e9241b0_rsp, f68) == 0x68, "sub_0xe9241b0 rsp+0x68 field");
static_assert(offsetof(sub_e9241b0_rsp, f70) == 0x70, "sub_0xe9241b0 rsp+0x70 field");
static_assert(offsetof(sub_e9241b0_rsp, f74) == 0x74, "sub_0xe9241b0 rsp+0x74 field");
static_assert(offsetof(sub_e9241b0_rsp, f78) == 0x78, "sub_0xe9241b0 rsp+0x78 field");
static_assert(offsetof(sub_e9241b0_rsp, f80) == 0x80, "sub_0xe9241b0 rsp+0x80 field");
static_assert(offsetof(sub_e9241b0_rsp, f90) == 0x90, "sub_0xe9241b0 rsp+0x90 field");
static_assert(offsetof(sub_e9241b0_rsp, f94) == 0x94, "sub_0xe9241b0 rsp+0x94 field");
static_assert(offsetof(sub_e9241b0_rsp, f98) == 0x98, "sub_0xe9241b0 rsp+0x98 field");
static_assert(offsetof(sub_e9241b0_rsp, fa7) == 0xa7, "sub_0xe9241b0 rsp+0xa7 field");
static_assert(offsetof(sub_e9241b0_rsp, fa8) == 0xa8, "sub_0xe9241b0 rsp+0xa8 field");
static_assert(offsetof(sub_e9241b0_rsp, f140) == 0x140, "sub_0xe9241b0 rsp+0x140 field");
static_assert(sizeof(sub_e9241b0_rsp) >= 0x148, "sub_0xe9241b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - exact argument and return types derived from usage.
// rcx = a1 (sub_e9241b0_rcx*), rdx = a2 (sub_e9241b0_rdx*), r8 = a3 (sub_e9241b0_r8*), r9 = a4 (sub_e9241b0_r9*)
std::uintptr_t sub_e9241b0(sub_e9241b0_rcx* a1, sub_e9241b0_rdx* a2, sub_e9241b0_r8* a3, sub_e9241b0_r9* a4);

} // namespace native::helpers