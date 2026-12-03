// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729ba6..0x6729bc0
// Unit X4.6722cb0.c185 -- chunk 186/207 (RenderChunkFogAlpha draw-builder part 186/207; 26 bytes, seven instructions).
// Static inline step function; live state in ChunkState_6722cb0_c185 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c185.h"

namespace native {
namespace framebuilder {

// 0x6729ba6..0x6729bc0 : RenderChunkFogAlpha draw-builder, chunk 186/207 (26 bytes, seven instructions).
// Live-in state at 0x6729ba6 (docs/data/native_chunks/6722cb0.tsv line 186): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x6729ba6  test r14,r14      // sets ZF from r14
//   0x6729ba9  je short 0x6729C25   // if (r14 == 0) jump to 0x6729C25 (chunk 191); else fall through
//   0x6729bab  mov rdi,[rbp+0x7E8]  rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x7E8)  // 8-byte read of stack slot [rbp+0x7E8]
//   0x6729bb2  cmp r14,rdi      // sets ZF if r14 == rdi
//   0x6729bb5  jne short 0x6729BC9  // if (r14 != rdi) jump to 0x6729BC9 (chunk 188); else fall through
//   0x6729bb7  jmp short 0x6729BEE  // unconditional jump to 0x6729BEE (chunk 190)
//   0x6729bb9  nop [rax]        // no architectural effect
//   State out: rdi = [rbp+0x7E8]; r12,r13,r14,r15,rax,rbp,rbx,rcx,rdx,rsi unchanged; rsp unchanged.
//   Memory read: [rbp+0x7E8] (8 bytes) at 0x6729bab; no memory write; no calls.
//   First instruction of the range: 0x6729ba6  test r14,r14   // last instruction of the range: 0x6729bb9  nop [rax]
static inline void sub_6722cb0_chunk_c185(ChunkState_6722cb0_c185& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rax; (void)rbx; (void)rcx; (void)rdx; (void)rsi;

    // 0x6729ba6..0x6729bc0
    // 0x6729ba6  test r14,r14
    // 0x6729ba9  je short 0x6729C25
    if (r14 == 0) {
        // branch taken: jump to 0x6729C25 (chunk 191)
    } else {
        // 0x6729bab  mov rdi,[rbp+0x7E8]
        rdi = *reinterpret_cast<uintptr_t*>(rbp + 0x7E8);
        // 0x6729bb2  cmp r14,rdi
        // 0x6729bb5  jne short 0x6729BC9
        if (r14 != rdi) {
            // branch taken: jump to 0x6729BC9 (chunk 188)
        } else {
            // 0x6729bb7  jmp short 0x6729BEE
            // unconditional jump to 0x6729BEE (chunk 190)
        }
    }
    // 0x6729bb9  nop [rax]

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729ba6..0x6729bc0; the range holds seven instructions,
// no calls):
0x6729ba6  test r14,r14
0x6729ba9  je short 0x6729C25
0x6729bab  mov rdi,[rbp+0x7E8]
0x6729bb2  cmp r14,rdi
0x6729bb5  jne short 0x6729BC9
0x6729bb7  jmp short 0x6729BEE
0x6729bb9  nop [rax]
#endif
