#pragma once
#include <cstddef>
#include <cstdint>

namespace native::helpers {

// Typed state layout(s) for sub_e83c630, reverse-engineered from the disassembly
// of [0xe83c630, 0xe83c65d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// sizeof lower bound: the largest observed offset plus its width across all structs.

// Signature (x64 Microsoft ABI) - [open]: exact argument and return types are not
// derivable from static analysis; the first instructions of the prologue are cited.
// 0xe83c630  push rsi; 0xe83c631  push rdi; 0xe83c632  sub rsp,0x28; 0xe83c636  mov edi,edx
uintptr_t sub_e83c630(void* self);   // [open] signature placeholder (return type, arg types TBD)

} // namespace native::helpers
