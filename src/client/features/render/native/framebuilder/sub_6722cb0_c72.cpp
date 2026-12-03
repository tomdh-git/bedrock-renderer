// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67262c9..0x6726358
// Unit X4.6722cb0.c72 -- chunk 73/207 (RenderChunkFogAlpha draw-builder part 73/207; 0x8f bytes, 27 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c72 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c72.h"

namespace native {
namespace framebuilder {

// 0x67262c9..0x6726358 : RenderChunkFogAlpha draw-builder, chunk 73/207 (0x8f bytes, 27 instructions).
// Live-in state at 0x67262c9 (docs/data/native_chunks/6722cb0.tsv line 73): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//
// The chunk (a) dispatches the allocator vtable slot +0x10 through the guarded call slot 0xF99FFA0 with the
// pending byte at [rbp+0x818], (b) writes the u64 constant 0x2807009 to [rbp+0x110] and a 16-bit interval
// value derived from [r15+0x680]/[r15+0x678] to [rbp+0x14E], (c) repeats the guarded call with dl = 0x4A and
// keeps the result byte at [rbp+0x818], then (d) appends one 2-byte element ([rbp+0x5A0]) at the cursor
// [r15+0x698] unless it already equals the end [r15+0x6A0]. Both exits (0x6726623 taken, 0x6726637
// not-taken) leave the chunk.
//
// `call qword ptr [0xF99FFA0]` is the compiler's indirect-call guard slot: the slot holds the `jmp rax`
// thunk at 0xeea6040, so the effective target is the pointer re-loaded into rax from vtable slot +0x10.
// The callee is called with rcx = allocator object, rdx = byte argument, r8/r9 dead at chunk entry -> 0.
//
// First instruction of the range: 0x67262c9  mov rcx,[0x1233E1B0]
// Last instruction of the range:  0x6726353  jmp 0x6726637
static inline void sub_6722cb0_chunk_c72(ChunkState_6722cb0_c72& s) {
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

    // 0x67262c9..0x67262e4  guarded interface call 1 (byte argument from the frame)
    // 0x67262c9  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(kData_6722cb0_c72_allocator_1233E1B0);          // 0x67262c9  mov rcx,[0x1233E1B0]
    // 0x67262d0  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                  // 0x67262d0  mov rax,[rcx]
    // 0x67262d3  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_c72_slot_0x10);  // 0x67262d3  mov rax,[rax+0x10]
    // 0x67262d7  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kStack_6722cb0_c72_slot_0x818));  // 0x67262d7  movzx edx,byte ptr [rbp+0x818]
    // 0x67262de  call qword ptr [0xF99FFA0]  -> indirect call of the pointer in rax (vtable slot +0x10 of data_1233e1b0, data slot 0xF99FFA0)
    using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);                     // 0x67262de  call qword ptr [0xF99FFA0]
    // 0x67262e4  nop                                                          // no architectural effect

