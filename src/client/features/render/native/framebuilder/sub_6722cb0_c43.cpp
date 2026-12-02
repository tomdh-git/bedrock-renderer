// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67257d0..0x67257dd
#include "sub_6722cb0_c43.h"

namespace native {

// 0x67257d0..0x67257dd (three instructions, 13 bytes; first instruction of range: 0x67257d0  lea rcx,[r14+0x858]; last instruction of range: 0x67257dc  nop)
void sub_6722cb0_chunk_c43(ChunkState_6722cb0_c43* s) {
    // 0x67257d0..0x67257d7
    //   0x67257d0  lea rcx,[r14+0x858]                rcx = s->r14 + 0x858
    s->rcx = s->r14 + 0x858;

    // 0x67257d7..0x67257dc
    //   0x67257d7  call 0x6760E60                     s->rax = sub_6760e60(s->rcx, 0, 0, 0)
    //   callee in lift set (0x6760e60 x32 per dossier)
    s->rax = sub_6760e60(s->rcx, 0, 0, 0);

    // 0x67257dc..0x67257dd
    //   0x67257dc  nop                                // no architectural effect
    // nop has no effect on state

    // State out: rax = call result; rcx = r14 + 0x858 (volatile, not in passed state after this chunk);
    // r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    // No memory read, no memory write, one call.
}

// Verbatim quotes for liftcheck (plain lines inside #if 0 block):
#if 0
0x67257d0  lea rcx,[r14+0x858]
0x67257d7  call 0x6760E60
0x67257dc  nop
#endif

} // namespace native
