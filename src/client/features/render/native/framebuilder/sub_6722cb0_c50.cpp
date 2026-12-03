// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6725c04..0x6725c82
// Unit X4.6722cb0.c50 -- chunk 51/207 (RenderChunkFogAlpha draw-builder part 51/207; 0x7e bytes, 26 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c50 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c50.h"

namespace native {
namespace framebuilder {

// The two `call qword ptr [0xF99FFA0]` instructions are the compiler's guarded indirect call
// (the slot holds a `jmp rax` dispatch, docs/data/native_boundary.tsv line 506: 0xeea6040 vendor,
// thunk via data slot 0xF99FFA0): the real target is the object vtable slot +0x10 that the listing
// loads into RAX just before each call. Both calls take rcx = the object loaded from 0x1233E1B0 and
// rdx = the byte argument, and return the result in rax.

// 0x6725c04..0x6725c82 : RenderChunkFogAlpha draw-builder, chunk 51/207 (0x7e bytes, 26 instructions).
// Live-in state at 0x6725c04 (docs/data/native_chunks/6722cb0.tsv line 51): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. The chunk reads the object from global data_1233e1b0 and its
// vtable slot +0x10 twice, reads stack byte [rbp+0x818] (movzx edx), writes stack qword [rbp+0x110]
// (immediate 0x2007009), computes a count from u32 fields [r14+0x770] minus [r14+0x768] and stores
// its low 16 bits to [rbp+0x13A], writes stack byte [rbp+0x818] (u8, al of the second call), and
// reads/writes the u64 cursor at [r14+0x68] compared against the u64 end at [r14+0x70]
// (incremented by 1 on the fall-through path). Two guarded indirect calls through the object
// vtable slot +0x10 (RAX). Branches leave the chunk: je 0x6725FEB (chunk 62 head) and
// jmp 0x6725FF8 (chunk 63 head); neither target is inside this range.
//   0x6725c04  mov rcx,[0x1233E1B0]        ; [data_1233e1b0]
//   0x6725c0b  mov rax,[rcx]
//   0x6725c0e  mov rax,[rax+0x10]
//   0x6725c12  movzx edx,byte ptr [rbp+0x818]
//   0x6725c19  call qword ptr [0xF99FFA0]  ; guarded indirect call through rax
//   0x6725c1f  nop
//   0x6725c20  mov qword ptr [rbp+0x110],0x2007009
//   0x6725c2b  mov eax,[r14+0x770]
//   0x6725c32  sub eax,[r14+0x768]
//   0x6725c39  shr eax,3
//   0x6725c3c  imul eax,0xFFFFF0F1
//   0x6725c42  dec eax
//   0x6725c44  mov [rbp+0x13A],ax
//   0x6725c4b  mov rcx,[0x1233E1B0]
//   0x6725c52  mov rax,[rcx]
//   0x6725c55  mov rax,[rax+0x10]
//   0x6725c59  mov dl,0x4A
//   0x6725c5b  call qword ptr [0xF99FFA0]  ; guarded indirect call through rax
//   0x6725c61  nop
//   0x6725c62  mov [rbp+0x818],al
//   0x6725c68  mov rdx,[r14+0x68]
//   0x6725c6c  cmp rdx,[r14+0x70]
//   0x6725c70  je 0x6725FEB                ; -> loc_6725feb (outside this chunk range)
//   0x6725c76  inc rdx
//   0x6725c79  mov [r14+0x68],rdx
//   0x6725c7d  jmp 0x6725FF8               ; -> loc_6725ff8 (outside this chunk range)
//   State out: rax = second guarded call result; rcx = object; rdx = cursor loaded at 0x6725c68
//   (incremented by 1 on the fall-through path); r12,r13,r14,r15,rbp,rbx,rdi,rsi,rsp unchanged.
//   First instruction of the range: 0x6725c04  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6725c7d  jmp 0x6725FF8
static inline void sub_6722cb0_chunk_c50(ChunkState_6722cb0_c50& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    // 0x6725c04..0x6725c82
    // 0x6725c04  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kChunk50_global_1233E1B0);
    // 0x6725c0b  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725c0e  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk50_vtable_slot_0x10);
    // 0x6725c12  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kChunk50_stack_byte_0x818));
    // 0x6725c19  call qword ptr [0xF99FFA0]   (guarded indirect call: call the pointer in rax)
    {
        using GuardedFn = uintptr_t(*)(uintptr_t, uintptr_t);
        rax = reinterpret_cast<GuardedFn>(rax)(rcx, rdx);           // 0x6725c19  call qword ptr [0xF99FFA0]
    }
    // The result is overwritten by the mov eax at 0x6725c2b.
    // 0x6725c1f  nop                                                 // no architectural effect
    // 0x6725c20  mov qword ptr [rbp+0x110],0x2007009
    *reinterpret_cast<uint64_t*>(rbp + kChunk50_stack_qword_0x110) = kChunk50_store_imm_0x2007009;
    // 0x6725c2b  mov eax,[r14+0x770]
    eax = *reinterpret_cast<const uint32_t*>(r14 + kChunk50_obj_0x770);
    // 0x6725c32  sub eax,[r14+0x768]
    eax -= *reinterpret_cast<const uint32_t*>(r14 + kChunk50_obj_0x768);
    // 0x6725c39  shr eax,3
    eax >>= 3;
    // 0x6725c3c  imul eax,0xFFFFF0F1   (low 32 bits are identical for signed and unsigned multiply)
    eax *= kChunk50_mul_0xFFFFF0F1;
    // 0x6725c42  dec eax
    eax -= 1;
    // 0x6725c44  mov [rbp+0x13A],ax
    *reinterpret_cast<uint16_t*>(rbp + kChunk50_stack_word_0x13A) = static_cast<uint16_t>(eax);
    // rax holds the zero-extended 32-bit result of the mov eax chain above (reloaded at 0x6725c52).
    rax = eax;
    // 0x6725c4b  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kChunk50_global_1233E1B0);
    // 0x6725c52  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725c55  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk50_vtable_slot_0x10);
    // 0x6725c59  mov dl,0x4A   (writes only the low byte; the guarded call consumes the byte argument)
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | static_cast<uintptr_t>(kChunk50_arg_0x4A);
    // 0x6725c5b  call qword ptr [0xF99FFA0]   (guarded indirect call: call the pointer in rax)
    {
        using GuardedFn = uintptr_t(*)(uintptr_t, uintptr_t);
        rax = reinterpret_cast<GuardedFn>(rax)(rcx, rdx);           // 0x6725c5b  call qword ptr [0xF99FFA0]
    }
    // 0x6725c61  nop                                                 // no architectural effect
    // 0x6725c62  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kChunk50_stack_byte_0x818) = static_cast<uint8_t>(rax);
    // 0x6725c68  mov rdx,[r14+0x68]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kChunk50_obj_0x68);
    // 0x6725c6c  cmp rdx,[r14+0x70]
    // 0x6725c70  je 0x6725FEB          // taken: leave the chunk; target 0x6725FEB is outside this range
    if (rdx != *reinterpret_cast<const uintptr_t*>(r14 + kChunk50_obj_0x70)) {
        // not taken: fall through to 0x6725c76
        // 0x6725c76  inc rdx
        rdx += 1;
        // 0x6725c79  mov [r14+0x68],rdx
        *reinterpret_cast<uintptr_t*>(r14 + kChunk50_obj_0x68) = rdx;
        // 0x6725c7d  jmp 0x6725FF8     // tail jump out of the chunk; target 0x6725FF8 is outside this range
    }
    // je taken path: no further instruction of this range executes.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725c04..0x6725c82; 26 instructions, two guarded indirect calls through the object vtable slot +0x10 in RAX):
0x6725c04  mov rcx,[0x1233E1B0]
0x6725c0b  mov rax,[rcx]
0x6725c0e  mov rax,[rax+0x10]
0x6725c12  movzx edx,byte ptr [rbp+0x818]
0x6725c19  call qword ptr [0xF99FFA0]
0x6725c1f  nop
0x6725c20  mov qword ptr [rbp+0x110],0x2007009
0x6725c2b  mov eax,[r14+0x770]
0x6725c32  sub eax,[r14+0x768]
0x6725c39  shr eax,3
0x6725c3c  imul eax,0xFFFFF0F1
0x6725c42  dec eax
0x6725c44  mov [rbp+0x13A],ax
0x6725c4b  mov rcx,[0x1233E1B0]
0x6725c52  mov rax,[rcx]
0x6725c55  mov rax,[rax+0x10]
0x6725c59  mov dl,0x4A
0x6725c5b  call qword ptr [0xF99FFA0]
0x6725c61  nop
0x6725c62  mov [rbp+0x818],al
0x6725c68  mov rdx,[r14+0x68]
0x6725c6c  cmp rdx,[r14+0x70]
0x6725c70  je 0x6725FEB
0x6725c76  inc rdx
0x6725c79  mov [r14+0x68],rdx
0x6725c7d  jmp 0x6725FF8
#endif
