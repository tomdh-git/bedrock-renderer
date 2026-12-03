// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody
// CHUNK 0xe87214a..0xe87216f
// Unit U-EX2.e870870.c13: chunk 14/48 -- function epilogue: rax = r14d; restore xmm6/xmm7, rsp, callee-saved regs; ret.
// The step function is `static inline`; the live state is passed in ChunkState_e870870_c13 (documented in
// docs/functions/e870870.md section 'Chunk state', and declared in Chunk_e870870_c13.h).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/Chunk_e870870_c13.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe87214a..0xe87216f.
static inline void chunk_e870870_c13_step(ChunkState_e870870_c13* state) {
    ChunkState_e870870_c13& s = *state;

    // 0xe87214a..0xe87216f -- function epilogue (entered from 0xe8723c4 and 0xe8730e6).
    // First instruction: 0xe87214a mov eax,r14d. Last instruction: 0xe87216e ret (range end 0xe87216f exclusive).
    // No calls in this range.
    // Live-in [V]: r13=this (Material*), rsi=stream (std::istream&), r15d=maxPlatform (u8), r14 = loop index;
    // frame [rsp,rsp+0x4a8], rbp=rsp+0x80.

    // 0xe87214a  mov eax,r14d   -> rax = zero_extend(r14d); parseBody's return value (rax at 0xe87216e ret).
    s.retval = static_cast<uint32_t>(state->r14);   // 0xe87214a  mov eax,r14d
    // 0xe87214d  movaps xmm6,[rbp+0x400]   xmm6 restored from the prologue slot (saved at 0xe870892); callee-saved, not modeled
    // 0xe872154  movaps xmm7,[rbp+0x410]   xmm7 restored from the prologue slot (saved at 0xe87088b); callee-saved, not modeled
    // 0xe87215b  add rsp,0x4A8             deallocate parseBody's frame
    // 0xe872162  pop rbx                   callee-saved restore (caller's value); no modeled-state effect
    // 0xe872163  pop rdi                   callee-saved restore
    // 0xe872164  pop rsi                   restores the entry stream value; state->rsi_stream unchanged
    // 0xe872165  pop r12
    // 0xe872167  pop r13                   restores caller's r13; state->r13_this (this) unchanged
    // 0xe872169  pop r14                   restores caller's r14; loop index already copied to retval above
    // 0xe87216b  pop r15                   callee-saved restore; state->r15d_maxPlatform unchanged
    // 0xe87216d  pop rbp
    // 0xe87216e  ret                       function returns with rax = s.retval; no state effect
}

LIFT_FN(chunk_e870870_c13, "Material::parseBody chunk c13 (0xe87214a..0xe87216f)", 0xe870870, chunk_e870870_c13_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe87214a..0xe87216f
// (range start 0xe87214a, range end 0xe87216f exclusive; first instruction 0xe87214a, last instruction 0xe87216e).
// No calls in this range.
0xe87214a  mov eax,r14d
0xe87214d  movaps xmm6,[rbp+0x400]
0xe872154  movaps xmm7,[rbp+0x410]
0xe87215b  add rsp,0x4A8
0xe872162  pop rbx
0xe872163  pop rdi
0xe872164  pop rsi
0xe872165  pop r12
0xe872167  pop r13
0xe872169  pop r14
0xe87216b  pop r15
0xe87216d  pop rbp
0xe87216e  ret
#endif
