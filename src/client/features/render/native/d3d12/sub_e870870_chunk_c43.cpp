// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe87350d..0xe873539
// Unit U-EX2.e870870.c43: chunk c43 (part 44/48) -- epilogue range 0xe87350d..0xe873539:
// throw-path object construction at [rbp+0x2D0] + throw.
// state struct: ChunkState_e870870_c43, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c43.h"

namespace native {

// Static inline step function for chunk 0xe87350d..0xe873539
static inline void chunk_e870870_c43_step(ChunkState_e870870_c43* state) {
    ChunkState_e870870_c43& s = *state;

    // 0xe87350d..0xe873539 -- chunk c43 body: throw-path object construction + throw.
    // 0xe87350d  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe873510  movups [rbp+0x2D8],xmm0    -> 16 zero bytes at [rbp+0x2D8..0x2E8)
    s.local_2d0.zero08 = 0;
    s.local_2d0.zero10 = 0;
    // 0xe873517  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe87351e  mov [rbp+0x2D0],rax        -> exception object vtable pointer
    s.local_2d0.vtable = static_cast<std::uint64_t>(imageBase() + 0xF08E738ull);
    // 0xe873525  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + 0xFB3B080ull;
    // 0xe87352c  lea rcx,[rbp+0x2D0]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_2d0;
    // 0xe873533  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
    // 0xe873538  nop                        -> padding (unreachable; callee never returns)
    ;
}

// Registry entry for the assembled function (this file lifts chunk c43 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c43, "Material::parseBody chunk c43 (0xe87350d..0xe873539)", 0xe870870, chunk_e870870_c43_step, nullptr);

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87350d..0xe873539
// First instruction of the range:
0xe87350d  xorps xmm0,xmm0
0xe873510  movups [rbp+0x2D8],xmm0
0xe873517  lea rax,[0xF08E738]
0xe87351e  mov [rbp+0x2D0],rax
0xe873525  lea rdx,[0xFB3B080]
0xe87352c  lea rcx,[rbp+0x2D0]
// Last instruction of the range (5 bytes; range end 0xe873539 is exclusive):
0xe873533  call 0xEEC6D80
0xe873538  nop
#endif
