// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c31 0xbb55c92..0xbb55ca0
// CHUNK 0xbb55c92..0xbb55ca0
// Unit U-EX7.bb4c2e0.c31 -- sub_bb4c2e0 part 32/101 range 0xbb55c92..0xbb55ca0
// Static inline step function; live state in ChunkState_bb4c2e0_c31 (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c31.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb55c92 0xbb55ca0
0xbb55c92  mov rcx,r14
0xbb55c95  call 0x9BC830
0xbb55c9a  nop
0xbb55c9b  jmp 0xBB55039
#endif

namespace native { namespace helpers {

// 0xbb55c92..0xbb55ca0 -- body: mov rcx,r14; call sub_9bc830 (alloc boundary); nop; jmp 0xbb55039
// First instruction: 0xbb55c92  mov rcx,r14
// Last instruction:  0xbb55c9b  jmp 0xBB55039 (unconditional transfer to chunk 0xbb55039; no fall-through)
// 0xbb55c92  mov rcx,r14               ; rcx = argument to sub_9bc830
// 0xbb55c95  call 0x9BC830             ; sub_9bc830(rcx) -> alloc boundary, return value (rax) unused
// 0xbb55c9a  nop                       ; no operation
// 0xbb55c9b  jmp 0xBB55039             ; control transfers to chunk at 0xbb55039
static inline void sub_bb4c2e0_chunk_c31_step(ChunkState_bb4c2e0_c31* state) {
    // 0xbb55c92..0xbb55ca0
    sub_9bc830(state->r14);   // 0xbb55c92  mov rcx,r14 ; 0xbb55c95  call 0x9BC830 ; 0xbb55c9a  nop ; 0xbb55c9b  jmp 0xBB55039
    // Control transfers to 0xbb55039 via the jmp; nothing after this point in this chunk.
}

}} // namespace native::helpers
