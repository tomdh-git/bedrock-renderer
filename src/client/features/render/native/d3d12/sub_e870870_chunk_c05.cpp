// LIFT 0xe870870 size 0x2d7a 1.26.62.01 Material::parseBody (buffers, uniforms, properties, passes, variants, shaders; per-stage platform pick)
// CHUNK 0xe872101..0xe87211a
// Unit U-EX2.e870870.c05: chunk c05 (part 6/48) -- loop header zeroing 5 args and calling through data slot 0xF9A8C78.
// state struct: ChunkState_e870870_c05, documented in docs/functions/e870870.md section 'Chunk state'.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/d3d12/sub_e870870_chunk_c05.h"

namespace native {
namespace d3d12 {

// Static inline step function for chunk 0xe872101..0xe87211a
static inline void chunk_e870870_c05_step(ChunkState_e870870_c05* state) {
    ChunkState_e870870_c05& s = *state;

    // 0xe872101..0xe87211a -- range start 0xe872101, range end 0xe87211a (exclusive)
    // 0xe872101  mov qword ptr [rsp+0x20],0
    // 0xe87210a  xor ecx,ecx
    // 0xe87210c  xor edx,edx
    // 0xe87210e  xor r8d,r8d
    // 0xe872111  xor r9d,r9d
    // Zero the 5 argument slots (rcx, rdx, r8, r9, [rsp+0x20]) for the call
    // rcx = 0, rdx = 0, r8 = 0, r9 = 0, [rsp+0x20] = 0

    // 0xe872114  call qword ptr [0xF9A8C78]
    // Indirect call through data slot 0xF9A8C78 (loader-resolved thunk)
    // Arguments: rcx=0, rdx=0, r8=0, r9=0, [rsp+0x20]=0
    // Return value in rax (dead in this chunk; next chunk c06 at 0xe87211a overwrites rcx)
    // The data slot holds a function pointer with signature (void*, void*, void*, void*, void*) -> void
    using SlotFn = void(*)(void*, void*, void*, void*, void*);
    auto fn = *reinterpret_cast<SlotFn*>(native::imageBase() + ChunkState_e870870_c05::DataSlot_StringCtor);
    fn(nullptr, nullptr, nullptr, nullptr, nullptr);

    // Control flows to 0xe87211a (next chunk c06: lea rcx,[rbp+0x340])
    // Live-in registers preserved: r13, rsi, r15d, r14, rdi, rbx, r12, rbp, xmm6, xmm7 [V]
}

// Registry entry for the assembled function (this file lifts chunk c05 only;
// the full 0x2d7a-byte function is assembled from its 48 chunks).
LIFT_FN(chunk_e870870_c05, "Material::parseBody chunk c05 (0xe872101..0xe87211a)", 0xe870870, chunk_e870870_c05_step, nullptr);

} // namespace d3d12
} // namespace native

#if 0
// Verbatim instruction quotes for chunk 0xe872101..0xe87211a
// Range start 0xe872101, range end 0xe87211a; contains 6 instructions:
0xe872101  mov qword ptr [rsp+0x20],0
0xe87210a  xor ecx,ecx
0xe87210c  xor edx,edx
0xe87210e  xor r8d,r8d
0xe872111  xor r9d,r9d
0xe872114  call qword ptr [0xF9A8C78]
#endif
