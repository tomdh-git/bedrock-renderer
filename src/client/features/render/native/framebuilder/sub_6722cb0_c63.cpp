// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726079..0x6726086

#include "client/features/render/native/framebuilder/sub_6722cb0_c63.h"

namespace native {
namespace framebuilder {

// 0x6726079..0x6726086 : RenderChunkFogAlpha draw-builder, chunk 64/207 (13 bytes, three instructions).
// Live-in state at 0x6726079 (docs/data/native_chunks/6722cb0.tsv line 64): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6726079  lea rcx,[r14+0x810]     rcx = r14 + 0x810
//   0x6726080  call 0x6760E60          sub_6760e60(rcx)    // callee in lift set (0x6760e60 x32 per dossier)
//   0x6726085  nop                     // no architectural effect
// State out: rcx = r14 + 0x810; rax = call result (per x64 ABI); r12,r13,r14,r15,rbp,rbx,rdi,rdx,rsi unchanged; rsp unchanged.
// First instruction of the range: 0x6726079  lea rcx,[r14+0x810]
// Last instruction of the range:   0x6726085  nop
static inline void sub_6722cb0_chunk_c63(ChunkState_6722cb0_c63* s) {
    // 0x6726079..0x6726086
    // 0x6726079  lea rcx,[r14+0x810]
    s->rcx = s->r14 + 0x810;
    // 0x6726080  call 0x6760E60
    sub_6760e60(reinterpret_cast<void*>(s->rcx));
    // rax = return value in rax (per x64 ABI)
    // 0x6726085  nop
    // no architectural effect
}

} // namespace framebuilder
} // namespace native

// Verbatim instruction quotes for liftcheck (range 0x6726079..0x6726086; three instructions):
#if 0
0x6726079  lea rcx,[r14+0x810]
0x6726080  call 0x6760E60
0x6726085  nop
#endif
