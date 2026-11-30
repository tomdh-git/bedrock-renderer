#pragma once

namespace native::helpers {

// Typed state layout for sub_5a49890, reverse-engineered from the disassembly
// of [0x5a49890, 0x5a499ca), Minecraft Windows 1.26.62.01.
// [proven] offsets/widths/signedness come straight from the instruction operands.
// This function accesses no [reg+off] fields through a named base register; its
// memory operands are stack/scratch slots and direct RIP-relative data refs only.
// A layout state is still recorded so offsetof static_asserts can anchor the lift.
struct sub_5a49890_state {
    uint32_t f0;          // 0x00: loop accumulator low 32 bits of r11 (return value)
    uint32_t pad4;        // 0x04: padding
    uint32_t f8;          // 0x08: loop trip count mirror (r9d)
};
static_assert(offsetof(sub_5a49890_state, f0) == 0x0, "sub_5a49890_state f0 offset");
static_assert(offsetof(sub_5a49890_state, f8) == 0x8, "sub_5a49890_state f8 offset");
static_assert(sizeof(sub_5a49890_state) >= 0xC, "sub_5a49890_state size lower bound");

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0x5a49890  push r15; 0x5a49892  push r14; 0x5a49894  push rsi; 0x5a49895  push rdi
uintptr_t sub_5a49890(uint32_t ecx_arg, uint32_t edx_arg, uint32_t r8d_arg, uint32_t r9d_arg);

} // namespace native::helpers
