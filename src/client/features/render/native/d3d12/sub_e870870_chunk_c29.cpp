// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe87332f..0xe87333c
// Unit U-EX2.e870870.c29: chunk c29 (part 30/48) -- epilogue range 0xe87332f..0xe87333c: stores r12 to [rbp+0x338], then calls boundary::sub_75720 (noreturn).
// state struct: ChunkState_e870870_c29, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c29.h"

namespace native {
namespace boundary {

// sub_75720 (stl boundary, docs/data/native_boundary.tsv line 3). Entry 0x75720:
//   0x75720  sub rsp,0x28
//   0x75724  lea rcx,[0xF5B2C1C]   ; [data_f5b2c1c] "string too long"
//   0x7572b  call 0xEEC5850        ; -> sub_eec5850 (lift)
//   0x75730  int3
// It reloads rcx with the message before any use and does not return normally;
// void sub_75720().
Boundary<void> sub_75720("sub_75720");

} // namespace boundary
} // namespace native

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe87332f..0xe87333c
static inline void chunk_e870870_c29_step(ChunkState_e870870_c29* state) {
    ChunkState_e870870_c29& s = *state;

    // 0xe87332f..0xe87333c -- three instructions, first 0xe87332f, last 0xe87333b (range end 0xe87333c exclusive).
    // 0xe87332f  mov [rbp+0x338],r12   ; store r12 (&frame_slot[rbp+0x340]) to [rbp+0x338]
    // 0xe873336  call 0x75720          ; -> sub_75720 (stl boundary, noreturn)
    // 0xe87333b  nop                   ; no operation, last instruction of the range.
    *reinterpret_cast<void**>(s.local_338) = s.r12_frame_340;   // 0xe87332f  mov [rbp+0x338],r12
    boundary::sub_75720();   // 0xe873336  call 0x75720
                             // 0xe87333b  nop
    // control never returns (sub_75720 is noreturn) [V]
}

// Registry entry for the assembled function (this file lifts chunk c29 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c29, "Material::parseBody chunk c29 (0xe87332f..0xe87333c)", 0xe870870, chunk_e870870_c29_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87332f..0xe87333c
// Range start 0xe87332f, range end 0xe87333c (exclusive).
// First instruction: 0xe87332f  mov [rbp+0x338],r12
// Last instruction:  0xe87333b  nop
0xe87332f  mov [rbp+0x338],r12
0xe873336  call 0x75720
0xe87333b  nop
#endif
