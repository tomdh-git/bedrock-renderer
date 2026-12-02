// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c01 (0xbb4dad7..0xbb4dae1)
#include "sub_bb4c2e0_chunk_c01.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb4dad7 0xbb4dae1
bb4dad7  add rax,0x28
bb4dadb  mov rdx,rax
bb4dade  mov rcx,r8
#endif

namespace native {

// CHUNK 0xbb4dad7..0xbb4dae1
// 0xbb4dad7..0xbb4dae1  body: add rax,0x28; mov rdx,rax; mov rcx,r8; falls through to chunk c02 at 0xbb4dae1
void sub_bb4c2e0_chunk_c01_step(SubBb4c2e0ChunkC01State& state) {
    // 0xbb4dad7..0xbb4dae1
    state.rax += 0x28;                    // 0xbb4dad7  add rax,0x28
    state.rdx = state.rax;                // 0xbb4dadb  mov rdx,rax
    state.rcx = state.r8;                 // 0xbb4dade  mov rcx,r8
    // Falls through to chunk c02 at 0xbb4dae1 (call sub_e935700)
}

} // namespace native
