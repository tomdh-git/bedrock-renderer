#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_5695480, reverse-engineered from the disassembly
// of [0x5695480, 0x56958c4), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are observed.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_rdx {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56954fb:R, 0x5695599:R, 0x5695637:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x5695665:R)
    std::uint8_t pad0x12[0x2a];   // +0x12..+0x3b padding (no observed access)
    std::uint16_t f3c;   // // +0x3c: std::uint16_t R  (R/W cited: 0x5695600:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x569558c:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x56954ac:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 212,slot 278  (R/W cited: 0x56954e8:R, 0x569552a:R, 0x56955d0:R, 0x5695649:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint64_t f10;   // // +0x10: std::uint64_t R  (R/W cited: 0x56954e4:R, 0x56955dd:R)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56954e0:R, 0x56955e1:R)
    std::uint8_t pad0x20[0x8];   // +0x20..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56955ea:R)
    std::uint8_t pad0x29[0x677];   // +0x29..+0x69f padding (no observed access)
    std::uint64_t f6a0;   // // +0x6a0: std::uint64_t R  (R/W cited: 0x5695604:R)
    std::uint8_t pad0x6a8[0x208];   // +0x6a8..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x5695659:R)
};
#pragma pack(pop)

// Struct for base register r12 (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_r12 {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x5695615:W, 0x56956e9:R, 0x5695708:R, 0x5695719:R, 0x56957da:W, 0x5695808:R, 0x569582a:R, 0x5695838:R, 0x569583b:R, 0x569584d:R, 0x569588c:W)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56956ae:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x5695619:W, 0x5695736:R, 0x56957e1:W, 0x5695832:RW, 0x5695850:R, 0x5695893:W)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x5695847:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] W  (R/W cited: 0x5695622:W, 0x56957e8:W, 0x5695860:W, 0x569589a:W)
    // // +0x18: std::uint8_t W  (R/W cited: 0x5695864:W, 0x569587e:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56957ed:W, 0x569586c:W, 0x569589f:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_r15 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x5695558:R, 0x569556e:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5695551:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x5695567:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0x5695549:R, 0x569555b:R, 0x56955fc:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5695571:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x569571c:W, 0x5695729:R, 0x5695743:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x56954b7:W, 0x56957d2:R, 0x5695884:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x56954bb:W, 0x56957d6:R, 0x5695888:R)
    std::uint64_t f18;   // // +0x18: std::uint64_t R/W  (R/W cited: 0x5695501:W, 0x569559c:W, 0x56956e5:R, 0x56957dd:R, 0x569588f:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x569549b:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x569564d:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x5695650:R, 0x5695686:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x5695716:R, 0x5695733:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x5695710:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x569572d:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, observed name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. observed field meanings.
#pragma pack(push, 1)
struct sub_5695480_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x5695493:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_5695480_rdx, f0) == 0x0, "sub_0x5695480 rdx+0x0 field");
static_assert(offsetof(sub_5695480_rdx, f10) == 0x10, "sub_0x5695480 rdx+0x10 field");
static_assert(offsetof(sub_5695480_rdx, f3c) == 0x3c, "sub_0x5695480 rdx+0x3c field");
static_assert(sizeof(sub_5695480_rdx) >= 0x3e, "sub_0x5695480 rdx sizeof lower bound");

static_assert(offsetof(sub_5695480_r8, f0) == 0x0, "sub_0x5695480 r8+0x0 field");
static_assert(offsetof(sub_5695480_r8, f40) == 0x40, "sub_0x5695480 r8+0x40 field");
static_assert(sizeof(sub_5695480_r8) >= 0x48, "sub_0x5695480 r8 sizeof lower bound");

