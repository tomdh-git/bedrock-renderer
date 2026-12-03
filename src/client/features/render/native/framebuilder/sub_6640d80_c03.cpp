// LIFT 0x6640d80 size 0x401a 1.26.62.01 Light group visitor, dispatch reversed
// CHUNK 0x6644d1c..0x6644d9a
// Unit U-EX4.6640d80.c03 -- chunk c03/4 (default-case cold block; 0x7e bytes, 42 instructions).
// Static inline step function; live state in ChunkState_6640d80_c03
// (docs/functions/6640d80.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6640d80.h"

namespace native {
namespace framebuilder {

// Boundary wrappers (docs/data/native_boundary.tsv lines 4, 5, 50: class stl, stl, crt).
// Each target builds its own arguments, so the wrappers take none:
//   0x1166e0  crt, std::_Xbad_alloc: xorps/movups [rsp+0x30], lea rax,[0xEFCC470],
//             mov [rsp+0x28],rax, lea rdx,[0xFA29920], lea rcx,[rsp+0x28],
//             call 0xEEC6D80 (0x1166f3..0x116718), then int3.
//   0x75b60   stl, vector length error: lea rcx,[0xF5B2C0C] "vector too long",
//             call 0xEEC5850 (0x75b64..0x75b70), then int3.
//   0x75740   stl, bad array new length: builds the exception object at [rsp+0x28]
//             (0x75740..0x75780), then call 0xEEC6D80, then int3.
static Boundary<void> sub_1166e0("sub_1166e0");
static Boundary<void> sub_75b60("sub_75b60");
static Boundary<void> sub_75740("sub_75740");

static_assert(sizeof(ChunkState_6640d80_c03) == 0x10, "ChunkState_6640d80_c03 size mismatch");

// 0x6644d1c..0x6644d9a : default-case cold block of the switch at 0x6640dc4
// (movzx eax,[rdx+8]; cmp rax,7; ja 0x6644D1C). The block is a contiguous run of
// MSVC STL throw helpers; each helper is noreturn and the compiler placed the cold
// blocks back to back, so the instructions after the first call are never reached at
// run time. The translation keeps every call and every nop in the original order and
// ends with the original int3 trap.
//   Live-in: rcx = this (framebuilder context), rdx = light group descriptor.
//   No memory read, no memory write, no stack access in the range.
//   First instruction of the range: 0x6644d1c  call 0x1166E0
//   Last instruction of the range:  0x6644d99  int3
[[noreturn]] static inline void sub_6640d80_chunk_c03(ChunkState_6640d80_c03& s) {
    const uintptr_t this_ptr = s.this_ptr;
    const uintptr_t desc = s.desc;
    (void)this_ptr;
    (void)desc;

    // 0x6644d1c..0x6644d21
    // 0x6644d1c  call 0x1166E0
    sub_1166e0();

    // 0x6644d21..0x6644d27
    // 0x6644d21  call 0x75B60
    sub_75b60();

    // 0x6644d26  nop
    // nop has no architectural effect.

    // 0x6644d27..0x6644d2d
    // 0x6644d27  call 0x75B60
    sub_75b60();

    // 0x6644d2c  nop
    // nop has no architectural effect.

    // 0x6644d2d..0x6644d33
    // 0x6644d2d  call 0x75B60
    sub_75b60();

    // 0x6644d32  nop
    // nop has no architectural effect.

    // 0x6644d33..0x6644d39
    // 0x6644d33  call 0x75740
    sub_75740();

    // 0x6644d38  nop
    // nop has no architectural effect.

    // 0x6644d39..0x6644d3f
    // 0x6644d39  call 0x75B60
    sub_75b60();

    // 0x6644d3e  nop
    // nop has no architectural effect.

    // 0x6644d3f..0x6644d45
    // 0x6644d3f  call 0x75740
    sub_75740();

    // 0x6644d44  nop
    // nop has no architectural effect.

    // 0x6644d45..0x6644d4b
    // 0x6644d45  call 0x75740
    sub_75740();

    // 0x6644d4a  nop
    // nop has no architectural effect.

    // 0x6644d4b..0x6644d51
    // 0x6644d4b  call 0x75B60
    sub_75b60();

    // 0x6644d50  nop
    // nop has no architectural effect.

    // 0x6644d51..0x6644d57
    // 0x6644d51  call 0x75740
    sub_75740();

    // 0x6644d56  nop
    // nop has no architectural effect.

    // 0x6644d57..0x6644d5d
    // 0x6644d57  call 0x75740
    sub_75740();

    // 0x6644d5c  nop
    // nop has no architectural effect.

    // 0x6644d5d..0x6644d63
    // 0x6644d5d  call 0x75B60
    sub_75b60();

    // 0x6644d62  nop
    // nop has no architectural effect.

    // 0x6644d63..0x6644d69
    // 0x6644d63  call 0x75740
    sub_75740();

    // 0x6644d68  nop
    // nop has no architectural effect.

    // 0x6644d69..0x6644d6f
    // 0x6644d69  call 0x75740
    sub_75740();

    // 0x6644d6e  nop
    // nop has no architectural effect.

    // 0x6644d6f..0x6644d75
    // 0x6644d6f  call 0x75740
    sub_75740();

    // 0x6644d74  nop
    // nop has no architectural effect.

    // 0x6644d75..0x6644d7b
    // 0x6644d75  call 0x75740
    sub_75740();

    // 0x6644d7a  nop
    // nop has no architectural effect.

    // 0x6644d7b..0x6644d81
    // 0x6644d7b  call 0x75740
    sub_75740();

    // 0x6644d80  nop
    // nop has no architectural effect.

    // 0x6644d81..0x6644d87
    // 0x6644d81  call 0x75740
    sub_75740();

    // 0x6644d86  nop
    // nop has no architectural effect.

    // 0x6644d87..0x6644d8d
    // 0x6644d87  call 0x75740
    sub_75740();

    // 0x6644d8c  nop
    // nop has no architectural effect.

    // 0x6644d8d..0x6644d93
    // 0x6644d8d  call 0x75740
    sub_75740();

    // 0x6644d92  nop
    // nop has no architectural effect.

    // 0x6644d93..0x6644d99
    // 0x6644d93  call 0x75740
    sub_75740();

    // 0x6644d98  nop
    // nop has no architectural effect.

    // 0x6644d99  int3
    __debugbreak();
}

} // namespace framebuilder
} // namespace native

