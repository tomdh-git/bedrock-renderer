#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_c273060, reverse-engineered from the disassembly
// of [0xc273060, 0xc27331d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c273060_rcx {
    void* f0[2];   // // +0x00: void*[2] R/W // vtable-call slot(s) slot 0,slot 1  (R/W cited: 0xc27307a:R, 0xc2730ce:W, 0xc273279:R, 0xc2732b7:R, 0xc2732ed:W)
    // // +0x04: std::uint64_t W  (R/W cited: 0xc2730d3:W)   [subsumed by earlier field; overlapping access, no separate field]
    // // +0x08: std::uint64_t R/RW  (R/W cited: 0xc27307d:R, 0xc2730a2:R, 0xc2730b7:RW, 0xc273281:R)   [subsumed by earlier field; overlapping access, no separate field]
    std::uint64_t f10;   // // +0x10: std::uint64_t R/W  (R/W cited: 0xc2732ba:R, 0xc2732f0:W)
    std::uint64_t f18[2];   // // +0x18: std::uint64_t[2] R/W  (R/W cited: 0xc273114:R, 0xc273123:W)
    std::uint64_t f28;   // // +0x28: std::uint64_t W  (R/W cited: 0xc273127:W)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xc273268:R)
    std::uint8_t pad0x31[0xa7];   // +0x31..+0xd7 padding (no observed access)
    std::uint8_t fd8;   // // +0xd8: std::uint8_t R  (R/W cited: 0xc2731c8:R)
    std::uint8_t pad0xd9[0x37];   // +0xd9..+0x10f padding (no observed access)
    void* f110;   // // +0x110: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 34  (R/W cited: 0xc27323e:R, 0xc27325d:W)
    void* f118;   // // +0x118: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 34,slot 36  (R/W cited: 0xc2731e4:R, 0xc2731eb:R, 0xc273230:W)
    std::uint64_t f120;   // // +0x120: std::uint64_t R/W  (R/W cited: 0xc273222:R, 0xc273237:W)
    std::uint8_t pad0x128[0x50];   // +0x128..+0x177 padding (no observed access)
    std::uint8_t f178;   // // +0x178: std::uint8_t R  (R/W cited: 0xc2731d8:R)
    std::uint8_t pad0x179[0x7];   // +0x179..+0x17f padding (no observed access)
    std::uint8_t f180;   // // +0x180: std::uint8_t R  (R/W cited: 0xc27312f:R)
    std::uint8_t pad0x181[0x37];   // +0x181..+0x1b7 padding (no observed access)
    void* f1b8;   // // +0x1b8: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 34,slot 35,slot 36,slot 55  (R/W cited: 0xc27319e:R, 0xc2731bd:W)
    void* f1c0;   // // +0x1c0: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 34,slot 35,slot 36,slot 55,slot 57  (R/W cited: 0xc27314b:R, 0xc273152:R, 0xc273190:W)
    std::uint64_t f1c8;   // // +0x1c8: std::uint64_t R/W  (R/W cited: 0xc273182:R, 0xc273197:W)
    std::uint8_t pad0x1d0[0x50];   // +0x1d0..+0x21f padding (no observed access)
    std::uint8_t f220;   // // +0x220: std::uint8_t R  (R/W cited: 0xc27313f:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c273060_rdx {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xc273189:W, 0xc273229:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // // +0x08: std::uint8_t W  (R/W cited: 0xc27316a:W, 0xc27320a:W)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c273060_r8 {
    std::uint8_t f0;   // // +0x00: std::uint8_t W  (R/W cited: 0xc273167:W, 0xc273207:W)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c273060_rax {
    void* f0;   // // +0x00: void* R/RW // vtable-call slot(s) slot 0,slot 1,slot 2,slot 4,slot 34,slot 35,slot 36,slot 55,slot 57  (R/W cited: 0xc2730ed:R, 0xc273175:R, 0xc273215:R, 0xc27328c:RW)
    // // +0x01: std::uint8_t R  (R/W cited: 0xc2730b4:R)   [subsumed by earlier field; overlapping access, no separate field]
    void* f8;   // // +0x08: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xc273102:R, 0xc2732ab:R)
    std::uint8_t f10;   // // +0x10: std::uint8_t W  (R/W cited: 0xc2730db:W)
    std::uint8_t pad0x11[0x7];   // +0x11..+0x17 padding (no observed access)
    void* f18;   // // +0x18: void* R // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 34,slot 35,slot 36,slot 55,slot 56,slot 57  (R/W cited: 0xc2730ca:R)
    void* f20;   // // +0x20: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xc2731b3:R, 0xc273253:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rbx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c273060_rbx {
    void* f0;   // // +0x00: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 3,slot 4  (R/W cited: 0xc2730be:R, 0xc273160:R, 0xc27316e:W, 0xc2731b0:R, 0xc273200:R, 0xc27320e:W, 0xc273250:R)
    void* f8;   // // +0x08: void* R/W // vtable-call slot(s) slot 0,slot 1,slot 2,slot 5,slot 34,slot 35,slot 36,slot 55,slot 56,slot 57  (R/W cited: 0xc273099:R, 0xc2730c1:R, 0xc273163:R, 0xc273171:W, 0xc27318c:W, 0xc273203:R, 0xc273211:W, 0xc27322c:W)
};
#pragma pack(pop)

