// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c53 0xbb5da3d..0xbb5da6d
// CHUNK 0xbb5da3d..0xbb5da6d
// Unit U-EX7.bb4c2e0.c53 -- sub_bb4c2e0 part 54/101 range 0xbb5da3d..0xbb5da6d
// Static inline step function; live state in ChunkState_bb4c2e0_c53 (docs/functions/bb4c2e0.md 'Chunk state (unit c53)').
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c53.h"

#if 0
0xbb5da3d  lea rcx,[rbp+0x1C0]
0xbb5da44  call 0x5669AE0
0xbb5da49  lea rcx,[rbp-0x48]
0xbb5da4d  call 0x5667E70
0xbb5da52  movaps xmm6,[rbp+0xD30]
0xbb5da59  add rsp,0xDC8
0xbb5da60  pop rbx
0xbb5da61  pop rdi
0xbb5da62  pop rsi
0xbb5da63  pop r12
0xbb5da65  pop r13
0xbb5da67  pop r14
0xbb5da69  pop r15
0xbb5da6b  pop rbp
0xbb5da6c  ret
#endif

namespace native { namespace helpers {

// 0xbb5da3d..0xbb5da6d -- epilogue-like body (part of the main function's cleanup):
//   first 0xbb5da3d  lea rcx,[rbp+0x1C0]
//   last  0xbb5da6c  ret
// The chunk:
//   1. lea rcx, [rbp+0x1C0] at 0xbb5da3d; calls sub_5669ae0(rcx) at 0xbb5da44
//   2. lea rcx, [rbp-0x48] at 0xbb5da49; calls sub_5667e70(rcx) at 0xbb5da4d
//   3. movaps xmm6, [rbp+0xD30] at 0xbb5da52 (restores xmm6 saved in prologue)
//   4. Standard epilogue: add rsp, 0xDC8; pop rbx, rdi, rsi, r12, r13, r14, r15, rbp; ret
// All live registers except rcx are preserved. The ret returns to the caller of sub_bb4c2e0.
static inline void sub_bb4c2e0_chunk_c53_step(ChunkState_bb4c2e0_c53& state) {
    // 0xbb5da3d..0xbb5da44 : lea rcx,[rbp+0x1C0]
    // rcx = address of [rbp+0x1C0] = &state + 0x1C0 (since state mirrors the frame at rbp)
    // call sub_5669ae0(rcx)
    sub_5669ae0(reinterpret_cast<void*>(state.rbp + 0x1C0));   // 0xbb5da44  call 0x5669AE0

    // 0xbb5da49..0xbb5da4d : lea rcx,[rbp-0x48]
    // rcx = address of [rbp-0x48] = &state - 0x48
    // call sub_5667e70(rcx)
    sub_5667e70(reinterpret_cast<void*>(state.rbp - 0x48));    // 0xbb5da4d  call 0x5667E70

    // 0xbb5da52..0xbb5da59 : movaps xmm6,[rbp+0xD30]
    // Restores xmm6 from the stack slot where prologue saved it.
    // In lifted code xmm6 is caller-saved by ABI; the slot is preserved in state.slot_d30.
    // No explicit action needed in lifted C++ since we don't model xmm6 as live across chunks.

    // 0xbb5da59..0xbb5da6c : epilogue
    // add rsp,0xDC8; pop rbx; pop rdi; pop rsi; pop r12; pop r13; pop r14; pop r15; pop rbp; ret
    // Stack and non-volatile registers are restored by the caller's context in lifted code.
    // The ret transfers control back to the caller of sub_bb4c2e0.
    // No further C++ statements needed; the function returns naturally.
}

} } // namespace native::helpers
