// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x67253c0..0x6725512
// Unit X4.6722cb0.c38 -- chunk 39/207 (RenderChunkFogAlpha draw-builder part 39/207; 0x152 bytes, ~55 instructions, 7 calls).
// Static inline step function; live state in ChunkState_6722cb0_c38 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c38.h"

namespace native {
namespace framebuilder {

// 0x67253c0..0x6725512 : RenderChunkFogAlpha draw-builder, chunk 39/207 (0x152 bytes, ~55 instructions, 7 calls).
// Live-in state at 0x67253c0 (docs/data/native_chunks/6722cb0.tsv line 39): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads [rbp+0x818], [rbp+0x568], [rbp+0x570], [rbp+0x5E8],
// [r14+0x858], [r14+0x860], [r14+0x648], [r14+0x650], [r14+0x780], [r14+0x788], [r14+0x770], [r14+0x778];
// it writes [rbp+0x110], [rbp+0x126], [rbp+0x818] (three times), [rbp+0x152], [rbp+0x138], [rdi], [rdi+8], [rdi+0x80],
// [rbp+0x5E8]=0, [r14+0x770]+=0x88.
// Calls (verbatim):
//   0x67253d5  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x672540e  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725428  call 0x675FB30               -> lift-set callee ::native::helpers::sub_675fb30 (rcx=r14+0x648, rdx=rbp+0x648)
//   0x6725443  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725478  call 0x675F3B0               -> lift-set callee ::native::helpers::sub_675f3b0 (rcx=r14+0x780, rdx=rbp+0x5F0)
//   0x67254ae  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x67254e3  call 0xE869FF0               -> call 0xE869FF0 (not in lift set or boundary table); memcpy-like (rcx=rdi+8, rdx=rbp+0x570)
// Branches:
//   0x67254c8  je 0x6725BED  (cursor == end -> chunk 50 exit)
//   0x672550d  jmp 0x6725C04 (record written -> chunk 51 exit)
//   Fallthrough to 0x6725512 (chunk 40 entry)
//   First instruction of the range: 0x67253c0  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6725512  lea rcx,[r14+0x858]
static inline void sub_6722cb0_chunk_c38(ChunkState_6722cb0_c38& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rdx = 0;  // rdx is not live-in per TSV; overwritten before first use
    uintptr_t rsi = s.rsi;
    uint32_t eax = 0;
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rsi;

    // The CFG dispatches are calls through the data slot 0xF99FFA0; the slot holds the
    // vendor boundary thunk sub_eea6040 ("jmp rax") and rax carries the real vtable entry.
    using SlotFn = uint8_t (*)(uintptr_t self, uint32_t value);

    // 0x67253c0..0x67253db (six instructions): load object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x818], then nop.
    // 0x67253c0  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c38);
    // 0x67253c7  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67253ca  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c38);
    // 0x67253ce  movzx edx,byte ptr [rbp+0x818]
    const uint8_t arg_818_0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c38_slot_818);
    // 0x67253d5  call qword ptr [0xF99FFA0]
    const uint8_t ret0 = reinterpret_cast<SlotFn>(rax)(rcx, arg_818_0);
    (void)ret0;  // only AL is defined; the first result is not stored by the original
    // 0x67253db  nop
    // nop has no architectural effect.

    // 0x67253dc..0x67253f7 (six instructions): qword 0x4009 at [rbp+0x110]; 16-bit interval from
    // (~[r14+0x858] + [r14+0x860]) stored at [rbp+0x126].
    // 0x67253dc  mov qword ptr [rbp+0x110],0x4009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c38_slot_110) = kConst_6722cb0_c38_4009;
    // 0x67253e7  mov eax,[r14+0x858]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c38_858);
    // 0x67253ee  not eax
    eax = ~eax;
    // 0x67253f0  add eax,[r14+0x860]
    eax += *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c38_860);
    // 0x67253f7  mov [rbp+0x126],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c38_slot_126) = static_cast<uint16_t>(eax);

