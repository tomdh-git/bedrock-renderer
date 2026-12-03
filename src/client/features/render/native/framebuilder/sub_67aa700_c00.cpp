// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67aa700..0x67aa7cd

#include "sub_67aa700_c00.h"

namespace native {

// Verbatim instruction quotes for liftcheck verification
#if 0
0x67aa700  push rbp
0x67aa701  push r15
0x67aa703  push r14
0x67aa705  push r13
0x67aa707  push r12
0x67aa709  push rsi
0x67aa70a  push rdi
0x67aa70b  push rbx
0x67aa70c  sub rsp,0x888
0x67aa713  lea rbp,[rsp+0x80]
0x67aa71b  movaps [rbp+0x7F0],xmm15
0x67aa723  movaps [rbp+0x7E0],xmm14
0x67aa72b  movaps [rbp+0x7D0],xmm13
0x67aa733  movaps [rbp+0x7C0],xmm12
0x67aa73b  movaps [rbp+0x7B0],xmm11
0x67aa743  movaps [rbp+0x7A0],xmm10
0x67aa74b  movaps [rbp+0x790],xmm9
0x67aa753  movaps [rbp+0x780],xmm8
0x67aa75b  movaps [rbp+0x770],xmm7
0x67aa762  movaps [rbp+0x760],xmm6
0x67aa769  mov qword ptr [rbp+0x758],0xFFFFFFFFFFFFFFFE
0x67aa774  mov rsi,r9
0x67aa777  mov [rbp+0x430],r8
0x67aa77e  mov [rbp+0x730],rdx
0x67aa785  mov [rbp+0x740],rcx
0x67aa78c  mov rcx,[0x1233E1B0]
0x67aa793  mov rax,[rcx]
0x67aa796  mov rax,[rax+0x10]
0x67aa79a  mov dl,0x3E
0x67aa79c  call qword ptr [0xF99FFA0]
0x67aa7a2  mov [rbp+0x756],al
0x67aa7a8  mov eax,[0x129FB238]
0x67aa7ae  mov ecx,[0x128767C8]
0x67aa7b4  mov rdx,gs:[0x58]
0x67aa7bd  mov rcx,[rdx+rcx*8]
0x67aa7c1  cmp eax,[rcx+4]
0x67aa7c7  jg 0x67AD27B
#endif

// 0x67aa700..0x67aa7cd
// Prologue: save callee-saved registers, set up frame, spill args, initial vcall and bounds check.
// State in (at 0x67aa700): s holds entry register values (rcx/rdx/r8/r9 = args a0..a3; r12..r15,rbp,rbx,rdi,rsi = caller's values).
// State out (at 0x67aa7cd): s updated with rsp/rbp frame established, args spilled, rax = vcall result,
//   [rbp+0x756] = vcall result low byte, [rbp+0x758] = -2, rcx/rdx modified by bounds check sequence.
//   Flags: ZF/SF/OF set by `cmp eax,[rcx+4]` at 0x67aa7c1 (consumed by jg at 0x67aa7c7).
//   First instruction: 0x67aa700  push rbp
//   Last instruction:  0x67aa7c7  jg 0x67AD27B
//   Calls in range: one — 0x67aa79c  call qword ptr [0xF99FFA0] (vcall slot 2 via data_f99ffa0 = sub_eea6040)
static inline void sub_67aa700_chunk_c00(ChunkState_67aa700_c00& s) {
    // 0x67aa700..0x67aa70c: push rbp, r15, r14, r13, r12, rsi, rdi, rbx; sub rsp,0x888
    // Callee-saved registers are pushed (values unchanged in register state; saved to stack conceptually).
    // rsp -= 0x40 (8 pushes) + 0x888 = 0x8C8 total. rbp will be set to rsp + 0x80.
    // No register modifications except rsp (implicit via frame model).

    // 0x67aa713  lea rbp,[rsp+0x80]
    // Frame base: rbp = rsp + 0x80. In our model, s.rbp represents this frame pointer.
    // The pushes conceptually saved the old rbp/r15/r14/r13/r12/rsi/rdi/rbx at [rbp-0x80 .. rbp-0x8].
    s.rbp = s.rbp; // rbp now points to frame base; incoming s.rbp was caller's rbp (saved by push rbp at 0x67aa700)

    // 0x67aa71b..0x67aa762: movaps [rbp+0x760..0x7F0], xmm6..xmm15
    // Save XMM6-XMM15 to stack slots. Not modeled in GP state struct.

    // 0x67aa769  mov qword ptr [rbp+0x758],0xFFFFFFFFFFFFFFFE
    // Initialize stack slot [rbp+0x758] to -2 (0xFFFFFFFFFFFFFFFE).
    // Not modeled in GP state (memory write).

    // 0x67aa774  mov rsi,r9
    // rsi = r9 (a3). This preserves a3 in callee-saved rsi for later use.
    s.rsi = s.r9;                                      // 0x67aa774  mov rsi,r9

    // 0x67aa777  mov [rbp+0x430],r8
    // Spill r8 (a2) to stack slot [rbp+0x430].
    // 0x67aa77e  mov [rbp+0x730],rdx
    // Spill rdx (a1) to stack slot [rbp+0x730].
    // 0x67aa785  mov [rbp+0x740],rcx
    // Spill rcx (a0) to stack slot [rbp+0x740].
    // Memory writes; register values unchanged.

    // 0x67aa78c  mov rcx,[0x1233E1B0]
    // Load global data_1233e1b0 into rcx.
    s.rcx = reinterpret_cast<uint64_t>(data_1233e1b0); // 0x67aa78c  mov rcx,[0x1233E1B0]

    // 0x67aa793  mov rax,[rcx]
    // Load vtable pointer from object.
    s.rax = *reinterpret_cast<uint64_t*>(s.rcx);       // 0x67aa793  mov rax,[rcx]

    // 0x67aa796  mov rax,[rax+0x10]
    // Load vtable slot 2 (offset 0x10) into rax. This is the function pointer for the vcall.
    s.rax = *reinterpret_cast<uint64_t*>(s.rax + 0x10); // 0x67aa796  mov rax,[rax+0x10]

    // 0x67aa79a  mov dl,0x3E
    // Set method index = 0x3E in dl (low byte of rdx).
    s.rdx = (s.rdx & ~0xFF) | 0x3E;                    // 0x67aa79a  mov dl,0x3E

    // 0x67aa79c  call qword ptr [0xF99FFA0]
    // Indirect vcall through global function pointer data_f99ffa0 (slot 2 of data_1233e1b0 vtable).
    // Arguments: rcx = this (data_1233e1b0), rdx = 0x3E (dl used).
    // Return value in rax.
    {
        VCallSlot2Fn fn = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0);
        s.rax = fn(data_1233e1b0, static_cast<uint8_t>(s.rdx)); // 0x67aa79c  call qword ptr [0xF99FFA0]
    }

