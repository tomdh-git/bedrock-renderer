// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a198..0x672a1a0
// Unit X4.6722cb0.c193 -- chunk 194/207 (RenderChunkFogAlpha draw-builder part 194/207; 8 bytes, two instructions).
// Static inline step function; live state in ChunkState_6722cb0_c193 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c193.h"

namespace native {
namespace framebuilder {

// 0x672a198..0x672a1a0 : RenderChunkFogAlpha draw-builder, chunk 194/207 (8 bytes, two instructions).
// Live-in state at 0x672a198 (docs/data/native_chunks/6722cb0.tsv line 194): r12,r13,r14,r15,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   rax,rcx,rdx are dead at entry (not live-in). 0x672a198 writes rcx (dead, not part of passed state);
//   0x672a19b is a multi-byte NOP with no architectural effect and no memory access.
//   0x672a198  mov rcx,r15   // rcx = r15 ; rcx not in passed state (dead on entry)
//   0x672a19b  nop [rax+rax] // no architectural effect
//   State out: r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call, no flags used for a branch inside this chunk.
//   First instruction of the range: 0x672a198  mov rcx,r15   // last instruction of the range: 0x672a19b  nop [rax+rax]
static inline void sub_6722cb0_chunk_c193(ChunkState_6722cb0_c193& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x672a198..0x672a1a0
    // 0x672a198  mov rcx,r15        // rcx dead on entry; written value not part of passed state
    {
        uintptr_t rcx = r15;       // rcx = r15
        (void)rcx;
    }
    // 0x672a19b  nop [rax+rax]      // multi-byte NOP; no architectural effect, no memory read/write

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a198..0x672a1a0; no calls in range):
0x672a198  mov rcx,r15
0x672a19b  nop [rax+rax]
#endif
