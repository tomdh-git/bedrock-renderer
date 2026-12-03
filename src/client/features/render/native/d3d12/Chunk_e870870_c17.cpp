// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe87311f..0xe87314b
// Unit U-EX2.e870870.c17: chunk c17 (part 18/48) -- epilogue block: zero the string slot at [rbp+0x348],
// install ptr = &data_f08e738 at [rbp+0x340], then call lift callee sub_eec6d80(&slot, imageBase+0xFB3B080).
// state struct: ChunkState_e870870_c17, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e870870_c17.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe87311f..0xe87314b.
static inline void chunk_e870870_c17_step(ChunkState_e870870_c17* state) {
    ChunkState_e870870_c17& s = *state;

    // 0xe87311f..0xe87314b -- epilogue block. First instruction: 0xe87311f xorps xmm0,xmm0.
    // Last instruction: 0xe87314a nop (range end 0xe87314b exclusive).
    // One call in the range: 0xe873145 call 0xEEC6D80 -> native::sub_eec6d80 (lift callee, classified
    // `lift` [V docs/data/native_boundary.tsv line 521]); its return value (rax) is dead at the call site.
    // Live-in [V] plan row 0x0E87311F 0x0E87314B (docs/data/native_chunks/e870870.tsv line 18):
    // r13=this (Material*), rsi=stream (std::istream&), r15d=maxPlatform (u8); r14 = loop index; all
    // preserved across this chunk and untouched by it. Frame [rsp,rsp+0x4a8], rbp=rsp+0x80.

    // 0xe87311f  xorps xmm0,xmm0        -> xmm0 = 0 (transient; consumed by the store below)
    // 0xe873122  movups [rbp+0x348],xmm0   -> 16 zero bytes at frame slot [rbp+0x348..0x357]
    //     (part of the SSO string object modeled by local_340: clears its size field)
    *reinterpret_cast<uint64_t*>(&s.local_340[0x08]) = 0;   // 0xe87311f  xorps xmm0,xmm0 ; 0xe873122  movups [rbp+0x348],xmm0
    *reinterpret_cast<uint64_t*>(&s.local_340[0x10]) = 0;   // 0xe873122  movups [rbp+0x348],xmm0 (second qword of the xmm0 store)

    // 0xe873129  lea rax,[0xF08E738]   ; [data_f08e738]  -> rax = imageBase + 0xF08E738 (address of data symbol data_f08e738)
    // 0xe873130  mov [rbp+0x340],rax   -> ptr field of the slot = &data_f08e738
    *reinterpret_cast<void**>(&s.local_340[0x00]) = reinterpret_cast<void*>(native::imageBase() + 0xF08E738ull);  // 0xe873129  lea rax,[0xF08E738] ; 0xe873130  mov [rbp+0x340],rax

    // 0xe873137  lea rdx,[0xFB3B080]   ; [data_fb3b080]  -> rdx = imageBase + 0xFB3B080 [V; same load shape as 0xe873393 in chunk c34]
    // 0xe87313e  lea rcx,[rbp+0x340]   -> rcx = &s.local_340
    void* const rcx_call_arg = &s.local_340;                                  // 0xe87313e  lea rcx,[rbp+0x340]
    const void* const rdx_call_arg = reinterpret_cast<const void*>(native::imageBase() + 0xFB3B080ull);  // 0xe873137  lea rdx,[0xFB3B080]

    // 0xe873145  call 0xEEC6D80        ; -> sub_eec6d80   (lift callee; rcx = &slot, rdx = imageBase + 0xFB3B080)
    // rax is dead after the call (0xe87314a nop follows; next block overwrites rax before any read)
    native::sub_eec6d80(rcx_call_arg, rdx_call_arg);   // 0xe873145  call 0xEEC6D80
    // 0xe87314a  nop
    ;                                                       // 0xe87314a  nop
}

// Registry entry for the assembled function (this file lifts chunk c17 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c17, "Material::parseBody chunk c17 (0xe87311f..0xe87314b)", 0xe870870, chunk_e870870_c17_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87311f..0xe87314b
// (range start 0xe87311f, range end 0xe87314b exclusive; first instruction 0xe87311f, last instruction 0xe87314a).
0xe87311f  xorps xmm0,xmm0
0xe873122  movups [rbp+0x348],xmm0
0xe873129  lea rax,[0xF08E738]
0xe873130  mov [rbp+0x340],rax
0xe873137  lea rdx,[0xFB3B080]
0xe87313e  lea rcx,[rbp+0x340]
0xe873145  call 0xEEC6D80
0xe87314a  nop
#endif
