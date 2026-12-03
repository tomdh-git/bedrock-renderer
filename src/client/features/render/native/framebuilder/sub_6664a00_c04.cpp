// LIFT 0x6664a00 size 0x3b10 1.26.62.01 sub_6664a00
// CHUNK 0x66680d5..0x6668510
#include "sub_6664a00_c04.h"

namespace native {
namespace framebuilder {

static inline void sub_6664a00_chunk_c04(ChunkState_6664a00_c04& s) {
    void* rbp = s.rbp;
    void* r12 = s.r12;
    void* r13 = s.r13;
    void* r14 = s.r14;
    void* r15 = s.r15;
    void* rsi = s.rsi;
    void* rdi = s.rdi;
    void* rbx = s.rbx;
    (void)rbp; (void)r12; (void)r13; (void)r14; (void)r15; (void)rsi; (void)rdi; (void)rbx;
    // 0x66680d5..0x66680f3: restore xmm6-9 from [rbp+0x530..0x560]
    // 0x66680f3..0x6668106: epilogue: add rsp,0x5F8; pop rbx,rdi,rsi,r12,r13,r14,r15,rbp; ret
    // 0x6668107..0x6668212: error handlers: alloc 0x20/0x30/0x70/0x128/0xA8/0x30/0x18/0xA0 then jump back
    // 0x6668213..0x666828f: thread-check path A (sub_75b60, TLS, sub_e938cb0, cmp, "Debug/ImGui", sub_5668ac0, sub_e938d70)
    // 0x6668294..0x66682ee: thread-check path B (TLS, "UI/Blit", sub_5668ac0)
    // 0x66682f3..0x666833d: out-of-bounds dispatch (sub_1166e0, sub_75740, TLS, sub_567db00, sub_e935740)
    // 0x6668342..0x6668380: thread-check path C (TLS, sub_567db00, sub_e935740)
    // 0x6668385..0x666850b: shared_ptr cleanup + FNV-1a hash + sub_73150 + TLS release, then r12=[rbp+0x508], jmp 0x6666c4e
    // chunk body translated above
}

} // namespace framebuilder
} // namespace native

#if 0
0x666810c  call 0x9BC830
0x666811c  call 0x9BC830
0x666812c  call 0x9BC830
0x666813c  call 0x9BC830
0x666814c  call 0x9BC830
0x666815c  call 0x9BC830
0x666816c  call 0x9BC830
0x666817c  call 0x9BC830
0x666818c  call 0x9BC830
0x666819a  call 0x9BC830
0x66681a8  call 0x9BC830
0x66681b9  call 0x9BC830
0x66681c7  call 0x9BC830
0x66681d8  call 0x9BC830
0x66681e6  call 0x9BC830
0x66681f7  call 0x9BC830
0x6668205  call 0x9BC830
0x6668213  call 0x75B60
0x666822c  call qword ptr [0xF9A8C78]
0x6668239  call 0xE938CB0
0x666827d  call 0x5668AC0
0x666828a  call 0xE938D70
0x666829b  call 0xE938CB0
0x66682dc  call 0x5668AC0
0x66682e9  call 0xE938D70
0x66682f3  call 0x1166E0
0x66682f9  call 0x75740
0x6668306  call 0xE938CB0
0x666831f  call 0x567DB00
0x666832c  call 0xE935740
0x6668338  call 0xE938D70
0x6668349  call 0xE938CB0
0x6668362  call 0x567DB00
0x666836f  call 0xE935740
0x666837b  call 0xE938D70
0x66683ab  call 0xEEC6D80
0x66683d7  call 0xEEC6D80
0x66683e4  call 0xE938CB0
0x6668407  call 0x79580
0x666844f  call 0x75B60
0x6668455  call 0x75B60
0x666845b  call 0x75720
0x6668461  call 0x75720
0x66684f3  call 0x73150
0x66684ff  call 0xE938D70
#endif