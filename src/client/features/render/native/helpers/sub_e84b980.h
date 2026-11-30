#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout for sub_e84b980, reverse-engineered from the disassembly
// of [0xe84b980, 0xe84ba2e), Minecraft Windows 1.26.62.01. [proven] offsets/widths
// come straight from the instruction operands; field NAMES are the lifter's choice.
// One struct for base register rcx/rsi (the `self` object dereferenced here).
// The struct is packed (#pragma pack(1)) so every declared field sits exactly at its
// observed offset and offsetof() matches it. sizeof is a lower bound, not an exact size.
#pragma pack(push, 1)
struct sub_e84b980_rcx {
    std::uint8_t pad0x00[0x436edf0];   // +0x00..+0x436edef padding (no observed access)
    void* begin;            // +0x436edf0: R   (mov rcx,[rsi+0x436EDF0] @ 0xe84b9d0)
    std::uint64_t end;      // +0x436edf8: R/W (mov rbx @0xe84b9d7 R, mov rdi @0xe84ba01 R, store @0xe84ba1f W)
};
#pragma pack(pop)

static_assert(offsetof(sub_e84b980_rcx, begin) == 0x436edf0, "sub_0xe84b980 rcx+0x436edf0 field");
static_assert(offsetof(sub_e84b980_rcx, end) == 0x436edf8, "sub_0xe84b980 rcx+0x436edf8 field");
static_assert(sizeof(sub_e84b980_rcx) >= 0x436ee00, "sub_0xe84b980 rcx sizeof lower bound");

// Signature (x64 Microsoft ABI). RCX = self (this object), RDX = 16-bit index
// (movzx edi,dx @ 0xe84b98a). Return: void - rax is scratch on every return path
// (it holds a callee's pointer result, never a deliberate return value).
void sub_e84b980(void* self, std::uint16_t index);

} // namespace native::helpers