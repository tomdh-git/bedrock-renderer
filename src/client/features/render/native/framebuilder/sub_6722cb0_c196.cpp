// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a1f0..0x672a210
// Unit X4.6722cb0.c196 -- chunk 197/207 (RenderChunkFogAlpha draw-builder part 197/207; 0x20 bytes, six instructions).
// Static inline step function; live state in ChunkState_6722cb0_c196 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c196.h"

namespace native {
namespace framebuilder {

// 0x672a1f0..0x672a210 : RenderChunkFogAlpha draw-builder, chunk 197/207 (0x20 bytes, six instructions).
// Live-in state at 0x672a1f0 (docs/data/native_chunks/6722cb0.tsv line 197): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; this chunk reads the two 8-byte slots [rbp+0x50] and [rbp+0x58].
// Live-in r14 and r15 are overwritten by the two loads before any use; rax is not touched.
//   0x672a1f0  mov r14,[rbp+0x50]      r14 = [rbp+0x50] (8-byte stack read)
//   0x672a1f4  test r14,r14            // sets ZF if r14 == 0
//   0x672a1f7  je 0x67230B0            // if (r14 == 0) jump to 0x67230B0 (chunk 10 entry), leaving the chunk
//   0x672a1fd  mov r15,[rbp+0x58]      r15 = [rbp+0x58] (8-byte stack read)
//   0x672a201  jmp short 0x672A214     // unconditional jump to 0x672A214 (chunk 199 entry); 0x672a210 is skipped
//   0x672a203  nop [rax+rax]           // multi-byte NOP padding up to 0x672a210; no architectural effect
//   State out on the 0x672a201 path: r14 = [rbp+0x50], r15 = [rbp+0x58];
//     r12,r13,rax,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   State out on the 0x672a1f7 path: r14 = 0; r15 holds its live-in value (load not executed);
//     r12,r13,rax,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No calls, no memory write, no flags consumed after the range.
//   First instruction of the range: 0x672a1f0  mov r14,[rbp+0x50]
//   Last instruction of the range:  0x672a203  nop [rax+rax]   (13 bytes, ends exactly at 0x672a210)
static inline void sub_6722cb0_chunk_c196(ChunkState_6722cb0_c196& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r15; (void)rax; (void)rbx; (void)rdi; (void)rsi;

    // 0x672a1f0..0x672a1f7
    // 0x672a1f0  mov r14,[rbp+0x50]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kSlot_6722cb0_c196_lo);
    // 0x672a1f4  test r14,r14
    // 0x672a1f7  je 0x67230B0
    if (r14 == 0) {
        // branch taken: r14 == 0, continue at 0x67230B0 (chunk 10 entry, outside this range);
        // the second load and the unconditional jump below are not executed on this path.
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x672a1fd..0x672a201
    // 0x672a1fd  mov r15,[rbp+0x58]
    r15 = *reinterpret_cast<uintptr_t*>(rbp + kSlot_6722cb0_c196_hi);
    // 0x672a201  jmp short 0x672A214
    // unconditional: continue at 0x672A214 (chunk 199 entry, outside this range);
    // 0x672a210 (the address right after this range) is not reached from here.

    // 0x672a203  nop [rax+rax] (13 bytes of multi-byte NOP to 0x672a210; no effect).

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a1f0..0x672a210; the range holds six instructions, no calls):
0x672a1f0  mov r14,[rbp+0x50]
0x672a1f4  test r14,r14
0x672a1f7  je 0x67230B0
0x672a1fd  mov r15,[rbp+0x58]
0x672a201  jmp short 0x672A214
0x672a203  nop [rax+rax]
#endif
