// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729475..0x6729489
// Unit X4.6722cb0.c172 -- chunk 173/207 (RenderChunkFogAlpha draw-builder part 173/207; 20 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c172 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c172.h"

namespace native {
namespace framebuilder {

// 0x6729475..0x6729489 : RenderChunkFogAlpha draw-builder, chunk 173/207 (20 bytes, three instructions).
// Live-in state at 0x6729475 (docs/data/native_chunks/6722cb0.tsv line 173): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. The chunk reads stack slot [rbp+0x558] into rax and compares stack slot
// [rbp+0x818] with rax; performs no memory write and makes no call.
//   0x6729475  mov rax,[rbp+0x558]     rax = *reinterpret_cast<uintptr_t*>(rbp + 0x558)
//   0x672947c  cmp [rbp+0x818],rax     flags from [rbp+0x818] - rax   // ZF=1 iff equal
//   0x6729483  jne 0x6729952           if (!ZF) jump to 0x6729952 (chunk 175); else fall through to 0x6729489 (chunk 174)
//   State out: rax = [rbp+0x558]; flags set by the cmp (dead at chunk exit, consumed by the jump);
//   r12,r13,r14,r15,rbp,rbx,rcx,rdi,rdx,rsi unchanged; rsp unchanged. No memory write, no call.
//   First instruction of the range: 0x6729475  mov rax,[rbp+0x558]   // last instruction of the range: 0x6729483  jne 0x6729952
static inline void sub_6722cb0_chunk_c172(ChunkState_6722cb0_c172& s) {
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
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rcx; (void)rdi; (void)rdx; (void)rsi;

    // 0x6729475..0x6729489
    // 0x6729475  mov rax,[rbp+0x558]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x558);   // 0x6729475  mov rax,[rbp+0x558]
    // 0x672947c  cmp [rbp+0x818],rax ; 0x6729483  jne 0x6729952
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x818) != rax) {
        // branch taken: jump to 0x6729952 (chunk 175/207)
    } else {
        // branch not taken: fall through to 0x6729489 (chunk 174/207)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729475..0x6729489; three instructions, no calls):
0x6729475  mov rax,[rbp+0x558]
0x672947c  cmp [rbp+0x818],rax
0x6729483  jne 0x6729952
#endif
