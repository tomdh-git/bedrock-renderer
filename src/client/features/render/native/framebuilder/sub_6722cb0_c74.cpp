// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726364..0x6726398
// Unit X4.6722cb0.c74 -- chunk 75/207 (RenderChunkFogAlpha draw-builder part 75/207; range 0x6726364..0x6726398).
// Static inline step function; live state in ChunkState_6722cb0_c74 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/helpers/sub_67e1840.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c74.h"

namespace native {
namespace framebuilder {

// 0x6726364..0x6726398 : RenderChunkFogAlpha draw-builder, chunk 75/207 (10 instructions, two calls, tail jump).
// Live-in state at 0x6726364 (docs/data/native_chunks/6722cb0.tsv line 75): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   The chunk reloads rcx and rax from global 0x1233E1B0 and its object, zero-extends the byte at
//   [rbp+0x818] into edx, dispatches through the indirect-call slot 0xF99FFA0 (sub_eea6040 = `jmp rax`,
//   so the effective target is the object member at [*[*0x1233E1B0]+0x10]), then passes rbp+0x560 to
//   sub_67e1840 and finally transfers unconditionally to 0x672a1a0 (chunk 195) with rcx = rbp+0x370.
//   0x6726364  mov rcx,[0x1233E1B0]                 rcx = *reinterpret_cast<uintptr_t*>(0x1233E1B0)
//   0x672636b  mov rax,[rcx]                        rax = *reinterpret_cast<uintptr_t*>(rcx)
//   0x672636e  mov rax,[rax+0x10]                   rax = *reinterpret_cast<uintptr_t*>(rax + 0x10)
//   0x6726372  movzx edx,byte ptr [rbp+0x818]       edx = zero-extended byte at [rbp+0x818]
//   0x6726379  call qword ptr [0xF99FFA0]           indirect dispatch (slot -> sub_eea6040 `jmp rax`)
//   0x672637f  nop                                  no architectural effect
//   0x6726380  lea rcx,[rbp+0x560]                  rcx = rbp + 0x560
//   0x6726387  call 0x67E1840                       rax = sub_67e1840(rcx)  // callee in lift set (0x67e1840 x5 per dossier)
//   0x672638c  lea rcx,[rbp+0x370]                  rcx = rbp + 0x370
//   0x6726393  jmp 0x672A1A0                        unconditional transfer to 0x672a1a0 (chunk 195); no fall-through
//   State out: rax = sub_67e1840 return; rcx = rbp + 0x370; rdx = the byte read from [rbp+0x818];
//               r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   Memory: one global read (0x1233E1B0), two global-object reads ([*global] and [*[*global]+0x10]),
//   one stack byte read ([rbp+0x818]); no memory write in this chunk (calls act per their ABI).
//   First instruction of the range: 0x6726364  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6726393  jmp 0x672A1A0  (ends at 0x6726398)
static inline void sub_6722cb0_chunk_c74(ChunkState_6722cb0_c74& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rdx = 0;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x6726364..0x6726398
    // 0x6726364  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kGlobal_6722cb0_c74_1233E1B0);
    // 0x672636b  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672636e  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6726372  movzx edx,byte ptr [rbp+0x818]
    rdx = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c74_flag_byte);

    // 0x6726379  call qword ptr [0xF99FFA0]
    // The slot 0xF99FFA0 holds sub_eea6040 (`jmp rax`, docs/data/native_boundary.tsv, vendor); the
    // instruction therefore dispatches to rax = [*[*0x1233E1B0]+0x10] with rcx = *0x1233E1B0, edx = byte.
    // r8/r9 are dead at chunk entry (not in the tsv live-in set) and are not set by this chunk.
    reinterpret_cast<void (*)(void*, uint32_t)>(rax)(reinterpret_cast<void*>(rcx), static_cast<uint32_t>(rdx));
    // 0x672637f  nop
    // no architectural effect

    // 0x6726380  lea rcx,[rbp+0x560]
    rcx = rbp + kStack_6722cb0_c74_arg_5560;
    // 0x6726387  call 0x67E1840
    rax = native::helpers::sub_67e1840(reinterpret_cast<void*>(rcx));

    // 0x672638c  lea rcx,[rbp+0x370]
    rcx = rbp + kStack_6722cb0_c74_arg_7370;
    // 0x6726393  jmp 0x672A1A0
    // Unconditional transfer to 0x672a1a0 (chunk 195); there is no fall-through to 0x6726398.
    // The assembled function continues at chunk 195; the step function just leaves the chunk here.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rax = rax;
    s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726364..0x6726398; 10 instructions, two calls):
0x6726364  mov rcx,[0x1233E1B0]
0x672636b  mov rax,[rcx]
0x672636e  mov rax,[rax+0x10]
0x6726372  movzx edx,byte ptr [rbp+0x818]
0x6726379  call qword ptr [0xF99FFA0]
0x672637f  nop
0x6726380  lea rcx,[rbp+0x560]
0x6726387  call 0x67E1840
0x672638c  lea rcx,[rbp+0x370]
0x6726393  jmp 0x672A1A0
#endif
