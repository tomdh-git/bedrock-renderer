// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb54290..0xbb542d3
// Unit U-EX7.bb4c2e0.c25 -- sub_bb4c2e0 part 26/101 range 0xbb54290..0xbb542d3
// Static inline step function; live state in ChunkState_bb4c2e0_c25
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c25, chunk 26/101)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c25.h"

// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb54290 0xbb542d3
#if 0
0xbb54290  mov rax,[rbp+0xBA0]
0xbb54297  cmp rax,0x10
0xbb5429b  jb 0xBB52B26
0xbb542a1  mov rcx,[rbp+0xB88]
0xbb542a8  lea rdx,[rax+1]
0xbb542ac  cmp rdx,0x1000
0xbb542b3  jb 0xBB52B21
0xbb542b9  mov r8,[rcx-8]
0xbb542bd  add rcx,0xFFFFFFFFFFFFFFF8
0xbb542c1  sub rcx,r8
0xbb542c4  cmp rcx,0x20
0xbb542c8  jb 0xBB52B17
0xbb542ce  jmp 0xBB5DA6D
#endif

namespace native { namespace helpers {

// LIFT_FN registration for the main function (chunk 26/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c25, "sub_bb4c2e0 chunk 0xbb54290..0xbb542d3", 0xbb4c2e0, sub_bb4c2e0_chunk_c25_step, nullptr);

// 0xbb54290..0xbb542d3 -- body: std::string deallocate decision for the string
// object at [rbp+0xB88]. Capacity < 0x10 means the buffer is inline, so nothing
// is released (0xBB52B26). Otherwise rdx = capacity + 1; a size below 0x1000
// releases data directly (0xBB52B21), a big allocation recovers the stored base
// from [data-8] and either releases base with size + 0x28 (0xBB52B17) or, when
// the data pointer sits >= 0x20 bytes above that base, jumps to the shared
// allocation-error block (0xBB5DA6D). No call occurs inside this range.
// First instruction: 0xbb54290  mov rax,[rbp+0xBA0]
// Last instruction:  0xbb542ce  jmp 0xBB5DA6D
static inline void sub_bb4c2e0_chunk_c25_step(ChunkState_bb4c2e0_c25& state) {
    // 0xbb54290..0xbb5429b
    const std::uint64_t rax = state.capacity;                    // 0xbb54290  mov rax,[rbp+0xBA0]
    if (rax < kChunkC25SsoThreshold) {                           // 0xbb54297  cmp rax,0x10 ; 0xbb5429b  jb 0xBB52B26
        state.exit = ChunkC25Exit::sso;                          // -> 0xBB52B26, inline buffer: no release
        return;
    }

    // 0xbb542a1..0xbb542b3
    std::uint8_t* rcx = static_cast<std::uint8_t*>(state.data_b88); // 0xbb542a1  mov rcx,[rbp+0xB88]
    const std::uint64_t rdx = rax + 1;                           // 0xbb542a8  lea rdx,[rax+1]
    if (rdx < kChunkC25BigAllocThreshold) {                      // 0xbb542ac  cmp rdx,0x1000 ; 0xbb542b3  jb 0xBB52B21
        state.exit = ChunkC25Exit::small_free;                   // -> 0xBB52B21, release(data, capacity + 1)
        state.rcx_out = rcx;
        state.rdx_out = rdx;
        return;
    }

    // 0xbb542b9..0xbb542c8
    const std::uint64_t r8 = *reinterpret_cast<const std::uint64_t*>(rcx - 8); // 0xbb542b9  mov r8,[rcx-8]
    const std::uint64_t base_delta =
        reinterpret_cast<std::uint64_t>(rcx - 8) - r8;           // 0xbb542bd  add rcx,0xFFFFFFFFFFFFFFF8 ; 0xbb542c1  sub rcx,r8
    state.r8_out = reinterpret_cast<void*>(r8);
    if (base_delta < kChunkC25AllocationAlignment) {             // 0xbb542c4  cmp rcx,0x20 ; 0xbb542c8  jb 0xBB52B17
        state.exit = ChunkC25Exit::big_free;                     // -> 0xBB52B17, release(base, capacity + 0x28)
        state.rcx_out = reinterpret_cast<void*>(r8);
        state.rdx_out = rax + kChunkC25AlignmentOverhead;
        return;
    }

    // 0xbb542ce
    state.exit = ChunkC25Exit::bad_alloc;                        // 0xbb542ce  jmp 0xBB5DA6D
}

}} // namespace native::helpers
