// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6722ff0..0x67230b0
// Unit X4.6722cb0.c08 -- chunk c08 (part 9/207, RenderChunkFogAlpha draw-builder; 0xC0 bytes, 32 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c08 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c08.h"

namespace native {
namespace framebuilder {

// 0x6722ff0..0x67230b0 : RenderChunkFogAlpha draw-builder, chunk c08 (part 9/207; 0xC0 bytes, 32 instructions).
// Live-in state at 0x6722ff0 (docs/data/native_chunks/6722cb0.tsv line 9): r14,rax,rbp,rbx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
// The chunk reads stack slots [rbp+0x958], [rbp+0x950], [rbp+0x748], [rbp+0x960] and writes
// [rbp+0x816], [rbp+0x100], [rbp+0x807], [rbp+0x758], [rbp+0x79C].
// It reads global data at 0xEEC8060, 0xEFD32F0, 0xF0A4080, 0xEFC13A4, 0xF0B8740.
// It reads memory via rsi at [rsi+0x40], [rsi+0x48], [rsi+0x38].
// It produces live-out values for r12, r13, r15, rdi, rax, rbx consumed by successor chunk c09.
// First instruction of the range: 0x6722ff0  movzx ecx,byte ptr [rbp+0x958]
// Last instruction of the range:  0x67230aa  nop [rax+rax]
static inline void sub_6722cb0_chunk_c08(ChunkState_6722cb0_c08& s) {
    uintptr_t r14 = s.r14;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rsi = s.rsi;
    (void)r14;  // r14 is live-in but not read in this chunk (passed through)

    // 0x6722ff0  movzx ecx,byte ptr [rbp+0x958]
    uint32_t ecx = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c08_off_958);

    // 0x6722ff7  mov r12,[rsi+0x40]
    uintptr_t r12 = *reinterpret_cast<uintptr_t*>(rsi + 0x40);

    // 0x6722ffb  mov rax,[rsi+0x48]
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x48);

    // 0x6722fff  cmp qword ptr [rax],1
    // 0x6723003  sete al
    uint8_t al = (*reinterpret_cast<uint64_t*>(rax) == 1) ? 1 : 0;

    // 0x6723006  cmp ebx,1
    // 0x6723009  sete dl
    uint8_t dl = (static_cast<uint32_t>(rbx) == 1) ? 1 : 0;

    // 0x672300c  and dl,al
    dl &= al;

