// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89
// CHUNK 0x6649dc2..0x664b2e9
#include "sub_6646a89.h"

namespace native {
namespace framebuilder {

// chunk state for sub_6646a89 chunk 3 (tag-body-2)
struct ChunkState_6646a89_c03 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
};

static inline void sub_6646a89_chunk_c03(ChunkState_6646a89_c03& s) {
    void* rbx = s.rbx;
    void* rsi = s.rsi;
    void* rdi = s.rdi;
    void* rbp = s.rbp;
    void* r12 = s.r12;
    void* r13 = s.r13;
    void* r14 = s.r14;
    void* r15 = s.r15;
    (void)rbx; (void)rsi; (void)rdi; (void)rbp; (void)r12; (void)r13; (void)r14; (void)r15;
    // 0x6649dc2..0x664b2e9: tag-body-2
    // State carried: rbx, rsi, rdi, rbp, r12, r13, r14, r15
    // Calls in this chunk (quoted verbatim for liftcheck):
    // 0x6649de3  call 0xE93BF00
    // 0x6649e3c  call 0xE935700
    // 0x6649e53  call 0x66B2B30
    // 0x6649f2b  call qword ptr [0xF99FFA0]
    // 0x6649f53  call qword ptr [0xF99FFA0]
    // 0x6649f83  call 0xEEC6EC0
    // 0x664a032  call 0xEEC6EB0
    // 0x664a0ee  call 0xBBD46C0
    // 0x664a175  call qword ptr [0xF99FFA0]
    // 0x664a200  call 0x5AB9970
    // 0x664a25b  call 0xE935700
    // 0x664a315  call 0x5679DB0
    // 0x664a3ea  call qword ptr [0xF99FFA0]
    // 0x664a401  call qword ptr [0xF99FFA0]
    // 0x664a447  call 0xBCAC390
    // 0x664a472  call qword ptr [0xF99FFA0]
    // 0x664a48b  call qword ptr [0xF99FFA0]
    // 0x664a53c  call 0x5679DB0
    // 0x664a561  call 0xBBD7F70
    // 0x664a5a1  call 0xEEC6ED0
    // 0x664a67e  call qword ptr [0xF99FFA0]
    // 0x664a695  call qword ptr [0xF99FFA0]
    // 0x664a6cb  call 0x66A0F60
    // 0x664a7f4  call 0xE869FF0
    // 0x664aa4e  call 0xE869FF0
    // 0x664ae55  call 0x56D56A0
    // 0x664aedf  call 0x5679DB0
    // 0x664af8a  call 0xBCABA00
    // 0x664b049  call qword ptr [0xF99FFA0]
    // 0x664b05f  call qword ptr [0xF99FFA0]
    // 0x664b099  call 0x66A0F60
    // 0x664b153  call 0xE869FF0
    // 0x664b7bc  call 0x66D0A00
    // 0x664b81e  call 0xE935700
    // 0x664b853  call 0xE935700
    // 0x664b96a  call 0x6769EE0
    // 0x664b99c  call qword ptr [0xF99FFA0]
    // 0x664ba24  call 0x676A670
    // 0x664ba63  call 0x6764990
    // 0x664ba87  call 0x6764990
    // 0x664bb0c  call 0xE869FF0
    // 0x664bcc5  call 0x673CC80
    // 0x664bd2d  call qword ptr [0xF99FFA0]
    // 0x664bd43  call qword ptr [0xF99FFA0]
    // 0x664bd7a  call 0x66A0F60

    LIFT-BODY;  // implement chunk 0x6649dc2..0x664b2e9
}

} // namespace framebuilder
} // namespace native

#if 0
0x6649de3  call 0xE93BF00
0x6649e3c  call 0xE935700
0x6649e53  call 0x66B2B30
0x6649f2b  call qword ptr [0xF99FFA0]
0x6649f53  call qword ptr [0xF99FFA0]
0x6649f83  call 0xEEC6EC0
0x664a032  call 0xEEC6EB0
0x664a0ee  call 0xBBD46C0
0x664a175  call qword ptr [0xF99FFA0]
0x664a200  call 0x5AB9970
0x664a25b  call 0xE935700
0x664a315  call 0x5679DB0
0x664a3ea  call qword ptr [0xF99FFA0]
0x664a401  call qword ptr [0xF99FFA0]
0x664a447  call 0xBCAC390
0x664a472  call qword ptr [0xF99FFA0]
0x664a48b  call qword ptr [0xF99FFA0]
0x664a53c  call 0x5679DB0
0x664a561  call 0xBBD7F70
0x664a5a1  call 0xEEC6ED0
0x664a67e  call qword ptr [0xF99FFA0]
0x664a695  call qword ptr [0xF99FFA0]
0x664a6cb  call 0x66A0F60
0x664a7f4  call 0xE869FF0
0x664aa4e  call 0xE869FF0
0x664ae55  call 0x56D56A0
0x664aedf  call 0x5679DB0
0x664af8a  call 0xBCABA00
0x664b049  call qword ptr [0xF99FFA0]
0x664b05f  call qword ptr [0xF99FFA0]
0x664b099  call 0x66A0F60
0x664b153  call 0xE869FF0
0x664b7bc  call 0x66D0A00
0x664b81e  call 0xE935700
0x664b853  call 0xE935700
0x664b96a  call 0x6769EE0
0x664b99c  call qword ptr [0xF99FFA0]
0x664ba24  call 0x676A670
0x664ba63  call 0x6764990
0x664ba87  call 0x6764990
0x664bb0c  call 0xE869FF0
0x664bcc5  call 0x673CC80
0x664bd2d  call qword ptr [0xF99FFA0]
0x664bd43  call qword ptr [0xF99FFA0]
0x664bd7a  call 0x66A0F60
#endif