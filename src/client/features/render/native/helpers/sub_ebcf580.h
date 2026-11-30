#pragma once

namespace native::helpers {

// Typed state layout for sub_ebcf580, reverse-engineered from the disassembly
// of [0xebcf580, 0xebcf6c1). [proven] offsets/widths come straight from the
// instruction operands. The struct is packed so offsetof() matches the observed
// offsets; sizeof is a lower bound (the real stack frame may have more padding).

#pragma pack(push, 1)
struct sub_ebcf580_rsp {
    std::uint8_t pad0x00[0x20];   // +0x00..+0x1f padding (no observed access)
    std::uint8_t unit;            // +0x20: unit letter char           (W: 0xebcf62b, 0xebcf6a1)
    std::uint8_t pad0x21[0x7];    // +0x21..+0x27 padding (no observed access)
    std::uint8_t unit_infix;      // +0x28: unit infix char 'i'/'B'/0  (W: 0xebcf627, 0xebcf68d)
    std::uint8_t pad0x29[0x7];    // +0x29..+0x2f padding (no observed access)
    std::uint32_t unit_end;       // +0x30: unit end char as u32 'B'/0 (W: 0xebcf60a, 0xebcf669)
};
#pragma pack(pop)

static_assert(offsetof(sub_ebcf580_rsp, unit) == 0x20, "sub_0xebcf580 rsp+0x20 field");
static_assert(offsetof(sub_ebcf580_rsp, unit_infix) == 0x28, "sub_0xebcf580 rsp+0x28 field");
static_assert(offsetof(sub_ebcf580_rsp, unit_end) == 0x30, "sub_0xebcf580 rsp+0x30 field");
static_assert(sizeof(sub_ebcf580_rsp) >= 0x34, "sub_0xebcf580 rsp sizeof lower bound");

// x64 Microsoft ABI: rcx=self, rdx=a2, r8=a3 (int64), r9=a4 (int32). Return rax.
// 0xebcf580 sub rsp,0x48; 0xebcf584 mov r10d,edx; 0xebcf587 mov r11,rcx; 0xebcf58a xorps xmm3,xmm3
uintptr_t sub_ebcf580(void* self, int32_t a2, int64_t a3, int32_t a4);

} // namespace native::helpers
