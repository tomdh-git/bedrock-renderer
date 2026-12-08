#pragma once

namespace native::helpers {

// Typed state layout for sub_c25f650, reverse-engineered from the disassembly
// of [0xc25f650, 0xc25f67c), Minecraft Windows 1.26.62.01.
// Offsets/widths come straight from the instruction operands; field NAMES/MEANINGS are chosen below.
// Struct for base register rcx (dereferenced at 0xc25f658).
#pragma pack(push, 1)
struct sub_c25f650_rcx {
    std::uint8_t pad0x00[0x58];   // +0x00..+0x57 padding (no observed access)
    std::uint64_t field_0x58;   // +0x58: std::uint64_t R (R/W cited: 0xc25f658:R)
};
#pragma pack(pop)

static_assert(offsetof(sub_c25f650_rcx, field_0x58) == 0x58, "sub_0xc25f650 rcx+0x58 field");
static_assert(sizeof(sub_c25f650_rcx) >= 0x60, "sub_0xc25f650 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI).
// 0xc25f650  push rsi; 0xc25f651  sub rsp,0x20; 0xc25f655  mov rsi,rdx; 0xc25f658  mov rcx,[rcx+0x58]
// rcx = self, rdx = second argument (copied to rsi at 0xc25f655 and passed as arg 2 at 0xc25f669).
uintptr_t sub_c25f650(void* self, void* arg_rdx);

} // namespace native::helpers
