// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722d79..0x6722de0

#include "sub_6722cb0_c1.h"

namespace native {

// 0x6722d79..0x6722de0 : RenderChunkFogAlpha draw-builder, chunk 2/207 (0x67 bytes, 18 instructions).
// Live-in state at 0x6722d79 (docs/data/native_chunks/6722cb0.tsv line 2):
//   r10, r14, r8, rbp, rbx, rcx, rsi ; rsp is the stack pointer (implicit).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6722d79  mov rcx,[rbp+0x948]
//   0x6722d80  lea rax,[rcx+8]
//   0x6722d84  mov [rbp+0x368],rax
//   0x6722d8b  xorps xmm0,xmm0
//   0x6722d8e  movaps [rbp+0x560],xmm0
//   0x6722d95  mov qword ptr [rbp+0x370],1
//   0x6722da0  lea rax,[rbp+0x560]
//   0x6722da7  mov [rbp+0x378],rax
//   0x6722dae  mov rax,[rcx+0x38]
//   0x6722db2  movzx r8d,word ptr [rcx+0x42]
//   0x6722db7  mov edx,r8d
//   0x6722dba  shl edx,4
//   0x6722dbd  mov rcx,rax
//   0x6722dc0  test r8d,r8d
//   0x6722dc3  je short 0x6722DF5       // if (r8d == 0) jump to 0x6722DF5 (chunk 4); else fall through
//   0x6722dc5  mov r8,[0x129FB3A0]      // data_129fb3a0
//   0x6722dcc  mov r9,rdx
//   0x6722dcf  mov rcx,rax
//   0x6722dd2  nop [rax+rax]
// State out (fall-through to 0x6722de0, chunk 3): r10, r14, r8, rax, rbp, rbx, rcx, rdx, rsi updated per non-zero path.
// State out (branch taken to 0x6722DF5, chunk 4): r14, rax, rbp, rbx, rcx, rdx, rsi; r10/r8/rsi not live in chunk 4.
// First instruction of range: 0x6722d79  mov rcx,[rbp+0x948]   // last instruction of range: 0x6722dd2  nop [rax+rax]
void sub_6722cb0_chunk_c1(ChunkState_6722cb0_c1* s) {
    uintptr_t r10 = s->r10;
    uintptr_t r14 = s->r14;
    uintptr_t r8  = s->r8;
    uintptr_t rbp = s->rbp;
    uintptr_t rbx = s->rbx;
    uintptr_t rcx = s->rcx;
    uintptr_t rsi = s->rsi;
    (void)r10; (void)r14; (void)rbx; (void)rsi; // r10, r14, rbx, rsi unchanged on both paths

    // 0x6722d79  mov rcx,[rbp+0x948]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + 0x948);

    // 0x6722d80  lea rax,[rcx+8]
    uintptr_t rax = rcx + 8;

    // 0x6722d84  mov [rbp+0x368],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x368) = rax;

    // 0x6722d8b  xorps xmm0,xmm0
    // 0x6722d8e  movaps [rbp+0x560],xmm0
    *reinterpret_cast<uint64_t*>(rbp + 0x560) = 0;
    *reinterpret_cast<uint64_t*>(rbp + 0x568) = 0;

    // 0x6722d95  mov qword ptr [rbp+0x370],1
    *reinterpret_cast<uint64_t*>(rbp + 0x370) = 1;

    // 0x6722da0  lea rax,[rbp+0x560]
    rax = rbp + 0x560;

    // 0x6722da7  mov [rbp+0x378],rax
    *reinterpret_cast<uintptr_t*>(rbp + 0x378) = rax;

    // 0x6722dae  mov rax,[rcx+0x38]
    rax = *reinterpret_cast<uintptr_t*>(rcx + 0x38);

    // 0x6722db2  movzx r8d,word ptr [rcx+0x42]
    uint32_t r8d = *reinterpret_cast<uint16_t*>(rcx + 0x42);

    // 0x6722db7  mov edx,r8d
    // 0x6722dba  shl edx,4
    uint32_t edx = r8d << 4;

    // 0x6722dbd  mov rcx,rax
    rcx = rax;

    // 0x6722dc0  test r8d,r8d
    // 0x6722dc3  je short 0x6722DF5
    if (r8d == 0) {
        // Branch taken: jump to 0x6722DF5 (chunk 4)
        // Live-out for chunk 4: r14, rax, rbp, rbx, rcx, rdx, rsi
        // r10, r8, rsi not live in chunk 4
        s->r14 = r14;
        s->rbp = rbp;
        s->rbx = rbx;
        s->rcx = rcx;
        s->rsi = rsi;
        // Note: rax, rdx are not in this chunk's state struct; they are picked up by chunk 4's state.
        return;
    }

    // Fall-through path (non-zero r8d): continue to 0x6722dc5
    // 0x6722dc5  mov r8,[0x129FB3A0]
    r8 = native::gameData<uintptr_t>(0x129FB3A0);

    // 0x6722dcc  mov r9,rdx
    uintptr_t r9 = edx; // r9 not in this chunk's state; live for next chunk

    // 0x6722dcf  mov rcx,rax
    rcx = rax;

    // 0x6722dd2  nop [rax+rax] (no architectural effect)

    // Fall-through to 0x6722de0 (chunk 3)
    // Live-out for chunk 3: r10, r14, r8, rax, rbp, rbx, rcx, rdx, rsi
    s->r10 = r10;
    s->r14 = r14;
    s->r8  = r8;
    s->rbp = rbp;
    s->rbx = rbx;
    s->rcx = rcx;
    s->rsi = rsi;
    // rax, rdx not in this chunk's state; picked up by chunk 3's state.
}

} // namespace native

// Verbatim instruction quotes for liftcheck (range 0x6722d79..0x6722de0)
#if 0
0x6722d79  mov rcx,[rbp+0x948]
0x6722d80  lea rax,[rcx+8]
0x6722d84  mov [rbp+0x368],rax
0x6722d8b  xorps xmm0,xmm0
0x6722d8e  movaps [rbp+0x560],xmm0
0x6722d95  mov qword ptr [rbp+0x370],1
0x6722da0  lea rax,[rbp+0x560]
0x6722da7  mov [rbp+0x378],rax
0x6722dae  mov rax,[rcx+0x38]
0x6722db2  movzx r8d,word ptr [rcx+0x42]
0x6722db7  mov edx,r8d
0x6722dba  shl edx,4
0x6722dbd  mov rcx,rax
0x6722dc0  test r8d,r8d
0x6722dc3  je short 0x6722DF5
0x6722dc5  mov r8,[0x129FB3A0]
0x6722dcc  mov r9,rdx
0x6722dcf  mov rcx,rax
0x6722dd2  nop [rax+rax]
#endif