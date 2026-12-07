#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56921b0, reverse-engineered from the disassembly
// of [0x56921b0, 0x5692647), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x569222b:R, 0x56922ce:R, 0x5692347:R, 0x56923c2:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x56923fc:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding (no observed access)
    std::uint16_t f3e;   // // +0x3e: std::uint16_t R  (R/W cited: 0x5692330:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding (no observed access)
    std::uint8_t f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x569236b:R)
    std::uint8_t pad0x99[0x3];   // +0x99..+0x9b padding (no observed access)
    std::uint8_t f9c;   // // +0x9c: std::uint8_t R  (R/W cited: 0x5692363:R)
    std::uint8_t pad0x9d[0x3];   // +0x9d..+0x9f padding (no observed access)
    std::uint8_t fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x5692350:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x56922c0:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x56921e1:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56923d9:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x569239c:W, 0x5692472:R, 0x5692491:R, 0x56924a2:R, 0x56925ab:R, 0x56925b9:R, 0x56925bc:R, 0x56925ce:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x5692437:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56923a0:W, 0x56924bf:R, 0x56925b3:RW, 0x56925d1:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56925c8:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x56923a9:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x5692218:R, 0x569225a:R, 0x5692288:R, 0x569229e:R, 0x5692300:R, 0x5692559:W, 0x5692589:R, 0x5692609:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x5692281:RW, 0x5692560:W, 0x5692610:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5692297:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x5692214:R, 0x569230d:R, 0x5692568:W, 0x56925e1:W, 0x5692618:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x5692210:R, 0x5692311:R, 0x56925e5:W, 0x56925ff:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569256e:W, 0x56925ed:W, 0x569261e:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x569231a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding (no observed access)
    std::uint64_t f688;   // // +0x688: std::uint64_t R  (R/W cited: 0x5692335:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x56923ec:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5692279:R, 0x569228b:R, 0x56922fc:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56922a1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569231e:W, 0x56923a5:R, 0x56924dc:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x5692322:W, 0x569240b:R, 0x5692516:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x56924a5:W, 0x56924b2:R, 0x56924cc:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56921ec:W, 0x5692555:R, 0x5692605:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x5692231:W, 0x56922d1:W, 0x569246e:R, 0x569255c:R, 0x569260c:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x56921d0:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56921cb:W, 0x5692629:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x5692340:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56923dc:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56923df:R, 0x569240f:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569249f:R, 0x56924bc:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5692499:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56924b6:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_56921b0_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56921c3:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56921b0_rdx, f0) == 0x0, "sub_0x56921b0 rdx+0x0 field");
static_assert(offsetof(sub_56921b0_rdx, f10) == 0x10, "sub_0x56921b0 rdx+0x10 field");
static_assert(offsetof(sub_56921b0_rdx, f3e) == 0x3e, "sub_0x56921b0 rdx+0x3e field");
static_assert(offsetof(sub_56921b0_rdx, f98) == 0x98, "sub_0x56921b0 rdx+0x98 field");
static_assert(offsetof(sub_56921b0_rdx, f9c) == 0x9c, "sub_0x56921b0 rdx+0x9c field");
static_assert(offsetof(sub_56921b0_rdx, fa0) == 0xa0, "sub_0x56921b0 rdx+0xa0 field");
static_assert(sizeof(sub_56921b0_rdx) >= 0xa1, "sub_0x56921b0 rdx sizeof lower bound");

static_assert(offsetof(sub_56921b0_r8, f0) == 0x0, "sub_0x56921b0 r8+0x0 field");
static_assert(offsetof(sub_56921b0_r8, f40) == 0x40, "sub_0x56921b0 r8+0x40 field");
static_assert(sizeof(sub_56921b0_r8) >= 0x48, "sub_0x56921b0 r8 sizeof lower bound");

static_assert(offsetof(sub_56921b0_r9, f0) == 0x0, "sub_0x56921b0 r9+0x0 field");
static_assert(sizeof(sub_56921b0_r9) >= 0x8, "sub_0x56921b0 r9 sizeof lower bound");

static_assert(offsetof(sub_56921b0_r13, f0) == 0x0, "sub_0x56921b0 r13+0x0 field");
static_assert(offsetof(sub_56921b0_r13, f8) == 0x8, "sub_0x56921b0 r13+0x8 field");
static_assert(offsetof(sub_56921b0_r13, f10) == 0x10, "sub_0x56921b0 r13+0x10 field");
static_assert(sizeof(sub_56921b0_r13) >= 0x11, "sub_0x56921b0 r13 sizeof lower bound");

