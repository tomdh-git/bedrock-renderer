#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_56b87d0, reverse-engineered from the disassembly
// of [0x56b87d0, 0x56b89d4), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names are chosen to match
// the observed use (pointer vs size vs tag). One packed struct per dereferenced
// base register; sizeof is a lower bound, not an exact object size.

// a2 / input object (base register rdx); fields read at 0x56b8819, 0x56b881d,
// 0x56b8827, 0x56b8849.
#pragma pack(push, 1)
struct sub_56b87d0_rdx {
    std::uint64_t buffer[2];   // +0x00: +0x0 buffer pointer, +0x8 buffer size
    std::uint8_t  ptr8;        // +0x10: uint8  buffer pointer / stack address
    std::uint8_t  pad0x11[7];  // +0x11..0x17
    std::uint64_t cap8;        // +0x18: uint64  capacity / small-buffer flag (qword read)
};
#pragma pack(pop)

// Scratch frame on the caller's stack (base register rbp); rbp = rsp+0x80.
// Fields read and written across blocks 0..10.
#pragma pack(push, 1)
struct sub_56b87d0_rbp {
    std::uint8_t  pad0x00[0x8];   // +0x00..0x07
    std::uint8_t  f08;            // +0x08: uint8  read at 0x56b8992
    std::uint8_t  pad0x09[0x7];   // +0x09..0x0f
    std::uint64_t tag10;          // +0x10: uint64  tag (0x800000008)
    std::uint32_t size18;         // +0x18: uint32  = 8
    std::uint8_t  pad0x1c[0x4];   // +0x1c..0x1f
    std::uint64_t buf20[2];       // +0x20: two qwords
    std::uint64_t buf30[2];       // +0x30: two qwords
    std::uint8_t  pad0x40[0x8];   // +0x40..0x47
    void*         savedA2;        // +0x48: pointer (saved a2/rdx)
    std::uint64_t tag50;          // +0x50: uint64  tag (0x800000008)
    std::uint32_t size58;         // +0x58: uint32  = 8
    std::uint8_t  pad0x5c[0x4];   // +0x5c..0x5f
    std::uint64_t small60[2];     // +0x60: two qwords (small buffer)
    std::uint64_t cap70[2];       // +0x70: two qwords (capacity/size)
    std::uint64_t sentinel80;     // +0x80: uint64  sentinel (0xFFFFFFFFFFFFFFFE)
};
#pragma pack(pop)

// Output object (base register rsi); written at 0x56b8920..0x56b8996.
#pragma pack(push, 1)
struct sub_56b87d0_rsi {
    std::uint64_t tag0;          // +0x00: uint64  tag (0x800000008)
    std::uint32_t size8;         // +0x08: uint32  = 8
    std::uint8_t  pad0x0c[4];    // +0x0c..0x0f
    std::uint8_t  b10;           // +0x10: uint8
    std::uint8_t  b11;           // +0x11: uint8
    std::uint8_t  pad0x12[6];    // +0x12..0x17
    std::uint8_t  b18;           // +0x18: uint8
    std::uint8_t  pad0x19[7];    // +0x19..0x1f
    std::uint64_t data20[2];     // +0x20: two qwords
    std::uint8_t  pad0x30[8];    // +0x30..0x37
    std::uint64_t q38;           // +0x38: uint64
    std::uint32_t d40;           // +0x40: uint32
    std::uint8_t  pad0x44[4];    // +0x44..0x47
    std::uint64_t q48[2];        // +0x48: two qwords
    std::uint64_t q58[2];        // +0x58: two qwords
    std::uint8_t  b68;           // +0x68: uint8
    std::uint8_t  pad0x69[7];    // +0x69..0x6f
    std::uint64_t q70;           // +0x70: uint64
    std::uint32_t d78;           // +0x78: uint32
    std::uint8_t  pad0x7c[4];    // +0x7c..0x7f
    std::uint64_t q80[2];        // +0x80: two qwords
    std::uint64_t q90[2];        // +0x90: two qwords
    std::uint8_t  bA0;           // +0xa0: uint8
};
#pragma pack(pop)

// Buffer object (base register rbx, dereferenced at +0x0 as the a2 buffer).
#pragma pack(push, 1)
struct sub_56b87d0_rbx {
    std::uint64_t buf0[2];   // +0x00: two qwords read via movups
};
#pragma pack(pop)

static_assert(offsetof(sub_56b87d0_rdx, buffer) == 0x0, "sub_0x56b87d0 rdx+0x0 field");
static_assert(offsetof(sub_56b87d0_rdx, ptr8) == 0x10, "sub_0x56b87d0 rdx+0x10 field");
static_assert(offsetof(sub_56b87d0_rdx, cap8) == 0x18, "sub_0x56b87d0 rdx+0x18 field");
static_assert(sizeof(sub_56b87d0_rdx) >= 0x20, "sub_0x56b87d0 rdx sizeof lower bound");

