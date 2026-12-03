// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725f34..0x6725f4b
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c59.h"

namespace native {
namespace framebuilder {

// 0x6725f34..0x6725f4b : RenderChunkFogAlpha draw-builder, chunk 60/207 (23 bytes, five instructions).
// Live-in state at 0x6725f34 (docs/data/native_chunks/6722cb0.tsv line 60): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6725f34  lea rcx,[r15+0x768]     rcx = r15 + 0x768
//   0x6725f3b  mov rdx,rdi              rdx = rdi
//   0x6725f3e  lea r8,[rbp+0x5B8]       r8 = rbp + 0x5B8
//   0x6725f45  call 0x6760710          sub_6760710(rcx, rdx, r8)  // callee in lift set
//   0x6725f4a  nop                     // no architectural effect
//   State out: rax = call result (per x64 ABI); rcx = r15 + 0x768; rdx = rdi; r8 = rbp + 0x5B8;
//   r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   No memory read, no memory write, one call.
//   First instruction of the range: 0x6725f34  lea rcx,[r15+0x768]
//   Last instruction of the range:  0x6725f4a  nop
static inline void sub_6722cb0_chunk_c59(ChunkState_6722cb0_c59& s) {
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

    // 0x6725f34..0x6725f4b
    // 0x6725f34  lea rcx,[r15+0x768]
    rcx = r15 + 0x768;
    // 0x6725f3b  mov rdx,rdi
    // rdx = rdi (not tracked in state, used as call arg)
    // 0x6725f3e  lea r8,[rbp+0x5B8]
    // r8 = rbp + 0x5B8 (not tracked in state, used as call arg)
    // 0x6725f45  call 0x6760710
    sub_6760710(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rbp + 0x5B8));
    // rax = return value in rax (per x64 ABI)
    // 0x6725f4a  nop
    // no architectural effect

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725f34..0x6725f4b; five instructions):
0x6725f34  lea rcx,[r15+0x768]
0x6725f3b  mov rdx,rdi
0x6725f3e  lea r8,[rbp+0x5B8]
0x6725f45  call 0x6760710
0x6725f4a  nop
#endif
