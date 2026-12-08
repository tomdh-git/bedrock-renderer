// LIFT 0x661a770 size 0x3529 1.26.62.01 BgfxFrameBuilder slot 15
// CHUNK 0x661dc80..0x661dc99
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_661a770_c03.h"
#include <intrin.h>

namespace native {
namespace framebuilder {

// 0x661dc80..0x661dc98  cold tail: sub_75720 x4 then int3
static inline void sub_661a770_chunk_c03(ChunkState_661a770_c03& s) {
    (void)s;  // live-in state: rbp only; this chunk reads no stack slot
    // 0x661dc80  call 0x75720
    boundary::sub_75720();
    // 0x661dc85  nop
    // 0x661dc86  call 0x75720
    boundary::sub_75720();
    // 0x661dc8b  nop
    // 0x661dc8c  call 0x75720
    boundary::sub_75720();
    // 0x661dc91  nop
    // 0x661dc92  call 0x75720
    boundary::sub_75720();
    // 0x661dc97  nop
    // 0x661dc98  int3
    __debugbreak();
}

} // namespace framebuilder
} // namespace native

// Verbatim call quotes for the chunk (liftcheck reads plain lines here).
#if 0
0x661dc80  call 0x75720
0x661dc85  nop
0x661dc86  call 0x75720
0x661dc8b  nop
0x661dc8c  call 0x75720
0x661dc91  nop
0x661dc92  call 0x75720
0x661dc97  nop
0x661dc98  int3
#endif
