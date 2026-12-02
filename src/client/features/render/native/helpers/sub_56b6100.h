#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_56b6100, reverse-engineered from the disassembly
// of [0x56b6100, 0x56b6597), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field names identify their observed access roles.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rdx (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_rdx {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56b617b:R, 0x56b621e:R, 0x56b6297:R, 0x56b6312:R)
    std::uint8_t pad0x08[0x8];   // +0x08..+0x0f padding (no observed access)
    std::uint16_t f10;   // // +0x10: std::uint16_t R  (R/W cited: 0x56b634c:R)
    std::uint8_t pad0x12[0x2c];   // +0x12..+0x3d padding (no observed access)
    std::uint16_t f3e;   // // +0x3e: std::uint16_t R  (R/W cited: 0x56b6280:R)
    std::uint8_t pad0x40[0x58];   // +0x40..+0x97 padding (no observed access)
    float f98;   // // +0x98: std::uint8_t R  (R/W cited: 0x56b62bb:R)
    float f9c;   // // +0x9c: std::uint8_t R  (R/W cited: 0x56b62b3:R)
    float fa0;   // // +0xa0: std::uint8_t R  (R/W cited: 0x56b62a0:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_r8 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x56b6210:R)
    std::uint8_t pad0x08[0x38];   // +0x08..+0x3f padding (no observed access)
    void* f40;   // // +0x40: void* R // vtable-call slot(s) slot 0,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x56b6131:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_r9 {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56b6329:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_r13 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b62ec:W, 0x56b63c2:R, 0x56b63e1:R, 0x56b63f2:R, 0x56b64fb:R, 0x56b6509:R, 0x56b650c:R, 0x56b651e:R)
    // // +0x01: std::uint8_t R  (R/W cited: 0x56b6387:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f8;   // // +0x08: std::uint64_t R/RW/W  (R/W cited: 0x56b62f0:W, 0x56b640f:R, 0x56b6503:RW, 0x56b6521:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b6518:RW)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0x56b62f9:W)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_r15 {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 3,slot 4,slot 209,slot 278  (R/W cited: 0x56b6168:R, 0x56b61aa:R, 0x56b61d8:R, 0x56b61ee:R, 0x56b6250:R, 0x56b64a9:W, 0x56b64d9:R, 0x56b6559:W)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW/W  (R/W cited: 0x56b61d1:RW, 0x56b64b0:W, 0x56b6560:W)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b61e7:RW)
    std::uint64_t f10[2];   // // +0x10: std::uint64_t[2] R/W  (R/W cited: 0x56b6164:R, 0x56b625d:R, 0x56b64b8:W, 0x56b6531:W, 0x56b6568:W)
    // // +0x18: void* R/W // vtable-call slot(s) slot 0  (R/W cited: 0x56b6160:R, 0x56b6261:R, 0x56b6535:W, 0x56b654f:W)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0x56b64be:W, 0x56b653d:W, 0x56b656e:W)
    std::uint8_t f28;   // // +0x28: std::uint8_t R  (R/W cited: 0x56b626a:R)
    std::uint8_t pad0x29[0x65f];   // +0x29..+0x687 padding (no observed access)
    std::uint64_t f688;   // // +0x688: std::uint64_t R  (R/W cited: 0x56b6285:R)
    std::uint8_t pad0x690[0x220];   // +0x690..+0x8af padding (no observed access)
    std::uint64_t f8b0;   // // +0x8b0: std::uint64_t R  (R/W cited: 0x56b633c:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0x56b61c9:R, 0x56b61db:R, 0x56b624c:RW)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56b61f1:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_rbp {
    std::uint64_t f0;   // // +0x00: std::uint64_t R/W  (R/W cited: 0x56b626e:W, 0x56b62f5:R, 0x56b642c:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R/W  (R/W cited: 0x56b6272:W, 0x56b635b:R, 0x56b6466:R)
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0x56b63f5:W, 0x56b6402:R, 0x56b641c:R)
    void* f18;   // // +0x18: void* R/W // vtable-call slot(s) slot 0,slot 4  (R/W cited: 0x56b613c:W, 0x56b64a5:R, 0x56b6555:R)
    std::uint64_t f20;   // // +0x20: std::uint64_t R/W  (R/W cited: 0x56b6181:W, 0x56b6221:W, 0x56b63be:R, 0x56b64ac:R, 0x56b655c:R)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0x56b6120:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R/W  (R/W cited: 0x56b611b:W, 0x56b6579:R)
    std::uint8_t pad0x31[0x7f];   // +0x31..+0xaf padding (no observed access)
    void* fb0;   // // +0xb0: void* R // vtable-call slot(s) slot 0  (R/W cited: 0x56b6290:R)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_rdi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b632c:R)
    std::uint64_t f8;   // // +0x08: std::uint64_t R  (R/W cited: 0x56b632f:R, 0x56b635f:R)
};
#pragma pack(pop)

