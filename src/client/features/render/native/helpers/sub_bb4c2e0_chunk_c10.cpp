// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c10 0xbb4f60e..0xbb4f62d
// CHUNK 0xbb4f60e..0xbb4f62d
// Unit U-EX7.bb4c2e0.c10 -- sub_bb4c2e0 part 11/101 range 0xbb4f60e..0xbb4f62d
// Static inline step function; live state in ChunkState_bb4c2e0_c10 (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c10.h"

#if 0
0xbb4f60e  mov r8,[rcx-8]
0xbb4f612  add rcx,0xFFFFFFFFFFFFFFF8
0xbb4f616  sub rcx,r8
0xbb4f619  cmp rcx,0x20
0xbb4f61d  jae 0xBB5DA6D
0xbb4f623  add rax,0x28
0xbb4f627  mov rdx,rax
0xbb4f62a  mov rcx,r8
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 11/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c10, "sub_bb4c2e0 chunk 0xbb4f60e..0xbb4f62d", 0xbb4c2e0, sub_bb4c2e0_chunk_c10_step, nullptr);

// 0xbb4f60e..0xbb4f62d -- body: big-allocation deallocate adjustment (std::string)
// First instruction: 0xbb4f60e  mov r8,[rcx-8]
// Last instruction:  0xbb4f62a  mov rcx,r8
static inline void sub_bb4c2e0_chunk_c10_step(ChunkState_bb4c2e0_c10& state) {
    // 0xbb4f60e  mov r8,[rcx-8]                 r8 = *(uint64_t*)(rcx - 8)  (biased allocation base)
    state.r8 = *reinterpret_cast<std::uintptr_t*>(state.rcx - 8);
    // 0xbb4f612  add rcx,0xFFFFFFFFFFFFFFF8     rcx -= 8
    state.rcx = state.rcx - 8;
    // 0xbb4f616  sub rcx,r8                     rcx = (rcx - 8) - r8  (offset of user pointer from base)
    state.rcx = state.rcx - state.r8;
    // 0xbb4f619  cmp rcx,0x20
    // 0xbb4f61d  jae 0xBB5DA6D                  if offset >= 0x20 -> allocation-error block (chunk c54)
    state.jae_taken = state.rcx >= 0x20;
    if (state.jae_taken) {
        return;
    }
    // 0xbb4f623  add rax,0x28                   rax = length + 0x28 (big-allocation sentinel size)
    state.rax = state.rax + 0x28;
    // 0xbb4f627  mov rdx,rax                    rdx = rax (free size)
    state.rdx = state.rax;
    // 0xbb4f62a  mov rcx,r8                     rcx = allocation base (free pointer)
    state.rcx = state.r8;
    // fall-through to 0xbb4f62d (chunk c11: call 0xE935700)
}

} } // namespace native::helpers
