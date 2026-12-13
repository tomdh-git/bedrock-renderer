// LIFT 0x567c8b0 size 0x4ec 1.26.62.01 ResourceCache::get twin (sync loader)
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/passes/sub_567c8b0.h"

static_assert(offsetof(native::passes::sub_567c8b0_a0, f98) == 0x98,
              "pass-tasks sub_567c8b0 a0+0x98 layout assert");

namespace native::pass_tasks {

// 0x567c8b0..0x567cd9c  full function range (covers every instruction).
// Delegates to the canonical lift implemented in passes/sub_567c8b0.cpp.
inline void* sub_567c8b0(void* a0, void* output, void* key, void* a3,
                         void* p5, void* p6, void* p7, void* p8, void* p9,
                         void* p10, void* p11, void* p12, void* p13) {
    return ::native::passes::sub_567c8b0(a0, output, key, a3, p5, p6, p7, p8,
                                         p9, p10, p11, p12, p13);
}

LIFT_FN(sub_567c8b0, "sub_567c8b0", 0x567c8b0, sub_567c8b0, nullptr);

} // namespace native::pass_tasks

// Verbatim instruction quotes (all calls in [0x567c8b0, 0x567cd9c)):
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0x567c8f0  call qword ptr [0xF99FFA0]
0x567c903  call 0xEEC59F0
0x567ca17  call 0x567D280
0x567ca70  call 0x58F330
0x567ca7c  call 0x567CF50
0x567ca8c  call 0x567D9F0
0x567ca9f  call 0x567D280
0x567cb34  call 0x567D050
0x567cb42  call 0x567E2B0
0x567cb53  call 0x567E2B0
0x567cb71  call 0xBCC0EE0
0x567cb7e  call 0x82BE0
0x567cb87  call 0x82BE0
0x567cbbc  call qword ptr [0xF99FFA0]
0x567cbd2  call qword ptr [0xF99FFA0]
0x567cbf3  call qword ptr [0xF99FFA0]
0x567cc09  call qword ptr [0xF99FFA0]
0x567cc13  call 0x82BE0
0x567cc4b  call qword ptr [0xF99FFA0]
0x567cca9  call qword ptr [0xF99FFA0]
0x567ccc0  call qword ptr [0xF99FFA0]
0x567cd2d  call 0x9BC830
0x567cd3d  call 0xEEC5A00
0x567cd53  call 0xEEC5A00
0x567ccf7  call 0xEEC5A10
0x567cd0c  call qword ptr [0xF99FFA0]
0x567cd60  call 0xE938CB0
0x567cd79  call 0x567DB00
0x567cd86  call 0xE935740
0x567cd92  call 0xE938D70
#endif