// Struct for base register rsi (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_rsi {
    std::uint64_t f0;   // // +0x00: std::uint64_t R  (R/W cited: 0x56b63ef:R, 0x56b640c:R)
    std::uint32_t f8;   // // +0x08: std::uint32_t RW  (R/W cited: 0x56b63e9:RW)
    std::uint32_t fc;   // // +0x0c: std::uint32_t RW  (R/W cited: 0x56b6406:RW)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, with field names based on access roles]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. field names reflect observed access roles.
#pragma pack(push, 1)
struct sub_56b6100_rsp {
    std::uint8_t pad0x00[0x80];   // +0x00..+0x7f padding (no observed access)
    std::uint8_t f80;   // // +0x80: std::uint8_t R  (R/W cited: 0x56b6113:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_56b6100_rdx, f0) == 0x0, "sub_0x56b6100 rdx+0x0 field");
static_assert(offsetof(sub_56b6100_rdx, f10) == 0x10, "sub_0x56b6100 rdx+0x10 field");
static_assert(offsetof(sub_56b6100_rdx, f3e) == 0x3e, "sub_0x56b6100 rdx+0x3e field");
static_assert(offsetof(sub_56b6100_rdx, f98) == 0x98, "sub_0x56b6100 rdx+0x98 field");
static_assert(offsetof(sub_56b6100_rdx, f9c) == 0x9c, "sub_0x56b6100 rdx+0x9c field");
static_assert(offsetof(sub_56b6100_rdx, fa0) == 0xa0, "sub_0x56b6100 rdx+0xa0 field");
static_assert(sizeof(sub_56b6100_rdx) >= 0xa1, "sub_0x56b6100 rdx sizeof lower bound");

static_assert(offsetof(sub_56b6100_r8, f0) == 0x0, "sub_0x56b6100 r8+0x0 field");
static_assert(offsetof(sub_56b6100_r8, f40) == 0x40, "sub_0x56b6100 r8+0x40 field");
static_assert(sizeof(sub_56b6100_r8) >= 0x48, "sub_0x56b6100 r8 sizeof lower bound");

static_assert(offsetof(sub_56b6100_r9, f0) == 0x0, "sub_0x56b6100 r9+0x0 field");
static_assert(sizeof(sub_56b6100_r9) >= 0x8, "sub_0x56b6100 r9 sizeof lower bound");

static_assert(offsetof(sub_56b6100_r13, f0) == 0x0, "sub_0x56b6100 r13+0x0 field");
static_assert(offsetof(sub_56b6100_r13, f8) == 0x8, "sub_0x56b6100 r13+0x8 field");
static_assert(offsetof(sub_56b6100_r13, f10) == 0x10, "sub_0x56b6100 r13+0x10 field");
static_assert(sizeof(sub_56b6100_r13) >= 0x11, "sub_0x56b6100 r13 sizeof lower bound");

static_assert(offsetof(sub_56b6100_r15, f0) == 0x0, "sub_0x56b6100 r15+0x0 field");
static_assert(offsetof(sub_56b6100_r15, f8) == 0x8, "sub_0x56b6100 r15+0x8 field");
static_assert(offsetof(sub_56b6100_r15, fc) == 0xc, "sub_0x56b6100 r15+0xc field");
static_assert(offsetof(sub_56b6100_r15, f10) == 0x10, "sub_0x56b6100 r15+0x10 field");
static_assert(offsetof(sub_56b6100_r15, f20) == 0x20, "sub_0x56b6100 r15+0x20 field");
static_assert(offsetof(sub_56b6100_r15, f28) == 0x28, "sub_0x56b6100 r15+0x28 field");
static_assert(offsetof(sub_56b6100_r15, f688) == 0x688, "sub_0x56b6100 r15+0x688 field");
static_assert(offsetof(sub_56b6100_r15, f8b0) == 0x8b0, "sub_0x56b6100 r15+0x8b0 field");
static_assert(sizeof(sub_56b6100_r15) >= 0x8b8, "sub_0x56b6100 r15 sizeof lower bound");

static_assert(offsetof(sub_56b6100_rax, f0) == 0x0, "sub_0x56b6100 rax+0x0 field");
static_assert(offsetof(sub_56b6100_rax, f8) == 0x8, "sub_0x56b6100 rax+0x8 field");
static_assert(sizeof(sub_56b6100_rax) >= 0x10, "sub_0x56b6100 rax sizeof lower bound");

static_assert(offsetof(sub_56b6100_rbp, f0) == 0x0, "sub_0x56b6100 rbp+0x0 field");
static_assert(offsetof(sub_56b6100_rbp, f8) == 0x8, "sub_0x56b6100 rbp+0x8 field");
static_assert(offsetof(sub_56b6100_rbp, f10) == 0x10, "sub_0x56b6100 rbp+0x10 field");
static_assert(offsetof(sub_56b6100_rbp, f18) == 0x18, "sub_0x56b6100 rbp+0x18 field");
static_assert(offsetof(sub_56b6100_rbp, f20) == 0x20, "sub_0x56b6100 rbp+0x20 field");
static_assert(offsetof(sub_56b6100_rbp, f28) == 0x28, "sub_0x56b6100 rbp+0x28 field");
static_assert(offsetof(sub_56b6100_rbp, f30) == 0x30, "sub_0x56b6100 rbp+0x30 field");
static_assert(offsetof(sub_56b6100_rbp, fb0) == 0xb0, "sub_0x56b6100 rbp+0xb0 field");
static_assert(sizeof(sub_56b6100_rbp) >= 0xb8, "sub_0x56b6100 rbp sizeof lower bound");

static_assert(offsetof(sub_56b6100_rdi, f0) == 0x0, "sub_0x56b6100 rdi+0x0 field");
static_assert(offsetof(sub_56b6100_rdi, f8) == 0x8, "sub_0x56b6100 rdi+0x8 field");
static_assert(sizeof(sub_56b6100_rdi) >= 0x10, "sub_0x56b6100 rdi sizeof lower bound");

static_assert(offsetof(sub_56b6100_rsi, f0) == 0x0, "sub_0x56b6100 rsi+0x0 field");
static_assert(offsetof(sub_56b6100_rsi, f8) == 0x8, "sub_0x56b6100 rsi+0x8 field");
static_assert(offsetof(sub_56b6100_rsi, fc) == 0xc, "sub_0x56b6100 rsi+0xc field");
static_assert(sizeof(sub_56b6100_rsi) >= 0x10, "sub_0x56b6100 rsi sizeof lower bound");

static_assert(offsetof(sub_56b6100_rsp, f80) == 0x80, "sub_0x56b6100 rsp+0x80 field");
static_assert(sizeof(sub_56b6100_rsp) >= 0x81, "sub_0x56b6100 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx=self, rdx=a1, r8=a2, r9=a3, stack argument=query; returns self in RAX.
// The fifth argument is read from [entry rsp+0x28] at 0x56b6290.
void* sub_56b6100(void* self, void* a1, void* a2, void* a3, void* query);

} // namespace native::helpers
