// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aaa25..0x67aaa3c

#include "sub_67aa700_c03.h"

namespace native {

// 0x67aaa25..0x67aaa3c
// 0x67aaa25  mov dword ptr [rbp+0x748],0
// 0x67aaa2f  mov dword ptr [rbp+0x74C],0
// 0x67aaa39  mov rsi,rax
// 0x67aaa3c  mov rdi,[rsi+0x40]
//   State out: [rbp+0x748] = 0; [rbp+0x74C] = 0; rsi = rax; rdi = [rax+0x40];
//              r12,r13,r14,r15,rax,rbp,rbx unchanged; rsp unchanged.
//   First instruction of the range: 0x67aaa25  mov dword ptr [rbp+0x748],0
//   Last instruction of the range:  0x67aaa3c  mov rdi,[rsi+0x40]
//   No calls in range.

static inline void sub_67aa700_chunk_c03(ChunkState_67aa700_c03& s) {
    // 0x67aaa25  mov dword ptr [rbp+0x748],0
    *reinterpret_cast<uint32_t*>(s.rbp + 0x748) = 0;
    // 0x67aaa2f  mov dword ptr [rbp+0x74C],0
    *reinterpret_cast<uint32_t*>(s.rbp + 0x74C) = 0;
    // 0x67aaa39  mov rsi,rax
    s.rsi = s.rax;
    // 0x67aaa3c  mov rdi,[rsi+0x40]
    s.rdi = *reinterpret_cast<uint64_t*>(s.rsi + 0x40);
}

#if 0
0x67aaa25  mov dword ptr [rbp+0x748],0
0x67aaa2f  mov dword ptr [rbp+0x74C],0
0x67aaa39  mov rsi,rax
0x67aaa3c  mov rdi,[rsi+0x40]
#endif

} // namespace native