// Struct for base register rdi (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c273060_rdi {
    void* f0;   // // +0x00: void* R // vtable-call slot(s) slot 0,slot 1,slot 4  (R/W cited: 0xc2730ea:R, 0xc2730ff:R, 0xc2732a8:R)
    void* f8;   // // +0x08: void* R/RW // vtable-call slot(s) slot 0,slot 2  (R/W cited: 0xc2730e4:RW, 0xc273299:R)
    // // +0x0c: std::uint32_t RW  (R/W cited: 0xc2730f9:RW, 0xc2732a2:RW)   [subsumed by earlier field; overlapping access, no separate field]
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_c273060_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint64_t f20;   // // +0x20: std::uint64_t W  (R/W cited: 0xc273303:W)
    std::uint8_t pad0x28[0x8];   // +0x28..+0x2f padding (no observed access)
    std::uint8_t f30;   // // +0x30: std::uint8_t R  (R/W cited: 0xc27306a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_c273060_rcx, f0) == 0x0, "sub_0xc273060 rcx+0x0 field");
static_assert(offsetof(sub_c273060_rcx, f10) == 0x10, "sub_0xc273060 rcx+0x10 field");
static_assert(offsetof(sub_c273060_rcx, f18) == 0x18, "sub_0xc273060 rcx+0x18 field");
static_assert(offsetof(sub_c273060_rcx, f28) == 0x28, "sub_0xc273060 rcx+0x28 field");
static_assert(offsetof(sub_c273060_rcx, f30) == 0x30, "sub_0xc273060 rcx+0x30 field");
static_assert(offsetof(sub_c273060_rcx, fd8) == 0xd8, "sub_0xc273060 rcx+0xd8 field");
static_assert(offsetof(sub_c273060_rcx, f110) == 0x110, "sub_0xc273060 rcx+0x110 field");
static_assert(offsetof(sub_c273060_rcx, f118) == 0x118, "sub_0xc273060 rcx+0x118 field");
static_assert(offsetof(sub_c273060_rcx, f120) == 0x120, "sub_0xc273060 rcx+0x120 field");
static_assert(offsetof(sub_c273060_rcx, f178) == 0x178, "sub_0xc273060 rcx+0x178 field");
static_assert(offsetof(sub_c273060_rcx, f180) == 0x180, "sub_0xc273060 rcx+0x180 field");
static_assert(offsetof(sub_c273060_rcx, f1b8) == 0x1b8, "sub_0xc273060 rcx+0x1b8 field");
static_assert(offsetof(sub_c273060_rcx, f1c0) == 0x1c0, "sub_0xc273060 rcx+0x1c0 field");
static_assert(offsetof(sub_c273060_rcx, f1c8) == 0x1c8, "sub_0xc273060 rcx+0x1c8 field");
static_assert(offsetof(sub_c273060_rcx, f220) == 0x220, "sub_0xc273060 rcx+0x220 field");
static_assert(sizeof(sub_c273060_rcx) >= 0x221, "sub_0xc273060 rcx sizeof lower bound");

static_assert(offsetof(sub_c273060_rdx, f0) == 0x0, "sub_0xc273060 rdx+0x0 field");
static_assert(offsetof(sub_c273060_rdx, f8) == 0x8, "sub_0xc273060 rdx+0x8 field");
static_assert(sizeof(sub_c273060_rdx) >= 0x9, "sub_0xc273060 rdx sizeof lower bound");

static_assert(offsetof(sub_c273060_r8, f0) == 0x0, "sub_0xc273060 r8+0x0 field");
static_assert(sizeof(sub_c273060_r8) >= 0x1, "sub_0xc273060 r8 sizeof lower bound");

static_assert(offsetof(sub_c273060_rax, f0) == 0x0, "sub_0xc273060 rax+0x0 field");
static_assert(offsetof(sub_c273060_rax, f8) == 0x8, "sub_0xc273060 rax+0x8 field");
static_assert(offsetof(sub_c273060_rax, f10) == 0x10, "sub_0xc273060 rax+0x10 field");
static_assert(offsetof(sub_c273060_rax, f18) == 0x18, "sub_0xc273060 rax+0x18 field");
static_assert(offsetof(sub_c273060_rax, f20) == 0x20, "sub_0xc273060 rax+0x20 field");
static_assert(sizeof(sub_c273060_rax) >= 0x28, "sub_0xc273060 rax sizeof lower bound");

static_assert(offsetof(sub_c273060_rbx, f0) == 0x0, "sub_0xc273060 rbx+0x0 field");
static_assert(offsetof(sub_c273060_rbx, f8) == 0x8, "sub_0xc273060 rbx+0x8 field");
static_assert(sizeof(sub_c273060_rbx) >= 0x10, "sub_0xc273060 rbx sizeof lower bound");

static_assert(offsetof(sub_c273060_rdi, f0) == 0x0, "sub_0xc273060 rdi+0x0 field");
static_assert(offsetof(sub_c273060_rdi, f8) == 0x8, "sub_0xc273060 rdi+0x8 field");
static_assert(sizeof(sub_c273060_rdi) >= 0x10, "sub_0xc273060 rdi sizeof lower bound");

static_assert(offsetof(sub_c273060_rsp, f20) == 0x20, "sub_0xc273060 rsp+0x20 field");
static_assert(offsetof(sub_c273060_rsp, f30) == 0x30, "sub_0xc273060 rsp+0x30 field");
static_assert(sizeof(sub_c273060_rsp) >= 0x31, "sub_0xc273060 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI): rcx holds the object pointer; no value is returned.
// 0xc273060  push rbp; 0xc273061  push r14; 0xc273063  push rsi; 0xc273064  push rdi
void sub_c273060(void* self);

} // namespace native::helpers
