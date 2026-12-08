// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 156/207
// CHUNK 0x67291b5..0x67291c2
// Unit X4.6722cb0.c155 -- chunk 156/207 (RenderChunkFogAlpha draw-builder part 156/207; 13 bytes, 3 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c155 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c155.h"

namespace native {
namespace framebuilder {

// 0x67291b5..0x67291c2 : RenderChunkFogAlpha draw-builder, chunk 156/207 (13 bytes, 3 instructions).
static inline void sub_6722cb0_chunk_c155(ChunkState_6722cb0_c155& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rcx = s.rcx;
    uintptr_t rax = s.rax;
    (void)r14; (void)rcx; (void)rax;

    // 0x67291b5  lea rcx,[r14+0x6A8]
    rcx = r14 + 0x6A8;
    // 0x67291bc  call 0x6760E60
    using Callee_6760E60_Fn = uintptr_t (*)(uintptr_t);
    rax = reinterpret_cast<Callee_6760E60_Fn>(0x6760e60)(rcx);
    // 0x67291c1  nop
    (void)0;

    s.r14 = r14; s.rcx = rcx; s.rax = rax;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67291b5..0x67291c2; 3 instructions, one call):
0x67291b5  lea rcx,[r14+0x6A8]
0x67291bc  call 0x6760E60
0x67291c1  nop
#endif
