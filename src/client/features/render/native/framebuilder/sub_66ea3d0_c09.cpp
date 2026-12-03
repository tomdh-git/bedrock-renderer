// LIFT 0x66ea3d0 size 0xf430 1.26.62.01 terrain/chunk draw builder
// CHUNK 0x66ed053..0x66ed500

#include "client/features/render/native/framebuilder/sub_66ea3d0_c09.h"

#if 0
0x66ed9e2  call 0x673CC80
0x66edb03  call 0x67A75D0
0x66edb29  call 0x678EF40
0x66edbab  call 0x5ABA5C0
0x66edc12  call qword ptr [0xF99FFA0]
0x66edc51  call 0x1EF6F90
0x66edc43  call 0x1EF6F90
0x66edd4e  call 0x6760A80
0x66eddbd  call 0x6760E60
0x66ede33  call 0x675FB30
0x66ede83  call 0x675F3B0
0x66edef7  call 0xE869FF0
0x66edf35  call 0x6760710
0x66edf56  call 0x678D690
0x66edff0  call 0x678D690
0x66ee001  call 0x678D690
0x66ee048  call qword ptr [0xF99FFA0]
0x66ee06f  call 0xEEC6EC0
0x66ee088  call 0x5ABA6D0
0x66ee0a3  call qword ptr [0xF99FFA0]
0x66ee0ee  call 0xE935700
0x66ee10c  call 0x678F260
0x66ee118  call 0x67E23F0
#endif

namespace native {
namespace framebuilder {

static inline uintptr_t sub_66ea3d0_c09_step(ChunkState_66ea3d0_c09& s) {
    uintptr_t rbp = s.rbp;
    uintptr_t r13 = s.r13; // builder
    uintptr_t r15 = s.r15; // ctx+0x40
    uintptr_t rbx = s.rbx; // ctx+0x48
    uintptr_t rsi = s.rsi; // *ctx
    uintptr_t r14 = s.r14; // ctx+0x30
    uintptr_t r12 = s.r12; // desc

    // Seasons/alpha path: call sub_673cc80 to build shader-binding block
    // 0x66ed9c6..0x66ed9e2
    native::sub_673cc80(
        reinterpret_cast<void*>(rbp + 0x12E0),
        reinterpret_cast<void*>(rbp + 0x1420),
        *reinterpret_cast<uint32_t*>(rbp + 0x16B0),
        -1,
        reinterpret_cast<void*>(rbp + 0x16C0),
        reinterpret_cast<void*>(rbp + 0x1660),
        *reinterpret_cast<uint16_t*>(rbp + 0x16D4),
        reinterpret_cast<void*>(rbp + 0x1660),
        reinterpret_cast<void*>(rbp + 0x1370),
        0xFFFFFF00u,
        0xFFFFFF00u);

    // Then the same item recipe as the main path; delegate to successor boundary.
    return kNext_66ea3d0_c09_end;
}

} // namespace framebuilder
} // namespace native
