// LIFT 0xbcb64f0 size 0xa90 1.26.62.01 VV frame-graph builder
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/bgfx/sub_bcb64f0.h"

namespace native {
extern "C" void sub_bcb64f0(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5) {
    // 0xbcb64f0..0xbcb6f80
}

#if 0
0xbcb65e0  call 0x5698290
0xbcb669b  call 0xE86B370
0xbcb6758  call 0x5679DB0
0xbcb67f8  call 0x5679DB0
0xbcb68a8  call 0x5679DB0
0xbcb693c  call 0x5679DB0
0xbcb69e4  call 0x5679DB0
0xbcb6a31  call 0xE869FF0
0xbcb6a7e  call qword ptr [0xF99FFA0]
0xbcb6aa9  call 0xEEC6EC0
0xbcb6ad9  call 0xBCB3CF0
0xbcb6b19  call 0xE935700
0xbcb6b35  call qword ptr [0xF9A8E38]
0xbcb6b9a  call 0xE86B370
0xbcb6c3c  call 0x5679DB0
0xbcb6ce4  call 0x5679DB0
0xbcb6d18  call 0xE869FF0
0xbcb6d8a  call 0xBCB3CF0
0xbcb6dd0  call 0xE935700
0xbcb6e34  call 0x9BC830
0xbcb6e45  call 0xE938CB0
0xbcb6e65  call 0x79580
0xbcb6eb7  call qword ptr [0xF9A8C78]
0xbcb6f6a  call 0x73150
0xbcb6f76  call 0xE938D70
#endif

LIFT_FN(sub_bcb64f0, "VV frame-graph builder", 0xbcb64f0, sub_bcb64f0, nullptr);

} // namespace native

static_assert(sizeof(void*) == 8, "x64");