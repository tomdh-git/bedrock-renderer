// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6729b68..0x6729b76
// Unit X4.6722cb0.c183 -- chunk 184/207 (RenderChunkFogAlpha draw-builder part 184/207; 14 bytes, two instructions).
// Static inline step function; live state in ChunkState_6722cb0_c184 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c184.h"

namespace native {
namespace framebuilder {

// 0x6729b68..0x6729b76 : RenderChunkFogAlpha draw-builder, chunk 184/207 (14 bytes, two instructions).
// Live-in state at 0x6729b68 (docs/data/native_chunks/6722cb0.tsv line 184): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk reads [rbp+0x7A0] and forms rbp+0x110).
//   0x6729b68  mov r14,[rbp+0x7A0]     r14 = *(uintptr_t*)(rbp + 0x7A0)   // 8-byte frame-slot read
//   0x6729b6f  lea r15,[rbp+0x110]     r15 = rbp + 0x110                 // address of frame sub-object at [rbp+0x110]
//   State out: r14 = [rbp+0x7A0]; r15 = rbp + 0x110; r12,r13,rax,rbp,rbx,rcx,rdi,rdx,rsi unchanged; rsp unchanged.
//   One memory read ([rbp+0x7A0]); no memory write; no call.
//   First instruction of the range: 0x6729b68  mov r14,[rbp+0x7A0]   // last instruction of the range: 0x6729b6f  lea r15,[rbp+0x110]
static inline void sub_6722cb0_chunk_c184(ChunkState_6722cb0_c184& s) {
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
    (void)r12; (void)r13; (void)rax; (void)rbx; (void)rcx; (void)rdi; (void)rdx; (void)rsi;

    // 0x6729b68..0x6729b76
    // 0x6729b68  mov r14,[rbp+0x7A0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + kChunk184_6722cb0_slot_rbp_7A0);
    // 0x6729b6f  lea r15,[rbp+0x110]
    r15 = rbp + kChunk184_6722cb0_lea_rbp_110;

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6729b68..0x6729b76; the range holds two instructions, no calls):
0x6729b68  mov r14,[rbp+0x7A0]
0x6729b6f  lea r15,[rbp+0x110]
#endif
