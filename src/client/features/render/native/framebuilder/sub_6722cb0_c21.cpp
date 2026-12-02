// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724e3d..0x6724e51
// Unit X4.6722cb0.c21 -- chunk 22/207 (RenderChunkFogAlpha draw-builder part 22/207; 0x14 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c21 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c21.h"

namespace native {
namespace boundary {

// sub_1ef6f90 (0x1ef6f90, stl boundary, docs/data/native_boundary.tsv line 210): std::vector
// insert/append helper. It reads rcx as the vector object (begin at +0x0, end at +0x8, capacity
// end at +0x10, 2-byte elements: it shifts the end-begin difference right by 1 at 0x1ef6fb0),
// rdx as the insert position (moved into rdi at 0x1ef6fa0) and r8 as the source value.
// Result in rax; dead at the call site (0x6724e51  mov rcx,[0x1233E1B0] then mov rax,[rcx]).
static Boundary<void, void*, void*, void*> sub_1ef6f90("sub_1ef6f90");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x6724e3d..0x6724e51 : RenderChunkFogAlpha draw-builder, chunk 22/207 (0x14 bytes, four instructions).
// Live-in state at 0x6724e3d (docs/data/native_chunks/6722cb0.tsv line 22): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970] (this chunk performs no stack access).
//   0x6724e3d  lea rcx,[r15+0x8A0]     rcx = r15 + 0x8A0   // vector object inside the r15 record
//   0x6724e44  lea r8,[rbp+0x730]      r8  = rbp + 0x730   // source value in the stack frame
//   0x6724e4b  call 0x1EF6F90          sub_1ef6f90(rcx, rdx, r8)   // stl boundary: vector insert at rdx
//   0x6724e50  nop                     // no architectural effect
//   State out: rcx = r15 + 0x8A0 (argument value; caller-saved, next instruction reloads rcx);
//              r8 = rbp + 0x730 (argument value; not part of the live-in state);
//              rax = result of sub_1ef6f90 (dead at 0x6724e51); rdx passed unchanged as the insert position;
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   Memory: the call reads the value at rbp+0x730 and writes the vector at r15+0x8A0 (inside sub_1ef6f90).
//   First instruction of the range: 0x6724e3d  lea rcx,[r15+0x8A0]   // last instruction of the range: 0x6724e50  nop
static inline void sub_6722cb0_chunk_c21(ChunkState_6722cb0_c21& s) {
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
    uintptr_t r8 = 0;   // dead at entry, written by the lea below
    (void)r12; (void)r13; (void)r14; (void)rax; (void)rbx; (void)rcx; (void)rdi; (void)rsi;

    // 0x6724e3d..0x6724e51
    // 0x6724e3d  lea rcx,[r15+0x8A0]
    rcx = r15 + 0x8A0;
    // 0x6724e44  lea r8,[rbp+0x730]
    r8 = rbp + 0x730;
    // 0x6724e4b  call 0x1EF6F90
    native::boundary::sub_1ef6f90(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // rax: sub_1ef6f90 returns a value in rax, but it is dead here (0x6724e51 reloads rax).
    // 0x6724e50  nop
    // nop has no architectural effect.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724e3d..0x6724e51):
0x6724e3d  lea rcx,[r15+0x8A0]
0x6724e44  lea r8,[rbp+0x730]
0x6724e4b  call 0x1EF6F90
0x6724e50  nop
#endif
