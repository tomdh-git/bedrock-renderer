// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725187..0x6725203
// Unit X4.6722cb0.c30 -- chunk 31/207 (RenderChunkFogAlpha draw-builder part 31/207; 0x7c bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c30 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c30.h"

namespace native {
namespace framebuilder {

// 0x6725187..0x6725203 : RenderChunkFogAlpha draw-builder, chunk 31/207 (0x7c bytes, 25 instructions).
// Live-in state at 0x6725187 (docs/data/native_chunks/6722cb0.tsv line 31):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi ; rsp is the stack pointer (implicit).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// Reads: [0x1233E1B0] twice, [rcx] twice, [rax+0x10] twice, [rbp+0x818] (byte),
//        [r14+0x758] (u32), [r14+0x750] (u32), [r14+0x860] (u64), [r14+0x868] (u64).
// Writes: [rbp+0x13C] (u16), [rbp+0x818] (byte), and on the non-taken branch
//         [r14+0x860] (u64).
// Calls: 0x672519c call qword ptr [0xF99FFA0] and 0x67251d3 call qword ptr [0xF99FFA0]
//        (CFG guard dispatch; real target = rax = [[*[0x1233E1B0]]+0x10]).
// Branches: je 0x6725671 (0x67251ee, out of range, chunk 42 entry);
//           jmp 0x672567E (0x67251fe, out of range, chunk 43 entry).
// First instruction of the range: 0x6725187  mov rcx,[0x1233E1B0]
// Last instruction of the range:  0x67251fe  jmp 0x672567E (5 bytes, covers 0x67251fe..0x6725203)
static inline void sub_6722cb0_chunk_c30(ChunkState_6722cb0_c30& s) {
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

    // 0x6725187..0x67251a2
    // 0x6725187  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kDataSlot_6722cb0_c30_alloc);  // 0x6725187  mov rcx,[0x1233E1B0]
    // 0x672518e  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                   // 0x672518e  mov rax,[rcx]
    // 0x6725191  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);            // 0x6725191  mov rax,[rax+0x10]
    // 0x6725195  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c30_slot_818));
    // 0x672519c  call qword ptr [0xF99FFA0]
    // CFG guard dispatch slot; the real target is the function pointer now in rax.
    // Call it with rcx (object), rdx (the byte at [rbp+0x818]), r8=0, r9=0
    // (r8/r9 are not live-in at 0x6725187).
    rax = reinterpret_cast<cfg_target_fn>(rax)(rcx, rdx, 0, 0);  // 0x672519c  call qword ptr [0xF99FFA0]
    // 0x67251a2  nop
    // (no architectural effect)

    // 0x67251a3..0x67251bc
    // 0x67251a3  mov eax,[r14+0x758]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kRecord_6722cb0_c30_off_758);
    // 0x67251aa  sub eax,[r14+0x750]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kRecord_6722cb0_c30_off_750);
    // 0x67251b1  shr eax,3
    eax >>= 3;
    // 0x67251b4  imul eax,0xFFFF8BA3
    eax *= 0xFFFF8BA3u;                                          // low 32 bits of the signed imul
    // 0x67251ba  dec eax
    eax -= 1;
    rax = static_cast<uintptr_t>(eax);                           // 32-bit register writes zero-extend into rax
    // 0x67251bc  mov [rbp+0x13C],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c30_slot_13C) = static_cast<uint16_t>(eax);

    // 0x67251c3..0x67251d9
    // 0x67251c3  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kDataSlot_6722cb0_c30_alloc);  // 0x67251c3  mov rcx,[0x1233E1B0]
    // 0x67251ca  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                   // 0x67251ca  mov rax,[rcx]
    // 0x67251cd  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);            // 0x67251cd  mov rax,[rax+0x10]
    // 0x67251d1  mov dl,0x4A
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;         // 0x67251d1  mov dl,0x4A
    // 0x67251d3  call qword ptr [0xF99FFA0]
    // CFG guard dispatch slot; target is the function pointer now in rax,
    // called with rcx (object) and rdx = 0x4A; r8=0, r9=0.
    rax = reinterpret_cast<cfg_target_fn>(rax)(rcx, rdx, 0, 0);  // 0x67251d3  call qword ptr [0xF99FFA0]
    // 0x67251d9  nop
    // (no architectural effect)

    // 0x67251da..0x6725203
    // 0x67251da  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c30_slot_818) = static_cast<uint8_t>(rax);
    // 0x67251e0  mov rdx,[r14+0x860]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kRecord_6722cb0_c30_off_860);
    // 0x67251e7  cmp rdx,[r14+0x868]
    // 0x67251ee  je 0x6725671
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kRecord_6722cb0_c30_off_868)) {
        // je taken: control continues at 0x6725671 (chunk 42 entry); no register or memory change.
    } else {
        // 0x67251f4  inc rdx
        rdx += 1;
        // 0x67251f7  mov [r14+0x860],rdx
        *reinterpret_cast<uintptr_t*>(r14 + kRecord_6722cb0_c30_off_860) = rdx;
        // 0x67251fe  jmp 0x672567E
        // Unconditional jump to 0x672567E (chunk 43 entry); taken after the store above.
    }

    // State out: rax = second call result (its low byte also stored at [rbp+0x818]);
    // rcx = the allocator object pointer; rdx = [r14+0x860] (+1 if the branch was taken);
    // r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725187..0x6725203; 25 instructions, two calls).
0x6725187  mov rcx,[0x1233E1B0]
0x672518e  mov rax,[rcx]
0x6725191  mov rax,[rax+0x10]
0x6725195  movzx edx,byte ptr [rbp+0x818]
0x672519c  call qword ptr [0xF99FFA0]
0x67251a2  nop
0x67251a3  mov eax,[r14+0x758]
0x67251aa  sub eax,[r14+0x750]
0x67251b1  shr eax,3
0x67251b4  imul eax,0xFFFF8BA3
0x67251ba  dec eax
0x67251bc  mov [rbp+0x13C],ax
0x67251c3  mov rcx,[0x1233E1B0]
0x67251ca  mov rax,[rcx]
0x67251cd  mov rax,[rax+0x10]
0x67251d1  mov dl,0x4A
0x67251d3  call qword ptr [0xF99FFA0]
0x67251d9  nop
0x67251da  mov [rbp+0x818],al
0x67251e0  mov rdx,[r14+0x860]
0x67251e7  cmp rdx,[r14+0x868]
0x67251ee  je 0x6725671
0x67251f4  inc rdx
0x67251f7  mov [r14+0x860],rdx
0x67251fe  jmp 0x672567E
#endif
