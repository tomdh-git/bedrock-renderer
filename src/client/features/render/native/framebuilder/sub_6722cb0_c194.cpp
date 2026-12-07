// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672a1a0..0x672a1ae
// Unit X4.6722cb0.c194 -- chunk 195/207 (RenderChunkFogAlpha draw-builder part 195/207; 14 bytes, 3 instructions, 1 call).
// Static inline step function; live state in ChunkState_6722cb0_c194 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c194.h"

namespace native {
namespace framebuilder {

// 0x672a1a0..0x672a1ae : RenderChunkFogAlpha draw-builder, chunk 195/207 (14 bytes, 3 instructions).
// Live-in state at 0x672a1a0 (docs/data/native_chunks/6722cb0.tsv line 195): r12,r13,r14,r15,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. rax,rcx,rdx,r8,r9 are dead at entry (volatile call-arg regs).
//   0x672a1a0  call 0x67E23F0              // sub_67e23f0(rcx = r15); rcx = r15 left by prior chunk (0x672a198 mov rcx,r15)
//   0x672a1a5  cmp byte ptr [rbp+0x80],3   // compare frame flag byte at [rbp+0x80] with 3
//   0x672a1ac  jne short 0x672A1F0         // if flag != 3 jump to 0x672a1f0 (chunk 197/207)
//   State out on fall-through to 0x672a1ae (chunk 196/207 entry): r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged.
//   State out on branch to 0x672a1f0 (chunk 197/207): same state unchanged.
//   First instruction of the range: 0x672a1a0  call 0x67E23F0
//   Last instruction of the range:  0x672a1ac  jne short 0x672A1F0
//   Memory reads: [rbp+0x80]. Memory writes: none. Calls: sub_67e23f0 (lift set, 1 arg in rcx).
static inline void sub_6722cb0_chunk_c194(ChunkState_6722cb0_c194& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)r13; (void)r14; (void)r15; (void)rbp; (void)rbx; (void)rdi; (void)rsi;

    // 0x672a1a0..0x672a1ae
    // 0x672a1a0  call 0x67E23F0
    sub_67e23f0(reinterpret_cast<void*>(r15));   // rcx = r15 (left by prior chunk's mov rcx,r15 at 0x672a198)

    // 0x672a1a5  cmp byte ptr [rbp+0x80],3
    // 0x672a1ac  jne short 0x672A1F0            // branch to 0x672a1f0 (chunk 197/207) when flag != 3
    if (*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c194_slot_80) != kImm_6722cb0_c194_3) {
        // Branch taken: jump to 0x672a1f0 (chunk 197/207). State unchanged (caller-saved regs not in state).
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // Fall-through to 0x672a1ae (chunk 196/207). State unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rbp = rbp; s.rbx = rbx; s.rdi = rdi; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672a1a0..0x672a1ae; 3 instructions, 1 call):
0x672a1a0  call 0x67E23F0
0x672a1a5  cmp byte ptr [rbp+0x80],3
0x672a1ac  jne short 0x672A1F0
#endif