    // 0x67253fe..0x6725414 (six instructions): reload object and vtable slot +0x10, replace DL with
    // 0x4A, dispatch, then store AL to [rbp+0x818].
    // 0x67253fe  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c38);
    // 0x6725405  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725408  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c38);
    // 0x672540c  mov dl,0x4A   (low byte of rdx replaced; high bits are the previous call's rax/rdx residue)
    // 0x672540e  call qword ptr [0xF99FFA0]
    const uint8_t ret1 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c38_4A);
    // 0x6725414  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c38_slot_818) = ret1;

    // 0x672541a..0x672542d (four instructions): set up and call lift-set helper sub_675fb30.
    // 0x672541a  lea rcx,[r14+0x648]
    rcx = r14 + kOff_6722cb0_c38_648;
    // 0x6725421  lea rdx,[rbp+0x648]
    rdx = rbp + 0x648;
    // 0x6725428  call 0x675FB30
    ::native::helpers::sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x672542d  nop
    // nop has no architectural effect.

    // 0x672542e..0x6725449 (six instructions): reload object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x818] (just stored), then nop.
    // 0x672542e  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c38);
    // 0x6725435  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725438  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c38);
    // 0x672543c  movzx edx,byte ptr [rbp+0x818]
    const uint8_t arg_818_1 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c38_slot_818);
    // 0x6725443  call qword ptr [0xF99FFA0]
    const uint8_t ret2 = reinterpret_cast<SlotFn>(rax)(rcx, arg_818_1);
    // 0x6725449  nop
    // nop has no architectural effect.

    // 0x672544a..0x6725463 (six instructions): 16-bit interval from
    // ([r14+0x650] - [r14+0x648]) >> 3 * 0xFFFF8E39 - 1 stored at [rbp+0x152].
    // 0x672544a  mov eax,[r14+0x650]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c38_650);
    // 0x6725451  sub eax,[r14+0x648]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c38_648);
    // 0x6725458  shr eax,3
    eax >>= 3;
    // 0x672545b  imul eax,0xFFFF8E39
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kImm_6722cb0_c38_8E39));
    // 0x6725461  dec eax
    eax -= 1;
    // 0x6725463  mov [rbp+0x152],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c38_slot_152) = static_cast<uint16_t>(eax);

    // 0x672546a..0x672547d (four instructions): set up and call lift-set helper sub_675f3b0.
    // 0x672546a  lea rcx,[r14+0x780]
    rcx = r14 + kOff_6722cb0_c38_780;
    // 0x6725471  lea rdx,[rbp+0x5F0]
    rdx = rbp + 0x5F0;
    // 0x6725478  call 0x675F3B0
    ::native::helpers::sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x672547d  nop
    // nop has no architectural effect.

    // 0x672547e..0x6725497 (six instructions): 16-bit interval from
    // ([r14+0x788] - [r14+0x780]) >> 3 * 0xFFFF8BA3 - 1 stored at [rbp+0x138].
    // 0x672547e  mov eax,[r14+0x788]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c38_788);
    // 0x6725485  sub eax,[r14+0x780]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c38_780);
    // 0x672548c  shr eax,3
    eax >>= 3;
    // 0x672548f  imul eax,0xFFFF8BA3
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kImm_6722cb0_c38_8BA3));
    // 0x6725495  dec eax
    eax -= 1;
    // 0x6725497  mov [rbp+0x138],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c38_slot_138) = static_cast<uint16_t>(eax);

    // 0x672549e..0x67254b4 (six instructions): reload object and vtable slot +0x10, replace DL with
    // 0x4A, dispatch, then store AL to [rbp+0x818].
    // 0x672549e  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c38);
    // 0x67254a5  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67254a8  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c38);
    // 0x67254ac  mov dl,0x4A
    // 0x67254ae  call qword ptr [0xF99FFA0]
    const uint8_t ret3 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c38_4A);
    // 0x67254b4  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c38_slot_818) = ret3;

    // 0x67254ba..0x67254c8 (four instructions): load destination cursor from [r14+0x770], compare with
    // end at [r14+0x778], exit if equal.
    // 0x67254ba  mov rdi,[r14+0x770]
    rdi = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c38_770);
    // 0x67254c1  cmp rdi,[r14+0x778]
    // 0x67254c8  je 0x6725BED
    if (rdi == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c38_778)) {
        // Branch taken: cursor == end, no record written; exit to chunk 50 (0x6725BED).
        // rdi = cursor, r14/rbp unchanged, rax = third dispatch result (AL in low byte).
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = static_cast<uintptr_t>(ret3); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
        s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x67254ce..0x67254f7 (seven instructions): write record to [rdi] from frame slots:
    // [rbp+0x568] -> [rdi], [rbp+0x570] -> [rdi+8] via call to 0xE869FF0, [rbp+0x5E8] -> [rdi+0x80] then zero [rbp+0x5E8].
    // 0x67254ce  mov rax,[rbp+0x568]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c38_slot_568);
    // 0x67254d5  mov [rdi],rax
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x67254d8  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x67254dc  lea rdx,[rbp+0x570]
    rdx = rbp + kStack_6722cb0_c38_slot_570;
    // 0x67254e3  call 0xE869FF0
    reinterpret_cast<void (*)(void*, void*)>(0xE869FF0)(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67254e8  nop
    // nop has no architectural effect.
    // 0x67254e9  mov rax,[rbp+0x5E8]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c38_slot_5E8);
    // 0x67254f0  mov [rdi+0x80],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x67254f7  mov qword ptr [rbp+0x5E8],0
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c38_slot_5E8) = 0;

    // 0x6725502..0x672550d (two instructions): advance the destination cursor by 0x88 and exit.
    // 0x6725502  add qword ptr [r14+0x770],0x88
    *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c38_770) += kAdd_6722cb0_c38_88;
    // 0x672550d  jmp 0x6725C04
    // Branch taken: record written and cursor advanced; exit to chunk 51 (0x6725C04).
    // rax = frame value from [rbp+0x5E8], rcx = rdi+8, rdx = rbp+0x570, rdi = old cursor, r14/rbp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rsi = rsi;
    return;

    // Fallthrough path (not taken in this chunk; the jmp at 0x672550d is unconditional).
    // The next instruction at 0x6725512 belongs to chunk 40.
    // 0x6725512  lea rcx,[r14+0x858]
    // 0x6725519  call 0x6760E60
    // This chunk ends at 0x6725512; the lea is the first instruction of chunk 40.
    // If control ever fell through, the state would be:
    // rcx = r14 + 0x858, other registers as above.
    // s.rcx = r14 + 0x858; return; // not reachable
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67253c0..0x6725512; ~55 instructions, 7 calls):
0x67253c0  mov rcx,[0x1233E1B0]
0x67253c7  mov rax,[rcx]
0x67253ca  mov rax,[rax+0x10]
0x67253ce  movzx edx,byte ptr [rbp+0x818]
0x67253d5  call qword ptr [0xF99FFA0]
0x67253db  nop
0x67253dc  mov qword ptr [rbp+0x110],0x4009
0x67253e7  mov eax,[r14+0x858]
0x67253ee  not eax
0x67253f0  add eax,[r14+0x860]
0x67253f7  mov [rbp+0x126],ax
0x67253fe  mov rcx,[0x1233E1B0]
0x6725405  mov rax,[rcx]
0x6725408  mov rax,[rax+0x10]
0x672540c  mov dl,0x4A
0x672540e  call qword ptr [0xF99FFA0]
0x6725414  mov [rbp+0x818],al
0x672541a  lea rcx,[r14+0x648]
0x6725421  lea rdx,[rbp+0x648]
0x6725428  call 0x675FB30
0x672542d  nop
0x672542e  mov rcx,[0x1233E1B0]
0x6725435  mov rax,[rcx]
0x6725438  mov rax,[rax+0x10]
0x672543c  movzx edx,byte ptr [rbp+0x818]
0x6725443  call qword ptr [0xF99FFA0]
0x6725449  nop
0x672544a  mov eax,[r14+0x650]
0x6725451  sub eax,[r14+0x648]
0x6725458  shr eax,3
0x672545b  imul eax,0xFFFF8E39
0x6725461  dec eax
0x6725463  mov [rbp+0x152],ax
0x672546a  lea rcx,[r14+0x780]
0x6725471  lea rdx,[rbp+0x5F0]
0x6725478  call 0x675F3B0
0x672547d  nop
0x672547e  mov eax,[r14+0x788]
0x6725485  sub eax,[r14+0x780]
0x672548c  shr eax,3
0x672548f  imul eax,0xFFFF8BA3
0x6725495  dec eax
0x6725497  mov [rbp+0x138],ax
0x672549e  mov rcx,[0x1233E1B0]
0x67254a5  mov rax,[rcx]
0x67254a8  mov rax,[rax+0x10]
0x67254ac  mov dl,0x4A
0x67254ae  call qword ptr [0xF99FFA0]
0x67254b4  mov [rbp+0x818],al
0x67254ba  mov rdi,[r14+0x770]
0x67254c1  cmp rdi,[r14+0x778]
0x67254c8  je 0x6725BED
0x67254ce  mov rax,[rbp+0x568]
0x67254d5  mov [rdi],rax
0x67254d8  lea rcx,[rdi+8]
0x67254dc  lea rdx,[rbp+0x570]
0x67254e3  call 0xE869FF0
0x67254e8  nop
0x67254e9  mov rax,[rbp+0x5E8]
0x67254f0  mov [rdi+0x80],rax
0x67254f7  mov qword ptr [rbp+0x5E8],0
0x6725502  add qword ptr [r14+0x770],0x88
0x672550d  jmp 0x6725C04
0x6725512  lea rcx,[r14+0x858]
#endif
