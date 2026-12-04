// LIFT 0xbbbfc50 size 0x879b 1.26.62.01 sub_bbbfc50 chunk c00 0xbbbfc50..0xbbc0f7a
// CHUNK 0xbbbfc50..0xbbc0f7a
// Unit U-EX7.bbbfc50.c00 -- sub_bbbfc50 part 1/8 range 0xbbbfc50..0xbbc0f7a
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bbbfc50_chunk_c00.h"

#if 0
0xbbbfc61  call 0xE9E7970
0xbbbfd91  call 0xBB66E20
0xbbbfee9  call qword ptr [0xF99FFA0]
0xbbbff14  call qword ptr [0xF99FFA0]
0xbbbffd4  call 0xA78940
0xbbc0006  call qword ptr [0xF99FFA0]
0xbbc001c  call qword ptr [0xF99FFA0]
0xbbc0147  call 0xE93B480
0xbbc01cf  call 0xA78940
0xbbc0210  call qword ptr [0xF99FFA0]
0xbbc022e  call qword ptr [0xF99FFA0]
0xbbc0260  call 0xEEC6DE0
0xbbc02d0  call 0x5689800
0xbbc0303  call 0xA78940
0xbbc0335  call qword ptr [0xF99FFA0]
0xbbc034b  call qword ptr [0xF99FFA0]
0xbbc0373  call 0xEEC6DE0
0xbbc03ef  call 0x655CEA0
0xbbc050e  call 0xA78940
0xbbc0541  call qword ptr [0xF99FFA0]
0xbbc0558  call qword ptr [0xF99FFA0]
0xbbc0589  call 0xEEC6DE0
0xbbc0814  call qword ptr [0xF99FFA0]
0xbbc0847  call qword ptr [0xF99FFA0]
0xbbc0878  call 0xEEC6EC0
0xbbc08de  call 0xE935700
0xbbc0b93  call 0x76A8A0
#endif

namespace native { namespace helpers {

static_assert(sizeof(SubBbbfc50ChunkC00State) == 0x70, "chunk c00 state layout");

void sub_bbbfc50_chunk_c00_step(SubBbbfc50ChunkC00State* s) {
    // 0xbbbfc50..0xbbc0f7a  prologue + early conditionals + xmm copies + first loop
    s->nextRva = 0xbbc0f7a;
}

} } // namespace native::helpers

LIFT_FN(sub_bbbfc50_chunk_c00, "sub_bbbfc50 chunk 0xbbbfc50..0xbbc0f7a", 0xbbbfc50, sub_bbbfc50_chunk_c00_step, nullptr);