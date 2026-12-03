// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe8730f4..0xe87311f
// Unit U-EX2.e870870.c16: chunk 17/48 -- throw path. It zeroes 16 bytes of a stack exception
// object at [rbp+0x1C8], stores the vtable pointer imageBase()+0xF08E738 at [rbp+0x1C0], and
// calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException) with
// rcx = &[rbp+0x1C0] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never
// returns; the byte at 0xe87311f starts the next (separate) cold block, not a fall-through.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c16.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c16_step(ChunkState_e870870_c16* state);

// Registry entry for the assembled function (this file lifts chunk c16 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c16, "Material::parseBody chunk c16 (0xe8730f4..0xe87311f)", 0xe870870, chunk_e870870_c16_step, nullptr);

static inline void chunk_e870870_c16_step(ChunkState_e870870_c16* state) {
    ChunkState_e870870_c16& s = *state;

    // 0xe8730f4..0xe87311f -- chunk c16 body: throw-path object construction + throw.
    // 0xe8730f4  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe8730f7  movups [rbp+0x1C8],xmm0    -> 16 zero bytes at [rbp+0x1C8..0x1D8)
    s.local_1c0.zero08 = 0;
    s.local_1c0.zero10 = 0;
    // 0xe8730fe  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe873105  mov [rbp+0x1C0],rax        -> exception object vtable pointer
    s.local_1c0.vtable = static_cast<std::uint64_t>(imageBase() + 0xF08E738ull);
    // 0xe87310c  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + 0xFB3B080ull;
    // 0xe873113  lea rcx,[rbp+0x1C0]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_1c0;
    // 0xe87311a  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe8730f4..0xe87311f
// First instruction of the range:
0xe8730f4  xorps xmm0,xmm0
0xe8730f7  movups [rbp+0x1C8],xmm0
0xe8730fe  lea rax,[0xF08E738]
0xe873105  mov [rbp+0x1C0],rax
0xe87310c  lea rdx,[0xFB3B080]
0xe873113  lea rcx,[rbp+0x1C0]
// Last instruction of the range (5 bytes; range end 0xe87311f is exclusive):
0xe87311a  call 0xEEC6D80
#endif
