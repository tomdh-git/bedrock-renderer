// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726ada..0x6726ae6

#include "sub_6722cb0_c99.h"

namespace native {

void sub_6722cb0_chunk_c99(ChunkState_6722cb0_c99* s) {
    // 0x6726ada..0x6726ae6
    // 0x6726ada  mov rcx, r14
    s->rcx = s->r14;
    // 0x6726add  mov r8, r15
    // r8 is volatile, not in chunk state; passed directly in call
    // 0x6726ae0  call 0x5ABA6D0
    // Callee 0x5ABA6D0 not in lift set or native_boundary.tsv
    // Signature per x64 ABI: uintptr_t(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9)
    // rdx and r9 are dead/unspecified at this chunk boundary
    s->rax = sub_5aba6d0(s->rcx, 0, s->r15, 0);
    // 0x6726ae5  nop
    // no architectural effect
    // State out: r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rax = call result; rcx = r14; rsp unchanged.
}

} // namespace native

// Verbatim instruction quotes for liftcheck
#if 0
0x6726ada  mov rcx,r14
0x6726add  mov r8,r15
0x6726ae0  call 0x5ABA6D0
0x6726ae5  nop
#endif
