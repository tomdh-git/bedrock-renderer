// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672911b..0x67291b5
// Unit X4.6722cb0.c154 -- chunk 155/207 (RenderChunkFogAlpha draw-builder part 155/207; 0x9a bytes, 30 instructions, 3 call sites).
// Static inline step function; live state in ChunkState_6722cb0_c154 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c154.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native {
namespace framebuilder {

// 0x672911b..0x67291b5 : RenderChunkFogAlpha draw-builder, chunk 155/207 (0x9a bytes, 30 instructions).
// Live-in state at 0x672911b (docs/data/native_chunks/6722cb0.tsv line 155): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x672911b  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (interface object)
//   0x6729122  mov rax,[rcx]                     rax = object vtable
//   0x6729125  mov rax,[rax+0x10]                rax = vtable slot 2 target (CFG dispatch argument)
//   0x6729129  movzx edx,byte ptr [rbp+0x827]    rdx = zero-extended u8 [rbp+0x827] (event argument)
//   0x6729130  call qword ptr [0xF99FFA0]        target(rcx, rdx) through 0xeea6040 (`jmp rax`)
//   0x6729136  nop                               no architectural effect
//   0x6729137  mov rax,0x202207009               rax = 0x202207009 (element header constant)
//   0x6729141  mov [rbp+0x2A0],rax               u64 [rbp+0x2A0] = 0x202207009
//   0x6729148  mov eax,[r14+0x590]               eax = u32 [r14+0x590]
//   0x672914f  sub eax,[r14+0x588]               eax -= u32 [r14+0x588]
//   0x6729156  shr eax,4                         eax >>>= 4 (logical)
//   0x6729159  imul eax,0xFFFFAAAB               eax = low32(eax * 0xFFFFAAAB)
//   0x672915f  dec eax                           eax -= 1
//   0x6729161  mov [rbp+0x2F2],ax                u16 [rbp+0x2F2] = ax
//   0x6729168  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (reload after the call)
//   0x672916f  mov rax,[rcx]                     rax = object vtable
//   0x6729172  mov rax,[rax+0x10]                rax = vtable slot 2 target
//   0x6729176  mov dl,0x4A                       low byte of rdx = 0x4A
//   0x6729178  call qword ptr [0xF99FFA0]        target(rcx, dl) through 0xeea6040 (`jmp rax`)
//   0x672917e  nop                               no architectural effect
//   0x672917f  mov [rbp+0x827],al                u8 [rbp+0x827] = al (result byte)
//   0x6729185  mov rdx,[r14+8]                   rdx = u64 [r14+8] (destination cursor)
//   0x6729189  cmp rdx,[r14+0x10]                compare cursor with [r14+0x10]
//   0x672918d  je 0x6729257                      equal -> leave the chunk at 0x6729257 (no append)
//   0x6729193  mov r8d,0xC8                      r8 = 0xC8 (element size)
//   0x6729199  mov rcx,rdx                       rcx = destination cursor
//   0x672919c  lea rdx,[rbp+0x2A0]               rdx = address of the local element image
//   0x67291a3  call 0xEEC6EC0                    memcpy(dst, src, 0xC8) (lift callee sub_eec6ec0)
//   0x67291a8  add qword ptr [r14+8],0xC8        destination cursor += 0xC8
//   0x67291b0  jmp 0x6729267                     unconditional transfer to 0x6729267
//   First instruction of the range: 0x672911b  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67291b0  jmp 0x6729267
static inline void sub_6722cb0_chunk_c154(ChunkState_6722cb0_c154& s) {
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

    // 0x672911b..0x6729136 (six instructions: load object, load vtable entry +0x10, load byte flag, dispatch, nop)
    // 0x672911b  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c154);
    // 0x6729122  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6729125  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c154);
    // 0x6729129  movzx edx,byte ptr [rbp+0x827]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c154_slot_827);
    rdx = static_cast<uintptr_t>(flag_in);
    // 0x6729130  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_dispatch_fn>(rax);
        (void)dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x6729130  call qword ptr [0xF99FFA0]  (result dead)
    }
    // 0x6729136  nop  (no architectural effect)

