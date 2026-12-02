#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5694510, reverse-engineered from the disassembly
// of [0x5694510, 0x56949b4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x569458b:R, 0x569462e:R, 0x56946a7:R, 0x5694726:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5694735:R)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5694769:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding (no observed access)
    std::uint16_t f3e;   // // +0x3e: std::uint16_t R  (R/W cited: 0x5694690:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x56946cb:R)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint8_t f9c;   // // +0x9c: std::uint8_t R  (R/W cited: 0x56946c3:R)
    std::uint8_t pad0x9d[0x3];   // +0x9d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x56946b0:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x5694620:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x5694541:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5694746:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x5694700:W, 0x56947df:R, 0x56947fe:R, 0x569480f:R, 0x5694918:R, 0x5694926:R, 0x5694929:R, 0x569493b:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56947a4:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x5694704:W, 0x569482c:R, 0x5694920:RW, 0x569493e:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5694935:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x569470d:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x5694578:R, 0x56945ba:R, 0x56945e8:R, 0x56945fe:R, 0x5694660:R, 0x56948c6:W, 0x56948f6:R, 0x5694976:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x56945e1:RW, 0x56948cd:W, 0x569497d:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56945f7:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x5694574:R, 0x569466d:R, 0x56948d5:W, 0x569494e:W, 0x5694985:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5694570:R, 0x5694671:R, 0x5694952:W, 0x569496c:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56948db:W, 0x569495a:W, 0x569498b:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x569467a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding (no observed access)
    std::uint64_t f688;   // // +0x688: std::uint64_t R  (R/W cited: 0x5694695:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x5694759:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56945d9:R, 0x56945eb:R, 0x569465c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5694601:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569467e:W, 0x5694709:R, 0x5694849:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x5694682:W, 0x5694778:R, 0x5694883:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x5694812:W, 0x569481f:R, 0x5694839:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x569454c:W, 0x56948c2:R, 0x5694972:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x5694591:W, 0x5694631:W, 0x56947db:R, 0x56948c9:R, 0x5694979:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x5694530:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x569452b:W, 0x5694996:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56946a0:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5694749:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x569474c:R, 0x569477c:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569480c:R, 0x5694829:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5694806:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5694823:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_5694510_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5694523:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5694510_rdx, f0) == 0x0, "sub_0x5694510 rdx+0x0 field");
static_assert(offsetof(sub_5694510_rdx, f8) == 0x8, "sub_0x5694510 rdx+0x8 field");
static_assert(offsetof(sub_5694510_rdx, f10) == 0x10, "sub_0x5694510 rdx+0x10 field");
static_assert(offsetof(sub_5694510_rdx, f3e) == 0x3e, "sub_0x5694510 rdx+0x3e field");
static_assert(offsetof(sub_5694510_rdx, f98) == 0x98, "sub_0x5694510 rdx+0x98 field");
static_assert(offsetof(sub_5694510_rdx, f9c) == 0x9c, "sub_0x5694510 rdx+0x9c field");
static_assert(offsetof(sub_5694510_rdx, fa0) == 0xa0, "sub_0x5694510 rdx+0xa0 field");
static_assert(sizeof(sub_5694510_rdx) >= 0xa1, "sub_0x5694510 rdx sizeof lower bound");

static_assert(offsetof(sub_5694510_r8, f0) == 0x0, "sub_0x5694510 r8+0x0 field");
static_assert(offsetof(sub_5694510_r8, f40) == 0x40, "sub_0x5694510 r8+0x40 field");
static_assert(sizeof(sub_5694510_r8) >= 0x48, "sub_0x5694510 r8 sizeof lower bound");

static_assert(offsetof(sub_5694510_r9, f0) == 0x0, "sub_0x5694510 r9+0x0 field");
static_assert(sizeof(sub_5694510_r9) >= 0x8, "sub_0x5694510 r9 sizeof lower bound");

static_assert(offsetof(sub_5694510_r13, f0) == 0x0, "sub_0x5694510 r13+0x0 field");
static_assert(offsetof(sub_5694510_r13, f8) == 0x8, "sub_0x5694510 r13+0x8 field");
static_assert(offsetof(sub_5694510_r13, f10) == 0x10, "sub_0x5694510 r13+0x10 field");
static_assert(sizeof(sub_5694510_r13) >= 0x11, "sub_0x5694510 r13 sizeof lower bound");

