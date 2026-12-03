// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe8731cf..0xe8731fb
// Unit U-EX2.e870870.c21: chunk 22/48 -- throw path at frame slot [rbp+0x340]. It zeroes 16
// bytes at [rbp+0x348] (xorps xmm0 / movups [rbp+0x348],xmm0), stores the vtable pointer
// imageBase()+0xF08E738 at [rbp+0x340], then calls the lift-set noreturn throw helper
// sub_eec6d80 (= _CxxThrowException through the CFG thunk at 0xeec6d80) with rcx = &[rbp+0x340]
// and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never returns; the byte at
// 0xe8731fb starts a separate cold block (same throw pattern at [rbp+0x340], the next tsv row),
// not a fall-through of this call.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c21.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c21_step(ChunkState_e870870_c21* state);

// Registry entry for the assembled function (this file lifts chunk c21 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c21, "Material::parseBody chunk c21 (0xe8731cf..0xe8731fb)", 0xe870870, chunk_e870870_c21_step, nullptr);

static inline void chunk_e870870_c21_step(ChunkState_e870870_c21* state) {
    ChunkState_e870870_c21& s = *state;

    // 0xe8731cf..0xe8731fb -- chunk c21 body: throw-path object construction + throw.
    // 0xe8731cf  xorps xmm0,xmm0       -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe8731d2  movups [rbp+0x348],xmm0 -> 16 zero bytes at [rbp+0x348..0x358)
    s.local_340.zero08 = 0;
    s.local_340.zero10 = 0;
    // 0xe8731d9  lea rax,[0xF08E738]   -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe8731e0  mov [rbp+0x340],rax   -> exception object vtable pointer
    s.local_340.vtable = static_cast<std::uint64_t>(imageBase() + 0xF08E738ull);
    // 0xe8731e7  lea rdx,[0xFB3B080]   -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + 0xFB3B080ull;
    // 0xe8731ee  lea rcx,[rbp+0x340]   -> rcx = &exception object
    s.rcx_call_arg = &s.local_340;
    // 0xe8731f5  call 0xEEC6D80        -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe8731cf..0xe8731fb
// First instruction of the range:
0xe8731cf  xorps xmm0,xmm0
0xe8731d2  movups [rbp+0x348],xmm0
0xe8731d9  lea rax,[0xF08E738]
0xe8731e0  mov [rbp+0x340],rax
0xe8731e7  lea rdx,[0xFB3B080]
0xe8731ee  lea rcx,[rbp+0x340]
// Last instruction of the range (1 byte; range end 0xe8731fb is exclusive):
0xe8731f5  call 0xEEC6D80
0xe8731fa  nop
#endif
