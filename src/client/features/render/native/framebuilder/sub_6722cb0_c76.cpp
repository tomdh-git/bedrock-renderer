// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67263a5..0x6726431
// Unit X4.6722cb0.c76 -- chunk 77/207 (RenderChunkFogAlpha draw-builder part 77/207; 0x8c bytes, 27 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c76 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c76.h"

namespace native {
namespace framebuilder {

// 0x67263a5..0x6726431 : RenderChunkFogAlpha draw-builder, chunk 77/207 (0x8c bytes, 27 instructions).
// Live-in state at 0x67263a5 (docs/data/native_chunks/6722cb0.tsv line 77): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x67263a5  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (interface object)
//   0x67263ac  mov rax,[rcx]                     rax = object vtable
//   0x67263af  mov rax,[rax+0x10]                rax = vtable slot 2 target (CFG dispatch argument)
//   0x67263b3  movzx edx,byte ptr [rbp+0x818]    rdx = u8 [rbp+0x818] (event argument)
//   0x67263ba  call qword ptr [0xF99FFA0]        target(rcx, rdx) through sub_eea6040 (`jmp rax`)
//   0x67263c0  nop                               no architectural effect
//   0x67263c1  mov rax,0x100000002007049         rax = 0x100000002007049
//   0x67263cb  mov [rbp+0x110],rax               u64 [rbp+0x110] = 0x100000002007049
//   0x67263d2  mov eax,[r14+0x360]               eax = u32 [r14+0x360]
//   0x67263d9  not eax                           eax = ~eax
//   0x67263db  add eax,[r14+0x368]               eax += u32 [r14+0x368]
//   0x67263e2  mov [rbp+0x190],ax                u16 [rbp+0x190] = ax
//   0x67263e9  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (reload after the call)
//   0x67263f0  mov rax,[rcx]                     rax = object vtable
//   0x67263f3  mov rax,[rax+0x10]                rax = vtable slot 2 target (CFG dispatch argument)
//   0x67263f7  mov dl,0x4A                       low byte of rdx = 0x4A
//   0x67263f9  call qword ptr [0xF99FFA0]        target(rcx, dl) through sub_eea6040 (`jmp rax`)
//   0x67263ff  nop                               no architectural effect
//   0x6726400  mov [rbp+0x818],al                u8 [rbp+0x818] = al (result byte)
//   0x6726406  mov rdx,[r14+0x698]               rdx = u64 [r14+0x698] (destination cursor)
//   0x672640d  cmp rdx,[r14+0x6A0]               compare cursor with [r14+0x6A0]
//   0x6726414  je 0x67266B2                      equal -> leave the chunk at 0x67266B2 (no append)
//   0x672641a  movzx eax,word ptr [rbp+0x564]    eax = u16 [rbp+0x564] (zero-extended)
//   0x6726421  mov [rdx],ax                      u16 [rdx] = ax (write to cursor location)
//   0x6726424  add qword ptr [r14+0x698],2       destination cursor += 2
//   0x672642c  jmp 0x67266C6                     unconditional transfer to 0x67266C6
//   First instruction of the range: 0x67263a5  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x672642c  jmp 0x67266C6
static inline void sub_6722cb0_chunk_c76(ChunkState_6722cb0_c76& s) {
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
    (void)r12; (void)r13; (void)rbx; (void)rdi; (void)rsi;

    // 0x67263a5..0x67263c0
    // 0x67263a5  mov rcx,[0x1233E1B0]
    rcx = native::gameData<uintptr_t>(kData_1233E1B0);
    // 0x67263ac  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67263af  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_off_0x10);
    // 0x67263b3  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_off_0x818));
    // 0x67263ba  call qword ptr [0xF99FFA0]
    // sub_eea6040 (boundary/vendor "thunk via data slot 0xF99FFA0") is `jmp rax`: RAX holds the
    // vtable slot target loaded above, RCX the interface object, RDX the zero-extended byte argument.
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_dispatch_fn>(rax);
        rax = static_cast<uintptr_t>(dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)));
    }
    // 0x67263c0  nop
    // no architectural effect.

    // 0x67263c1..0x67263e2
    // 0x67263c1  mov rax,0x100000002007049
    rax = kConst_0x100000002007049;
    // 0x67263cb  mov [rbp+0x110],rax
    *reinterpret_cast<uint64_t*>(rbp + kStack_off_0x110) = kConst_0x100000002007049;
    // 0x67263d2  mov eax,[r14+0x360]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kR14_off_0x360);
    // 0x67263d9  not eax
    eax = ~eax;
    // 0x67263db  add eax,[r14+0x368]
    eax += *reinterpret_cast<uint32_t*>(r14 + kR14_off_0x368);
    // 0x67263e2  mov [rbp+0x190],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_off_0x190) = static_cast<uint16_t>(eax);

    // 0x67263e9..0x6726400
    // 0x67263e9  mov rcx,[0x1233E1B0]
    rcx = native::gameData<uintptr_t>(kData_1233E1B0);
    // 0x67263f0  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67263f3  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_off_0x10);
    // 0x67263f7  mov dl,0x4A
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | kEventByte_0x4A;
    // 0x67263f9  call qword ptr [0xF99FFA0]
    // Same CFG dispatch: RAX = vtable slot target, RCX = interface object, DL = 0x4A.
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_dispatch_fn>(rax);
        rax = static_cast<uintptr_t>(dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)));
    }
    // 0x67263ff  nop
    // no architectural effect.
    // 0x6726400  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_off_0x818) = static_cast<uint8_t>(rax);

    // 0x6726406..0x6726414
    // 0x6726406  mov rdx,[r14+0x698]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kR14_off_0x698);
    // 0x672640d  cmp rdx,[r14+0x6A0]
    // 0x6726414  je 0x67266B2
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kR14_off_0x6A0)) {
        // Branch taken: continue at 0x67266B2 (chunk 85); the append block below is not executed.
        // The assembled function continues at chunk 85; the step function just leaves the chunk here.
    } else {
        // 0x672641a..0x672642c  fall-through append (0x672642c jumps to 0x67266C6).
        // 0x672641a  movzx eax,word ptr [rbp+0x564]
        uint32_t eax_append = *reinterpret_cast<uint16_t*>(rbp + kStack_off_0x564);
        // 0x6726421  mov [rdx],ax
        *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax_append);
        // 0x6726424  add qword ptr [r14+0x698],2
        *reinterpret_cast<uint64_t*>(r14 + kR14_off_0x698) += 2;
        // 0x672642c  jmp 0x67266C6
        // Unconditional transfer to 0x67266c6 (chunk 86); there is no fall-through to 0x6726431.
        // The assembled function continues at chunk 86; the step function just leaves the chunk here.
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67263a5..0x6726431; 27 instructions, 2 call sites):
0x67263a5  mov rcx,[0x1233E1B0]
0x67263ac  mov rax,[rcx]
0x67263af  mov rax,[rax+0x10]
0x67263b3  movzx edx,byte ptr [rbp+0x818]
0x67263ba  call qword ptr [0xF99FFA0]
0x67263c0  nop
0x67263c1  mov rax,0x100000002007049
0x67263cb  mov [rbp+0x110],rax
0x67263d2  mov eax,[r14+0x360]
0x67263d9  not eax
0x67263db  add eax,[r14+0x368]
0x67263e2  mov [rbp+0x190],ax
0x67263e9  mov rcx,[0x1233E1B0]
0x67263f0  mov rax,[rcx]
0x67263f3  mov rax,[rax+0x10]
0x67263f7  mov dl,0x4A
0x67263f9  call qword ptr [0xF99FFA0]
0x67263ff  nop
0x6726400  mov [rbp+0x818],al
0x6726406  mov rdx,[r14+0x698]
0x672640d  cmp rdx,[r14+0x6A0]
0x6726414  je 0x67266B2
0x672641a  movzx eax,word ptr [rbp+0x564]
0x6726421  mov [rdx],ax
0x6726424  add qword ptr [r14+0x698],2
0x672642c  jmp 0x67266C6
#endif