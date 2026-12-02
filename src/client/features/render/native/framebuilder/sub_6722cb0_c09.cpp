// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67230b0..0x67230be
// Unit X4.6722cb0.c09 -- chunk c09 (part 10/207, RenderChunkFogAlpha draw-builder; 14 bytes, two instructions).
// Static inline step function; live state in ChunkState_6722cb0_c09 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c09.h"

namespace native {
namespace framebuilder {

// 0x67230b0..0x67230be : RenderChunkFogAlpha draw-builder, chunk c09 (part 10/207; 14 bytes, two instructions).
// Live-in state at 0x67230b0 (docs/data/native_chunks/6722cb0.tsv line 10, derived: live-ins at successor 0x67230be are
// r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi; rdi and r15 are defined before first use in this range): r12,r13,r14,rax,rbp,rbx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x67230b0  lea rdi,[rbp+0xA0]     rdi = rbp + 0xA0   // live-out register; address of stack slot [rbp+0xA0]
//   0x67230b7  lea r15,[rbp+0x110]    r15 = rbp + 0x110  // live-out register; address of stack slot [rbp+0x110]
//   State out: rdi = rbp + 0xA0; r15 = rbp + 0x110; r12,r13,r14,rax,rbp,rbx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call, no flags used for a branch inside this chunk.
//   First instruction of the range: 0x67230b0  lea rdi,[rbp+0xA0]   // last instruction of the range: 0x67230b7  lea r15,[rbp+0x110]
static inline void sub_6722cb0_chunk_c09(ChunkState_6722cb0_c09& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)rax; (void)rbx; (void)rsi;

    // 0x67230b0..0x67230be
    // 0x67230b0  lea rdi,[rbp+0xA0]
    uintptr_t rdi = rbp + 0xA0;
    // 0x67230b7  lea r15,[rbp+0x110]
    uintptr_t r15 = rbp + 0x110;
    (void)rdi; (void)r15;   // live-out register values: defined here, consumed by successor chunk c10 at 0x67230be,
                            // not written to this chunk's state struct (not part of the passed state)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67230b0..0x67230be; two instructions, no calls):
0x67230b0  lea rdi,[rbp+0xA0]
0x67230b7  lea r15,[rbp+0x110]
#endif
