#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_4e69370, reverse-engineered from the disassembly
// of [0x4e69370, 0x4e698c5). Offsets and widths come straight from the
// instruction operands; field names/meanings are reverse-engineered from the
// access pattern. One packed struct per base register that is dereferenced;
// every declared field sits exactly at its observed offset, pinned by
// offsetof() static_asserts. sizeof is a lower bound (the real object may have
// compiler-inserted alignment padding).

// Base register rcx/rsi (the vector object): +0x00 data, +0x08 end, +0x10 cap_end.
// data/cap_end are object pointers; end is compared against pointers and used
// in byte arithmetic. All three are 8-byte R/W fields.
//   data  R/W: 0x4e69382, 0x4e69530, 0x4e69833, 0x4e6986b
//   end   R/W: 0x4e69385, 0x4e69533, 0x4e69633, 0x4e69875
//   cap_end R/W: 0x4e69393, 0x4e6983b, 0x4e6987c
#pragma pack(push, 1)
struct sub_4e69370_vec {
    void* data;    // +0x00
    void* end;     // +0x08
    void* cap_end; // +0x10
};
#pragma pack(pop)

// Base register r8: the 16-float (0x40-byte) copy source, read at +0x00..+0x3C
// (R: 0x4e69452 .. 0x4e69522).
#pragma pack(push, 1)
struct sub_4e69370_r8 {
    float f0;   // +0x00 R
    float f4;   // +0x04 R
    float f8;   // +0x08 R
    float fc;   // +0x0c R
    float f10;  // +0x10 R
    float f14;  // +0x14 R
    float f18;  // +0x18 R
    float f1c;  // +0x1c R
    float f20;  // +0x20 R
    float f24;  // +0x24 R
    float f28;  // +0x28 R
    float f2c;  // +0x2c R
    float f30;  // +0x30 R
    float f34;  // +0x34 R
    float f38;  // +0x38 R
    float f3c;  // +0x3c R
};
#pragma pack(pop)

// Base register r9/r15: reads +0x00 (8 bytes).
//   R: 0x4e693fe (via rax=[rcx]), 0x4e6942f (via rax=[rcx])
#pragma pack(push, 1)
struct sub_4e69370_r9 {
    void* f0; // +0x00 R
};
#pragma pack(pop)

// Base register rax: reads +0x08 as a vtable pointer (slot 1) of the object at
// gameData(0x1233E1A8).
//   R: 0x4e69401, 0x4e69432
#pragma pack(push, 1)
struct sub_4e69370_rax {
    std::uint8_t pad0x00[0x8];
    void* f8; // +0x08 R
};
#pragma pack(pop)

// Base register rsp: writes +0x20 (0x4e698ab:W) in the error path.
#pragma pack(push, 1)
struct sub_4e69370_rsp {
    std::uint8_t pad0x00[0x20];
    std::uint64_t f20; // +0x20 W
};
#pragma pack(pop)

static_assert(offsetof(sub_4e69370_vec, data) == 0x0, "sub_0x4e69370 vec+0x0 field");
static_assert(offsetof(sub_4e69370_vec, end) == 0x8, "sub_0x4e69370 vec+0x8 field");
static_assert(offsetof(sub_4e69370_vec, cap_end) == 0x10, "sub_0x4e69370 vec+0x10 field");
static_assert(sizeof(sub_4e69370_vec) >= 0x18, "sub_0x4e69370 vec sizeof lower bound");

static_assert(offsetof(sub_4e69370_r8, f0) == 0x0, "sub_0x4e69370 r8+0x0 field");
static_assert(offsetof(sub_4e69370_r8, f4) == 0x4, "sub_0x4e69370 r8+0x4 field");
static_assert(offsetof(sub_4e69370_r8, f8) == 0x8, "sub_0x4e69370 r8+0x8 field");
static_assert(offsetof(sub_4e69370_r8, fc) == 0xc, "sub_0x4e69370 r8+0xc field");
static_assert(offsetof(sub_4e69370_r8, f10) == 0x10, "sub_0x4e69370 r8+0x10 field");
static_assert(offsetof(sub_4e69370_r8, f14) == 0x14, "sub_0x4e69370 r8+0x14 field");
static_assert(offsetof(sub_4e69370_r8, f18) == 0x18, "sub_0x4e69370 r8+0x18 field");
static_assert(offsetof(sub_4e69370_r8, f1c) == 0x1c, "sub_0x4e69370 r8+0x1c field");
static_assert(offsetof(sub_4e69370_r8, f20) == 0x20, "sub_0x4e69370 r8+0x20 field");
static_assert(offsetof(sub_4e69370_r8, f24) == 0x24, "sub_0x4e69370 r8+0x24 field");
static_assert(offsetof(sub_4e69370_r8, f28) == 0x28, "sub_0x4e69370 r8+0x28 field");
static_assert(offsetof(sub_4e69370_r8, f2c) == 0x2c, "sub_0x4e69370 r8+0x2c field");
static_assert(offsetof(sub_4e69370_r8, f30) == 0x30, "sub_0x4e69370 r8+0x30 field");
static_assert(offsetof(sub_4e69370_r8, f34) == 0x34, "sub_0x4e69370 r8+0x34 field");
static_assert(offsetof(sub_4e69370_r8, f38) == 0x38, "sub_0x4e69370 r8+0x38 field");
static_assert(offsetof(sub_4e69370_r8, f3c) == 0x3c, "sub_0x4e69370 r8+0x3c field");
static_assert(sizeof(sub_4e69370_r8) >= 0x40, "sub_0x4e69370 r8 sizeof lower bound");

static_assert(offsetof(sub_4e69370_r9, f0) == 0x0, "sub_0x4e69370 r9+0x0 field");
static_assert(sizeof(sub_4e69370_r9) >= 0x8, "sub_0x4e69370 r9 sizeof lower bound");

static_assert(offsetof(sub_4e69370_rax, f8) == 0x8, "sub_0x4e69370 rax+0x8 field");
static_assert(sizeof(sub_4e69370_rax) >= 0x10, "sub_0x4e69370 rax sizeof lower bound");

static_assert(offsetof(sub_4e69370_rsp, f20) == 0x20, "sub_0x4e69370 rsp+0x20 field");
static_assert(sizeof(sub_4e69370_rsp) >= 0x28, "sub_0x4e69370 rsp sizeof lower bound");

// Signature (x64 Microsoft ABI).
// rcx = self (vector object), rdx = insert position, r8 = 16-float copy source.
// r9 is clobbered before use and is not read. Returns the insert position in
// the new buffer (rax).
std::uintptr_t sub_4e69370(void* self, void* pos_arg, void* copy_src, std::uint64_t a3);

} // namespace native::helpers
