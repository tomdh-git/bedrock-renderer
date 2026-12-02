// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a210..0x672a214
// Unit X4.6722cb0.c197 -- chunk 198/207 (RenderChunkFogAlpha draw-builder part 198/207; 4 bytes, one instruction).
// Static inline step function; live state in ChunkState_6722cb0_c198 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c198.h"

namespace native {
namespace framebuilder {

// 0x672a210..0x672a214 : RenderChunkFogAlpha draw-builder, chunk 198/207 (4 bytes, one instruction).
// Live-in state at 0x672a210 (docs/data/native_chunks/6722cb0.tsv line 198): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x672a210  add r14,0x28     r14 += 0x28
//   State out: r14 = r14 + 0x28; r12,r13,r15,rax,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call, no flags used for a branch inside this chunk.
//   First instruction of the range: 0x672a210  add r14,0x28   // last instruction of the range: 0x672a210  add r14,0x28
static inline void sub_6722cb0_chunk_c198(ChunkState_6722cb0_c198& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r15; (void)rax; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x672a210..0x672a214
    // 0x672a210  add r14,0x28
    r14 += 0x28;

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a210..0x672a214; the range holds exactly one instruction, no calls):
0x672a210  add r14,0x28
#endif
