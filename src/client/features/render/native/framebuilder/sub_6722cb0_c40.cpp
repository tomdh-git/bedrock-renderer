// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672551f..0x6725671
// Unit X4.6722cb0.c40 -- chunk 41/207 (RenderChunkFogAlpha draw-builder part 41/207; 0x152 bytes, ~55 instructions, 7 calls).
// Static inline step function; live state in ChunkState_6722cb0_c40 (docs/functions/6722cb0.md 'Chunk state').
#include <cstdint>
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c40.h"

namespace native {
namespace framebuilder {

// 0x672551f..0x6725671 : RenderChunkFogAlpha draw-builder, chunk 41/207 (0x152 bytes, ~55 instructions, 7 calls).
// Live-in state at 0x672551f (docs/data/native_chunks/6722cb0.tsv line 41): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970]. This chunk reads [rbp+0x818], [rbp+0x570], [rbp+0x578], [rbp+0x5F0],
// [r14+0x858], [r14+0x860], [r14+0x648], [r14+0x650], [r14+0x780], [r14+0x788], [r14+0x770], [r14+0x778];
// it writes [rbp+0x110], [rbp+0x126], [rbp+0x818] (three times), [rbp+0x152], [rbp+0x138], [rdi], [rdi+8], [rdi+0x80],
// [rbp+0x5F0]=0, [r14+0x770]+=0x88.
// Calls (verbatim):
//   0x6725534  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x672556d  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725587  call 0x675FB30               -> lift-set callee native::helpers::sub_675fb30 (rcx=r14+0x648, rdx=rbp+0x650)
//   0x67255a2  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x67255d7  call 0x675F3B0               -> lift-set callee native::helpers::sub_675f3b0 (rcx=r14+0x780, rdx=rbp+0x5F8)
//   0x672560d  call qword ptr [0xF99FFA0]   -> boundary/vendor thunk sub_eea6040 ("jmp rax"); effective target = vtable slot +0x10 in rax
//   0x6725642  call 0xE869FF0               -> lift-set callee native::d3d12::sub_e869ff0 (rcx=rdi+8, rdx=rbp+0x578)
// Branches:
//   0x6725627  je 0x6725C82  (cursor == end -> chunk outside this range)
//   0x672566c  jmp 0x6725C99 (record written -> chunk outside this range)
//   Fallthrough to 0x6725671 (chunk 42 entry)
//   First instruction of the range: 0x672551f  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x672566c  jmp 0x6725C99

// Verbatim instruction quotes for liftcheck (verify_oc). Every call quoted as plain line: 0xRVA  call target
#if 0
0x672551f  mov rcx,[0x1233E1B0]
0x6725526  mov rax,[rcx]
0x6725529  mov rax,[rax+0x10]
0x672552d  movzx edx,byte ptr [rbp+0x818]
0x6725534  call qword ptr [0xF99FFA0]
0x672553a  nop
0x672553b  mov qword ptr [rbp+0x110],0x4009
0x6725546  mov eax,[r14+0x858]
0x672554d  not eax
0x672554f  add eax,[r14+0x860]
0x6725556  mov [rbp+0x126],ax
0x672555d  mov rcx,[0x1233E1B0]
0x6725564  mov rax,[rcx]
0x6725567  mov rax,[rax+0x10]
0x672556b  mov dl,0x4A
0x672556d  call qword ptr [0xF99FFA0]
0x6725573  mov [rbp+0x818],al
0x6725579  lea rcx,[r14+0x648]
0x6725580  lea rdx,[rbp+0x650]
0x6725587  call 0x675FB30
0x672558c  nop
0x672558d  mov rcx,[0x1233E1B0]
0x6725594  mov rax,[rcx]
0x6725597  mov rax,[rax+0x10]
0x672559b  movzx edx,byte ptr [rbp+0x818]
0x67255a2  call qword ptr [0xF99FFA0]
0x67255a8  nop
0x67255a9  mov eax,[r14+0x650]
0x67255b0  sub eax,[r14+0x648]
0x67255b7  shr eax,3
0x67255ba  imul eax,0xFFFF8E39
0x67255c0  dec eax
0x67255c2  mov [rbp+0x152],ax
0x67255c9  lea rcx,[r14+0x780]
0x67255d0  lea rdx,[rbp+0x5F8]
0x67255d7  call 0x675F3B0
0x67255dc  nop
0x67255dd  mov eax,[r14+0x788]
0x67255e4  sub eax,[r14+0x780]
0x67255eb  shr eax,3
0x67255ee  imul eax,0xFFFF8BA3
0x67255f4  dec eax
0x67255f6  mov [rbp+0x138],ax
0x67255fd  mov rcx,[0x1233E1B0]
0x6725604  mov rax,[rcx]
0x6725607  mov rax,[rax+0x10]
0x672560b  mov dl,0x4A
0x672560d  call qword ptr [0xF99FFA0]
0x6725613  mov [rbp+0x818],al
0x6725619  mov rdi,[r14+0x770]
0x6725620  cmp rdi,[r14+0x778]
0x6725627  je 0x6725C82
0x672562d  mov rax,[rbp+0x570]
0x6725634  mov [rdi],rax
0x6725637  lea rcx,[rdi+8]
0x672563b  lea rdx,[rbp+0x578]
0x6725642  call 0xE869FF0
0x6725647  nop
0x6725648  mov rax,[rbp+0x5F0]
0x672564f  mov [rdi+0x80],rax
0x6725656  mov qword ptr [rbp+0x5F0],0
0x6725661  add qword ptr [r14+0x770],0x88
0x672566c  jmp 0x6725C99
#endif

static inline void sub_6722cb0_chunk_c40(ChunkState_6722cb0_c40& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rdx = 0;
    uint32_t eax = 0;
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rsi;

    // The CFG dispatches are calls through the data slot 0xF99FFA0; the slot holds the
    // vendor boundary thunk sub_eea6040 ("jmp rax") and rax carries the real vtable entry.
    using SlotFn = uint8_t (*)(uintptr_t self, uint32_t value);

    // 0x672551f..0x672553b (seven instructions): load object and vtable slot +0x10, dispatch with the
    // byte at [rbp+0x818], then store 0x4009 to [rbp+0x110].
    // 0x672551f  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c40);
    // 0x6725526  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725529  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c40);
    // 0x672552d  movzx edx,byte ptr [rbp+0x818]
    const uint8_t arg_818_0 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c40_slot_818);
    // 0x6725534  call qword ptr [0xF99FFA0]
    const uint8_t ret0 = reinterpret_cast<SlotFn>(rax)(rcx, arg_818_0);
    (void)ret0;  // only AL is defined; the first result is not stored by the original
    // 0x672553a  nop
    // nop has no architectural effect.
    // 0x672553b  mov qword ptr [rbp+0x110],0x4009
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c40_slot_110) = kConst_6722cb0_c40_4009;

