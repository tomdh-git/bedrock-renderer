// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67268c0..0x67268d4
// Unit X4.6722cb0.c93 -- chunk 94/207 (RenderChunkFogAlpha draw-builder part 94/207; 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c93 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c93.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x14DB710 is an stl boundary callee (docs/data/native_boundary.tsv line 192).
// The call at 0x67268ce passes rcx (set from r15 + 0x630), rdx (live-in at 0x67268c0, not modified by
// this chunk) and r8 (set to rbp + 0x598). Per x64 Microsoft ABI the first three integer args are
// rcx, rdx, r8; the 8-byte result comes back in rax.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_14db710("sub_14db710");

// 0x67268c0..0x67268d4 : RenderChunkFogAlpha draw-builder, chunk 94/207 (20 bytes, four instructions).
// Live-in state at 0x67268c0 (docs/data/native_chunks/6722cb0.tsv line 94): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk forms the addresses [r15+0x630] (from r15, not a stack slot)
// and [rbp+0x598] (a stack address; the chunk itself does not read or write that slot).
//   0x67268c0  lea rcx,[r15+0x630]   rcx = r15 + 0x630
//   0x67268c7  lea r8,[rbp+0x598]    r8 = rbp + 0x598
//   0x67268ce  call 0x14DB710        rax = sub_14db710(rcx, rdx, r8)   // boundary stl; rdx = live-in value
//   0x67268d3  nop                   no architectural effect
//   State out: rax = call result; rcx = r15 + 0x630; r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, one call.
//   First instruction of the range: 0x67268c0  lea rcx,[r15+0x630]   // last instruction of the range: 0x67268d3  nop
static inline void sub_6722cb0_chunk_c93(ChunkState_6722cb0_c93& s) {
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

    // 0x67268c0..0x67268d4
    // 0x67268c0  lea rcx,[r15+0x630]
    rcx = r15 + kStack_6722cb0_c93_arg_rcx_off;
    // 0x67268c7  lea r8,[rbp+0x598]
    uintptr_t r8 = rbp + kStack_6722cb0_c93_arg_r8_off;
    // 0x67268ce  call 0x14DB710
    rax = sub_14db710(rcx, rdx, r8);
    // 0x67268d3  nop  (no architectural effect)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67268c0..0x67268d4; four instructions, one call):
0x67268c0  lea rcx,[r15+0x630]
0x67268c7  lea r8,[rbp+0x598]
0x67268ce  call 0x14DB710
0x67268d3  nop
#endif
