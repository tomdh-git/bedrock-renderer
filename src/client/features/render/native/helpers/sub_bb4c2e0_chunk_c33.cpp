// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb55cc0..0xbb55d17
// Unit U-EX7.bb4c2e0.c33 -- sub_bb4c2e0 part 34/101 range 0xbb55cc0..0xbb55d17
// Static inline step function; live state in ChunkState_bb4c2e0_c33 (docs/functions/bb4c2e0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c33.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb55cc0 0xbb55d17
0xbb55cc0  mov rax,[rbp+0xBA0]
0xbb55cc7  cmp rax,0x10
0xbb55ccb  mov r12,0x4000000080002
0xbb55cd5  jb 0xBB54575
0xbb55cdb  mov rcx,[rbp+0xB88]
0xbb55ce2  lea rdx,[rax+1]
0xbb55ce6  cmp rdx,0x1000
0xbb55ced  jb 0xBB54570
0xbb55cf3  mov r8,[rcx-8]
0xbb55cf7  add rcx,0xFFFFFFFFFFFFFFF8
0xbb55cfb  sub rcx,r8
0xbb55cfe  cmp rcx,0x20
0xbb55d02  jae 0xBB5DA6D
0xbb55d08  add rax,0x28
0xbb55d0c  mov rdx,rax
0xbb55d0f  mov rcx,r8
0xbb55d12  jmp 0xBB54570
#endif

namespace native { namespace helpers {

static inline void sub_bb4c2e0_chunk_c33_step(ChunkState_bb4c2e0_c33* state);

// LIFT_FN registration for the main function (chunk 34/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c33, "sub_bb4c2e0 chunk 0xbb55cc0..0xbb55d17", 0xbb4c2e0, sub_bb4c2e0_chunk_c33_step, nullptr);

// 0xbb55cc0..0xbb55d17 -- seventeen instructions:
//   first 0xbb55cc0  mov rax,[rbp+0xBA0]
//   last  0xbb55d12  jmp 0xBB54570 (range end is exclusive: 0xbb55d17)
//   no call in the range; the free target 0xbb54570 starts with
//   0xbb54570  call 0xE935700 (sub_e935700) and is lifted by its own chunk.
static inline void sub_bb4c2e0_chunk_c33_step(ChunkState_bb4c2e0_c33* state) {
    // 0xbb55cc0..0xbb55cc7 : rax = [rbp+0xBA0]
    std::uint64_t rax = state->fba0;               // 0xbb55cc0  mov rax,[rbp+0xBA0]
    state->rax = rax;

    // 0xbb55cc7..0xbb55cd5 : if (rax < 0x10) skip; r12 is loaded on every path
    const bool below16 = rax < 0x10;               // 0xbb55cc7  cmp rax,0x10
    state->r12 = kChunkC33R12;                     // 0xbb55ccb  mov r12,0x4000000080002
    if (below16) {                                 // 0xbb55cd5  jb 0xBB54575
        state->target = static_cast<std::uint32_t>(kChunkC33SkipTarget);
        return;
    }

    // 0xbb55cdb..0xbb55ced : rcx = data pointer; rdx = rax + 1; if (rdx < 0x1000) free
    state->rcx = state->fb88;                      // 0xbb55cdb  mov rcx,[rbp+0xB88]
    std::uint64_t rdx = rax + 1;                   // 0xbb55ce2  lea rdx,[rax+1]
    const bool small_size = rdx < 0x1000;          // 0xbb55ce6  cmp rdx,0x1000
    if (small_size) {                              // 0xbb55ced  jb 0xBB54570
        state->rax = rax;
        state->rdx = rdx;
        state->target = static_cast<std::uint32_t>(kChunkC33FreeTarget);
        return;
    }

    // 0xbb55cf3..0xbb55d02 : allocation base and offset check
    std::uintptr_t r8 = *reinterpret_cast<std::uintptr_t*>(state->rcx - 8); // 0xbb55cf3  mov r8,[rcx-8]
    std::uintptr_t rcx = state->rcx - 8;           // 0xbb55cf7  add rcx,0xFFFFFFFFFFFFFFF8
    rcx -= r8;                                     // 0xbb55cfb  sub rcx,r8
    const bool offset_ok = rcx < 0x20;             // 0xbb55cfe  cmp rcx,0x20
    state->r8 = r8;
    if (!offset_ok) {                              // 0xbb55d02  jae 0xBB5DA6D
        state->rax = rax;
        state->rcx = rcx;
        state->target = static_cast<std::uint32_t>(kChunkC33AllocTarget);
        return;
    }

    // 0xbb55d08..0xbb55d12 : free(base, capacity + 0x28)
    rax += 0x28;                                   // 0xbb55d08  add rax,0x28
    rdx = rax;                                     // 0xbb55d0c  mov rdx,rax
    state->rcx = r8;                               // 0xbb55d0f  mov rcx,r8
    state->rax = rax;
    state->rdx = rdx;
    state->target = static_cast<std::uint32_t>(kChunkC33FreeTarget); // 0xbb55d12  jmp 0xBB54570
}

}} // namespace native::helpers
