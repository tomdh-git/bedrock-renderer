#pragma once

namespace native::helpers {

// Typed state layout for sub_bcd5770, reverse-engineered from the disassembly
// of [0xbcd5770, 0xbcd58f1), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field NAMES/MEANINGS
// are reverse-engineered. The real object may carry additional trailing fields.
// Natural (non-packed) member layout reproduces the observed offsets exactly:
// f0(4B) at 0x0, implicit 4B pad, then all 8-byte members are 8-byte aligned.

// Self object (base register rcx/rsi = a0). Accessed at +0x00..+0x38.
struct sub_bcd5770_state {
    std::uint32_t f0;              // +0x00: dword; written from arg2, then 0x3F800000 (float 1.0 bits)
    std::uint8_t pad0x04[4];       // +0x04..+0x07: implicit padding before f8
    void* f8[2];                   // +0x08: f8[0] = first allocation (rdi); f8[1] = 0
    void* f18;                     // +0x18: second allocation (rbx)
    void* f20;                     // +0x20: rbx + 0x80
    void* f28;                     // +0x28: rbx + 0x80 (end cursor)
    std::uint64_t f30;             // +0x30: 7
    std::uint64_t f38;             // +0x38: 8
};

static_assert(offsetof(sub_bcd5770_state, f0) == 0x0, "sub_0xbcd5770 state+0x0 field");
static_assert(offsetof(sub_bcd5770_state, f8) == 0x8, "sub_0xbcd5770 state+0x8 field");
static_assert(offsetof(sub_bcd5770_state, f18) == 0x18, "sub_0xbcd5770 state+0x18 field");
static_assert(offsetof(sub_bcd5770_state, f20) == 0x20, "sub_0xbcd5770 state+0x20 field");
static_assert(offsetof(sub_bcd5770_state, f28) == 0x28, "sub_0xbcd5770 state+0x28 field");
static_assert(offsetof(sub_bcd5770_state, f30) == 0x30, "sub_0xbcd5770 state+0x30 field");
static_assert(offsetof(sub_bcd5770_state, f38) == 0x38, "sub_0xbcd5770 state+0x38 field");
static_assert(sizeof(sub_bcd5770_state) == 0x40, "sub_0xbcd5770 state size");

// x64 Microsoft ABI: RCX = self object, RDX = arg2 (pointer to a dword), RAX = self.
void* sub_bcd5770(void* self, void* arg2);

} // namespace native::helpers
