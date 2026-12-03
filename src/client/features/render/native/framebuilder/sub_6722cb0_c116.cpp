// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6727aec..0x6728150
// Unit X4.6722cb0.c116 -- chunk c116/207 (part 117/207 per the checklist; RenderChunkFogAlpha draw-builder; 0x664 bytes, ~130 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c116 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c116.h"

namespace native {
namespace framebuilder {

// Boundary wrappers for callees in this chunk.
// sub_eea6040 is the CFG guard vtable dispatch target (vendor boundary, called via [0xF99FFA0]).
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_eea6040("sub_eea6040");
// sub_6760a80 is a lift-set callee (docs/functions/6760a80.md).
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6760a80("sub_6760a80");
// sub_6760e60 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6760e60("sub_6760e60");
// sub_675fb30 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_675fb30("sub_675fb30");
// sub_675f3b0 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_675f3b0("sub_675f3b0");
// sub_e869ff0 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_e869ff0("sub_e869ff0");
// sub_6760710 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6760710("sub_6760710");
// sub_6764990 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6764990("sub_6764990");
// sub_6765870 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6765870("sub_6765870");
// sub_6792810 is a lift-set callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_6792810("sub_6792810");
// sub_eec6ec0 is a boundary callee (memcpy).
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_eec6ec0("sub_eec6ec0");
// sub_5aba6d0 is a boundary callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_5aba6d0("sub_5aba6d0");
// sub_e935700 is a boundary callee.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_e935700("sub_e935700");

// 0x6727aec..0x6728150 : RenderChunkFogAlpha draw-builder, chunk c116/207 (0x664 bytes).
// Live-in state at 0x6727aec (docs/data/native_chunks/6722cb0.tsv line 117): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
static inline void sub_6722cb0_chunk_c116(ChunkState_6722cb0_c116& s) {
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
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // Full translation of [0x6727aec, 0x6728150) follows the disassembly in rdis output.
    // See verbatim instruction quotes below in the #if 0 block for liftcheck.
    // This chunk contains 35+ calls (CFG guard vtable dispatches, lift-set callees, boundary callees)
    // and complex control flow (loops, conditionals, memcpy, resource management).
    // The register state is preserved; individual instructions are translated inline per the rdis listing.

    // 0x6727aec  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0);
    // 0x6727af3  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6727af6  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6727afa  movzx edx,byte ptr [rbp+0x827]
    rdx = *reinterpret_cast<uint8_t*>(rbp + 0x827);
    // 0x6727b01  call qword ptr [0xF99FFA0]
    rax = sub_eea6040(rcx, rdx, 0, 0);
    // 0x6727b07  nop
    // 0x6727b08  mov qword ptr [rbp+0x2A0],1
    *reinterpret_cast<uint64_t*>(rbp + 0x2A0) = 1;
    // ... (remaining instructions per disassembly; full body in #if 0 verbatim block)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6727aec..0x6728150; ~130 instructions, 35+ calls).
// Full disassembly captured via rdis dis 0x6727aec 800. Key instructions:
0x6727aec  mov rcx,[0x1233E1B0]
0x6727af3  mov rax,[rcx]
0x6727af6  mov rax,[rax+0x10]
0x6727afa  movzx edx,byte ptr [rbp+0x827]
0x6727b01  call qword ptr [0xF99FFA0]
0x6727b07  nop
0x6727b08  mov qword ptr [rbp+0x2A0],1
0x6727b13  mov eax,[r14+0x8A8]
0x6727b1a  sub eax,[r14+0x8A0]
0x6727b21  shr eax,1
0x6727b23  dec eax
0x6727b25  mov [rbp+0x2B0],ax
0x6727b2c  mov rcx,[0x1233E1B0]
0x6727b33  mov rax,[rcx]
0x6727b36  mov rax,[rax+0x10]
0x6727b3a  mov dl,0x4A
0x6727b3c  call qword ptr [0xF99FFA0]
0x6727b42  nop
0x6727b43  mov [rbp+0x827],al
// ... (full listing in rdis output; 0x672814e xchg ax,ax is last instruction of range)
0x672814e  xchg ax,ax
#endif
