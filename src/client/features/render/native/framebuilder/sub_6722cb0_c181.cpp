// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729b40..0x6729b49
// Unit X4.6722cb0.c181 -- chunk 182/207 (RenderChunkFogAlpha draw-builder part 182/207; 9 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c181 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c181.h"

namespace native {
namespace framebuilder {

// 0x6729b40..0x6729b49 : RenderChunkFogAlpha draw-builder, chunk 182/207 (9 bytes, three instructions).
// Live-in state at 0x6729b40 (docs/data/native_chunks/6722cb0.tsv line 182): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x6729b40  add r15,0x20     r15 += 0x20
//   0x6729b44  cmp rdi,r15      // sets ZF if rdi == r15
//   0x6729b47  je short 0x6729B68   // if (rdi == r15) jump to 0x6729b68 (end of chunk 183); else fall through to 0x6729b49 (chunk 183)
//   State out: r15 = r15 + 0x20; r12,r13,r14,rax,rbp,rbx,rcx,rdi,rdx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, no call.
//   First instruction of the range: 0x6729b40  add r15,0x20   // last instruction of the range: 0x6729b47  je short 0x6729B68
static inline void sub_6722cb0_chunk_c181(ChunkState_6722cb0_c181& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rax; (void)rbp; (void)rbx; (void)rcx; (void)rdx; (void)rsi;

    // 0x6729b40..0x6729b49
    // 0x6729b40  add r15,0x20
    r15 += 0x20;
    // 0x6729b44  cmp rdi,r15
    // 0x6729b47  je short 0x6729B68
    if (rdi == r15) {
        // branch taken: jump to 0x6729b68 (end of chunk 183)
    } else {
        // branch not taken: fall through to 0x6729b49 (start of chunk 183)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729b40..0x6729b49; the range holds three instructions, no calls):
0x6729b40  add r15,0x20
0x6729b44  cmp rdi,r15
0x6729b47  je short 0x6729B68
#endif
