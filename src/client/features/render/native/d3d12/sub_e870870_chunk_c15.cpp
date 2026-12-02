// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe8730eb..0xe8730f4
// Unit U-EX2.e870870.c15: chunk c15 (part 16/48) -- mov rcx,r12; call 0x9BC830 (alloc boundary); nop.
// state struct: ChunkState_e870870_c15, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c15.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe8730eb..0xe8730f4
static inline void chunk_e870870_c15_step(ChunkState_e870870_c15* state) {
    ChunkState_e870870_c15& s = *state;

    // 0xe8730eb..0xe8730f4 -- range start 0xe8730eb, first instruction:
    // 0xe8730eb  mov rcx,r12
    // 0xe8730ee  call 0x9BC830
    // 0xe8730f3  nop
    // last instruction in range: 0xe8730f3 nop (range end 0xe8730f4 exclusive).
    // r12 at chunk entry = &frame slot [rbp+0x340] (SSO string object) [V 0xe870908 mov r12,rdi; 0xe8708c1 lea rdi,[rbp+0x340]].
    // sub_9bc830 (boundary alloc, docs/data/native_boundary.tsv line 149) takes rcx = pointer to string object,
    // registers it, and tail-calls sub_3af8d0 which writes vtable at [rcx+0x00] and zeroes [rcx+0x08..0x1F].
    // Return value (rax) is dead at call site (0xe8730f3 nop follows, nothing reads rax).
    // r13_this, rsi_stream, r15d_maxPlatform, r14, rdi, rbx preserved and untouched by this chunk [V plan row 0x0E8730EB 0x0E8730F4].
    native::Boundary<void, void*> sub_9bc830("sub_9bc830");
    sub_9bc830(s.rcx_call_arg);   // 0xe8730eb  mov rcx,r12  (rcx = s.rcx_call_arg = &frame slot [rbp+0x340])
                                  // 0xe8730ee  call 0x9BC830
    // 0xe8730f3  nop
    (void)s.rcx_call_arg;         // 0xe8730f3  nop (explicitly mark nop as no-op on state)
}

// Registry entry for the assembled function (this file lifts chunk c15 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c15, "Material::parseBody chunk c15 (0xe8730eb..0xe8730f4)", 0xe870870, chunk_e870870_c15_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe8730eb..0xe8730f4
// Range contains three instructions; first and last quoted:
0xe8730eb  mov rcx,r12
0xe8730ee  call 0x9BC830
0xe8730f3  nop
#endif
