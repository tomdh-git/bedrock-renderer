#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e92a350, reverse-engineered from the disassembly
// of [0xe92a350, 0xe92a57a), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// Struct for base register rcx (dereferenced in this function) [proven base, [open] name/meaning]
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size. [open] field meanings.
#pragma pack(push, 1)
struct sub_e92a350_rcx {
    std::uint8_t pad0x00[0x28];   // +0x00..+0x27 padding (no observed access)
    std::uint8_t f28;             // +0x28: std::uint8_t R  (R/W cited: 0xe92a374:R, 0xe92a47f:R, 0xe92a4de:R)
    std::uint8_t pad0x29[0x4b];   // +0x29..+0x73 padding (no observed access)
    std::uint32_t f74;            // +0x74: std::uint32_t R/W  (R/W cited: 0xe92a388:R, 0xe92a55d:W)
    std::uint8_t pad0x78[0x40];   // +0x78..+0xb7 padding (no observed access)
    void* fb8;                    // +0xb8: void* R  (R/W cited: 0xe92a395:R)
    std::uint8_t pad0xc0[0x8];    // +0xc0..+0xc7 padding (no observed access)
    void* fc8;                    // +0xc8: void* R  (R/W cited: 0xe92a408:R, 0xe92a445:R)
    std::uint64_t fd0;            // +0xd0: std::uint64_t R  (R/W cited: 0xe92a51f:R)
};
#pragma pack(pop)

// Struct for base register rdx (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e92a350_rdx {
    std::uint8_t pad0x00[0x19];   // +0x00..+0x18 padding (no observed access)
    std::uint8_t f19;             // +0x19: std::uint8_t R  (R/W cited: 0xe92a3a0:R, 0xe92a3c7:R, 0xe92a4aa:R)
    std::uint8_t pad0x1a[0x6];    // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;             // +0x20: std::uint8_t R  (R/W cited: 0xe92a3b3:R)
};
#pragma pack(pop)

// Struct for base register r9 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e92a350_r9 {
    std::uint8_t pad0x00[0x19];   // +0x00..+0x18 padding (no observed access)
    std::uint8_t f19;             // +0x19: std::uint8_t R  (R/W cited: 0xe92a475:R, 0xe92a506:R)
    std::uint8_t pad0x1a[0x6];    // +0x1a..+0x1f padding (no observed access)
    std::uint64_t f20;            // +0x20: std::uint64_t R  (R/W cited: 0xe92a4f3:R)
};
#pragma pack(pop)

// Struct for base register r14 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e92a350_r14 {
    std::uint64_t f0;             // +0x00: std::uint64_t R  (R/W cited: 0xe92a40f:R)
};
#pragma pack(pop)

// Struct for base register r15 (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e92a350_r15 {
    std::uint64_t f0;             // +0x00: std::uint64_t R/RW/W  (R/W cited: 0xe92a3ac:RW, 0xe92a426:R, 0xe92a456:W, 0xe92a46c:R, 0xe92a4d3:R)
    void* f8;                     // +0x08: void* R/W  (R/W cited: 0xe92a39c:R, 0xe92a429:R, 0xe92a45a:W, 0xe92a46f:R, 0xe92a4b0:R)
    std::uint64_t f10;            // +0x10: std::uint64_t R/W  (R/W cited: 0xe92a45f:W, 0xe92a4a6:R, 0xe92a4c0:R)
    std::uint16_t f18;            // +0x18: std::uint16_t W  (R/W cited: 0xe92a464:W)
    std::uint8_t pad0x1a[0x6];    // +0x1a..+0x1f padding (no observed access)
    std::uint8_t f20;             // +0x20: std::uint8_t R/W  (R/W cited: 0xe92a3f8:R, 0xe92a44c:W)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;            // +0x28: std::uint64_t R/W  (R/W cited: 0xe92a3fe:R, 0xe92a451:W, 0xe92a49c:R)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsp (dereferenced in this function) [proven base, [open] name/meaning]
#pragma pack(push, 1)
struct sub_e92a350_rsp {
    std::uint8_t pad0x00[0x50];   // +0x00..+0x4f padding (no observed access)
    std::uint8_t f50;             // +0x50: std::uint8_t R  (R/W cited: 0xe92a35e:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_e92a350_rcx, f28) == 0x28, "sub_0xe92a350 rcx+0x28 field");
static_assert(offsetof(sub_e92a350_rcx, f74) == 0x74, "sub_0xe92a350 rcx+0x74 field");
static_assert(offsetof(sub_e92a350_rcx, fb8) == 0xb8, "sub_0xe92a350 rcx+0xb8 field");
static_assert(offsetof(sub_e92a350_rcx, fc8) == 0xc8, "sub_0xe92a350 rcx+0xc8 field");
static_assert(offsetof(sub_e92a350_rcx, fd0) == 0xd0, "sub_0xe92a350 rcx+0xd0 field");
static_assert(sizeof(sub_e92a350_rcx) >= 0xd8, "sub_0xe92a350 rcx sizeof lower bound");

static_assert(offsetof(sub_e92a350_rdx, f19) == 0x19, "sub_0xe92a350 rdx+0x19 field");
static_assert(offsetof(sub_e92a350_rdx, f20) == 0x20, "sub_0xe92a350 rdx+0x20 field");
static_assert(sizeof(sub_e92a350_rdx) >= 0x21, "sub_0xe92a350 rdx sizeof lower bound");

static_assert(offsetof(sub_e92a350_r9, f19) == 0x19, "sub_0xe92a350 r9+0x19 field");
static_assert(offsetof(sub_e92a350_r9, f20) == 0x20, "sub_0xe92a350 r9+0x20 field");
static_assert(sizeof(sub_e92a350_r9) >= 0x28, "sub_0xe92a350 r9 sizeof lower bound");

static_assert(offsetof(sub_e92a350_r14, f0) == 0x0, "sub_0xe92a350 r14+0x0 field");
static_assert(sizeof(sub_e92a350_r14) >= 0x8, "sub_0xe92a350 r14 sizeof lower bound");

static_assert(offsetof(sub_e92a350_r15, f0) == 0x0, "sub_0xe92a350 r15+0x0 field");
static_assert(offsetof(sub_e92a350_r15, f8) == 0x8, "sub_0xe92a350 r15+0x8 field");
static_assert(offsetof(sub_e92a350_r15, f10) == 0x10, "sub_0xe92a350 r15+0x10 field");
static_assert(offsetof(sub_e92a350_r15, f18) == 0x18, "sub_0xe92a350 r15+0x18 field");
static_assert(offsetof(sub_e92a350_r15, f20) == 0x20, "sub_0xe92a350 r15+0x20 field");
static_assert(offsetof(sub_e92a350_r15, f28) == 0x28, "sub_0xe92a350 r15+0x28 field");
static_assert(sizeof(sub_e92a350_r15) >= 0x30, "sub_0xe92a350 r15 sizeof lower bound");

static_assert(offsetof(sub_e92a350_rsp, f50) == 0x50, "sub_0xe92a350 rsp+0x50 field");
static_assert(sizeof(sub_e92a350_rsp) >= 0x51, "sub_0xe92a350 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
bool sub_e92a350(void* self, std::uint64_t key, void* userData);

} // namespace native::helpers