static_assert(offsetof(sub_56b87d0_rbp, f08) == 0x8, "sub_0x56b87d0 rbp+0x8 field");
static_assert(offsetof(sub_56b87d0_rbp, tag10) == 0x10, "sub_0x56b87d0 rbp+0x10 field");
static_assert(offsetof(sub_56b87d0_rbp, size18) == 0x18, "sub_0x56b87d0 rbp+0x18 field");
static_assert(offsetof(sub_56b87d0_rbp, buf20) == 0x20, "sub_0x56b87d0 rbp+0x20 field");
static_assert(offsetof(sub_56b87d0_rbp, buf30) == 0x30, "sub_0x56b87d0 rbp+0x30 field");
static_assert(offsetof(sub_56b87d0_rbp, savedA2) == 0x48, "sub_0x56b87d0 rbp+0x48 field");
static_assert(offsetof(sub_56b87d0_rbp, tag50) == 0x50, "sub_0x56b87d0 rbp+0x50 field");
static_assert(offsetof(sub_56b87d0_rbp, size58) == 0x58, "sub_0x56b87d0 rbp+0x58 field");
static_assert(offsetof(sub_56b87d0_rbp, small60) == 0x60, "sub_0x56b87d0 rbp+0x60 field");
static_assert(offsetof(sub_56b87d0_rbp, cap70) == 0x70, "sub_0x56b87d0 rbp+0x70 field");
static_assert(offsetof(sub_56b87d0_rbp, sentinel80) == 0x80, "sub_0x56b87d0 rbp+0x80 field");
static_assert(sizeof(sub_56b87d0_rbp) >= 0x88, "sub_0x56b87d0 rbp sizeof lower bound");

static_assert(offsetof(sub_56b87d0_rsi, tag0) == 0x0, "sub_0x56b87d0 rsi+0x0 field");
static_assert(offsetof(sub_56b87d0_rsi, size8) == 0x8, "sub_0x56b87d0 rsi+0x8 field");
static_assert(offsetof(sub_56b87d0_rsi, b10) == 0x10, "sub_0x56b87d0 rsi+0x10 field");
static_assert(offsetof(sub_56b87d0_rsi, b11) == 0x11, "sub_0x56b87d0 rsi+0x11 field");
static_assert(offsetof(sub_56b87d0_rsi, b18) == 0x18, "sub_0x56b87d0 rsi+0x18 field");
static_assert(offsetof(sub_56b87d0_rsi, data20) == 0x20, "sub_0x56b87d0 rsi+0x20 field");
static_assert(offsetof(sub_56b87d0_rsi, q38) == 0x38, "sub_0x56b87d0 rsi+0x38 field");
static_assert(offsetof(sub_56b87d0_rsi, d40) == 0x40, "sub_0x56b87d0 rsi+0x40 field");
static_assert(offsetof(sub_56b87d0_rsi, q48) == 0x48, "sub_0x56b87d0 rsi+0x48 field");
static_assert(offsetof(sub_56b87d0_rsi, q58) == 0x58, "sub_0x56b87d0 rsi+0x58 field");
static_assert(offsetof(sub_56b87d0_rsi, b68) == 0x68, "sub_0x56b87d0 rsi+0x68 field");
static_assert(offsetof(sub_56b87d0_rsi, q70) == 0x70, "sub_0x56b87d0 rsi+0x70 field");
static_assert(offsetof(sub_56b87d0_rsi, d78) == 0x78, "sub_0x56b87d0 rsi+0x78 field");
static_assert(offsetof(sub_56b87d0_rsi, q80) == 0x80, "sub_0x56b87d0 rsi+0x80 field");
static_assert(offsetof(sub_56b87d0_rsi, q90) == 0x90, "sub_0x56b87d0 rsi+0x90 field");
static_assert(offsetof(sub_56b87d0_rsi, bA0) == 0xa0, "sub_0x56b87d0 rsi+0xa0 field");
static_assert(sizeof(sub_56b87d0_rsi) >= 0xa1, "sub_0x56b87d0 rsi sizeof lower bound");

static_assert(offsetof(sub_56b87d0_rbx, buf0) == 0x0, "sub_0x56b87d0 rbx+0x0 field");
static_assert(sizeof(sub_56b87d0_rbx) >= 0x10, "sub_0x56b87d0 rbx sizeof lower bound");

// x64 Microsoft ABI: RCX = a1 (output object), RDX = a2 (input object).
// Return value is a1 (rax = rsi).
void* sub_56b87d0(void* a1, void* a2);

} // namespace native::helpers
