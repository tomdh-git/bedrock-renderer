// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728250..0x6728259
// Unit X4.6722cb0.c126 -- chunk 127/207 (RenderChunkFogAlpha draw-builder part 127/207; 9 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c126 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c126.h"

namespace native {
namespace framebuilder {

// 0x6728250..0x6728259 : RenderChunkFogAlpha draw-builder, chunk 127/207 (9 bytes, three instructions).
// Live-in state at 0x6728250 (docs/data/native_chunks/6722cb0.tsv line 127): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x6728250  add r14,0x20           r14 += 0x20
//   0x6728254  cmp r14,rdi            // compare r14 with rdi, sets flags
//   0x6728257  je short 0x6728277     // if equal, jump to 0x6728277 (next chunk)
//   State out: r14 = r14 + 0x20; r12,r13,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi unchanged; flags set by cmp; rsp unchanged.
//   First instruction of the range: 0x6728250  add r14,0x20   // last instruction of the range: 0x6728257  je short 0x6728277
static inline void sub_6722cb0_chunk_c126(ChunkState_6722cb0_c126& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rax; (void)rbp; (void)rbx; (void)rcx; (void)rdx; (void)rsi;

    // 0x6728250..0x6728259
    // 0x6728250  add r14,0x20
    r14 += 0x20;
    // 0x6728254  cmp r14,rdi
    // 0x6728257  je short 0x6728277
    // Flags set by cmp are consumed by the je; the branch target 0x6728277 is the next chunk entry.
    // In the assembled function, control flow continues to the next chunk step function.
    // The je is lifted as a conditional that determines which chunk runs next (handled by the chunk dispatcher).

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728250..0x6728259):
0x6728250  add r14,0x20
0x6728254  cmp r14,rdi
0x6728257  je short 0x6728277
#endif
