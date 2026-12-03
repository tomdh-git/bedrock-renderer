// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe873177..0xe8731a3
// Unit U-EX2.e870870.c19: chunk 20/48 -- cold throw block. It zeroes 16 bytes of a stack
// exception object at [rbp+0x348], stores the vtable pointer imageBase()+0xF08E738 at
// [rbp+0x340], and calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException)
// with rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never
// returns; the nop at 0xe8731a2 is the last byte of the chunk, and the next block starts at
// 0xe8731a3 (not a fall-through of the call in practice, since the throw does not return).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e870870_c19.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void chunk_e870870_c19_step(ChunkState_e870870_c19* state);

// Registry entry for the assembled function (this file lifts chunk c19 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c19, "Material::parseBody chunk c19 (0xe873177..0xe8731a3)", 0xe870870, chunk_e870870_c19_step, nullptr);

static inline void chunk_e870870_c19_step(ChunkState_e870870_c19* state) {
    ChunkState_e870870_c19& s = *state;

    // 0xe873177..0xe8731a3 -- chunk c19 body: throw-path object construction + throw.
    // First instruction of the range: 0xe873177  xorps xmm0,xmm0
    // 0xe873177  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe87317a  movups [rbp+0x348],xmm0    -> 16 zero bytes at [rbp+0x348..0x358)
    s.local_340.zero08 = 0;
    s.local_340.zero10 = 0;
    // 0xe873181  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe873188  mov [rbp+0x340],rax        -> exception object vtable pointer
    s.local_340.vtable = static_cast<std::uint64_t>(imageBase() + e870870_c19::kThrowVtableRva);
    // 0xe87318f  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = imageBase() + e870870_c19::kThrowInfoRva;
    // 0xe873196  lea rcx,[rbp+0x340]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_340;
    // 0xe87319d  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);
    // 0xe8731a2  nop                        -> last instruction of the range (range end 0xe8731a3 exclusive)
}

} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe873177..0xe8731a3
// First instruction of the range:
0xe873177  xorps xmm0,xmm0
0xe87317a  movups [rbp+0x348],xmm0
0xe873181  lea rax,[0xF08E738]
0xe873188  mov [rbp+0x340],rax
0xe87318f  lea rdx,[0xFB3B080]
0xe873196  lea rcx,[rbp+0x340]
// The call in the range, quoted verbatim:
0xe87319d  call 0xEEC6D80
// Last instruction of the range (1 byte; range end 0xe8731a3 is exclusive):
0xe8731a2  nop
#endif
