// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5438c..0xbb5439f
// Unit U-EX7.bb4c2e0.c28 -- sub_bb4c2e0 part 29/101 range 0xbb5438c..0xbb5439f

#include "sub_bb4c2e0_chunk_c28.h"
#include "client/features/render/native/helpers/sub_5669ae0.h"

namespace native::helpers {

// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb5438c 0xbb5439f
#if 0
0xbb5438c  lea rcx,[rbp+0x1C0]
0xbb54393  call 0x5669AE0
0xbb54398  mov rdx,[rbp+0xDC0]
#endif

// 0xbb5438c..0xbb5439f
// First instruction of the range: 0xbb5438c  lea rcx,[rbp+0x1C0]
// Last instruction of the range:  0xbb54398  mov rdx,[rbp+0xDC0]
static inline void sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28& state)
{
    // 0xbb5438c..0xbb54393 : lea rcx,[rbp+0x1C0]  (rcx = &[rbp+0x1C0]; address computation only)
    // 0xbb54393..0xbb54398 : call sub_5669ae0(rcx)
    sub_5669ae0(&state.self_base);   // 0xbb54393  call 0x5669AE0
    // 0xbb54398..0xbb5439f : mov rdx,[rbp+0xDC0]
    state.rdx = state.fdc0;     // 0xbb54398  mov rdx,[rbp+0xDC0]
}

} // namespace native::helpers
