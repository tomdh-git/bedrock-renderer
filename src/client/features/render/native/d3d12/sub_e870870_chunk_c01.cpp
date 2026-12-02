// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick) chunk c01
#include "sub_e870870_chunk_c01.h"

namespace native {

// CHUNK 0xe871a27..0xe871a31
// 0xe871a27  add rax,0x28
// 0xe871a2b  mov rdx,rax
// 0xe871a2e  mov rcx,r8
void sub_e870870_chunk_c01(ChunkState_e870870_c01* state) {
    // 0xe871a27..0xe871a31
    // 0xe871a27  add rax,0x28
    state->rax_capacity += 0x28;                      // 0xe871a27  add rax,0x28
    // 0xe871a2b  mov rdx,rax
    // rdx = rax (dead; callee sub_e935700 overwrites rdx) [V 0xe871a2b]
    // 0xe871a2e  mov rcx,r8
    state->rcx_call_arg = reinterpret_cast<void*>(state->r8_allocator_header); // 0xe871a2e  mov rcx,r8
}

#if 0
0xe871a27  add rax,0x28
0xe871a2b  mov rdx,rax
0xe871a2e  mov rcx,r8
#endif

} // namespace native
