// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe871a36..0xe871a39
// Chunk c03 (part 4/48): one instruction at the bottom of the shader loop, inc r14d.
// state struct: ChunkState_e870870_c03, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c03.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe871a36..0xe871a39
static inline void chunk_e870870_c03(ChunkState_e870870_c03* state) {
    ChunkState_e870870_c03& s = *state;

    // 0xe871a36..0xe871a39
    // 0xe871a36  inc r14d
    ++s.r14;                              // 0xe871a36  inc r14d  (32-bit wrap; flags set by inc are not observed in-range)
}

#if 0
// Verbatim instruction quotes for chunk 0xe871a36..0xe871a39 (range contains this single instruction)
0xe871a36  inc r14d
#endif

} // namespace d3d12
} // namespace native
