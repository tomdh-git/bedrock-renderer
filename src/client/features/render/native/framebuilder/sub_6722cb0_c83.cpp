// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726623..0x6726637
// Unit X4.6722cb0.c83 -- chunk 84/207 (RenderChunkFogAlpha draw-builder part 84/207; 0x14 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c83 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c83.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x1ef6f90 is an stl boundary callee (docs/data/native_boundary.tsv line 210).
// The call at 0x6726631 passes rcx (= r15 + 0x690), rdx (live-in), r8 (= rbp + 0x5A0) and r9.
// Per x64 Microsoft ABI the first four integer args are rcx, rdx, r8, r9. r9 is dead at this point
// (not live-in at 0x6726623, docs/data/native_chunks/6722cb0.tsv line 84), so 0 is passed as its value.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_1ef6f90("sub_1ef6f90");

// 0x6726623..0x6726637 : RenderChunkFogAlpha draw-builder, chunk 84/207 (0x14 bytes, four instructions).
// Live-in state at 0x6726623 (docs/data/native_chunks/6722cb0.tsv line 84): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x6726623  lea rcx,[r15+0x690]        rcx = r15 + 0x690
//   0x672662a  lea r8,[rbp+0x5A0]         r8 = rbp + 0x5A0 (not part of passed state)
//   0x6726631  call 0x1EF6F90             rax = sub_1ef6f90(rcx, rdx, r8, 0)  // boundary call, stl
//   0x6726636  nop                        // no architectural effect
//   State out: rax = call result; rcx = r15 + 0x690 (pre-call value, volatile clobber unknown);
//              r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. Call: 0x6726631  call 0x1EF6F90 (boundary, verbatim below).
//   First instruction of the range: 0x6726623  lea rcx,[r15+0x690]  // last instruction of the range: 0x6726636  nop
static inline void sub_6722cb0_chunk_c83(ChunkState_6722cb0_c83& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // 0x6726623..0x6726637
    // 0x6726623  lea rcx,[r15+0x690]
    rcx = r15 + 0x690;
    // 0x672662a  lea r8,[rbp+0x5A0]
    uintptr_t r8 = rbp + 0x5A0;
    // 0x6726631  call 0x1EF6F90
    rax = sub_1ef6f90(rcx, rdx, r8, 0);
    // 0x6726636  nop
    // nop has no architectural effect.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726623..0x6726637):
0x6726623  lea rcx,[r15+0x690]
0x672662a  lea r8,[rbp+0x5A0]
0x6726631  call 0x1EF6F90
0x6726636  nop
#endif
