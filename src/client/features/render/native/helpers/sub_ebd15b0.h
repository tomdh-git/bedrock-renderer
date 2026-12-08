#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_ebd15b0, reverse-engineered from the disassembly
// of [0xebd15b0, 0xebd1859), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

#pragma pack(push, 1)
struct sub_ebd15b0_rcx {
    std::int32_t f0;
    std::int32_t f4;
    std::uint16_t f8;
    std::uint16_t fa;
    std::uint16_t fc;
    std::uint16_t fe;
    std::uint8_t f10;
    std::uint8_t f11;
    std::uint8_t f12;
};
#pragma pack(pop)

static_assert(offsetof(sub_ebd15b0_rcx, f0) == 0x0, "sub_0xebd15b0 rcx+0x0 field");
static_assert(offsetof(sub_ebd15b0_rcx, f4) == 0x4, "sub_0xebd15b0 rcx+0x4 field");
static_assert(offsetof(sub_ebd15b0_rcx, f8) == 0x8, "sub_0xebd15b0 rcx+0x8 field");
static_assert(offsetof(sub_ebd15b0_rcx, fa) == 0xA, "sub_0xebd15b0 rcx+0xA field");
static_assert(offsetof(sub_ebd15b0_rcx, fc) == 0xC, "sub_0xebd15b0 rcx+0xC field");
static_assert(offsetof(sub_ebd15b0_rcx, fe) == 0xE, "sub_0xebd15b0 rcx+0xE field");
static_assert(offsetof(sub_ebd15b0_rcx, f10) == 0x10, "sub_0xebd15b0 rcx+0x10 field");
static_assert(offsetof(sub_ebd15b0_rcx, f11) == 0x11, "sub_0xebd15b0 rcx+0x11 field");
static_assert(offsetof(sub_ebd15b0_rcx, f12) == 0x12, "sub_0xebd15b0 rcx+0x12 field");
static_assert(sizeof(sub_ebd15b0_rcx) >= 0x13, "sub_0xebd15b0 rcx sizeof lower bound");

extern "C" float sub_ebcd6f0(float);

std::uint32_t sub_ebd15b0(void* self, std::uint16_t index1, std::uint16_t index2, std::uint16_t loopLimitArg, std::uint8_t flagB0, std::uint8_t branchFlag, std::uint16_t multiplier, std::int32_t f0val, std::uint8_t flagD0);

} // namespace native::helpers