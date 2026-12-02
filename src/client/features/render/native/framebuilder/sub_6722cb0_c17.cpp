// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724c3b..0x6724c4f
// Unit X4.6722cb0.c17 -- chunk 18/207 (RenderChunkFogAlpha draw-builder part 18/207; 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c17 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c17.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x1ef6f90 is an stl boundary callee (docs/data/native_boundary.tsv line 210).
// The call at 0x6724c49 passes rcx (= r14 + 0x8A0), rdx (live-in at chunk entry), r8 (= rbp + 0x6F8)
// and r9 (dead at chunk entry -> 0). Per x64 Microsoft ABI the first four integer args are rcx, rdx, r8, r9.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_1ef6f90("sub_1ef6f90");

// 0x6724c3b..0x6724c4f : RenderChunkFogAlpha draw-builder, chunk 18/207 (20 bytes, four instructions).
// Live-in state at 0x6724c3b (docs/data/native_chunks/6722cb0.tsv line 18): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (the chunk forms [rbp+0x6F8] in r8 and passes it to the call;
// it performs no stack access and no memory read of its own).
//   0x6724c3b  lea rcx,[r14+0x8A0]   rcx = r14 + 0x8A0
//   0x6724c42  lea r8,[rbp+0x6F8]    r8 = rbp + 0x6F8
//   0x6724c49  call 0x1EF6F90        rax = sub_1ef6f90(rcx, rdx, r8, 0)   // boundary stl; r9 dead at entry -> 0
//   0x6724c4e  nop                     no architectural effect
//   State out: rax = call result; rcx = r14 + 0x8A0; r12,r13,r14,r15,rbp,rbx,rdi,rsi,rdx unchanged; rsp unchanged.
//   No memory read, no memory write, one call.
//   First instruction of the range: 0x6724c3b  lea rcx,[r14+0x8A0]   // last instruction of the range: 0x6724c4e  nop
static inline void sub_6722cb0_chunk_c17(ChunkState_6722cb0_c17& s) {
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

    // 0x6724c3b..0x6724c4f
    // 0x6724c3b  lea rcx,[r14+0x8A0]
    rcx = r14 + 0x8A0;
    // 0x6724c42  lea r8,[rbp+0x6F8]
    uintptr_t r8 = rbp + kStack_6722cb0_c17_arg_r8_off;
    // 0x6724c49  call 0x1EF6F90
    rax = sub_1ef6f90(rcx, rdx, r8, 0);
    // 0x6724c4e  nop  (no architectural effect)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724c3b..0x6724c4f; four instructions, one call):
0x6724c3b  lea rcx,[r14+0x8A0]
0x6724c42  lea r8,[rbp+0x6F8]
0x6724c49  call 0x1EF6F90
0x6724c4e  nop
#endif
