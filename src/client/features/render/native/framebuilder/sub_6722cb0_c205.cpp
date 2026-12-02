// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a331..0x672a337
// Unit X4.6722cb0.c204 -- chunk 205/207 (RenderChunkFogAlpha draw-builder part 205/207; 6 bytes, two instructions).
// Static inline step function; live state in ChunkState_6722cb0_c205 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c205.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x1166e0 is a crt boundary callee (docs/data/native_boundary.tsv line 50,
// class crt). rcx/rdx/r8/r9 are dead at 0x672a331 (live-ins are r14,rbp,rbx,rsi only), so the call
// takes no arguments; rax (the call's return) is dead at 0x672a337, so the return is void.
static Boundary<void> sub_1166e0("sub_1166e0");

// 0x672a331..0x672a337 : RenderChunkFogAlpha draw-builder, chunk 205/207 (6 bytes, two instructions).
// Live-in state at 0x672a331 (docs/data/native_chunks/6722cb0.tsv line 205): r14,rbp,rbx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access and no memory access).
//   0x672a331  call 0x1166E0   sub_1166e0();    boundary call, crt, no arguments (rcx/rdx/r8/r9 dead)
//   0x672a336  nop              no architectural effect
//   State out: r14,rbp,rbx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. Call: 0x672a331  call 0x1166E0 (boundary, verbatim below).
//   First instruction of the range: 0x672a331  call 0x1166E0   // last instruction of the range: 0x672a336  nop
static inline void sub_6722cb0_chunk_c205(ChunkState_6722cb0_c205& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;

    // 0x672a331..0x672a337
    // 0x672a331  call 0x1166E0
    sub_1166e0();

    // 0x672a336  nop
    // nop has no architectural effect.

    s.r14 = r14; s.rbp = rbp; s.rbx = rbx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a331..0x672a337; first instruction of the range: 0x672a331 call 0x1166E0; last instruction of the range: 0x672a336 nop):
0x672a331  call 0x1166E0
0x672a336  nop
#endif
