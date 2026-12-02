// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD309..0x67AD315

#include "sub_67aa700_c46.h"

namespace native {

// Verbatim instruction quotes for liftcheck --range 0x67aa700 0x67AD309 0x67AD315
#if 0
0x67AD309  mov rdx,0xCBF29CE484222325
0x67AD313  jmp short 0x67AD387
#endif

// 0x67AD309..0x67AD315
// 0x67AD309  mov rdx,0xCBF29CE484222325      rdx = 0xCBF29CE484222325 (FNV-1a 64-bit offset basis)
// 0x67AD313  jmp short 0x67AD387           unconditional jump to loop-tail at 0x67AD387 (chunk 50/50)
//   State in:  r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi,rcx,rdx,r8,r9 (CFG-merged live-in)
//   State out: rdx = 0xCBF29CE484222325; r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi,rcx,r8,r9 unchanged
//   No memory read, no memory write, no call.
//   First instruction of the range: 0x67AD309  mov rdx,0xCBF29CE484222325
//   Last instruction of the range:  0x67AD313  jmp short 0x67AD387
//   Calls in range: none.
static inline void sub_67aa700_chunk_c46(ChunkState_67aa700_c46& s) {
    // 0x67AD309  mov rdx,0xCBF29CE484222325
    s.rdx = 0xCBF29CE484222325ULL;
    // 0x67AD313  jmp short 0x67AD387
    // Control flow transfer handled by driver; no architectural register effect.
}

// Registry entry for this chunk step function
LIFT_FN(sub_67aa700_chunk_c46, "sub_67aa700_chunk_c46", 0x67AD309, native::sub_67aa700_chunk_c46, nullptr);

} // namespace native
