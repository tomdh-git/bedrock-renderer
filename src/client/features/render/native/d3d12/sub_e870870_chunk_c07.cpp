// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe872123..0xe87212a
// Unit U-EX2.e870870.c07: chunk c07 (part 8/48) -- the single instruction 0xe872123 lea rcx,[rbp+0x2D0]
// at the fall-through edge into 0xe87212a call 0x73150 (chunk c08).
// state struct: ChunkState_e870870_c07, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c07.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe872123..0xe87212a
static inline void chunk_e870870_c07_step(ChunkState_e870870_c07* state) {
    ChunkState_e870870_c07& s = *state;

    // 0xe872123..0xe87212a -- range contains exactly one instruction, which is both first and last:
    // 0xe872123  lea rcx,[rbp+0x2D0]
    // rcx = address of the SSO string object on parseBody's frame at offset 0x2D0
    // (ptr@+0x00, size@+0x10, cap@+0x18 [V docs/data/native_boundary.tsv line 2]); the value is
    // handed to chunk c08 (0xe87212a call 0x73150) via rcx_call_arg. r13_this, rsi_stream,
    // r15d_maxPlatform and r14 are preserved and untouched by this chunk [V plan row
    // 0x0E872123 0x0E87212A].
    s.rcx_call_arg = &s.local_2d0;   // 0xe872123  lea rcx,[rbp+0x2D0]  (rcx = &frame slot [rbp+0x2D0])
}

// Registry entry for the assembled function (this file lifts chunk c07 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c07, "Material::parseBody chunk c07 (0xe872123..0xe87212a)", 0xe870870, chunk_e870870_c07_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe872123..0xe87212a
// Range contains exactly one instruction, which is both first and last:
0xe872123  lea rcx,[rbp+0x2D0]
#endif
