// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe8731a3..0xe8731cf
// Unit U-EX2.e870870.c20: chunk 21/48 -- throw path. It zeroes 16 bytes of a stack exception
// object at [rbp+0x348], stores the vtable pointer imageBase()+0xF08E738 at [rbp+0x340], and
// calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException) with
// rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never
// returns; the byte at 0xe8731cf starts the next (separate) cold block, not a fall-through.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c20.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c20_step(ChunkState_e870870_c20* state);

// Registry entry for the assembled function (this file lifts chunk c20 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c20, "Material::parseBody chunk c20 (0xe8731a3..0xe8731cf)", 0xe870870, chunk_e870870_c20_step, nullptr);

static inline void chunk_e870870_c20_step(ChunkState_e870870_c20* state) {
    ChunkState_e870870_c20& s = *state;

    // 0xe8731a3..0xe8731cf -- chunk c20 body: throw-path object construction + throw.
    // 0xe8731a3  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe8731a6  movups [rbp+0x348],xmm0    -> 16 zero bytes at [rbp+0x348..0x358)
    s.local_340.zero08 = 0;                 // 0xe8731a6  movups [rbp+0x348],xmm0 (first 8 zero bytes)
    s.local_340.zero10 = 0;                 // 0xe8731a6  movups [rbp+0x348],xmm0 (second 8 zero bytes)
    // 0xe8731ad  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe8731b4  mov [rbp+0x340],rax        -> exception object vtable pointer
    s.local_340.vtable = static_cast<std::uint64_t>(imageBase() + 0xF08E738ull);
    // 0xe8731bb  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + 0xFB3B080ull;
    // 0xe8731c2  lea rcx,[rbp+0x340]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_340;
    // 0xe8731c9  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
    // 0xe8731ce  nop                        -> no state effect; control reaches the next chunk at 0xe8731cf
    ;
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe8731a3..0xe8731cf
// First instruction of the range:
0xe8731a3  xorps xmm0,xmm0
0xe8731a6  movups [rbp+0x348],xmm0
0xe8731ad  lea rax,[0xF08E738]
0xe8731b4  mov [rbp+0x340],rax
0xe8731bb  lea rdx,[0xFB3B080]
0xe8731c2  lea rcx,[rbp+0x340]
// Last instruction of the range:
0xe8731c9  call 0xEEC6D80
0xe8731ce  nop
#endif
