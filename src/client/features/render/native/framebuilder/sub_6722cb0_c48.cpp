// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725a8e..0x6725a9b

#include "sub_6722cb0_c48.h"

namespace native {

// 0x6725a8e..0x6725a9b : RenderChunkFogAlpha draw-builder, chunk 48/207 (13 bytes, three instructions).
// Live-in state at 0x6725a8e (docs/data/native_chunks/6722cb0.tsv line 48):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi; rsp is the stack pointer (implicit).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6725a8e  lea rcx,[r15+0x858]      rcx = r15 + 0x858
//   0x6725a95  call 0x6760E60           rax = sub_6760e60(rcx, rdx, r8, r9)
//   0x6725a9a  nop                       // no architectural effect
// State out: r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rax = call result; rcx = r15 + 0x858; rsp unchanged.
// First instruction of the range: 0x6725a8e  lea rcx,[r15+0x858]
// Last instruction of the range: 0x6725a9a  nop
void sub_6722cb0_chunk_c48(ChunkState_6722cb0_c48* s) {
    // 0x6725a8e..0x6725a9b
    // 0x6725a8e  lea rcx,[r15+0x858]
    s->rcx = s->r15 + 0x858;
    // 0x6725a95  call 0x6760E60
    // Callee 0x6760E60 is in the lift set (dossier: 0x6760e60 x32).
    // x64 ABI: rcx=1st, rdx=2nd, r8=3rd, r9=4th arg. rdx, r8, r9 are dead/unspecified at this chunk boundary.
    s->rax = sub_6760e60(s->rcx, 0, 0, 0);
    // 0x6725a9a  nop
    // no architectural effect
}

} // namespace native

// Verbatim instruction quotes for liftcheck
#if 0
0x6725a8e  lea rcx,[r15+0x858]
0x6725a95  call 0x6760E60
0x6725a9a  nop
#endif
