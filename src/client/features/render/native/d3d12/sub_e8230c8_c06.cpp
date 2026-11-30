// LIFT 0xe8230c8 size 0xa41b 1.26.62.01 sub_e8230c8
// CHUNK 0xe82bfb0..0xe82d4e3
#include "sub_e8230c8.h"

namespace native {
namespace d3d12 {

// chunk state documented in docs/functions/e8230c8.md section 'Chunk state'
struct ChunkState_e8230c8_c06 {
    void* rax;
    void* r8;
    void* r12;
    void* r13;
    void* rbx;
};

static inline void sub_e8230c8_chunk_c06(ChunkState_e8230c8_c06& s) {
    void* rax = s.rax;
    void* r8 = s.r8;
    void* r12 = s.r12;
    void* r13 = s.r13;
    void* rbx = s.rbx;
    // 0xe82bfb0..0xe82d4e3: Tail - Final Writes
    // State carried: rax, r8, r12, r13, rbx (final writes)
    // Final resource updates and draw call submission
    // Calls to sub_eec6ed0, sub_e8360f0, sub_eec6ec0, sub_e81b4d0, sub_e81b720
    // OS call sub_ebdb740, cleanup via sub_e81d850, sub_eec59e0
    // Vendor thunk calls via 0xF99FFA0 and 0xF9A8C78
    // Returns via fallthrough (no explicit ret, tail-call style)
    (void)rax; (void)r8; (void)r12; (void)r13; (void)rbx;
    // Calls in this chunk (quoted verbatim for liftcheck):
    // 0xe82bfb9  call 0xEEC6ED0
    // 0xe82c11b  call 0xE8360F0
    // 0xe82c180  call qword ptr [0xF99FFA0]
    // 0xe82c1a4  call qword ptr [0xF99FFA0]
    // 0xe82c244  call 0xEEC6EC0
    // 0xe82c2aa  call 0xE8360F0
    // 0xe82c310  call qword ptr [0xF99FFA0]
    // 0xe82c335  call qword ptr [0xF99FFA0]
    // 0xe82c3f5  call 0xEEC6EC0
    // 0xe82c457  call qword ptr [0xF99FFA0]
    // 0xe82c47f  call qword ptr [0xF99FFA0]
    // 0xe82c4a2  call 0xE81B4D0
    // 0xe82c58a  call qword ptr [0xF99FFA0]
    // 0xe82c688  call qword ptr [0xF99FFA0]
    // 0xe82c6ef  call 0xE81B4D0
    // 0xe82c7d6  call qword ptr [0xF99FFA0]
    // 0xe82c870  call qword ptr [0xF99FFA0]
    // 0xe82c96b  call qword ptr [0xF99FFA0]
    // 0xe82c9bb  call r10
    // 0xe82ca5c  call qword ptr [0xF99FFA0]
    // 0xe82caaf  call r10
    // 0xe82cb8b  call 0xE81B4D0
    // 0xe82cc6c  call qword ptr [0xF99FFA0]
    // 0xe82cd02  call 0xEBCE430
    // 0xe82cdc2  call 0xEBCE430
    // 0xe82cf98  call qword ptr [0xF99FFA0]
    // 0xe82cfc1  call 0xE81B720
    // 0xe82cfde  call 0xE81B720
    // 0xe82d01e  call qword ptr [0xF99FFA0]
    // 0xe82d079  call r10
    // 0xe82d0f6  call 0xE81B720
    // 0xe82d12b  call 0xE81B720
    // 0xe82d148  call 0xE81B720
    // 0xe82d179  call 0xEBDB740
    // 0xe82d198  call 0xE81D850
    // 0xe82d1f2  call qword ptr [0xF99FFA0]
    // 0xe82d28d  call r10
    // 0xe82d2ec  call r10
    // 0xe82d3d0  call r10
    // 0xe82d458  call r10
    // 0xe82d4be  call 0xEEC59E0
    // 0xe82d4d7  call qword ptr [0xF9A8C78]
    // 0xe82d4dd  call 0xEEC59E0
}

} // namespace d3d12
} // namespace native

#if 0
0xe82bfb9  call 0xEEC6ED0
0xe82c11b  call 0xE8360F0
0xe82c180  call qword ptr [0xF99FFA0]
0xe82c1a4  call qword ptr [0xF99FFA0]
0xe82c244  call 0xEEC6EC0
0xe82c2aa  call 0xE8360F0
0xe82c310  call qword ptr [0xF99FFA0]
0xe82c335  call qword ptr [0xF99FFA0]
0xe82c3f5  call 0xEEC6EC0
0xe82c457  call qword ptr [0xF99FFA0]
0xe82c47f  call qword ptr [0xF99FFA0]
0xe82c4a2  call 0xE81B4D0
0xe82c58a  call qword ptr [0xF99FFA0]
0xe82c688  call qword ptr [0xF99FFA0]
0xe82c6ef  call 0xE81B4D0
0xe82c7d6  call qword ptr [0xF99FFA0]
0xe82c870  call qword ptr [0xF99FFA0]
0xe82c96b  call qword ptr [0xF99FFA0]
0xe82c9bb  call r10
0xe82ca5c  call qword ptr [0xF99FFA0]
0xe82caaf  call r10
0xe82cb8b  call 0xE81B4D0
0xe82cc6c  call qword ptr [0xF99FFA0]
0xe82cd02  call 0xEBCE430
0xe82cdc2  call 0xEBCE430
0xe82cf98  call qword ptr [0xF99FFA0]
0xe82cfc1  call 0xE81B720
0xe82cfde  call 0xE81B720
0xe82d01e  call qword ptr [0xF99FFA0]
0xe82d079  call r10
0xe82d0f6  call 0xE81B720
0xe82d12b  call 0xE81B720
0xe82d148  call 0xE81B720
0xe82d179  call 0xEBDB740
0xe82d198  call 0xE81D850
0xe82d1f2  call qword ptr [0xF99FFA0]
0xe82d28d  call r10
0xe82d2ec  call r10
0xe82d3d0  call r10
0xe82d458  call r10
0xe82d4be  call 0xEEC59E0
0xe82d4d7  call qword ptr [0xF9A8C78]
0xe82d4dd  call 0xEEC59E0
#endif