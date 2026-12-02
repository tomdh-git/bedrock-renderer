// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe87213b..0xe872142
// Unit U-EX2.e870870.c10: chunk 11/48 -- single instruction `0xe87213b lea rcx,[rbp+0x100]`.
// RCX = &local_100 == &frame slot [rbp+0x100] (std::string stack slot); written by this chunk and
// forwarded to chunk c11's `0xe872142 call 0x73150` (stl boundary sub_73150,
// docs/data/native_boundary.tsv line 2). The range ends at 0xe872142 where chunk c11's call
// begins; this chunk contains no calls.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e870870_c10.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c10_step(ChunkState_e870870_c10* state);

// Registry entry for the assembled function (this file lifts chunk c10 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c10, "Material::parseBody chunk c10 (0xe87213b..0xe872142)", 0xe870870, chunk_e870870_c10_step, nullptr);

static inline void chunk_e870870_c10_step(ChunkState_e870870_c10* state) {
    ChunkState_e870870_c10& s = *state;

    // 0xe87213b..0xe872142 -- chunk c10 body: single instruction, first and last is 0xe87213b.
    // 0xe87213b  lea rcx,[rbp+0x100]   -> rcx = &local_100 == &frame slot [rbp+0x100] (SSO string
    //         object; ptr@+0x00, size@+0x10, cap@+0x18). Feeds chunk c11's call 0x73150.
    // r13/rsi/r15d/r14/local_100 are preserved (untouched); rcx is the chunk output.
    s.rcx = &s.local_100;   // 0xe87213b  lea rcx,[rbp+0x100]  (rcx = &frame slot [rbp+0x100])
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87213b..0xe872142
// Range contains exactly one instruction, which is both first and last:
// 0xe87213b  lea rcx,[rbp+0x100]
// No calls in range (the 0xe872142 call 0x73150 belongs to chunk c11).
0xe87213b  lea rcx,[rbp+0x100]
#endif
