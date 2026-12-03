// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725d37..0x6725dd7
#include "client/features/render/native/framebuilder/sub_6722cb0_c54.h"

namespace native {
namespace framebuilder {

// 0x6725d37..0x6725dd7 : RenderChunkFogAlpha draw-builder, chunk 55/207 (0xA0 bytes, 31 instructions).
// Live-in state at 0x6725d37 (docs/data/native_chunks/6722cb0.tsv line 55):
//   r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp ; rsp is the stack pointer (implicit).
// Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
// The chunk performs two CFG-guarded virtual calls through data slot 0xF99FFA0 (vendor boundary
// sub_eea6040 = `jmp rax`; real target = vtable slot +0x10 of the object at 0x1233E1B0),
// computes a u16 interval from [r14+0x770] - [r14+0x768] >> 3 * 0xFFFFF0F1 - 1,
// compares cursor [r14+0x680] with end [r14+0x688]; if equal jumps to 0x67260F9 (chunk 66),
// otherwise stores three floats from [rbp+0x564/0x568/0x56C] to the cursor, advances cursor by 0xC,
// and jumps to 0x672610D (chunk 67).
//   First instruction of the range: 0x6725d37  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6725dd2  jmp 0x672610D
static inline void sub_6722cb0_chunk_c54(ChunkState_6722cb0_c54& s) {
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

    // Frame base for stack slot access
    uint8_t* frame = reinterpret_cast<uint8_t*>(rbp);

    // 0x6725d37..0x6725d52: First CFG-guarded virtual call
    // 0x6725d37  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)0x1233E1B0 (global object)
    // 0x6725d3e  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
    // 0x6725d41  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + 0x10) (function pointer)
    // 0x6725d45  movzx edx,byte ptr [rbp+0x818] rdx = zero-extended u8 at [rbp+0x818]
    // 0x6725d4c  call qword ptr [0xF99FFA0]     (*rax)(rcx, rdx) via CFG thunk at 0xF99FFA0 (return dead)
    // 0x6725d52  nop                             no architectural effect
    rcx = *reinterpret_cast<uintptr_t*>(kChunk55_global_obj);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk55_vtable_slot);
    rdx = static_cast<uint8_t>(frame[kChunk55_stack_slot_818]);
    // Indirect call through CFG guard slot 0xF99FFA0 (holds sub_eea6040 = `jmp rax`);
    // effective target is the vtable slot +0x10 function pointer in rax.
    using CallFn = void(*)(void*, uintptr_t);
    reinterpret_cast<CallFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    // nop (no effect)

