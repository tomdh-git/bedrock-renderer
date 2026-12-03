// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6728bef..0x6728d41
// Unit X4.6722cb0.c142 -- chunk 143/207 (RenderChunkFogAlpha draw-builder part 143/207; 0x152 bytes, ~70 instructions, 7 calls).
// Static inline step function; live state in ChunkState_6722cb0_c142 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c142.h"

namespace native {
namespace framebuilder {

// 0x6728bef..0x6728d41 : RenderChunkFogAlpha draw-builder, chunk 143/207 (0x152 bytes, ~70 instructions, 7 calls).
// Live-in state at 0x6728bef (docs/data/native_chunks/6722cb0.tsv line 143): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads [rbp+0x827], [rbp+0x2A0], [rbp+0x2B6], [rbp+0x678],
// [rbp+0x2E2], [rbp+0x620], [rbp+0x2C8], [rbp+0x598], [rbp+0x5A0], [rbp+0x618],
// [r14+0x858], [r14+0x860], [r14+0x648], [r14+0x650], [r14+0x780], [r14+0x788], [r14+0x770], [r14+0x778];
// it writes [rbp+0x2A0], [rbp+0x2B6], [rbp+0x827] (twice), [rbp+0x2E2], [rbp+0x2C8],
// [rdi], [rdi+8], [rdi+0x80], [rbp+0x618]=0, [r14+0x770]+=0x88.
// Calls (verbatim):
//   0x6728c04  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6728c3d  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6728c57  call 0x675FB30               -> lift-set callee ::native::helpers::sub_675fb30 (rcx=r14+0x648, rdx=rbp+0x678)
//   0x6728c72  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6728ca7  call 0x675F3B0               -> lift-set callee ::native::helpers::sub_675f3b0 (rcx=r14+0x780, rdx=rbp+0x620)
//   0x6728cdd  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6728d12  call 0xE869FF0               -> lift-set callee ::native::framebuilder::sub_e869ff0 (rcx=rdi+8, rdx=rbp+0x5A0)
// Branches:
//   0x6728cf7  je 0x6728EA0  (cursor == end -> chunk 149 exit)
//   0x6728d3c  jmp 0x6728EB7 (record written -> chunk 150 exit)
//   Fallthrough to 0x6728d41 (chunk 144 entry)
//   First instruction of the range: 0x6728bef  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6728d3c  jmp 0x6728EB7
static inline void sub_6722cb0_chunk_c142(ChunkState_6722cb0_c142& s) {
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

    // 0x6728bef..0x6728c0a (six instructions): load object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x827], then nop.
    // 0x6728bef  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c142);
    // 0x6728bf6  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728bf9  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c142);
    // 0x6728bfd  movzx edx,byte ptr [rbp+0x827]
    const uint8_t arg_827_0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c142_slot_827);
    // 0x6728c04  call qword ptr [0xF99FFA0]
    const uint8_t ret0 = reinterpret_cast<SlotFn>(rax)(rcx, arg_827_0);
    (void)ret0;  // only AL is defined; the first result is not stored by the original
    // 0x6728c0a  nop
    // nop has no architectural effect.

    // 0x6728c0b..0x6728c26 (six instructions): qword 0x4009 at [rbp+0x2A0]; 16-bit interval from
    // (~[r14+0x858] + [r14+0x860]) stored at [rbp+0x2B6].
    // 0x6728c0b  mov qword ptr [rbp+0x2A0],0x4009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c142_slot_2A0) = kConst_6722cb0_c142_4009;
    // 0x6728c16  mov eax,[r14+0x858]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c142_858);
    // 0x6728c1d  not eax
    eax = ~eax;
    // 0x6728c1f  add eax,[r14+0x860]
    eax += *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c142_860);
    // 0x6728c26  mov [rbp+0x2B6],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c142_slot_2B6) = static_cast<uint16_t>(eax);

