// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729257..0x6729267
// Unit X4.6722cb0.c157 -- chunk 158/207 (RenderChunkFogAlpha draw-builder part 158/207; 16 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c157 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c157.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x5aba6d0 is an stl boundary callee (docs/data/native_boundary.tsv line 278).
// The call at 0x6729261 passes rcx (set from r14), rdx (dead at entry -> 0), r8 (set to rbp + 0x2A0)
// and r9 (dead at entry -> 0). Per x64 Microsoft ABI the first four integer args are rcx, rdx, r8, r9.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_5aba6d0("sub_5aba6d0");

// 0x6729257..0x6729267 : RenderChunkFogAlpha draw-builder, chunk 158/207 (16 bytes, four instructions).
// Live-in state at 0x6729257 (docs/data/native_chunks/6722cb0.tsv line 158): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk addresses [rbp+0x2A0] but does not read or write it).
//   0x6729257  mov rcx,r14                 rcx = r14
//   0x672925a  lea r8,[rbp+0x2A0]          r8 = rbp + 0x2A0
//   0x6729261  call 0x5ABA6D0              rax = sub_5aba6d0(rcx, 0, r8, 0)   // boundary stl; rdx/r9 dead at entry -> 0
//   0x6729266  nop                         no architectural effect
//   State out: rax = call result; rcx = r14; r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, one call.
//   First instruction of the range: 0x6729257  mov rcx,r14   // last instruction of the range: 0x6729266  nop
static inline void sub_6722cb0_chunk_c157(ChunkState_6722cb0_c157& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x6729257..0x6729267
    // 0x6729257  mov rcx,r14
    rcx = r14;
    // 0x672925a  lea r8,[rbp+0x2A0]
    uintptr_t r8 = rbp + kStack_6722cb0_c157_arg_r8_off;
    // 0x6729261  call 0x5ABA6D0
    rax = sub_5aba6d0(rcx, 0, r8, 0);
    // 0x6729266  nop  (no architectural effect)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729257..0x6729267; four instructions, one call):
0x6729257  mov rcx,r14
0x672925a  lea r8,[rbp+0x2A0]
0x6729261  call 0x5ABA6D0
0x6729266  nop
#endif
