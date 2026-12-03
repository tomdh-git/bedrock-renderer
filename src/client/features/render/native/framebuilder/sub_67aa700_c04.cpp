// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aaa3c..0x67aaab0
// Unit X4.67aa700.c04 -- chunk 4/50 (RenderChunkFogAlpha draw-builder part 5/50; 0x74 bytes,
// 18 instructions). Static inline step function; live state in ChunkState_67aa700_c04
// (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c04.h"

#include <cstdint>
#include <cstddef>
#include <xmmintrin.h>
#include <emmintrin.h>

namespace native {
namespace framebuilder {

// 0x67aaa3c..0x67aaab0 : RenderChunkFogAlpha draw-builder, chunk 4/50 (0x74 bytes, 18
// instructions), loop-tail of the record loop. Live-in state at 0x67aaa3c
// (docs/data/native_chunks/67aa700.tsv line 6): regs CFG-merged (no fixed entry annotation);
// stack live-in: none. rsp is the stack pointer (implicit, frame-live). Stack = 0x8C8-byte
// frame, rbp = rsp + 0x80.
//   0x67aaa3c  mov rdi,[rsi+0x40]            rdi = [rsi+0x40]                 (first instruction)
//   0x67aaa40  imul rax,[rsi+0x38],0x58      rax = [rsi+0x38] * 0x58
//   0x67aaa45  add rax,rdi                   rax += rdi
//   0x67aaa48  mov [rbp+0x420],rax           [rbp+0x420] = rax
//   0x67aaa4f  lea rax,[rsi+0x78]            rax = rsi + 0x78
//   0x67aaa53  mov [rbp+0x428],rax           [rbp+0x428] = rax
//   0x67aaa5a  lea r15,[rbp+0x360]           r15 = rbp + 0x360
//   0x67aaa61  lea rbx,[rbp+0x220]           rbx = rbp + 0x220
//   0x67aaa68  movss xmm7,[0xEEC8060]        xmm7 = float at game-data RVA 0xEEC8060 (4-byte read)
//   0x67aaa70  movsd xmm8,[0xEFD32F0]        xmm8 = double at game-data RVA 0xEFD32F0 (8-byte read)
//   0x67aaa79  movaps xmm9,[0xF0A4080]       xmm9 = 16 bytes at game-data RVA 0xF0A4080
//   0x67aaa81  movss xmm10,[0xEEC8060]       xmm10 = float at game-data RVA 0xEEC8060
//   0x67aaa8a  movsd xmm11,[0xEFD32F0]       xmm11 = double at game-data RVA 0xEFD32F0
//   0x67aaa93  movss xmm13,[0xEFC13A4]       xmm13 = float at game-data RVA 0xEFC13A4
//   0x67aaa9c  movaps xmm14,[0xF0B8740]      xmm14 = 16 bytes at game-data RVA 0xF0B8740
//   0x67aaaa4  lea r13,[rbp+0xE0]            r13 = rbp + 0xE0
//   0x67aaaab  jmp short 0x67AAAB4           control transfer to the loop test at 0x67aaab4
//                                             (next chunk, 0x67aaab4..0x67ac261); end of chunk
//   0x67aaaad  nop [rax]                     no architectural effect             (last instruction)
// State out: rdi = [rsi+0x40]; rax = rsi + 0x78 (dead at chunk end); [rbp+0x420] =
//   ([rsi+0x38] * 0x58) + rdi; [rbp+0x428] = rsi + 0x78; r15 = rbp + 0x360; rbx = rbp + 0x220;
//   r13 = rbp + 0xE0; r12, r14, rsi, rbp unchanged; rsp unchanged.
// Flags: imul/add flags are dead at 0x67aaab0 (0x67aaab4 `cmp rdi,[rbp+0x420]` overwrites them).
// Calls in range: none. Memory reads: [rsi+0x40] and [rsi+0x38] (8 bytes each) plus the 4/8/16-byte
// game-data reads of the xmm loads above. Memory writes: [rbp+0x420] and [rbp+0x428] (8 bytes each).
static inline void sub_67aa700_chunk_c04(ChunkState_67aa700_c04& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;

    // 0x67aaa3c  mov rdi,[rsi+0x40]
    rdi = *reinterpret_cast<uintptr_t*>(rsi + 0x40);
    // 0x67aaa40  imul rax,[rsi+0x38],0x58
    rax = (*reinterpret_cast<uintptr_t*>(rsi + 0x38)) * 0x58ui64;
    // 0x67aaa45  add rax,rdi
    rax += rdi;
    // 0x67aaa48  mov [rbp+0x420],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x420) = rax;
    // 0x67aaa4f  lea rax,[rsi+0x78]
    rax = rsi + 0x78;
    // 0x67aaa53  mov [rbp+0x428],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x428) = rax;
    // 0x67aaa5a  lea r15,[rbp+0x360]
    r15 = rbp + 0x360;
    // 0x67aaa61  lea rbx,[rbp+0x220]
    rbx = rbp + 0x220;
    // 0x67aaa68  movss xmm7,[0xEEC8060]
    __m128 xmm7 = _mm_load_ss(&native::gameData<const float>(0xEEC8060));
    // 0x67aaa70  movsd xmm8,[0xEFD32F0]
    __m128d xmm8 = _mm_load_sd(&native::gameData<const double>(0xEFD32F0));
    // 0x67aaa79  movaps xmm9,[0xF0A4080]
    __m128 xmm9 = _mm_load_ps(&native::gameData<const float>(0xF0A4080));
    // 0x67aaa81  movss xmm10,[0xEEC8060]
    __m128 xmm10 = _mm_load_ss(&native::gameData<const float>(0xEEC8060));
    // 0x67aaa8a  movsd xmm11,[0xEFD32F0]
    __m128d xmm11 = _mm_load_sd(&native::gameData<const double>(0xEFD32F0));
    // 0x67aaa93  movss xmm13,[0xEFC13A4]
    __m128 xmm13 = _mm_load_ss(&native::gameData<const float>(0xEFC13A4));
    // 0x67aaa9c  movaps xmm14,[0xF0B8740]
    __m128 xmm14 = _mm_load_ps(&native::gameData<const float>(0xF0B8740));
    // 0x67aaaa4  lea r13,[rbp+0xE0]
    r13 = rbp + 0xE0;
    // 0x67aaaab  jmp short 0x67AAAB4   -> end of chunk; control transfer to loop test (no state change)
    // 0x67aaaad  nop [rax]             -> no architectural effect

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67aaa3c..0x67aaab0; no calls in range):
// first instruction of the range: 0x67aaa3c  mov rdi,[rsi+0x40]
// last instruction of the range:  0x67aaaad  nop [rax]
0x67aaa3c  mov rdi,[rsi+0x40]
0x67aaa40  imul rax,[rsi+0x38],0x58
0x67aaa45  add rax,rdi
0x67aaa48  mov [rbp+0x420],rax
0x67aaa4f  lea rax,[rsi+0x78]
0x67aaa53  mov [rbp+0x428],rax
0x67aaa5a  lea r15,[rbp+0x360]
0x67aaa61  lea rbx,[rbp+0x220]
0x67aaa68  movss xmm7,[0xEEC8060]
0x67aaa70  movsd xmm8,[0xEFD32F0]
0x67aaa79  movaps xmm9,[0xF0A4080]
0x67aaa81  movss xmm10,[0xEEC8060]
0x67aaa8a  movsd xmm11,[0xEFD32F0]
0x67aaa93  movss xmm13,[0xEFC13A4]
0x67aaa9c  movaps xmm14,[0xF0B8740]
0x67aaaa4  lea r13,[rbp+0xE0]
0x67aaaab  jmp short 0x67AAAB4
0x67aaaad  nop [rax]
#endif
