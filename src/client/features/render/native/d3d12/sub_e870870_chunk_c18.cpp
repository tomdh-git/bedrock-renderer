// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe87314b..0xe873177
// Unit U-EX2.e870870.c18: chunk c18 (part 19/48) -- stage exception object at frame slot [rbp+0x340], call lift-set callee sub_eec6d80 (noreturn), nop.
// state struct: ChunkState_e870870_c18, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c18.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe87314b..0xe873177
static inline void chunk_e870870_c18_step(ChunkState_e870870_c18* state) {
    ChunkState_e870870_c18& s = *state;

    // 0xe87314b..0xe873177 -- range start 0xe87314b, first instruction:
    // 0xe87314b  xorps xmm0,xmm0
    // last instruction in range: 0xe873176 nop (range end 0xe873177 exclusive).
    //
    // 0xe87314b  xorps xmm0,xmm0                 xmm0 = 0; xmm registers are not part of the modeled state
    // 0xe87314e  movups [rbp+0x348],xmm0         zero 16 bytes at [rbp+0x348..0x358) = local_340[0x08..0x17]
    std::memset(&s.local_340[0x08], 0, 16);   // 0xe87314e  movups [rbp+0x348],xmm0
    // 0xe873155  lea rax,[0xF08E738]             rax = imageBase() + 0xF08E738 (exception-object vtable)
    // 0xe87315c  mov [rbp+0x340],rax             store it at local_340[0x00..0x07] = [rbp+0x340..0x348)
    uint64_t vtablePtr = static_cast<uint64_t>(native::imageBase() + 0xF08E738ull);   // 0xe873155  lea rax,[0xF08E738]
    std::memcpy(&s.local_340[0x00], &vtablePtr, 8);                                   // 0xe87315c  mov [rbp+0x340],rax
    // 0xe873163  lea rdx,[0xFB3B080]             rdx = imageBase() + 0xFB3B080 (throw info)
    // 0xe87316a  lea rcx,[rbp+0x340]             rcx = &s.local_340 (exception object)
    // 0xe873171  call 0xEEC6D80                  lift-set callee sub_eec6d80 (noreturn:
    //                                             jmp qword ptr [0xF9A8A18] -> _CxxThrowException)
    native::sub_eec6d80(&s.local_340[0x00], static_cast<std::uintptr_t>(native::imageBase() + 0xFB3B080ull), 0, 0);   // 0xe873171  call 0xEEC6D80
    // R8/R9 (a2/a3) are dead at this noreturn call: no instruction in 0xe87314b..0xe873177 writes R8/R9,
    // and _CxxThrowException reads only RCX/RDX [V: sub_eec6d80.h]; passed as 0 (dead-argument convention,
    // e.g. sub_eec6d80(excObj, 0xFB3B080ull, 0, 0) at 0x661a3ab).
    // 0xe873176  nop                             no state effect (control never reaches it:
    //                                             sub_eec6d80 never returns)
    ;
}

// Registry entry for the assembled function (this file lifts chunk c18 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c18, "Material::parseBody chunk c18 (0xe87314b..0xe873177)", 0xE870870, chunk_e870870_c18_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87314b..0xe873177 (plain lines for verify_oc/liftcheck)
// Range contains eight instructions; first and last quoted:
//   first: 0xe87314b  xorps xmm0,xmm0
//   last:  0xe873176  nop (range end 0xe873177 exclusive)
0xe87314b  xorps xmm0,xmm0
0xe87314e  movups [rbp+0x348],xmm0
0xe873155  lea rax,[0xF08E738]
0xe87315c  mov [rbp+0x340],rax
0xe873163  lea rdx,[0xFB3B080]
0xe87316a  lea rcx,[rbp+0x340]
0xe873171  call 0xEEC6D80
0xe873176  nop
#endif
