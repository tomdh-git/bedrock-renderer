// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6729ac0..0x6729ac9

#include "sub_6722cb0_c177.h"

namespace native {

// Verbatim instruction quotes for liftcheck (plain lines, two spaces after address)
#if 0
0x6729ac0  add r15,0x20
0x6729ac4  cmp rdi,r15
0x6729ac7  je short 0x6729AE8
#endif

void sub_6722cb0_chunk_c177(ChunkState_6722cb0_c177* s) {
    // 0x6729ac0..0x6729ac9
    // 0x6729ac0  add r15,0x20
    s->r15 += 0x20;

    // 0x6729ac4  cmp rdi,r15
    // 0x6729ac7  je short 0x6729AE8
    // cmp sets ZF if rdi == r15; je jumps to 0x6729AE8 (end of chunk 179) if ZF=1
    // Fall-through goes to 0x6729AC9 (start of chunk 179).
    // Control flow decision is made by the caller based on (s->rdi == s->r15).
    // No register modification from cmp/je.
}

} // namespace native
