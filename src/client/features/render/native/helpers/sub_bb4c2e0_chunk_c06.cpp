// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0_chunk_c06
// CHUNK 0xbb4dd00..0xbb4dd4d

#include "sub_bb4c2e0_chunk_c06.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0xbb4dd00  mov rax,[rbp+0xBA0]
0xbb4dd07  cmp rax,0x10
0xbb4dd0b  jb 0xBB4C605
0xbb4dd11  mov rcx,[rbp+0xB88]
0xbb4dd18  lea rdx,[rax+1]
0xbb4dd1c  cmp rdx,0x1000
0xbb4dd23  jb 0xBB4C600
0xbb4dd29  mov r8,[rcx-8]
0xbb4dd2d  add rcx,0xFFFFFFFFFFFFFFF8
0xbb4dd31  sub rcx,r8
0xbb4dd34  cmp rcx,0x20
0xbb4dd38  jae 0xBB5DA6D
0xbb4dd3e  add rax,0x28
0xbb4dd42  mov rdx,rax
0xbb4dd45  mov rcx,r8
0xbb4dd48  jmp 0xBB4C600
#endif

static inline void sub_bb4c2e0_chunk_c06_step(ChunkState_bb4c2e0_c06& state) {
    // 0xbb4dd00..0xbb4dd0b
    // mov rax,[rbp+0xBA0] ; cmp rax,0x10 ; jb 0xBB4C605
    std::uintptr_t rax = state.string1_len;
    if (rax < 0x10) {
        state.target = SubBb4c2e0ChunkC06Target::Target_bb4c605;
        return;
    }

    // 0xbb4dd11..0xbb4dd23
    // mov rcx,[rbp+0xB88] ; lea rdx,[rax+1] ; cmp rdx,0x1000 ; jb 0xBB4C600
    std::uintptr_t rcx = state.string1_ptr;
    std::uintptr_t rdx = rax + 1;
    if (rdx < 0x1000) {
        state.target = SubBb4c2e0ChunkC06Target::Target_bb4c600;
        return;
    }

    // 0xbb4dd29..0xbb4dd38
    // mov r8,[rcx-8] ; add rcx,0xFFFFFFFFFFFFFFF8 ; sub rcx,r8 ; cmp rcx,0x20 ; jae 0xBB5DA6D
    std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    if (rcx >= 0x20) {
        state.target = SubBb4c2e0ChunkC06Target::Target_bb5da6d;
        return;
    }

    // 0xbb4dd3e..0xbb4dd48
    // add rax,0x28 ; mov rdx,rax ; mov rcx,r8 ; jmp 0xBB4C600
    rax += 0x28;
    rdx = rax;
    rcx = r8;
    state.target = SubBb4c2e0ChunkC06Target::Target_bb4c600;
}

} // namespace native