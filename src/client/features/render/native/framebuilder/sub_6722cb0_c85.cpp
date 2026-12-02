// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 86/207
// CHUNK 0x67266b2..0x67266c6
// Unit X4.6722cb0.c85 -- chunk 86/207 (RenderChunkFogAlpha draw-builder part 86/207; 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c85 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c85.h"

namespace native {
namespace framebuilder {

// 0x67266b2..0x67266c6 : RenderChunkFogAlpha draw-builder, chunk 86/207 (20 bytes, four instructions).
// Live-in state at 0x67266b2 (docs/data/native_chunks/6722cb0.tsv line 86): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access; both lea instructions are
// register-only address computations).
//   r8 and r9 are not live-in (dead at entry); r8 is computed by 0x67266b9 and r9 is passed as 0.
//   0x67266b2  lea rcx,[r14+0x690]   rcx = r14 + 0x690   // first call argument: vector object inside the r14 record
//   0x67266b9  lea r8,[rbp+0x564]    r8 = rbp + 0x564    // third call argument: source value in the stack frame
//   0x67266c0  call 0x1EF6F90        rax = sub_1ef6f90(rcx, rdx, r8, 0); boundary callee, stl (native_boundary.tsv line 210);
//                                       rdx is live-in and consumed as the insert position; r9 dead at entry -> 0
//   0x67266c5  nop                   no architectural effect
//   State out: rax = call result; rcx = r14 + 0x690; r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
//   Memory read: none; memory write: none (the call may read [rbp+0x564] and write the vector at r14+0x690 inside sub_1ef6f90).
//   One call: 0x67266c0  call 0x1EF6F90 (stl boundary, docs/data/native_boundary.tsv line 210).
//   First instruction of the range: 0x67266b2  lea rcx,[r14+0x690]   // last instruction of the range: 0x67266c5  nop

// Boundary wrapper for callee 0x1EF6F90 (stl, docs/data/native_boundary.tsv line 210).
// Resolved via Sigs.json symbol "sub_1ef6f90" through boundaryAddress; signature per the x64 Microsoft ABI:
// uintptr_t(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9).
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_1ef6f90("sub_1ef6f90");

static inline void sub_6722cb0_chunk_c85(ChunkState_6722cb0_c85& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x67266b2..0x67266c6
    // 0x67266b2  lea rcx,[r14+0x690]
    rcx = r14 + kChunk_6722cb0_c85_self_off;
    // 0x67266b9  lea r8,[rbp+0x564]
    uintptr_t r8 = rbp + kChunk_6722cb0_c85_src_off;
    // 0x67266c0  call 0x1EF6F90
    rax = sub_1ef6f90(rcx, rdx, r8, 0);
    // 0x67266c5  nop
    // nop has no architectural effect.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67266b2..0x67266c6; four instructions, one call):
0x67266b2  lea rcx,[r14+0x690]
0x67266b9  lea r8,[rbp+0x564]
0x67266c0  call 0x1EF6F90
0x67266c5  nop
#endif
