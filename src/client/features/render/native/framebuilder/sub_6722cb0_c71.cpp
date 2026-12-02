// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67262b5..0x67262c9
// Unit X4.6722cb0.c71 -- chunk 72/207 (RenderChunkFogAlpha draw-builder part 72/207; 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c71 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c71.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x1770a70 is an stl boundary callee (docs/data/native_boundary.tsv line 200).
// The call at 0x67262c3 passes rcx = r15 + 0x678 and r8 = rbp + 0x5A8 as arguments.
// Per x64 Microsoft ABI the first four integer args are rcx, rdx, r8, r9.
// rdx is live into the chunk and forwarded unchanged; r9 is not live (dead) -> 0.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_1770a70("sub_1770a70");

// 0x67262b5..0x67262c9 : RenderChunkFogAlpha draw-builder, chunk 72/207 (20 bytes, four instructions).
// Live-in state at 0x67262b5 (docs/data/native_chunks/6722cb0.tsv line 72): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x67262b5  lea rcx,[r15+0x678]                             rcx = r15 + 0x678
//   0x67262bc  lea r8,[rbp+0x5A8]                              r8 = rbp + 0x5A8 (stack slot, no read)
//   0x67262c3  call 0x1770A70                                  sub_1770a70(rcx, rdx, r8, r9)  // boundary call, stl
//   0x67262c8  nop                                             // no architectural effect
//   State out: rax = return value; rcx = r15 + 0x678 (value before call); r8 = rbp + 0x5A8;
//              r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write (both lea operands are address computations).
//   Call: 0x67262c3  call 0x1770A70 (boundary, verbatim below).
//   First instruction of the range: 0x67262b5  lea rcx,[r15+0x678]   // last instruction of the range: 0x67262c8  nop
static inline void sub_6722cb0_chunk_c71(ChunkState_6722cb0_c71& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rax; (void)rbx; (void)rdi; (void)rsi;

    // 0x67262b5..0x67262c9
    // 0x67262b5  lea rcx,[r15+0x678]
    rcx = r15 + kChunk_6722cb0_c71_rcx_off;
    // 0x67262bc  lea r8,[rbp+0x5A8]
    uintptr_t r8 = rbp + kChunk_6722cb0_c71_r8_off;
    // 0x67262c3  call 0x1770A70
    // rdx is live from prior chunks and forwarded unchanged; r9 is not live (dead).
    rax = sub_1770a70(rcx, rdx, r8, 0);
    // 0x67262c8  nop
    // nop has no architectural effect.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67262b5..0x67262c9):
0x67262b5  lea rcx,[r15+0x678]
0x67262bc  lea r8,[rbp+0x5A8]
0x67262c3  call 0x1770A70
0x67262c8  nop
#endif
