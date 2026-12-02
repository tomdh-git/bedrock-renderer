// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67264bf..0x67264cc

#include "sub_6722cb0_c79.h"

namespace native {

void sub_6722cb0_chunk_c79(ChunkState_6722cb0_c79* s) {
    // 0x67264bf..0x67264cc
    // 0x67264bf  lea rcx, [r14+0x810]
    s->rcx = s->r14 + 0x810;
    // 0x67264c6  call 0x6760E60
    // Callee 0x6760E60 in lift set (sub_6760e60), called with rcx = r14+0x810
    s->rax = sub_6760e60(s->rcx);
    // 0x67264cb  nop
    // no architectural effect
    // State out: r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rax = call result; rcx = r14+0x810; rsp unchanged.
}

} // namespace native

// Verbatim instruction quotes for liftcheck
#if 0
0x67264bf  lea rcx,[r14+0x810]
0x67264c6  call 0x6760E60
0x67264cb  nop
#endif