    // 0x672300e  mov [rbp+0x816],dl
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c08_off_816) = dl;

    // 0x6723014  imul rax,[rsi+0x38],0x58
    rax = *reinterpret_cast<uintptr_t*>(rsi + 0x38) * 0x58;

    // 0x6723019  add rax,r12
    rax += r12;

    // 0x672301c  mov [rbp+0x100],rax
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c08_off_100) = rax;

    // 0x6723023  and cl,[rbp+0x950]
    // cl is low 8 bits of ecx
    uint8_t cl = static_cast<uint8_t>(ecx);
    cl &= *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c08_off_950);

    // 0x6723029  mov [rbp+0x807],cl
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c08_off_807) = cl;

    // 0x672302f  lea rbx,[rbp+0x450]
    rbx = rbp + 0x450;

    // 0x6723036  mov rax,[rbp+0x748]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c08_off_748);

    // 0x672303d  add rax,0x470
    rax += 0x470;

    // 0x6723043  mov [rbp+0x758],rax
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c08_off_758) = rax;

    // 0x672304a  lea r13,[rbp+0x1F0]
    uintptr_t r13 = rbp + 0x1F0;

    // 0x6723051  movss xmm7,[0xEEC8060]
    float xmm7 = *reinterpret_cast<const float*>(native::imageBase() + kData_6722cb0_eec8060);

    // 0x6723059  movsd xmm8,[0xEFD32F0]
    double xmm8 = *reinterpret_cast<const double*>(native::imageBase() + kData_6722cb0_efd32f0);

    // 0x6723062  movaps xmm9,[0xF0A4080]
    // 16-byte load
    alignas(16) float xmm9[4];
    std::memcpy(xmm9, reinterpret_cast<const void*>(native::imageBase() + kData_6722cb0_f0a4080), 16);

    // 0x672306a  movss xmm10,[0xEEC8060]
    float xmm10 = *reinterpret_cast<const float*>(native::imageBase() + kData_6722cb0_eec8060);

    // 0x6723073  movsd xmm11,[0xEFD32F0]
    double xmm11 = *reinterpret_cast<const double*>(native::imageBase() + kData_6722cb0_efd32f0);

    // 0x672307c  movss xmm13,[0xEFC13A4]
    float xmm13 = *reinterpret_cast<const float*>(native::imageBase() + kData_6722cb0_efc13a4);

    // 0x6723085  movaps xmm14,[0xF0B8740]
    alignas(16) float xmm14[4];
    std::memcpy(xmm14, reinterpret_cast<const void*>(native::imageBase() + kData_6722cb0_f0b8740), 16);

    // 0x672308d  movzx eax,byte ptr [rbp+0x960]
    uint32_t eax = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c08_off_960);

    // 0x6723094  mov [rbp+0x79C],eax
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c08_off_79C) = eax;

    // 0x672309a  lea rdi,[rbp+0xA0]
    uintptr_t rdi = rbp + 0xA0;

    // 0x67230a1  lea r15,[rbp+0x110]
    uintptr_t r15 = rbp + 0x110;

    // 0x67230a8  jmp short 0x67230C2
    // Unconditional jump to 0x67230c2 (chunk c10 entry). This is the chunk's exit.
    // The jump target is outside this chunk's range; the assembled function handles dispatch.

    // 0x67230aa  nop [rax+rax]
    // No architectural effect (multi-byte NOP).

    // Live-out register values produced by this chunk (consumed by successor chunks):
    //   r12 = r12 (from [rsi+0x40])
    //   r13 = rbp + 0x1F0
    //   r14 = r14 (unchanged)
    //   r15 = rbp + 0x110
    //   rax = rax (final value after [rbp+0x748] + 0x470)
    //   rbx = rbp + 0x450
    //   rdi = rbp + 0xA0
    //   rsi = rsi (unchanged)
    //   rbp = rbp (unchanged)
    (void)r12; (void)r13; (void)r15; (void)rdi; (void)xmm7; (void)xmm8; (void)xmm9; (void)xmm10; (void)xmm11; (void)xmm13; (void)xmm14;

    // Write back live-in registers that are part of this chunk's state
    s.r14 = r14;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6722ff0..0x67230b0; 32 instructions, no calls):
0x6722ff0  movzx ecx,byte ptr [rbp+0x958]
0x6722ff7  mov r12,[rsi+0x40]
0x6722ffb  mov rax,[rsi+0x48]
0x6722fff  cmp qword ptr [rax],1
0x6723003  sete al
0x6723006  cmp ebx,1
0x6723009  sete dl
0x672300c  and dl,al
0x672300e  mov [rbp+0x816],dl
0x6723014  imul rax,[rsi+0x38],0x58
0x6723019  add rax,r12
0x672301c  mov [rbp+0x100],rax
0x6723023  and cl,[rbp+0x950]
0x6723029  mov [rbp+0x807],cl
0x672302f  lea rbx,[rbp+0x450]
0x6723036  mov rax,[rbp+0x748]
0x672303d  add rax,0x470
0x6723043  mov [rbp+0x758],rax
0x672304a  lea r13,[rbp+0x1F0]
0x6723051  movss xmm7,[0xEEC8060]
0x6723059  movsd xmm8,[0xEFD32F0]
0x6723062  movaps xmm9,[0xF0A4080]
0x672306a  movss xmm10,[0xEEC8060]
0x6723073  movsd xmm11,[0xEFD32F0]
0x672307c  movss xmm13,[0xEFC13A4]
0x6723085  movaps xmm14,[0xF0B8740]
0x672308d  movzx eax,byte ptr [rbp+0x960]
0x6723094  mov [rbp+0x79C],eax
0x672309a  lea rdi,[rbp+0xA0]
0x67230a1  lea r15,[rbp+0x110]
0x67230a8  jmp short 0x67230C2
0x67230aa  nop [rax+rax]
#endif
