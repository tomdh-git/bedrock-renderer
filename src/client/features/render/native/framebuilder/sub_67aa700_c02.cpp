// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aa937..0x67aaa25
// Unit X4.67aa700.c02 -- chunk 3/50 (RenderChunkFogAlpha draw-builder part 3/50; 238 bytes,
// 43 instructions, 2 calls). Static inline step function; live state in
// ChunkState_67aa700_c02 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c02.h"
#include "client/features/render/native/helpers/sub_5ab9970.h"
#include "client/features/render/native/helpers/sub_e935700.h"

#include <emmintrin.h>

namespace native {
namespace framebuilder {

// 0x67aa937..0x67aaa25 : RenderChunkFogAlpha draw-builder, chunk 3/50 (238 bytes, 43
// instructions). Live-in state at 0x67aa937 (docs/data/native_chunks/67aa700.tsv line 4):
// loop-header chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
// The chunk builds a 0x38-byte temporary at [rbp+0x490] (dwords from [rbp+0x74C]/[rbp+0x748],
// 16 bytes from 0xF275E70, rdi as a buffer pointer, capacity fields 0x20/0x2F), calls
// helpers::sub_5ab9970(rsi, tempOut, temp) to fill the 16-byte value at [rbp+0xE0], moves that
// value to [rbp+0x720], then runs the capacity>=0x10 deallocation check on the temp's
// pointer/capacity ([rbp+0x4A8]/[rbp+0x4C0]) and calls sub_e935700(ptr) with the computed size.
//   0x67aa937  movups xmm0,[0xF5C6AE8]        xmm0 = 16 bytes at 0xF5C6AE8 ("eCapture texture")
//   0x67aa93e  movups [rdi+0x10],xmm0         [rdi+0x10..0x20] = xmm0
//   0x67aa942  movups xmm0,[0xF5C6AD8]        xmm0 = 16 bytes at 0xF5C6AD8 ("UIStructureVolumeCapture texture")
//   0x67aa949  movups [rdi],xmm0              [rdi..0x10] = xmm0
//   0x67aa94c  mov byte ptr [rdi+0x20],0      [rdi+0x20] = 0
//   0x67aa950  mov eax,[rbp+0x74C]            eax = [rbp+0x74C]
//   0x67aa956  mov [rbp+0x490],eax            [rbp+0x490] = eax
//   0x67aa95c  mov eax,[rbp+0x748]            eax = [rbp+0x748]
//   0x67aa962  mov [rbp+0x494],eax            [rbp+0x494] = eax
//   0x67aa968  movaps xmm0,[0xF275E70]        xmm0 = 16 bytes at 0xF275E70
//   0x67aa96f  movups [rbp+0x498],xmm0        [rbp+0x498..0x4A8] = xmm0
//   0x67aa976  mov [rbp+0x4A8],rdi            [rbp+0x4A8] = rdi
//   0x67aa97d  mov qword ptr [rbp+0x4B0],0    [rbp+0x4B0] = 0
//   0x67aa988  mov qword ptr [rbp+0x4B8],0x20 [rbp+0x4B8] = 0x20
//   0x67aa993  mov qword ptr [rbp+0x4C0],0x2F [rbp+0x4C0] = 0x2F
//   0x67aa99e  lea rdx,[rbp+0xE0]             rdx = rbp + 0xE0     (out value)
//   0x67aa9a5  lea r8,[rbp+0x490]             r8  = rbp + 0x490    (temp object)
//   0x67aa9ac  mov rcx,rsi                    rcx = rsi
//   0x67aa9af  call 0x5AB9970                 rax = helpers::sub_5ab9970(rcx, rdx, r8)  (lift-set callee)
//   0x67aa9b4  nop                            no architectural effect
//   0x67aa9b5  movaps xmm0,[rbp+0xE0]         xmm0 = 16 bytes at [rbp+0xE0]
//   0x67aa9bc  xorps xmm1,xmm1                xmm1 = 0
//   0x67aa9bf  movaps [rbp+0xE0],xmm1         [rbp+0xE0..0xF0] = 0
//   0x67aa9c6  movaps [rbp+0x720],xmm0        [rbp+0x720..0x730] = xmm0
//   0x67aa9cd  mov rax,[rbp+0x4C0]            rax = [rbp+0x4C0]  (capacity)
//   0x67aa9d4  cmp rax,0x10                   compare capacity with 0x10
//   0x67aa9d8  mov rsi,[rbp+0x730]            rsi = [rbp+0x730]
//   0x67aa9df  jb short 0x67AAA19             if capacity < 0x10 skip the free path
//   0x67aa9e1  mov rcx,[rbp+0x4A8]            rcx = [rbp+0x4A8] (buffer pointer)
//   0x67aa9e8  lea rdx,[rax+1]                rdx = capacity + 1
//   0x67aa9ec  cmp rdx,0x1000                 compare capacity+1 with 0x1000
//   0x67aa9f3  jb short 0x67AAA14             if < 0x1000 free directly (rdx = size)
//   0x67aa9f5  mov r8,[rcx-8]                 r8 = [buffer-8] (allocation header)
//   0x67aa9f9  add rcx,0xFFFFFFFFFFFFFFF8     rcx = buffer - 8
//   0x67aa9fd  sub rcx,r8                     rcx = (buffer-8) - header
//   0x67aaa00  cmp rcx,0x20                   compare with 0x20
//   0x67aaa04  jae 0x67AD2F0                  if >= 0x20 transfer to chunk 46/50 (invalid parameter path)
//   0x67aaa0a  add rax,0x28                   rax = capacity + 0x28
//   0x67aaa0e  mov rdx,rax                    rdx = rax
//   0x67aaa11  mov rcx,r8                     rcx = header
//   0x67aaa14  call 0xE935700                 rax = sub_e935700(rcx)  (lift-set forwarder)
//   0x67aaa19  mov dword ptr [rbp+0x73C],0x1C [rbp+0x73C] = 0x1C
//   0x67aaa23  jmp short 0x67AAA3C            control transfers to chunk 5/50
//   State out: rax = last call return; rcx = buffer/header argument (dead at the jmp); rdx = size
//              argument (dead at the jmp); rsi = [rbp+0x730]; rdi = the object written at 0x67aa937;
//              [rbp+0x490..0x4C8] and [rbp+0xE0..0xF0], [rbp+0x720..0x730], [rbp+0x73C] written;
//              r12,r13,r14,r15,rbp,rbx,r9 unchanged; rsp unchanged.
//   First instruction of the range: 0x67aa937  movups xmm0,[0xF5C6AE8]
//   Last instruction of the range:  0x67aaa23  jmp short 0x67AAA3C
static inline void sub_67aa700_chunk_c02(ChunkState_67aa700_c02& s) {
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
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    (void)r12;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)rbx;
    (void)r9;

