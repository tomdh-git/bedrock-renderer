// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67289cb..0x6728ac2
// Unit X4.6722cb0.c136 -- chunk 137/207 (RenderChunkFogAlpha draw-builder part 137/207; 0xF7 bytes, 46 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c136 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include <emmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c136.h"

namespace native {
namespace framebuilder {

// 0x67289cb..0x6728ac2 : RenderChunkFogAlpha draw-builder, chunk 137/207 (0xF7 bytes, 46 instructions, 2 calls).
// Live-in state at 0x67289cb (docs/data/native_chunks/6722cb0.tsv line 137): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads [rbp+0x827], [rbp+0x6D0..0x6E0), [rbp+0x6E0], [rbp+0x6E4],
// [rbp+0x6E8..0x6F8), [rbp+0x564..0x727), [r14+0x8A8], [r14+0x8A0], [r14+0x758], [r14+0x760]; it writes
// [rbp+0x2A0], [rbp+0x2B0], [rbp+0x827], the 0x58-byte record at [rdx] and advances [r14+0x758].
// Calls (verbatim):
//   0x67289e0  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6728a1b  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
// Branches: 0x6728a36  je 0x6728B52 (cursor == end -> chunk 140 exit); 0x6728abd  jmp 0x6728B66 (chunk 139 exit).
//   First instruction of the range: 0x67289cb  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6728abd  jmp 0x6728B66
static inline void sub_6722cb0_chunk_c136(ChunkState_6722cb0_c136& s) {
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

    // The two dispatches are calls through the CFG guard data slot 0xF99FFA0; the slot holds the
    // vendor boundary thunk sub_eea6040 ("jmp rax") and rax carries the real vtable entry.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x67289cb..0x67289e6 (six instructions): load object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x827], then nop.
    // 0x67289cb  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c136);
    // 0x67289d2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67289d5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c136);
    // 0x67289d9  movzx edx,byte ptr [rbp+0x827]
    const uint8_t arg_827 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c136_slot_827);
    // 0x67289e0  call qword ptr [0xF99FFA0]
    const uint8_t ret0 = reinterpret_cast<SlotFn>(rax)(rcx, arg_827);
    (void)ret0;  // only AL is defined; the first result is not stored by the original
    // 0x67289e6  nop
    // nop has no architectural effect.

    // 0x67289e7..0x6728a04 (seven instructions): qword 1 at [rbp+0x2A0]; 16-bit interval from
    // ([r14+0x8A8] - [r14+0x8A0]) >> 1 - 1 stored at [rbp+0x2B0].
    // 0x67289e7  mov qword ptr [rbp+0x2A0],1
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c136_slot_2A0) = kConst_6722cb0_c136_one;
    // 0x67289f2  mov eax,[r14+0x8A8]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c136_8A8);
    // 0x67289f9  sub eax,[r14+0x8A0]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c136_8A0);
    // 0x6728a00  shr eax,1
    eax >>= 1;
    // 0x6728a02  dec eax
    eax -= 1;
    // 0x6728a04  mov [rbp+0x2B0],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c136_slot_2B0) = static_cast<uint16_t>(eax);

    // 0x6728a0b..0x6728a21 (seven instructions): reload object and vtable slot +0x10, replace DL with
    // 0x4A, dispatch, then nop.
    // 0x6728a0b  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c136);
    // 0x6728a12  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728a15  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c136);
    // 0x6728a19  mov dl,0x4A   (low byte of rdx replaced; high bits are the previous call's rax/rdx residue)
    // 0x6728a1b  call qword ptr [0xF99FFA0]
    const uint8_t ret1 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c136_4A);
    // 0x6728a21  nop
    // nop has no architectural effect.

    // 0x6728a22..0x6728a36 (five instructions): store the returned byte at [rbp+0x827], load the
    // destination cursor from [r14+0x758], compare with [r14+0x760], exit when equal.
    // 0x6728a22  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c136_slot_827) = ret1;
    // 0x6728a28  mov rdx,[r14+0x758]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c136_758);
    // 0x6728a2f  cmp rdx,[r14+0x760]
    // 0x6728a36  je 0x6728B52
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c136_760)) {
        goto chunk_exit_je_6728b52;
    }

    // 0x6728a3c..0x6728a4c (six instructions): rcx = source record at rbp+0x6D0; copy its dword +0x10
    // to [rdx+0x10] and its first 16 bytes to [rdx].
    // 0x6728a3c  lea rcx,[rbp+0x6D0]
    rcx = rbp + kStack_6722cb0_c136_slot_6D0;
    // 0x6728a43  mov eax,[rcx+0x10]
    eax = *reinterpret_cast<uint32_t*>(rcx + (kStack_6722cb0_c136_slot_6E0 - kStack_6722cb0_c136_slot_6D0));
    // 0x6728a46  mov [rdx+0x10],eax
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c136_dst_d10) = eax;
    // 0x6728a49  movups xmm0,[rcx]
    // 0x6728a4c  movups [rdx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + kRecord_6722cb0_c136_dst_q0),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx)));

    // 0x6728a4f..0x6728a88 (ten instructions): byte +0x14 and four dword (movss) fields +0x18..+0x24.
    // 0x6728a4f  movzx eax,byte ptr [rbp+0x6E4]
    eax = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c136_slot_6E4);
    // 0x6728a56  mov [rdx+0x14],al
    *reinterpret_cast<uint8_t*>(rdx + kRecord_6722cb0_c136_dst_b14) = static_cast<uint8_t>(eax);
    // 0x6728a59  movss xmm0,[rbp+0x6E8]
    // 0x6728a61  movss [rdx+0x18],xmm0
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c136_dst_f18) =
        *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c136_slot_6E8);
    // 0x6728a66  movss xmm0,[rbp+0x6EC]
    // 0x6728a6e  movss [rdx+0x1C],xmm0
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c136_dst_f1c) =
        *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c136_slot_6EC);
    // 0x6728a73  movss xmm0,[rbp+0x6F0]
    // 0x6728a7b  movss [rdx+0x20],xmm0
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c136_dst_f20) =
        *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c136_slot_6F0);
    // 0x6728a80  movss xmm0,[rbp+0x6F4]
    // 0x6728a88  movss [rdx+0x24],xmm0
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c136_dst_f24) =
        *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c136_slot_6F4);

    // 0x6728a8d..0x6728ab1 (seven instructions): three 16-byte runs from [rbp+0x564]+0x194/0x1A4/0x1B3
    // into [rdx+0x28], [rdx+0x38], [rdx+0x47]; the last store overlaps the previous one at +0x47.
    // 0x6728a8d  lea rax,[rbp+0x564]
    rax = rbp + kStack_6722cb0_c136_slot_564;
    // 0x6728a94  movups xmm0,[rax+0x194]
    // 0x6728aa9  movups [rdx+0x28],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + kRecord_6722cb0_c136_dst_q28),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + kSrc_6722cb0_c136_194)));
    // 0x6728a9b  movups xmm1,[rax+0x1A4]
    // 0x6728aad  movups [rdx+0x38],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + kRecord_6722cb0_c136_dst_q38),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + kSrc_6722cb0_c136_1A4)));
    // 0x6728aa2  movups xmm2,[rax+0x1B3]
    // 0x6728ab1  movups [rdx+0x47],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + kRecord_6722cb0_c136_dst_q47),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + kSrc_6722cb0_c136_1B3)));

    // 0x6728ab5..0x6728abd (two instructions): advance the destination cursor by 0x58 and exit.
    // 0x6728ab5  add qword ptr [r14+0x758],0x58
    *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c136_758) += kRecord_6722cb0_c136_size;
    // 0x6728abd  jmp 0x6728B66
    goto chunk_exit_jmp_6728b66;

