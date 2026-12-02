// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67250e3..0x67250f7
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c27.h"

namespace native {
namespace framebuilder {

// 0x67250e3..0x67250f7 : RenderChunkFogAlpha draw-builder, chunk 28/207 (0x14 bytes, four instructions).
// Live-in state at 0x67250e3 (docs/data/native_chunks/6722cb0.tsv line 28): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// This chunk inserts the stack-resident element [rbp+0x6A0] into the vector object at r14+0x750, at the
// position carried in rdx (the chunk does not touch rdx, so it is the inherited live-in value).
//   First instruction of the range: 0x67250e3  lea rcx,[r14+0x750]
//   Last instruction of the range:  0x67250f6  nop
static inline void sub_6722cb0_chunk_c27(ChunkState_6722cb0_c27& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x67250e3..0x67250ea
    // 0x67250e3  lea rcx,[r14+0x750]
    rcx = r14 + kChunk27_vector_off;              // self = address of the vector object (r14 + 0x750)

    // 0x67250ea..0x67250f1
    // 0x67250ea  lea r8,[rbp+0x6A0]
    uintptr_t r8 = rbp + kChunk27_elem_off;       // a2 = address of the source element on the frame

    // 0x67250f1..0x67250f6
    // 0x67250f1  call 0x6760A80
    rax = reinterpret_cast<uintptr_t>(native::helpers::sub_6760a80(
        reinterpret_cast<void*>(rcx),               // rcx = self (vector at r14 + 0x750)
        reinterpret_cast<void*>(rdx),               // rdx = insert position (inherited live-in)
        reinterpret_cast<void*>(r8)));              // r8  = source element [rbp+0x6A0]
    // Return: rax = new end pointer (per helpers/sub_6760a80.h); the call may write the vector
    // object at r14+0x750 and the element storage it owns. rcx/rdx/r8-r11 are caller-saved.

    // 0x67250f6..0x67250f7
    // 0x67250f6  nop
    // no architectural effect

    // State out (docs/data/native_chunks/6722cb0.tsv line 29): rax = call result; rcx = r14 + 0x750
    // (dead after the call, reloaded by the successor chunk at 0x67250f7); rdx passes through.
    // r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67250e3..0x67250f7; four instructions):
0x67250e3  lea rcx,[r14+0x750]
0x67250ea  lea r8,[rbp+0x6A0]
0x67250f1  call 0x6760A80
0x67250f6  nop
#endif
