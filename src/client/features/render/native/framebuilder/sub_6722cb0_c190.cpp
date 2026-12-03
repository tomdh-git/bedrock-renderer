// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 191/207
// CHUNK 0x6729c25..0x6729c39
// Unit X4.6722cb0.c190 -- chunk 191/207 (RenderChunkFogAlpha draw-builder part 191/207; 20 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c190 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c190.h"

namespace native {
namespace framebuilder {

// 0x6729c25..0x6729c39 : RenderChunkFogAlpha draw-builder, chunk 191/207 (20 bytes, three instructions).
// Live-in state at 0x6729c25 (docs/data/native_chunks/6722cb0.tsv line 191): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; the chunk reads [rbp+0x558] and [rbp+0x818] (both within the slot range).
//   0x6729c25  mov rax,[rbp+0x558]    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x558)
//   0x6729c2c  cmp [rbp+0x818],rax    // sets flags: ZF = ([rbp+0x818] == rax)
//   0x6729c33  jne 0x672A18C          // if (ZF == 0) jump to 0x672a18c (chunk 193); else fall through to 0x6729c39 (chunk 192)
//   State out: rax = [rbp+0x558]; r12,r13,r14,r15,rbp,rbx,rcx,rdi,rdx,rsi unchanged; rsp unchanged.
//   Memory read: [rbp+0x558] (8 bytes), [rbp+0x818] (8 bytes); no memory write, no call.
//   First instruction of the range: 0x6729c25  mov rax,[rbp+0x558]   // last instruction of the range: 0x6729c33  jne 0x672A18C
static inline void sub_6722cb0_chunk_c190(ChunkState_6722cb0_c190& s) {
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
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbp; (void)rbx; (void)rcx; (void)rdi; (void)rdx; (void)rsi;

    // 0x6729c25..0x6729c39
    // 0x6729c25  mov rax,[rbp+0x558]
    rax = *reinterpret_cast<uintptr_t*>(rbp + 0x558);   // 0x6729c25  mov rax,[rbp+0x558]
    // 0x6729c2c  cmp [rbp+0x818],rax
    // 0x6729c33  jne 0x672A18C
    if (*reinterpret_cast<uintptr_t*>(rbp + 0x818) != rax) {
        // branch taken: jump to 0x672a18c (chunk 193)
    } else {
        // branch not taken: fall through to 0x6729c39 (chunk 192)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729c25..0x6729c39; the range holds three instructions, no calls):
0x6729c25  mov rax,[rbp+0x558]
0x6729c2c  cmp [rbp+0x818],rax
0x6729c33  jne 0x672A18C
#endif
