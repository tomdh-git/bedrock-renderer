// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672653f..0x6726553
// Unit X4.6722cb0.c81 -- chunk 82/207 (RenderChunkFogAlpha draw-builder part 82/207; 0x14 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c82 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c82.h"

namespace native {
namespace framebuilder {

// 0x672653f..0x6726553 : RenderChunkFogAlpha draw-builder, chunk 82/207 (0x14 bytes, four instructions).
// Live-in state at 0x672653f (docs/data/native_chunks/6722cb0.tsv line 82): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x672653f  lea rcx,[r15+0x630]    rcx = r15 + 0x630   // first call argument: &record at r15+0x630
//   0x6726546  lea r8,[rbp+0x598]     r8 = rbp + 0x598    // volatile, dead on entry; 3rd call argument
//   0x672654d  call 0x14DB710         rax = boundary_sub_14db710(rcx, rdx, r8, 0)  // boundary stl (native_boundary.tsv line 192); r9 dead at entry -> 0; result -> rax
//   0x6726552  nop                        // no architectural effect  // last instruction of the range
//   State out: rax = call result; rcx = r15 + 0x630 (argument value; caller-saved); r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, one boundary call. First instruction of the range: 0x672653f  lea rcx,[r15+0x630]   Last instruction of the range: 0x6726552  nop
static inline void sub_6722cb0_chunk_c82(ChunkState_6722cb0_c82& s) {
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
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rax; (void)rbp; (void)rbx; (void)rcx; (void)rdi; (void)rdx; (void)rsi;

    // 0x672653f..0x6726553
    // 0x672653f  lea rcx,[r15+0x630]
    rcx = r15 + 0x630;
    // 0x6726546  lea r8,[rbp+0x598]   r8 is dead at entry and not part of the passed state
    uintptr_t r8 = rbp + 0x598;
    // 0x672654d  call 0x14DB710
    rax = boundary_sub_14db710(rcx, rdx, r8, 0);
    // 0x6726552  nop
    // no architectural effect

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672653f..0x6726553; four instructions, one call):
0x672653f  lea rcx,[r15+0x630]
0x6726546  lea r8,[rbp+0x598]
0x672654d  call 0x14DB710
0x6726552  nop
#endif
