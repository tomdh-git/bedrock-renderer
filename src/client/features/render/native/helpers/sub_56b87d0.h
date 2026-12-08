#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_56b87d0, reverse-engineered from the disassembly
// of [0x56b87d0, 0x56b89d4), Minecraft Windows 1.26.62.01. Offsets and widths
// come straight from the instruction operands; field names are chosen to match
// the observed use (pointer vs size vs tag). One packed struct per dereferenced
// base register; sizeof is a lower bound, not an exact object size.

// a2 / input object (base register rdx); fields read at 0x56b8819, 0x56b881d,
// 0x56b8827, 0x56b8849.
//   +0x00 buffer[0] = heap/inline base pointer (read as rbx when cap >= 0x10)
//   +0x08 buffer[1] = size (not read by this function)
//   +0x10 size10    = element count (rdi), compared against 0xF
//   +0x18 cap8      = capacity, compared against 0x10 (SSO threshold)
#pragma pack(push, 1)
struct sub_56b87d0_rdx {
    std::uint64_t buffer[2];  // +0x00: base pointer, +0x08: size (unused here)
    std::uint64_t size10;     // +0x10: element count (rdi)
    std::uint64_t cap8;       // +0x18: capacity (SSO threshold compare)
};
#pragma pack(pop)

// Scratch frame on the caller's stack (base register rsp; rbp = rsp + 0x80).
// The frame is 0x108 bytes. Both positive ([rbp+off]) and negative
// ([rbp-off]) offsets are addressed, so fields are laid out at their true
// rsp-relative offsets below.
//   [rbp-0x60] = frame+0x20  ...  [rbp+0x80] = frame+0x100
#pragma pack(push, 1)
struct sub_56b87d0_frame {
    std::uint8_t  pad0x00[0x20];   // +0x00..0x1f (below [rbp-0x60])
    std::uint64_t f20;             // +0x20: [rbp-0x60]  q38, written by sub_56b8a20
    std::uint32_t f28;             // +0x28: [rbp-0x58]  d40, written by sub_56b8a20
    std::uint8_t  pad0x2c[0x4];    // +0x2c..0x2f
    std::uint64_t f30;             // +0x30: [rbp-0x50]  q48 lo, written by sub_56b8a20
    std::uint64_t f38;             // +0x38: [rbp-0x48]  q48 hi, written by sub_56b8a20
    std::uint64_t f40;             // +0x40: [rbp-0x40]  q58 lo, written by sub_56b8a20
    std::uint64_t f48;             // +0x48: [rbp-0x38]  q58 hi, written by sub_56b8a20
    std::uint8_t  f50;             // +0x50: [rbp-0x30]  b68, gap byte (sub_56b8a20 stops at 0x50)
    std::uint8_t  pad0x51[0x7];    // +0x51..0x57
    std::uint64_t f58;             // +0x58: [rbp-0x28]  q70, written by sub_56b8a20
    std::uint32_t f60;             // +0x60: [rbp-0x20]  d78, written by sub_56b8a20
    std::uint8_t  pad0x64[0x4];    // +0x64..0x67
    std::uint64_t f68;             // +0x68: [rbp-0x18]  q80 lo, written by sub_56b8a20
    std::uint64_t f70;             // +0x70: [rbp-0x10]  q80 hi, written by sub_56b8a20
    std::uint64_t f78;             // +0x78: [rbp-0x8]   q90 lo, written by sub_56b8a20
    std::uint64_t f80;             // +0x80: [rbp+0x0]   q90 hi, written by sub_56b8a20
    std::uint8_t  f88;             // +0x88: [rbp+0x08]  bA0, gap byte (sub_56b8a20 stops at 0x88)
    std::uint8_t  pad0x89[0x7];    // +0x89..0x8f
    std::uint64_t f90;             // +0x90: [rbp+0x10]  tag10
    std::uint32_t f98;             // +0x98: [rbp+0x18]  size18
    std::uint8_t  pad0x9c[0x4];    // +0x9c..0x9f
    std::uint64_t fA0[2];          // +0xa0: [rbp+0x20]  buf20
    std::uint64_t fB0[2];          // +0xb0: [rbp+0x30]  buf30
    std::uint8_t  pad0xc0[0x8];    // +0xc0..0xc7
    void*         fC8;             // +0xc8: [rbp+0x48]  savedA2
    std::uint64_t fD0;             // +0xd0: [rbp+0x50]  tag50
    std::uint32_t fD8;             // +0xd8: [rbp+0x58]  size58
    std::uint8_t  pad0xdc[0x4];    // +0xdc..0xdf
    std::uint64_t fE0[2];          // +0xe0: [rbp+0x60]  small60
    std::uint64_t fF0[2];          // +0xf0: [rbp+0x70]  cap70
    std::uint64_t f100;            // +0x100: [rbp+0x80] sentinel80
};                                 // +0x108 = frame size
#pragma pack(pop)

