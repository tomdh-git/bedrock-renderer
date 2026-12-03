// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe87327f..0xe8732ab
// Unit U-EX2.e870870.c25: chunk 26/48 -- cold throw block. It zeroes 16 bytes of a stack
// exception object at [rbp+0x348], stores the vtable pointer imageBase()+0xF08E738 at
// [rbp+0x340], and calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException)
// with rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never
// returns; the nop at 0xe8732aa is the last byte of the chunk, and the next block starts at
// 0xe8732ab (not a fall-through of the call in practice, since the throw does not return).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e870870_c25.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c25_step(ChunkState_e870870_c25* state);

// Registry entry for the assembled function (this file lifts chunk c25 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c25, "Material::parseBody chunk c25 (0xe87327f..0xe8732ab)", 0xe870870, chunk_e870870_c25_step, nullptr);

static inline void chunk_e870870_c25_step(ChunkState_e870870_c25* state) {
    ChunkState_e870870_c25& s = *state;

    // 0xe87327f..0xe8732ab -- chunk c25 body: throw-path object construction + throw.
    // First instruction of the range: 0xe87327f  xorps xmm0,xmm0
    // 0xe87327f  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe873282  movups [rbp+0x348],xmm0    -> 16 zero bytes at [rbp+0x348..0x358)
    s.local_340.zero08 = 0;
    s.local_340.zero10 = 0;
    // 0xe873289  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe873290  mov [rbp+0x340],rax        -> exception object vtable pointer
    s.local_340.vtable = static_cast<std::uint64_t>(imageBase() + e870870_c25::kThrowVtableRva);
    // 0xe873297  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + e870870_c25::kThrowInfoRva;
    // 0xe87329e  lea rcx,[rbp+0x340]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_340;
    // 0xe8732a5  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
    // 0xe8732aa  nop                        -> last instruction of the range (range end 0xe8732ab exclusive)
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87327f..0xe8732ab
// First instruction of the range:
0xe87327f  xorps xmm0,xmm0
0xe873282  movups [rbp+0x348],xmm0
0xe873289  lea rax,[0xF08E738]
0xe873290  mov [rbp+0x340],rax
0xe873297  lea rdx,[0xFB3B080]
0xe87329e  lea rcx,[rbp+0x340]
// The call in the range, quoted verbatim:
0xe8732a5  call 0xEEC6D80
// Last instruction of the range (1 byte; range end 0xe8732ab is exclusive):
0xe8732aa  nop
#endif
