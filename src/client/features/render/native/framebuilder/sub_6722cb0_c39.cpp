// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725512..0x672551f
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c39.h"

namespace native {
namespace framebuilder {

// 0x6725512..0x672551f : RenderChunkFogAlpha draw-builder, chunk 40/207 (13 bytes, three instructions).
// Live-in state at 0x6725512 (docs/data/native_chunks/6722cb0.tsv line 40): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6725512  lea rcx,[r14+0x858]     rcx = r14 + 0x858   // address of buffer descriptor at r14+0x858
//   0x6725519  call 0x6760E60          sub_6760e60(rcx, nullptr) // callee in lift set (0x6760e60 x32 per dossier)
//   0x672551e  nop                       // no architectural effect
//   State out: r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rcx = r14 + 0x858; rax clobbered by call (void return);
//   rsp unchanged.
//   No memory read, no memory write (rcx write is register-only), one call.
//   First instruction of the range: 0x6725512  lea rcx,[r14+0x858]
//   Last instruction of the range:  0x672551e  nop
static inline void sub_6722cb0_chunk_c39(ChunkState_6722cb0_c39& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x6725512..0x672551f
    // 0x6725512  lea rcx,[r14+0x858]
    rcx = r14 + 0x858;
    // 0x6725519  call 0x6760E60
    native::helpers::sub_6760e60(reinterpret_cast<void*>(rcx), nullptr);
    // rax clobbered by call (void return); no defined result to capture
    // 0x672551e  nop
    // no architectural effect

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

// Verbatim instruction quotes for liftcheck (range 0x6725512..0x672551f; three instructions):
#if 0
0x6725512  lea rcx,[r14+0x858]
0x6725519  call 0x6760E60
0x672551e  nop
#endif