    // 0x6728c2d..0x6728c43 (six instructions): reload object and vtable slot +0x10, replace DL with
    // 0x4A, dispatch, then store AL to [rbp+0x827].
    // 0x6728c2d  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c142);
    // 0x6728c34  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728c37  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c142);
    // 0x6728c3b  mov dl,0x4A   (low byte of rdx replaced; high bits are the previous call's rax/rdx residue)
    // 0x6728c3d  call qword ptr [0xF99FFA0]
    const uint8_t ret1 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c142_4A);
    // 0x6728c43  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c142_slot_827) = ret1;

    // 0x6728c49..0x6728c5c (four instructions): set up and call lift-set helper sub_675fb30.
    // 0x6728c49  lea rcx,[r14+0x648]
    rcx = r14 + kOff_6722cb0_c142_648;
    // 0x6728c50  lea rdx,[rbp+0x678]
    rdx = rbp + kStack_6722cb0_c142_slot_678;
    // 0x6728c57  call 0x675FB30
    ::native::helpers::sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6728c5c  nop
    // nop has no architectural effect.

    // 0x6728c5d..0x6728c78 (six instructions): reload object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x827] (just stored), then nop.
    // 0x6728c5d  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c142);
    // 0x6728c64  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728c67  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c142);
    // 0x6728c6b  movzx edx,byte ptr [rbp+0x827]
    const uint8_t arg_827_1 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c142_slot_827);
    // 0x6728c72  call qword ptr [0xF99FFA0]
    const uint8_t ret2 = reinterpret_cast<SlotFn>(rax)(rcx, arg_827_1);
    // 0x6728c78  nop
    // nop has no architectural effect.

    // 0x6728c79..0x6728c92 (six instructions): 16-bit interval from
    // ([r14+0x650] - [r14+0x648]) >> 3 * 0xFFFF8E39 - 1 stored at [rbp+0x2E2].
    // 0x6728c79  mov eax,[r14+0x650]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c142_650);
    // 0x6728c80  sub eax,[r14+0x648]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c142_648);
    // 0x6728c87  shr eax,3
    eax >>= 3;
    // 0x6728c8a  imul eax,0xFFFF8E39
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kImm_6722cb0_c142_8E39));
    // 0x6728c90  dec eax
    eax -= 1;
    // 0x6728c92  mov [rbp+0x2E2],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c142_slot_2E2) = static_cast<uint16_t>(eax);

    // 0x6728c99..0x6728cac (four instructions): set up and call lift-set helper sub_675f3b0.
    // 0x6728c99  lea rcx,[r14+0x780]
    rcx = r14 + kOff_6722cb0_c142_780;
    // 0x6728ca0  lea rdx,[rbp+0x620]
    rdx = rbp + kStack_6722cb0_c142_slot_620;
    // 0x6728ca7  call 0x675F3B0
    ::native::helpers::sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6728cac  nop
    // nop has no architectural effect.

    // 0x6728cad..0x6728cc6 (six instructions): 16-bit interval from
    // ([r14+0x788] - [r14+0x780]) >> 3 * 0xFFFF8BA3 - 1 stored at [rbp+0x2C8].
    // 0x6728cad  mov eax,[r14+0x788]
    eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c142_788);
    // 0x6728cb4  sub eax,[r14+0x780]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c142_780);
    // 0x6728cbb  shr eax,3
    eax >>= 3;
    // 0x6728cbe  imul eax,0xFFFF8BA3
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kImm_6722cb0_c142_8BA3));
    // 0x6728cc4  dec eax
    eax -= 1;
    // 0x6728cc6  mov [rbp+0x2C8],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c142_slot_2C8) = static_cast<uint16_t>(eax);

    // 0x6728ccd..0x6728ce3 (six instructions): reload object and vtable slot +0x10, replace DL with
    // 0x4A, dispatch, then store AL to [rbp+0x827].
    // 0x6728ccd  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c142);
    // 0x6728cd4  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6728cd7  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c142);
    // 0x6728cdb  mov dl,0x4A
    // 0x6728cdd  call qword ptr [0xF99FFA0]
    const uint8_t ret3 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c142_4A);
    // 0x6728ce3  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c142_slot_827) = ret3;

    // 0x6728ce9..0x6728cf7 (four instructions): load destination cursor from [r14+0x770], compare with
    // end at [r14+0x778], exit if equal.
    // 0x6728ce9  mov rdi,[r14+0x770]
    rdi = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c142_770);
    // 0x6728cf0  cmp rdi,[r14+0x778]
    // 0x6728cf7  je 0x6728EA0
    if (rdi == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c142_778)) {
        // Branch taken: cursor == end, no record written; exit to chunk 149 (0x6728EA0).
        // rdi = cursor, r14/rbp unchanged, rax = fourth dispatch result (AL in low byte).
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = static_cast<uintptr_t>(ret3); s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
        s.rdi = rdi; s.rsi = rsi;
        return;
    }

    // 0x6728cfd..0x6728d26 (seven instructions): write record to [rdi] from frame slots:
    // [rbp+0x598] -> [rdi], [rbp+0x5A0] -> [rdi+8] via call to sub_e869ff0, [rbp+0x618] -> [rdi+0x80] then zero [rbp+0x618].
    // 0x6728cfd  mov rax,[rbp+0x598]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c142_slot_598);
    // 0x6728d04  mov [rdi],rax
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x6728d07  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x6728d0b  lea rdx,[rbp+0x5A0]
    rdx = rbp + kStack_6722cb0_c142_slot_5A0;
    // 0x6728d12  call 0xE869FF0
    ::native::framebuilder::sub_e869ff0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x6728d17  nop
    // nop has no architectural effect.
    // 0x6728d18  mov rax,[rbp+0x618]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c142_slot_618);
    // 0x6728d1f  mov [rdi+0x80],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x6728d26  mov qword ptr [rbp+0x618],0
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c142_slot_618) = 0;

    // 0x6728d31..0x6728d3c (two instructions): advance the destination cursor by 0x88 and exit.
    // 0x6728d31  add qword ptr [r14+0x770],0x88
    *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c142_770) += kAdd_6722cb0_c142_88;
    // 0x6728d3c  jmp 0x6728EB7
    // Branch taken: record written and cursor advanced; exit to chunk 150 (0x6728EB7).
    // rax = frame value from [rbp+0x618], rcx = rdi+8, rdx = rbp+0x5A0, rdi = old cursor, r14/rbp unchanged.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rsi = rsi;
    return;

    // Fallthrough path (not taken in this chunk; the jmp at 0x6728d3c is unconditional).
    // The next instruction at 0x6728d41 belongs to chunk 144.
    // 0x6728d41  lea rcx,[r14+0x858]
    // 0x6728d48  call 0x6760E60
    // This chunk ends at 0x6728d41; the lea is the first instruction of chunk 144.
    // If control ever fell through, the state would be:
    // rcx = r14 + 0x858, other registers as above.
    // s.rcx = r14 + 0x858; return; // not reachable
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6728bef..0x6728d41; ~70 instructions, 7 calls):
0x6728bef  mov rcx,[0x1233E1B0]
0x6728bf6  mov rax,[rcx]
0x6728bf9  mov rax,[rax+0x10]
0x6728bfd  movzx edx,byte ptr [rbp+0x827]
0x6728c04  call qword ptr [0xF99FFA0]
0x6728c0a  nop
0x6728c0b  mov qword ptr [rbp+0x2A0],0x4009
0x6728c16  mov eax,[r14+0x858]
0x6728c1d  not eax
0x6728c1f  add eax,[r14+0x860]
0x6728c26  mov [rbp+0x2B6],ax
0x6728c2d  mov rcx,[0x1233E1B0]
0x6728c34  mov rax,[rcx]
0x6728c37  mov rax,[rax+0x10]
0x6728c3b  mov dl,0x4A
0x6728c3d  call qword ptr [0xF99FFA0]
0x6728c43  mov [rbp+0x827],al
0x6728c49  lea rcx,[r14+0x648]
0x6728c50  lea rdx,[rbp+0x678]
0x6728c57  call 0x675FB30
0x6728c5c  nop
0x6728c5d  mov rcx,[0x1233E1B0]
0x6728c64  mov rax,[rcx]
0x6728c67  mov rax,[rax+0x10]
0x6728c6b  movzx edx,byte ptr [rbp+0x827]
0x6728c72  call qword ptr [0xF99FFA0]
0x6728c78  nop
0x6728c79  mov eax,[r14+0x650]
0x6728c80  sub eax,[r14+0x648]
0x6728c87  shr eax,3
0x6728c8a  imul eax,0xFFFF8E39
0x6728c90  dec eax
0x6728c92  mov [rbp+0x2E2],ax
0x6728c99  lea rcx,[r14+0x780]
0x6728ca0  lea rdx,[rbp+0x620]
0x6728ca7  call 0x675F3B0
0x6728cac  nop
0x6728cad  mov eax,[r14+0x788]
0x6728cb4  sub eax,[r14+0x780]
0x6728cbb  shr eax,3
0x6728cbe  imul eax,0xFFFF8BA3
0x6728cc4  dec eax
0x6728cc6  mov [rbp+0x2C8],ax
0x6728ccd  mov rcx,[0x1233E1B0]
0x6728cd4  mov rax,[rcx]
0x6728cd7  mov rax,[rax+0x10]
0x6728cdb  mov dl,0x4A
0x6728cdd  call qword ptr [0xF99FFA0]
0x6728ce3  mov [rbp+0x827],al
0x6728ce9  mov rdi,[r14+0x770]
0x6728cf0  cmp rdi,[r14+0x778]
0x6728cf7  je 0x6728EA0
0x6728cfd  mov rax,[rbp+0x598]
0x6728d04  mov [rdi],rax
0x6728d07  lea rcx,[rdi+8]
0x6728d0b  lea rdx,[rbp+0x5A0]
0x6728d12  call 0xE869FF0
0x6728d17  nop
0x6728d18  mov rax,[rbp+0x618]
0x6728d1f  mov [rdi+0x80],rax
0x6728d26  mov qword ptr [rbp+0x618],0
0x6728d31  add qword ptr [r14+0x770],0x88
0x6728d3c  jmp 0x6728EB7
#endif
