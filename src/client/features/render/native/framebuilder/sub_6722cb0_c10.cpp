// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67230be..0x67230c2
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c10.h"

namespace native {
namespace framebuilder {

// 0x67230be..0x67230c2 : RenderChunkFogAlpha draw-builder, chunk 11/207 (4 bytes, one instruction).
// Live-in state at 0x67230be (docs/data/native_chunks/6722cb0.tsv line 11): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x67230be  add r12,0x58     r12 += 0x58   // advance r12 by one 0x58-byte chunk record
//   State out: r12 = r12 + 0x58; r13,r14,r15,rax,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call, no flags used for a branch inside this chunk.
//   First instruction of the range: 0x67230be  add r12,0x58   // last instruction of the range: 0x67230be  add r12,0x58
static inline void sub_6722cb0_chunk_c10(ChunkState_6722cb0_c10& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r13; (void)r14; (void)r15; (void)rax; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x67230be..0x67230c2
    // 0x67230be  add r12,0x58
    r12 += 0x58;

    s.r12 = r12;
    s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67230be..0x67230c2; the range holds exactly one instruction):
0x67230be  add r12,0x58
#endif
