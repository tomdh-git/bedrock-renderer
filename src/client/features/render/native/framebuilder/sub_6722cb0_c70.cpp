// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672623a..0x67262b5
// Unit X4.6722cb0.c70 -- chunk 71/207 (RenderChunkFogAlpha draw-builder part 71/207; 0x7b bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c70 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c70.h"

namespace native {
namespace framebuilder {

// 0x672623a..0x67262b5 : RenderChunkFogAlpha draw-builder, chunk 71/207 (0x7b bytes, 25 instructions).
// Live-in state at 0x672623a (docs/data/native_chunks/6722cb0.tsv line 71): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//
// The chunk loads the allocator object from game global data_1233e1b0, takes its vtable slot +0x10 as a
// function pointer, and calls it twice through data slot 0xF99FFA0: `call qword ptr [0xF99FFA0]` is the
// compiler's indirect-call guard and jumps to the pointer in rax. The target is NOT sub_eea6040 by name;
// rax is re-loaded from [rcx+0x10] before each call and called with the real arguments
// (rcx = allocator object, rdx = byte argument, r8/r9 dead at chunk entry -> 0).
//
//   0x672623a  mov rcx,[0x1233E1B0]     ; [data_1233e1b0]
//   0x6726241  mov rax,[rcx]
//   0x6726244  mov rax,[rax+0x10]
//   0x6726248  movzx edx,byte ptr [rbp+0x818]
//   0x672624f  call qword ptr [0xF99FFA0]   ; target = pointer in rax
//   0x6726255  nop
//   0x6726256  mov eax,[r15+0x698]
//   0x672625d  sub eax,[r15+0x690]
//   0x6726264  shr eax,1
//   0x6726266  dec eax
//   0x6726268  mov [rbp+0x14C],ax
//   0x672626f  mov rcx,[0x1233E1B0]
//   0x6726276  mov rax,[rcx]
//   0x6726279  mov rax,[rax+0x10]
//   0x672627d  mov dl,0x4A
//   0x672627f  call qword ptr [0xF99FFA0]   ; target = pointer in rax (re-loaded above)
//   0x6726285  nop
//   0x6726286  mov [rbp+0x818],al
//   0x672628c  mov rdx,[r15+0x638]
//   0x6726293  cmp rdx,[r15+0x640]
//   0x672629a  je 0x672653F          ; taken: leave the chunk, target 0x672653F is outside this range
//   0x67262a0  mov eax,[rbp+0x598]   ; not-taken path only
//   0x67262a6  mov [rdx],eax
//   0x67262a8  add qword ptr [r15+0x638],4
//   0x67262b0  jmp 0x6726553         ; leave the chunk, target 0x6726553 is outside this range
//
// Register state-out: rax = second call result (taken path) or zero-extended [rbp+0x598] (not-taken path);
// rcx = data_1233e1b0 on both paths; rdx = 0x4A-low-byte value (taken) or cursor [r15+0x638] (not-taken);
// r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
// First instruction of the range: 0x672623a  mov rcx,[0x1233E1B0]
// Last instruction of the range: 0x67262b0  jmp 0x6726553
static inline void sub_6722cb0_chunk_c70(ChunkState_6722cb0_c70& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // 0x672623a..0x67262b5
    // 0x672623a  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(0x1233E1B0);                       // 0x672623a  mov rcx,[0x1233E1B0]
    // 0x6726241  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                    // 0x6726241  mov rax,[rcx]
    // 0x6726244  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);             // 0x6726244  mov rax,[rax+0x10]
    // 0x6726248  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kStack_6722cb0_c70_slot_0x818));  // 0x6726248  movzx edx,byte ptr [rbp+0x818]
    // 0x672624f  call qword ptr [0xF99FFA0]  -> indirect call of the pointer in rax (vtable slot +0x10 of data_1233e1b0, data slot 0xF99FFA0)
    using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);       // 0x672624f  call qword ptr [0xF99FFA0]
    // 0x6726255  nop                                              // no architectural effect
    // 0x6726256  mov eax,[r15+0x698]
    eax = *reinterpret_cast<const uint32_t*>(r15 + kObj_6722cb0_c70_off_0x698);   // 0x6726256  mov eax,[r15+0x698]
    // 0x672625d  sub eax,[r15+0x690]
    eax -= *reinterpret_cast<const uint32_t*>(r15 + kObj_6722cb0_c70_off_0x690);  // 0x672625d  sub eax,[r15+0x690]
    // 0x6726264  shr eax,1
    eax >>= 1;                                                   // 0x6726264  shr eax,1
    // 0x6726266  dec eax
    eax -= 1;                                                    // 0x6726266  dec eax
    // rax holds the zero-extended eax chain result (mov eax zero-extends to rax); dead: reloaded before call 2
    rax = static_cast<uintptr_t>(eax);                           // 0x6726256..0x6726266  eax chain, rax zero-extended
    // 0x6726268  mov [rbp+0x14C],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c70_slot_0x14C) = static_cast<uint16_t>(eax);  // 0x6726268  mov [rbp+0x14C],ax
    // 0x672626f  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(0x1233E1B0);                       // 0x672626f  mov rcx,[0x1233E1B0]
    // 0x6726276  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                    // 0x6726276  mov rax,[rcx]
    // 0x6726279  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);             // 0x6726279  mov rax,[rax+0x10]
    // 0x672627d  mov dl,0x4A   (writes DL only; bits 8..63 are the untracked clobber of call 1)
    rdx = (rdx & ~0xffui64) | 0x4aui64;                          // 0x672627d  mov dl,0x4A
    // 0x672627f  call qword ptr [0xF99FFA0]  -> indirect call of the pointer in rax (data slot 0xF99FFA0)
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);       // 0x672627f  call qword ptr [0xF99FFA0]
    // 0x6726285  nop                                              // no architectural effect
    // 0x6726286  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c70_slot_0x818) = static_cast<uint8_t>(rax);   // 0x6726286  mov [rbp+0x818],al
    // 0x672628c  mov rdx,[r15+0x638]
    rdx = *reinterpret_cast<const uintptr_t*>(r15 + kObj_6722cb0_c70_off_0x638);   // 0x672628c  mov rdx,[r15+0x638]
    // 0x6726293  cmp rdx,[r15+0x640]
    // 0x672629a  je 0x672653F          taken: leave the chunk for 0x672653F (outside this range)
    if (rdx == *reinterpret_cast<const uintptr_t*>(r15 + kObj_6722cb0_c70_off_0x640)) {  // 0x6726293  cmp rdx,[r15+0x640] ; 0x672629a  je 0x672653F
        goto exit_672653f;
    }
    // not-taken path: 0x67262a0..0x67262b0
    // 0x67262a0  mov eax,[rbp+0x598]   (mov eax zero-extends into rax)
    eax = *reinterpret_cast<const uint32_t*>(rbp + kStack_6722cb0_c70_slot_0x598);   // 0x67262a0  mov eax,[rbp+0x598]
    rax = static_cast<uintptr_t>(eax);                                      // mov eax zero-extends rax
    // 0x67262a6  mov [rdx],eax
    *reinterpret_cast<uint32_t*>(rdx) = eax;                                // 0x67262a6  mov [rdx],eax
    // 0x67262a8  add qword ptr [r15+0x638],4
    *reinterpret_cast<uintptr_t*>(r15 + kObj_6722cb0_c70_off_0x638) += 4;   // 0x67262a8  add qword ptr [r15+0x638],4
    // 0x67262b0  jmp 0x6726553         leave the chunk for 0x6726553 (outside this range)
    goto exit_6726553;                                                    // 0x67262b0  jmp 0x6726553

exit_672653f:   // 0x672653F target of the taken je at 0x672629a (chunk 81/207, outside this range)
exit_6726553:   // 0x6726553 target of the tail jmp at 0x67262b0 (chunk 82/207, outside this range)
    // Register state-out (both exits carry the same register set; rax and rdx differ by path as computed above).
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672623a..0x67262b5; 25 instructions, two indirect calls through data slot 0xF99FFA0 calling the pointer in rax):
0x672623a  mov rcx,[0x1233E1B0]
0x6726241  mov rax,[rcx]
0x6726244  mov rax,[rax+0x10]
0x6726248  movzx edx,byte ptr [rbp+0x818]
0x672624f  call qword ptr [0xF99FFA0]
0x6726255  nop
0x6726256  mov eax,[r15+0x698]
0x672625d  sub eax,[r15+0x690]
0x6726264  shr eax,1
0x6726266  dec eax
0x6726268  mov [rbp+0x14C],ax
0x672626f  mov rcx,[0x1233E1B0]
0x6726276  mov rax,[rcx]
0x6726279  mov rax,[rax+0x10]
0x672627d  mov dl,0x4A
0x672627f  call qword ptr [0xF99FFA0]
0x6726285  nop
0x6726286  mov [rbp+0x818],al
0x672628c  mov rdx,[r15+0x638]
0x6726293  cmp rdx,[r15+0x640]
0x672629a  je 0x672653F
0x67262a0  mov eax,[rbp+0x598]
0x67262a6  mov [rdx],eax
0x67262a8  add qword ptr [r15+0x638],4
0x67262b0  jmp 0x6726553
#endif
