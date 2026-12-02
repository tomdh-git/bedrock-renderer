// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67260f9..0x672610d

#include "sub_6722cb0_c65.h"

namespace native {

void sub_6722cb0_chunk_c65(ChunkState_6722cb0_c65* s) {
    // 0x67260f9..0x672610d (four instructions, 0x14 bytes; first instruction of range: 0x67260f9 lea rcx,[r14+0x678]; last instruction of range: 0x672610c nop)
    //   0x67260f9  lea rcx,[r14+0x678]                s->rcx = s->r14 + 0x678   // first call argument: &r14[0x678]; first instruction of the range
    //   0x6726100  lea r8,[rbp+0x564]                 r8 = s->rbp + 0x564       // third call argument; r8 volatile, dead on entry, not in passed state
    //   0x6726107  call 0x1770A70                     s->rax = sub_1770a70(s->rcx, s->rdx, s->rbp + 0x564, 0)  // boundary stl (docs/data/native_boundary.tsv line 200); rdx live-in passed as 2nd arg; r9 dead at entry -> 0; result -> rax
    //   0x672610c  nop                                // no architectural effect                                                         // last instruction of the range
    s->rcx = s->r14 + 0x678;
    s->rax = sub_1770a70(s->rcx, s->rdx, (uintptr_t)(s->rbp + 0x564), 0);
    // 0x672610c nop: no architectural effect
    // State out: rax = call result; rcx = r14 + 0x678 (argument value; caller-saved); r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    // No memory read, no memory write, one boundary call.
}

} // namespace native

// Verbatim instruction quotes for liftcheck
#if 0
0x67260f9  lea rcx,[r14+0x678]
0x6726100  lea r8,[rbp+0x564]
0x6726107  call 0x1770A70
0x672610c  nop
#endif
