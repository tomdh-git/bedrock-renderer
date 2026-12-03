// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c43 0xbb58e60..0xbb58ead
// CHUNK 0xbb58e60..0xbb58ead
// Unit U-EX7.bb4c2e0.c43 -- sub_bb4c2e0 part 44/101 range 0xbb58e60..0xbb58ead
// Static inline step function; live state in SubBb4c2e0ChunkC43State
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c43, chunk 44/101)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c43.h"

// Verbatim instruction quotes for liftcheck (range 0xbb58e60..0xbb58ead).
// First instruction of the range: 0xbb58e60  mov rax,[rbp+0xBA0]
// Last instruction of the range:  0xbb58ea8  jmp 0xBB5DA6D
// This range contains no call instruction.
#if 0
0xbb58e60  mov rax,[rbp+0xBA0]
0xbb58e67  cmp rax,0x10
0xbb58e6b  mov r12,0x400080002
0xbb58e75  jb 0xBB57710
0xbb58e7b  mov rcx,[rbp+0xB88]
0xbb58e82  lea rdx,[rax+1]
0xbb58e86  cmp rdx,0x1000
0xbb58e8d  jb 0xBB5770B
0xbb58e93  mov r8,[rcx-8]
0xbb58e97  add rcx,0xFFFFFFFFFFFFFFF8
0xbb58e9b  sub rcx,r8
0xbb58e9e  cmp rcx,0x20
0xbb58ea2  jb 0xBB57701
0xbb58ea8  jmp 0xBB5DA6D
#endif

namespace native { namespace helpers {

// Forward declaration for the step function.
void sub_bb4c2e0_chunk_c43_step(SubBb4c2e0ChunkC43State* state);

// LIFT_FN registration for the main function (chunk 44/101 of 0xbb4c2e0).
LIFT_FN(sub_bb4c2e0_chunk_c43, "sub_bb4c2e0 chunk 0xbb58e60..0xbb58ead", 0xbb4c2e0, sub_bb4c2e0_chunk_c43_step, nullptr);

// 0xbb58e60..0xbb58ead -- fourteen instructions, no calls:
//   first 0xbb58e60  mov rax,[rbp+0xBA0]
//   last  0xbb58ea8  jmp 0xBB5DA6D
// Reuse check of a heap-allocated string buffer before a grow: rax = current
// capacity/limit, r12 gets the immediate 0x400080002 on every path. If the
// capacity is below 0x10 (SSO) jump to 0xBB57710; if size+1 is below 0x1000
// jump to 0xBB5770B; otherwise compare the aligned block header below the data
// pointer with 0x20 and either jump to 0xBB57701 or take the unconditional
// jmp to 0xBB5DA6D. Each branch outcome is reported in state->next.
static inline void sub_bb4c2e0_chunk_c43_step(SubBb4c2e0ChunkC43State* state) {
    // 0xbb58e60..0xbb58e67 : rax = [rbp+0xBA0]
    std::uint64_t rax = state->f_ba0;
    state->rax = rax;
    // 0xbb58e67..0xbb58e6b : cmp rax,0x10 (unsigned)
    const bool below_10 = rax < 0x10;
    // 0xbb58e6b..0xbb58e75 : mov r12,0x400080002 (unconditional, before the jb)
    state->r12 = kChunkC43R12Value;
    // 0xbb58e75 : jb 0xBB57710
    if (below_10) {
        state->next = ChunkC43Next::kBB57710;
        return;
    }
    // 0xbb58e7b..0xbb58e82 : rcx = [rbp+0xB88]; rdx = rax+1
    std::uint64_t rcx = state->f_b88;
    std::uint64_t rdx = rax + 1;
    state->rcx = rcx;
    state->rdx = rdx;
    // 0xbb58e86..0xbb58e8d : cmp rdx,0x1000 (unsigned)
    if (rdx < 0x1000) {
        state->next = ChunkC43Next::kBB5770B;
        return;
    }
    // 0xbb58e93..0xbb58e9b : r8 = [rcx-8]; rcx = (rcx-8) - r8
    const std::uint64_t r8 = *reinterpret_cast<const std::uint64_t*>(rcx - 8);
    rcx = rcx - 8;
    rcx = rcx - r8;
    state->r8 = r8;
    state->rcx = rcx;
    // 0xbb58e9e..0xbb58ea2 : cmp rcx,0x20 (unsigned)
    if (rcx < 0x20) {
        state->next = ChunkC43Next::kBB57701;
        return;
    }
    // 0xbb58ea8 : jmp 0xBB5DA6D
    state->next = ChunkC43Next::kBB5DA6D;
}

} } // namespace native::helpers
