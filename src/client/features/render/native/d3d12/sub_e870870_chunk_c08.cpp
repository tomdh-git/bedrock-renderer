// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe87212a..0xe87212f
// Unit U-EX2.e870870.c08: chunk c08 (part 9/48) -- the single call 0x73150 at a loop-iteration edge.
// state struct: ChunkState_e870870_c08, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c08.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe87212a..0xe87212f
static inline void chunk_e870870_c08_step(ChunkState_e870870_c08* state) {
    ChunkState_e870870_c08& s = *state;

    // 0xe87212a..0xe87212f -- range start == range end - 5; first and last instruction is
    // 0xe87212a  call 0x73150 (boundary stl, docs/data/native_boundary.tsv line 2).
    // sub_73150 [V] (0x73150..0x75150): mov rsi,rcx; reads [rcx+0x18] (size); if size > 0x10
    // frees the heap buffer via 0x7318d call 0xE935700; then writes [rcx+0x10]=0 (0x73192),
    // [rcx+0x18]=0xF (0x7319a), [rcx]=0 (0x731a2); return value in rax is dead at the call
    // site (nothing reads rax after 0xe87212a). rcx = s.rcx_call_arg, loaded from the frame by
    // the preceding chunk (0xe87211a lea rcx,[rbp+0x340] + 0xe872121 jmp short, or the
    // fall-through edge 0xe872123 lea rcx,[rbp+0x2D0]).
    native::Boundary<void, void*> sub_73150("sub_73150");
    sub_73150(s.rcx_call_arg);   // 0xe87212a  call 0x73150  (rcx = s.rcx_call_arg; rax dead)
}

// Registry entry for the assembled function (this file lifts chunk c08 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c08, "Material::parseBody chunk c08 (0xe87212a..0xe87212f)", 0xe870870, chunk_e870870_c08_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87212a..0xe87212f
// Range contains exactly one instruction, which is both first and last:
0xe87212a  call 0x73150
#endif
