// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728b66..0x6728be2
// Unit X4.6722cb0.c140 -- chunk 141/207 (RenderChunkFogAlpha draw-builder part 141/207; 0x7c bytes, 25 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c140 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c140.h"

namespace native {
namespace framebuilder {

// The two `call qword ptr [0xF99FFA0]` instructions are the compiler's guarded indirect call
// (the slot holds a `jmp rax` dispatch): the real target is the object vtable slot +0x10 that
// the listing loads into RAX just before each call. Both calls take rcx = the object loaded from
// 0x1233E1B0 and rdx = the byte argument, and return the result in rax.

// 0x6728b66..0x6728be2 : RenderChunkFogAlpha draw-builder, chunk 141/207 (0x7c bytes, 25 instructions).
// Live-in state at 0x6728b66 (docs/data/native_chunks/6722cb0.tsv line 141): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. The chunk reads the object from global data_1233e1b0 and its
// vtable slot +0x10, reads stack byte [rbp+0x827] (movzx edx), writes stack slot [rbp+0x2CC] (u16, ax)
// and [rbp+0x827] (u8, al), reads u32 fields [r14+0x758]/[r14+0x750] to compute a count, and reads/writes
// the u64 cursor at [r14+0x860] compared against the u64 end at [r14+0x868] (incremented by 1 on the
// fall-through path). Two guarded indirect calls through the object vtable slot +0x10 (RAX).
// Branches: je 0x6728D41 (taken; exit the chunk, target outside this range) and
// jmp 0x6728D4E (fall-through tail jump; target outside this range).
//   0x6728b66  mov rcx,[0x1233E1B0]     ; [data_1233e1b0]
//   0x6728b6d  mov rax,[rcx]
//   0x6728b70  mov rax,[rax+0x10]
//   0x6728b74  movzx edx,byte ptr [rbp+0x827]
//   0x6728b7b  call qword ptr [0xF99FFA0]   ; guarded indirect call through rax
//   0x6728b81  nop
//   0x6728b82  mov eax,[r14+0x758]
//   0x6728b89  sub eax,[r14+0x750]
//   0x6728b90  shr eax,3
//   0x6728b93  imul eax,0xFFFF8BA3
//   0x6728b99  dec eax
//   0x6728b9b  mov [rbp+0x2CC],ax
//   0x6728ba2  mov rcx,[0x1233E1B0]
//   0x6728ba9  mov rax,[rcx]
//   0x6728bac  mov rax,[rax+0x10]
//   0x6728bb0  mov dl,0x4A
//   0x6728bb2  call qword ptr [0xF99FFA0]
//   0x6728bb8  nop
//   0x6728bb9  mov [rbp+0x827],al
//   0x6728bbf  mov rdx,[r14+0x860]
//   0x6728bc6  cmp rdx,[r14+0x868]
//   0x6728bcd  je 0x6728D41          ; -> loc_6728d41 (outside this chunk range)
//   0x6728bd3  inc rdx
//   0x6728bd6  mov [r14+0x860],rdx
//   0x6728bdd  jmp 0x6728D4E         ; -> loc_6728d4e (outside this chunk range)
//   State out: rax = second guarded call result; rcx = object; rdx = cursor loaded at 0x6728bbf
//   (incremented by 1 on the fall-through path); r12,r13,r14,r15,rbp,rbx,rdi,rsi,rsp unchanged.
//   First instruction of the range: 0x6728b66  mov rcx,[0x1233E1B0]
//   Last instruction of the range: 0x6728bdd  jmp 0x6728D4E
static inline void sub_6722cb0_chunk_c140(ChunkState_6722cb0_c140& s) {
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

    // 0x6728b66..0x6728be2
    // 0x6728b66  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kChunk140_global_1233E1B0);
    // 0x6728b6d  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728b70  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk140_vtable_slot_0x10);
    // 0x6728b74  movzx edx,byte ptr [rbp+0x827]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kChunk140_stack_flag_0x827));
    // 0x6728b7b  call qword ptr [0xF99FFA0]   (guarded indirect call: call the pointer in rax)
    {
        using GuardedFn = uintptr_t(*)(uintptr_t, uintptr_t);
        rax = reinterpret_cast<GuardedFn>(rax)(rcx, rdx);           // 0x6728b7b  call qword ptr [0xF99FFA0]
    }
    // The result is overwritten by the mov eax at 0x6728b82.
    // 0x6728b81  nop                                                 // no architectural effect
    // 0x6728b82  mov eax,[r14+0x758]
    eax = *reinterpret_cast<const uint32_t*>(r14 + kChunk140_obj_0x758);
    // 0x6728b89  sub eax,[r14+0x750]
    eax -= *reinterpret_cast<const uint32_t*>(r14 + kChunk140_obj_0x750);
    // 0x6728b90  shr eax,3
    eax >>= 3;
    // 0x6728b93  imul eax,0xFFFF8BA3   (low 32 bits are identical for signed and unsigned multiply)
    eax *= kChunk140_mul;
    // 0x6728b99  dec eax
    eax -= 1;
    // 0x6728b9b  mov [rbp+0x2CC],ax
    *reinterpret_cast<uint16_t*>(rbp + kChunk140_stack_count_0x2CC) = static_cast<uint16_t>(eax);
    // rax holds the zero-extended 32-bit result of the mov eax chain above.
    rax = eax;
    // 0x6728ba2  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(imageBase() + kChunk140_global_1233E1B0);
    // 0x6728ba9  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728bac  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kChunk140_vtable_slot_0x10);
    // 0x6728bb0  mov dl,0x4A   (writes only the low byte; the guarded call consumes the byte argument)
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | static_cast<uintptr_t>(kChunk140_arg_0x4A);
    // 0x6728bb2  call qword ptr [0xF99FFA0]   (guarded indirect call: call the pointer in rax)
    {
        using GuardedFn = uintptr_t(*)(uintptr_t, uintptr_t);
        rax = reinterpret_cast<GuardedFn>(rax)(rcx, rdx);           // 0x6728bb2  call qword ptr [0xF99FFA0]
    }
    // 0x6728bb8  nop                                                 // no architectural effect
    // 0x6728bb9  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kChunk140_stack_flag_0x827) = static_cast<uint8_t>(rax);
    // 0x6728bbf  mov rdx,[r14+0x860]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kChunk140_obj_0x860);
    // 0x6728bc6  cmp rdx,[r14+0x868]
    // 0x6728bcd  je 0x6728D41          // taken: leave the chunk; target 0x6728D41 is outside this range
    if (rdx != *reinterpret_cast<const uintptr_t*>(r14 + kChunk140_obj_0x868)) {
        // not taken: fall through to 0x6728bd3
        // 0x6728bd3  inc rdx
        rdx += 1;
        // 0x6728bd6  mov [r14+0x860],rdx
        *reinterpret_cast<uintptr_t*>(r14 + kChunk140_obj_0x860) = rdx;
        // 0x6728bdd  jmp 0x6728D4E     // tail jump out of the chunk; target 0x6728D4E is outside this range
    }
    // je taken path: no further instruction of this range executes.

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728b66..0x6728be2; 25 instructions, two guarded indirect calls through the object vtable slot +0x10 in RAX):
0x6728b66  mov rcx,[0x1233E1B0]
0x6728b6d  mov rax,[rcx]
0x6728b70  mov rax,[rax+0x10]
0x6728b74  movzx edx,byte ptr [rbp+0x827]
0x6728b7b  call qword ptr [0xF99FFA0]
0x6728b81  nop
0x6728b82  mov eax,[r14+0x758]
0x6728b89  sub eax,[r14+0x750]
0x6728b90  shr eax,3
0x6728b93  imul eax,0xFFFF8BA3
0x6728b99  dec eax
0x6728b9b  mov [rbp+0x2CC],ax
0x6728ba2  mov rcx,[0x1233E1B0]
0x6728ba9  mov rax,[rcx]
0x6728bac  mov rax,[rax+0x10]
0x6728bb0  mov dl,0x4A
0x6728bb2  call qword ptr [0xF99FFA0]
0x6728bb8  nop
0x6728bb9  mov [rbp+0x827],al
0x6728bbf  mov rdx,[r14+0x860]
0x6728bc6  cmp rdx,[r14+0x868]
0x6728bcd  je 0x6728D41
0x6728bd3  inc rdx
0x6728bd6  mov [r14+0x860],rdx
0x6728bdd  jmp 0x6728D4E
#endif
