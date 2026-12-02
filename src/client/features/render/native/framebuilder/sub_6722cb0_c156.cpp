// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 156/207
// CHUNK 0x67291b5..0x67291c2
// Unit X4.6722cb0.c155 -- chunk 156/207 (RenderChunkFogAlpha draw-builder part 156/207; 13 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c156 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c156.h"

namespace native {
namespace framebuilder {

// 0x67291b5..0x67291c2 : RenderChunkFogAlpha draw-builder, chunk 156/207 (13 bytes, three instructions).
// Live-in state at 0x67291b5 (docs/data/native_chunks/6722cb0.tsv line 156): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x67291b5  lea rcx,[r14+0x6A8]     rcx = r14 + 0x6A8
//   0x67291bc  call 0x6760E60          rax = sub_6760e60(rcx, rdx, 0, 0)   // callee in lift set (0x6760e60 x32 per dossier); r8/r9 dead at entry -> 0
//   0x67291c1  nop                         no architectural effect
//   State out: rcx = r14 + 0x6A8; rax = call result; r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, one call.
//   First instruction of the range: 0x67291b5  lea rcx,[r14+0x6A8]   // last instruction of the range: 0x67291c1  nop
static inline void sub_6722cb0_chunk_c156(ChunkState_6722cb0_c156& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x67291b5..0x67291c2
    // 0x67291b5  lea rcx,[r14+0x6A8]
    rcx = r14 + 0x6A8;
    // 0x67291bc  call 0x6760E60
    rax = sub_6760e60(rcx, rdx, 0, 0);
    // 0x67291c1  nop  (no architectural effect)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67291b5..0x67291c2; three instructions, one call):
0x67291b5  lea rcx,[r14+0x6A8]
0x67291bc  call 0x6760E60
0x67291c1  nop
#endif
