#pragma once

namespace native::helpers {

// Typed state layout(s) for sub_e83c630, reverse-engineered from the disassembly
// of [0xe83c630, 0xe83c65d), Minecraft Windows 1.26.62.01. [proven] offsets/widths/signedness
// come straight from the instruction operands; field NAMES and MEANINGS are [open].
// One struct per base register that is dereferenced (rcx/rdx/r8/r9 this/a1/a2 and
// any other register used as a memory base). Field f<hex> is at offset 0x<hex>.

// This function dereferences no base register: rcx (self) and edx (a2) are only
// passed along as call arguments, so there are no dereferenced state structs
// and no offsetof static_asserts for this unit. The return value is the x64
// register value of rax (rax = rsi = self), hence the pointer-sized assertion.
static_assert(sizeof(uintptr_t) == 8, "sub_e83c630 returns the x64 register value of rax");

// sizeof lower bound: the largest observed offset plus its width across all structs.

// Signature (x64 Microsoft ABI) - the prologue fixes the argument classes:
// 0xe83c630  push rsi; 0xe83c631  push rdi; 0xe83c632  sub rsp,0x28; 0xe83c636  mov edi,edx
// rcx = self, edx = a2 (only bit 0 is observed), return rax = rsi = self.
uintptr_t sub_e83c630(void* self, uint32_t a2);

} // namespace native::helpers
