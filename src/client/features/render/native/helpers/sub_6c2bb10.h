#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_6c2bb10, reverse-engineered from the disassembly
// of [0x6c2bb10, 0x6c2c171), Minecraft Windows 1.26.62.01.
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. The real object may have compiler-inserted
// alignment padding, so sizeof is a lower bound, not an exact size.
// Field NAMES and MEANINGS are not proven by the listing alone (written as plain facts).

// Struct for base register rcx (dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2bb10_rcx {
    std::uint8_t pad0x00[0xa48];   // +0x00..+0xa47 padding (no observed access)
    std::uint64_t fa48;            // +0xa48: std::uint64_t R (0x6c2bcd7:R)
    std::uint8_t pad0xa50[0x8];    // +0xa50..+0xa57 padding (no observed access)
    std::uint64_t fa58;            // +0xa58: std::uint64_t R (0x6c2bcde:R)
    std::uint8_t pad0xa60[0x10];   // +0xa60..+0xa6f padding (no observed access)
    std::uint64_t fa70;            // +0xa70: std::uint64_t R (0x6c2bcc8:R)
    std::uint8_t pad0xa78[0x288];  // +0xa78..+0xcff padding (no observed access)
    std::uint64_t fd00;            // +0xd00: std::uint64_t R (0x6c2bb33:R, 0x6c2bb3c:R)
    std::uint8_t pad0xd08[0x8];    // +0xd08..+0xd0f padding (no observed access)
    std::uint64_t fd10;            // +0xd10: std::uint64_t R (0x6c2bb46:R)
    std::uint64_t fd18;            // +0xd18: std::uint64_t R (0x6c2bb24:R)
};
#pragma pack(pop)

// Struct for base register r8 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2bb10_r8 {
    std::uint64_t f0;   // +0x00: std::uint64_t R (0x6c2bb43:R)
    void* f8;           // +0x08: void* R (0x6c2bb20:R)
};
#pragma pack(pop)

// Struct for base register r13 (dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2bb10_r13 {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    std::uint64_t f8;   // +0x08: std::uint64_t R (0x6c2bd95:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R (0x6c2bd17:R, 0x6c2bd30:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R (0x6c2bd1b:R, 0x6c2bd34:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R (0x6c2bd10:R)
    std::uint8_t f30;   // +0x30: std::uint8_t R (0x6c2bd04:R, 0x6c2bd99:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R (0x6c2bd55:R, 0x6c2bd61:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t R (0x6c2bd59:R, 0x6c2bd65:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;   // +0x50: std::uint64_t R (0x6c2bd4e:R)
};
#pragma pack(pop)

// Struct for base register rax (dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2bb10_rax {
    std::uint8_t f0;   // +0x00: std::uint8_t RW/W (0x6c2bb99:RW, 0x6c2c14f:W)
    std::uint8_t pad0x01[0x7];   // +0x01..+0x07 padding (no observed access)
    std::uint8_t f8;   // +0x08: std::uint8_t W (0x6c2c15d:W)
};
#pragma pack(pop)

// (no non-negative-offset fields; base only used for stack/scratch accesses)

// Struct for base register rsi (dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2bb10_rsi {
    std::uint8_t pad0x00[0x8];   // +0x00..+0x07 padding (no observed access)
    void* f8;   // +0x08: void* R (0x6c2bee9:R, 0x6c2c135:R)
    std::uint64_t f10;   // +0x10: std::uint64_t R (0x6c2c0c7:R, 0x6c2c0e0:R)
    std::uint8_t pad0x18[0x8];   // +0x18..+0x1f padding (no observed access)
    std::uint8_t f20;   // +0x20: std::uint8_t R (0x6c2c0cb:R, 0x6c2c0e4:R)
    std::uint8_t pad0x21[0x7];   // +0x21..+0x27 padding (no observed access)
    std::uint64_t f28;   // +0x28: std::uint64_t R (0x6c2c0c0:R)
    std::uint8_t f30;   // +0x30: std::uint8_t R (0x6c2be81:R, 0x6c2beed:R, 0x6c2c0b2:R, 0x6c2c139:R)
    std::uint8_t pad0x31[0x7];   // +0x31..+0x37 padding (no observed access)
    std::uint64_t f38;   // +0x38: std::uint64_t R (0x6c2be97:R, 0x6c2beb0:R, 0x6c2c105:R, 0x6c2c111:R)
    std::uint8_t pad0x40[0x8];   // +0x40..+0x47 padding (no observed access)
    std::uint8_t f48;   // +0x48: std::uint8_t R (0x6c2be9b:R, 0x6c2beb4:R, 0x6c2c109:R, 0x6c2c115:R)
    std::uint8_t pad0x49[0x7];   // +0x49..+0x4f padding (no observed access)
    std::uint64_t f50;   // +0x50: std::uint64_t R (0x6c2be90:R, 0x6c2c0fe:R)
};
#pragma pack(pop)

// Struct for base register rsp (dereferenced in this function).
#pragma pack(push, 1)
struct sub_6c2bb10_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    void* f20;   // +0x20: void* R/W (0x6c2bb2c:W, 0x6c2c14a:R, 0x6c2c158:R)
    void* f28;   // +0x28: void* R/W (0x6c2bccf:W, 0x6c2bdcb:R, 0x6c2bddc:R, 0x6c2bdf9:R, 0x6c2bf0a:R, 0x6c2bf42:R, 0x6c2bf5c:R)
    std::uint64_t f30;   // +0x30: std::uint64_t R/W (0x6c2bcf1:W, 0x6c2bda9:R, 0x6c2beff:R, 0x6c2bf1a:R)
};
#pragma pack(pop)

