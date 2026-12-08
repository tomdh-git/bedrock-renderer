// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb57540..0xbb5758d
// Unit U-EX7.bb4c2e0.c36 -- sub_bb4c2e0 part 37/101 range 0xbb57540..0xbb5758d
// Static inline step function; live state in ChunkState_bb4c2e0_c36 (docs/functions/bb4c2e0.md 'Chunk state (unit c36)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c36.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb57540 0xbb5758d
0xbb57540  mov rax,[rbp+0xBA0]
0xbb57547  cmp rax,0x10
0xbb5754b  jb 0xBB55E05
0xbb57551  mov rcx,[rbp+0xB88]
0xbb57558  lea rdx,[rax+1]
0xbb5755c  cmp rdx,0x1000
0xbb57563  jb 0xBB55E00
0xbb57569  mov r8,[rcx-8]
0xbb5756d  add rcx,0xFFFFFFFFFFFFFFF8
0xbb57571  sub rcx,r8
0xbb57574  cmp rcx,0x20
0xbb57578  jae 0xBB5DA6D
0xbb5757e  add rax,0x28
0xbb57582  mov rdx,rax
0xbb57585  mov rcx,r8
0xbb57588  jmp 0xBB55E00
#endif

namespace native { namespace helpers {

LIFT_FN(sub_bb4c2e0_chunk_c36, "sub_bb4c2e0 chunk 0xbb57540..0xbb5758d", 0xbb4c2e0, sub_bb4c2e0_chunk_c36_step, nullptr);

// 0xbb57540..0xbb5758d -- body: size classification for a string deallocation.
// First instruction: 0xbb57540  mov rax,[rbp+0xBA0]
// Last instruction:  0xbb57588  jmp 0xBB55E00
static inline void sub_bb4c2e0_chunk_c36_step(ChunkState_bb4c2e0_c36& state) {
    std::uint8_t* const frame = reinterpret_cast<std::uint8_t*>(state.rbp);

    // 0xbb57540  mov rax,[rbp+0xBA0]
    std::uintptr_t rax = *reinterpret_cast<std::uintptr_t*>(frame + kChunkC36SlotSize);

    // 0xbb57547  cmp rax,0x10
    // 0xbb5754b  jb 0xBB55E05
    if (rax < kChunkC36SsoThreshold) {
        state.next_target = kChunkC36TargetSso;
        state.out_rcx = 0;
        state.out_rdx = 0;
        state.out_rax = rax;
        return;
    }

    // 0xbb57551  mov rcx,[rbp+0xB88]
    std::uintptr_t rcx = *reinterpret_cast<std::uintptr_t*>(frame + kChunkC36SlotPtr);

    // 0xbb57558  lea rdx,[rax+1]
    std::uintptr_t rdx = rax + 1;

    // 0xbb5755c  cmp rdx,0x1000
    // 0xbb57563  jb 0xBB55E00
    if (rdx < kChunkC36LargeThreshold) {
        state.next_target = kChunkC36TargetFree;
        state.out_rcx = rcx;
        state.out_rdx = rdx;
        state.out_rax = rax;
        return;
    }

    // 0xbb57569  mov r8,[rcx-8]
    std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);

    // 0xbb5756d  add rcx,0xFFFFFFFFFFFFFFF8
    rcx = rcx - 8;

    // 0xbb57571  sub rcx,r8
    rcx = rcx - r8;

    // 0xbb57574  cmp rcx,0x20
    // 0xbb57578  jae 0xBB5DA6D
    if (rcx >= kChunkC36HeaderOffsetLimit) {
        state.next_target = kChunkC36TargetCorrupt;
        state.out_rcx = rcx;
        state.out_rdx = rdx;
        state.out_rax = rax;
        return;
    }

    // 0xbb5757e  add rax,0x28
    rax = rax + kChunkC36LargeAdjust;

    // 0xbb57582  mov rdx,rax
    rdx = rax;

    // 0xbb57585  mov rcx,r8
    rcx = r8;

    // 0xbb57588  jmp 0xBB55E00
    state.next_target = kChunkC36TargetFree;
    state.out_rcx = rcx;
    state.out_rdx = rdx;
    state.out_rax = rax;
}

}} // namespace native::helpers