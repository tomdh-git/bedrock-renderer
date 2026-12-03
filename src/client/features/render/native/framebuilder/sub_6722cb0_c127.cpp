// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728259..0x6728277
// Unit X4.6722cb0.c127 -- chunk 128/207 (RenderChunkFogAlpha draw-builder part 128/207; 0x1e bytes, nine instructions).
// Static inline step function; live state in ChunkState_6722cb0_c127 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c127.h"

namespace native {
namespace framebuilder {

// 0x6728259..0x6728277 : RenderChunkFogAlpha draw-builder, chunk 128/207 (0x1e bytes, nine instructions).
// Live-in state at 0x6728259 (docs/data/native_chunks/6722cb0.tsv line 128): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access; only reads/writes via rcx).
//   0x6728259  mov rcx,[r14+8]                rcx = *(uintptr_t*)(r14 + 8)
//   0x672825d  test rcx,rcx                   ZF = (rcx == 0)
//   0x6728260  je short 0x6728250             if rcx == 0, jump to chunk c126 (0x6728250)
//   0x6728262  lock dec dword ptr [rcx+0xC]   *(uint32_t*)(rcx + 0xC) -= 1 (atomic)
//   0x6728266  jne short 0x6728250            if *(uint32_t*)(rcx + 0xC) != 0, jump to chunk c126
//   0x6728268  mov rax,[rcx]                  rax = *(uintptr_t*)rcx        (vtable pointer)
//   0x672826b  mov rax,[rax+8]                rax = *(uintptr_t*)(rax + 8)  (vtable[1] = destructor)
//   0x672826f  call qword ptr [0xF99FFA0]     through data slot -> jmp rax -> dtor(rcx)
//   0x6728275  jmp short 0x6728250            jump to chunk c126 (0x6728250)
//   All live-in registers pass through unchanged except rcx and rax.
//   Memory: [rcx+0xC] decremented (when rcx != 0). Call may read/write memory per its ABI.
//   First instruction of range: 0x6728259  mov rcx,[r14+8]   // Last instruction of range: 0x6728275  jmp short 0x6728250
static inline void sub_6722cb0_chunk_c127(ChunkState_6722cb0_c127& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = s.rdx;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rax; (void)rbp; (void)rbx; (void)rcx; (void)rdi; (void)rdx; (void)rsi;

    // 0x6728259  mov rcx,[r14+8]
    rcx = *reinterpret_cast<uintptr_t*>(r14 + 8);
    // 0x672825d  test rcx,rcx
    // 0x6728260  je short 0x6728250   ; to chunk c126 (0x6728250)
    if (rcx == 0) {
        // branch taken: jump to 0x6728250 (chunk c126)
    } else {
        // 0x6728262  lock dec dword ptr [rcx+0xC]
        --(*reinterpret_cast<uint32_t*>(rcx + 0xC));
        // 0x6728266  jne short 0x6728250   ; to chunk c126 (0x6728250)
        if (*reinterpret_cast<uint32_t*>(rcx + 0xC) != 0) {
            // branch taken: jump to 0x6728250 (chunk c126)
        } else {
            // 0x6728268  mov rax,[rcx]
            rax = *reinterpret_cast<uintptr_t*>(rcx);
            // 0x672826b  mov rax,[rax+8]
            rax = *reinterpret_cast<uintptr_t*>(rax + 8);
            // 0x672826f  call qword ptr [0xF99FFA0]  ; [data_f99ffa0] = sub_eea6040 = jmp rax -> dtor(rcx)
            using DtorFn = uintptr_t (*)(void*);
            auto dtor = reinterpret_cast<DtorFn>(rax);
            rax = dtor(reinterpret_cast<void*>(rcx));  // through slot -> jmp rax -> dtor(rcx), RAX = return
            // 0x6728275  jmp short 0x6728250   ; to chunk c126 (0x6728250)
        }
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728259..0x6728277; the range holds nine instructions, one call):
0x6728259  mov rcx,[r14+8]
0x672825d  test rcx,rcx
0x6728260  je short 0x6728250
0x6728262  lock dec dword ptr [rcx+0xC]
0x6728266  jne short 0x6728250
0x6728268  mov rax,[rcx]
0x672826b  mov rax,[rax+8]
0x672826f  call qword ptr [0xF99FFA0]
0x6728275  jmp short 0x6728250
#endif
