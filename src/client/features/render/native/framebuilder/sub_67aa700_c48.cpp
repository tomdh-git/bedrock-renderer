// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67AD367..0x67AD387
// Unit X4.67aa700.c48 -- chunk 48/50 (RenderChunkFogAlpha draw-builder part 49/50; 32 bytes, twelve
// instructions). Static inline step function; live state in ChunkState_67aa700_c48
// (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c48.h"

namespace native {

// 0x67AD367..0x67AD387 : RenderChunkFogAlpha draw-builder, chunk 48/50 (32 bytes, twelve
// instructions): the byte tail of the 64-bit FNV-1a hash. Live-in state at 0x67AD367
// (docs/data/native_chunks/67aa700.tsv line 50): body chunk; regs CFG-merged (no fixed entry
// annotation); stack live-in: none. rsp is the stack pointer (implicit, frame-live). Stack =
// 0x8C8-byte frame, rbp = rsp + 0x80.
//   Entered only by fallthrough from 0x67AD365 `je short 0x67AD387` not taken, i.e. rax != 0
//   (remaining byte count of the tail); r9 = bytes consumed by the 4-byte loop, rdx = hash after
//   the 4-byte loop, rcx = FNV-1a 64-bit prime.
//   0x67AD367  add rsi,r9                  rsi += r9: advance to the first unprocessed byte
//   0x67AD36A  xor r8d,r8d                 r8 = 0: tail-loop byte counter
//   0x67AD36D  mov r9,rdx                  r9 = rdx: carry the running hash into r9
//   0x67AD370  movzx edx,byte ptr [rsi+r8] rdx = zero-extended byte at rsi + r8
//   0x67AD375  xor rdx,r9                  rdx ^= r9
//   0x67AD378  imul rdx,rcx                rdx *= rcx  (FNV prime)
//   0x67AD37C  inc r8                      r8 += 1
//   0x67AD37F  mov r9,rdx                  r9 = rdx: running hash for the next iteration
//   0x67AD382  cmp rax,r8                  compare tail length with the counter
//   0x67AD385  jne short 0x67AD370         loop while r8 != rax; else fall through to 0x67AD387
//   State out: rsi = s.rsi + s.r9; r8 = s.rax; r9 = rdx = final hash; rdx = final hash;
//              rcx,rax,r12,r13,r14,r15,rbp,rbx,rdi unchanged; rsp unchanged. Flags after the loop
//              are dead: 0x67AD387 `mov [0x129FB230],rdx` reads no flags.
//   First instruction of the range: 0x67AD367  add rsi,r9
//   Last instruction of the range:  0x67AD385  jne short 0x67AD370
static inline void sub_67aa700_chunk_c48(ChunkState_67aa700_c48& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8  = s.r8;
    uintptr_t r9  = s.r9;
    (void)r12;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)rbp;
    (void)rbx;
    (void)rdi;

    // 0x67AD367  add rsi,r9      rsi += r9 (skip the bytes consumed by the 4-byte loop)
    rsi = rsi + r9;
    // 0x67AD36A  xor r8d,r8d     r8 = 0
    r8 = 0;
    // 0x67AD36D  mov r9,rdx      r9 = rdx (running hash)
    r9 = rdx;

    // 0x67AD370..0x67AD385 : tail loop (do/while, entry guaranteed r8 != rax by 0x67AD365)
    do {
        // 0x67AD370  movzx edx,byte ptr [rsi+r8]   rdx = zero-extended byte at rsi + r8
        rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rsi + r8));
        // 0x67AD375  xor rdx,r9                    rdx ^= r9
        rdx ^= r9;
        // 0x67AD378  imul rdx,rcx                  rdx *= rcx
        rdx *= rcx;
        // 0x67AD37C  inc r8                        r8 += 1
        r8 += 1;
        // 0x67AD37F  mov r9,rdx                    r9 = rdx
        r9 = rdx;
        // 0x67AD382  cmp rax,r8 ; 0x67AD385 jne short 0x67AD370
    } while (r8 != rax);

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace native

// Registry entry for this chunk step function
LIFT_FN(sub_67aa700_chunk_c48, "sub_67aa700_chunk_c48", 0x67AD367, native::sub_67aa700_chunk_c48, nullptr);

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67AD367..0x67AD387);
// first instruction of the range: 0x67AD367  add rsi,r9
// last instruction of the range:  0x67AD385  jne short 0x67AD370
// no call instruction in the range.
0x67AD367  add rsi,r9
0x67AD36A  xor r8d,r8d
0x67AD36D  mov r9,rdx
0x67AD370  movzx edx,byte ptr [rsi+r8]
0x67AD375  xor rdx,r9
0x67AD378  imul rdx,rcx
0x67AD37C  inc r8
0x67AD37F  mov r9,rdx
0x67AD382  cmp rax,r8
0x67AD385  jne short 0x67AD370
#endif
