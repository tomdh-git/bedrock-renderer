// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe872142..0xe872147
// Unit U-EX2.e870870.c11: chunk 12/48 -- one instruction, `0xe872142 call 0x73150` (stl boundary,
// std::string tidy/destructor, void (void* str) in RCX, docs/data/native_boundary.tsv line 2).
// RCX is live-in state (&[rbp+0x100] on the fall-through path from 0xe87213b, &[rbp+0x340] on the
// jump-in path 0xe872399 lea ecx,[rbp+0x340] / jmp 0xe872142); this chunk only forwards it to the
// boundary. The range ends at 0xe872147 (chunk c12's loop head, `xor r14d,r14d`), which this chunk
// does not reach (call 0x73150 does not return within the range).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e870870_c11.h"

namespace native {
namespace boundary {

// sub_73150 (stl boundary): void sub_73150(void* str); std::string tidy/destructor.
// Resolved via Sigs.json anchor "sub_73150" (testbed falls back to imageBase + 0x73150).
Boundary<void, void*> sub_73150("sub_73150");

} // namespace boundary
} // namespace native

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c11_step(ChunkState_e870870_c11* state);

// Registry entry for the assembled function (this file lifts chunk c11 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c11, "Material::parseBody chunk c11 (0xe872142..0xe872147)", 0xe870870, chunk_e870870_c11_step, nullptr);

static inline void chunk_e870870_c11_step(ChunkState_e870870_c11* state) {
    ChunkState_e870870_c11& s = *state;

    // 0xe872142..0xe872147 -- single instruction; first and last instruction is 0xe872142.
    // 0xe872142  call 0x73150   ; -> sub_73150 (stl boundary)
    boundary::sub_73150(s.rcx);   // 0xe872142  call 0x73150
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe872142..0xe872147
// (range start 0xe872142, range end 0xe872147; the range contains one instruction which is both
// the first and the last).
0xe872142  call 0x73150
#endif
