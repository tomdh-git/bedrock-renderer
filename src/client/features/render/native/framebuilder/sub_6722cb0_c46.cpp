// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x672593c..0x6725a8e
// Unit X4.6722cb0.c46 -- chunk 47/207 (RenderChunkFogAlpha draw-builder part 47/207; 0x152 bytes, ~70 instructions, 7 calls).
// Static inline step function; live state in ChunkState_6722cb0_c46 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c46.h"

namespace native {
namespace framebuilder {

// 0x672593c..0x6725a8e : RenderChunkFogAlpha draw-builder, chunk 47/207 (0x152 bytes, ~70 instructions, 7 calls).
// Live-in state at 0x672593c (docs/data/native_chunks/6722cb0.tsv line 47): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads [rbp+0x818], [r15+0x858], [r15+0x860], [rbp+0x688],
// [r15+0x648], [r15+0x650], [rbp+0x630], [r15+0x780], [r15+0x788], [r15+0x770], [r15+0x778],
// [rbp+0x5A8], [rbp+0x5B0], [rbp+0x628];
// it writes [rbp+0x110], [rbp+0x126], [rbp+0x818] (three times), [rbp+0x152], [rbp+0x138], [rdi], [rdi+8] (via call),
// [rdi+0x80], [rbp+0x628]=0, [r15+0x770]+=0x88.
// Calls (verbatim):
//   0x6725951  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x672598a  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x67259a4  call 0x675FB30               -> lift-set callee ::native::helpers::sub_675fb30 (rcx=r15+0x648, rdx=rbp+0x688)
//   0x67259bf  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x67259f4  call 0x675F3B0               -> lift-set callee ::native::helpers::sub_675f3b0 (rcx=r15+0x780, rdx=rbp+0x630)
//   0x6725a2a  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725a5f  call 0xE869FF0               -> lift-set callee ::native::framebuilder::sub_e869ff0 (rcx=rdi+8, rdx=rbp+0x5B0)
// Branches:
//   0x6725a44  je 0x6725E8E  (cursor == end -> chunk 50 exit)
//   0x6725a89  jmp 0x6725EA5 (record written -> chunk 51 exit)
//   Fallthrough to 0x6725a8e (chunk 48 entry)
//   First instruction of the range: 0x672593c  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6725a8e  lea rcx,[r15+0x858]
static inline void sub_6722cb0_chunk_c46(ChunkState_6722cb0_c46& s) {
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
    (void)r12; (void)r13; (void)r14; (void)rbx; (void)rsi;

    // The CFG dispatches are calls through the data slot 0xF99FFA0; the slot holds the
    // vendor boundary thunk sub_eea6040 ("jmp rax") and rax carries the real vtable entry.
    using SlotFn = uint8_t (*)(uintptr_t self, uint32_t value);

    // 0x672593c..0x6725957 (six instructions): load object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x818], then nop.
    // 0x672593c  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c46);
    // 0x6725943  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725946  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c46);
    // 0x672594a  movzx edx,byte ptr [rbp+0x818]
    const uint8_t arg_818_0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c46_slot_818);
    // 0x6725951  call qword ptr [0xF99FFA0]
    const uint8_t ret0 = reinterpret_cast<SlotFn>(rax)(rcx, arg_818_0);
    (void)ret0;  // only AL is defined; the first result is not stored by the original
    // 0x6725957  nop
    // nop has no architectural effect.