static_assert(offsetof(sub_56921b0_r15, f0) == 0x0, "sub_0x56921b0 r15+0x0 field");
static_assert(offsetof(sub_56921b0_r15, f8) == 0x8, "sub_0x56921b0 r15+0x8 field");
static_assert(offsetof(sub_56921b0_r15, fc) == 0xc, "sub_0x56921b0 r15+0xc field");
static_assert(offsetof(sub_56921b0_r15, f10) == 0x10, "sub_0x56921b0 r15+0x10 field");
static_assert(offsetof(sub_56921b0_r15, f20) == 0x20, "sub_0x56921b0 r15+0x20 field");
static_assert(offsetof(sub_56921b0_r15, f28) == 0x28, "sub_0x56921b0 r15+0x28 field");
static_assert(offsetof(sub_56921b0_r15, f688) == 0x688, "sub_0x56921b0 r15+0x688 field");
static_assert(offsetof(sub_56921b0_r15, f8b0) == 0x8b0, "sub_0x56921b0 r15+0x8b0 field");
static_assert(sizeof(sub_56921b0_r15) >= 0x8b8, "sub_0x56921b0 r15 sizeof lower bound");

static_assert(offsetof(sub_56921b0_rax, f0) == 0x0, "sub_0x56921b0 rax+0x0 field");
static_assert(offsetof(sub_56921b0_rax, f8) == 0x8, "sub_0x56921b0 rax+0x8 field");
static_assert(sizeof(sub_56921b0_rax) >= 0x10, "sub_0x56921b0 rax sizeof lower bound");

static_assert(offsetof(sub_56921b0_rbp, f0) == 0x0, "sub_0x56921b0 rbp+0x0 field");
static_assert(offsetof(sub_56921b0_rbp, f8) == 0x8, "sub_0x56921b0 rbp+0x8 field");
static_assert(offsetof(sub_56921b0_rbp, f10) == 0x10, "sub_0x56921b0 rbp+0x10 field");
static_assert(offsetof(sub_56921b0_rbp, f18) == 0x18, "sub_0x56921b0 rbp+0x18 field");
static_assert(offsetof(sub_56921b0_rbp, f20) == 0x20, "sub_0x56921b0 rbp+0x20 field");
static_assert(offsetof(sub_56921b0_rbp, f28) == 0x28, "sub_0x56921b0 rbp+0x28 field");
static_assert(offsetof(sub_56921b0_rbp, f30) == 0x30, "sub_0x56921b0 rbp+0x30 field");
static_assert(offsetof(sub_56921b0_rbp, fb0) == 0xb0, "sub_0x56921b0 rbp+0xb0 field");
static_assert(sizeof(sub_56921b0_rbp) >= 0xb8, "sub_0x56921b0 rbp sizeof lower bound");

static_assert(offsetof(sub_56921b0_rdi, f0) == 0x0, "sub_0x56921b0 rdi+0x0 field");
static_assert(offsetof(sub_56921b0_rdi, f8) == 0x8, "sub_0x56921b0 rdi+0x8 field");
static_assert(sizeof(sub_56921b0_rdi) >= 0x10, "sub_0x56921b0 rdi sizeof lower bound");

static_assert(offsetof(sub_56921b0_rsi, f0) == 0x0, "sub_0x56921b0 rsi+0x0 field");
static_assert(offsetof(sub_56921b0_rsi, f8) == 0x8, "sub_0x56921b0 rsi+0x8 field");
static_assert(offsetof(sub_56921b0_rsi, fc) == 0xc, "sub_0x56921b0 rsi+0xc field");
static_assert(sizeof(sub_56921b0_rsi) >= 0x10, "sub_0x56921b0 rsi sizeof lower bound");

static_assert(offsetof(sub_56921b0_rsp, f80) == 0x80, "sub_0x56921b0 rsp+0x80 field");
static_assert(sizeof(sub_56921b0_rsp) >= 0x81, "sub_0x56921b0 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x56921b0  push rbp; 0x56921b1  push r15; 0x56921b3  push r14; 0x56921b5  push r13
void* sub_56921b0(void* self, void* a1, void* a2, void* a3, void* a4);

} // namespace native::helpers