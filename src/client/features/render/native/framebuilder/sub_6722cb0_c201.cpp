// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a30f..0x672a315
// Unit X4.6722cb0.c200 -- chunk 201/207 (RenderChunkFogAlpha draw-builder part 201/207; 6 bytes, two instructions).
// Static inline step function; live state in ChunkState_6722cb0_c201 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c201.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x78ed0 is a crt boundary callee (docs/data/native_boundary.tsv line 11),
// noreturn (0x78ed0 sub rsp,0x28 / 0x78ed4 call qword ptr [0xF9A8CF0] / 0x78eda int3).
// rcx is dead at 0x672a30f so the call takes no arguments.
static Boundary<void> sub_78ed0("sub_78ed0");

// 0x672a30f..0x672a315 : RenderChunkFogAlpha draw-builder, chunk 201/207 (6 bytes, two instructions).
// Live-in state at 0x672a30f (docs/data/native_chunks/6722cb0.tsv line 201): r14,r15,rbp,rbx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   rcx,rdx,r8,r9,rax,rdi are dead at 0x672a30f (unreachable dead code after 0x672a30e ret).
//   0x672a30f  call 0x78ED0       sub_78ed0();      boundary call, crt, noreturn, no arguments
//   0x672a314  nop                 no-op
//   State out: r14,r15,rbp,rbx,rsi unchanged; rsp unchanged.
//   No memory read, no memory write. Call: 0x672a30f  call 0x78ED0 (boundary, verbatim below).
//   First instruction of the range: 0x672a30f  call 0x78ED0   // last instruction of the range: 0x672a314  nop
static inline void sub_6722cb0_chunk_c201(ChunkState_6722cb0_c201& s) {
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;

    // 0x672a30f..0x672a315
    // 0x672a30f  call 0x78ED0
    sub_78ed0();

    // 0x672a314  nop
    // nop has no architectural effect.

    s.r14 = r14; s.r15 = r15; s.rbp = rbp; s.rbx = rbx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a30f..0x672a315):
0x672a30f  call 0x78ED0
0x672a314  nop
#endif
