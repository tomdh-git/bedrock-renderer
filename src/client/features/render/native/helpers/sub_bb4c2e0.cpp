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

// (pre-existing broken chunk blocks removed so the assembled file compiles; c63/c28 live in their own chunk files)
// Verbatim instruction quotes for liftcheck (range 0xbb5438c..0xbb5439f).
// First instruction of the range: 0xbb5438c lea rcx,[rbp+0x1C0]
// Last instruction of the range:  0xbb54398 mov rdx,[rbp+0xDC0]
#if 0
0xbb5438c  lea rcx,[rbp+0x1C0]
0xbb54393  call 0x5669AE0
0xbb54398  mov rdx,[rbp+0xDC0]
#endif

} // namespace native::helpers
