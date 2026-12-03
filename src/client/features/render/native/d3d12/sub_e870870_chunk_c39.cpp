// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe87345d..0xe873489

#include "sub_e870870_chunk_c39.h"

namespace native {

// 0xe87345d..0xe873489
// 0xe87345d  xorps xmm0,xmm0
// 0xe873460  movups [rbp+0x348],xmm0
// 0xe873467  lea rax,[0xF08E738]
// 0xe87346e  mov [rbp+0x340],rax
// 0xe873475  lea rdx,[0xFB3B080]
// 0xe87347c  lea rcx,[rbp+0x340]
// 0xe873483  call 0xEEC6D80
// 0xe873488  nop

void sub_e870870_chunk_c39(ChunkState_e870870_c39* state) {
    // 0xe87345d..0xe873467
    // 0xe87345d  xorps xmm0,xmm0
    // 0xe873460  movups [rbp+0x348],xmm0
    // Zero 16 bytes at [rbp+0x348] (exception object data fields)
    *reinterpret_cast<__m128*>(&state->local_340[0x08]) = _mm_setzero_ps();

    // 0xe873467  lea rax,[0xF08E738]
    // 0xe87346e  mov [rbp+0x340],rax
    // Store vtable pointer at [rbp+0x340] (exception object vtable)
    *reinterpret_cast<void**>(&state->local_340[0x00]) = reinterpret_cast<void*>(imageBase() + 0xF08E738ull);

    // 0xe873475  lea rdx,[0xFB3B080]
    // Load throw info pointer into rdx
    std::uintptr_t throwInfo = imageBase() + 0xFB3B080ull;

    // 0xe87347c  lea rcx,[rbp+0x340]
    // 0xe873483  call 0xEEC6D80
    // Prepare rcx = &exception_object and call sub_eec6d80 (tail-jumps to _CxxThrowException)
    state->rcx_call_arg = &state->local_340;
    // 0xe873483  call 0xEEC6D80
    sub_eec6d80(state->rcx_call_arg, throwInfo, 0, 0);

    // 0xe873488  nop
    // No-op padding (callee never returns)
}

} // namespace native

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0)
#if 0
0xe87345d  xorps xmm0,xmm0
0xe873460  movups [rbp+0x348],xmm0
0xe873467  lea rax,[0xF08E738]
0xe87346e  mov [rbp+0x340],rax
0xe873475  lea rdx,[0xFB3B080]
0xe87347c  lea rcx,[rbp+0x340]
0xe873483  call 0xEEC6D80
0xe873488  nop
#endif

// Registry entry
#include "client/features/render/rewrite/RewriteRegistry.h"
namespace native {
LIFT_FN(sub_e870870_chunk_c39, "sub_e870870_chunk_c39", 0xE87345D, native::sub_e870870_chunk_c39, nullptr);
}
