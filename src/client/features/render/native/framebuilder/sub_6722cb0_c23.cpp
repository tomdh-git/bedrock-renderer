// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724f48..0x6724f5c
// Unit X4.6722cb0.c23 -- chunk 23/207 (RenderChunkFogAlpha draw-builder part 24/207; 20 bytes, four instructions).
// Static inline step function; live state in ChunkState_6722cb0_c23 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c23.h"

namespace native {
namespace framebuilder {

// Boundary: 0x1ef6f90 is classified stl in docs/data/native_boundary.tsv line 210. It is
// std::vector<uint16_t>::insert at the end position: rcx = vector (begin/end/cap at +0/+8/+0x10),
// rdx = current end pointer, r8 = pointer to the 16-bit value to insert. The insertion pushes the
// boundary call's own allocator through [0xF99FFA0]. Return value (new end iterator) is dead here.
static Boundary<void, void*, void*, const uint16_t*> bdy_sub_1ef6f90("sub_1ef6f90");

// 0x6724f48..0x6724f5c : RenderChunkFogAlpha draw-builder, chunk 23/207 (20 bytes, four instructions).
// Live-in state at 0x6724f48 (docs/data/native_chunks/6722cb0.tsv line 24): r12,r13,r14,r15,rax,rbp,rbx,
// rcx,rdi,rdx,rsi; rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame,
// rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6724f48  lea rcx,[r15+0x8A0]   rcx = &vector<uint16_t> at r15+0x8A0   (begin +0x8A0, end +0x8A8, cap +0x8B0)
//   0x6724f4f  lea r8,[rbp+0x740]    r8  = &value (16-bit slot [rbp+0x740] written by the preceding block)
//   0x6724f56  call 0x1EF6F90        bdy_sub_1ef6f90(rcx, rdx, r8) == vector.insert(vector.end(), value)
//   0x6724f5b  nop                   no architectural effect
//   State out: callee-saved rbx,rbp,rdi,rsi,r12-r15 unchanged; rdx/rcx/r8/rax are volatile and clobbered
//   by the call (the successor chunk at 0x6724f5c reloads rcx, rax and rdx itself); rsp unchanged.
//   Memory: the boundary callee may grow/reallocate the vector and reads the 16-bit value at [rbp+0x740].
//   First instruction of the range: 0x6724f48  lea rcx,[r15+0x8A0]   // last instruction of the range: 0x6724f5b  nop
static inline void sub_6722cb0_chunk_c23(ChunkState_6722cb0_c23& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rdx = s.rdx;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14;

    // 0x6724f48..0x6724f5c
    // 0x6724f48  lea rcx,[r15+0x8A0]
    uintptr_t rcx = r15 + kVec16_6722cb0_begin;
    // 0x6724f4f  lea r8,[rbp+0x740]
    uintptr_t r8 = rbp + 0x740;
    // 0x6724f56  call 0x1EF6F90
    bdy_sub_1ef6f90(reinterpret_cast<void*>(rcx),
                    reinterpret_cast<void*>(rdx),
                    reinterpret_cast<const uint16_t*>(r8));
    // 0x6724f5b  nop
    // nop has no architectural effect.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rbp = rbp;
    s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724f48..0x6724f5c):
0x6724f48  lea rcx,[r15+0x8A0]
0x6724f4f  lea r8,[rbp+0x740]
0x6724f56  call 0x1EF6F90
0x6724f5b  nop
#endif
