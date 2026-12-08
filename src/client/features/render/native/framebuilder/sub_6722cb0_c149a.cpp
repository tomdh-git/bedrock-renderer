// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6728fd1..0x6728fde
// Unit X4.6722cb0.c149 -- chunk (RenderChunkFogAlpha draw-builder part 149/207; 13 bytes, 3 instructions, 1 call).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c149.h"

namespace native {
namespace framebuilder {

// 0x6728fd1..0x6728fde
static inline void sub_6722cb0_chunk_c149(ChunkState_6722cb0_c149& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rcx = s.rcx;
    uintptr_t rax = s.rax;
    (void)rcx; (void)rax;

    // 0x6728fd1  lea rcx,[r14+0x6A8]
    rcx = r14 + 0x6A8;
    // 0x6728fd8  call 0x6760E60
    // call target: sub_6760e60
    rax = reinterpret_cast<uintptr_t (*)(uintptr_t)>(0x6760E60)(rcx);
    // 0x6728fdd  nop

    s.rcx = rcx;
    s.rax = rax;
    s.r14 = r14;
}

} // namespace framebuilder
} // namespace native

#if 0
0x6728fd1  lea rcx,[r14+0x6A8]
0x6728fd8  call 0x6760E60
0x6728fdd  nop
#endif
