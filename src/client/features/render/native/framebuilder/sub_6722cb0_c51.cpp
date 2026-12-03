// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725c82..0x6725c99

#include "sub_6722cb0_c51.h"

namespace native {

// Forward declarations for callees in lift set
extern "C" uintptr_t sub_6760710(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// CHUNK 0x6725c82..0x6725c99
// 0x6725c82..0x6725c99
static inline void sub_6722cb0_chunk_c51(ChunkState_6722cb0_c51* s) {
    // 0x6725c82  lea rcx,[r14+0x768]
    //     rcx = r14 + 0x768
    uintptr_t rcx = s->r14 + 0x768;

    // 0x6725c89  mov rdx,rdi
    //     rdx = rdi
    uintptr_t rdx = s->rdi;

    // 0x6725c8c  lea r8,[rbp+0x570]
    //     r8 = rbp + 0x570
    uintptr_t r8 = s->rbp + 0x570;

    // 0x6725c93  call 0x6760710
    // 0x6725c93  call 0x6760710
    s->rax = sub_6760710(rcx, rdx, r8, 0);

    // 0x6725c98  nop
    //     // no architectural effect

    // State out: rax = call result; rcx, rdx, r8 volatile (not in passed state);
    // r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
}

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x6725c82  lea rcx,[r14+0x768]
0x6725c89  mov rdx,rdi
0x6725c8c  lea r8,[rbp+0x570]
0x6725c93  call 0x6760710
0x6725c98  nop
#endif

} // namespace native
