// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728186..0x67281d0
// Unit X4.6722cb0.c120 -- chunk 121/207 (RenderChunkFogAlpha draw-builder part 121/207; 74 bytes, 15 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c120 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c120.h"

namespace native {
namespace framebuilder {

// 0x6728186..0x67281d0 : RenderChunkFogAlpha draw-builder, chunk 121/207 (74 bytes, 15 instructions).
// Live-in state at 0x6728186 (docs/data/native_chunks/6722cb0.tsv line 121): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; the chunk reads [rbp+0x770], [rbp+0x7a0], [rbp+0x7a8], [0x1233e1a8], [rcx] (at 0x672819e), [rax+0x10] (at 0x67281a1).
// Writes: r14 (at 0x67281af), r15 (at 0x67281c5), rdi (at 0x67281b6), rax (at 0x672819e, 0x67281a1), rcx (at 0x6728192), rdx (at 0x67281a5).
// Calls: 0x67281a8 call qword ptr [0xF99FFA0] (CFG guard dispatch; the real target is the vtable
// function pointer in rax, loaded from [vtable+0x10] at 0x67281a1).
// Branches: je 0x67281af (0x6728190, 0x672819c), je 0x6728206 (0x67281bf), jmp 0x67281d9 (0x67281c8).
// First instruction of the range: 0x6728186  lea rax,[rbp+0x770]
// Last instruction of the range: 0x67281ca  nop [rax+rax] (6 bytes, covers 0x67281ca..0x67281d0)
static inline void sub_6722cb0_chunk_c120(ChunkState_6722cb0_c120& s) {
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
    (void)r12; (void)r13; (void)rbx; (void)rsi;

    // 0x6728186..0x67281d0
    // 0x6728186  lea rax,[rbp+0x770]
    rax = rbp + 0x770;                                     // 0x6728186  lea rax,[rbp+0x770]
    // 0x672818d  cmp rax,r14
    // 0x6728190  je short 0x67281AF
    if (rax == r14) {                                      // 0x672818d  cmp rax,r14 ; 0x6728190  je short 0x67281AF
        goto loc_67281af;
    }
    // 0x6728192  mov rcx,[0x1233E1A8]
    rcx = *reinterpret_cast<uintptr_t*>(0x1233E1A8);       // 0x6728192  mov rcx,[0x1233E1A8]
    // 0x6728199  test r14,r14
    // 0x672819c  je short 0x67281AF
    if (r14 == 0) {                                        // 0x6728199  test r14,r14 ; 0x672819c  je short 0x67281AF
        goto loc_67281af;
    }
    // 0x672819e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);              // 0x672819e  mov rax,[rcx]
    // 0x67281a1  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);       // 0x67281a1  mov rax,[rax+0x10]
    // 0x67281a5  mov rdx,r14
    rdx = r14;                                             // 0x67281a5  mov rdx,r14
    // 0x67281a8  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (jmp rax); the real target is the vtable function pointer now in rax.
    // Call it with rcx (this), rdx (r14), r8=0, r9=0 (r8/r9 are not live-in at chunk entry).
    using VtableFn = void(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);      // 0x67281a8  call qword ptr [0xF99FFA0]
    // 0x67281ae  nop
    // (no architectural effect)

loc_67281af:
    // 0x67281af  mov r14,[rbp+0x7A0]
    r14 = *reinterpret_cast<uintptr_t*>(rbp + 0x7A0);      // 0x67281af  mov r14,[rbp+0x7A0]
    // 0x67281b6  mov edi,[rbp+0x7A8]
    rdi = static_cast<uint32_t>(*reinterpret_cast<uint32_t*>(rbp + 0x7A8));  // 0x67281b6  mov edi,[rbp+0x7A8]
    // 0x67281bc  test rdi,rdi
    // 0x67281bf  je short 0x6728206
    if (rdi == 0) {                                        // 0x67281bc  test rdi,rdi ; 0x67281bf  je short 0x6728206
        // This jumps to 0x6728206 which is in a later chunk (outside 0x6728186..0x67281d0).
        // Record as chunk boundary exit.
        goto chunk_exit_je_6728206;
    }
    // 0x67281c1  shl rdi,5
    rdi = rdi << 5;                                        // 0x67281c1  shl rdi,5
    // 0x67281c5  xor r15d,r15d
    r15 = 0;                                               // 0x67281c5  xor r15d,r15d
    // 0x67281c8  jmp short 0x67281D9
    // This jumps to 0x67281d9 which is in the NEXT chunk (chunk 122, range 0x67281d0..0x67281d9).
    // The chunk boundary is at 0x67281d0. We record the jump target for the caller to handle.
    // For the lifted chunk, we fall through to the end of this chunk's range.
    goto chunk_exit_jmp_67281d9;

    // 0x67281ca  nop [rax+rax]  (6 bytes, covers 0x67281ca..0x67281d0)
    // (no architectural effect; this is the last instruction fully inside the chunk range)

chunk_exit_jmp_67281d9:
chunk_exit_je_6728206:
chunk_exit:
    // The chunk ends at 0x67281d0. The jmp at 0x67281c8 targets 0x67281d9 (next chunk).
    // The je at 0x67281bf targets 0x6728206 (far, outside this chunk).
    // The je at 0x6728190/0x672819c target 0x67281af (inside this chunk).
    // Control flow within this chunk is fully represented by the gotos above.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728186..0x67281d0)
0x6728186  lea rax,[rbp+0x770]
0x672818d  cmp rax,r14
0x6728190  je short 0x67281AF
0x6728192  mov rcx,[0x1233E1A8]
0x6728199  test r14,r14
0x672819c  je short 0x67281AF
0x672819e  mov rax,[rcx]
0x67281a1  mov rax,[rax+0x10]
0x67281a5  mov rdx,r14
0x67281a8  call qword ptr [0xF99FFA0]
0x67281ae  nop
0x67281af  mov r14,[rbp+0x7A0]
0x67281b6  mov edi,[rbp+0x7A8]
0x67281bc  test rdi,rdi
0x67281bf  je short 0x6728206
0x67281c1  shl rdi,5
0x67281c5  xor r15d,r15d
0x67281c8  jmp short 0x67281D9
0x67281ca  nop [rax+rax]
#endif
