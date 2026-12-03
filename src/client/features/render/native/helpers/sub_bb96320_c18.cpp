// LIFT 0xbb96320 size 0x196ae 1.26.62.01 sub_bb96320
// CHUNK 0xbbaf96b..0xbbaf9ce
// Chunk 19/19: cold length-error tail at the end of sub_bb96320.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb96320_c18.h"

#include <intrin.h>

namespace native { namespace helpers {

// Boundary callees (docs/data/native_boundary.tsv), both class stl:
//   0x75b60  _Xlength_error("vector too long")
//   0x75740  _Xlength_error("bad array new length")
void sub_75b60();
void sub_75740();

// Registry entry for the assembled function 0xbb96320 (chunk 19/19).
LIFT_FN(sub_bb96320_c18, "sub_bb96320 (chunk 19/19)", 0xbb96320, sub_bb96320_c18_step, nullptr);

// Verbatim instructions of [0xbbaf96b, 0xbbaf9ce), copied from rdis `dis`.
// Plain lines, two spaces after the address: parseable by tools/sigs/verify_oc.py.
#if 0
0xbbaf96b  call 0x75B60
0xbbaf970  nop
0xbbaf971  call 0x75B60
0xbbaf976  nop
0xbbaf977  call 0x75B60
0xbbaf97c  nop
0xbbaf97d  call 0x75B60
0xbbaf982  nop
0xbbaf983  call 0x75B60
0xbbaf988  nop
0xbbaf989  call 0x75B60
0xbbaf98e  nop
0xbbaf98f  call 0x75B60
0xbbaf994  nop
0xbbaf995  call 0x75B60
0xbbaf99a  nop
0xbbaf99b  mov [rbp+0xB78],rcx
0xbbaf9a2  mov [rbp+0xBA8],r9
0xbbaf9a9  call 0x75740
0xbbaf9ae  nop
0xbbaf9af  call 0x75B60
0xbbaf9b4  nop
0xbbaf9b5  call 0x75B60
0xbbaf9ba  nop
0xbbaf9bb  call 0x75B60
0xbbaf9c0  nop
0xbbaf9c1  call 0x75B60
0xbbaf9c6  nop
0xbbaf9c7  call 0x75740
0xbbaf9cc  nop
0xbbaf9cd  int3
#endif

void sub_bb96320_c18_step(Sub_bb96320_c18_State* state) {
    auto* frame = reinterpret_cast<Sub_bb96320_c18_FrameWindow*>(state->frame);

    // 0xbbaf96b..0xbbaf99a: eight cold "vector too long" length-error calls.
    // The listing places the cold blocks back to back; each call is the entry
    // of one throw block and none of them returns.
    sub_75b60();   // 0xbbaf96b  call 0x75B60
    // 0xbbaf970  nop
    sub_75b60();   // 0xbbaf971  call 0x75B60
    // 0xbbaf976  nop
    sub_75b60();   // 0xbbaf977  call 0x75B60
    // 0xbbaf97c  nop
    sub_75b60();   // 0xbbaf97d  call 0x75B60
    // 0xbbaf982  nop
    sub_75b60();   // 0xbbaf983  call 0x75B60
    // 0xbbaf988  nop
    sub_75b60();   // 0xbbaf989  call 0x75B60
    // 0xbbaf98e  nop
    sub_75b60();   // 0xbbaf98f  call 0x75B60
    // 0xbbaf994  nop
    sub_75b60();   // 0xbbaf995  call 0x75B60
    // 0xbbaf99a  nop

    // 0xbbaf99b..0xbbaf9a2: spill the live registers into the rbp frame.
    frame->slot_B78 = state->rcx;   // 0xbbaf99b  mov [rbp+0xB78],rcx
    frame->slot_BA8 = state->r9;    // 0xbbaf9a2  mov [rbp+0xBA8],r9

    // 0xbbaf9a9..0xbbaf9cc: bad-array-new-length throw, four more vector
    // length throws, then the final bad-array-new-length throw.
    sub_75740();   // 0xbbaf9a9  call 0x75740
    // 0xbbaf9ae  nop
    sub_75b60();   // 0xbbaf9af  call 0x75B60
    // 0xbbaf9b4  nop
    sub_75b60();   // 0xbbaf9b5  call 0x75B60
    // 0xbbaf9ba  nop
    sub_75b60();   // 0xbbaf9bb  call 0x75B60
    // 0xbbaf9c0  nop
    sub_75b60();   // 0xbbaf9c1  call 0x75B60
    // 0xbbaf9c6  nop
    sub_75740();   // 0xbbaf9c7  call 0x75740
    // 0xbbaf9cc  nop

    // 0xbbaf9cd: int3 trap that ends the function's instruction range.
    __debugbreak();   // 0xbbaf9cd  int3
}

} } // namespace native::helpers
