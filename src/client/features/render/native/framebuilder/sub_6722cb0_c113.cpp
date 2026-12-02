// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672775c..0x672776e
// Unit X4.6722cb0.c113 -- chunk 114/207 (RenderChunkFogAlpha draw-builder part 114/207; 18 bytes, three instructions).
// Static inline step function; live state in ChunkState_6722cb0_c113 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c113.h"

namespace native {
namespace framebuilder {

// 0x672775c..0x672776e : RenderChunkFogAlpha draw-builder, chunk 114/207 (18 bytes, three instructions).
// Live-in state at 0x672775c (docs/data/native_chunks/6722cb0.tsv line 114): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads one byte at [rbp+0x80]).
//   0x672775c  cmp byte ptr [rbp+0x80],3   compares the stack byte at [rbp+0x80] with 3
//   0x6727763  je 0x672A1AE                if equal jump to 0x672A1AE (chunk 196 entry)
//   0x6727769  jmp 0x672A1F0               otherwise (unconditional) jump to 0x672A1F0 (chunk 197 entry)
//   State out: all passed live-in registers unchanged; rsp unchanged.
//   One memory read ([rbp+0x80], one byte); no memory write; no call.
//   First instruction of the range: 0x672775c  cmp byte ptr [rbp+0x80],3
//   Last instruction of the range:  0x6727769  jmp 0x672A1F0
static inline void sub_6722cb0_chunk_c113(ChunkState_6722cb0_c113& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rax; (void)rbx; (void)rdi; (void)rsi;

    // 0x672775c..0x672776e
    // 0x672775c  cmp byte ptr [rbp+0x80],3
    const uint8_t fog_alpha = *reinterpret_cast<const uint8_t*>(rbp + kStack_6722cb0_c113_cmp_off);
    // 0x6727763  je 0x672A1AE
    // 0x6727769  jmp 0x672A1F0
    if (fog_alpha == 3) {
        // comparison equal: jump to 0x672A1AE (chunk 196 entry)
    } else {
        // comparison not equal: unconditional jump to 0x672A1F0 (chunk 197 entry)
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672775c..0x672776e; three instructions, no calls):
0x672775c  cmp byte ptr [rbp+0x80],3
0x6727763  je 0x672A1AE
0x6727769  jmp 0x672A1F0
#endif
