// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe873349..0xe87334f
// Unit U-EX2.e870870.c31: chunk 32/48 -- one instruction at 0xe873349, `call 0x75720` (stl boundary,
// noreturn). Entry 0x75720 loads "string too long" into RCX itself and calls sub_eec5850; parseBody
// calls it bare with no argument setup, so the chunk reads no state and writes none.
// Range [0xe873349, 0xe87334f) = one instruction, which is both first and last.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c31.h"

namespace native {
namespace boundary {

// sub_75720 (stl boundary, noreturn): entry 0x75720 loads "string too long", calls sub_eec5850,
// then int3 padding (unreachable). Treated as noreturn everywhere it is called.
// Resolved via Sigs.json anchor "sub_75720" (testbed falls back to imageBase + 0x75720).
Boundary<void> sub_75720("sub_75720");

} // namespace boundary
} // namespace native

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c31_step(ChunkState_e870870_c31* state);

// Registry entry for the assembled function (this file lifts chunk c31 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c31, "Material::parseBody chunk c31 (0xe873349..0xe87334f)", 0xe870870, chunk_e870870_c31_step, nullptr);

static inline void chunk_e870870_c31_step(ChunkState_e870870_c31* state) {
    ChunkState_e870870_c31& s = *state;
    (void)s;  // sub_75720 sets RCX itself ("string too long"); no chunk state is read or written.

    // 0xe873349..0xe87334f -- single instruction; first and last instruction is 0xe873349.
    // 0xe873349  call 0x75720   ; -> sub_75720 (stl boundary, noreturn)
    boundary::sub_75720();   // 0xe873349  call 0x75720
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe873349..0xe87334f
// Range start 0xe873349, range end 0xe87334f; the range contains one instruction which is both
// the first and the last instruction.
0xe873349  call 0x75720
#endif
