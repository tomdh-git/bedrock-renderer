#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_77a1400, reverse-engineered from the disassembly
// of [0x77a1400, 0x77a1544), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_77a1400_rcx {
    std::uint8_t pad0x00[0x4];   // +0x00..+0x03 padding (no observed access)
    std::uint8_t f4;             // +0x04: std::uint8_t R  (R/W cited: 0x77a1445:R)
};
#pragma pack(pop)

// Struct for base register rbp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_77a1400_rbp {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint8_t f8;             // +0x08: std::uint8_t R/W  (R/W cited: 0x77a14e4:W, 0x77a151a:R)
    std::uint8_t pad0x09[0x7];   // +0x09..+0x0f padding (no observed access)
    std::uint64_t f10;           // +0x10: std::uint64_t W  (R/W cited: 0x77a14e8:W)
    const void* f18;             // +0x18: const void* R/W  (R/W cited: 0x77a1454:W, 0x77a14a8:R)
    std::uint8_t f20;            // +0x20: std::uint8_t R/W  (R/W cited: 0x77a1458:W, 0x77a1478:W, 0x77a14a2:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint8_t f28;            // +0x28: std::uint8_t R  (R/W cited: 0x77a145c:R)
    std::uint8_t pad0x29[0x7];   // +0x29..+0x2f padding (no observed access)
    std::uint64_t f30;           // +0x30: std::uint64_t W  (R/W cited: 0x77a1460:W)
    std::uint64_t f38;           // +0x38: std::uint64_t W  (R/W cited: 0x77a1412:W)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_77a1400_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint32_t f20;            // +0x20: std::uint32_t W  (R/W cited: 0x77a1507:W)
    std::uint8_t pad0x24[0x4];    // +0x24..+0x27 padding (no observed access)
    std::uint8_t f28;             // +0x28: std::uint8_t W  (R/W cited: 0x77a1502:W)
    std::uint8_t pad0x29[0x57];   // +0x29..+0x7f padding (no observed access)
    std::uint8_t f80;             // +0x80: std::uint8_t R  (R/W cited: 0x77a140a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_77a1400_rcx, f4) == 0x4, "sub_0x77a1400 rcx+0x4 field");
static_assert(sizeof(sub_77a1400_rcx) >= 0x5, "sub_0x77a1400 rcx sizeof lower bound");

static_assert(offsetof(sub_77a1400_rbp, f8) == 0x8, "sub_0x77a1400 rbp+0x8 field");
static_assert(offsetof(sub_77a1400_rbp, f10) == 0x10, "sub_0x77a1400 rbp+0x10 field");
static_assert(offsetof(sub_77a1400_rbp, f18) == 0x18, "sub_0x77a1400 rbp+0x18 field");
static_assert(offsetof(sub_77a1400_rbp, f20) == 0x20, "sub_0x77a1400 rbp+0x20 field");
static_assert(offsetof(sub_77a1400_rbp, f28) == 0x28, "sub_0x77a1400 rbp+0x28 field");
static_assert(offsetof(sub_77a1400_rbp, f30) == 0x30, "sub_0x77a1400 rbp+0x30 field");
static_assert(offsetof(sub_77a1400_rbp, f38) == 0x38, "sub_0x77a1400 rbp+0x38 field");
static_assert(sizeof(sub_77a1400_rbp) >= 0x40, "sub_0x77a1400 rbp sizeof lower bound");

static_assert(offsetof(sub_77a1400_rsp, f20) == 0x20, "sub_0x77a1400 rsp+0x20 field");
static_assert(offsetof(sub_77a1400_rsp, f28) == 0x28, "sub_0x77a1400 rsp+0x28 field");
static_assert(offsetof(sub_77a1400_rsp, f80) == 0x80, "sub_0x77a1400 rsp+0x80 field");
static_assert(sizeof(sub_77a1400_rsp) >= 0x81, "sub_0x77a1400 rsp sizeof lower bound");

// External function declarations
extern "C" bool sub_39a7d40(void* a1, void* a2, void* a3);
extern "C" void sub_77a15d0(std::uint8_t a1);
extern "C" void sub_77a2500(const void* a1, void* a2);
extern "C" void sub_2fe330(const void* a1, void* a2, const void* a3, std::uint8_t a4, std::uint32_t a5, const void* a6);
extern "C" void sub_e938cb0(std::uint32_t* a1);
extern "C" void sub_e935740(const void* a1);
extern "C" void sub_e938d70(std::uint32_t* a1);

// Signature (x64 Microsoft ABI)
uintptr_t sub_77a1400(void* self, std::uint32_t flags);

} // namespace native::helpers
