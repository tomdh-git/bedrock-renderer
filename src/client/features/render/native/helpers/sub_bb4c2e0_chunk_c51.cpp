// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c51 0xbb5d9b2..0xbb5d9b7
// CHUNK 0xbb5d9b2..0xbb5d9b7
// Unit U-EX7.bb4c2e0.c51 -- sub_bb4c2e0 part 52/101 range 0xbb5d9b2..0xbb5d9b7
// Static inline step function; live state in SubBb4c2e0ChunkC51State (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c51.h"

#if 0
0xbb5d9b2  call 0x78ED0
#endif

namespace native { namespace helpers {

// Forward declaration for the step function
void sub_bb4c2e0_chunk_c51_step(SubBb4c2e0ChunkC51State* state);

// LIFT_FN registration for the main function (chunk 52/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c51, "sub_bb4c2e0 chunk 0xbb5d9b2..0xbb5d9b7", 0xbb4c2e0, sub_bb4c2e0_chunk_c51_step, nullptr);

// 0xbb5d9b2..0xbb5d9b7 -- single instruction (first and last of the range)
// 0xbb5d9b2  call 0x78ED0   ; -> sub_78ed0 (boundary, crt; noreturn)
static inline void sub_bb4c2e0_chunk_c51_step(SubBb4c2e0ChunkC51State* /*state*/) {
    // 0xbb5d9b2  call 0x78ED0
    sub_78ed0();
}

} } // namespace native::helpers