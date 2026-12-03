// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe873539..0xe873565
// Unit U-EX2.e870870.c44: chunk c44 (part 45/48) -- epilogue range 0xe873539..0xe873565:
// throw-path object construction at [rbp+0x340] + throw.
// state struct: ChunkState_e870870_c44, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c44.h"

namespace native {

// Static inline step function for chunk 0xe873539..0xe873565
static inline void chunk_e870870_c44_step(ChunkState_e870870_c44* state) {
    ChunkState_e870870_c44& s = *state;

    // 0xe873539..0xe873565 -- chunk c44 body: throw-path object construction + throw.
    // 0xe873539  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe87353c  movups [rbp+0x348],xmm0    -> 16 zero bytes at [rbp+0x348..0x358)
    s.local_340.zero08 = 0;
    s.local_340.zero10 = 0;
    // 0xe873543  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe87354a  mov [rbp+0x340],rax        -> exception object vtable pointer
    s.local_340.vtable = static_cast<std::uint64_t>(imageBase() + 0xF08E738ull);
    // 0xe873551  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + 0xFB3B080ull;
    // 0xe873558  lea rcx,[rbp+0x340]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_340;
    // 0xe87355f  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
    // 0xe873564  nop                        -> padding (unreachable; callee never returns)
    ;
}

// Registry entry for the assembled function (this file lifts chunk c44 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c44, "Material::parseBody chunk c44 (0xe873539..0xe873565)", 0xe870870, chunk_e870870_c44_step, nullptr);

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe873539..0xe873565
// First instruction of the range:
0xe873539  xorps xmm0,xmm0
0xe87353c  movups [rbp+0x348],xmm0
0xe873543  lea rax,[0xF08E738]
0xe87354a  mov [rbp+0x340],rax
0xe873551  lea rdx,[0xFB3B080]
0xe873558  lea rcx,[rbp+0x340]
// Last instruction of the range (5 bytes; range end 0xe873565 is exclusive):
0xe87355f  call 0xEEC6D80
0xe873564  nop
#endif