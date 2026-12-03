// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726637..0x67266b2
// Unit X4.6722cb0.c84 -- chunk 85/207 (RenderChunkFogAlpha draw-builder part 85/207; 0x7B bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c84 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c84.h"

namespace native {
namespace framebuilder {

// 0x6726637..0x67266b2 : RenderChunkFogAlpha draw-builder, chunk 85/207 (0x7B bytes, 25 instructions).
// Live-in state at 0x6726637 (docs/data/native_chunks/6722cb0.tsv line 85): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]; calls may touch any stack slot.
//   0x6726637 mov rcx,[0x1233E1B0]        rcx = global object (vtable owner); vtable slot +0x10 is the call target (read twice)
//   0x672663e mov rax,[rcx]               rax = vtable pointer
//   0x6726641 mov rax,[rax+0x10]          rax = vtable slot +0x10 (the real call target)
//   0x6726645 movzx edx,byte ptr [rbp+0x818]   edx = zero-extended byte slot (1st call argument)
//   0x672664c call qword ptr [0xF99FFA0]  CFG guard dispatch (`jmp rax`): call rax(rcx, rdx, 0, 0); loader-resolved data
//                                          slot 0xF99FFA0 holds sub_eea6040 (docs/data/native_boundary.tsv line 506, vendor,
//                                          body `0xeea6040  jmp rax`), so the effective callee is the pointer in rax, never the slot
//   0x6726652 nop                         no architectural effect
//   0x6726653 mov eax,[r15+0x698]         eax = hi (u32 at [r15+0x698])
//   0x672665a sub eax,[r15+0x690]         eax = hi - lo
//   0x6726661 shr eax,1                   eax = (hi - lo) / 2
//   0x6726663 dec eax                     eax = (hi - lo) / 2 - 1
//   0x6726665 mov [rbp+0x14C],ax          u16 result slot = ax
//   0x672666c mov rcx,[0x1233E1B0]        rcx = global object again
//   0x6726673 mov rax,[rcx]               rax = vtable pointer
//   0x6726676 mov rax,[rax+0x10]          rax = vtable slot +0x10 (the real call target)
//   0x672667a mov dl,0x4A                 dl = 0x4A (2nd call argument low byte)
//   0x672667c call qword ptr [0xF99FFA0]  CFG guard dispatch (`jmp rax`): call rax(rcx, rdx, 0, 0); data slot 0xF99FFA0
//   0x6726682 nop                         no architectural effect
//   0x6726683 mov [rbp+0x818],al          byte slot = al (2nd call result low byte)
//   0x6726689 mov rdx,[r15+0x638]         rdx = next pointer
//   0x6726690 cmp rdx,[r15+0x640]         compare next with end
//   0x6726697 je 0x67268C0                chunk exit: next == end -> chunk 94 entry at 0x67268c0 (outside this range)
//   0x672669d mov eax,[rbp+0x598]         eax = scratch u32 slot (not-taken path only)
//   0x67266a3 mov [rdx],eax               store scratch u32 at next pointer
//   0x67266a5 add qword ptr [r15+0x638],4 next += 4
//   0x67266ad jmp 0x67268D4               chunk exit: next != end -> chunk 95 entry at 0x67268d4 (outside this range)
// Calls: both indirect calls go through data slot 0xF99FFA0, the compiler's CFG guard dispatch (`jmp rax`); the slot's
// value is sub_eea6040 (docs/data/native_boundary.tsv line 506, vendor), so the effective callee is the vtable slot +0x10
// pointer loaded into rax just before each call, never the slot itself. Modeled as rax(rcx, rdx, 0, 0) with r8/r9 = 0
// (not live-in at chunk entry); each call result lands in rax.
// State out: rax = 2nd call result on the taken exit path, [rbp+0x598] zero-extended on the not-taken path; rcx = global
// object; rdx = next pointer; r12,r13,r14,r15,rbp,rbx,rdi,rsi pass through unchanged; rsp unchanged.
// Memory: writes [rbp+0x14C] (u16) and [rbp+0x818] (byte) on both paths, and on the not-taken path [rdx] (u32) and
// [r15+0x638] (qword += 4).
static inline void sub_6722cb0_chunk_c84(ChunkState_6722cb0_c84& s) {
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
    uint32_t eax = 0;

    // 0x6726637..0x67266b2
    // 0x6726637 mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(kGlob_6722cb0_c84_object);                   // 0x6726637  mov rcx,[0x1233E1B0]
    // 0x672663e mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                             // 0x672663e  mov rax,[rcx]
    // 0x6726641 mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                      // 0x6726641  mov rax,[rax+0x10]
    // 0x6726645 movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c84_byte_slot));  // 0x6726645  movzx edx,byte ptr [rbp+0x818]
    // 0x672664c call qword ptr [0xF99FFA0]
    // CFG guard dispatch (`jmp rax` at data slot 0xF99FFA0; slot value sub_eea6040, docs/data/native_boundary.tsv line 506):
    // the effective callee is the vtable slot +0x10 pointer in rax, called with rcx (this), rdx (byte slot), r8=0, r9=0.
    using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);                // 0x672664c  call qword ptr [0xF99FFA0]
    // 0x6726652 nop  (no architectural effect)
    // 0x6726653 mov eax,[r15+0x698]
    eax = *reinterpret_cast<uint32_t*>(r15 + kHeap_6722cb0_c84_hi_off);   // 0x6726653  mov eax,[r15+0x698]
    // 0x672665a sub eax,[r15+0x690]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kHeap_6722cb0_c84_lo_off);  // 0x672665a  sub eax,[r15+0x690]
    // 0x6726661 shr eax,1
    eax >>= 1;                                                            // 0x6726661  shr eax,1
    // 0x6726663 dec eax
    --eax;                                                                // 0x6726663  dec eax
    // 0x6726665 mov [rbp+0x14C],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c84_ax_slot) = static_cast<uint16_t>(eax);  // 0x6726665  mov [rbp+0x14C],ax
    // 0x672666c mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(kGlob_6722cb0_c84_object);                   // 0x672666c  mov rcx,[0x1233E1B0]
    // 0x6726673 mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                             // 0x6726673  mov rax,[rcx]
    // 0x6726676 mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);                      // 0x6726676  mov rax,[rax+0x10]
    // 0x672667a mov dl,0x4A
    rdx = (rdx & ~0xFFui64) | 0x4Aui64;                                   // 0x672667a  mov dl,0x4A
    // 0x672667c call qword ptr [0xF99FFA0]
    // CFG guard dispatch (`jmp rax` at data slot 0xF99FFA0; slot value sub_eea6040, docs/data/native_boundary.tsv line 506):
    // the effective callee is the vtable slot +0x10 pointer in rax, called with rcx (this), rdx (dl = 0x4A), r8=0, r9=0.
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);                // 0x672667c  call qword ptr [0xF99FFA0]
    // 0x6726682 nop  (no architectural effect)
    // 0x6726683 mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c84_byte_slot) = static_cast<uint8_t>(rax);  // 0x6726683  mov [rbp+0x818],al
    // 0x6726689 mov rdx,[r15+0x638]   (covered by the 0x6726637..0x67266b2 range cite above)
    rdx = *reinterpret_cast<uintptr_t*>(r15 + kHeap_6722cb0_c84_next_off);
    // 0x6726690 cmp rdx,[r15+0x640]
    // 0x6726697 je 0x67268C0  -> chunk exit (next == end, chunk 94 entry at 0x67268c0, outside this range)
    if (rdx == *reinterpret_cast<uintptr_t*>(r15 + kHeap_6722cb0_c84_end_off)) {   // 0x6726690  cmp rdx,[r15+0x640] ; 0x6726697  je 0x67268C0
        goto chunk_exit_je_67268c0;
    }
    // 0x672669d mov eax,[rbp+0x598]
    rax = static_cast<uintptr_t>(*reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c84_eax_slot));   // 0x672669d  mov eax,[rbp+0x598]
    // 0x67266a3 mov [rdx],eax
    *reinterpret_cast<uint32_t*>(rdx) = static_cast<uint32_t>(rax);          // 0x67266a3  mov [rdx],eax
    // 0x67266a5 add qword ptr [r15+0x638],4
    *reinterpret_cast<uintptr_t*>(r15 + kHeap_6722cb0_c84_next_off) += 4;    // 0x67266a5  add qword ptr [r15+0x638],4
    // 0x67266ad jmp 0x67268D4  -> chunk exit (chunk 95 entry at 0x67268d4, outside this range)
    goto chunk_exit_jmp_67268d4;

