// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67253b3..0x67253c0

#include "sub_6722cb0_c37.h"

namespace native {

// Forward declarations for callees in lift set
extern "C" uintptr_t sub_6760e60(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// CHUNK 0x67253b3..0x67253c0
// 0x67253b3..0x67253c0
static inline void sub_6722cb0_chunk_c37(ChunkState_6722cb0_c37* s) {
    // 0x67253b3  lea rcx,[r14+0x858]
    //     rcx = r14 + 0x858
    uintptr_t rcx = s->r14 + 0x858;

    // 0x67253ba  call 0x6760E60
    // 0x67253ba  call 0x6760E60
    s->rax = sub_6760e60(rcx, 0, 0, 0);

    // 0x67253bf  nop
    //     // no architectural effect

    // State out: rax = call result; rcx = r14 + 0x858 (dead, not in passed state);
    // r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
}

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x67253b3  lea rcx,[r14+0x858]
0x67253ba  call 0x6760E60
0x67253bf  nop
#endif

} // namespace native
