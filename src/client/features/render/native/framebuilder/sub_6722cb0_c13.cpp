// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724a2f..0x6724a43
// Unit U-EX4.6722cb0.c13 -- chunk 14/207 (RenderChunkFogAlpha draw-builder part 14/207; 0x14 bytes, four instructions).
// Static inline step function; live state passed in ChunkState_6722cb0_c13 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c13.h"

namespace native {

// Forward declaration for the chunk step function (defined below).
static inline void sub_6722cb0_chunk_c13(ChunkState_6722cb0_c13* state);

// Boundary wrapper: 0x1EF6F90 is an stl boundary callee (docs/data/native_boundary.tsv line 210).
// The call at 0x6724a3d passes rcx = r14 + 0x8A0, rdx (live-in state), r8 = rbp + 0x6F0, r9 = 0 (dead at
// entry, not live-in at 0x6724a3d per docs/data/native_chunks/6722cb0.tsv line 14); result returns in rax.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_1ef6f90("sub_1ef6f90");

// Registry entry for the assembled function (this file lifts chunk c13 only;
// the full 0x77b4-byte function is assembled from its 207 chunks).
LIFT_FN(sub_6722cb0_c13, "RenderChunkFogAlpha draw-builder chunk 14/207 (0x6724a2f..0x6724a43)", 0x6722cb0, sub_6722cb0_chunk_c13, nullptr);

static inline void sub_6722cb0_chunk_c13(ChunkState_6722cb0_c13* state) {
    ChunkState_6722cb0_c13& s = *state;

    // 0x6724a2f..0x6724a43 -- chunk c13 body: four instructions.
    // First instruction of the range: 0x6724a2f  lea rcx,[r14+0x8A0]
    // Last instruction of the range: 0x6724a42  nop
    // 0x6724a2f  lea rcx,[r14+0x8A0]   rcx = r14 + 0x8A0   // first instruction of the range
    s.rcx = s.r14 + 0x8A0;
    // 0x6724a36  lea r8,[rbp+0x6F0]    r8 = rbp + 0x6F0 (volatile, passed as 3rd call arg)
    uintptr_t r8 = s.rbp + 0x6F0;
    // 0x6724a3d  call 0x1EF6F90   s.rax = sub_1ef6f90(s.rcx, s.rdx, r8, 0)  // boundary stl; r9 dead at entry -> 0; result -> rax
    s.rax = sub_1ef6f90(s.rcx, s.rdx, r8, 0);
    // 0x6724a42  nop   // no architectural effect  -- last instruction of the range
    // State out: rax = call result; rcx = r14 + 0x8A0; r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
    // No memory read, no memory write, one boundary call.
}

} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724a2f..0x6724a43; four instructions, one call):
// First instruction of the range: 0x6724a2f  lea rcx,[r14+0x8A0]
// Last instruction of the range: 0x6724a42  nop
0x6724a2f  lea rcx,[r14+0x8A0]
0x6724a36  lea r8,[rbp+0x6F0]
0x6724a3d  call 0x1EF6F90
0x6724a42  nop
#endif
