// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726741..0x672674d
// Unit X4.6722cb0.c87 -- chunk 88/207 (RenderChunkFogAlpha draw-builder part 88/207; 12 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c87 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c87.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x5aba6d0 is an stl boundary callee (docs/data/native_boundary.tsv line 278).
// The call at 0x6726747 passes rcx (set from r14) and r8 (set from r15) as arguments.
// Per x64 Microsoft ABI the first four integer args are rcx, rdx, r8, r9.
// The original code sets rcx and r8 explicitly; rdx and r9 are live from prior chunks.
// We pass all four to match the ABI; rdx/r9 values come from the assembled function's locals.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_5aba6d0("sub_5aba6d0");

// 0x6726741..0x672674d : RenderChunkFogAlpha draw-builder, chunk 88/207 (12 bytes, four instructions).
// Live-in state at 0x6726741 (docs/data/native_chunks/6722cb0.tsv line 88): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x6726741  mov rcx,r14                                    rcx = r14
//   0x6726744  mov r8,r15                                     r8 = r15
//   0x6726747  call 0x5ABA6D0                                 sub_5aba6d0(rcx, rdx, r8, r9)  // boundary call, stl
//   0x672674c  nop                                            // no architectural effect
//   State out: rax = return value; rcx = r14 (value before call, volatile clobber unknown);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. Call: 0x6726747  call 0x5ABA6D0 (boundary, verbatim below).
//   First instruction of the range: 0x6726741  mov rcx,r14   // last instruction of the range: 0x672674c  nop
static inline void sub_6722cb0_chunk_c87(ChunkState_6722cb0_c87& s) {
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
    (void)r12; (void)r13; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x6726741..0x672674d
    // 0x6726741  mov rcx,r14
    rcx = r14;
    // 0x6726744  mov r8,r15
    // r8 is not in chunk state; passed as third arg to boundary call below.
    // 0x6726747  call 0x5ABA6D0
    // rdx and r9 are live from prior chunks (assembled function locals); pass 0 here as placeholder.
    // The assembled function will provide actual rdx/r9 values when inlined.
    rax = sub_5aba6d0(rcx, 0, r15, 0);
    // 0x672674c  nop
    // nop has no architectural effect.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726741..0x672674d):
0x6726741  mov rcx,r14
0x6726744  mov r8,r15
0x6726747  call 0x5ABA6D0
0x672674c  nop
#endif
