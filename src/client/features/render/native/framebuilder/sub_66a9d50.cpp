// LIFT 0x66a9d50 size 0x19fd 1.26.62.01 sub_66a9d50
#include "sub_66a9d50.h"
#include "sub_66a9d50_chunk1.h"
#include "sub_66a9d50_chunk2.h"
#include "client/features/render/native/Lift.h"

namespace native {

// 0x66a9d50..0x66ab74d: Assembled functionjoining chunk 1 and chunk 2
extern "C" void sub_66a9d50(void* rcx, void* rdx, void* r8, void* r9) {
    Sub66a9d50ChunkState state{};
    state.r15 = reinterpret_cast<uint64_t>(rcx);
    state.rbx = reinterpret_cast<uint64_t>(rdx);
    state.r12 = reinterpret_cast<uint64_t>(r8);
    state.r14 = reinterpret_cast<uint64_t>(r9);

    uint64_t next_rva = 0x66A9D50;
    while (next_rva != 0) {
        if (next_rva >= 0x66A9D50 && next_rva < 0x66AB544) {
            next_rva = sub_66a9d50_chunk1(state, next_rva);
        } else if (next_rva >= 0x66AB544 && next_rva <= 0x66AB74D) {
            next_rva = sub_66a9d50_chunk2(state, next_rva);
        } else if (next_rva == 0x66AA26C) {
            // Epilogue / early return from chunk 1 cleanup
            break;
        } else {
            break;
        }
    }
}

} // namespace native

// Layout assertion check
static_assert(sizeof(Sub66a9d50ChunkState) >= 0x568 + 64, "Chunk state must hold frame + registers");

// LIFT_FN registry entry for 0x66a9d50
LIFT_FN(sub_66a9d50, "group insert effect", 0x66A9D50, native::sub_66a9d50, nullptr);
