// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728ea0..0x6728eb7

#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c145.h"

namespace native {
namespace framebuilder {

// Forward declarations for callees in lift set
extern "C" uintptr_t sub_6760710(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

// CHUNK 0x6728ea0..0x6728eb7
// 0x6728ea0..0x6728eb7
static inline void sub_6722cb0_chunk_c145(ChunkState_6722cb0_c145* s) {
    // 0x6728ea0  lea rcx,[r14+0x768]
    //     rcx = r14 + 0x768   // address of [r14+0x768] passed as first arg
    uintptr_t rcx = s->r14 + 0x768;

    // 0x6728ea7  mov rdx,rdi
    //     rdx = rdi   // second arg from live-in rdi
    uintptr_t rdx = s->rdi;

    // 0x6728eaa  lea r8,[rbp+0x598]
    //     r8 = rbp + 0x598   // address of stack slot [rbp+0x598] passed as third arg
    uintptr_t r8 = s->rbp + 0x598;

    // 0x6728eb1  call 0x6760710
    // 0x6728eb1  call 0x6760710
    s->rax = sub_6760710(rcx, rdx, r8, 0);   // callee in lift set (0x6760710 x13 per dossier), r9 = 0 (dead at entry)

    // 0x6728eb6  nop
    //     // no architectural effect

    // State out: rax = call result; rcx, rdx, r8 are volatile (not part of passed state);
    // r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
}

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0x6728ea0  lea rcx,[r14+0x768]
0x6728ea7  mov rdx,rdi
0x6728eaa  lea r8,[rbp+0x598]
0x6728eb1  call 0x6760710
0x6728eb6  nop
#endif

} // namespace framebuilder
} // namespace native
