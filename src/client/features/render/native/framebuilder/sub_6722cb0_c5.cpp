// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722e2d..0x6722e34
// Unit X4.6722cb0.c04 -- chunk 5/207 (RenderChunkFogAlpha draw-builder part 5/207; 7 bytes, one instruction).
// Static inline step function; live state in ChunkState_6722cb0_c5 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c5.h"

namespace native {
namespace framebuilder {

// 0x6722e2d..0x6722e34 : RenderChunkFogAlpha draw-builder, chunk 5/207 (7 bytes, one instruction).
// Live-in state at 0x6722e2d (docs/data/native_chunks/6722cb0.tsv line 5): r14,rax,rbp,rbx,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; the chunk writes one stack byte at [rbp+0x7FA] (within the slot range).
//   0x6722e2d  mov byte ptr [rbp+0x7FA],0   *reinterpret_cast<uint8_t*>(rbp + 0x7FA) = 0
//   State out: r14,rax,rbp,rbx,rdx,rsi unchanged; memory [rbp+0x7FA] = 0; rsp unchanged.
//   No register write, no memory read, no call, no flags used for a branch inside this chunk.
//   First instruction of the range: 0x6722e2d  mov byte ptr [rbp+0x7FA],0   // last instruction of the range: 0x6722e2d  mov byte ptr [rbp+0x7FA],0
static inline void sub_6722cb0_chunk_c5(ChunkState_6722cb0_c5& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r14; (void)rax; (void)rbx; (void)rdx; (void)rsi;

    // 0x6722e2d..0x6722e34
    // 0x6722e2d  mov byte ptr [rbp+0x7FA],0
    *reinterpret_cast<uint8_t*>(rbp + 0x7FA) = 0;   // 0x6722e2d  mov byte ptr [rbp+0x7FA],0

    s.r14 = r14; s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6722e2d..0x6722e34; the range holds exactly one instruction, no calls):
0x6722e2d  mov byte ptr [rbp+0x7FA],0
#endif