    // 0x6729137..0x6729161 (eight instructions: element header constant and 16-bit interval computation)
    // 0x6729137  mov rax,0x202207009
    rax = kConst_6722cb0_c154_2a0;
    // 0x6729141  mov [rbp+0x2A0],rax
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c154_slot_2a0) = rax;
    // 0x6729148  mov eax,[r14+0x590]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c154_590);
    // 0x672914f  sub eax,[r14+0x588]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c154_588);
    // 0x6729156  shr eax,4
    eax >>= 4;
    // 0x6729159  imul eax,0xFFFFAAAB
    eax *= kMul_6722cb0_c154;
    // 0x672915f  dec eax
    eax -= 1;
    // 0x6729161  mov [rbp+0x2F2],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c154_slot_2f2) = static_cast<uint16_t>(eax);

    // 0x6729168..0x672917f (eight instructions: reload object, load vtable entry +0x10, dispatch with 0x4A, store AL)
    // 0x6729168  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c154);
    // 0x672916f  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6729172  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c154);
    // 0x6729176  mov dl,0x4A
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | kByte_6722cb0_c154;
    // 0x6729178  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_dispatch_fn>(rax);
        rax = static_cast<uintptr_t>(dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)));
    }
    // 0x672917e  nop  (no architectural effect)
    // 0x672917f  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c154_slot_827) = static_cast<uint8_t>(rax);

    // 0x6729185..0x672918d (three instructions: load the destination cursor and compare with the end)
    // 0x6729185  mov rdx,[r14+8]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c154_08);
    // 0x6729189  cmp rdx,[r14+0x10]
    // 0x672918d  je 0x6729257
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c154_10)) {
        // Taken: continue at 0x6729257 (chunk 158); the append block below is not executed.
        goto chunk_exit_je_6729257;
    }

    // 0x6729193..0x67291b0 (fall-through append; 0x67291a8 advances the cursor, 0x67291b0 exits at 0x6729267)
    {
        // 0x6729193  mov r8d,0xC8
        uintptr_t r8 = kElementSize_6722cb0_c154;
        // 0x6729199  mov rcx,rdx
        rcx = rdx;
        // 0x672919c  lea rdx,[rbp+0x2A0]
        rdx = rbp + kStack_6722cb0_c154_slot_2a0;
        // 0x67291a3  call 0xEEC6EC0
        rax = reinterpret_cast<uintptr_t>(native::helpers::sub_eec6ec0(
            reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8)));
        // 0x67291a8  add qword ptr [r14+8],0xC8
        *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c154_08) += kElementSize_6722cb0_c154;
    }

chunk_exit_je_6729257:
chunk_exit_jmp_6729267:
    // 0x67291b0  jmp 0x6729267
    // Both paths leave this chunk (0x6729257 -> chunk 158; 0x6729267 -> chunk 159); the successor chunks continue.

    // State out: rax = result byte of the second dispatch call (taken path) or the memcpy return (append path);
    // rcx = destination cursor (append path) or object pointer (taken path); rdx = cursor (taken path) or the
    // address of the local element image (append path); rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672911b..0x67291b5; 30 instructions, 3 call sites):
0x672911b  mov rcx,[0x1233E1B0]
0x6729122  mov rax,[rcx]
0x6729125  mov rax,[rax+0x10]
0x6729129  movzx edx,byte ptr [rbp+0x827]
0x6729130  call qword ptr [0xF99FFA0]
0x6729136  nop
0x6729137  mov rax,0x202207009
0x6729141  mov [rbp+0x2A0],rax
0x6729148  mov eax,[r14+0x590]
0x672914f  sub eax,[r14+0x588]
0x6729156  shr eax,4
0x6729159  imul eax,0xFFFFAAAB
0x672915f  dec eax
0x6729161  mov [rbp+0x2F2],ax
0x6729168  mov rcx,[0x1233E1B0]
0x672916f  mov rax,[rcx]
0x6729172  mov rax,[rax+0x10]
0x6729176  mov dl,0x4A
0x6729178  call qword ptr [0xF99FFA0]
0x672917e  nop
0x672917f  mov [rbp+0x827],al
0x6729185  mov rdx,[r14+8]
0x6729189  cmp rdx,[r14+0x10]
0x672918d  je 0x6729257
0x6729193  mov r8d,0xC8
0x6729199  mov rcx,rdx
0x672919c  lea rdx,[rbp+0x2A0]
0x67291a3  call 0xEEC6EC0
0x67291a8  add qword ptr [r14+8],0xC8
0x67291b0  jmp 0x6729267
#endif