// sizeof lower bound: the largest observed offset plus its width across all structs.

static_assert(offsetof(sub_6c2bb10_rcx, fa48) == 0xa48, "sub_0x6c2bb10 rcx+0xa48 field");
static_assert(offsetof(sub_6c2bb10_rcx, fa58) == 0xa58, "sub_0x6c2bb10 rcx+0xa58 field");
static_assert(offsetof(sub_6c2bb10_rcx, fa70) == 0xa70, "sub_0x6c2bb10 rcx+0xa70 field");
static_assert(offsetof(sub_6c2bb10_rcx, fd00) == 0xd00, "sub_0x6c2bb10 rcx+0xd00 field");
static_assert(offsetof(sub_6c2bb10_rcx, fd10) == 0xd10, "sub_0x6c2bb10 rcx+0xd10 field");
static_assert(offsetof(sub_6c2bb10_rcx, fd18) == 0xd18, "sub_0x6c2bb10 rcx+0xd18 field");
static_assert(sizeof(sub_6c2bb10_rcx) >= 0xd20, "sub_0x6c2bb10 rcx sizeof lower bound");

static_assert(offsetof(sub_6c2bb10_r8, f0) == 0x0, "sub_0x6c2bb10 r8+0x0 field");
static_assert(offsetof(sub_6c2bb10_r8, f8) == 0x8, "sub_0x6c2bb10 r8+0x8 field");
static_assert(sizeof(sub_6c2bb10_r8) >= 0x10, "sub_0x6c2bb10 r8 sizeof lower bound");

static_assert(offsetof(sub_6c2bb10_r13, f8) == 0x8, "sub_0x6c2bb10 r13+0x8 field");
static_assert(offsetof(sub_6c2bb10_r13, f10) == 0x10, "sub_0x6c2bb10 r13+0x10 field");
static_assert(offsetof(sub_6c2bb10_r13, f20) == 0x20, "sub_0x6c2bb10 r13+0x20 field");
static_assert(offsetof(sub_6c2bb10_r13, f28) == 0x28, "sub_0x6c2bb10 r13+0x28 field");
static_assert(offsetof(sub_6c2bb10_r13, f30) == 0x30, "sub_0x6c2bb10 r13+0x30 field");
static_assert(offsetof(sub_6c2bb10_r13, f38) == 0x38, "sub_0x6c2bb10 r13+0x38 field");
static_assert(offsetof(sub_6c2bb10_r13, f48) == 0x48, "sub_0x6c2bb10 r13+0x48 field");
static_assert(offsetof(sub_6c2bb10_r13, f50) == 0x50, "sub_0x6c2bb10 r13+0x50 field");
static_assert(sizeof(sub_6c2bb10_r13) >= 0x58, "sub_0x6c2bb10 r13 sizeof lower bound");

static_assert(offsetof(sub_6c2bb10_rax, f0) == 0x0, "sub_0x6c2bb10 rax+0x0 field");
static_assert(offsetof(sub_6c2bb10_rax, f8) == 0x8, "sub_0x6c2bb10 rax+0x8 field");
static_assert(sizeof(sub_6c2bb10_rax) >= 0x9, "sub_0x6c2bb10 rax sizeof lower bound");

static_assert(offsetof(sub_6c2bb10_rsi, f8) == 0x8, "sub_0x6c2bb10 rsi+0x8 field");
static_assert(offsetof(sub_6c2bb10_rsi, f10) == 0x10, "sub_0x6c2bb10 rsi+0x10 field");
static_assert(offsetof(sub_6c2bb10_rsi, f20) == 0x20, "sub_0x6c2bb10 rsi+0x20 field");
static_assert(offsetof(sub_6c2bb10_rsi, f28) == 0x28, "sub_0x6c2bb10 rsi+0x28 field");
static_assert(offsetof(sub_6c2bb10_rsi, f30) == 0x30, "sub_0x6c2bb10 rsi+0x30 field");
static_assert(offsetof(sub_6c2bb10_rsi, f38) == 0x38, "sub_0x6c2bb10 rsi+0x38 field");
static_assert(offsetof(sub_6c2bb10_rsi, f48) == 0x48, "sub_0x6c2bb10 rsi+0x48 field");
static_assert(offsetof(sub_6c2bb10_rsi, f50) == 0x50, "sub_0x6c2bb10 rsi+0x50 field");
static_assert(sizeof(sub_6c2bb10_rsi) >= 0x58, "sub_0x6c2bb10 rsi sizeof lower bound");

static_assert(offsetof(sub_6c2bb10_rsp, f20) == 0x20, "sub_0x6c2bb10 rsp+0x20 field");
static_assert(offsetof(sub_6c2bb10_rsp, f28) == 0x28, "sub_0x6c2bb10 rsp+0x28 field");
static_assert(offsetof(sub_6c2bb10_rsp, f30) == 0x30, "sub_0x6c2bb10 rsp+0x30 field");
static_assert(sizeof(sub_6c2bb10_rsp) >= 0x38, "sub_0x6c2bb10 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI). rcx=self(a0), rdx=spill slot(a0's rdx), r8=a2.
// rcx+0xD00 / 0xD10 / 0xD18 are fields of self. r8+0x00 and r8+0x08 are fields of a2.
// Returns the found entry pointer (or null), and writes the out-match flag at [a0_rdx_slot+8].
uintptr_t sub_6c2bb10(void* self, void* a0_rdx_slot, void* a2);

} // namespace native::helpers
