// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe87334f..0xe87337b
// Unit U-EX2.e870870.c32: chunk 33/48 -- throw path. It zeroes 16 bytes of a stack exception
// object at [rbp+0x348], stores the vtable pointer imageBase()+0xF08E738 at [rbp+0x340], and
// calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException) with
// rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never
// returns; the byte at 0xe87337b starts the next (separate) cold block, not a fall-through.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c32.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c32_step(ChunkState_e870870_c32* state);

// Registry entry for the assembled function (this file lifts chunk c32 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c32, "Material::parseBody chunk c32 (0xe87334f..0xe87337b)", 0xe870870, chunk_e870870_c32_step, nullptr);

static inline void chunk_e870870_c32_step(ChunkState_e870870_c32* state) {
    ChunkState_e870870_c32& s = *state;

    // 0xe87334f..0xe87337b -- chunk c32 body: throw-path object construction + throw.
    // 0xe87334f  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe873352  movups [rbp+0x348],xmm0    -> 16 zero bytes at [rbp+0x348..0x358)
    s.local_340.zero08 = 0;
    s.local_340.zero10 = 0;
    // 0xe873359  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe873360  mov [rbp+0x340],rax        -> exception object vtable pointer
    s.local_340.vtable = static_cast<std::uint64_t>(imageBase() + 0xF08E738ull);
    // 0xe873367  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + 0xFB3B080ull;
    // 0xe87336e  lea rcx,[rbp+0x340]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_340;
    // 0xe873375  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
    // 0xe87337a  nop                        -> alignment pad after the noreturn call
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87334f..0xe87337b
// First instruction of the range:
0xe87334f  xorps xmm0,xmm0
0xe873352  movups [rbp+0x348],xmm0
0xe873359  lea rax,[0xF08E738]
0xe873360  mov [rbp+0x340],rax
0xe873367  lea rdx,[0xFB3B080]
0xe87336e  lea rcx,[rbp+0x340]
// The call in the range:
0xe873375  call 0xEEC6D80
// Last instruction of the range (1 byte; range end 0xe87337b is exclusive):
0xe87337a  nop
#endif
