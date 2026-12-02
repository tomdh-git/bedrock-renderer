// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726398..0x67263a5

#include "sub_6722cb0_c75.h"

namespace native {

// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6726398 0x67263a5
#if 0
0x6726398  lea rcx,[r14+0x360]
0x672639f  call 0x6760E60
0x67263a4  nop
#endif

extern "C" void sub_6722cb0_chunk_c75(ChunkState_6722cb0_c75* s) {
    // 0x6726398..0x672639f
    // lea rcx,[r14+0x360]
    s->rcx = s->r14 + 0x360;

    // 0x672639f..0x67263a4
    // call 0x6760E60
    // 0x672639f  call 0x6760E60
    s->rax = sub_6760e60(s->rcx);

    // 0x67263a4..0x67263a5
    // nop
    // no architectural effect

    // State out: r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged
    // rax = call result; rcx = r14 + 0x360
    // rsp unchanged (implicit)
}

} // namespace native