// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729104..0x672911b

#include "client/features/render/native/framebuilder/sub_6722cb0_c153.h"

namespace native {
namespace framebuilder {

// 0x6729104..0x672911b : RenderChunkFogAlpha draw-builder, chunk 154/207 (23 bytes, five instructions).
// Live-in state at 0x6729104 (docs/data/native_chunks/6722cb0.tsv line 154): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; saved xmm6-xmm15 at [rbp+0x830 .. rbp+0x8c0].
//   0x6729104  mov rcx,r14                rcx = r14                (first instruction of the range)
//   0x6729107  add rcx,0x588              rcx = r14 + 0x588
//   0x672910e  lea r8,[rbp+0x560]         r8 = rbp + 0x560 (volatile, passed in call)
//   0x6729115  call 0x6765870             sub_6765870(rcx, rdx, r8)  callee in lift set (0x6765870 x3 per dossier)
//   0x672911a  nop                        no architectural effect  (last instruction of the range)
// State out: rcx = r14 + 0x588; rax = call result (per x64 ABI); r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged;
// rsp unchanged. No memory read, no memory write, one direct call to a lift-set callee.
static inline void sub_6722cb0_chunk_c153(ChunkState_6722cb0_c153* s) {
    // 0x6729104..0x672911b
    // 0x6729104  mov rcx,r14
    s->rcx = s->r14;
    // 0x6729107  add rcx,0x588
    s->rcx = s->rcx + 0x588;
    // 0x672910e  lea r8,[rbp+0x560]
    uintptr_t r8 = s->rbp + 0x560;
    // 0x6729115  call 0x6765870
    s->rax = sub_6765870(reinterpret_cast<void*>(s->rcx), reinterpret_cast<void*>(s->rdx), reinterpret_cast<void*>(r8));
    // 0x672911a  nop
    // no architectural effect
}

} // namespace framebuilder
} // namespace native

// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6729104 0x672911b
// (range 0x6729104..0x672911b; five instructions; first = 0x6729104, last = 0x672911a):
#if 0
0x6729104  mov rcx,r14
0x6729107  add rcx,0x588
0x672910e  lea r8,[rbp+0x560]
0x6729115  call 0x6765870
0x672911a  nop
#endif