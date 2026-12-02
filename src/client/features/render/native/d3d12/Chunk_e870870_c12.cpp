// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe872147..0xe87214a
// Unit U-EX2.e870870.c12: chunk 13/48 -- loop head, r14d = 0.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e870870_c12.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
void chunk_e870870_c12_step(ChunkState_e870870_c12* state);

// Registry entry for the assembled function (this file lifts chunk c12 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c12, "Material::parseBody chunk c12 (0xe872147..0xe87214a)", 0xe870870, chunk_e870870_c12_step, nullptr);

void chunk_e870870_c12_step(ChunkState_e870870_c12* state) {
    // 0xe872147..0xe87214a -- chunk c12 body: the loop head at 0xe872147
    // (target of back-edges from 0xe872180, 0xe8721b5, 0xe872404)
    // 0xe872147  xor r14d,r14d   -> r14 = 0 (32-bit write zero-extends to 64 bits)
    state->r14 = 0;
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe872147..0xe87214a
// (range start == range end - 3; first and last instruction is 0xe872147).
0xe872147  xor r14d,r14d
#endif
