// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89
// CHUNK 0x6646a89..0x664824b
#include "sub_6646a89.h"

namespace native {
namespace framebuilder {

// chunk state for sub_6646a89 chunk 0 (tag4-body)
struct ChunkState_6646a89_c00 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
};

static inline void sub_6646a89_chunk_c00(ChunkState_6646a89_c00& s) {
    void* rbx = s.rbx;
    void* rsi = s.rsi;
    void* rdi = s.rdi;
    void* rbp = s.rbp;
    void* r12 = s.r12;
    void* r13 = s.r13;
    void* r14 = s.r14;
    void* r15 = s.r15;
    (void)rbx; (void)rsi; (void)rdi; (void)rbp; (void)r12; (void)r13; (void)r14; (void)r15;
    // 0x6646a89..0x664824b: tag4-body
    // State carried: rbx, rsi, rdi, rbp, r12, r13, r14, r15
    // Calls in this chunk (quoted verbatim for liftcheck):
    // 0x6646b20  call 0x67D6D70
    // 0x6646ba0  call qword ptr [0xF99FFA0]
    // 0x6646bbb  call qword ptr [0xF99FFA0]
    // 0x6646bde  call 0x5ABA5C0
    // 0x6646c58  call qword ptr [0xF99FFA0]
    // 0x6646d1f  call 0x358C40
    // 0x6646eab  call 0x675E440
    // 0x6646f35  call qword ptr [0xF99FFA0]
    // 0x6646f50  call qword ptr [0xF99FFA0]
    // 0x6646f86  call 0x66B2B30
    // 0x6647033  call qword ptr [0xF99FFA0]
    // 0x6647047  call 0xEEC59F0
    // 0x664718e  call 0x567D280
    // 0x66471e1  call 0x4DEF080
    // 0x6647270  call 0x675E440
    // 0x66472fa  call qword ptr [0xF99FFA0]
    // 0x6647315  call qword ptr [0xF99FFA0]
    // 0x664758c  call qword ptr [0xF99FFA0]
    // 0x66475de  call 0x4DF6E80
    // 0x66476e5  call 0x9D6D0
    // 0x664783f  call qword ptr [0xF99FFA0]
    // 0x664785a  call qword ptr [0xF99FFA0]
    // 0x6647876  call qword ptr [0xF99FFA0]
    // 0x6647888  call 0x9BC830
    // 0x6647a42  call 0xE935700
    // 0x6647a85  call qword ptr [0xF99FFA0]
    // 0x6647ac5  call qword ptr [0xF99FFA0]
    // 0x6647aeb  call 0xEEC6EC0
    // 0x6647b07  call 0x5ABA6D0
    // 0x6647b22  call qword ptr [0xF99FFA0]
    // 0x6647b3c  call 0x4DF6E80
    // 0x6647bae  call 0x9D6D0
    // 0x6647c3b  call 0xAA710
    // 0x6647c85  call 0x66A02D0
    // 0x6647cbe  call 0x67CFD80
    // 0x6647d42  call qword ptr [0xF99FFA0]
    // 0x6647d5d  call qword ptr [0xF99FFA0]
    // 0x6647d7b  call qword ptr [0xF99FFA0]
    // 0x6647de1  call qword ptr [0xF99FFA0]
    // 0x6647e2d  call 0xE86B370
    // 0x6647e56  call qword ptr [0xF99FFA0]
    // 0x6647e6d  call qword ptr [0xF99FFA0]
    // 0x6647ea3  call 0xBBD7C70
    // 0x6647eb3  call 0x4DEDD00
    // 0x6647fc1  call qword ptr [0xF99FFA0]
    // 0x6647fdc  call qword ptr [0xF99FFA0]
    // 0x6648058  call qword ptr [0xF99FFA0]
    // 0x6648073  call qword ptr [0xF99FFA0]
    // 0x66480b1  call qword ptr [0xF99FFA0]
    // 0x66480c8  call qword ptr [0xF99FFA0]
    // 0x6648102  call 0x66A0F60
    // 0x66481b3  call 0xE869FF0
    // 0x66482bb  call qword ptr [0xF99FFA0]
    // 0x66482d6  call qword ptr [0xF99FFA0]
    // 0x66482ec  call 0x58F330
    // 0x66482fc  call 0x567CF50
    // 0x664830c  call 0x567D9F0
    // 0x6648323  call 0x567D280
    // 0x66483c8  call qword ptr [0xF99FFA0]
    // 0x6648428  call qword ptr [0xF99FFA0]
    // 0x6648441  call qword ptr [0xF99FFA0]
    // 0x6648568  call 0x9B020
    // 0x66485d2  call 0x567DBB0
    // 0x66485e8  call 0x567E2B0
    // 0x66485fc  call 0x567E2B0
    // 0x664861e  call 0xBCBF730
    // 0x664862b  call 0x82BE0
    // 0x6648637  call 0x82BE0
    // 0x664866d  call qword ptr [0xF99FFA0]
    // 0x6648684  call qword ptr [0xF99FFA0]
    // 0x66486a6  call qword ptr [0xF99FFA0]
    // 0x66486bd  call qword ptr [0xF99FFA0]
    // 0x66486ca  call 0x82BE0
    // 0x664870e  call 0xEEC5A10
    // 0x6648724  call qword ptr [0xF99FFA0]
    // 0x6648797  call qword ptr [0xF99FFA0]
    // 0x66487ae  call qword ptr [0xF99FFA0]
    // 0x6648823  call qword ptr [0xF99FFA0]
    // 0x664883e  call qword ptr [0xF99FFA0]

    LIFT-BODY;  // implement chunk 0x6646a89..0x664824b
}

} // namespace framebuilder
} // namespace native

