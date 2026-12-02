// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe87212f..0xe87213b
// Unit U-EX2.e870870.c09: chunk c09 (part 10/48) -- 0xe87212f lea rcx,[rbp+0x1C0]; 0xe872136 call 0xBCD3F50 (lift callee sub_bcd3f50).
// state struct: ChunkState_e870870_c09, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c09.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe87212f..0xe87213b
static inline void chunk_e870870_c09_step(ChunkState_e870870_c09* state) {
    ChunkState_e870870_c09& s = *state;

    // 0xe87212f..0xe87213b -- first instruction 0xe87212f lea rcx,[rbp+0x1C0], last instruction in range 0xe872136 call 0xBCD3F50
    // 0xe87212f  lea rcx,[rbp+0x1C0]   -> rcx = &local_1c0 == &frame slot [rbp+0x1C0] (SSO string object; ptr@+0x00, size@+0x10, cap@+0x18)
    // 0xe872136  call 0xBCD3F50        -> native::sub_bcd3f50(rcx) with rcx = s.rcx_call_arg; return value (rax) dead at call site
    // r13/rsi/r15d/r14/local_1c0 are preserved (untouched except rcx_call_arg written); rcx_call_arg is the chunk output.
    s.rcx_call_arg = &s.local_1c0;                 // 0xe87212f  lea rcx,[rbp+0x1C0]  (rcx = &frame slot [rbp+0x1C0])
    native::sub_bcd3f50(s.rcx_call_arg);           // 0xe872136  call 0xBCD3F50
}

// Registry entry for the assembled function (this file lifts chunk c09 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c09, "Material::parseBody chunk c09 (0xe87212f..0xe87213b)", 0xe870870, chunk_e870870_c09_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87212f..0xe87213b
// Range first instruction: 0xe87212f  lea rcx,[rbp+0x1C0]
// Range last instruction:  0xe872136  call 0xBCD3F50
0xe87212f  lea rcx,[rbp+0x1C0]
0xe872136  call 0xBCD3F50
#endif
