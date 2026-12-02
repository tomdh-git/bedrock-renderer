// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)

#include "sub_e870870_chunk_c06.h"

namespace native {

// CHUNK 0xe87211a..0xe872123

#if 0
0xe87211a  lea rcx,[rbp+0x340]
0xe872121  jmp short 0xE87212A
#endif

void step_e870870_c06(ChunkState_e870870_c06* state) {
    // 0xe87211a..0xe872123
    // 0xe87211a  lea rcx,[rbp+0x340]
    state->rcx_call_arg = &state->local_340;   // rcx = &frame slot [rbp+0x340] (SSO string object); handed to chunk c08 as rcx_call_arg [V 0xe87211a]
    // 0xe872121  jmp short 0xE87212A
    // control transfers to chunk c08 (0xe87212a call 0x73150) with rcx = state->rcx_call_arg
}

} // namespace native