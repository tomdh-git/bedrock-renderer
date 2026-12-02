// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728d41..0x6728d4e

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c143.h"

namespace native {
namespace framebuilder {

// Forward declarations for callees in lift set
extern "C" uintptr_t sub_6760e60(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// CHUNK 0x6728d41..0x6728d4e
// 0x6728d41..0x6728d4e
static inline void sub_6722cb0_chunk_c143(ChunkState_6722cb0_c143* s) {
    // 0x6728d41  lea rcx,[r14+0x858]
    //     rcx = r14 + 0x858   // address of [r14+0x858] passed as first arg
    uintptr_t rcx = s->r14 + 0x858;

    // 0x6728d48  call 0x6760E60
    // 0x6728d48  call 0x6760E60
    s->rax = sub_6760e60(rcx, 0, 0, 0);   // callee in lift set (0x6760e60 x32 per dossier)

    // 0x6728d4d  nop
    //     // no architectural effect

    // State out: rax = call result; rcx = r14 + 0x858 (volatile, not part of passed state);
    // r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
}

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x6728d41  lea rcx,[r14+0x858]
0x6728d48  call 0x6760E60
0x6728d4d  nop
#endif

} // namespace framebuilder
} // namespace native
