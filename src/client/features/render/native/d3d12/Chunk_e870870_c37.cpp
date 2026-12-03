// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe873405..0xe873431
// Unit U-EX2.e870870.c37: chunk 38/48 -- throw path. It zeroes 16 bytes of a stack exception
// object at [rbp+0x348], stores the vtable pointer imageBase()+0xF08E738 at [rbp+0x340], and
// calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException) with
// rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never
// returns; the byte at 0xe873431 starts the next (separate) cold block, not a fall-through.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e870870_c37.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c37_step(ChunkState_e870870_c37* state);

// Registry entry for the assembled function (this file lifts chunk c37 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c37, "Material::parseBody chunk c37 (0xe873405..0xe873431)", 0xe870870, chunk_e870870_c37_step, nullptr);

static inline void chunk_e870870_c37_step(ChunkState_e870870_c37* state) {
    ChunkState_e870870_c37& s = *state;

    // 0xe873405..0xe873431 -- chunk c37 body: throw-path object construction + throw.
    // 0xe873405  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe873408  movups [rbp+0x348],xmm0    -> 16 zero bytes at [rbp+0x348..0x358)
    s.local_340.zero08 = 0;
    s.local_340.zero10 = 0;
    // 0xe87340f  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe873416  mov [rbp+0x340],rax        -> exception object vtable pointer
    s.local_340.vtable = static_cast<std::uint64_t>(imageBase() + 0xF08E738ull);
    // 0xe87341d  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + 0xFB3B080ull;
    // 0xe873424  lea rcx,[rbp+0x340]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_340;
    // 0xe87342b  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
    // 0xe873430  nop                        -> no state effect (unreachable: sub_eec6d80 never returns)
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe873405..0xe873431
// First instruction of the range:
0xe873405  xorps xmm0,xmm0
0xe873408  movups [rbp+0x348],xmm0
0xe87340f  lea rax,[0xF08E738]
0xe873416  mov [rbp+0x340],rax
0xe87341d  lea rdx,[0xFB3B080]
0xe873424  lea rcx,[rbp+0x340]
0xe87342b  call 0xEEC6D80
// Last instruction of the range (range end 0xe873431 is exclusive):
0xe873430  nop
#endif
