// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe8734e1..0xe87350d
// Unit U-EX2.e870870.c42: chunk 43/48 -- throw path targeting frame slot [rbp+0x2D0..0x2E8). It zeroes 16 bytes at [rbp+0x2D8], stores the vtable pointer imageBase()+0xF08E738 at [rbp+0x2D0], and calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException) with rcx = &[rbp+0x2D0] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never returns; 0xe87350d starts the next cold block.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c42.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c42_step(ChunkState_e870870_c42* state);

// Registry entry for the assembled function (this file lifts chunk c42 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c42, "Material::parseBody chunk c42 (0xe8734e1..0xe87350d)", 0xe870870, chunk_e870870_c42_step, nullptr);

static inline void chunk_e870870_c42_step(ChunkState_e870870_c42* state) {
    ChunkState_e870870_c42& s = *state;

    // 0xe8734e1..0xe87350d -- chunk c42 body: throw-path object construction + throw.
    // 0xe8734e1  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe8734e4  movups [rbp+0x2D8],xmm0    -> 16 zero bytes at [rbp+0x2D8..0x2E8)
    s.local_2d0.zero08 = 0;
    s.local_2d0.zero10 = 0;
    // 0xe8734eb  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe8734f2  mov [rbp+0x2D0],rax        -> exception object vtable pointer
    s.local_2d0.vtable = static_cast<std::uint64_t>(imageBase() + 0xF08E738ull);
    // 0xe8734f9  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + 0xFB3B080ull;
    // 0xe873500  lea rcx,[rbp+0x2D0]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_2d0;
    // 0xe873507  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, reinterpret_cast<void*>(s.rdx_call_arg));
    // 0xe87350c  nop                        -> no state effect (unreachable: sub_eec6d80 never returns)
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe8734e1..0xe87350d
// First instruction of the range:
0xe8734e1  xorps xmm0,xmm0
0xe8734e4  movups [rbp+0x2D8],xmm0
0xe8734eb  lea rax,[0xF08E738]
0xe8734f2  mov [rbp+0x2D0],rax
0xe8734f9  lea rdx,[0xFB3B080]
0xe873500  lea rcx,[rbp+0x2D0]
0xe873507  call 0xEEC6D80
// Last instruction of the range (range end 0xe87350d is exclusive):
0xe87350c  nop
#endif