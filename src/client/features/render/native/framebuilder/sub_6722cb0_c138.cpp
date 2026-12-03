// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6728ad6..0x6728b52
// Unit X4.6722cb0.c138 -- chunk 139/207 (RenderChunkFogAlpha draw-builder part 139/207; range 0x6728ad6..0x6728b52, 124 bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c138 (docs/functions/6722cb0.md section 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c138.h"

namespace native {
namespace framebuilder {

// 0x6728ad6..0x6728b52 : RenderChunkFogAlpha draw-builder, chunk 139/207 (124 bytes, 25 instructions).
// Live-in state at 0x6728ad6 (docs/data/native_chunks/6722cb0.tsv line 139): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer itself (implicit, frame-live). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. r8 and r9 are not live-in and are not arguments of the two byte-taking slot calls.
// The chunk reads the global object pointer 0x1233E1B0, calls its vtable entry +0x10 twice (first with the byte
// flag at [rbp+0x827], then with 0x4A and stores AL back into [rbp+0x827]), stores a 16-bit value at [rbp+0x2CC],
// then runs the non-reallocating append fast path of the vector at [r14+0x860]/[r14+0x868]. Both slot calls use
// loader slot 0xF99FFA0 (sub_eea6040, vendor CFG thunk `jmp rax`, docs/data/native_boundary.tsv row 0xeea6040):
// the lifted code reads the vtable entry itself and calls it with RCX = object, DL = byte argument.
//   First instruction of the range: 0x6728ad6  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6728b4d  jmp 0x6728BEF
static inline void sub_6722cb0_chunk_c138(ChunkState_6722cb0_c138& s) {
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

    // The data slot holds the CFG thunk sub_eea6040 (`jmp rax`); the registers carry the real vtable entry in RAX.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x6728ad6..0x6728aeb (five instructions: load object, load vtable entry +0x10, load byte flag, call)
    // 0x6728ad6  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kChunk138_global_1233e1b0);
    // 0x6728add  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728ae0  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk138_vtable_off_10);
    // 0x6728ae4  movzx edx,byte ptr [rbp+0x827]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kChunk138_frame_flag);
    // 0x6728aeb  call qword ptr [0xF99FFA0]
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);

    // 0x6728af1..0x6728b0b (seven instructions: 16-bit interval computation and store)
    // 0x6728af1  nop
    // no architectural effect
    // 0x6728af2  mov eax,[r14+0x758]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kChunk138_off_758);
    // 0x6728af9  sub eax,[r14+0x750]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kChunk138_off_750);
    // 0x6728b00  shr eax,3
    eax >>= 3;
    // 0x6728b03  imul eax,0xFFFF8BA3
    eax *= kChunk138_count_scale;
    // 0x6728b09  dec eax
    eax -= 1;
    // 0x6728b0b  mov [rbp+0x2CC],ax
    *reinterpret_cast<uint16_t*>(rbp + kChunk138_frame_word) = static_cast<uint16_t>(eax);

    // 0x6728b12..0x6728b29 (six instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6728b12  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kChunk138_global_1233e1b0);
    // 0x6728b19  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728b1c  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk138_vtable_off_10);
    // 0x6728b20  mov dl,0x4A
    const uint8_t flag_4a = kChunk138_flag_4a;
    // 0x6728b22  call qword ptr [0xF99FFA0]
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);
    // 0x6728b28  nop
    // no architectural effect
    // 0x6728b29  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kChunk138_frame_flag) = ret_al;

    // 0x6728b2f..0x6728b4d (six instructions: non-reallocating append fast path; both exits leave this chunk)
    // 0x6728b2f  mov rdx,[r14+0x860]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kChunk138_off_860);
    // 0x6728b36  cmp rdx,[r14+0x868]
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kChunk138_off_868)) {
        // 0x6728b3d  je 0x6728BE2
        goto chunk_exit_je_6728be2;
    }
    // 0x6728b43  inc rdx
    rdx += 1;
    // 0x6728b46  mov [r14+0x860],rdx
    *reinterpret_cast<uintptr_t*>(r14 + kChunk138_off_860) = rdx;
    // 0x6728b4d  jmp 0x6728BEF
    goto chunk_exit_jmp_6728bef;

    // 0x6728b3d  je 0x6728BE2 : target 0x6728be2 is chunk 142/207 (reallocation path, calls sub_6760e60).
    // 0x6728b4d  jmp 0x6728BEF : target 0x6728bef is chunk 143/207 (continuation block).
    // Both targets are outside [0x6728ad6, 0x6728b52); the successor chunk executes them.
chunk_exit_je_6728be2:
chunk_exit_jmp_6728bef:
    // State out (docs/data/native_chunks/6722cb0.tsv line 140): rax = byte returned by the second slot call;
    // rcx = object pointer from 0x1233E1B0 (reloaded at 0x6728b12); rdx = append position (loaded and maybe
    // incremented); rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret_al); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck --range 0x6722cb0 0x6728ad6 0x6728b52:
// Range 0x6728ad6..0x6728b52 holds exactly 25 instructions and two indirect calls through loader slot 0xF99FFA0.
0x6728ad6  mov rcx,[0x1233E1B0]
0x6728add  mov rax,[rcx]
0x6728ae0  mov rax,[rax+0x10]
0x6728ae4  movzx edx,byte ptr [rbp+0x827]
0x6728aeb  call qword ptr [0xF99FFA0]
0x6728af1  nop
0x6728af2  mov eax,[r14+0x758]
0x6728af9  sub eax,[r14+0x750]
0x6728b00  shr eax,3
0x6728b03  imul eax,0xFFFF8BA3
0x6728b09  dec eax
0x6728b0b  mov [rbp+0x2CC],ax
0x6728b12  mov rcx,[0x1233E1B0]
0x6728b19  mov rax,[rcx]
0x6728b1c  mov rax,[rax+0x10]
0x6728b20  mov dl,0x4A
0x6728b22  call qword ptr [0xF99FFA0]
0x6728b28  nop
0x6728b29  mov [rbp+0x827],al
0x6728b2f  mov rdx,[r14+0x860]
0x6728b36  cmp rdx,[r14+0x868]
0x6728b3d  je 0x6728BE2
0x6728b43  inc rdx
0x6728b46  mov [r14+0x860],rdx
0x6728b4d  jmp 0x6728BEF
#endif
