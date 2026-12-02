// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729073..0x6729080

#include "client/features/render/native/framebuilder/sub_6722cb0_c151.h"

namespace native {
namespace framebuilder {

// 0x6729073..0x6729080 : RenderChunkFogAlpha draw-builder, chunk 152/207 (13 bytes, three instructions).
// Live-in state at 0x6729073 (docs/data/native_chunks/6722cb0.tsv line 152): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; saved xmm6-xmm15 at [rbp+0x830 .. rbp+0x8c0].
//   0x6729073  lea rcx,[r14+0x2D0]      rcx = r14 + 0x2D0        (first instruction of the range)
//   0x672907a  call 0x6760E60           sub_6760e60(rcx)         callee in lift set (0x6760e60 x32 per dossier)
//   0x672907f  nop                      no architectural effect  (last instruction of the range)
// State out: rcx = r14 + 0x2D0; rax = call result (per x64 ABI); r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged;
// rsp unchanged. No memory read, no memory write, one direct call to a lift-set callee.
static inline void sub_6722cb0_chunk_c151(ChunkState_6722cb0_c151* s) {
    // 0x6729073..0x6729080
    // 0x6729073  lea rcx,[r14+0x2D0]
    s->rcx = s->r14 + 0x2D0;
    // 0x672907a  call 0x6760E60
    sub_6760e60(reinterpret_cast<void*>(s->rcx));
    // rax = return value in rax (per x64 ABI)
    // 0x672907f  nop
    // no architectural effect
}

} // namespace framebuilder
} // namespace native

// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6729073 0x6729080
// (range 0x6729073..0x6729080; three instructions; first = 0x6729073, last = 0x672907f):
#if 0
0x6729073  lea rcx,[r14+0x2D0]
0x672907a  call 0x6760E60
0x672907f  nop
#endif
