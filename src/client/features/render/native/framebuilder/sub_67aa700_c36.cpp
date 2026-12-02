// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD0F0..0x67AD0F8
#include "sub_67aa700_c36.h"

namespace native {

// Verbatim instruction quotes for liftcheck
#if 0
0x67AD0F0  mov rcx,r13
0x67AD0F3  call 0x67E1660
#endif

static inline void sub_67aa700_chunk_c36(ChunkState_67aa700_c36& s) {
    // 0x67AD0F0..0x67AD0F8
    // 0x67AD0F0  mov rcx, r13
    // 0x67AD0F3  call 0x67E1660
    // First instruction of the range: 0x67AD0F0  mov rcx, r13
    // Last instruction of the range:  0x67AD0F3  call 0x67E1660
    // State in:  r13 (read), r12,r14,r15,rax,rbp,rbx,rdi,rsi (preserved, callee-saved)
    // State out: rax = sub_67e1660(r13); r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    // No memory read, no memory write. One call: sub_67e1660 (lift-set callee).
    uint64_t rcx = s.r13;                                      // 0x67AD0F0  mov rcx, r13
    s.rax = sub_67e1660(reinterpret_cast<void*>(rcx));         // 0x67AD0F3  call 0x67E1660
}

} // namespace native
