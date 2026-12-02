// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe8733a7..0xe8733ad
// Unit U-EX2.e870870.c34: chunk c34 (part 35/48) -- epilogue range 0xe8733a7..0xe8733ad: one boundary call then a nop.
// state struct: ChunkState_e870870_c34, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c34.h"

namespace native {
namespace boundary {

// sub_75720 (stl boundary, docs/data/native_boundary.tsv line 3). Entry 0x75720:
//   0x75720  sub rsp,0x28
//   0x75724  lea rcx,[0xF5B2C1C]   ; [data_f5b2c1c] "string too long"
//   0x7572b  call 0xEEC5850        ; -> sub_eec5850 (lift)
//   0x75730  int3
// It reloads rcx with the message before any use, never reads rdx, and does not return normally;
// both arguments of the call at 0xe8733a7 are dead at entry. void sub_75720(void*, void*).
Boundary<void, void*, void*> sub_75720("sub_75720");

} // namespace boundary
} // namespace native

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe8733a7..0xe8733ad
static inline void chunk_e870870_c34_step(ChunkState_e870870_c34* state) {
    ChunkState_e870870_c34& s = *state;

    // 0xe8733a7..0xe8733ad -- two instructions, first 0xe8733a7, last 0xe8733ac (range end 0xe8733ad exclusive).
    // 0xe8733a7  call 0x75720   rcx = s.rcx_call_arg (live-in handed over by the preceding chunk);
    //                          rdx = native::imageBase() + 0xFB3B080ull (value loaded by
    //                          0xe873393 lea rdx,[0xFB3B080]); sub_75720 reloads rcx before use and
    //                          never reads rdx: both arguments are dead at entry [V 0x75720..0x7572b].
    // 0xe8733ac  nop            ; no operation, last instruction of the range.
    boundary::sub_75720(s.rcx_call_arg, reinterpret_cast<void*>(native::imageBase() + 0xFB3B080ull));   // 0xe8733a7  call 0x75720
    ;                                                       // 0xe8733ac  nop
}

// Registry entry for the assembled function (this file lifts chunk c34 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c34, "Material::parseBody chunk c34 (0xe8733a7..0xe8733ad)", 0xe870870, chunk_e870870_c34_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe8733a7..0xe8733ad
// First instruction (range start 0xe8733a7): 0xe8733a7  call 0x75720
// Last instruction (range end - 1, 0xe8733ac): 0xe8733ac  nop   (range end 0xe8733ad is exclusive)
0xe8733a7  call 0x75720
0xe8733ac  nop
#endif