    __m128i xmm0;
    __m128i xmm1;

    // 0x67aa937  movups xmm0,[0xF5C6AE8]
    xmm0 = *reinterpret_cast<__m128i*>(imageBase() + kData_67aa700_c02_eCaptureTex);
    // 0x67aa93e  movups [rdi+0x10],xmm0
    *reinterpret_cast<__m128i*>(rdi + 0x10) = xmm0;
    // 0x67aa942  movups xmm0,[0xF5C6AD8]
    xmm0 = *reinterpret_cast<__m128i*>(imageBase() + kData_67aa700_c02_uiStructVolCapTex);
    // 0x67aa949  movups [rdi],xmm0
    *reinterpret_cast<__m128i*>(rdi) = xmm0;
    // 0x67aa94c  mov byte ptr [rdi+0x20],0
    *reinterpret_cast<uint8_t*>(rdi + 0x20) = 0;
    // 0x67aa950  mov eax,[rbp+0x74C]
    rax = *reinterpret_cast<uint32_t*>(rbp + kStack_67aa700_c02_74C);
    // 0x67aa956  mov [rbp+0x490],eax
    *reinterpret_cast<uint32_t*>(rbp + kStack_67aa700_c02_490) = static_cast<uint32_t>(rax);
    // 0x67aa95c  mov eax,[rbp+0x748]
    rax = *reinterpret_cast<uint32_t*>(rbp + kStack_67aa700_c02_748);
    // 0x67aa962  mov [rbp+0x494],eax
    *reinterpret_cast<uint32_t*>(rbp + kStack_67aa700_c02_494) = static_cast<uint32_t>(rax);
    // 0x67aa968  movaps xmm0,[0xF275E70]
    xmm0 = *reinterpret_cast<__m128i*>(imageBase() + kData_67aa700_c02_f275e70);
    // 0x67aa96f  movups [rbp+0x498],xmm0
    *reinterpret_cast<__m128i*>(rbp + kStack_67aa700_c02_498) = xmm0;
    // 0x67aa976  mov [rbp+0x4A8],rdi
    *reinterpret_cast<uintptr_t*>(rbp + kStack_67aa700_c02_4A8) = rdi;
    // 0x67aa97d  mov qword ptr [rbp+0x4B0],0
    *reinterpret_cast<uint64_t*>(rbp + kStack_67aa700_c02_4B0) = 0;
    // 0x67aa988  mov qword ptr [rbp+0x4B8],0x20
    *reinterpret_cast<uint64_t*>(rbp + kStack_67aa700_c02_4B8) = 0x20ui64;
    // 0x67aa993  mov qword ptr [rbp+0x4C0],0x2F
    *reinterpret_cast<uint64_t*>(rbp + kStack_67aa700_c02_4C0) = 0x2Fui64;
    // 0x67aa99e  lea rdx,[rbp+0xE0]
    rdx = rbp + kStack_67aa700_c02_0E0;
    // 0x67aa9a5  lea r8,[rbp+0x490]
    r8 = rbp + kStack_67aa700_c02_490;
    // 0x67aa9ac  mov rcx,rsi
    rcx = rsi;
    // 0x67aa9af  call 0x5AB9970   -> native::helpers::sub_5ab9970 (lift-set callee)
    rax = reinterpret_cast<uintptr_t>(helpers::sub_5ab9970(
        reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
        reinterpret_cast<void*>(r8)));
    // 0x67aa9b4  nop
    // nop has no architectural effect.
    // 0x67aa9b5  movaps xmm0,[rbp+0xE0]
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_67aa700_c02_0E0);
    // 0x67aa9bc  xorps xmm1,xmm1
    xmm1 = _mm_setzero_si128();
    // 0x67aa9bf  movaps [rbp+0xE0],xmm1
    *reinterpret_cast<__m128i*>(rbp + kStack_67aa700_c02_0E0) = xmm1;
    // 0x67aa9c6  movaps [rbp+0x720],xmm0
    *reinterpret_cast<__m128i*>(rbp + kStack_67aa700_c02_720) = xmm0;
    // 0x67aa9cd  mov rax,[rbp+0x4C0]
    rax = *reinterpret_cast<uint64_t*>(rbp + kStack_67aa700_c02_4C0);
    // 0x67aa9d4  cmp rax,0x10  (flags checked by jb at 0x67aa9df)
    // 0x67aa9d8  mov rsi,[rbp+0x730]
    rsi = *reinterpret_cast<uintptr_t*>(rbp + kStack_67aa700_c02_730);
    // 0x67aa9df  jb short 0x67AAA19
    if (rax < 0x10ui64) goto loc_67aaa19;
    // 0x67aa9e1  mov rcx,[rbp+0x4A8]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + kStack_67aa700_c02_4A8);
    // 0x67aa9e8  lea rdx,[rax+1]
    rdx = rax + 1;
    // 0x67aa9ec  cmp rdx,0x1000
    // 0x67aa9f3  jb short 0x67AAA14
    if (rdx < 0x1000ui64) goto loc_67aaa14;
    // 0x67aa9f5  mov r8,[rcx-8]
    r8 = *reinterpret_cast<uintptr_t*>(rcx - 8);
    // 0x67aa9f9  add rcx,0xFFFFFFFFFFFFFFF8
    rcx += 0xFFFFFFFFFFFFFFF8ui64;
    // 0x67aa9fd  sub rcx,r8
    rcx -= r8;
    // 0x67aaa00  cmp rcx,0x20
    // 0x67aaa04  jae 0x67AD2F0
    if (rcx >= 0x20ui64) {
        // jae 0x67AD2F0 taken: control transfers to chunk 46/50. Store the state and return;
        // the assembled dispatcher continues at 0x67AD2F0.
        goto chunk_exit;
    }
    // 0x67aaa0a  add rax,0x28
    rax += 0x28;
    // 0x67aaa0e  mov rdx,rax
    rdx = rax;
    // 0x67aaa11  mov rcx,r8
    rcx = r8;
loc_67aaa14:
    // 0x67aaa14  call 0xE935700   -> native::sub_e935700 (lift-set forwarder; rdx is not read by it)
    rax = reinterpret_cast<uintptr_t>(native::sub_e935700(reinterpret_cast<void*>(rcx)));
loc_67aaa19:
    // 0x67aaa19  mov dword ptr [rbp+0x73C],0x1C
    *reinterpret_cast<uint32_t*>(rbp + kStack_67aa700_c02_73C) = 0x1C;
    // 0x67aaa23  jmp short 0x67AAA3C
    // jmp 0x67AAA3C: control transfers to chunk 5/50; no further state change inside this chunk.
    // The assembled dispatcher continues at 0x67AAA3C.

chunk_exit:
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

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67aa937..0x67aaa25);
// first instruction of the range: 0x67aa937  movups xmm0,[0xF5C6AE8]
// last instruction of the range:  0x67aaa23  jmp short 0x67AAA3C
// two calls in the range (0x67aa9AF -> sub_5ab9970, 0x67aaa14 -> sub_e935700), quoted verbatim:
0x67aa937  movups xmm0,[0xF5C6AE8]
0x67aa93e  movups [rdi+0x10],xmm0
0x67aa942  movups xmm0,[0xF5C6AD8]
0x67aa949  movups [rdi],xmm0
0x67aa94c  mov byte ptr [rdi+0x20],0
0x67aa950  mov eax,[rbp+0x74C]
0x67aa956  mov [rbp+0x490],eax
0x67aa95c  mov eax,[rbp+0x748]
0x67aa962  mov [rbp+0x494],eax
0x67aa968  movaps xmm0,[0xF275E70]
0x67aa96f  movups [rbp+0x498],xmm0
0x67aa976  mov [rbp+0x4A8],rdi
0x67aa97d  mov qword ptr [rbp+0x4B0],0
0x67aa988  mov qword ptr [rbp+0x4B8],0x20
0x67aa993  mov qword ptr [rbp+0x4C0],0x2F
0x67aa99e  lea rdx,[rbp+0xE0]
0x67aa9a5  lea r8,[rbp+0x490]
0x67aa9ac  mov rcx,rsi
0x67aa9af  call 0x5AB9970
0x67aa9b4  nop
0x67aa9b5  movaps xmm0,[rbp+0xE0]
0x67aa9bc  xorps xmm1,xmm1
0x67aa9bf  movaps [rbp+0xE0],xmm1
0x67aa9c6  movaps [rbp+0x720],xmm0
0x67aa9cd  mov rax,[rbp+0x4C0]
0x67aa9d4  cmp rax,0x10
0x67aa9d8  mov rsi,[rbp+0x730]
0x67aa9df  jb short 0x67AAA19
0x67aa9e1  mov rcx,[rbp+0x4A8]
0x67aa9e8  lea rdx,[rax+1]
0x67aa9ec  cmp rdx,0x1000
0x67aa9f3  jb short 0x67AAA14
0x67aa9f5  mov r8,[rcx-8]
0x67aa9f9  add rcx,0xFFFFFFFFFFFFFFF8
0x67aa9fd  sub rcx,r8
0x67aaa00  cmp rcx,0x20
0x67aaa04  jae 0x67AD2F0
0x67aaa0a  add rax,0x28
0x67aaa0e  mov rdx,rax
0x67aaa11  mov rcx,r8
0x67aaa14  call 0xE935700
0x67aaa19  mov dword ptr [rbp+0x73C],0x1C
0x67aaa23  jmp short 0x67AAA3C
#endif
