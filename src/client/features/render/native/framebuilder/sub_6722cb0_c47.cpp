// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725a8e..0x6725a9b
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c47.h"

namespace native {
namespace framebuilder {

// 0x6725a8e..0x6725a9b : RenderChunkFogAlpha draw-builder, chunk 48/207 (13 bytes, three instructions).
// Live-in state at 0x6725a8e (docs/data/native_chunks/6722cb0.tsv line 48): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6725a8e  lea rcx,[r15+0x858]     rcx = r15 + 0x858
//   0x6725a95  call 0x6760E60          sub_6760e60(rcx)    // callee in lift set (0x6760e60 x32 per dossier)
//   0x6725a9a  nop                     // no architectural effect
//   State out: rax = call result (per x64 ABI); rcx = r15 + 0x858; r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, one call.
//   First instruction of the range: 0x6725a8e  lea rcx,[r15+0x858]
//   Last instruction of the range:  0x6725a9a  nop
static inline void sub_6722cb0_chunk_c47(ChunkState_6722cb0_c47& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x6725a8e..0x6725a9b
    // 0x6725a8e  lea rcx,[r15+0x858]
    rcx = r15 + 0x858;
    // 0x6725a95  call 0x6760E60
    sub_6760e60(reinterpret_cast<void*>(rcx));
    // rax = return value in rax (per x64 ABI)
    // 0x6725a9a  nop
    // no architectural effect

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725a8e..0x6725a9b; three instructions):
0x6725a8e  lea rcx,[r15+0x858]
0x6725a95  call 0x6760E60
0x6725a9a  nop
#endif
