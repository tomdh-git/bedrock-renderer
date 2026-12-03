// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724e51..0x6724f48
// Unit X4.6722cb0.c22 -- chunk 23/207 (RenderChunkFogAlpha draw-builder part 23/207; 0xF7 bytes, 46 instructions, 2 calls).
// Static inline step function; live state in ChunkState_6722cb0_c22 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include <emmintrin.h>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c22.h"

namespace native {
namespace framebuilder {

// 0x6724e51..0x6724f48 : RenderChunkFogAlpha draw-builder, chunk 23/207 (0xF7 bytes, 46 instructions, 2 calls).
// Live-in state at 0x6724e51 (docs/data/native_chunks/6722cb0.tsv line 23): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads [rbp+0x818], [rbp+0x6D8..0x6E8), [rbp+0x6E8], [rbp+0x6EC],
// [rbp+0x6F0..0x700), [rbp+0x700..0x72F), [r15+0x8A8], [r15+0x8A0], [r15+0x758], [r15+0x760]; it writes
// [rbp+0x110], [rbp+0x120], [rbp+0x818], the 0x58-byte record at [rdx] and advances [r15+0x758].
// Calls (verbatim):
//   0x6724e66  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6724ea1  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
// Branches: 0x6724ebc  je 0x6725293 (cursor == end -> chunk 34 exit); 0x6724f43  jmp 0x67252A7 (chunk 35 exit).
//   First instruction of the range: 0x6724e51  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6724f43  jmp 0x67252A7
static inline void sub_6722cb0_chunk_c22(ChunkState_6722cb0_c22& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rdi; (void)rsi;

    // The two dispatches are calls through the CFG guard data slot 0xF99FFA0; the slot holds the
    // vendor boundary thunk sub_eea6040 ("jmp rax") and rax carries the real vtable entry.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x6724e51..0x6724e6c (six instructions): load object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x818], then nop.
    // 0x6724e51  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c22);
    // 0x6724e58  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724e5b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c22);
    // 0x6724e5f  movzx edx,byte ptr [rbp+0x818]
    const uint8_t arg_818 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c22_slot_818);
    // 0x6724e66  call qword ptr [0xF99FFA0]
    const uint8_t ret0 = reinterpret_cast<SlotFn>(rax)(rcx, arg_818);
    (void)ret0;  // only AL is defined; the first result is not stored by the original
    // 0x6724e6c  nop
    // nop has no architectural effect.

    // 0x6724e6d..0x6724e8a (six instructions): qword 1 at [rbp+0x110]; 16-bit interval from
    // ([r15+0x8A8] - [r15+0x8A0]) >> 1 - 1 stored at [rbp+0x120].
    // 0x6724e6d  mov qword ptr [rbp+0x110],1
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c22_slot_110) = kConst_6722cb0_c22_one;
    // 0x6724e78  mov eax,[r15+0x8A8]
    eax = *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c22_8a8);
    // 0x6724e7f  sub eax,[r15+0x8A0]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c22_8a0);
    // 0x6724e86  shr eax,1
    eax >>= 1;
    // 0x6724e88  dec eax
    eax -= 1;
    // 0x6724e8a  mov [rbp+0x120],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c22_slot_120) = static_cast<uint16_t>(eax);

    // 0x6724e91..0x6724ea7 (six instructions): reload object and vtable slot +0x10, replace DL with
    // 0x4A, dispatch, then nop.
    // 0x6724e91  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c22);
    // 0x6724e98  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6724e9b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c22);
    // 0x6724e9f  mov dl,0x4A   (low byte of rdx replaced; high bits are the previous call's rax/rdx residue)
    // 0x6724ea1  call qword ptr [0xF99FFA0]
    const uint8_t ret1 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c22_4A);
    // 0x6724ea7  nop
    // nop has no architectural effect.

    // 0x6724ea8..0x6724ebc (five instructions): store the returned byte at [rbp+0x818], load the
    // destination cursor from [r15+0x758], compare with [r15+0x760], exit when equal.
    // 0x6724ea8  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c22_slot_818) = ret1;
    // 0x6724eae  mov rdx,[r15+0x758]
    rdx = *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c22_758);
    // 0x6724eb5  cmp rdx,[r15+0x760]
    // 0x6724ebc  je 0x6725293
    if (rdx == *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c22_760)) {
        goto chunk_exit_je_6725293;
    }

    // 0x6724ec2..0x6724ed2 (six instructions): rcx = source record at rbp+0x6D8; copy its dword +0x10
    // to [rdx+0x10] and its first 16 bytes to [rdx].
    // 0x6724ec2  lea rcx,[rbp+0x6D8]
    rcx = rbp + kStack_6722cb0_c22_slot_6d8;
    // 0x6724ec9  mov eax,[rcx+0x10]
    eax = *reinterpret_cast<uint32_t*>(rcx + (kStack_6722cb0_c22_slot_6e8 - kStack_6722cb0_c22_slot_6d8));
    // 0x6724ecc  mov [rdx+0x10],eax
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c22_dst_d10) = eax;
    // 0x6724ecf  movups xmm0,[rcx]
    // 0x6724ed2  movups [rdx],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + kRecord_6722cb0_c22_dst_q0),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(rcx)));

    // 0x6724ed5..0x6724f0e (ten instructions): byte +0x14 and four dword (movss) fields +0x18..+0x24.
    // 0x6724ed5  movzx eax,byte ptr [rbp+0x6EC]
    eax = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c22_slot_6ec);
    // 0x6724edc  mov [rdx+0x14],al
    *reinterpret_cast<uint8_t*>(rdx + kRecord_6722cb0_c22_dst_b14) = static_cast<uint8_t>(eax);
    // 0x6724edf  movss xmm0,[rbp+0x6F0]
    // 0x6724ee7  movss [rdx+0x18],xmm0
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c22_dst_f18) =
        *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c22_slot_6f0);
    // 0x6724eec  movss xmm0,[rbp+0x6F4]
    // 0x6724ef4  movss [rdx+0x1C],xmm0
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c22_dst_f1c) =
        *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c22_slot_6f4);
    // 0x6724ef9  movss xmm0,[rbp+0x6F8]
    // 0x6724f01  movss [rdx+0x20],xmm0
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c22_dst_f20) =
        *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c22_slot_6f8);
    // 0x6724f06  movss xmm0,[rbp+0x6FC]
    // 0x6724f0e  movss [rdx+0x24],xmm0
    *reinterpret_cast<uint32_t*>(rdx + kRecord_6722cb0_c22_dst_f24) =
        *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c22_slot_6fc);

    // 0x6724f13..0x6724f37 (seven instructions): three 16-byte runs from [rbp+0x564]+0x19C/0x1AC/0x1BB
    // into [rdx+0x28], [rdx+0x38], [rdx+0x47]; the last store overlaps the previous one at +0x47.
    // 0x6724f13  lea rax,[rbp+0x564]
    rax = rbp + kStack_6722cb0_c22_slot_564;
    // 0x6724f1a  movups xmm0,[rax+0x19C]
    // 0x6724f2f  movups [rdx+0x28],xmm0
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + kRecord_6722cb0_c22_dst_q28),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + kSrc_6722cb0_c22_19c)));
    // 0x6724f21  movups xmm1,[rax+0x1AC]
    // 0x6724f33  movups [rdx+0x38],xmm1
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + kRecord_6722cb0_c22_dst_q38),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + kSrc_6722cb0_c22_1ac)));
    // 0x6724f28  movups xmm2,[rax+0x1BB]
    // 0x6724f37  movups [rdx+0x47],xmm2
    _mm_storeu_si128(reinterpret_cast<__m128i*>(rdx + kRecord_6722cb0_c22_dst_q47),
                     _mm_loadu_si128(reinterpret_cast<const __m128i*>(rax + kSrc_6722cb0_c22_1bb)));

    // 0x6724f3b..0x6724f43 (two instructions): advance the destination cursor by 0x58 and exit.
    // 0x6724f3b  add qword ptr [r15+0x758],0x58
    *reinterpret_cast<uint64_t*>(r15 + kOff_6722cb0_c22_758) += kRecord_6722cb0_c22_size;
    // 0x6724f43  jmp 0x67252A7
    goto chunk_exit_jmp_67252a7;

