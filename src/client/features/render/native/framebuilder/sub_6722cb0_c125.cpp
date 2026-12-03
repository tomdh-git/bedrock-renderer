// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728236..0x6728250
// Unit X4.6722cb0.c125 -- chunk 126/207 (RenderChunkFogAlpha draw-builder part 126/207; 26 bytes, seven instructions).
// Static inline step function; live state in ChunkState_6722cb0_c125 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c125.h"

namespace native {
namespace framebuilder {

// 0x6728236..0x6728250 : RenderChunkFogAlpha draw-builder, chunk 126/207 (26 bytes, seven instructions).
// Live-in state at 0x6728236 (docs/data/native_chunks/6722cb0.tsv line 126): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads [rbp+0x7E8]).
//   0x6728236  test r14,r14
//   0x6728239  je short 0x67282B5      // if (r14 == 0) jump to 0x67282B5 (chunk 130); else fall through
//   0x672823b  mov rdi,[rbp+0x7E8]     rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x7E8)
//   0x6728242  cmp r14,rdi             // sets ZF if r14 == rdi
//   0x6728245  jne short 0x6728259     // if (r14 != rdi) jump to 0x6728259 (chunk 127); else fall through
//   0x6728247  jmp short 0x672827E     // jump to 0x672827E (chunk 128)
//   0x6728249  nop [rax]               // no architectural effect
// State out: rdi = [rbp+0x7E8]; r12,r13,r14,r15,rax,rbp,rbx,rcx,rdx,rsi unchanged; rsp unchanged.
// Memory read: [rbp+0x7E8] (8 bytes) at 0x672823b; no memory write; no calls.
// First instruction of the range: 0x6728236  test r14,r14
// Last instruction of the range: 0x6728249  nop [rax]
static inline void sub_6722cb0_chunk_c125(ChunkState_6722cb0_c125& s) {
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

    // 0x6728236..0x6728250
    // 0x6728236  test r14,r14
    // 0x6728239  je short 0x67282B5
    if (r14 == 0) {
        // branch taken: jump to 0x67282B5 (chunk 130)
    } else {
        // branch not taken: fall through to 0x672823b
        // 0x672823b  mov rdi,[rbp+0x7E8]
        rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x7E8);
        // 0x6728242  cmp r14,rdi
        // 0x6728245  jne short 0x6728259
        if (r14 != rdi) {
            // branch taken: jump to 0x6728259 (chunk 127)
        } else {
            // branch not taken: fall through to 0x6728247
            // 0x6728247  jmp short 0x672827E
            // jump to 0x672827E (chunk 128)
        }
        // 0x6728249  nop [rax]   // no architectural effect
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728236..0x6728250; seven instructions, no calls):
0x6728236  test r14,r14
0x6728239  je short 0x67282B5
0x672823b  mov rdi,[rbp+0x7E8]
0x6728242  cmp r14,rdi
0x6728245  jne short 0x6728259
0x6728247  jmp short 0x672827E
0x6728249  nop [rax]
#endif
