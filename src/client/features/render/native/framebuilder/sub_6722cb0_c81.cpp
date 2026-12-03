// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6726553..0x6726623
// Unit X4.6722cb0.c82 -- chunk 83/207 (RenderChunkFogAlpha draw-builder part 83/207; 0xD0 bytes, 39 instructions, 4 calls).
// Static inline step function; live state in ChunkState_6722cb0_c81 (docs/functions/6722cb0.md 'Chunk state').
// File name c81: the c82/c83 names are already used by the neighbouring chunk 82 and chunk 84 units; the
// authoritative identifier of this chunk is the CHUNK marker line above (checked by liftcheck --range).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c81.h"

namespace native {
namespace framebuilder {

// 0x6726553..0x6726623 : RenderChunkFogAlpha draw-builder, chunk 83/207 (0xD0 bytes, 39 instructions).
// Live-in state at 0x6726553 (docs/data/native_chunks/6722cb0.tsv line 83): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
// Calls: 0x6726568 call qword ptr [0xF99FFA0] and 0x67265e6 call qword ptr [0xF99FFA0] are indirect calls through the CFG
// guard data slot 0xF99FFA0 (the slot holds the guard; the real target is the vtable function pointer in rax, loaded from
// [*(uintptr_t*)0x1233E1B0 + 0x10]). Per the indirect-call rule the target is called as a function pointer with the same
// arguments (rcx = object pointer, DL = byte argument); the slot RVA is documented here.
// 0x67265a5 call 0x67693F0 is a lift-set callee (pool +0x108 push, native::helpers::sub_67693f0).
// 0x6726611 call 0xEEC6EC0 is the lift-classified memcpy thunk (docs/data/native_boundary.tsv, native::helpers::sub_eec6ec0).
// Branches: 0x67265fb  je 0x6726813 -> chunk 92 (outside this chunk); 0x672661e  jmp 0x6726823 -> chunk 93 (outside this chunk).
static inline void sub_6722cb0_chunk_c81(ChunkState_6722cb0_c81& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // The data slot holds the CFG thunk sub_eea6040 (`jmp rax`); the registers carry the real vtable entry in RAX.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x6726553..0x672656f (seven instructions: load object, load vtable entry +0x10, load byte flag, call, nop, store constant)
    // 0x6726553  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c81);
    // 0x672655a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x672655d  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c81);
    // 0x6726561  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c81_slot_818);
    // 0x6726568  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);                   // return value dead
    // 0x672656e  nop  (no architectural effect)
    // 0x672656f  mov qword ptr [rbp+0x110],0x6407009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c81_slot_110) = kConst_6722cb0_c81_6407009;

    // 0x672657a..0x672658d (five instructions: 16-bit interval computation and store)
    // 0x672657a  mov eax,[r15+0x638]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c81_638);
    // 0x6726581  sub eax,[r15+0x630]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c81_630);
    // 0x6726588  shr eax,2  (logical shift)
    eax >>= 2;
    // 0x672658b  dec eax
    eax -= 1;
    // 0x672658d  mov [rbp+0x154],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c81_slot_154) = static_cast<uint16_t>(eax);

    // 0x6726594..0x67265aa (seven instructions: pool +0x108 push call)
    // 0x6726594  mov rcx,r15
    rcx = r15;
    // 0x6726597  add rcx,0x108
    rcx += kOff_6722cb0_c81_108;
    // 0x672659e  lea rdx,[rbp+0x560]
    rdx = rbp + kStack_6722cb0_c81_slot_560;
    // 0x67265a5  call 0x67693F0
    rax = native::helpers::sub_67693f0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67265aa  nop  (no architectural effect)

    // 0x67265ab..0x67265cf (seven instructions: store constant, 16-bit scaled interval computation and store)
    // 0x67265ab  mov qword ptr [rbp+0x118],0x20000
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c81_slot_118) = kConst_6722cb0_c81_20000;
    // 0x67265b6  mov eax,[r15+0x110]
    eax = *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c81_110);
    // 0x67265bd  sub eax,[r15+0x108]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c81_108);
    // 0x67265c4  shr eax,3  (logical shift)
    eax >>= 3;
    // 0x67265c7  imul eax,0x6DB7  (low 32 bits)
    eax *= kMul_6722cb0_c81_6DB7;
    // 0x67265cd  dec eax
    eax -= 1;
    // 0x67265cf  mov [rbp+0x1C2],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c81_slot_1c2) = static_cast<uint16_t>(eax);