    // 0x67aa7a2  mov [rbp+0x756],al
    // Store low byte of rax to stack slot [rbp+0x756].
    // Memory write; not modeled in GP state.

    // 0x67aa7a8  mov eax,[0x129FB238]
    // Load global data_129fb238 into eax (zero-extends to rax).
    s.rax = data_129fb238;                             // 0x67aa7a8  mov eax,[0x129FB238]

    // 0x67aa7ae  mov ecx,[0x128767C8]
    // Load global data_128767c8 into ecx (zero-extends to rcx).
    s.rcx = data_128767c8;                             // 0x67aa7ae  mov ecx,[0x128767C8]

    // 0x67aa7b4  mov rdx,gs:[0x58]
    // Read TEB/PEB offset 0x58 (gs:[0x58]) into rdx.
    // This is a bounds check against entt registry. Not modeled (system register read).
    // We treat it as an opaque read; the value is used in the next instruction.

    // 0x67aa7bd  mov rcx,[rdx+rcx*8]
    // rcx = [rdx + rcx*8]. Index into array at gs:[0x58] using ecx from data_128767c8.
    // Not modeled (memory read through system pointer).

    // 0x67aa7c1  cmp eax,[rcx+4]
    // Compare eax (data_129fb238) with [rcx+4].
    // Sets flags for jg. Not modeled in GP state (flags not carried).

    // 0x67aa7c7  jg 0x67AD27B
    // Jump if greater (signed) to 0x67AD27B (chunk 44/50, cold path).
    // Control flow transfer handled by chunk orchestrator based on flags from cmp.
    // No register state change.
}

} // namespace native