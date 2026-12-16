#pragma once

#include "client/features/render/native/Lift.h"

namespace native::helpers {

// sub_bbbd7f0 (0xbbbd7f0, size 0x1ed, 1.26.62.01).
// x64 Microsoft ABI: 8 parameters.
//   RCX = a0 (self, saved to rsi)
//   RDX = a1 (dead: overwritten by mov rdx,r8 at entry, never read after)
//   R8  = a2 (saved to rdx, passed as sub_bb66e20 a1)
//   R9  = a3 (saved to rax, passed as sub_bb66e20 a2)
//   [entry rsp+0x28] = a4 (5th; *a4 copied to local bound object)
//   [entry rsp+0x30] = a5 (6th; passed to sub_bbbda20 a6)
//   [entry rsp+0x38] = a6 (7th; passed to sub_bbbda20 a7)
//   [entry rsp+0x40] = a7 (8th; overlay block gated on [a7+0x78]==1)
// Returns: void (RAX ignored by the sole caller sub_55f1450).

// Frame layout constants (rbp = entry rsp - 0x208).
struct SubBbbd7f0Frame {
    static constexpr std::ptrdiff_t kOutBase = -0x48;   // [rbp-0x48]: sub_bb66e20 output object
    static constexpr std::ptrdiff_t kLocal60 = 0x60;    // [rbp+0x60] == out+0xA8
    static constexpr std::ptrdiff_t kStk108 = 0x108;    // [rbp+0x108]: sub_bb66e20 a5 context
    static constexpr std::ptrdiff_t kStk118 = 0x118;    // [rbp+0x118]: byte 0 (stk108+0x10)
    static constexpr std::ptrdiff_t kStk120 = 0x120;    // [rbp+0x120]: sub_bb66e20 a4 overlay block
    static constexpr std::ptrdiff_t kStk1A0 = 0x1A0;    // [rbp+0x1A0]: copy of *a4
    static constexpr std::ptrdiff_t kStk1B0 = 0x1B0;    // [rbp+0x1B0]: sub_bb66e20 a6 scalar
    static constexpr std::ptrdiff_t kStk1B8 = 0x1B8;    // [rbp+0x1B8]: dword 0
    static constexpr std::ptrdiff_t kPass0 = 0x1C0;     // [rbp+0x1C0]: pass object
    static constexpr std::ptrdiff_t kPassSize = 0x1D0;  // [rbp+0x1D0]: qword 4
    static constexpr std::ptrdiff_t kPassCap = 0x1D8;   // [rbp+0x1D8]: qword 0xF
    static constexpr std::size_t kOutSize = 0x180;      // out object storage (writes reach +0x149)
    static_assert(kLocal60 - (std::ptrdiff_t)kOutBase == 0xA8, "out+0xA8 aliases [rbp+0x60]");
    static_assert(kStk118 - kStk108 == 0x10, "byte at stk108+0x10");
    static_assert(kStk1B0 - kStk1A0 == 0x10, "stk1A0 is 16 bytes");
    static_assert(kPassCap - kPass0 == 0x18, "pass cap at +0x18");
    static_assert(kPassSize - kPass0 == 0x10, "pass size at +0x10");
    static_assert(sizeof(void*) == 8, "sub_bbbd7f0: x64 pointers are 8 bytes");
};

// Pass object at [rbp+0x1C0]: {magic 'Pass', pad, field8, size=4, cap=0xF}.
#pragma pack(push, 1)
struct SubBbbd7f0Pass {
    std::uint32_t magic;   // +0x00: 0x73736150
    std::uint32_t pad;     // +0x04
    std::uint64_t field8;  // +0x08
    std::uint64_t size;    // +0x10: 4
    std::uint64_t cap;     // +0x18: 0xF
};
#pragma pack(pop)
static_assert(offsetof(SubBbbd7f0Pass, magic) == 0x00, "pass magic at +0x00");
static_assert(offsetof(SubBbbd7f0Pass, size) == 0x10, "pass size at +0x10");
static_assert(offsetof(SubBbbd7f0Pass, cap) == 0x18, "pass cap at +0x18");
static_assert(sizeof(SubBbbd7f0Pass) == 0x20, "pass object is 0x20 bytes");

// Overlay block at [rbp+0x120] built from a7 when [a7+0x78]==1 (sub_bb66e20 a4, read at +0x78 etc.).
struct SubBbbd7f0Overlay {
    static constexpr std::size_t kBlk00 = 0x00;   // 16B from a7+0x00
    static constexpr std::size_t kBlk10 = 0x10;   // 16B from a7+0x10
    static constexpr std::size_t kByte20 = 0x20;  // byte a7+0x20
    static constexpr std::size_t kBlk24 = 0x24;   // 16B from a7+0x24
    static constexpr std::size_t kFlag34 = 0x34;  // [+0x34] flag
    static constexpr std::size_t kBlk38 = 0x38;   // 16B from a7+0x38
    static constexpr std::size_t kBlk48 = 0x48;   // 16B from a7+0x48
    static constexpr std::size_t kBlk58 = 0x58;   // 16B from a7+0x58
    static constexpr std::size_t kBlk66 = 0x66;   // 16B from a7+0x66
    static constexpr std::size_t kFlag78 = 0x78;  // [+0x78] flag
    static constexpr std::size_t kSize = 0x80;
    static_assert(kBlk38 == 0x38 && kFlag78 == 0x78, "overlay offsets");
    static_assert(kSize == 0x80, "overlay block size");
};

// sub_bbbda20 (0xbbbda20, size 0x1db4, 1.26.62.01): lift-classified future unit,
// not yet lifted; forward-declared here and called by native symbol (no wrapper).
// ABI from its prologue and this call site: RCX=self, RDX=&out+0xA8, R8=1,
// R9=&pass object, stack byte=1, stack a5, stack a6. Returns void (result ignored).
void sub_bbbda20(void* self, void* a1, std::uint32_t a2, void* a3,
                 std::uint8_t a4, void* a5, void* a6);

// Signature.
void sub_bbbd7f0(void* a0, void* a1, void* a2, void* a3,
                 void* a4, void* a5, void* a6, void* a7);

// Registry entry is created via LIFT_FN macro in the .cpp file.

} // namespace native::helpers