static_assert(offsetof(sub_5694510_r15, f0) == 0x0, "sub_0x5694510 r15+0x0 field");
static_assert(offsetof(sub_5694510_r15, f8) == 0x8, "sub_0x5694510 r15+0x8 field");
static_assert(offsetof(sub_5694510_r15, fc) == 0xc, "sub_0x5694510 r15+0xc field");
static_assert(offsetof(sub_5694510_r15, f10) == 0x10, "sub_0x5694510 r15+0x10 field");
static_assert(offsetof(sub_5694510_r15, f20) == 0x20, "sub_0x5694510 r15+0x20 field");
static_assert(offsetof(sub_5694510_r15, f28) == 0x28, "sub_0x5694510 r15+0x28 field");
static_assert(offsetof(sub_5694510_r15, f688) == 0x688, "sub_0x5694510 r15+0x688 field");
static_assert(offsetof(sub_5694510_r15, f8b0) == 0x8b0, "sub_0x5694510 r15+0x8b0 field");
static_assert(sizeof(sub_5694510_r15) >= 0x8b8, "sub_0x5694510 r15 sizeof lower bound");

static_assert(offsetof(sub_5694510_rax, f0) == 0x0, "sub_0x5694510 rax+0x0 field");
static_assert(offsetof(sub_5694510_rax, f8) == 0x8, "sub_0x5694510 rax+0x8 field");
static_assert(sizeof(sub_5694510_rax) >= 0x10, "sub_0x5694510 rax sizeof lower bound");

static_assert(offsetof(sub_5694510_rbp, f0) == 0x0, "sub_0x5694510 rbp+0x0 field");
static_assert(offsetof(sub_5694510_rbp, f8) == 0x8, "sub_0x5694510 rbp+0x8 field");
static_assert(offsetof(sub_5694510_rbp, f10) == 0x10, "sub_0x5694510 rbp+0x10 field");
static_assert(offsetof(sub_5694510_rbp, f18) == 0x18, "sub_0x5694510 rbp+0x18 field");
static_assert(offsetof(sub_5694510_rbp, f20) == 0x20, "sub_0x5694510 rbp+0x20 field");
static_assert(offsetof(sub_5694510_rbp, f28) == 0x28, "sub_0x5694510 rbp+0x28 field");
static_assert(offsetof(sub_5694510_rbp, f30) == 0x30, "sub_0x5694510 rbp+0x30 field");
static_assert(offsetof(sub_5694510_rbp, fb0) == 0xb0, "sub_0x5694510 rbp+0xb0 field");
static_assert(sizeof(sub_5694510_rbp) >= 0xb8, "sub_0x5694510 rbp sizeof lower bound");

static_assert(offsetof(sub_5694510_rdi, f0) == 0x0, "sub_0x5694510 rdi+0x0 field");
static_assert(offsetof(sub_5694510_rdi, f8) == 0x8, "sub_0x5694510 rdi+0x8 field");
static_assert(sizeof(sub_5694510_rdi) >= 0x10, "sub_0x5694510 rdi sizeof lower bound");

static_assert(offsetof(sub_5694510_rsi, f0) == 0x0, "sub_0x5694510 rsi+0x0 field");
static_assert(offsetof(sub_5694510_rsi, f8) == 0x8, "sub_0x5694510 rsi+0x8 field");
static_assert(offsetof(sub_5694510_rsi, fc) == 0xc, "sub_0x5694510 rsi+0xc field");
static_assert(sizeof(sub_5694510_rsi) >= 0x10, "sub_0x5694510 rsi sizeof lower bound");

static_assert(offsetof(sub_5694510_rsp, f80) == 0x80, "sub_0x5694510 rsp+0x80 field");
static_assert(sizeof(sub_5694510_rsp) >= 0x81, "sub_0x5694510 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5694510  push rbp; 0x5694511  push r15; 0x5694513  push r14; 0x5694515  push r13
uintptr_t sub_5694510(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
