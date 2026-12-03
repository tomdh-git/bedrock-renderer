// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe873303..0xe87332f
// Unit U-EX2.e870870.c28: chunk c28 (part 29/48) -- cold throw block. It zeroes 16 bytes of the
// stack exception object at [rbp+0x348], stores the vtable pointer imageBase()+0xF08E738 at
// [rbp+0x340], and calls the lift-set noreturn throw helper sub_eec6d80 (= _CxxThrowException)
// with rcx = &[rbp+0x340] and rdx = imageBase()+0xFB3B080 (the _ThrowInfo). The callee never
// returns; the nop at 0xe87332e is the last instruction of the range, and the next block starts
// at 0xe87332f (not a fall-through of the call in practice, since the throw does not return).
// state struct: ChunkState_e870870_c28, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c28.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe873303..0xe87332f.
static inline void chunk_e870870_c28_step(ChunkState_e870870_c28* state) {
    ChunkState_e870870_c28& s = *state;

    // 0xe873303..0xe87332f -- chunk c28 body: throw-path object construction + throw.
    // First instruction of the range: 0xe873303  xorps xmm0,xmm0
    // Last instruction of the range:  0xe87332e  nop (range end 0xe87332f exclusive)
    // 0xe873303  xorps xmm0,xmm0            -> xmm0 = 0 (register only; feeds the movups below)
    // 0xe873306  movups [rbp+0x348],xmm0    -> 16 zero bytes at [rbp+0x348..0x358)
    s.local_340.zero08 = 0;   // 0xe873303  xorps xmm0,xmm0 ; 0xe873306  movups [rbp+0x348],xmm0
    s.local_340.zero10 = 0;   // 0xe873306  movups [rbp+0x348],xmm0 (second qword of the xmm0 store)
    // 0xe87330d  lea rax,[0xF08E738]        -> rax = imageBase()+0xF08E738 (vtable of the exception object)
    // 0xe873314  mov [rbp+0x340],rax        -> exception object vtable pointer
    s.local_340.vtable = static_cast<std::uint64_t>(native::imageBase() + e870870_c28::kThrowVtableRva);   // 0xe87330d  lea rax,[0xF08E738] ; 0xe873314  mov [rbp+0x340],rax
    // 0xe87331b  lea rdx,[0xFB3B080]        -> rdx = imageBase()+0xFB3B080 (_ThrowInfo)
    s.rdx_call_arg = native::imageBase() + e870870_c28::kThrowInfoRva;                                    // 0xe87331b  lea rdx,[0xFB3B080]
    // 0xe873322  lea rcx,[rbp+0x340]        -> rcx = &exception object
    s.rcx_call_arg = &s.local_340;                                                                        // 0xe873322  lea rcx,[rbp+0x340]
    // 0xe873329  call 0xEEC6D80             -> _CxxThrowException(exception object, throw info); no return
    native::sub_eec6d80(s.rcx_call_arg, s.rdx_call_arg);   // 0xe873329  call 0xEEC6D80
    // 0xe87332e  nop                        -> last instruction of the range (range end 0xe87332f exclusive)
    ;                                                      // 0xe87332e  nop
}

// Registry entry for the assembled function (this file lifts chunk c28 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c28, "Material::parseBody chunk c28 (0xe873303..0xe87332f)", 0xe870870, chunk_e870870_c28_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe873303..0xe87332f
// Range start 0xe873303, range end 0xe87332f (exclusive).
// First instruction of the range:
0xe873303  xorps xmm0,xmm0
0xe873306  movups [rbp+0x348],xmm0
0xe87330d  lea rax,[0xF08E738]
0xe873314  mov [rbp+0x340],rax
0xe87331b  lea rdx,[0xFB3B080]
0xe873322  lea rcx,[rbp+0x340]
// The call in the range, quoted verbatim:
0xe873329  call 0xEEC6D80
// Last instruction of the range (1 byte; range end 0xe87332f is exclusive):
0xe87332e  nop
#endif