// Output object (base register rsi); written at 0x56b8920..0x56b8996.
//   +0x00 tag0   = 0x800000008
//   +0x08 size8  = 8
//   +0x10..0x20  inline16 SSO buffer (copied from small60 / buf20)
//   +0x20..0x30  data20[2] = buf30 (cap70 pre-reset)
//   +0x38 q38    = frame f20
//   +0x40 d40    = frame f28
//   +0x48..0x58  = frame f30..f38 (movups 16 bytes)
//   +0x58..0x68  = frame f40..f48 (movups 16 bytes)
//   +0x68 b68    = frame f50
//   +0x70 q70    = frame f58
//   +0x78 d78    = frame f60
//   +0x80..0x90  = frame f68..f70 (movups 16 bytes)
//   +0x90..0xa0  = frame f78..f80 (movups 16 bytes)
//   +0xa0 bA0    = frame f88
#pragma pack(push, 1)
struct sub_56b87d0_rsi {
    std::uint64_t tag0;           // +0x00
    std::uint32_t size8;          // +0x08
    std::uint8_t  pad0x0c[4];     // +0x0c..0x0f
    std::uint8_t  inline16[16];   // +0x10..0x1f inline SSO buffer
    std::uint64_t data20[2];      // +0x20..0x2f
    std::uint8_t  pad0x30[8];     // +0x30..0x37
    std::uint64_t q38;            // +0x38
    std::uint32_t d40;            // +0x40
    std::uint8_t  pad0x44[4];     // +0x44..0x47
    std::uint64_t q48;            // +0x48
    std::uint8_t  pad0x50[8];     // +0x50..0x57
    std::uint64_t q58;            // +0x58
    std::uint8_t  pad0x60[8];     // +0x60..0x67
    std::uint8_t  b68;            // +0x68
    std::uint8_t  pad0x69[7];     // +0x69..0x6f
    std::uint64_t q70;            // +0x70
    std::uint32_t d78;            // +0x78
    std::uint8_t  pad0x7c[4];     // +0x7c..0x7f
    std::uint64_t q80;            // +0x80
    std::uint8_t  pad0x88[8];     // +0x88..0x8f
    std::uint64_t q90;            // +0x90
    std::uint8_t  pad0x98[8];     // +0x98..0x9f
    std::uint8_t  bA0;            // +0xa0
};
#pragma pack(pop)

// Buffer object (base register rbx, dereferenced at +0x0 as the a2 buffer).
// Read via movups at 0x56b8849: 16 bytes = two qwords.
#pragma pack(push, 1)
struct sub_56b87d0_rbx {
    std::uint64_t buf0[2];   // +0x00: two qwords read via movups
};
#pragma pack(pop)

static_assert(offsetof(sub_56b87d0_rdx, buffer) == 0x0, "sub_0x56b87d0 rdx+0x0 field");
static_assert(offsetof(sub_56b87d0_rdx, size10) == 0x10, "sub_0x56b87d0 rdx+0x10 field");
static_assert(offsetof(sub_56b87d0_rdx, cap8) == 0x18, "sub_0x56b87d0 rdx+0x18 field");
static_assert(sizeof(sub_56b87d0_rdx) >= 0x20, "sub_0x56b87d0 rdx sizeof lower bound");