    // 0x67265d6..0x67265ed (eight instructions: reload object, load vtable entry +0x10, call with 0x4A, store AL)
    // 0x67265d6  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c81);
    // 0x67265dd  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67265e0  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c81);
    // 0x67265e4  mov dl,0x4A  (low byte of rdx replaced)
    const uint8_t flag_4a = kByte_6722cb0_c81_4A;
    // 0x67265e6  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);
    // 0x67265ec  nop  (no architectural effect)
    // 0x67265ed  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c81_slot_818) = ret_al;

    // 0x67265f3..0x672661e (eleven instructions: load cursor, compare with end, conditional exit, memcpy, advance, jmp exit)
    // 0x67265f3  mov rdx,[r15+8]
    rdx = *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c81_8);
    // 0x67265f7  cmp rdx,[r15+0x10]
    // 0x67265fb  je 0x6726813  (equal -> chunk 92, outside this chunk)
    if (rdx == *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c81_10)) {
        goto chunk_exit_je_6726813;
    }
    // 0x6726601  mov r8d,0xC8
    // 0x6726607  mov rcx,rdx
    rcx = rdx;
    // 0x672660a  lea rdx,[rbp+0x110]
    rdx = rbp + kStack_6722cb0_c81_slot_110;
    // 0x6726611  call 0xEEC6EC0  (memcpy(dst = old rdx, src = rbp+0x110, count = 0xC8); returns dst in rax)
    rax = reinterpret_cast<uintptr_t>(native::helpers::sub_eec6ec0(
        reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), kCount_6722cb0_c81_C8));
    // 0x6726616  add qword ptr [r15+8],0xC8
    *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c81_8) += kCount_6722cb0_c81_C8;
    // 0x672661e  jmp 0x6726823  (chunk 93, outside this chunk)
    goto chunk_exit_jmp_6726823;

chunk_exit_je_6726813:
chunk_exit_jmp_6726823:
    // Both exits leave this chunk (0x6726813 -> chunk 92; 0x6726823 -> chunk 93); the successor chunks handle them.

    // State out (docs/data/native_chunks/6722cb0.tsv line 84): rax = memcpy result (dst) on the fall-through path,
    // unchanged [r15+8] on the je path; rcx = memcpy dst (fall-through) or object pointer (je path);
    // rdx = rbp + 0x110 (fall-through) or [r15+8] (je path); rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged;
    // rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726553..0x6726623; 39 instructions, four calls):
0x6726553  mov rcx,[0x1233E1B0]
0x672655a  mov rax,[rcx]
0x672655d  mov rax,[rax+0x10]
0x6726561  movzx edx,byte ptr [rbp+0x818]
0x6726568  call qword ptr [0xF99FFA0]
0x672656e  nop
0x672656f  mov qword ptr [rbp+0x110],0x6407009
0x672657a  mov eax,[r15+0x638]
0x6726581  sub eax,[r15+0x630]
0x6726588  shr eax,2
0x672658b  dec eax
0x672658d  mov [rbp+0x154],ax
0x6726594  mov rcx,r15
0x6726597  add rcx,0x108
0x672659e  lea rdx,[rbp+0x560]
0x67265a5  call 0x67693F0
0x67265aa  nop
0x67265ab  mov qword ptr [rbp+0x118],0x20000
0x67265b6  mov eax,[r15+0x110]
0x67265bd  sub eax,[r15+0x108]
0x67265c4  shr eax,3
0x67265c7  imul eax,0x6DB7
0x67265cd  dec eax
0x67265cf  mov [rbp+0x1C2],ax
0x67265d6  mov rcx,[0x1233E1B0]
0x67265dd  mov rax,[rcx]
0x67265e0  mov rax,[rax+0x10]
0x67265e4  mov dl,0x4A
0x67265e6  call qword ptr [0xF99FFA0]
0x67265ec  nop
0x67265ed  mov [rbp+0x818],al
0x67265f3  mov rdx,[r15+8]
0x67265f7  cmp rdx,[r15+0x10]
0x67265fb  je 0x6726813
0x6726601  mov r8d,0xC8
0x6726607  mov rcx,rdx
0x672660a  lea rdx,[rbp+0x110]
0x6726611  call 0xEEC6EC0
0x6726616  add qword ptr [r15+8],0xC8
0x672661e  jmp 0x6726823
#endif