    // 0x6725d53..0x6725d6c: Compute u16 interval and store to [rbp+0x13A]
    // 0x6725d53  mov eax,[r14+0x770]             eax = *(u32*)(r14 + 0x770)
    // 0x6725d5a  sub eax,[r14+0x768]             eax -= *(u32*)(r14 + 0x768)
    // 0x6725d61  shr eax,3                       eax >>>= 3 (logical)
    // 0x6725d64  imul eax,0xFFFFF0F1             eax = (u32)(eax * 0xFFFFF0F1) (low 32 bits)
    // 0x6725d6a  dec eax                         eax -= 1
    // 0x6725d6c  mov [rbp+0x13A],ax              *(u16*)(rbp + 0x13A) = (u16)eax
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kChunk55_r14_off_770);
        eax -= *reinterpret_cast<uint32_t*>(r14 + kChunk55_r14_off_768);
        eax >>= 3;
        eax = static_cast<uint32_t>(static_cast<uint64_t>(eax) * kChunk55_mul);
        eax -= 1;
        *reinterpret_cast<uint16_t*>(frame + kChunk55_stack_slot_13A) = static_cast<uint16_t>(eax);
    }

    // 0x6725d73..0x6725d8a: Second CFG-guarded virtual call, result byte stored to [rbp+0x818]
    // 0x6725d73  mov rcx,[0x1233E1B0]            rcx = *(uintptr_t*)0x1233E1B0 (reload)
    // 0x6725d7a  mov rax,[rcx]                   rax = *(uintptr_t*)rcx
    // 0x6725d7d  mov rax,[rax+0x10]              rax = *(uintptr_t*)(vtable + 0x10)
    // 0x6725d81  mov dl,0x4A                     low byte of rdx = 0x4A
    // 0x6725d83  call qword ptr [0xF99FFA0]      (*rax)(rcx, rdx) via CFG thunk (return in AL)
    // 0x6725d89  nop                             no architectural effect
    // 0x6725d8a  mov [rbp+0x818],al              *(u8*)(rbp + 0x818) = (u8)rax
    rcx = *reinterpret_cast<uintptr_t*>(kChunk55_global_obj);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk55_vtable_slot);
    rdx = (rdx & ~0xFF) | kChunk55_call_byte;  // mov dl,0x4A (preserve upper 56 bits per x64 ABI)
    reinterpret_cast<CallFn>(rax)(reinterpret_cast<void*>(rcx), rdx);
    // nop (no effect)
    frame[kChunk55_stack_slot_818] = static_cast<uint8_t>(rax);  // AL = low byte of return value

    // 0x6725d90..0x6725d9e: Compare cursor [r14+0x680] with end [r14+0x688]
    // 0x6725d90  mov rdx,[r14+0x680]             rdx = *(u64*)(r14 + 0x680) (cursor)
    // 0x6725d97  cmp rdx,[r14+0x688]             compare cursor with *(u64*)(r14 + 0x688) (end)
    // 0x6725d9e  je 0x67260F9                    if cursor == end jump to 0x67260F9 (chunk 66)
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kChunk55_r14_off_680);
    const uintptr_t end_ptr = *reinterpret_cast<uintptr_t*>(r14 + kChunk55_r14_off_688);

    if (rdx == end_ptr) {
        // Taken path: je 0x67260F9 (exit chunk, next chunk is 66 at 0x67260F9)
        // No further memory writes in this chunk on the taken path.
        // Register state at chunk exit: rdx = cursor (unchanged), rax = second call result,
        // rcx = global object (from reload at 0x6725d73), other registers unchanged.
    } else {
        // Not-taken path: fall through to 0x6725da4
        // 0x6725da4..0x6725dd2: Store three floats at cursor, advance cursor by 0xC, jump to 0x672610D
        // 0x6725da4  movss xmm0,[rbp+0x564]       xmm0 = *(float*)(rbp + 0x564)
        // 0x6725dac  movss [rdx],xmm0              *(float*)rdx = xmm0
        // 0x6725db0  movss xmm0,[rbp+0x568]       xmm0 = *(float*)(rbp + 0x568)
        // 0x6725db8  movss [rdx+4],xmm0            *(float*)(rdx + 4) = xmm0
        // 0x6725dbd  movss xmm0,[rbp+0x56C]       xmm0 = *(float*)(rbp + 0x56C)
        // 0x6725dc5  movss [rdx+8],xmm0            *(float*)(rdx + 8) = xmm0
        // 0x6725dca  add qword ptr [r14+0x680],0xC *(u64*)(r14 + 0x680) += 0xC
        // 0x6725dd2  jmp 0x672610D                 jump to 0x672610D (chunk 67)
        float* dst = reinterpret_cast<float*>(rdx);
        dst[0] = *reinterpret_cast<float*>(frame + kChunk55_stack_slot_564);
        dst[1] = *reinterpret_cast<float*>(frame + kChunk55_stack_slot_568);
        dst[2] = *reinterpret_cast<float*>(frame + kChunk55_stack_slot_56C);
        *reinterpret_cast<uintptr_t*>(r14 + kChunk55_r14_off_680) += 0xC;
        // jmp 0x672610D (exit chunk, next chunk is 67 at 0x672610D)
        // Register state at chunk exit: rdx = cursor (original value, before add),
        // rax = second call result, rcx = global object, other registers unchanged.
    }

    // Write back live-out register state
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725d37..0x6725dd7; 31 instructions):
0x6725d37  mov rcx,[0x1233E1B0]
0x6725d3e  mov rax,[rcx]
0x6725d41  mov rax,[rax+0x10]
0x6725d45  movzx edx,byte ptr [rbp+0x818]
0x6725d4c  call qword ptr [0xF99FFA0]
0x6725d52  nop
0x6725d53  mov eax,[r14+0x770]
0x6725d5a  sub eax,[r14+0x768]
0x6725d61  shr eax,3
0x6725d64  imul eax,0xFFFFF0F1
0x6725d6a  dec eax
0x6725d6c  mov [rbp+0x13A],ax
0x6725d73  mov rcx,[0x1233E1B0]
0x6725d7a  mov rax,[rcx]
0x6725d7d  mov rax,[rax+0x10]
0x6725d81  mov dl,0x4A
0x6725d83  call qword ptr [0xF99FFA0]
0x6725d89  nop
0x6725d8a  mov [rbp+0x818],al
0x6725d90  mov rdx,[r14+0x680]
0x6725d97  cmp rdx,[r14+0x688]
0x6725d9e  je 0x67260F9
0x6725da4  movss xmm0,[rbp+0x564]
0x6725dac  movss [rdx],xmm0
0x6725db0  movss xmm0,[rbp+0x568]
0x6725db8  movss [rdx+4],xmm0
0x6725dbd  movss xmm0,[rbp+0x56C]
0x6725dc5  movss [rdx+8],xmm0
0x6725dca  add qword ptr [r14+0x680],0xC
0x6725dd2  jmp 0x672610D
#endif
