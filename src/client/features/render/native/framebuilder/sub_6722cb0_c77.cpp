// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726431..0x672643e

#include "sub_6722cb0_c77.h"

namespace native {

void sub_6722cb0_chunk_c77(ChunkState_6722cb0_c77* s) {
    // 0x6726431..0x672643e
    // 0x6726431  mov rcx, r14
    s->rcx = s->r14;
    // 0x6726434  add rcx, 0x60
    s->rcx += 0x60;
    // 0x6726438  call 0x6760E60
    sub_6760e60(s->rcx);
    // 0x672643d  nop
    // no architectural effect
    // State out: r12,r13,r14,r15,rax,rbp,rbx,rdi,rdx,rsi unchanged; rcx = r14 + 0x60; rsp unchanged.
}

} // namespace native

// Verbatim instruction quotes for liftcheck
#if 0
0x6726431  mov rcx,r14
0x6726434  add rcx,0x60
0x6726438  call 0x6760E60
0x672643d  nop
#endif
