// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726b1a..0x6726b2a
// Unit X4.6722cb0.c101 -- chunk 102/207 (RenderChunkFogAlpha draw-builder part 102/207; 16 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c101 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c101.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x5aba6d0 is an stl boundary callee (docs/data/native_boundary.tsv line 278).
// The call at 0x6726b24 passes rcx (set from r15) and r8 (set to rbp + 0x110) as arguments.
// Per x64 Microsoft ABI the first four integer args are rcx, rdx, r8, r9.
// The chunk sets rcx and r8 explicitly; rdx and r9 are not live at 0x6726b1a (tsv line 102) and are
// written as 0 for the call. The return value is captured in rax.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_5aba6d0("sub_5aba6d0");

// 0x6726b1a..0x6726b2a : RenderChunkFogAlpha draw-builder, chunk 102/207 (16 bytes, four instructions).
// Live-in state at 0x6726b1a (docs/data/native_chunks/6722cb0.tsv line 102): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk accesses no stack memory; rbp+0x110 is an address only).
//   0x6726b1a  mov rcx,r15                                 rcx = r15
//   0x6726b1d  lea r8,[rbp+0x110]                          r8 = rbp + 0x110
//   0x6726b24  call 0x5ABA6D0                              sub_5aba6d0(rcx, rdx, r8, r9)  // boundary call, stl
//   0x6726b29  nop                                          // no architectural effect
//   State out: rax = return value; rcx = r15 (volatile, clobbered by the call);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write.
//   Call: 0x6726b24  call 0x5ABA6D0 (boundary, verbatim below).
//   First instruction of the range: 0x6726b1a  mov rcx,r15   // last instruction of the range: 0x6726b29  nop
static inline void sub_6722cb0_chunk_c101(ChunkState_6722cb0_c101& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // 0x6726b1a..0x6726b2a
    // 0x6726b1a  mov rcx,r15
    rcx = r15;
    // 0x6726b1d  lea r8,[rbp+0x110]
    const uintptr_t r8 = rbp + kStack_6722cb0_c101_arg_r8;
    // 0x6726b24  call 0x5ABA6D0
    rax = sub_5aba6d0(rcx, 0, r8, 0);
    // 0x6726b29  nop
    // nop has no architectural effect.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726b1a..0x6726b2a):
0x6726b1a  mov rcx,r15
0x6726b1d  lea r8,[rbp+0x110]
0x6726b24  call 0x5ABA6D0
0x6726b29  nop
#endif
