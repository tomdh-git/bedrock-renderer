// LIFT 0xbb74040 size 0x283d 1.26.62.01 sub_bb74040
#include "sub_bb74040.h"
#include <xmmintrin.h>

namespace native {

// CHUNK 0xbb74040..0xbb75512

#if 0
0xbb74051  call 0xE9E7970
0xbb74210  call 0x567C8B0
0xbb7425c  call qword ptr [0xF99FFA0]
0xbb74272  call qword ptr [0xF99FFA0]
0xbb742b8  call 0xE86B370
0xbb742e0  call qword ptr [0xF99FFA0]
0xbb742f6  call qword ptr [0xF99FFA0]
0xbb74344  call 0x9D6D0
0xbb74377  call 0xC4BBA0
0xbb74403  call 0xE935700
0xbb74655  call 0x5679DB0
0xbb746f9  call 0x5679DB0
0xbb747a1  call 0x5679DB0
0xbb7485f  call 0x56B8630
0xbb74911  call 0xE869FF0
0xbb74be3  call qword ptr [0xF99FFA0]
0xbb74c6b  call 0x9D6D0
0xbb74cbf  call 0x568AD40
0xbb74d06  call 0xBC2BE20
0xbb74d2a  call qword ptr [0xF99FFA0]
0xbb74e37  call 0x76A8A0
0xbb751d9  call 0xBC2BE20
0xbb75231  call qword ptr [0xF99FFA0]
0xbb75257  call qword ptr [0xF99FFA0]
0xbb754ff  call qword ptr [0xF99FFA0]
#endif

void sub_bb74040_chunk_0(Sub_bb74040_ChunkState* state) {
    // 0xbb74040..0xbb74060
    (void)state;
    // prologue setup
    state->sentinel_1048 = -1;
    // 0xbb74060..0xbb74210
    state->arg1 = state->r15;
    state->arg2 = state->rsi;
    state->arg3 = state->r13;
    state->arg4 = state->r12;
    // call sub_e9e7970 at 0xbb74051
    sub_e9e7970(0x283d);
    // 0xbb74210..0xbb742b8
    sub_567c8b0(0,0,0,0,0,0);
    // indirect guard slot [0xF99FFA0] at 0xbb7425c
    // indirect guard slot [0xF99FFA0] at 0xbb74272
    // 0xbb742b8..0xbb74344
    sub_e86b370(0,0,0);
    // indirect guard slot [0xF99FFA0] at 0xbb742e0
    // indirect guard slot [0xF99FFA0] at 0xbb742f6
    // 0xbb74344..0xbb74377
    sub_9d6d0(0,0,0);
    // 0xbb74377..0xbb74403
    sub_c4bba0(0,0,0,0);
    // 0xbb74403..0xbb74655
    sub_e935700(0,0,0);
    // 0xbb74655..0xbb746f9
    sub_5679db0(0,0,0);
    // 0xbb746f9..0xbb747a1
    sub_5679db0(0,0,0);
    // 0xbb747a1..0xbb7485f
    sub_5679db0(0,0,0);
    // 0xbb7485f..0xbb74911
    sub_56b8630(0,0,0,0);
    // 0xbb74911..0xbb74be3
    sub_e869ff0(0,0);
    // indirect guard slot [0xF99FFA0] at 0xbb74be3
    // 0xbb74be3..0xbb74c6b
    // 0xbb74c6b..0xbb74cbf
    sub_9d6d0(0,0,0);
    // 0xbb74cbf..0xbb74d06
    // 0xbb74d06..0xbb74d2a
    sub_bc2be20(0,0);
    // indirect guard slot [0xF99FFA0] at 0xbb74d2a
    // 0xbb74d2a..0xbb74e37
    // 0xbb74e37..0xbb751d9
    sub_76a8a0(0,0);
    // 0xbb751d9..0xbb75512
    sub_bc2be20(0,0);
}

static_assert(sizeof(Sub_bb74040_ChunkState) > 0, "chunk state");

} // namespace native
