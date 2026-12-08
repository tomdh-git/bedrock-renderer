#pragma once

#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_6637c40, reverse-engineered from the disassembly
// of [0x6637c40, 0x6637e95). Offsets and widths come from instruction operands.
#pragma pack(push, 1)
struct sub_6637c40_rcx {
    double mainValue;             // +0x00: double R/W
    double multiplier;            // +0x08: double R
    std::uint8_t mode;            // +0x10: std::uint8_t R
    std::uint8_t pad0x11[0x3];    // +0x11..+0x13 padding
    float divisorFloat;           // +0x14: float R
    std::uint8_t pad0x18[0x8];    // +0x18..+0x1f padding
    double referenceValue;        // +0x20: double R
    std::uint8_t pad0x28[0x10];   // +0x28..+0x37 padding
    double vectorData[2];         // +0x38: double[2] R
    std::uint8_t pad0x48[0x8];    // +0x48..+0x4f padding
    double offsetValue;           // +0x50: double R
    std::uint8_t pad0x58[0x10];   // +0x58..+0x67 padding
    double baseValue;             // +0x68: double R
    std::uint8_t pad0x70[0x8];    // +0x70..+0x77 padding
    double scaleDivisor;          // +0x78: double R
    double lastTime;              // +0x80: double R/W
    double vectorState[2];        // +0x88: double[2] R/W  (+0x90 is vectorState[1])
    std::uint8_t initializedFlag; // +0x98: std::uint8_t R/W
};
#pragma pack(pop)

static_assert(offsetof(sub_6637c40_rcx, mainValue) == 0x0, "sub_0x6637c40 rcx+0x0 field");
static_assert(offsetof(sub_6637c40_rcx, multiplier) == 0x8, "sub_0x6637c40 rcx+0x8 field");
static_assert(offsetof(sub_6637c40_rcx, mode) == 0x10, "sub_0x6637c40 rcx+0x10 field");
static_assert(offsetof(sub_6637c40_rcx, divisorFloat) == 0x14, "sub_0x6637c40 rcx+0x14 field");
static_assert(offsetof(sub_6637c40_rcx, referenceValue) == 0x20, "sub_0x6637c40 rcx+0x20 field");
static_assert(offsetof(sub_6637c40_rcx, vectorData) == 0x38, "sub_0x6637c40 rcx+0x38 field");
static_assert(offsetof(sub_6637c40_rcx, offsetValue) == 0x50, "sub_0x6637c40 rcx+0x50 field");
static_assert(offsetof(sub_6637c40_rcx, baseValue) == 0x68, "sub_0x6637c40 rcx+0x68 field");
static_assert(offsetof(sub_6637c40_rcx, scaleDivisor) == 0x78, "sub_0x6637c40 rcx+0x78 field");
static_assert(offsetof(sub_6637c40_rcx, lastTime) == 0x80, "sub_0x6637c40 rcx+0x80 field");
static_assert(offsetof(sub_6637c40_rcx, vectorState) == 0x88, "sub_0x6637c40 rcx+0x88 field");
static_assert(offsetof(sub_6637c40_rcx, initializedFlag) == 0x98, "sub_0x6637c40 rcx+0x98 field");
static_assert(sizeof(sub_6637c40_rcx) >= 0x99, "sub_0x6637c40 rcx sizeof lower bound");

uintptr_t sub_6637c40(void* self, double xmm1In);

} // namespace native::helpers
