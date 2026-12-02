// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe871a31..0xe871a36
// Unit U-EX2.e870870.c02: chunk c02 (part 3/48) -- the single call 0xE935700 at the top of the shader-loop iteration.
// state struct: ChunkState_e870870_c02, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c02.h"

namespace native {

// Forward declaration of the lift callee: 0xe935700 is classified `lift` (docs/data/native_boundary.tsv line 505),
// a tail-jump (`0xe935700 jmp 0x392960`) to sub_392960 which takes one pointer argument (rcx) and returns void.
// The call at 0xe871a31 passes rcx = r8 (s.rcx_call_arg); rdx = rax+0x28 is set by the preceding chunk c01 but
// sub_392960 overwrites rdx with rcx and ignores it; the return value (rax) is dead at the call site because
// 0xe871a36 inc r14d follows and nothing reads rax until 0xe871a39 reloads it.
void sub_e935700(void* ptr);

namespace d3d12 {

// Static inline step function for chunk 0xe871a31..0xe871a36
static inline void chunk_e870870_c02_step(ChunkState_e870870_c02* state) {
    ChunkState_e870870_c02& s = *state;

    // 0xe871a31..0xe871a36 -- range contains exactly one instruction, which is both first and last:
    // 0xe871a31  call 0xE935700   (rcx = s.rcx_call_arg = r8 value from chunk c01; rdx = rax+0x28 set by c01
    // but ignored by the callee; return value dead).
    native::sub_e935700(s.rcx_call_arg);   // 0xe871a31  call 0xE935700
}

// Registry entry for the assembled function (this file lifts chunk c02 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c02, "Material::parseBody chunk c02 (0xe871a31..0xe871a36)", 0xe870870, chunk_e870870_c02_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe871a31..0xe871a36
// Range start 0xe871a31, range end 0xe871a36; the range contains one instruction which is both
// the first and the last instruction.
0xe871a31  call 0xE935700
#endif