chunk_exit_je_6728b52:
    // 0x6728a36  je 0x6728B52 : cursor == end, no record written; exit to chunk 140.
    // rdx = cursor, rcx = object, rax = second dispatch result (AL), r14/rbp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret1); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
    return;

chunk_exit_jmp_6728b66:
    // 0x6728abd  jmp 0x6728B66 : record written and cursor advanced; exit to chunk 139.
    // rax = rbp+0x564, rcx = rbp+0x6D0, rdx = old cursor, r14/rbp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67289cb..0x6728ac2; 46 instructions, two calls):
0x67289cb  mov rcx,[0x1233E1B0]
0x67289d2  mov rax,[rcx]
0x67289d5  mov rax,[rax+0x10]
0x67289d9  movzx edx,byte ptr [rbp+0x827]
0x67289e0  call qword ptr [0xF99FFA0]
0x67289e6  nop
0x67289e7  mov qword ptr [rbp+0x2A0],1
0x67289f2  mov eax,[r14+0x8A8]
0x67289f9  sub eax,[r14+0x8A0]
0x6728a00  shr eax,1
0x6728a02  dec eax
0x6728a04  mov [rbp+0x2B0],ax
0x6728a0b  mov rcx,[0x1233E1B0]
0x6728a12  mov rax,[rcx]
0x6728a15  mov rax,[rax+0x10]
0x6728a19  mov dl,0x4A
0x6728a1b  call qword ptr [0xF99FFA0]
0x6728a21  nop
0x6728a22  mov [rbp+0x827],al
0x6728a28  mov rdx,[r14+0x758]
0x6728a2f  cmp rdx,[r14+0x760]
0x6728a36  je 0x6728B52
0x6728a3c  lea rcx,[rbp+0x6D0]
0x6728a43  mov eax,[rcx+0x10]
0x6728a46  mov [rdx+0x10],eax
0x6728a49  movups xmm0,[rcx]
0x6728a4c  movups [rdx],xmm0
0x6728a4f  movzx eax,byte ptr [rbp+0x6E4]
0x6728a56  mov [rdx+0x14],al
0x6728a59  movss xmm0,[rbp+0x6E8]
0x6728a61  movss [rdx+0x18],xmm0
0x6728a66  movss xmm0,[rbp+0x6EC]
0x6728a6e  movss [rdx+0x1C],xmm0
0x6728a73  movss xmm0,[rbp+0x6F0]
0x6728a7b  movss [rdx+0x20],xmm0
0x6728a80  movss xmm0,[rbp+0x6F4]
0x6728a88  movss [rdx+0x24],xmm0
0x6728a8d  lea rax,[rbp+0x564]
0x6728a94  movups xmm0,[rax+0x194]
0x6728a9b  movups xmm1,[rax+0x1A4]
0x6728aa2  movups xmm2,[rax+0x1B3]
0x6728aa9  movups [rdx+0x28],xmm0
0x6728aad  movups [rdx+0x38],xmm1
0x6728ab1  movups [rdx+0x47],xmm2
0x6728ab5  add qword ptr [r14+0x758],0x58
0x6728abd  jmp 0x6728B66
#endif
