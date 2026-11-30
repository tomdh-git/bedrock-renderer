#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6758660, reverse-engineered from the disassembly
// of [0x6758660, 0x675885b), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6758660_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x6758686:R, 0x67586a7:R, 0x67586d3:R, 0x675870e:R, 0x6758729:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x6758708:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x6758723:RW)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6758660_rax {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1,slot 2  (R/W cited: 0x67586df:R, 0x6758711:R, 0x675876a:R, 0x6758795:R, 0x67587a1:R, 0x67587d4:R, 0x67587da:W, 0x67587e0:W, 0x67587fc:R, 0x6758822:R, 0x6758828:W, 0x675882a:R)
    // // +0x08: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x675872c:R, 0x67587e7:W)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* W  (R/W cited: 0x67587f8:W)
    std::uint8_t f18;   // // +0x18: std::uint8_t W  (R/W cited: 0x67587f1:W)
    std::uint8_t pad0x19[0x27];   // +0x19..+0x3f padding (no observed access)
    std::uint8_t f40;   // // +0x40: std::uint8_t W  (R/W cited: 0x67586d6:W, 0x6758798:W, 0x67587ff:W, 0x675882d:W)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6758660_rsi {
    std::uint64_t f0[2];   // // +0x00: std::uint64_t[2] R/W  (R/W cited: 0x67586f1:R, 0x67586f8:W, 0x6758700:W, 0x67587af:R, 0x67587b3:W, 0x67587dd:R, 0x67587eb:W, 0x6758825:R)
    // // +0x08: std::uint64_t R  (R/W cited: 0x67586fc:R, 0x67587e3:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f10;   // // +0x10: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x6758743:R, 0x6758747:W, 0x67587f4:R)
    std::uint32_t f18;   // // +0x18: std::uint32_t R/W  (R/W cited: 0x675873c:R, 0x6758740:W, 0x67587ee:R)
    std::uint8_t pad0x1c[0x24];   // +0x1c..+0x3f padding (no observed access)
    std::int8_t f40;   // // +0x40: std::int8_t R/W  (R/W cited: 0x6758689:R, 0x675869e:W, 0x67586aa:R, 0x67586cf:W, 0x67586e2:R, 0x675876d:R, 0x6758791:W, 0x67587a4:R, 0x67587d0:W, 0x675881e:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_6758660_rsp {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;   // // +0x28: std::uint8_t R/W  (R/W cited: 0x6758750:W, 0x6758755:R)
    std::uint8_t pad0x29[0xe];   // +0x29..+0x36 padding (no observed access)
    std::uint8_t f37;   // // +0x37: std::uint8_t R  (R/W cited: 0x6758691:R, 0x67586bc:R, 0x675877e:R, 0x67587ba:R, 0x6758808:R)
    std::uint64_t f38;   // // +0x38: std::uint64_t R/W  (R/W cited: 0x6758671:W, 0x6758831:R, 0x675884d:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6758660_rdx, f0) == 0x0, "sub_0x6758660 rdx+0x0 field");
static_assert(offsetof(sub_6758660_rdx, f8) == 0x8, "sub_0x6758660 rdx+0x8 field");
static_assert(offsetof(sub_6758660_rdx, fc) == 0xc, "sub_0x6758660 rdx+0xc field");
static_assert(sizeof(sub_6758660_rdx) >= 0x10, "sub_0x6758660 rdx sizeof lower bound");

static_assert(offsetof(sub_6758660_rax, f0) == 0x0, "sub_0x6758660 rax+0x0 field");
static_assert(offsetof(sub_6758660_rax, f10) == 0x10, "sub_0x6758660 rax+0x10 field");
static_assert(offsetof(sub_6758660_rax, f18) == 0x18, "sub_0x6758660 rax+0x18 field");
static_assert(offsetof(sub_6758660_rax, f40) == 0x40, "sub_0x6758660 rax+0x40 field");
static_assert(sizeof(sub_6758660_rax) >= 0x41, "sub_0x6758660 rax sizeof lower bound");

static_assert(offsetof(sub_6758660_rsi, f0) == 0x0, "sub_0x6758660 rsi+0x0 field");
static_assert(offsetof(sub_6758660_rsi, f10) == 0x10, "sub_0x6758660 rsi+0x10 field");
static_assert(offsetof(sub_6758660_rsi, f18) == 0x18, "sub_0x6758660 rsi+0x18 field");
static_assert(offsetof(sub_6758660_rsi, f40) == 0x40, "sub_0x6758660 rsi+0x40 field");
static_assert(sizeof(sub_6758660_rsi) >= 0x41, "sub_0x6758660 rsi sizeof lower bound");

static_assert(offsetof(sub_6758660_rsp, f28) == 0x28, "sub_0x6758660 rsp+0x28 field");
static_assert(offsetof(sub_6758660_rsp, f37) == 0x37, "sub_0x6758660 rsp+0x37 field");
static_assert(offsetof(sub_6758660_rsp, f38) == 0x38, "sub_0x6758660 rsp+0x38 field");
static_assert(sizeof(sub_6758660_rsp) >= 0x40, "sub_0x6758660 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x6758660  push rsi; 0x6758661  push rdi; 0x6758662  push rbx; 0x6758663  sub rsp,0x40
uintptr_t sub_6758660(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
