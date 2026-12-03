// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726ae6..0x6726b1a
#include "sub_6722cb0_c100.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0x6726ae6  mov rcx,[0x1233E1B0]
0x6726aed  mov rax,[rcx]
0x6726af0  mov rax,[rax+0x10]
0x6726af4  movzx edx,byte ptr [rbp+0x818]
0x6726afb  call qword ptr [0xF99FFA0]
0x6726b01  nop
0x6726b02  lea rcx,[rbp+0x560]
0x6726b09  call 0x67E1660
0x6726b0e  lea rcx,[rbp+0x370]
0x6726b15  jmp 0x672A1A0
#endif

using cfg_target_fn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);

extern "C" void sub_6722cb0_chunk_c100(ChunkState_6722cb0_c100* s) {
    // 0x6726ae6..0x6726b1a
    // Live-in: r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi,rdx,r8,r9 (rsp implicit)
    // Frame: rbp = rsp + 0x80, stack slots [rbp-0xc0 .. rbp+0x970] live

    // 0x6726ae6  mov rcx,[0x1233E1B0]
    s->rcx = native::gameData<uintptr_t>(0x1233E1B0);  // load global data_1233e1b0

    // 0x6726aed  mov rax,[rcx]
    s->rax = *reinterpret_cast<uintptr_t*>(s->rcx);

    // 0x6726af0  mov rax,[rax+0x10]
    // RAX now holds the target function pointer (vtable slot 2)
    s->rax = *reinterpret_cast<uintptr_t*>(s->rax + 0x10);

    // 0x6726af4  movzx edx,byte ptr [rbp+0x818]
    // Zero-extend byte at [rbp+0x818] to 64-bit rdx
    s->rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(s->rbp + 0x818));

    // 0x6726afb  call qword ptr [0xF99FFA0]
    // CFG dispatch: the slot 0xF99FFA0 holds a thunk that jumps to RAX.
    // Original: RAX = target (from vtable), then call thunk at [0xF99FFA0] which jmps to RAX.
    // Lifted: call through the target already in RAX (s->rax) directly.
    {
        cfg_target_fn target = reinterpret_cast<cfg_target_fn>(s->rax);
        s->rax = target(s->rcx, s->rdx, s->r8, s->r9);
    }
    // 0x6726b01  nop
    // no architectural effect

    // 0x6726b02  lea rcx,[rbp+0x560]
    s->rcx = s->rbp + 0x560;

    // 0x6726b09  call 0x67E1660
    // Direct call to lifted callee sub_67e1660
    // Argument: rcx (address of stack slot [rbp+0x560])
    // Return value in rax
    s->rax = sub_67e1660(s->rcx);

    // 0x6726b0e  lea rcx,[rbp+0x370]
    s->rcx = s->rbp + 0x370;

    // 0x6726b15  jmp 0x672A1A0
    // Unconditional jump to chunk entry point 0x672A1A0 (sub_672a1a0, chunk 194)
    // In chunked execution, this transfers control to the next chunk.
    // The orchestrator handles the chunk transition; we record the target RIP.
    // No register modifications by the jmp itself.
    // Fall-through: chunk 102 starts at 0x6726b1a, but jmp goes to 0x672A1A0.
    // This chunk ends here; the next chunk to execute is at 0x672A1A0.
    // We do not modify any register for the jmp; the orchestrator reads the target.
}

} // namespace native

// Registry entry (LIFT_FN) for the assembled function (not per-chunk)
// The assembled function sub_6722cb0 will be registered in its main .cpp file.
// This chunk is a static inline step function called by the assembled function.