static_assert(offsetof(sub_56b87d0_frame, f20) == 0x20, "sub_0x56b87d0 frame+0x20 field");
static_assert(offsetof(sub_56b87d0_frame, f28) == 0x28, "sub_0x56b87d0 frame+0x28 field");
static_assert(offsetof(sub_56b87d0_frame, f30) == 0x30, "sub_0x56b87d0 frame+0x30 field");
static_assert(offsetof(sub_56b87d0_frame, f38) == 0x38, "sub_0x56b87d0 frame+0x38 field");
static_assert(offsetof(sub_56b87d0_frame, f40) == 0x40, "sub_0x56b87d0 frame+0x40 field");
static_assert(offsetof(sub_56b87d0_frame, f48) == 0x48, "sub_0x56b87d0 frame+0x48 field");
static_assert(offsetof(sub_56b87d0_frame, f50) == 0x50, "sub_0x56b87d0 frame+0x50 field");
static_assert(offsetof(sub_56b87d0_frame, f58) == 0x58, "sub_0x56b87d0 frame+0x58 field");
static_assert(offsetof(sub_56b87d0_frame, f60) == 0x60, "sub_0x56b87d0 frame+0x60 field");
static_assert(offsetof(sub_56b87d0_frame, f68) == 0x68, "sub_0x56b87d0 frame+0x68 field");
static_assert(offsetof(sub_56b87d0_frame, f70) == 0x70, "sub_0x56b87d0 frame+0x70 field");
static_assert(offsetof(sub_56b87d0_frame, f78) == 0x78, "sub_0x56b87d0 frame+0x78 field");
static_assert(offsetof(sub_56b87d0_frame, f80) == 0x80, "sub_0x56b87d0 frame+0x80 field");
static_assert(offsetof(sub_56b87d0_frame, f88) == 0x88, "sub_0x56b87d0 frame+0x88 field");
static_assert(offsetof(sub_56b87d0_frame, f90) == 0x90, "sub_0x56b87d0 frame+0x90 field");
static_assert(offsetof(sub_56b87d0_frame, f98) == 0x98, "sub_0x56b87d0 frame+0x98 field");
static_assert(offsetof(sub_56b87d0_frame, fA0) == 0xa0, "sub_0x56b87d0 frame+0xa0 field");
static_assert(offsetof(sub_56b87d0_frame, fB0) == 0xb0, "sub_0x56b87d0 frame+0xb0 field");
static_assert(offsetof(sub_56b87d0_frame, fC8) == 0xc8, "sub_0x56b87d0 frame+0xc8 field");
static_assert(offsetof(sub_56b87d0_frame, fD0) == 0xd0, "sub_0x56b87d0 frame+0xd0 field");
static_assert(offsetof(sub_56b87d0_frame, fD8) == 0xd8, "sub_0x56b87d0 frame+0xd8 field");
static_assert(offsetof(sub_56b87d0_frame, fE0) == 0xe0, "sub_0x56b87d0 frame+0xe0 field");
static_assert(offsetof(sub_56b87d0_frame, fF0) == 0xf0, "sub_0x56b87d0 frame+0xf0 field");
static_assert(offsetof(sub_56b87d0_frame, f100) == 0x100, "sub_0x56b87d0 frame+0x100 field");
static_assert(sizeof(sub_56b87d0_frame) >= 0x108, "sub_0x56b87d0 frame sizeof lower bound");

static_assert(offsetof(sub_56b87d0_rsi, tag0) == 0x0, "sub_0x56b87d0 rsi+0x0 field");
static_assert(offsetof(sub_56b87d0_rsi, size8) == 0x8, "sub_0x56b87d0 rsi+0x8 field");
static_assert(offsetof(sub_56b87d0_rsi, inline16) == 0x10, "sub_0x56b87d0 rsi+0x10 field");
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
