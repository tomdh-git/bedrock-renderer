// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c54 0xbb5da6d..0xbb5da86
// CHUNK 0xbb5da6d..0xbb5da86
// Unit U-EX7.bb4c2e0.c54 -- sub_bb4c2e0 part 55/101 range 0xbb5da6d..0xbb5da86
// Static inline step function; live state in SubBb4c2e0ChunkC54State (docs/functions/bb4c2e0.md 'Chunk state (unit c54)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c54.h"

#if 0
0xbb5da6d  mov qword ptr [rsp+0x20],0
0xbb5da76  xor ecx,ecx
0xbb5da78  xor edx,edx
0xbb5da7a  xor r8d,r8d
0xbb5da7d  xor r9d,r9d
0xbb5da80  call qword ptr [0xF9A8C78]
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 55/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c54, "sub_bb4c2e0 chunk 0xbb5da6d..0xbb5da86", 0xbb4c2e0, sub_bb4c2e0_chunk_c54_step, nullptr);

// 0xbb5da6d..0xbb5da86 -- body, six instructions:
//   first 0xbb5da6d  mov qword ptr [rsp+0x20],0
//   last  0xbb5da80  call qword ptr [0xF9A8C78]
// All five x64 arguments are zero: ecx, edx, r8d, r9d by the xor chain and the
// fifth argument (at [rsp+0x20] at the call site) by the qword store.
static inline void sub_bb4c2e0_chunk_c54_step(SubBb4c2e0ChunkC54State* state) {
    // 0xbb5da6d..0xbb5da76  mov qword ptr [rsp+0x20],0   ; arg5 = 0
    // 0xbb5da76..0xbb5da78  xor ecx,ecx                   ; arg1 = 0
    // 0xbb5da78..0xbb5da7a  xor edx,edx                   ; arg2 = 0
    // 0xbb5da7a..0xbb5da7d  xor r8d,r8d                   ; arg3 = 0
    // 0xbb5da7d..0xbb5da80  xor r9d,r9d                   ; arg4 = 0
    // 0xbb5da80..0xbb5da86  call qword ptr [0xF9A8C78]    ; rax = slot(0,0,0,0,0)
    state->rax = native::gameData<ImportFnC54>(kCalleeSlotF9A8C78)(0, 0, 0, 0, 0);
}

} } // namespace native::helpers