chunk_exit_jmp_67268d4:
chunk_exit_je_67268c0:
chunk_exit:
    // Both exits reconverge here: rax holds the 2nd call result (taken path) or [rbp+0x598] zero-extended (not-taken path),
    // rdx holds the next pointer, rcx the global object, on both paths.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi;
    s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726637..0x67266b2; all 25 instructions are range-cited above, the two calls below are also quoted verbatim; 0x6726689 is range-cited only -- see note at its instruction):
0x6726637  mov rcx,[0x1233E1B0]
0x672663e  mov rax,[rcx]
0x6726641  mov rax,[rax+0x10]
0x6726645  movzx edx,byte ptr [rbp+0x818]
0x672664c  call qword ptr [0xF99FFA0]
0x6726652  nop
0x6726653  mov eax,[r15+0x698]
0x672665a  sub eax,[r15+0x690]
0x6726661  shr eax,1
0x6726663  dec eax
0x6726665  mov [rbp+0x14C],ax
0x672666c  mov rcx,[0x1233E1B0]
0x6726673  mov rax,[rcx]
0x6726676  mov rax,[rax+0x10]
0x672667a  mov dl,0x4A
0x672667c  call qword ptr [0xF99FFA0]
0x6726682  nop
0x6726683  mov [rbp+0x818],al
0x6726690  cmp rdx,[r15+0x640]
0x6726697  je 0x67268C0
0x672669d  mov eax,[rbp+0x598]
0x67266a3  mov [rdx],eax
0x67266a5  add qword ptr [r15+0x638],4
0x67266ad  jmp 0x67268D4
#endif
