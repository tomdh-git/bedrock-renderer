// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD315..0x67AD367

#include "sub_67aa700_c47.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0x67AD315  and r8,0xFFFFFFFFFFFFFFFC
0x67AD319  mov rdx,0xCBF29CE484222325
0x67AD323  xor r9d,r9d
0x67AD326  movzx r10d,byte ptr [rsi+r9]
0x67AD32B  xor r10,rdx
0x67AD32E  imul r10,rcx
0x67AD332  movzx edx,byte ptr [rsi+r9+1]
0x67AD338  xor rdx,r10
0x67AD33B  imul rdx,rcx
0x67AD33F  movzx r10d,byte ptr [rsi+r9+2]
0x67AD345  xor r10,rdx
0x67AD348  imul r10,rcx
0x67AD34C  movzx edx,byte ptr [rsi+r9+3]
0x67AD352  xor rdx,r10
0x67AD355  imul rdx,rcx
0x67AD359  add r9,4
0x67AD35D  cmp r8,r9
0x67AD360  jne short 0x67AD326
#endif

// 0x67AD315..0x67AD367
// 0x67AD315  and r8,0xFFFFFFFFFFFFFFFC      r8 &= ~3  (align length down to multiple of 4)
// 0x67AD319  mov rdx,0xCBF29CE484222325     rdx = FNV-1a offset basis (64-bit)
// 0x67AD323  xor r9d,r9d                    r9 = 0  (byte counter)
// 0x67AD326  movzx r10d,byte ptr [rsi+r9]   r10 = byte 0
// 0x67AD32B  xor r10,rdx                    r10 ^= hash
// 0x67AD32E  imul r10,rcx                   r10 *= FNV prime (rcx = 0x100000001B3)
// 0x67AD332  movzx edx,byte ptr [rsi+r9+1]  rdx = byte 1
// 0x67AD338  xor rdx,r10                    rdx ^= r10
// 0x67AD33B  imul rdx,rcx                   rdx *= FNV prime
// 0x67AD33F  movzx r10d,byte ptr [rsi+r9+2] r10 = byte 2
// 0x67AD345  xor r10,rdx                    r10 ^= rdx
// 0x67AD348  imul r10,rcx                   r10 *= FNV prime
// 0x67AD34C  movzx edx,byte ptr [rsi+r9+3]  rdx = byte 3
// 0x67AD352  xor rdx,r10                    rdx ^= r10
// 0x67AD355  imul rdx,rcx                   rdx *= FNV prime
// 0x67AD359  add r9,4                       r9 += 4
// 0x67AD35D  cmp r8,r9                      compare aligned length with counter
// 0x67AD360  jne short 0x67AD326            loop while r9 != r8
//   State out: r8 = aligned length (unchanged after entry); rdx = final 64-bit FNV-1a hash;
//              r9 = r8 (byte counter == aligned length at loop exit);
//              rcx = FNV prime (unchanged); rsi = data pointer (unchanged);
//              r12,r13,r14,r15,rax,rbp,rbx,rdi unchanged; rsp unchanged.
//              r10 is a caller-saved temporary, not preserved in chunk state.
//   First instruction of the range: 0x67AD315  and r8,0xFFFFFFFFFFFFFFFC
//   Last instruction of the range:  0x67AD360  jne short 0x67AD326
//   No calls in this range. Memory reads: 4 bytes per iteration from [rsi+r9..rsi+r9+3].
//   No memory writes.
static inline void sub_67aa700_chunk_c47(ChunkState_67aa700_c47& s) {
    // 0x67AD315  and r8,0xFFFFFFFFFFFFFFFC
    s.r8 &= 0xFFFFFFFFFFFFFFFCui64;

    // 0x67AD319  mov rdx,0xCBF29CE484222325
    s.rdx = 0xCBF29CE484222325ui64;

    // 0x67AD323  xor r9d,r9d
    s.r9 = 0;

    // 0x67AD326..0x67AD360: 4-byte FNV-1a loop
    // The jne at 0x67AD360 jumps back to 0x67AD326 (loop start)
    uint64_t rdx = s.rdx;  // working copy of hash
    do {
        // 0x67AD326  movzx r10d,byte ptr [rsi+r9]
        uint64_t r10 = *reinterpret_cast<const uint8_t*>(s.rsi + s.r9);
        // 0x67AD32B  xor r10,rdx
        r10 ^= rdx;
        // 0x67AD32E  imul r10,rcx
        r10 *= s.rcx;

        // 0x67AD332  movzx edx,byte ptr [rsi+r9+1]
        rdx = *reinterpret_cast<const uint8_t*>(s.rsi + s.r9 + 1);
        // 0x67AD338  xor rdx,r10
        rdx ^= r10;
        // 0x67AD33B  imul rdx,rcx
        rdx *= s.rcx;

        // 0x67AD33F  movzx r10d,byte ptr [rsi+r9+2]
        r10 = *reinterpret_cast<const uint8_t*>(s.rsi + s.r9 + 2);
        // 0x67AD345  xor r10,rdx
        r10 ^= rdx;
        // 0x67AD348  imul r10,rcx
        r10 *= s.rcx;

        // 0x67AD34C  movzx edx,byte ptr [rsi+r9+3]
        rdx = *reinterpret_cast<const uint8_t*>(s.rsi + s.r9 + 3);
        // 0x67AD352  xor rdx,r10
        rdx ^= r10;
        // 0x67AD355  imul rdx,rcx
        rdx *= s.rcx;

        // 0x67AD359  add r9,4
        s.r9 += 4;

        // 0x67AD35D  cmp r8,r9
        // 0x67AD360  jne short 0x67AD326
    } while (s.r9 != s.r8);

    // Loop exit: rdx holds the final hash, s.r9 == s.r8
    s.rdx = rdx;
}

} // namespace native
