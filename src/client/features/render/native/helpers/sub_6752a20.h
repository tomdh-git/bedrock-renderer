#pragma once

#include <cstdint>

namespace native::helpers {

// State layouts for sub_6752a20 ([0x6752a20, 0x6752c0b)), Minecraft 1.26.62.01.
// Offsets and widths come straight from the instruction operands; field names
// describe the observed access pattern (semantic meaning is not derivable from
// the listing). Each struct is packed so offsetof() matches the observed offset
// exactly; sizeof is a lower bound, not an exact object size.

// Output matrix: written through rax, which holds rcx (the first argument) and
// is returned unchanged. Stores at +0x00, +0x10, +0x20, +0x30
// (0x6752b9e, 0x6752ba1, 0x6752ba5, 0x6752ba9).
#pragma pack(push, 1)
struct sub_6752a20_out {
    float f0[4];   // +0x00: W movups [rax]        (0x6752b9e)
    float f10[4];  // +0x10: W movups [rax+0x10]   (0x6752ba1)
    float f20[4];  // +0x20: W movups [rax+0x20]   (0x6752ba5)
    float f30[4];  // +0x30: W movups [rax+0x30]   (0x6752ba9)
};
#pragma pack(pop)

// Early-exit source (rdx): read only when byte[a2+0x40] == 0 (0x6752a65).
// Four vec4 loads at +0x00, +0x10, +0x20, +0x30
// (0x6752baf, 0x6752bb2, 0x6752bb6, 0x6752bba).
#pragma pack(push, 1)
struct sub_6752a20_src {
    float f0[4];   // +0x00: R movups [rdx]        (0x6752baf)
    float f10[4];  // +0x10: R movups [rdx+0x10]   (0x6752bb2)
    float f20[4];  // +0x20: R movups [rdx+0x20]   (0x6752bb6)
    float f30[4];  // +0x30: R movups [rdx+0x30]   (0x6752bba)
};
#pragma pack(pop)

// Input state (r8): +0x00 table pointer (0x6752a6b), +0x18 index bytes
// (0x6752ab0), +0x20 weight floats (0x6752ac4), +0x40 flag byte (0x6752a60).
#pragma pack(push, 1)
struct sub_6752a20_a2 {
    void* f0;                          // +0x00: R  (0x6752a6b)
    std::uint8_t pad0x08[0x10];        // +0x08..0x17: no observed access
    std::uint8_t f18[8];               // +0x18: R  (0x6752ab0)
    float f20[8];                      // +0x20: R  (0x6752ac4)
    std::uint8_t f40;                  // +0x40: R  (0x6752a60)
};
#pragma pack(pop)

// Table entry (rcx = *[r8+0x00]); entries are 0x248 bytes apart (0x6752ab6).
// Observed reads: +0x04, +0x0C, +0x14, +0x1C, +0x24, +0x34, +0x40.
#pragma pack(push, 1)
struct sub_6752a20_entry {
    std::uint8_t pad0x00[4];           // +0x00..0x03: no observed access
    float f04[2];                      // +0x04: R movsd  (0x6752abd)
    float f0c;                         // +0x0C: R movss  (0x6752acb)
    std::uint8_t pad0x10[4];           // +0x10..0x13: no observed access
    float f14[2];                      // +0x14: R movsd  (0x6752b18)
    float f1c;                         // +0x1C: R movss  (0x6752b08)
    std::uint8_t pad0x20[4];           // +0x20..0x23: no observed access
    float f24[4];                      // +0x24: R movups (0x6752b6b)
    float f34[2];                      // +0x34: R movsd  (0x6752b39)
    std::uint8_t pad0x3C[4];           // +0x3C..0x3F: no observed access
    float f40;                         // +0x40: R movss  (0x6752b40)
};
#pragma pack(pop)

static_assert(offsetof(sub_6752a20_out, f0) == 0x00, "sub_0x6752a20 out+0x00 field");
static_assert(offsetof(sub_6752a20_out, f10) == 0x10, "sub_0x6752a20 out+0x10 field");
static_assert(offsetof(sub_6752a20_out, f20) == 0x20, "sub_0x6752a20 out+0x20 field");
static_assert(offsetof(sub_6752a20_out, f30) == 0x30, "sub_0x6752a20 out+0x30 field");
static_assert(sizeof(sub_6752a20_out) >= 0x40, "sub_0x6752a20 out sizeof lower bound");

static_assert(offsetof(sub_6752a20_src, f0) == 0x00, "sub_0x6752a20 src+0x00 field");
static_assert(offsetof(sub_6752a20_src, f10) == 0x10, "sub_0x6752a20 src+0x10 field");
static_assert(offsetof(sub_6752a20_src, f20) == 0x20, "sub_0x6752a20 src+0x20 field");
static_assert(offsetof(sub_6752a20_src, f30) == 0x30, "sub_0x6752a20 src+0x30 field");
static_assert(sizeof(sub_6752a20_src) >= 0x40, "sub_0x6752a20 src sizeof lower bound");

static_assert(offsetof(sub_6752a20_a2, f0) == 0x00, "sub_0x6752a20 a2+0x00 field");
static_assert(offsetof(sub_6752a20_a2, f18) == 0x18, "sub_0x6752a20 a2+0x18 field");
static_assert(offsetof(sub_6752a20_a2, f20) == 0x20, "sub_0x6752a20 a2+0x20 field");
static_assert(offsetof(sub_6752a20_a2, f40) == 0x40, "sub_0x6752a20 a2+0x40 field");
static_assert(sizeof(sub_6752a20_a2) >= 0x41, "sub_0x6752a20 a2 sizeof lower bound");

static_assert(offsetof(sub_6752a20_entry, f04) == 0x04, "sub_0x6752a20 entry+0x04 field");
static_assert(offsetof(sub_6752a20_entry, f0c) == 0x0c, "sub_0x6752a20 entry+0x0c field");
static_assert(offsetof(sub_6752a20_entry, f14) == 0x14, "sub_0x6752a20 entry+0x14 field");
static_assert(offsetof(sub_6752a20_entry, f1c) == 0x1c, "sub_0x6752a20 entry+0x1c field");
static_assert(offsetof(sub_6752a20_entry, f24) == 0x24, "sub_0x6752a20 entry+0x24 field");
static_assert(offsetof(sub_6752a20_entry, f34) == 0x34, "sub_0x6752a20 entry+0x34 field");
static_assert(offsetof(sub_6752a20_entry, f40) == 0x40, "sub_0x6752a20 entry+0x40 field");
static_assert(sizeof(sub_6752a20_entry) >= 0x41, "sub_0x6752a20 entry sizeof lower bound");

// x64 Microsoft ABI: rcx = out matrix (returned in rax), rdx = src matrix
// (early-exit path only), r8 = input state. Reads game constants at
// 0xF0FF280 (k1), 0xF0922E0 (k2), 0xEEC8060 (c), 0xF092AF0 (k4).
float* sub_6752a20(float* out, const float* src, const sub_6752a20_a2* a2);

} // namespace native::helpers
