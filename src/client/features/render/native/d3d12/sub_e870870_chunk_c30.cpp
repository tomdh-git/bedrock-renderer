// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe87333c..0xe873349
// Unit U-EX2.e870870.c30: chunk c30 (part 31/48) -- string load + call to sub_eec5850 at epilogue error path.
// state struct: ChunkState_e870870_c30, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c30.h"

namespace native {

// Forward declaration of the lift callee: 0xeec5850 is classified `lift` [V docs/data/native_boundary.tsv line 520].
// It is an indirect jump thunk: 0xeec5850 jmp qword ptr [0xF9A7320] [V]; takes rcx = const char* error string.
void sub_eec5850(const char* msg);

namespace d3d12 {

// Static inline step function for chunk 0xe87333c..0xe873349
static inline void chunk_e870870_c30_step(ChunkState_e870870_c30* state) {
    ChunkState_e870870_c30& s = *state;

    // 0xe87333c..0xe873349 -- range start 0xe87333c, range end 0xe873349 (exclusive);
    // first instruction: 0xe87333c  lea rcx,[0xF5B2BCD]  ("unordered_map/set too long")
    // last instruction:  0xe873348  nop
    // 0xe87333c  lea rcx,[0xF5B2BCD]                           ; "unordered_map/set too long"
    // 0xe873343  call 0xEEC5850
    // 0xe873348  nop
    native::sub_eec5850("unordered_map/set too long");   // 0xe87333c  lea rcx,[0xF5B2BCD] / 0xe873343  call 0xEEC5850
    // 0xe873348  nop  (no-op, falls through to next chunk at 0xe873349)
}

// Registry entry for the assembled function (this file lifts chunk c30 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c30, "Material::parseBody chunk c30 (0xe87333c..0xe873349)", 0xe870870, chunk_e870870_c30_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87333c..0xe873349
// Range start 0xe87333c, range end 0xe873349 (exclusive).
// First instruction: 0xe87333c  lea rcx,[0xF5B2BCD]
// Last instruction:  0xe873348  nop
0xe87333c  lea rcx,[0xF5B2BCD]
0xe873343  call 0xEEC5850
0xe873348  nop
#endif