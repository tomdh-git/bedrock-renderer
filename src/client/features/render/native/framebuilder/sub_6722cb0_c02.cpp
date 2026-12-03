// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722de0..0x6722df5
// Unit X4.6722cb0.c02 -- chunk 3/207 (RenderChunkFogAlpha draw-builder part 3/207; 0x15 bytes, seven instructions).
// Static inline step function; live state in ChunkState_6722cb0_c02 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c02.h"

namespace native {
namespace framebuilder {

// 0x6722de0..0x6722df5 : RenderChunkFogAlpha draw-builder, chunk 3/207 (0x15 bytes, seven instructions).
// Live-in state at 0x6722de0 (docs/data/native_chunks/6722cb0.tsv line 3): r10,r14,r8,rax,rbp,rbx,rcx,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; this chunk performs no stack access.
//   0x6722de0  mov r10,[rcx]           r10 = *(uintptr_t*)rcx                            ; 0x6722de0..0x6722de3
//   0x6722de3  cmp [r10+0x28],r8       compare *(uint32_t*)(r10+0x28) with r8d           ; 0x6722de3..0x6722de7
//   0x6722de7  je short 0x6722DF5      if equal, jump to 0x6722df5 (chunk 4 entry)       ; 0x6722de7..0x6722de9
//   0x6722de9  add rcx,0x10            rcx += 0x10                                       ; 0x6722de9..0x6722ded
//   0x6722ded  add r9,0xFFFFFFFFFFFFFFF0   r9 -= 0x10                                   ; 0x6722ded..0x6722df1
//   0x6722df1  jne short 0x6722DE0     if r9 != 0, loop back to 0x6722de0                ; 0x6722df1..0x6722df3
//   0x6722df3  jmp short 0x6722E2D     otherwise jump to 0x6722e2d (chunk 5 entry)       ; 0x6722df3..0x6722df5
//   First instruction of the range: 0x6722de0  mov r10,[rcx]
//   Last instruction of the range:  0x6722df3  jmp short 0x6722E2D
static inline void sub_6722cb0_chunk_c02(ChunkState_6722cb0_c02& s) {
    uintptr_t r10 = s.r10;
    uintptr_t r14 = s.r14;
    uintptr_t r8 = s.r8;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    uintptr_t r9 = s.r9;
    (void)r14; (void)rax; (void)rbp; (void)rbx; (void)rdx; (void)rsi;

    // 0x6722de0..0x6722df5 : scan 0x10-byte records at rcx, up to r9/16 of them,
    // stopping at the first record whose dword at +0x28 equals r8.
    for (;;) {                                                   // loop head = 0x6722de0
        // 0x6722de0  mov r10,[rcx]
        r10 = *reinterpret_cast<uintptr_t*>(rcx);
        // 0x6722de3  cmp [r10+0x28],r8   // 0x6722de7  je short 0x6722DF5
        if (*reinterpret_cast<const uint32_t*>(r10 + 0x28) == static_cast<uint32_t>(r8)) {
            // branch taken: jump to 0x6722df5 (chunk 4 entry)
            break;
        }
        // 0x6722de9  add rcx,0x10
        rcx += 0x10;
        // 0x6722ded  add r9,0xFFFFFFFFFFFFFFF0   (r9 -= 0x10)
        r9 += 0xFFFFFFFFFFFFFFF0ui64;
        // 0x6722df1  jne short 0x6722DE0
        if (r9 != 0) {
            // branch taken: loop back to 0x6722de0
            continue;
        }
        // 0x6722df3  jmp short 0x6722E2D   (count expired: exit to chunk 5 entry)
        break;
    }

    s.r10 = r10; s.r14 = r14; s.r8 = r8; s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdx = rdx; s.rsi = rsi; s.r9 = r9;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6722de0..0x6722df5; seven instructions, no calls):
0x6722de0  mov r10,[rcx]
0x6722de3  cmp [r10+0x28],r8
0x6722de7  je short 0x6722DF5
0x6722de9  add rcx,0x10
0x6722ded  add r9,0xFFFFFFFFFFFFFFF0
0x6722df1  jne short 0x6722DE0
0x6722df3  jmp short 0x6722E2D
#endif
