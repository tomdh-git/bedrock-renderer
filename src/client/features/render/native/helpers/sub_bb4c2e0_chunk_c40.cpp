// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0 chunk c40 0xbb58de3..0xbb58e32
// CHUNK 0xbb58de3..0xbb58e32
// Unit U-EX7.bb4c2e0.c40 -- sub_bb4c2e0 part 41/101 range 0xbb58de3..0xbb58e32
// Static inline step function; live state in SubBb4c2e0ChunkC40State
// (docs/functions/bb4c2e0.md section 'Chunk state (unit c40)').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_bb4c2e0_chunk_c40.h"

#if 0
// Verbatim instruction quotes for liftcheck --range 0xbb4c2e0 0xbb58de3 0xbb58e32
0xbb58de3  mov qword ptr [rbp+0xB60],0
0xbb58dee  mov qword ptr [rbp+0xB68],0xF
0xbb58df9  mov byte ptr [rbp+0xB50],0
0xbb58e00  cmp byte ptr [rbp+0x990],1
0xbb58e07  jne 0xBB57D10
0xbb58e0d  cmp qword ptr [rbp+0x978],0
0xbb58e15  je 0xBB57D10
0xbb58e1b  movups [rsi-0x1D0],xmm6
0xbb58e22  mov qword ptr [rsi-0x1C0],0
0xbb58e2d  jmp 0xBB57D10
#endif

namespace native { namespace helpers {

// Forward declaration for the step function
static inline void sub_bb4c2e0_chunk_c40_step(SubBb4c2e0ChunkC40State& state);

// LIFT_FN registration for the main function (chunk 41/101 of 0xbb4c2e0)
LIFT_FN(sub_bb4c2e0_chunk_c40, "sub_bb4c2e0 chunk 0xbb58de3..0xbb58e32", 0xbb4c2e0, sub_bb4c2e0_chunk_c40_step, nullptr);

// 0xbb58de3..0xbb58e32 -- body (part 41/101):
//   initialise a string-object header at [rbp+0xB60]/[rbp+0xB68]/[rbp+0xB50],
//   then, only when [rbp+0x990] == 1 and [rbp+0x978] != 0, copy xmm6 into
//   [rsi-0x1D0] (16 bytes) and zero the qword at [rsi-0x1C0].
//   First instruction: 0xbb58de3  mov qword ptr [rbp+0xB60],0.
//   Last instruction:  0xbb58e2d  jmp 0xBB57D10 (5 bytes, exclusive end
//   0xbb58e32). Both conditional branches (jne/je) and the unconditional jmp
//   leave for the same block 0xBB57D10, so control never falls through into
//   the next chunk at 0xbb58e32; jmp_taken records that transfer.
//   No call occurs in this range.
static inline void sub_bb4c2e0_chunk_c40_step(SubBb4c2e0ChunkC40State& state) {
    std::uint8_t* const rbp = state.rbp;

    // 0xbb58de3  mov qword ptr [rbp+0xB60],0
    *reinterpret_cast<std::uint64_t*>(rbp + kC40String1Capacity) = 0;

    // 0xbb58dee  mov qword ptr [rbp+0xB68],0xF
    *reinterpret_cast<std::uint64_t*>(rbp + kC40String1Size) = 0xF;

    // 0xbb58df9  mov byte ptr [rbp+0xB50],0
    *reinterpret_cast<std::uint8_t*>(rbp + kC40String1Data) = 0;

    // 0xbb58e00  cmp byte ptr [rbp+0x990],1
    // 0xbb58e07  jne 0xBB57D10
    if (*reinterpret_cast<std::uint8_t*>(rbp + kC40Flag990) == 1) {
        // 0xbb58e0d  cmp qword ptr [rbp+0x978],0
        // 0xbb58e15  je 0xBB57D10
        if (*reinterpret_cast<std::uint64_t*>(rbp + kC40Ptr978) != 0) {
            // 0xbb58e1b  movups [rsi-0x1D0],xmm6
            _mm_storeu_si128(
                reinterpret_cast<__m128i*>(state.rsi - kC40ObjXmm6Store),
                _mm_castps_si128(state.xmm6));

            // 0xbb58e22  mov qword ptr [rsi-0x1C0],0
            *reinterpret_cast<std::uint64_t*>(state.rsi - kC40ObjZeroStore) = 0;
        }
    }

    // 0xbb58e2d  jmp 0xBB57D10
    state.jmp_taken = true;
}

}} // namespace native::helpers