static_assert(offsetof(sub_5695480_r9, f0) == 0x0, "sub_0x5695480 r9+0x0 field");
static_assert(offsetof(sub_5695480_r9, f10) == 0x10, "sub_0x5695480 r9+0x10 field");
static_assert(offsetof(sub_5695480_r9, f18) == 0x18, "sub_0x5695480 r9+0x18 field");
static_assert(offsetof(sub_5695480_r9, f28) == 0x28, "sub_0x5695480 r9+0x28 field");
static_assert(offsetof(sub_5695480_r9, f6a0) == 0x6a0, "sub_0x5695480 r9+0x6a0 field");
static_assert(offsetof(sub_5695480_r9, f8b0) == 0x8b0, "sub_0x5695480 r9+0x8b0 field");
static_assert(sizeof(sub_5695480_r9) >= 0x8b8, "sub_0x5695480 r9 sizeof lower bound");

static_assert(offsetof(sub_5695480_r12, f0) == 0x0, "sub_0x5695480 r12+0x0 field");
static_assert(offsetof(sub_5695480_r12, f8) == 0x8, "sub_0x5695480 r12+0x8 field");
static_assert(offsetof(sub_5695480_r12, f10) == 0x10, "sub_0x5695480 r12+0x10 field");
static_assert(offsetof(sub_5695480_r12, f20) == 0x20, "sub_0x5695480 r12+0x20 field");
static_assert(sizeof(sub_5695480_r12) >= 0x28, "sub_0x5695480 r12 sizeof lower bound");

static_assert(offsetof(sub_5695480_r15, f0) == 0x0, "sub_0x5695480 r15+0x0 field");
static_assert(offsetof(sub_5695480_r15, f8) == 0x8, "sub_0x5695480 r15+0x8 field");
static_assert(offsetof(sub_5695480_r15, fc) == 0xc, "sub_0x5695480 r15+0xc field");
static_assert(sizeof(sub_5695480_r15) >= 0x10, "sub_0x5695480 r15 sizeof lower bound");

static_assert(offsetof(sub_5695480_rax, f0) == 0x0, "sub_0x5695480 rax+0x0 field");
static_assert(offsetof(sub_5695480_rax, f8) == 0x8, "sub_0x5695480 rax+0x8 field");
static_assert(sizeof(sub_5695480_rax) >= 0x10, "sub_0x5695480 rax sizeof lower bound");

static_assert(offsetof(sub_5695480_rbp, f0) == 0x0, "sub_0x5695480 rbp+0x0 field");
static_assert(offsetof(sub_5695480_rbp, f8) == 0x8, "sub_0x5695480 rbp+0x8 field");
static_assert(offsetof(sub_5695480_rbp, f10) == 0x10, "sub_0x5695480 rbp+0x10 field");
static_assert(offsetof(sub_5695480_rbp, f18) == 0x18, "sub_0x5695480 rbp+0x18 field");
static_assert(offsetof(sub_5695480_rbp, f20) == 0x20, "sub_0x5695480 rbp+0x20 field");
static_assert(sizeof(sub_5695480_rbp) >= 0x28, "sub_0x5695480 rbp sizeof lower bound");

static_assert(offsetof(sub_5695480_rdi, f0) == 0x0, "sub_0x5695480 rdi+0x0 field");
static_assert(offsetof(sub_5695480_rdi, f8) == 0x8, "sub_0x5695480 rdi+0x8 field");
static_assert(sizeof(sub_5695480_rdi) >= 0x10, "sub_0x5695480 rdi sizeof lower bound");

static_assert(offsetof(sub_5695480_rsi, f0) == 0x0, "sub_0x5695480 rsi+0x0 field");
static_assert(offsetof(sub_5695480_rsi, f8) == 0x8, "sub_0x5695480 rsi+0x8 field");
static_assert(offsetof(sub_5695480_rsi, fc) == 0xc, "sub_0x5695480 rsi+0xc field");
static_assert(sizeof(sub_5695480_rsi) >= 0x10, "sub_0x5695480 rsi sizeof lower bound");

static_assert(offsetof(sub_5695480_rsp, f80) == 0x80, "sub_0x5695480 rsp+0x80 field");
static_assert(sizeof(sub_5695480_rsp) >= 0x81, "sub_0x5695480 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - observed: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5695480  push rbp; 0x5695481  push r15; 0x5695483  push r14; 0x5695485  push r13
void* sub_5695480(void* self, void* a1, void* a2, void* a3);

} // namespace native::helpers
