// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729bc0..0x6729bc9
// Unit X4.6722cb0.c186 -- chunk 187/207 (RenderChunkFogAlpha draw-builder part 187/207; 9 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c186 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c186.h"

namespace native {
namespace framebuilder {

// 0x6729bc0..0x6729bc9 : RenderChunkFogAlpha draw-builder, chunk 187/207 (9 bytes, three instructions).
// Live-in state at 0x6729bc0 (docs/data/native_chunks/6722cb0.tsv line 187): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x6729bc0  add r14,0x20     r14 += 0x20
//   0x6729bc4  cmp r14,rdi      // sets ZF if r14 == rdi
//   0x6729bc7  je short 0x6729BE7   // if (r14 == rdi) jump to 0x6729BE7 (chunk 189); else fall through to 0x6729bc9 (chunk 188)
//   State out: r14 = r14 + 0x20; r12,r13,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call.
//   First instruction of the range: 0x6729bc0  add r14,0x20   // last instruction of the range: 0x6729bc7  je short 0x6729BE7
static inline void sub_6722cb0_chunk_c186(ChunkState_6722cb0_c186& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rax; (void)rbp; (void)rbx; (void)rcx; (void)rdx; (void)rsi;

    // 0x6729bc0..0x6729bc9
    // 0x6729bc0  add r14,0x20
    r14 += 0x20;
    // 0x6729bc4  cmp r14,rdi
    // 0x6729bc7  je short 0x6729BE7
    if (r14 == rdi) {
        // branch taken: jump to 0x6729BE7 (chunk 189)
    } else {
        // branch not taken: fall through to 0x6729bc9 (chunk 188)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729bc0..0x6729bc9; the range holds three instructions, no calls):
0x6729bc0  add r14,0x20
0x6729bc4  cmp r14,rdi
0x6729bc7  je short 0x6729BE7
#endif