    // 0x6725958..0x6725973 (six instructions): qword 0x4009 at [rbp+0x110]; 16-bit interval from
    // (~[r15+0x858] + [r15+0x860]) stored at [rbp+0x126].
    // 0x6725958  mov qword ptr [rbp+0x110],0x4009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c46_slot_110) = kConst_6722cb0_c46_4009;
    // 0x6725963  mov eax,[r15+0x858]
    eax = *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c46_858);
    // 0x672596a  not eax
    eax = ~eax;
    // 0x672596c  add eax,[r15+0x860]
    eax += *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c46_860);
    // 0x6725973  mov [rbp+0x126],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c46_slot_126) = static_cast<uint16_t>(eax);

    // 0x672597a..0x6725990 (six instructions): reload object and vtable slot +0x10, replace DL with
    // 0x4A, dispatch, then store AL to [rbp+0x818].
    // 0x672597a  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c46);
    // 0x6725981  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725984  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c46);
    // 0x6725988  mov dl,0x4A   (low byte of rdx replaced; high bits are the previous call's rax/rdx residue)
    // 0x672598a  call qword ptr [0xF99FFA0]
    const uint8_t ret1 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c46_4A);
    // 0x6725990  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c46_slot_818) = ret1;

    // 0x6725996..0x67259a9 (four instructions): set up and call lift-set helper sub_675fb30.
    // 0x6725996  lea rcx,[r15+0x648]
    rcx = r15 + kOff_6722cb0_c46_648;
    // 0x672599d  lea rdx,[rbp+0x688]
    rdx = rbp + kStack_6722cb0_c46_slot_688;
    // 0x67259a4  call 0x675FB30
    ::native::helpers::sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67259a9  nop
    // nop has no architectural effect.

    // 0x67259aa..0x67259c5 (six instructions): reload object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x818] (just stored), then nop.
    // 0x67259aa  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c46);
    // 0x67259b1  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67259b4  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c46);
    // 0x67259b8  movzx edx,byte ptr [rbp+0x818]
    const uint8_t arg_818_1 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c46_slot_818);
    // 0x67259bf  call qword ptr [0xF99FFA0]
    const uint8_t ret2 = reinterpret_cast<SlotFn>(rax)(rcx, arg_818_1);
    // 0x67259c5  nop
    // nop has no architectural effect.

    // 0x67259c6..0x67259df (six instructions): 16-bit interval from
    // ([r15+0x650] - [r15+0x648]) >> 3 * 0xFFFF8E39 - 1 stored at [rbp+0x152].
    // 0x67259c6  mov eax,[r15+0x650]
    eax = *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c46_650);
    // 0x67259cd  sub eax,[r15+0x648]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c46_648);
    // 0x67259d4  shr eax,3
    eax >>= 3;
    // 0x67259d7  imul eax,0xFFFF8E39
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kImm_6722cb0_c46_8E39));
    // 0x67259dd  dec eax
    eax -= 1;
    // 0x67259df  mov [rbp+0x152],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c46_slot_152) = static_cast<uint16_t>(eax);

    // 0x67259e6..0x67259f9 (four instructions): set up and call lift-set helper sub_675f3b0.
    // 0x67259e6  lea rcx,[r15+0x780]
    rcx = r15 + kOff_6722cb0_c46_780;
    // 0x67259ed  lea rdx,[rbp+0x630]
    rdx = rbp + kStack_6722cb0_c46_slot_630;
    // 0x67259f4  call 0x675F3B0
    ::native::helpers::sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67259f9  nop
    // nop has no architectural effect.

    // 0x67259fa..0x6725a13 (six instructions): 16-bit interval from
    // ([r15+0x788] - [r15+0x780]) >> 3 * 0xFFFF8BA3 - 1 stored at [rbp+0x138].
    // 0x67259fa  mov eax,[r15+0x788]
    eax = *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c46_788);
    // 0x6725a01  sub eax,[r15+0x780]
    eax -= *reinterpret_cast<uint32_t*>(r15 + kOff_6722cb0_c46_780);
    // 0x6725a08  shr eax,3
    eax >>= 3;
    // 0x6725a0b  imul eax,0xFFFF8BA3
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kImm_6722cb0_c46_8BA3));
    // 0x6725a11  dec eax
    eax -= 1;
    // 0x6725a13  mov [rbp+0x138],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c46_slot_138) = static_cast<uint16_t>(eax);

    // 0x6725a1a..0x6725a30 (six instructions): reload object and vtable slot +0x10, replace DL with
    // 0x4A, dispatch, then store AL to [rbp+0x818].
    // 0x6725a1a  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c46);
    // 0x6725a21  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725a24  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c46);
    // 0x6725a28  mov dl,0x4A
    // 0x6725a2a  call qword ptr [0xF99FFA0]
    const uint8_t ret3 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c46_4A);
    // 0x6725a30  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c46_slot_818) = ret3;

    // 0x6725a36..0x6725a44 (four instructions): load destination cursor from [r15+0x770], compare with
    // end at [r15+0x778], exit if equal.
    // 0x6725a36  mov rdi,[r15+0x770]
    rdi = *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c46_770);
    // 0x6725a3d  cmp rdi,[r15+0x778]
    // 0x6725a44  je 0x6725E8E
    if (rdi == *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c46_778)) {
        // Branch taken: cursor == end, no record written; exit to chunk 50 (0x6725E8E).
        // rdi = cursor, r14/r15/rbp unchanged, rax = third dispatch result (AL in low byte).
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = static_cast<uintptr_t>(ret3); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
        s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x6725a4a..0x6725a73 (seven instructions): write record to [rdi] from frame slots:
    // [rbp+0x5A8] -> [rdi], [rbp+0x5B0] -> [rdi+8] via call to lift-set 0xE869FF0, [rbp+0x628] -> [rdi+0x80] then zero [rbp+0x628].
    // 0x6725a4a  mov rax,[rbp+0x5A8]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c46_slot_5A8);
    // 0x6725a51  mov [rdi],rax
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x6725a54  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x6725a58  lea rdx,[rbp+0x5B0]
    rdx = rbp + kStack_6722cb0_c46_slot_5B0;
    // 0x6725a5f  call 0xE869FF0
    ::native::framebuilder::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6725a64  nop
    // nop has no architectural effect.
    // 0x6725a65  mov rax,[rbp+0x628]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c46_slot_628);
    // 0x6725a6c  mov [rdi+0x80],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x6725a73  mov qword ptr [rbp+0x628],0
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c46_slot_628) = 0;

    // 0x6725a7e..0x6725a89 (two instructions): advance the destination cursor by 0x88 and exit.
    // 0x6725a7e  add qword ptr [r15+0x770],0x88
    *reinterpret_cast<uint64_t*>(r15 + kOff_6722cb0_c46_770) += kAdd_6722cb0_c46_88;
    // 0x6725a89  jmp 0x6725EA5
    // Branch taken: record written and cursor advanced; exit to chunk 51 (0x6725EA5).
    // rax = frame value from [rbp+0x628], rcx = rdi+8, rdx = rbp+0x5B0, rdi = old cursor, r14/r15/rbp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rsi = rsi;
    return;

    // Fallthrough path (not taken in this chunk; the jmp at 0x6725a89 is unconditional).
    // The next instruction at 0x6725a8e belongs to chunk 48.
    // 0x6725a8e  lea rcx,[r15+0x858]
    // 0x6725a95  call 0x6760E60
    // This chunk ends at 0x6725a8e; the lea is the first instruction of chunk 48.
    // If control ever fell through, the state would be:
    // rcx = r15 + 0x858, other registers as above.
    // s.rcx = r15 + 0x858; return; // not reachable
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672593c..0x6725a8e; ~70 instructions, 7 calls):
0x672593c  mov rcx,[0x1233E1B0]
0x6725943  mov rax,[rcx]
0x6725946  mov rax,[rax+0x10]
0x672594a  movzx edx,byte ptr [rbp+0x818]
0x6725951  call qword ptr [0xF99FFA0]
0x6725957  nop
0x6725958  mov qword ptr [rbp+0x110],0x4009
0x6725963  mov eax,[r15+0x858]
0x672596a  not eax
0x672596c  add eax,[r15+0x860]
0x6725973  mov [rbp+0x126],ax
0x672597a  mov rcx,[0x1233E1B0]
0x6725981  mov rax,[rcx]
0x6725984  mov rax,[rax+0x10]
0x6725988  mov dl,0x4A
0x672598a  call qword ptr [0xF99FFA0]
0x6725990  mov [rbp+0x818],al
0x6725996  lea rcx,[r15+0x648]
0x672599d  lea rdx,[rbp+0x688]
0x67259a4  call 0x675FB30
0x67259a9  nop
0x67259aa  mov rcx,[0x1233E1B0]
0x67259b1  mov rax,[rcx]
0x67259b4  mov rax,[rax+0x10]
0x67259b8  movzx edx,byte ptr [rbp+0x818]
0x67259bf  call qword ptr [0xF99FFA0]
0x67259c5  nop
0x67259c6  mov eax,[r15+0x650]
0x67259cd  sub eax,[r15+0x648]
0x67259d4  shr eax,3
0x67259d7  imul eax,0xFFFF8E39
0x67259dd  dec eax
0x67259df  mov [rbp+0x152],ax
0x67259e6  lea rcx,[r15+0x780]
0x67259ed  lea rdx,[rbp+0x630]
0x67259f4  call 0x675F3B0
0x67259f9  nop
0x67259fa  mov eax,[r15+0x788]
0x6725a01  sub eax,[r15+0x780]
0x6725a08  shr eax,3
0x6725a0b  imul eax,0xFFFF8BA3
0x6725a11  dec eax
0x6725a13  mov [rbp+0x138],ax
0x6725a1a  mov rcx,[0x1233E1B0]
0x6725a21  mov rax,[rcx]
0x6725a24  mov rax,[rax+0x10]
0x6725a28  mov dl,0x4A
0x6725a2a  call qword ptr [0xF99FFA0]
0x6725a30  mov [rbp+0x818],al
0x6725a36  mov rdi,[r15+0x770]
0x6725a3d  cmp rdi,[r15+0x778]
0x6725a44  je 0x6725E8E
0x6725a4a  mov rax,[rbp+0x5A8]
0x6725a51  mov [rdi],rax
0x6725a54  lea rcx,[rdi+8]
0x6725a58  lea rdx,[rbp+0x5B0]
0x6725a5f  call 0xE869FF0
0x6725a64  nop
0x6725a65  mov rax,[rbp+0x628]
0x6725a6c  mov [rdi+0x80],rax
0x6725a73  mov qword ptr [rbp+0x628],0
0x6725a7e  add qword ptr [r15+0x770],0x88
0x6725a89  jmp 0x6725EA5
0x6725a8e  lea rcx,[r15+0x858]
#endif
