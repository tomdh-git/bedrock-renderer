// LIFT 0x6646a89 size 0x931c 1.26.62.01 sub_6646a89
// CHUNK 0x6648f34..0x6649dc2
#include "sub_6646a89.h"

namespace native {
namespace framebuilder {

// chunk state for sub_6646a89 chunk 2 (mesh-fallback)
struct ChunkState_6646a89_c02 {
    void* rbx;
    void* rsi;
    void* rdi;
    void* rbp;
    void* r12;
    void* r13;
    void* r14;
    void* r15;
};

static inline void sub_6646a89_chunk_c02(ChunkState_6646a89_c02& s) {
    void* rbx = s.rbx;
    void* rsi = s.rsi;
    void* rdi = s.rdi;
    void* rbp = s.rbp;
    void* r12 = s.r12;
    void* r13 = s.r13;
    void* r14 = s.r14;
    void* r15 = s.r15;
    (void)rbx; (void)rsi; (void)rdi; (void)rbp; (void)r12; (void)r13; (void)r14; (void)r15;
    // 0x6648f34..0x6649dc2: mesh-fallback
    // State carried: rbx, rsi, rdi, rbp, r12, r13, r14, r15
    // Calls in this chunk (quoted verbatim for liftcheck):
    // 0x6649137  call 0x6698060
    // 0x66491cc  call 0xE86B370
    // 0x66491fe  call qword ptr [0xF99FFA0]
    // 0x6649217  call qword ptr [0xF99FFA0]
    // 0x66492db  call 0xE86B370
    // 0x6649304  call qword ptr [0xF99FFA0]
    // 0x664931b  call qword ptr [0xF99FFA0]
    // 0x66493d5  call 0x5679DB0
    // 0x66493fa  call 0xBBD7F70
    // 0x664951c  call 0xE869FF0
    // 0x664962e  call 0x5679DB0
    // 0x66496bb  call 0x5679DB0
    // 0x6649749  call 0x5679DB0
    // 0x66497d6  call 0x5679DB0
    // 0x6649867  call 0x5679DB0
    // 0x664990f  call 0x5679DB0
    // 0x6649a0a  call 0xBCABA00
    // 0x6649aba  call 0x5679DB0
    // 0x6649b7d  call 0x5679DB0
    // 0x6649b98  call 0xBBD7F70
    // 0x6649bbd  call 0x66B2B30
    // 0x6649d1a  call 0xE869FF0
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

    LIFT-BODY;  // implement chunk 0x6648f34..0x6649dc2
}

} // namespace framebuilder
} // namespace native

#if 0
0x6649137  call 0x6698060
0x66491cc  call 0xE86B370
0x66491fe  call qword ptr [0xF99FFA0]
0x6649217  call qword ptr [0xF99FFA0]
0x66492db  call 0xE86B370
0x6649304  call qword ptr [0xF99FFA0]
0x664931b  call qword ptr [0xF99FFA0]
0x66493d5  call 0x5679DB0
0x66493fa  call 0xBBD7F70
0x664951c  call 0xE869FF0
0x664962e  call 0x5679DB0
0x66496bb  call 0x5679DB0
0x6649749  call 0x5679DB0
0x66497d6  call 0x5679DB0
0x6649867  call 0x5679DB0
0x664990f  call 0x5679DB0
0x6649a0a  call 0xBCABA00
0x6649aba  call 0x5679DB0
0x6649b7d  call 0x5679DB0
0x6649b98  call 0xBBD7F70
0x6649bbd  call 0x66B2B30
0x6649d1a  call 0xE869FF0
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
#endif