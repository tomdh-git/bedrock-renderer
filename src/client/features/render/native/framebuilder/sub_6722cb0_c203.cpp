// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a325..0x672a32b
// Unit X4.6722cb0.c202 -- chunk 203/207 (RenderChunkFogAlpha draw-builder part 203/207; 6 bytes, two instructions).
// Static inline step function; live state in ChunkState_6722cb0_c203 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c203.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0xb432e0 is a crt boundary callee (docs/data/native_boundary.tsv line 173).
// rcx/rdx/r8/r9 are dead at 0x672a325 so the call takes no arguments.
static Boundary<void> sub_b432e0("sub_b432e0");

// 0x672a325..0x672a32b : RenderChunkFogAlpha draw-builder, chunk 203/207 (6 bytes, two instructions).
// Live-in state at 0x672a325 (docs/data/native_chunks/6722cb0.tsv line 203): r14,rbp,rbx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access and no memory access).
//   rcx,rdx,r8,r9,rax,rdi are dead at 0x672a325.
//   0x672a325  call 0xB432E0   sub_b432e0();      boundary call, crt, no arguments
//   0x672a32a  nop                 no-op
//   State out: r14,rbp,rbx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. Call: 0x672a325  call 0xB432E0 (boundary, verbatim below).
//   First instruction of the range: 0x672a325  call 0xB432E0   // last instruction of the range: 0x672a32a  nop
static inline void sub_6722cb0_chunk_c203(ChunkState_6722cb0_c203& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;

    // 0x672a325..0x672a32b
    // 0x672a325  call 0xB432E0
    sub_b432e0();

    // 0x672a32a  nop
    // nop has no architectural effect.

    s.r14 = r14; s.rbp = rbp; s.rbx = rbx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a325..0x672a32b):
0x672a325  call 0xB432E0
0x672a32a  nop
#endif
