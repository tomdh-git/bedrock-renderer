// LIFT 0xe824fbe size 0x8525 1.26.62.01 sub_e824fbe
// CHUNK 0xe82d4c4..0xe82d4e3
#include "client/features/render/native/d3d12/sub_e824fbe_c06.h"

#if 0
0xe82d4d7  call qword ptr [0xF9A8C78]
0xe82d4dd  call 0xEEC59E0
#endif

namespace native {
namespace d3d12 {

// 0xe82d4c4..0xe82d4e3
static inline void sub_e824fbe_chunk_c06(ChunkState_e824fbe_c06& s) {
    // 0xe82d4c4  mov qword ptr [rsp+0x20],0
    // 0xe82d4cd  xor ecx,ecx
    // 0xe82d4cf  xor edx,edx
    // 0xe82d4d1  xor r8d,r8d
    // 0xe82d4d4  xor r9d,r9d
    // 0xe82d4d7  call qword ptr [0xF9A8C78]
    // 0xe82d4dd  call 0xEEC59E0
    // 0xe82d4e2  int3
    (void)s;
}

} // namespace d3d12
} // namespace native

static_assert(offsetof(native::d3d12::ChunkState_e824fbe_c06, rbx) == 0, "c06 rbx offset");
static_assert(sizeof(native::d3d12::ChunkState_e824fbe_c06) == 56, "c06 state size");