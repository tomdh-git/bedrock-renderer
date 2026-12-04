// LIFT 0x66742f0 size 0x9f91 1.26.62.01 Editor group visitor, dispatch reversed
// CHUNK 0x66742f0..0x6675743

#include "sub_66742f0_chunk1.h"

namespace native {

// 0x66742f0..0x6674386
// prologue + dispatch
uint64_t sub_66742f0_c00_step0(Sub66742f0_C01_State& st) {
    // frame setup done by caller; mirror dispatch
    // 0x6674364  movzx eax,byte ptr [rdx+8]
    // 0x6674368  cmp rax,7
    // 0x667436c  ja 0x667cd02
    (void)st;
    return 0x6674372;
}

} // namespace native

#if 0
0x66742f0  push rbp
0x6674364  movzx eax,byte ptr [rdx+8]
0x667436c  ja 0x667cd02
0x6674386  jmp rax
0x66743ef  jmp 0x66a1860
0x667446a  call 0x675e440
0x66744f3  call qword ptr [0xf99ffa0]
0x667450d  call qword ptr [0xf99ffa0]
0x667458e  call 0x675e440
0x6674617  call qword ptr [0xf99ffa0]
0x6674631  call qword ptr [0xf99ffa0]
0x66746b2  call 0x675e440
0x667473b  call qword ptr [0xf99ffa0]
0x6674755  call qword ptr [0xf99ffa0]
0x667488d  call 0xaa6580
0x66748f0  call 0x675e440
0x6674979  call qword ptr [0xf99ffa0]
0x6674994  call qword ptr [0xf99ffa0]
0x6674a15  call 0x675e440
0x6674a9e  call qword ptr [0xf99ffa0]
0x6674ab8  call qword ptr [0xf99ffa0]
0x6674bed  call 0xaa6580
0x6674c57  call 0x675e440
0x6674cb1  call qword ptr [0xf99ffa0]
0x6674cd3  call qword ptr [0xf99ffa0]
#endif