chunk_exit_je_6725293:
    // 0x6724ebc  je 0x6725293 : cursor == end, no record written; exit to chunk 34.
    // rdx = cursor, rcx = object, rax = second dispatch result (AL), r15/rbp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = static_cast<uintptr_t>(ret1); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
    return;

chunk_exit_jmp_67252a7:
    // 0x6724f43  jmp 0x67252A7 : record written and cursor advanced; exit to chunk 35.
    // rax = rbp+0x564, rcx = rbp+0x6D8, rdx = old cursor, r15/rbp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724e51..0x6724f48; 46 instructions, two calls):
0x6724e51  mov rcx,[0x1233E1B0]
0x6724e58  mov rax,[rcx]
0x6724e5b  mov rax,[rax+0x10]
0x6724e5f  movzx edx,byte ptr [rbp+0x818]
0x6724e66  call qword ptr [0xF99FFA0]
0x6724e6c  nop
0x6724e6d  mov qword ptr [rbp+0x110],1
0x6724e78  mov eax,[r15+0x8A8]
0x6724e7f  sub eax,[r15+0x8A0]
0x6724e86  shr eax,1
0x6724e88  dec eax
0x6724e8a  mov [rbp+0x120],ax
0x6724e91  mov rcx,[0x1233E1B0]
0x6724e98  mov rax,[rcx]
0x6724e9b  mov rax,[rax+0x10]
0x6724e9f  mov dl,0x4A
0x6724ea1  call qword ptr [0xF99FFA0]
0x6724ea7  nop
0x6724ea8  mov [rbp+0x818],al
0x6724eae  mov rdx,[r15+0x758]
0x6724eb5  cmp rdx,[r15+0x760]
0x6724ebc  je 0x6725293
0x6724ec2  lea rcx,[rbp+0x6D8]
0x6724ec9  mov eax,[rcx+0x10]
0x6724ecc  mov [rdx+0x10],eax
0x6724ecf  movups xmm0,[rcx]
0x6724ed2  movups [rdx],xmm0
0x6724ed5  movzx eax,byte ptr [rbp+0x6EC]
0x6724edc  mov [rdx+0x14],al
0x6724edf  movss xmm0,[rbp+0x6F0]
0x6724ee7  movss [rdx+0x18],xmm0
0x6724eec  movss xmm0,[rbp+0x6F4]
0x6724ef4  movss [rdx+0x1C],xmm0
0x6724ef9  movss xmm0,[rbp+0x6F8]
0x6724f01  movss [rdx+0x20],xmm0
0x6724f06  movss xmm0,[rbp+0x6FC]
0x6724f0e  movss [rdx+0x24],xmm0
0x6724f13  lea rax,[rbp+0x564]
0x6724f1a  movups xmm0,[rax+0x19C]
0x6724f21  movups xmm1,[rax+0x1AC]
0x6724f28  movups xmm2,[rax+0x1BB]
0x6724f2f  movups [rdx+0x28],xmm0
0x6724f33  movups [rdx+0x38],xmm1
0x6724f37  movups [rdx+0x47],xmm2
0x6724f3b  add qword ptr [r15+0x758],0x58
0x6724f43  jmp 0x67252A7
#endif
