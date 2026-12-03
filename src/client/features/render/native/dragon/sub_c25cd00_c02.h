#pragma once

#include <cstddef>
#include <cstdint>

namespace native::dragon {

// Chunk c02 of sub_c25cd00 (range 0xc25e4f5..0xc25e8c6).  Extends
// ChunkState_c25cd00 (declared in sub_c25cd00.h) with the slots chunk c02
// reads or writes beyond those shared by c00/c03:
//
//   [rbp+0x70]   tmp70     fifth-arg output for sub_c25c5c0 / sub_c25c820
//   [rbp+0xA8]   objA8     rdi copy
//   [rbp+0xD8..0xE0] objD8/objD0/objE8/objE0  release objects 1-4
//   [rbp+0xB8]   objB8     release object 5 (also the rax live-in source at
//                       chunk entry: [rbp+0xB8] loaded into rax at 0xc25e17d,
//                       or rax=0 on the null path at 0xc25e4f3)
//   [rbp+0x1C8], [rbp+0x1B8], [rbp+0x198]  release objects 6-8
//   [rbp+0x270]  tmp270    rdi copy / call-result object pointer
//   [rbp+0x140..0x1C0] 16-byte movaps temp objects (0x140/0x150/0x160/0x190/
//                       0x1A0/0x1B0/0x1C0; the flag byte at [rbp+0x130] is the
//                       low byte of the 0x130 object)
//
// No new struct members are added here: all c02 slots live in the existing
// ChunkState_c25cd00::frame image and are addressed through the kSlot_*
// constants in sub_c25cd00.h.  This header exists only to document the c02
// slot set and to forward-declare the callees chunk c02 calls.

// Forward declarations matching the 3-argument call-site form used at the
// c02 call sites (the headers of the lifted callees declare different
// signatures; the call-site form is what matters here).
uintptr_t sub_c25c5c0(uintptr_t a0, uintptr_t a1, uintptr_t a2);
uintptr_t sub_6758660(uintptr_t a0, uintptr_t a1, uintptr_t a2);
uintptr_t sub_6755b50(uintptr_t a0, uintptr_t a1, uintptr_t a2);

// Step c02 of the assembled sub_c25cd00.
void chunk_c25cd00_c02(ChunkState_c25cd00& s);

} // namespace native::dragon
