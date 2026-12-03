// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728b52..0x6728b66
// Unit X4.6722cb0.c139 -- chunk 140/207 (RenderChunkFogAlpha draw-builder part 140/207; 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c139 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c139.h"

namespace native {
namespace framebuilder {

// 0x6728b52..0x6728b66 : RenderChunkFogAlpha draw-builder, chunk 140/207 (20 bytes, four instructions).
// Live-in state at 0x6728b52 (docs/data/native_chunks/6722cb0.tsv line 140): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// This chunk inserts the stack-resident element [rbp+0x6D0] into the vector object at r14+0x750, at the
// position carried in rdx (the chunk does not touch rdx, so it is the inherited live-in value).
//   First instruction of the range: 0x6728b52  lea rcx,[r14+0x750]
//   Last instruction of the range:  0x6728b65  nop
static inline void sub_6722cb0_chunk_c139(ChunkState_6722cb0_c139& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x6728b52..0x6728b59
    // 0x6728b52  lea rcx,[r14+0x750]
    rcx = r14 + kChunk139_vector_off;              // self = address of the vector object (r14 + 0x750)

    // 0x6728b59..0x6728b60
    // 0x6728b59  lea r8,[rbp+0x6D0]
    uintptr_t r8 = rbp + kChunk139_elem_off;       // a2 = address of the source element on the frame

    // 0x6728b60..0x6728b65
    // 0x6728b60  call 0x6760A80
    rax = reinterpret_cast<uintptr_t>(native::helpers::sub_6760a80(
        reinterpret_cast<void*>(rcx),               // rcx = self (vector at r14 + 0x750)
        reinterpret_cast<void*>(rdx),               // rdx = insert position (inherited live-in)
        reinterpret_cast<void*>(r8)));              // r8  = source element [rbp+0x6D0]
    // Return: rax = new end pointer (per helpers/sub_6760a80.h); the call may write the vector
    // object at r14+0x750 and the element storage it owns. rcx/rdx/r8-r11 are caller-saved.

    // 0x6728b65..0x6728b66
    // 0x6728b65  nop
    // no architectural effect

    // State out (docs/data/native_chunks/6722cb0.tsv line 141): rax = call result; rcx = r14 + 0x750
    // (dead after the call, reloaded by the successor chunk at 0x6728b66); rdx passes through.
    // r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728b52..0x6728b66; four instructions, one call):
0x6728b52  lea rcx,[r14+0x750]
0x6728b59  lea r8,[rbp+0x6D0]
0x6728b60  call 0x6760A80
0x6728b65  nop
#endif
