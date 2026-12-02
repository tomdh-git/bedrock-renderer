// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6727262..0x6727276
// Unit X4.6722cb0.c110 -- chunk 111/207 (RenderChunkFogAlpha draw-builder part 111/207; 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c110 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c110.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x1EF6F90 is an stl boundary callee (docs/data/native_boundary.tsv line 210).
// The call at 0x6727270 passes rcx = r14 + 0x8A0, rdx (live-in), r8 = rbp + 0x6F8 (set by the chunk)
// and r9 (dead at entry -> 0). Per x64 Microsoft ABI the first four integer args are rcx, rdx, r8, r9.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_1ef6f90("sub_1ef6f90");

// 0x6727262..0x6727276 : RenderChunkFogAlpha draw-builder, chunk 111/207 (20 bytes, four instructions).
// Live-in state at 0x6727262 (docs/data/native_chunks/6722cb0.tsv line 111): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack or memory access).
//   0x6727262  lea rcx,[r14+0x8A0]     rcx = r14 + 0x8A0
//   0x6727269  lea r8,[rbp+0x6F8]      r8 = rbp + 0x6F8   // address of stack slot [rbp+0x6F8] passed as r8
//   0x6727270  call 0x1EF6F90          rax = sub_1ef6f90(rcx, rdx, r8, 0)   // boundary stl; r9 dead at entry -> 0
//   0x6727275  nop                       no architectural effect
//   State out: rax = call result; rcx = r14 + 0x8A0; r8 = rbp + 0x6F8 (volatile, not in passed state);
//   r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, one call.
//   First instruction of the range: 0x6727262  lea rcx,[r14+0x8A0]
//   Last instruction of the range:  0x6727275  nop
static inline void sub_6722cb0_chunk_c110(ChunkState_6722cb0_c110& s) {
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

    // 0x6727262..0x6727276
    // 0x6727262  lea rcx,[r14+0x8A0]
    rcx = r14 + 0x8A0;
    // 0x6727269  lea r8,[rbp+0x6F8]
    uintptr_t r8 = rbp + kStack_6722cb0_c110_arg_r8_off;
    // 0x6727270  call 0x1EF6F90
    rax = sub_1ef6f90(rcx, rdx, r8, 0);
    // 0x6727275  nop  (no architectural effect)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6727262..0x6727276; four instructions, one call):
0x6727262  lea rcx,[r14+0x8A0]
0x6727269  lea r8,[rbp+0x6F8]
0x6727270  call 0x1EF6F90
0x6727275  nop
#endif
