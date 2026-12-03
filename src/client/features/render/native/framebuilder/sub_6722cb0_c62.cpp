// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6725ff8..0x6726079
// Unit X4.6722cb0.c62 -- chunk 63/207 (RenderChunkFogAlpha draw-builder part 63/207; 0x81 bytes, 27 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c62 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c62.h"

namespace native {
namespace framebuilder {

// 0x6725ff8..0x6726079 : RenderChunkFogAlpha draw-builder, chunk 63/207 (0x81 bytes, 27 instructions).
// Live-in state at 0x6725ff8 (docs/data/native_chunks/6722cb0.tsv line 63): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//
// The chunk loads the allocator object from game global data_1233e1b0, takes its vtable slot +0x10 as a
// function pointer, and calls it twice through data slot 0xF99FFA0: `call qword ptr [0xF99FFA0]` is the
// compiler's indirect-call guard and jumps to the pointer in rax. The target is NOT sub_eea6040 by name;
// rax is re-loaded from [rcx+0x10] before each call and called with the real arguments
// (rcx = allocator object, rdx = byte argument, r8/r9 not live-in at chunk entry -> 0).
//
// On the not-taken path of cmp rdx,[r14+0x10] the chunk copies 0xC8 bytes from r15 to the cursor
// [r14+8] with sub_eec6ec0 (memcpy-like, docs/data/native_boundary.tsv line 512, class lift) and
// advances the cursor by 0xC8. Both exits leave the chunk for later chunks.
//
// Register state-out: rax = call result or the value left by sub_eec6ec0; rcx = allocator object
// (or rdx on the copy path); rdx = 0x4A-low-byte value (call path) or r15 (copy path);
// r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
// First instruction of the range: 0x6725ff8  mov rcx,[0x1233E1B0]
// Last instruction of the range: 0x6726074  jmp 0x6726364
static inline void sub_6722cb0_chunk_c62(ChunkState_6722cb0_c62& s) {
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
    uintptr_t r8 = 0;
    uint32_t eax = 0;
    (void)r12; (void)r13; (void)rbx; (void)rdi; (void)rsi;

    // 0x6725ff8..0x6726079
    // 0x6725ff8  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(kData_6722cb0_c62_allocator_1233E1B0);
    // 0x6725fff  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726002  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_c62_slot_0x10);
    // 0x6726006  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<const uint8_t*>(rbp + kStack_6722cb0_c62_slot_0x818));
    // 0x672600d  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (jmp rax): call the function pointer in rax with (rcx, rdx, 0, 0).
    using VtableFn = uintptr_t(*)(uintptr_t rcx, uintptr_t rdx, uintptr_t r8, uintptr_t r9);
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);
    // 0x6726013  nop
    // (no architectural effect)
    // 0x6726014  mov qword ptr [rbp+0x118],0x1000000
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c62_slot_0x118) = 0x1000000ui64;
    // 0x672601f  mov eax,[r14+0x60]
    eax = *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c62_off_0x60);
    // 0x6726023  not eax
    eax = ~eax;
    // 0x6726025  add eax,[r14+0x68]
    eax += *reinterpret_cast<const uint32_t*>(r14 + kObj_6722cb0_c62_off_0x68);
    // 0x6726029  mov [rbp+0x1D0],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c62_slot_0x1D0) = static_cast<uint16_t>(eax);
    // rax = zero-extended eax (mov eax/not eax/add eax all zero-extend; mov [rbp+0x1D0],ax does not touch rax)
    rax = static_cast<uintptr_t>(eax);
    // 0x6726030  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(kData_6722cb0_c62_allocator_1233E1B0);
    // 0x6726037  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672603a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_6722cb0_c62_slot_0x10);
    // 0x672603e  mov dl,0x4A   (writes DL only; bits 8..63 are the clobber of call 1)
    rdx = (rdx & ~static_cast<uintptr_t>(0xff)) | static_cast<uintptr_t>(kByte_6722cb0_c62_0x4A);
    // 0x6726040  call qword ptr [0xF99FFA0]
    // CFG guard dispatch (jmp rax): call the function pointer in rax with (rcx, rdx, 0, 0).
    rax = reinterpret_cast<VtableFn>(rax)(rcx, rdx, 0, 0);
    // 0x6726046  nop
    // (no architectural effect)
    // 0x6726047  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c62_slot_0x818) = static_cast<uint8_t>(rax);
    // 0x672604d  mov rdx,[r14+8]
    rdx = *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c62_off_0x08);
    // 0x6726051  cmp rdx,[r14+0x10]
    // 0x6726055  je 0x6726358          taken: leave the chunk for 0x6726358 (outside this range)
    if (rdx == *reinterpret_cast<const uintptr_t*>(r14 + kObj_6722cb0_c62_off_0x10)) {
        goto exit_6726358;
    }
    // 0x672605b  mov r8d,0xC8
    r8 = kCount_6722cb0_c62_0xC8;
    // 0x6726061  mov rcx,rdx
    rcx = rdx;
    // 0x6726064  mov rdx,r15
    rdx = r15;
    // 0x6726067  call 0xEEC6EC0
    sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8));
    // 0x672606c  add qword ptr [r14+8],0xC8
    *reinterpret_cast<uintptr_t*>(r14 + kObj_6722cb0_c62_off_0x08) += kCount_6722cb0_c62_0xC8;
    // 0x6726074  jmp 0x6726364         leave the chunk for 0x6726364 (outside this range)
    goto exit_6726364;

exit_6726358:   // 0x6726358 target of the taken je at 0x6726055 (outside this range)
exit_6726364:   // 0x6726364 target of the tail jmp at 0x6726074 (outside this range)
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6725ff8..0x6726079; 27 instructions,
// two indirect calls through data slot 0xF99FFA0 calling the pointer in rax, one direct call to 0xEEC6EC0):
0x6725ff8  mov rcx,[0x1233E1B0]
0x6725fff  mov rax,[rcx]
0x6726002  mov rax,[rax+0x10]
0x6726006  movzx edx,byte ptr [rbp+0x818]
0x672600d  call qword ptr [0xF99FFA0]
0x6726013  nop
0x6726014  mov qword ptr [rbp+0x118],0x1000000
0x672601f  mov eax,[r14+0x60]
0x6726023  not eax
0x6726025  add eax,[r14+0x68]
0x6726029  mov [rbp+0x1D0],ax
0x6726030  mov rcx,[0x1233E1B0]
0x6726037  mov rax,[rcx]
0x672603a  mov rax,[rax+0x10]
0x672603e  mov dl,0x4A
0x6726040  call qword ptr [0xF99FFA0]
0x6726046  nop
0x6726047  mov [rbp+0x818],al
0x672604d  mov rdx,[r14+8]
0x6726051  cmp rdx,[r14+0x10]
0x6726055  je 0x6726358
0x672605b  mov r8d,0xC8
0x6726061  mov rcx,rdx
0x6726064  mov rdx,r15
0x6726067  call 0xEEC6EC0
0x672606c  add qword ptr [r14+8],0xC8
0x6726074  jmp 0x6726364
#endif
