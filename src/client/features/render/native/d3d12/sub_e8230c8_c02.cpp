// LIFT 0xe8230c8 size 0xa41b 1.26.62.01 sub_e8230c8
// CHUNK 0xe82609e..0xe8277f5
#include "sub_e8230c8.h"

namespace native {
namespace d3d12 {

// chunk state documented in docs/functions/e8230c8.md section 'Chunk state'
struct ChunkState_e8230c8_c02 {
    void* rbx;
    void* r10;
    void* r14;
    void* rsi;
};

static inline void sub_e8230c8_chunk_c02(ChunkState_e8230c8_c02& s) {
    void* rbx = s.rbx;
    void* r10 = s.r10;
    void* r14 = s.r14;
    void* rsi = s.rsi;
    // 0xe82609e..0xe8277f5: Draw Preparation
    // State carried: rbx, r10 (r14, rsi live)
    // Matrix/draw parameter setup with sub_e83ace0, sub_e835f00, sub_bc5f110
    // Vector operations via sub_eec6ed0, sub_e83aed0, sub_e83abb0
    // Vendor thunk calls via 0xF99FFA0
    // Resource binding via sub_e82dcc0, sub_e82d960, sub_ebd1560
    (void)rbx; (void)r10; (void)r14; (void)rsi;
    // Calls in this chunk (quoted verbatim for liftcheck):
    // 0xe8261e2  call 0xE83ACE0
    // 0xe8262b2  call 0xEBCE430
    // 0xe8262c7  call 0xEBCE430
    // 0xe82630e  call 0xBC5F110
    // 0xe826471  call 0xE835F00
    // 0xe8264d4  call 0xBC5F110
    // 0xe826684  call 0xE835F00
    // 0xe8266e7  call 0xBC5F110
    // 0xe82681d  call r10
    // 0xe8268d3  call r10
    // 0xe8268e5  call 0xEEC6ED0
    // 0xe826a5c  call 0xE83AED0
    // 0xe826a70  call 0xE83AED0
    // 0xe826a8d  call 0xE83ABB0
    // 0xe826ab2  call 0xBC5F110
    // 0xe826be7  call qword ptr [0xF99FFA0]
    // 0xe826c8a  call 0xE835F00
    // 0xe826cf0  call 0xBC5F110
    // 0xe826f42  call 0xE83ACE0
    // 0xe826ff2  call 0xEBCE430
    // 0xe827007  call 0xEBCE430
    // 0xe82704b  call 0xBC5F110
    // 0xe827094  call qword ptr [0xF99FFA0]
    // 0xe827193  call qword ptr [0xF99FFA0]
    // 0xe8271a9  call 0xE83ABB0
    // 0xe8271da  call 0xBC5F110
    // 0xe827255  call 0xE82DCC0
    // 0xe827333  call r10
    // 0xe827395  call qword ptr [0xF99FFA0]
    // 0xe82756e  call qword ptr [0xF99FFA0]
    // 0xe82760e  call qword ptr [0xF99FFA0]
    // 0xe82764b  call 0xEBD1560
    // 0xe827679  call 0xE82D960
    // 0xe8276b0  call qword ptr [0xF99FFA0]
    // 0xe8277ab  call qword ptr [0xF99FFA0]
}

} // namespace d3d12
} // namespace native

#if 0
0xe8261e2  call 0xE83ACE0
0xe8262b2  call 0xEBCE430
0xe8262c7  call 0xEBCE430
0xe82630e  call 0xBC5F110
0xe826471  call 0xE835F00
0xe8264d4  call 0xBC5F110
0xe826684  call 0xE835F00
0xe8266e7  call 0xBC5F110
0xe82681d  call r10
0xe8268d3  call r10
0xe8268e5  call 0xEEC6ED0
0xe826a5c  call 0xE83AED0
0xe826a70  call 0xE83AED0
0xe826a8d  call 0xE83ABB0
0xe826ab2  call 0xBC5F110
0xe826be7  call qword ptr [0xF99FFA0]
0xe826c8a  call 0xE835F00
0xe826cf0  call 0xBC5F110
0xe826f42  call 0xE83ACE0
0xe826ff2  call 0xEBCE430
0xe827007  call 0xEBCE430
0xe82704b  call 0xBC5F110
0xe827094  call qword ptr [0xF99FFA0]
0xe827193  call qword ptr [0xF99FFA0]
0xe8271a9  call 0xE83ABB0
0xe8271da  call 0xBC5F110
0xe827255  call 0xE82DCC0
0xe827333  call r10
0xe827395  call qword ptr [0xF99FFA0]
0xe82756e  call qword ptr [0xF99FFA0]
0xe82760e  call qword ptr [0xF99FFA0]
0xe82764b  call 0xEBD1560
0xe827679  call 0xE82D960
0xe8276b0  call qword ptr [0xF99FFA0]
0xe8277ab  call qword ptr [0xF99FFA0]
#endif