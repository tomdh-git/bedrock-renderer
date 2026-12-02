// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 70/207
// CHUNK 0x6726226..0x672623a
// Unit X4.6722cb0.c69 -- chunk 70/207 (RenderChunkFogAlpha draw-builder; 0x14 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c69 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c69.h"

namespace native {
namespace framebuilder {

// 0x6726226..0x672623a : RenderChunkFogAlpha draw-builder, chunk 70/207 (0x14 bytes, four instructions).
// Live-in state at 0x6726226 (docs/data/native_chunks/6722cb0.tsv line 70): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6726226  lea rcx,[r15+0x690]     rcx = r15 + 0x690   // vector object inside the r15 record, first call argument
//   0x672622d  lea r8,[rbp+0x5A0]      r8  = rbp + 0x5A0   // source value in the stack frame
//   0x6726234  call 0x1EF6F90          rax = boundary::sub_1ef6f90(rcx, rdx, r8, 0)  // stl boundary (native_boundary.tsv line 210); r9 dead at entry -> 0
//   0x6726239  nop                      no architectural effect
//   State out: rax = call result; rcx = r15 + 0x690 (argument value, caller-saved); r8 = rbp + 0x5A0 (argument value, not part of the live-in state);
//   rdx passed unchanged as insert position; r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read/write by the chunk's own instructions; one boundary call.
//   First instruction of the range: 0x6726226  lea rcx,[r15+0x690]   // last instruction of the range: 0x6726239  nop
static inline void sub_6722cb0_chunk_c69(ChunkState_6722cb0_c69& s) {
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

    // 0x6726226..0x672623a
    // 0x6726226  lea rcx,[r15+0x690]
    rcx = r15 + kChunk_6722cb0_c69_self_off;
    // 0x672622d  lea r8,[rbp+0x5A0]
    uintptr_t r8 = rbp + kChunk_6722cb0_c69_src_off;
    // 0x6726234  call 0x1EF6F90
    rax = boundary::sub_1ef6f90(rcx, rdx, r8, 0);
    // 0x6726239  nop  (no architectural effect)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726226..0x672623a; four instructions, one call):
0x6726226  lea rcx,[r15+0x690]
0x672622d  lea r8,[rbp+0x5A0]
0x6726234  call 0x1EF6F90
0x6726239  nop
#endif
