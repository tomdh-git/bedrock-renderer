// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6728eb7..0x6728f3e
// Unit X4.6722cb0.c146 -- chunk 147/207 (RenderChunkFogAlpha draw-builder part 147/207; 0x87 bytes, 26 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c146 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c146.h"

namespace native {
namespace framebuilder {

// 0x6728eb7..0x6728f3e : RenderChunkFogAlpha draw-builder, chunk 147/207 (0x87 bytes, 26 instructions).
// Live-in state at 0x6728eb7 (docs/data/native_chunks/6722cb0.tsv line 147): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]: this chunk reads [rbp+0x827], [r14+0x770], [r14+0x768], [r14+0x6B0], [r14+0x6B8]
// and writes [rbp+0x2A0], [rbp+0x2CA], [rbp+0x827], [r14+0x6B0].
// Calls: 0x6728ecc call qword ptr [0xF99FFA0] and 0x6728f0e call qword ptr [0xF99FFA0]. Both are indirect calls
// through CFG guard data slot 0xF99FFA0 (the slot holds the guard thunk 0xeea6040 `jmp rax`, boundary row);
// the real target is the object vtable slot +0x10 loaded at 0x6728ec1 / 0x6728f08. Per the indirect-call rule the
// target is called as a function pointer with the same arguments (rcx = object pointer, DL = byte argument); the
// slot RVA is documented here and in the header.
// Branches: 0x6728f29  je 0x6728FD1 -> chunk 150 (outside this chunk);
//           0x6728f39  jmp 0x6728FDE -> chunk 151 (outside this chunk).
static inline void sub_6722cb0_chunk_c146(ChunkState_6722cb0_c146& s) {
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

    // 0x6728eb7..0x6728ed2 (six instructions: load object, load vtable entry +0x10, load byte flag, call, nop)
    // 0x6728eb7  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c146);
    // 0x6728ebe  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728ec1  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c146);
    // 0x6728ec5  movzx edx,byte ptr [rbp+0x827]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c146_slot_827);
    // 0x6728ecc  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);   // 0x6728ecc  call qword ptr [0xF99FFA0]  (return value dead)
    // 0x6728ed2  nop  (no architectural effect)

    // 0x6728ed3..0x6728ed3 (one instruction: qword constant on the frame)
    // 0x6728ed3  mov qword ptr [rbp+0x2A0],0x2007009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c146_slot_2a0) = kConst_6722cb0_c146_2a0;

    // 0x6728ede..0x6728ef7 (six instructions: 16-bit interval computation and store)
    // 0x6728ede  mov eax,[r14+0x770]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c146_770);
    // 0x6728ee5  sub eax,[r14+0x768]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c146_768);
    // 0x6728eec  shr eax,3   (logical shift)
    eax >>= 3;
    // 0x6728eef  imul eax,0xFFFFF0F1  (low 32 bits)
    eax *= kMul_6722cb0_c146;
    // 0x6728ef5  dec eax
    eax -= 1;
    // 0x6728ef7  mov [rbp+0x2CA],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c146_slot_2ca) = static_cast<uint16_t>(eax);

    // 0x6728efe..0x6728f15 (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x6728efe  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c146);
    // 0x6728f05  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728f08  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c146);
    // 0x6728f0c  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c146;
    // 0x6728f0e  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);   // 0x6728f0e  call qword ptr [0xF99FFA0]
    // 0x6728f14  nop  (no architectural effect)
    // 0x6728f15  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c146_slot_827) = ret_al;

    // 0x6728f1b..0x6728f39 (seven instructions: load rdx, cmp, conditional exit, inc/store, jmp exit)
    // 0x6728f1b  mov rdx,[r14+0x6B0]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c146_6b0);
    // 0x6728f22  cmp rdx,[r14+0x6B8]
    // 0x6728f29  je 0x6728FD1
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c146_6b8)) {
        // taken: jump to 0x6728FD1 (chunk 150, outside this chunk); rdx keeps the loaded value, [r14+0x6B0] unchanged
        goto chunk_exit_je_6728fd1;   // 0x6728f29  je 0x6728FD1
    }
    // 0x6728f2f  inc rdx
    rdx += 1;
    // 0x6728f32  mov [r14+0x6B0],rdx
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c146_6b0) = rdx;
    // 0x6728f39  jmp 0x6728FDE  (chunk 151, outside this chunk)
    goto chunk_exit_jmp_6728fde;   // 0x6728f39  jmp 0x6728FDE

chunk_exit_je_6728fd1:
chunk_exit_jmp_6728fde:
    // Both exits leave this chunk (0x6728FD1 -> chunk 150; 0x6728FDE -> chunk 151); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 148): rax = byte returned by the second slot call;
    // rcx = object pointer from 0x1233E1B0 (reloaded at 0x6728efe); rdx = [r14+0x6B0] (+1 if not equal);
    // rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret_al); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728eb7..0x6728f3e; 26 instructions, 2 calls):
0x6728eb7  mov rcx,[0x1233E1B0]
0x6728ebe  mov rax,[rcx]
0x6728ec1  mov rax,[rax+0x10]
0x6728ec5  movzx edx,byte ptr [rbp+0x827]
0x6728ecc  call qword ptr [0xF99FFA0]
0x6728ed2  nop
0x6728ed3  mov qword ptr [rbp+0x2A0],0x2007009
0x6728ede  mov eax,[r14+0x770]
0x6728ee5  sub eax,[r14+0x768]
0x6728eec  shr eax,3
0x6728eef  imul eax,0xFFFFF0F1
0x6728ef5  dec eax
0x6728ef7  mov [rbp+0x2CA],ax
0x6728efe  mov rcx,[0x1233E1B0]
0x6728f05  mov rax,[rcx]
0x6728f08  mov rax,[rax+0x10]
0x6728f0c  mov dl,0x4A
0x6728f0e  call qword ptr [0xF99FFA0]
0x6728f14  nop
0x6728f15  mov [rbp+0x827],al
0x6728f1b  mov rdx,[r14+0x6B0]
0x6728f22  cmp rdx,[r14+0x6B8]
0x6728f29  je 0x6728FD1
0x6728f2f  inc rdx
0x6728f32  mov [r14+0x6B0],rdx
0x6728f39  jmp 0x6728FDE
#endif