    // 0x67262e5..0x6726309  render-state constant + 16-bit interval value
    // 0x67262e5  mov qword ptr [rbp+0x110],0x2807009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c72_slot_0x110) = 0x2807009ui64;  // 0x67262e5  mov qword ptr [rbp+0x110],0x2807009
    // 0x67262f0  mov eax,[r15+0x680]
    eax = *reinterpret_cast<const uint32_t*>(r15 + kObj_6722cb0_c72_off_0x680);  // 0x67262f0  mov eax,[r15+0x680]
    // 0x67262f7  sub eax,[r15+0x678]
    eax -= *reinterpret_cast<const uint32_t*>(r15 + kObj_6722cb0_c72_off_0x678);  // 0x67262f7  sub eax,[r15+0x678]
    // 0x67262fe  shr eax,2
    eax >>= 2;                                                                 // 0x67262fe  shr eax,2
    // 0x6726301  imul eax,0xFFFFAAAB
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kMul_6722cb0_c72));  // 0x6726301  imul eax,0xFFFFAAAB
    // 0x6726307  dec eax
    eax -= 1;                                                                  // 0x6726307  dec eax
    // 0x6726309  mov [rbp+0x14E],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c72_slot_0x14E) = static_cast<uint16_t>(eax);  // 0x6726309  mov [rbp+0x14E],ax

    // 0x6726310..0x6726327  guarded interface call 2 (dl = 0x4A), result byte stored to the frame
    // 0x6726310  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(kData_6722cb0_c72_allocator_1233E1B0);          // 0x6726310  mov rcx,[0x1233E1B0]
    // 0x6726317  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                                  // 0x6726317  mov rax,[rcx]
    // 0x672631a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_c72_slot_0x10);  // 0x672631a  mov rax,[rax+0x10]
    // 0x672631e  mov dl,0x4A  (writes DL only; bits 8..63 are the untracked clobber of call 1)
    rdx = (rdx & ~0xffui64) | static_cast<uint64_t>(kByte_6722cb0_c72);       // 0x672631e  mov dl,0x4A
    // 0x6726320  call qword ptr [0xF99FFA0]  -> indirect call of the pointer in rax (data slot 0xF99FFA0)
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);                     // 0x6726320  call qword ptr [0xF99FFA0]
    // 0x6726326  nop                                                          // no architectural effect
    // 0x6726327  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c72_slot_0x818) = static_cast<uint8_t>(rax);  // 0x6726327  mov [rbp+0x818],al

    // 0x672632d..0x672633b  cursor vs end
    // 0x672632d  mov rdx,[r15+0x698]
    rdx = *reinterpret_cast<const uintptr_t*>(r15 + kObj_6722cb0_c72_off_0x698);  // 0x672632d  mov rdx,[r15+0x698]
    // 0x6726334  cmp rdx,[r15+0x6A0]
    // 0x672633b  je 0x6726623          taken: leave the chunk for 0x6726623 (outside this range)
    if (rdx == *reinterpret_cast<const uintptr_t*>(r15 + kObj_6722cb0_c72_off_0x6A0)) {  // 0x6726334  cmp rdx,[r15+0x6A0] ; 0x672633b  je 0x6726623
        goto exit_6726623;
    }
    // not-taken path: 0x6726341..0x6726353  16-bit append
    // 0x6726341  movzx eax,word ptr [rbp+0x5A0]
    eax = static_cast<uint32_t>(*reinterpret_cast<const uint16_t*>(rbp + kStack_6722cb0_c72_slot_0x5A0));  // 0x6726341  movzx eax,word ptr [rbp+0x5A0]
    rax = eax;                                                                 // high 32 bits cleared by movzx
    // 0x6726348  mov [rdx],ax
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax);            // 0x6726348  mov [rdx],ax
    // 0x672634b  add qword ptr [r15+0x698],2
    *reinterpret_cast<uint64_t*>(r15 + kObj_6722cb0_c72_off_0x698) += kElemSize_6722cb0_c72;  // 0x672634b  add qword ptr [r15+0x698],2
    // 0x6726353  jmp 0x6726637         leave the chunk for 0x6726637 (outside this range)
    goto exit_6726637;                                                         // 0x6726353  jmp 0x6726637

exit_6726623:   // 0x6726623 target of the taken je at 0x672633b (chunk outside this range)
exit_6726637:   // 0x6726637 target of the tail jmp at 0x6726353 (chunk outside this range)
    // Register state-out (both exits carry the same register set):
    //   rcx = data_1233e1b0 (reloaded at 0x6726310);
    //   rdx = [r15+0x698] loaded at 0x672632d (not incremented in the register on the not-taken path,
    //         only the memory slot is advanced at 0x672634b);
    //   rax = second call result on the je path, zero-extended u16 [rbp+0x5A0] on the append path;
    //   r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67262c9..0x6726358; 27 instructions, two indirect calls through data slot 0xF99FFA0 calling the pointer in rax):
0x67262c9  mov rcx,[0x1233E1B0]
0x67262d0  mov rax,[rcx]
0x67262d3  mov rax,[rax+0x10]
0x67262d7  movzx edx,byte ptr [rbp+0x818]
0x67262de  call qword ptr [0xF99FFA0]
0x67262e4  nop
0x67262e5  mov qword ptr [rbp+0x110],0x2807009
0x67262f0  mov eax,[r15+0x680]
0x67262f7  sub eax,[r15+0x678]
0x67262fe  shr eax,2
0x6726301  imul eax,0xFFFFAAAB
0x6726307  dec eax
0x6726309  mov [rbp+0x14E],ax
0x6726310  mov rcx,[0x1233E1B0]
0x6726317  mov rax,[rcx]
0x672631a  mov rax,[rax+0x10]
0x672631e  mov dl,0x4A
0x6726320  call qword ptr [0xF99FFA0]
0x6726326  nop
0x6726327  mov [rbp+0x818],al
0x672632d  mov rdx,[r15+0x698]
0x6726334  cmp rdx,[r15+0x6A0]
0x672633b  je 0x6726623
0x6726341  movzx eax,word ptr [rbp+0x5A0]
0x6726348  mov [rdx],ax
0x672634b  add qword ptr [r15+0x698],2
0x6726353  jmp 0x6726637
#endif
