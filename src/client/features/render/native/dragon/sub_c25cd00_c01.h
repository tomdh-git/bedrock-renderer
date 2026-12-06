#pragma once

#include <cstddef>
#include <cstdint>

namespace native::dragon {

// Chunk c01 of sub_c25cd00 (range 0xc25cd80..0xc25e4f5).  Extends
// ChunkState_c25cd00 (declared in sub_c25cd00.h) with nothing new: every
// slot c01 reads or writes is one of the kSlot_c25cd00_* constants already
// declared there, addressed through the frame image (rbp == frame + 0x40).
//
// Slots touched by c01 beyond the c00 set:
//   [rbp+0x130] flag130   byte flag (tag 3: setne of game global 0x12ADF818)
//   [rbp+0x170] state170  = 4 (tag 0/4), = 3 (tag 3)
//   [rbp+0x190..0x218]    0x88 temp object (string/shared_ptr-style build)
//   [rbp+0x1A0]           0x1A/0x1F size + object
//   [rbp+0x1A8]           size (0x1A or 0x1F)
//   [rbp+0x1B0]           dword flag
//   [rbp+0x1B8], [rbp+0x1C0]  object refs copied into [rbp+0x190] object
//   [rbp+0x1C8], [rbp+0x1D0]  vector-style range (rax..rcx)
//   [rbp+0x1E0], [rbp+0x1E8]  char-range pair (data, end)
//   [rbp+0x200..0x258]    small string object + args for sub_c261680
//   [rbp+0x248]           temp pointer
//   [rbp+0x250]           pointer arg for sub_c261680
//   [rbp+0x270]           rsi copy / result object pointer
//   [rbp+0x30], [rbp+0x38], [rbp-0x10], [rbp-0x20], [rbp-0x28], [rbp-8] scratch
//
// No new struct members are added: all c01 slots live in the existing
// ChunkState_c25cd00::frame image and are addressed through the kSlot_*
// constants in sub_c25cd00.h.  This header exists to document the c01 slot
// set and to forward-declare the callees chunk c01 calls.

// Forward declarations matching the call-site argument forms used in c01
// (Microsoft x64: rcx, rdx, r8, r9, then stack).  Callee headers declare
// different signatures; the call-site form is what matters here.  Callees
// in the lift set are called through their native symbol; boundary callees
// through native::Boundary<> (declared at the call sites in the .cpp).

// Boundary lifts (in lift set, not yet lifted): forward-declared and called
// directly, like any not-yet-lifted lift-set callee.
uintptr_t sub_12b5f0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_eec6ec0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_1d2c10(uintptr_t rcx, uintptr_t edx);
uintptr_t sub_eec6de0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_e93e0f0(uintptr_t rcx, uintptr_t rdx, uintptr_t r8);
uintptr_t sub_c261680(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9,
                      uintptr_t stack0, uintptr_t stack1, uintptr_t stack2);
uintptr_t sub_8f21d0(uintptr_t rcx);
uintptr_t sub_e935700(uintptr_t rcx, uintptr_t edx);
uintptr_t sub_8f1fa0(uintptr_t rcx);

// Lift set (already lifted): call through the native symbol.
uintptr_t sub_c25c5c0(uintptr_t a0, uintptr_t a1, uintptr_t a2);
uintptr_t sub_c25c820(uintptr_t a0, uintptr_t a1);

// Boundary STLs/CRT/alloc called through native::Boundary<> (no forward
// declaration needed here; the Boundary template takes the symbol string).

// Step c01 of the assembled sub_c25cd00.  Entered at 0xc25cd80 from chunk
// c00 (fallthrough) or from the loop tail at 0xc25e8c0 (jb 0xc25cd80, types
// 0/1/3).  Exits: fallthrough 0xc25e4f3 `xor eax,eax` into chunk c02 entry
// 0xc25e4f5 (rax=0 live-in), jmp 0xc25e184 into c02 entry 0xc25e4f5, and
// ja 0xc25cd83 into the c04 terminator 0xc25ea7e.
void chunk_c25cd00_c01(ChunkState_c25cd00& s);

} // namespace native::dragon
