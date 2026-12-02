// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672a18c..0x672a198
#include "sub_6722cb0_c192.h"

namespace native {

// Verbatim instruction quotes for liftcheck (verify_oc requires plain lines with two spaces after address)
#if 0
0x672a18c  lea rcx,[rbp+0x370]
0x672a193  call 0x67E1840
#endif

static inline void sub_6722cb0_chunk_c192(ChunkState_6722cb0_c192* s) {
    // 0x672a18c..0x672a198
    // 0x672a18c  lea rcx,[rbp+0x370]
    uintptr_t rcx = s->rbp + 0x370;  // address of stack slot [rbp+0x370] passed as first arg

    // 0x672a193  call 0x67E1840
    uintptr_t rax = sub_67e1840(rcx);  // callee in lift set (0x67e1840 x5 per dossier)

    // rax is dead at chunk exit (not in live-out regs for next chunk 0x672a198)
    // rcx is volatile and not in passed state (no state effect)
    // All live-in registers pass through unchanged: r12,r13,r14,r15,rbp,rbx,rdi,rsi
    // rsp unchanged (implicit, frame-live)
    (void)rax;  // suppress unused warning; rax not part of passed state
}

} // namespace native

// Registry entry for the assembled function (not for individual chunks)
// LIFT_FN(sub_6722cb0, "sub_6722cb0", 0x6722CB0, native::sub_6722cb0, nullptr);