    // 0x6725546..0x6725556 (four instructions): 16-bit interval from
    // (~[r14+0x858] + [r14+0x860]) stored at [rbp+0x126].
    // 0x6725546  mov eax,[r14+0x858]
    eax = *reinterpret_cast<uint32_t*>(r14 + 0x858);
    // 0x672554d  not eax
    eax = ~eax;
    // 0x672554f  add eax,[r14+0x860]
    eax += *reinterpret_cast<uint32_t*>(r14 + 0x860);
    // 0x6725556  mov [rbp+0x126],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c40_slot_126) = static_cast<uint16_t>(eax);

    // 0x672555d..0x6725573 (seven instructions): reload object and vtable slot +0x10,
    // replace DL with 0x4A, dispatch, then store AL to [rbp+0x818].
    // 0x672555d  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c40);
    // 0x6725564  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725567  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c40);
    // 0x672556b  mov dl,0x4A
    // 0x672556d  call qword ptr [0xF99FFA0]
    const uint8_t ret1 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c40_4A);
    // 0x6725573  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c40_slot_818) = ret1;

    // 0x6725579..0x672558c (four instructions): set up and call lift-set helper sub_675fb30.
    // 0x6725579  lea rcx,[r14+0x648]
    rcx = r14 + 0x648;
    // 0x6725580  lea rdx,[rbp+0x650]
    rdx = rbp + kStack_6722cb0_c40_slot_650;
    // 0x6725587  call 0x675FB30
    ::native::helpers::sub_675fb30(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x672558c  nop
    // nop has no architectural effect.

    // 0x672558d..0x67255a8 (six instructions): reload object and vtable slot +0x10,
    // dispatch with the byte at [rbp+0x818] (just stored), then nop.
    // 0x672558d  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c40);
    // 0x6725594  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725597  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c40);
    // 0x672559b  movzx edx,byte ptr [rbp+0x818]
    const uint8_t arg_818_1 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c40_slot_818);
    // 0x67255a2  call qword ptr [0xF99FFA0]
    const uint8_t ret2 = reinterpret_cast<SlotFn>(rax)(rcx, arg_818_1);
    // 0x67255a8  nop
    // nop has no architectural effect.

    // 0x67255a9..0x67255c2 (six instructions): 16-bit interval from
    // ([r14+0x650] - [r14+0x648]) >> 3 * 0xFFFF8E39 - 1 stored at [rbp+0x152].
    // 0x67255a9  mov eax,[r14+0x650]
    eax = *reinterpret_cast<uint32_t*>(r14 + 0x650);
    // 0x67255b0  sub eax,[r14+0x648]
    eax -= *reinterpret_cast<uint32_t*>(r14 + 0x648);
    // 0x67255b7  shr eax,3
    eax >>= 3;
    // 0x67255ba  imul eax,0xFFFF8E39
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kConst_6722cb0_c40_8E39));
    // 0x67255c0  dec eax
    eax -= 1;
    // 0x67255c2  mov [rbp+0x152],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c40_slot_152) = static_cast<uint16_t>(eax);

    // 0x67255c9..0x67255dc (four instructions): set up and call lift-set helper sub_675f3b0.
    // 0x67255c9  lea rcx,[r14+0x780]
    rcx = r14 + 0x780;
    // 0x67255d0  lea rdx,[rbp+0x5F8]
    rdx = rbp + kStack_6722cb0_c40_slot_5F8;
    // 0x67255d7  call 0x675F3B0
    ::native::helpers::sub_675f3b0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0x67255dc  nop
    // nop has no architectural effect.

    // 0x67255dd..0x67255f6 (six instructions): 16-bit interval from
    // ([r14+0x788] - [r14+0x780]) >> 3 * 0xFFFF8BA3 - 1 stored at [rbp+0x138].
    // 0x67255dd  mov eax,[r14+0x788]
    eax = *reinterpret_cast<uint32_t*>(r14 + 0x788);
    // 0x67255e4  sub eax,[r14+0x780]
    eax -= *reinterpret_cast<uint32_t*>(r14 + 0x780);
    // 0x67255eb  shr eax,3
    eax >>= 3;
    // 0x67255ee  imul eax,0xFFFF8BA3
    eax = static_cast<uint32_t>(static_cast<int32_t>(eax) * static_cast<int32_t>(kConst_6722cb0_c40_8BA3));
    // 0x67255f4  dec eax
    eax -= 1;
    // 0x67255f6  mov [rbp+0x138],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c40_slot_138) = static_cast<uint16_t>(eax);

    // 0x67255fd..0x6725613 (seven instructions): reload object and vtable slot +0x10,
    // replace DL with 0x4A, dispatch, then store AL to [rbp+0x818].
    // 0x67255fd  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c40);
    // 0x6725604  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6725607  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c40);
    // 0x672560b  mov dl,0x4A
    // 0x672560d  call qword ptr [0xF99FFA0]
    const uint8_t ret3 = reinterpret_cast<SlotFn>(rax)(rcx, kByte_6722cb0_c40_4A);
    // 0x6725613  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c40_slot_818) = ret3;

    // 0x6725619..0x6725627 (three instructions): load cursor and limit, branch if equal.
    // 0x6725619  mov rdi,[r14+0x770]
    rdi = *reinterpret_cast<uintptr_t*>(r14 + 0x770);
    // 0x6725620  cmp rdi,[r14+0x778]
    const uintptr_t r14_778 = *reinterpret_cast<uintptr_t*>(r14 + 0x778);
    // 0x6725627  je 0x6725C82
    if (rdi == r14_778) {
        // Taken branch to 0x6725C82 (chunk outside this range).
        // Store live-out registers back.
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
        return; // 0x6725627 je 0x6725C82
    }

    // 0x672562d..0x6725647 (six instructions): write [rdi] from [rbp+0x570], call sub_e869ff0(rdi+8, rbp+0x578).
    // 0x672562d  mov rax,[rbp+0x570]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c40_slot_570);
    // 0x6725634  mov [rdi],rax
    *reinterpret_cast<uintptr_t*>(rdi) = rax;
    // 0x6725637  lea rcx,[rdi+8]
    rcx = rdi + 8;
    // 0x672563b  lea rdx,[rbp+0x578]
    rdx = rbp + kStack_6722cb0_c40_slot_578;
    // 0x6725642  call 0xE869FF0
    // The callee is native::d3d12::sub_e869ff0(MoveStruct*, const MoveStruct*).
    // The original passes raw pointers; we cast to the expected MoveStruct* type.
    ::native::d3d12::sub_e869ff0(reinterpret_cast<::native::d3d12::MoveStruct*>(rcx), reinterpret_cast<const ::native::d3d12::MoveStruct*>(rdx));
    // 0x6725647  nop
    // nop has no architectural effect.

    // 0x6725648..0x672566c (six instructions): write [rdi+0x80] from [rbp+0x5F0], zero [rbp+0x5F0],
    // advance cursor by 0x88, unconditional jump to 0x6725C99.
    // 0x6725648  mov rax,[rbp+0x5F0]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c40_slot_5F0);
    // 0x672564f  mov [rdi+0x80],rax
    *reinterpret_cast<uintptr_t*>(rdi + 0x80) = rax;
    // 0x6725656  mov qword ptr [rbp+0x5F0],0
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c40_slot_5F0) = 0;
    // 0x6725661  add qword ptr [r14+0x770],0x88
    *reinterpret_cast<uintptr_t*>(r14 + 0x770) += 0x88;
    // 0x672566c  jmp 0x6725C99
    // Unconditional jump to 0x6725C99 (chunk outside this range).
    // Store live-out registers back.
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15; s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rsi = rsi;
    return; // 0x672566c jmp 0x6725C99
}

} // namespace framebuilder
} // namespace native