// Registry entry for the assembled function (LIFT_FN, docs/RENDER_NATIVE_SPEC.md section 1 item 4).
// Full body = chunks c00..c03; this unit provides chunk c03 (0x6644d1c..0x6644d9a).
// Footprint = nullptr until the assembled function's writes are enumerated.
LIFT_FN(sub_6640d80, "sub_6640d80", 0x6640d80, native::framebuilder::sub_6640d80, nullptr);

#if 0
// Verbatim call quotes for liftcheck (range 0x6644d1c..0x6644d9a).
// First instruction of the range: 0x6644d1c  call 0x1166E0
// Last instruction of the range:  0x6644d99  int3
0x6644d1c  call 0x1166E0
0x6644d21  call 0x75B60
0x6644d27  call 0x75B60
0x6644d2d  call 0x75B60
0x6644d33  call 0x75740
0x6644d39  call 0x75B60
0x6644d3f  call 0x75740
0x6644d45  call 0x75740
0x6644d4b  call 0x75B60
0x6644d51  call 0x75740
0x6644d57  call 0x75740
0x6644d5d  call 0x75B60
0x6644d63  call 0x75740
0x6644d69  call 0x75740
0x6644d6f  call 0x75740
0x6644d75  call 0x75740
0x6644d7b  call 0x75740
0x6644d81  call 0x75740
0x6644d87  call 0x75740
0x6644d8d  call 0x75740
0x6644d93  call 0x75740
0x6644d99  int3
#endif
