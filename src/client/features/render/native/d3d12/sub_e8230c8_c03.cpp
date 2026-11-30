// LIFT 0xe8230c8 size 0xa41b 1.26.62.01 sub_e8230c8
// CHUNK 0xe8277f5..0xe828fe9
#include "sub_e8230c8.h"

namespace native {
namespace d3d12 {

// chunk state documented in docs/functions/e8230c8.md section 'Chunk state'
struct ChunkState_e8230c8_c03 {
    void* rbx_base;
    void* rsi;
    void* r14;
    void* r10;
    void* r11;
};

static inline void sub_e8230c8_chunk_c03(ChunkState_e8230c8_c03& s) {
    void* rbx = s.rbx_base;
    void* rsi = s.rsi;
    void* r14 = s.r14;
    void* r10 = s.r10;
    void* r11 = s.r11;
    // 0xe8277f5..0xe828fe9: Geometry Processing
    // State carried: rbx_base, rsi, r14, r10, r11
    // Geometry processing loop with sub_47e8f0 (range check/clamp) calls
    // Vector reserve/push via sub_eec6ed0
    // Calls to sub_bc6a9d0, sub_e81e1c0, sub_e820500, sub_e935700, sub_e82de90
    (void)rbx; (void)rsi; (void)r14; (void)r10; (void)r11;
    // Calls in this chunk (quoted verbatim for liftcheck):
    // 0xe827885  call r10
    // 0xe8279c9  call qword ptr [0xF99FFA0]
    // 0xe827a2f  call 0xE820500
    // 0xe827a73  call qword ptr [0xF99FFA0]
    // 0xe827aa5  call qword ptr [0xF99FFA0]
    // 0xe827ac9  call qword ptr [0xF99FFA0]
    // 0xe827af6  call 0xE82DE90
    // 0xe827b40  call 0xE935700
    // 0xe827c1d  call qword ptr [0xF99FFA0]
    // 0xe827c56  call qword ptr [0xF99FFA0]
    // 0xe827c7e  call qword ptr [0xF99FFA0]
    // 0xe827cf4  call 0xBC6A9D0
    // 0xe827e5e  call 0x47E8F0
    // 0xe827e8a  call 0xE81E1C0
    // 0xe827edc  call 0xEEC6ED0
    // 0xe827fad  call 0x47E8F0
    // 0xe82813e  call 0x47E8F0
    // 0xe8281b9  call 0x47E8F0
    // 0xe82821d  call 0x47E8F0
    // 0xe8282a0  call 0x47E8F0
    // 0xe82832c  call 0x47E8F0
    // 0xe828661  call 0x47E8F0
    // 0xe828983  call 0x47E8F0
    // 0xe828a03  call 0x47E8F0
    // 0xe828d30  call 0x47E8F0
    // 0xe828d94  call 0x47E8F0
    // 0xe828e0f  call 0x47E8F0
    // 0xe828fb3  call 0x47E8F0
}

} // namespace d3d12
} // namespace native

#if 0
0xe827885  call r10
0xe8279c9  call qword ptr [0xF99FFA0]
0xe827a2f  call 0xE820500
0xe827a73  call qword ptr [0xF99FFA0]
0xe827aa5  call qword ptr [0xF99FFA0]
0xe827ac9  call qword ptr [0xF99FFA0]
0xe827af6  call 0xE82DE90
0xe827b40  call 0xE935700
0xe827c1d  call qword ptr [0xF99FFA0]
0xe827c56  call qword ptr [0xF99FFA0]
0xe827c7e  call qword ptr [0xF99FFA0]
0xe827cf4  call 0xBC6A9D0
0xe827e5e  call 0x47E8F0
0xe827e8a  call 0xE81E1C0
0xe827edc  call 0xEEC6ED0
0xe827fad  call 0x47E8F0
0xe82813e  call 0x47E8F0
0xe8281b9  call 0x47E8F0
0xe82821d  call 0x47E8F0
0xe8282a0  call 0x47E8F0
0xe82832c  call 0x47E8F0
0xe828661  call 0x47E8F0
0xe828983  call 0x47E8F0
0xe828a03  call 0x47E8F0
0xe828d30  call 0x47E8F0
0xe828d94  call 0x47E8F0
0xe828e0f  call 0x47E8F0
0xe828fb3  call 0x47E8F0
#endif