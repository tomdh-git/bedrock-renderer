#pragma once

#include <cstdint>
#include <cstddef>

namespace native::helpers {

// Typed state layout(s) for sub_bc5f630, reverse-engineered from the disassembly
// of [0xbc5f630, 0xbc5f7a8). Offsets/widths come straight from the instruction
// operands; field names/meanings are decisions. One struct per base register
// that is dereferenced. Packed so offsetof() matches the observed offsets;
// sizeof is a lower bound (the real object may have compiler padding).

// Base register rcx: the `self` argument, dereferenced at +0x0, +0xC, +0xE.
#pragma pack(push, 1)
struct sub_bc5f630_rcx {
    std::uintptr_t f0;       // +0x00: byte base pointer (R at 0xbc5f6fb)
    std::uint32_t pad0x08;   // +0x08: padding
    std::uint16_t fc;        // +0x0C: u16 count (R at 0xbc5f653, 0xbc5f6c8, 0xbc5f734)
    std::uint16_t fe;        // +0x0E: u16 limit (R at 0xbc5f660)
};
#pragma pack(pop)

// Base register r15: output buffer cursor, bytes written at +0x0 and +0x1.
#pragma pack(push, 1)
struct sub_bc5f630_r15 {
    std::uint8_t f0;         // +0x00: u8 W (0xbc5f722)
    std::uint8_t f1;         // +0x01: u8 W (0xbc5f71e)
};
#pragma pack(pop)

// Base register rax: temporary byte at +0x1 (R at 0xbc5f697).
#pragma pack(push, 1)
struct sub_bc5f630_rax {
    std::uint8_t pad0x00[0x1];
    std::uint8_t f1;         // +0x01: u8 R
};
#pragma pack(pop)

// Base register rbp: frame cookie/locals; f70/f78 are stack args 5/6.
#pragma pack(push, 1)
struct sub_bc5f630_rbp {
    std::uint64_t f0;        // +0x00: stack cookie (R/W 0xbc5f64f, 0xbc5f773)
    std::uint8_t pad0x08[0x68];
    void* f70;               // +0x70: void* R (0xbc5f674)
    std::uint64_t f78;       // +0x78: std::uint64_t R (0xbc5f678, 0xbc5f6ad)
};
#pragma pack(pop)

// Base register rsp: local slot at +0x20 (R at 0xbc5f640).
#pragma pack(push, 1)
struct sub_bc5f630_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint8_t f20;        // +0x20: u8 R
};
#pragma pack(pop)

static_assert(offsetof(sub_bc5f630_rcx, f0) == 0x0, "sub_bc5f630 rcx+0x0 field");
static_assert(offsetof(sub_bc5f630_rcx, fc) == 0xc, "sub_bc5f630 rcx+0xc field");
static_assert(offsetof(sub_bc5f630_rcx, fe) == 0xe, "sub_bc5f630 rcx+0xe field");
static_assert(sizeof(sub_bc5f630_rcx) >= 0x10, "sub_bc5f630 rcx sizeof lower bound");

static_assert(offsetof(sub_bc5f630_r15, f0) == 0x0, "sub_bc5f630 r15+0x0 field");
static_assert(offsetof(sub_bc5f630_r15, f1) == 0x1, "sub_bc5f630 r15+0x1 field");
static_assert(sizeof(sub_bc5f630_r15) >= 0x2, "sub_bc5f630 r15 sizeof lower bound");

static_assert(offsetof(sub_bc5f630_rax, f1) == 0x1, "sub_bc5f630 rax+0x1 field");
static_assert(sizeof(sub_bc5f630_rax) >= 0x2, "sub_bc5f630 rax sizeof lower bound");

static_assert(offsetof(sub_bc5f630_rbp, f0) == 0x0, "sub_bc5f630 rbp+0x0 field");
static_assert(offsetof(sub_bc5f630_rbp, f70) == 0x70, "sub_bc5f630 rbp+0x70 field");
static_assert(offsetof(sub_bc5f630_rbp, f78) == 0x78, "sub_bc5f630 rbp+0x78 field");
static_assert(sizeof(sub_bc5f630_rbp) >= 0x80, "sub_bc5f630 rbp sizeof lower bound");

static_assert(offsetof(sub_bc5f630_rsp, f20) == 0x20, "sub_bc5f630 rsp+0x20 field");
static_assert(sizeof(sub_bc5f630_rsp) >= 0x21, "sub_bc5f630 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
//   rcx = self: [self+0x0] byte base pointer, [self+0xC] u16 count, [self+0xE] u16 limit
//   dx  = a1: u16 compared against [self+0xC]
//   r8w = a2: u16 compared against [self+0xE]
//   r9d = a3: u32 carried into sub_bc5f7b0 calls
//   stack arg5 = output buffer base (void*), stack arg6 = end pointer (void*)
//   return: u32
uint32_t sub_bc5f630(void* self, uint16_t a1, uint16_t a2, uint32_t a3,
                     void* output_buffer, void* arg6);

} // namespace native::helpers
