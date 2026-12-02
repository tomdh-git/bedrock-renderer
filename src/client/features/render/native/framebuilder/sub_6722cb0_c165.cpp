// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67293b8..0x67293c6
// Unit X4.6722cb0.c165 -- chunk 165/207 (RenderChunkFogAlpha draw-builder part 166/207; 14 bytes, two instructions).
// Static inline step function; live state in ChunkState_6722cb0_c165 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c165.h"

namespace native {
namespace framebuilder {

// 0x67293b8..0x67293c6 : RenderChunkFogAlpha draw-builder, chunk 165/207 (14 bytes, two instructions).
// Live-in state at 0x67293b8 (docs/data/native_chunks/6722cb0.tsv line 166): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs one stack-frame read at [rbp+0x7A0]).
//   0x67293b8  mov r14,[rbp+0x7A0]     r14 = *[rbp+0x7A0]   // 8-byte read of stack slot [rbp+0x7A0] into r14
//   0x67293bf  lea r15,[rbp+0x110]     r15 = rbp + 0x110    // address computation, no memory access
//   State out: r14 = load from [rbp+0x7A0]; r15 = rbp + 0x110; r12,r13,rax,rbp,rbx,rcx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory write, no call, no flags read for a branch inside this chunk.
//   First instruction of the range: 0x67293b8  mov r14,[rbp+0x7A0]   // last instruction of the range: 0x67293bf  lea r15,[rbp+0x110] (ends at 0x67293c6)
static inline void sub_6722cb0_chunk_c165(ChunkState_6722cb0_c165& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)rax; (void)rbp; (void)rbx; (void)rcx; (void)rdi; (void)rdx; (void)rsi;

    // 0x67293b8..0x67293c6
    // 0x67293b8  mov r14,[rbp+0x7A0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x7A0);
    // 0x67293bf  lea r15,[rbp+0x110]
    r15 = rbp + 0x110;

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67293b8..0x67293c6; the range holds two instructions, no calls):
0x67293b8  mov r14,[rbp+0x7A0]
0x67293bf  lea r15,[rbp+0x110]
#endif
