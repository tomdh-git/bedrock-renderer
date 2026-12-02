// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725feb..0x6725ff8

#include "sub_6722cb0_c61.h"

namespace native {

void sub_6722cb0_chunk_c61(ChunkState_6722cb0_c61* s) {
    // 0x6725feb..0x6725ff8 : RenderChunkFogAlpha draw-builder, chunk 62/207 (13 bytes, four instructions).
    // Live-in state at 0x6725feb (docs/data/native_chunks/6722cb0.tsv line 62): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
    // rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
    //   0x6725feb  mov rcx, r14               rcx = r14
    //   0x6725fee  add rcx, 0x60              rcx = r14 + 0x60
    //   0x6725ff2  call 0x6760E60             sub_6760e60(rcx)    // callee in lift set (0x6760e60 x32 per dossier)
    //   0x6725ff7  nop                        // no architectural effect
    // State out: rcx = r14 + 0x60 (dead after call, not in passed state); rax = call result (per x64 ABI);
    // r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
    // No memory read, no memory write (rcx writes are register-only), one call.
    // First instruction of the range: 0x6725feb  mov rcx, r14
    // Last instruction of the range:  0x6725ff7  nop

    uintptr_t r12 = s->r12;
    uintptr_t r13 = s->r13;
    uintptr_t r14 = s->r14;
    uintptr_t r15 = s->r15;
    uintptr_t rax = s->rax;
    uintptr_t rbp = s->rbp;
    uintptr_t rbx = s->rbx;
    uintptr_t rcx = s->rcx;
    uintptr_t rdi = s->rdi;
    uintptr_t rdx = s->rdx;
    uintptr_t rsi = s->rsi;
    (void)r12; (void)r13; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rdx; (void)rsi;

    // 0x6725feb..0x6725ff8
    // 0x6725feb  mov rcx, r14
    rcx = r14;
    // 0x6725fee  add rcx, 0x60
    rcx += 0x60;
    // 0x6725ff2  call 0x6760E60
    sub_6760e60(rcx);
    // rax = return value in rax (per x64 ABI, though not used by subsequent chunks per tsv)
    // 0x6725ff7  nop
    // no architectural effect

    s->r12 = r12; s->r13 = r13; s->r14 = r14; s->r15 = r15;
    s->rax = rax; s->rbp = rbp; s->rbx = rbx; s->rcx = rcx;
    s->rdi = rdi; s->rdx = rdx; s->rsi = rsi;
}

} // namespace native

// Verbatim instruction quotes for liftcheck
#if 0
0x6725feb  mov rcx,r14
0x6725fee  add rcx,0x60
0x6725ff2  call 0x6760E60
0x6725ff7  nop
#endif