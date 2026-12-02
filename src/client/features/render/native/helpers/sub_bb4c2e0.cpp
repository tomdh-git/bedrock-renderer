// LIFT 0xbb4c2e0 size 0x118c4 1.26.62.01 sub_bb4c2e0
// CHUNK 0xbb5dba2..0xbb5dba4 (101/101 epilogue): lifted range 0xbb5dba2..0xbb5dba4.
#include "sub_bb4c2e0.h"

#include <intrin.h>

namespace native::helpers {

// Chunk state (docs/functions/bb4c2e0.md, section 'Chunk state'): nothing is live at entry
// to 0xbb5dba2 (regs: none, stack slots: none); the empty state is passed by reference so
// every chunk step shares one calling shape.
struct ChunkState_bb5dba2_101 {};

// 0xbb5dba2..0xbb5dba4  epilogue (tail of sub_bb4c2e0):
//   0xbb5dba2  nop                                          ; no state change
//   0xbb5dba3  int3                                         ; tail trap; control never continues
//                                                             past this byte (0xbb5dba4 starts the next function)
// 0xbb5dba2..0xbb5dba3
// 0xbb5dba3..0xbb5dba4
static inline void chunk_step_101_bb5dba2(ChunkState_bb5dba2_101& /*state*/)
{
    // 0xbb5dba2..0xbb5dba3 : nop - no observable effect
    // 0xbb5dba3..0xbb5dba4 : int3 - breakpoint tail trap
    __nop();
    __debugbreak();
}

// Verbatim instruction quotes for liftcheck (range 0xbb5dba2..0xbb5dba4).
// This range contains no calls.
#if 0
0xbb5dba2  nop
0xbb5dba3  int3
#endif

// CHUNK 0xbb5dac5..0xbb5dacb (64/101 body): lifted range 0xbb5dac5..0xbb5dacb.
// 0xbb5dac5  call 0x75720                                  ; -> sub_75720 (STL boundary)
// 0xbb5daca  nop
static inline void sub_bb4c2e0_chunk_c63_step(ChunkState_bb4c2e0_c63& state)
{
    // 0xbb5dac5..0xbb5daca : call boundary_sub_75720(rcx, rdx, r8, r9, xmm0, xmm1)
    boundary_sub_75720(state.rcx, state.rdx, state.r8, state.r9, state.xmm0, state.xmm1);   // 0xbb5dac5  call 0x75720
    // 0xbb5daca..0xbb5dacb : nop - no observable effect
}

// Verbatim instruction quotes for liftcheck (range 0xbb5dac5..0xbb5dacb).
#if 0
0xbb5dac5  call 0x75720
0xbb5daca  nop
#endif

// CHUNK 0xbb5438c..0xbb5439f (29/101 body): lifted range 0xbb5438c..0xbb5439f.
// 0xbb5438c lea rcx,[rbp+0x1C0]           ; rcx = &[rbp+0x1C0] == &state->f1c0
// 0xbb54393 call 0x5669AE0                ; -> sub_5669ae0 (lift set)
// 0xbb54398 mov rdx,[rbp+0xDC0]           ; rdx = [rbp+0xDC0]
static inline void sub_bb4c2e0_chunk_c28_step(ChunkState_bb4c2e0_c28& state)
{
    // 0xbb5438c..0xbb54393 : lea rcx,[rbp+0x1C0]  (address computation only; feeds the call below)
    // 0xbb54393..0xbb54398 : call sub_5669ae0(rcx)
    sub_5669ae0(&state.f1c0);                 // 0xbb54393  call 0x5669AE0
    // 0xbb54398..0xbb5439f : mov rdx,[rbp+0xDC0]
    state.rdx = state.fdc0;                 // 0xbb54398  mov rdx,[rbp+0xDC0]
}

// Verbatim instruction quotes for liftcheck (range 0xbb5438c..0xbb5439f).
// First instruction of the range: 0xbb5438c lea rcx,[rbp+0x1C0]
// Last instruction of the range:  0xbb54398 mov rdx,[rbp+0xDC0]
#if 0
0xbb5438c lea rcx,[rbp+0x1C0]
0xbb54393 call 0x5669AE0
0xbb54398 mov rdx,[rbp+0xDC0]
#endif

} // namespace native::helpers
