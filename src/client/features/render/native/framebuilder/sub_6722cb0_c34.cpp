// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67252a7..0x6725323
// Unit X4.6722cb0.c34 -- chunk 35/207 (RenderChunkFogAlpha draw-builder part 35/207; 0x7c bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c34 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c34.h"

namespace native {
namespace framebuilder {

// 0x67252a7..0x6725323 : RenderChunkFogAlpha draw-builder, chunk 35/207 (0x7c bytes, 25 instructions).
// Live-in state at 0x67252a7 (docs/data/native_chunks/6722cb0.tsv line 35): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// The chunk (1) makes a virtual call through the object at [0x1233E1B0] (vtable slot +0x10) with the frame byte
// [rbp+0x818], (2) computes a u16 value from the vector at r15+0x750 (begin/end words) and stores it at
// [rbp+0x13C], (3) makes the same virtual call again with dl=0x4A and stores its low byte back to [rbp+0x818],
// then (4) bumps the u64 count at r15+0x860 unless it already equals the capacity at r15+0x868.
//   First instruction of the range: 0x67252a7  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x672531e  jmp 0x672593C
static inline void sub_6722cb0_chunk_c34(ChunkState_6722cb0_c34& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // The CFG guard slot is `jmp rax` (0xF99FFA0 -> 0xEEA6040); the real target is the virtual
    // function pointer loaded into rax from [vtable+0x10]. It takes (this = rcx, byte argument = rdx).
    using VtableFn = uintptr_t(*)(uintptr_t self, uintptr_t arg);

    // 0x67252a7..0x67252b5
    // 0x67252a7  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kChunk34_singleton_global);   // 0x67252a7  mov rcx,[0x1233E1B0]
    // 0x67252ae  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                          // 0x67252ae  mov rax,[rcx]
    // 0x67252b1  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk34_vtable_off);    // 0x67252b1  mov rax,[rax+0x10]

    // 0x67252b5..0x67252bc
    // 0x67252b5  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + kChunk34_state_byte_off)); // 0x67252b5  movzx edx,byte ptr [rbp+0x818]

    // 0x67252bc..0x67252c2
    // 0x67252bc  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (`jmp rax`): virtual call rax(rcx, rdx); its return is dead (eax is overwritten next).
    reinterpret_cast<VtableFn>(rax)(rcx, rdx);                         // 0x67252bc  call qword ptr [0xF99FFA0]
    // 0x67252c2  nop
    // no architectural effect

    // 0x67252c3..0x67252dc
    // 0x67252c3  mov eax,[r15+0x758]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + kChunk34_vec_end_off);   // 0x67252c3  mov eax,[r15+0x758]
    // 0x67252ca  sub eax,[r15+0x750]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kChunk34_vec_begin_off);         // 0x67252ca  sub eax,[r15+0x750]
    // 0x67252d1  shr eax,3
    eax >>= 3;                                                                  // 0x67252d1  shr eax,3
    // 0x67252d4  imul eax,0xFFFF8BA3
    eax = eax * 0xFFFF8BA3u;                                                    // 0x67252d4  imul eax,0xFFFF8BA3
    // 0x67252da  dec eax
    eax -= 1;                                                                   // 0x67252da  dec eax
    // 0x67252dc  mov [rbp+0x13C],ax
    *reinterpret_cast<uint16_t*>(rbp + kChunk34_tmp_off) = static_cast<uint16_t>(eax); // 0x67252dc  mov [rbp+0x13C],ax

    // 0x67252e3..0x67252f3
    // 0x67252e3  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kChunk34_singleton_global);   // 0x67252e3  mov rcx,[0x1233E1B0]
    // 0x67252ea  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                          // 0x67252ea  mov rax,[rcx]
    // 0x67252ed  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk34_vtable_off);    // 0x67252ed  mov rax,[rax+0x10]
    // 0x67252f1  mov dl,0x4A
    // Only dl (the byte argument) is meaningful; the upper 56 bits of rdx are volatile/callee-defined
    // after the call above, so the lifted call passes the clean zero-extended byte.
    rdx = kChunk34_second_arg;                                         // 0x67252f1  mov dl,0x4A

    // 0x67252f3..0x67252f9
    // 0x67252f3  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (`jmp rax`): virtual call rax(rcx, rdx); rax = its return.
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx);                   // 0x67252f3  call qword ptr [0xF99FFA0]
    // 0x67252f9  nop
    // no architectural effect

    // 0x67252fa..0x67252fa
    // 0x67252fa  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kChunk34_state_byte_off) = static_cast<uint8_t>(rax); // 0x67252fa  mov [rbp+0x818],al

    // 0x6725300..0x672531e
    // 0x6725300  mov rdx,[r15+0x860]
    rdx = *reinterpret_cast<uint64_t*>(r15 + kChunk34_count_off);      // 0x6725300  mov rdx,[r15+0x860]
    // 0x6725307  cmp rdx,[r15+0x868]
    // 0x672530e  je 0x672592F
    if (rdx == *reinterpret_cast<uint64_t*>(r15 + kChunk34_capacity_off)) { // 0x6725307  cmp rdx,[r15+0x868] ; 0x672530e  je 0x672592F
        // Full: 0x672592F is outside this chunk (the caller's successor chunk consumes rdx = the compared count).
        goto chunk_exit_je_672592f;
    }
    // 0x6725314  inc rdx
    rdx += 1;                                                           // 0x6725314  inc rdx
    // 0x6725317  mov [r15+0x860],rdx
    *reinterpret_cast<uint64_t*>(r15 + kChunk34_count_off) = rdx;      // 0x6725317  mov [r15+0x860],rdx
    // 0x672531e  jmp 0x672593C
    // Not full: 0x672593C is outside this chunk (the caller's successor chunk).
    goto chunk_exit_jmp_672593c;

    // 0x67252c2/0x67252f9 nops have no architectural effect; the last instruction of the range is 0x672531e.
chunk_exit_je_672592f:
chunk_exit_jmp_672593c:
chunk_exit:
    // State out (docs/data/native_chunks/6722cb0.tsv line 36): rax = second virtual call's return;
    // rdx = the count (je path) or count+1 (fall-through path); rcx is caller-saved and dead at both
    // exits (0x672592F and 0x672593C are outside this chunk); r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged;
    // rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x67252a7 0x6725323 (range holds exactly 25 instructions):
0x67252a7  mov rcx,[0x1233E1B0]
0x67252ae  mov rax,[rcx]
0x67252b1  mov rax,[rax+0x10]
0x67252b5  movzx edx,byte ptr [rbp+0x818]
0x67252bc  call qword ptr [0xF99FFA0]
0x67252c2  nop
0x67252c3  mov eax,[r15+0x758]
0x67252ca  sub eax,[r15+0x750]
0x67252d1  shr eax,3
0x67252d4  imul eax,0xFFFF8BA3
0x67252da  dec eax
0x67252dc  mov [rbp+0x13C],ax
0x67252e3  mov rcx,[0x1233E1B0]
0x67252ea  mov rax,[rcx]
0x67252ed  mov rax,[rax+0x10]
0x67252f1  mov dl,0x4A
0x67252f3  call qword ptr [0xF99FFA0]
0x67252f9  nop
0x67252fa  mov [rbp+0x818],al
0x6725300  mov rdx,[r15+0x860]
0x6725307  cmp rdx,[r15+0x868]
0x672530e  je 0x672592F
0x6725314  inc rdx
0x6725317  mov [r15+0x860],rdx
0x672531e  jmp 0x672593C
#endif
