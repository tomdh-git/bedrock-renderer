// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe873431..0xe87345d
// Unit U-EX2.e870870.c38: chunk c38 (part 39/48) -- exception throw path constructing exception object and calling sub_eec6d80.
// state struct: ChunkState_e870870_c38, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c38.h"

namespace native {

// Forward declaration of the lift callee: 0xEEC6D80 is classified `lift` (docs/data/native_boundary.tsv line 521),
// noreturn throw helper (_CxxThrowException via jmp qword ptr [0xF9A8A18]).
// Takes two arguments: rcx = exception object pointer, rdx = _ThrowInfo pointer.
// Never returns.
void sub_eec6d80(void* exceptionObject, void* throwInfo);

namespace d3d12 {

// Static inline step function for chunk 0xe873431..0xe87345d
static inline void chunk_e870870_c38_step(ChunkState_e870870_c38* state) {
    ChunkState_e870870_c38& s = *state;

    // 0xe873431..0xe87345d -- range start 0xe873431, range end 0xe87345d
    // 0xe873431  xorps xmm0,xmm0
    // 0xe873434  movups [rbp+0x348],xmm0
    // Zero the exception object's xmm save area (16 bytes at [rbp+0x348], corresponds to local_340[0x08..0x17])
    *reinterpret_cast<__m128*>(&s.local_340[0x08]) = _mm_setzero_ps();   // 0xe873431  xorps xmm0,xmm0
                                                                         // 0xe873434  movups [rbp+0x348],xmm0

    // 0xe87343b  lea rax,[0xF08E738]
    // 0xe873442  mov [rbp+0x340],rax
    // Store vtable pointer (imageBase()+0xF08E738) at [rbp+0x340], corresponds to local_340[0x00..0x07]
    *reinterpret_cast<void**>(&s.local_340[0x00]) = reinterpret_cast<void*>(imageBase() + 0xF08E738ull);  // 0xe87343b  lea rax,[0xF08E738]
                                                                                                           // 0xe873442  mov [rbp+0x340],rax

    // 0xe873449  lea rdx,[0xFB3B080]
    // Load _ThrowInfo pointer (imageBase()+0xFB3B080) into rdx
    s.rdx_call_arg = reinterpret_cast<void*>(imageBase() + 0xFB3B080ull);  // 0xe873449  lea rdx,[0xFB3B080]

    // 0xe873450  lea rcx,[rbp+0x340]
    // rcx = address of exception object at [rbp+0x340]
    s.rcx_call_arg = &s.local_340[0x00];  // 0xe873450  lea rcx,[rbp+0x340]

    // 0xe873457  call 0xEEC6D80
    // 0xe87345c  nop
    // Call noreturn throw helper sub_eec6d80 (lift callee, classified lift in native_boundary.tsv line 521)
    // Arguments: rcx = exception object, rdx = _ThrowInfo
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);   // 0xe873457  call 0xEEC6D80
    // 0xe87345c  nop  (never reached; sub_eec6d80 is noreturn)
}

// Registry entry for the assembled function (this file lifts chunk c38 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c38, "Material::parseBody chunk c38 (0xe873431..0xe87345d)", 0xe870870, chunk_e870870_c38_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe873431..0xe87345d
// Range start 0xe873431, range end 0xe87345d
0xe873431  xorps xmm0,xmm0
0xe873434  movups [rbp+0x348],xmm0
0xe87343b  lea rax,[0xF08E738]
0xe873442  mov [rbp+0x340],rax
0xe873449  lea rdx,[0xFB3B080]
0xe873450  lea rcx,[rbp+0x340]
0xe873457  call 0xEEC6D80
0xe87345c  nop
#endif