#if 0
0x6646b20  call 0x67D6D70
0x6646ba0  call qword ptr [0xF99FFA0]
0x6646bbb  call qword ptr [0xF99FFA0]
0x6646bde  call 0x5ABA5C0
0x6646c58  call qword ptr [0xF99FFA0]
0x6646d1f  call 0x358C40
0x6646eab  call 0x675E440
0x6646f35  call qword ptr [0xF99FFA0]
0x6646f50  call qword ptr [0xF99FFA0]
0x6646f86  call 0x66B2B30
0x6647033  call qword ptr [0xF99FFA0]
0x6647047  call 0xEEC59F0
0x664718e  call 0x567D280
0x66471e1  call 0x4DEF080
0x6647270  call 0x675E440
0x66472fa  call qword ptr [0xF99FFA0]
0x6647315  call qword ptr [0xF99FFA0]
0x664758c  call qword ptr [0xF99FFA0]
0x66475de  call 0x4DF6E80
0x66476e5  call 0x9D6D0
0x664783f  call qword ptr [0xF99FFA0]
0x664785a  call qword ptr [0xF99FFA0]
0x6647876  call qword ptr [0xF99FFA0]
0x6647888  call 0x9BC830
0x6647a42  call 0xE935700
0x6647a85  call qword ptr [0xF99FFA0]
0x6647ac5  call qword ptr [0xF99FFA0]
0x6647aeb  call 0xEEC6EC0
0x6647b07  call 0x5ABA6D0
0x6647b22  call qword ptr [0xF99FFA0]
0x6647b3c  call 0x4DF6E80
0x6647bae  call 0x9D6D0
0x6647c3b  call 0xAA710
0x6647c85  call 0x66A02D0
0x6647cbe  call 0x67CFD80
0x6647d42  call qword ptr [0xF99FFA0]
0x6647d5d  call qword ptr [0xF99FFA0]
0x6647d7b  call qword ptr [0xF99FFA0]
0x6647de1  call qword ptr [0xF99FFA0]
0x6647e2d  call 0xE86B370
0x6647e56  call qword ptr [0xF99FFA0]
0x6647e6d  call qword ptr [0xF99FFA0]
0x6647ea3  call 0xBBD7C70
0x6647eb3  call 0x4DEDD00
0x6647fc1  call qword ptr [0xF99FFA0]
0x6647fdc  call qword ptr [0xF99FFA0]
0x6648058  call qword ptr [0xF99FFA0]
0x6648073  call qword ptr [0xF99FFA0]
0x66480b1  call qword ptr [0xF99FFA0]
0x66480c8  call qword ptr [0xF99FFA0]
0x6648102  call 0x66A0F60
0x66481b3  call 0xE869FF0
0x66482bb  call qword ptr [0xF99FFA0]
0x66482d6  call qword ptr [0xF99FFA0]
0x66482ec  call 0x58F330
0x66482fc  call 0x567CF50
0x664830c  call 0x567D9F0
0x6648323  call 0x567D280
0x66483c8  call qword ptr [0xF99FFA0]
0x6648428  call qword ptr [0xF99FFA0]
0x6648441  call qword ptr [0xF99FFA0]
0x6648568  call 0x9B020
0x66485d2  call 0x567DBB0
0x66485e8  call 0x567E2B0
0x66485fc  call 0x567E2B0
0x664861e  call 0xBCBF730
0x664862b  call 0x82BE0
0x6648637  call 0x82BE0
0x664866d  call qword ptr [0xF99FFA0]
0x6648684  call qword ptr [0xF99FFA0]
0x66486a6  call qword ptr [0xF99FFA0]
0x66486bd  call qword ptr [0xF99FFA0]
0x66486ca  call 0x82BE0
0x664870e  call 0xEEC5A10
0x6648724  call qword ptr [0xF99FFA0]
0x6648797  call qword ptr [0xF99FFA0]
0x66487ae  call qword ptr [0xF99FFA0]
0x6648823  call qword ptr [0xF99FFA0]
0x664883e  call qword ptr [0xF99FFA0]
#endif