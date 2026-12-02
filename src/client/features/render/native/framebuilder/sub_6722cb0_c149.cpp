// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6728fd1..0x6728fde
// Unit X4.6722cb0.c149 -- chunk 150/207 (RenderChunkFogAlpha draw-builder part 150/207; 13 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c149 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c149.h"

namespace native {
namespace framebuilder {

// 0x6728fd1..0x6728fde : RenderChunkFogAlpha draw-builder, chunk 150/207 (13 bytes, three instructions).
// Live-in state at 0x6728fd1 (docs/data/native_chunks/6722cb0.tsv line 150): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; no stack or memory access in this chunk.
//   0x6728fd1  lea rcx,[r14+0x6A8]     rcx = r14 + 0x6A8
//   0x6728fd8  call 0x6760E60          rax = sub_6760e60(rcx, rdx); callee 0x6760e60 is in the lift set
//   0x6728fdd  nop                     no architectural effect
//   State out: r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rax = call result; rcx = r14 + 0x6A8; rsp unchanged.
//   No memory read, no memory write, one call.
//   First instruction of the range: 0x6728fd1  lea rcx,[r14+0x6A8]   // last instruction of the range: 0x6728fdd  nop
static inline void sub_6722cb0_chunk_c149(ChunkState_6722cb0_c149& s) {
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

    // 0x6728fd1..0x6728fd8
    // 0x6728fd1  lea rcx,[r14+0x6A8]
    rcx = r14 + 0x6A8;   // 0x6728fd1  lea rcx,[r14+0x6A8]

    // 0x6728fd8..0x6728fdd
    // 0x6728fd8  call 0x6760E60
    rax = sub_6760e60(rcx, rdx);   // 0x6728fd8  call 0x6760E60

    // 0x6728fdd..0x6728fde
    // 0x6728fdd  nop  -- no architectural effect

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6728fd1 0x6728fde:
// Range 0x6728fd1..0x6728fde holds exactly three instructions, one call (0x6760E60, in the lift set).
0x6728fd1  lea rcx,[r14+0x6A8]
0x6728fd8  call 0x6760E60
0x6728fdd  nop
#endif
