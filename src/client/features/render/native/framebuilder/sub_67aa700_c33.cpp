// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67acb33..0x67acbfb
// Unit X4.67aa700.c33 -- chunk 34/50 (RenderChunkFogAlpha draw-builder part 34/50; 198 bytes,
// multiple instructions). Static inline step function; live state in
// ChunkState_67aa700_c33 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c33.h"

namespace native {
namespace boundary {

// sub_5aba6d0 (0x5aba6d0, stl boundary, docs/data/native_boundary.tsv line 278): STL callee of
// 0x67acbc8 `call 0x5ABA6D0`. Arguments rcx (= rsi by 0x67acbbe `mov rcx,rsi`),
// rdx (live-in), r8 (= rbp + 0x280 by 0x67acbc1 `lea r8,[rbp+0x280]`) and r9 (live-in); the return
// lands in rax. Resolved via Sigs.json anchor "sub_5aba6d0". static: one definition per
// translation unit that needs it.
static Boundary<std::uintptr_t, void*, void*, void*, void*> sub_5aba6d0("sub_5aba6d0");

} // namespace boundary
} // namespace native

namespace native {
namespace framebuilder {

// 0x67acb33..0x67acbfb : RenderChunkFogAlpha draw-builder, chunk 34/50 (198 bytes).
// Live-in state at 0x67acb33 (docs/data/native_chunks/67aa700.tsv line 35): body chunk;
// regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80. The chunk reads rsi
// (0x67acb95 `mov rdx,[rsi+8]`, 0x67acb99 `cmp rdx,[rsi+0x10]`, 0x67acbb4 `add qword ptr [rsi+8],0xC8`,
// 0x67acbbe `mov rcx,rsi`), rbp (0x67acb41 `movzx edx,byte ptr [rbp+0x757]`,
// 0x67acb59 `mov [rbp+0x280],rax`, 0x67acb71 `mov [rbp+0x2C4],ax`,
// 0x67acb8f `mov [rbp+0x757],al`, 0x67acbdc `movzx edx,byte ptr [rbp+0x757]`,
// 0x67acba8 `lea rdx,[rbp+0x280]`, 0x67acbc1 `lea r8,[rbp+0x280]`),
// reads memory at data_1233e1b0 (0x67acb33, 0x67acb78, 0x67acbce) and data_f99ffa0 (0x67acb48, 0x67acb88, 0x67acbe3).
// Writes rax via the three vcall returns (0x67acb48, 0x67acb88, 0x67acbe3) and the lift-set call returns
// (0x67acbaf sub_eec6ec0, 0x67acbc8 boundary::sub_5aba6d0, 0x67acbf1 sub_67e40a0),
// writes rcx, rdx, r8, r9 as call arguments, writes stack slots [rbp+0x280], [rbp+0x2C4], [rbp+0x757],
// writes memory at [rsi+8] (0x67acbb4).
// Control flow: je 0x67ACBBE at 0x67acb9d, jmp 0x67ACBCE at 0x67acbbc, fallthrough to jmp 0x67AD0F0 at 0x67acbf6.
//   0x67acb33  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
//   0x67acb3a  mov rax,[rcx]                 rax = *rcx (vtable pointer)
//   0x67acb3d  mov rax,[rax+0x10]            rax = vtable[2] (slot 2, unused result)
//   0x67acb41  movzx edx,byte ptr [rbp+0x757]   edx = zero_extend([rbp+0x757])
//   0x67acb48  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, dl)  (vcall slot 2)
//   0x67acb4e  nop                           no architectural effect
//   0x67acb4f  mov rax,0x100000006C07061     rax = 0x100000006C07061
//   0x67acb59  mov [rbp+0x280],rax           [rbp+0x280] = rax
//   0x67acb60  mov eax,[rsi+0x638]           eax = [rsi+0x638]
//   0x67acb66  sub eax,[rsi+0x630]           eax -= [rsi+0x630]
//   0x67acb6c  shr eax,2                     eax >>= 2
//   0x67acb6f  dec eax                       eax--
//   0x67acb71  mov [rbp+0x2C4],ax            [rbp+0x2C4] = ax (truncated)
//   0x67acb78  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
//   0x67acb7f  mov rax,[rcx]                 rax = *rcx (vtable pointer)
//   0x67acb82  mov rax,[rax+0x10]            rax = vtable[2] (slot 2, unused result)
//   0x67acb86  mov dl,0x4A                   dl = 0x4A
//   0x67acb88  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, 0x4A)  (vcall slot 2)
//   0x67acb8e  nop                           no architectural effect
//   0x67acb8f  mov [rbp+0x757],al            [rbp+0x757] = al
//   0x67acb95  mov rdx,[rsi+8]               rdx = [rsi+8]
//   0x67acb99  cmp rdx,[rsi+0x10]            compare rdx with [rsi+0x10]
//   0x67acb9d  je 0x67ACBBE                  if equal, jump to 0x67ACBBE
//   0x67acb9f  mov r8d,0xC8                  r8d = 0xC8
//   0x67acba5  mov rcx,rdx                   rcx = rdx
//   0x67acba8  lea rdx,[rbp+0x280]           rdx = rbp + 0x280
//   0x67acbaf  call 0xEEC6EC0                rax = sub_eec6ec0(rcx, rdx, r8)  (lift-set callee)
//   0x67acbb4  add qword ptr [rsi+8],0xC8     [rsi+8] += 0xC8
//   0x67acbbc  jmp 0x67ACBCE                 jump to 0x67ACBCE
//
// loc_67acbbe:  ; from 67acb9d
//   0x67acbbe  mov rcx,rsi                   rcx = rsi
//   0x67acbc1  lea r8,[rbp+0x280]            r8 = rbp + 0x280
//   0x67acbc8  call 0x5ABA6D0                rax = sub_5aba6d0(rcx, rdx, r8, r9)  (stl boundary)
//   0x67acbcd  nop                           no architectural effect
//
// loc_67acbce:  ; from 67acbbc and fallthrough from 67acbcd
//   0x67acbce  mov rcx,[0x1233E1B0]          rcx = data_1233e1b0
//   0x67acbd5  mov rax,[rcx]                 rax = *rcx (vtable pointer)
//   0x67acbd8  mov rax,[rax+0x10]            rax = vtable[2] (slot 2, unused result)
//   0x67acbdc  movzx edx,byte ptr [rbp+0x757]   edx = zero_extend([rbp+0x757])
//   0x67acbe3  call qword ptr [0xF99FFA0]    rax = data_f99ffa0(rcx, dl)  (vcall slot 2)
//   0x67acbe9  nop                           no architectural effect
//   0x67acbea  lea rcx,[rbp+0x490]           rcx = rbp + 0x490
//   0x67acbf1  call 0x67E40A0                rax = sub_67e40a0(rcx)  (lift-set callee)
//   0x67acbf6  jmp 0x67AD0F0                 jump to 0x67AD0F0 (chunk 38/50)
//   State out: rax = sub_67e40a0 return; rcx = rbp + 0x490; rdx = zero_extend([rbp+0x757]);
//              [rbp+0x280] = 0x100000006C07061; [rbp+0x2C4] = computed value;
//              [rbp+0x757] = al from second vcall; [rsi+8] incremented by 0xC8 (if je not taken);
//              r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged; rsp unchanged.
//   First instruction of the range: 0x67acb33  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67acbf6  jmp 0x67AD0F0
static inline void sub_67aa700_chunk_c33(ChunkState_67aa700_c33& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    uintptr_t rcx = s.rcx;
    uintptr_t rdx = s.rdx;
    uintptr_t r8 = s.r8;
    uintptr_t r9 = s.r9;
    (void)r12;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)rbx;
    (void)rdi;

    // 0x67acb33..0x67acbfb
    // 0x67acb33  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67acb33  mov rcx,[0x1233E1B0]
    // 0x67acb3a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67acb3a  mov rax,[rcx]
    // 0x67acb3d  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67acb3d  mov rax,[rax+0x10]
    // 0x67acb41  movzx edx,byte ptr [rbp+0x757]
    rdx = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + 0x757));  // 0x67acb41  movzx edx,byte ptr [rbp+0x757]
    // 0x67acb48  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67acb48  call qword ptr [0xF99FFA0]
    // 0x67acb4e  nop
    // nop has no architectural effect.                         // 0x67acb4e  nop
    // 0x67acb4f  mov rax,0x100000006C07061
    rax = 0x100000006C07061ui64;                              // 0x67acb4f  mov rax,0x100000006C07061
    // 0x67acb59  mov [rbp+0x280],rax
    *reinterpret_cast<uint64_t*>(rbp + 0x280) = rax;          // 0x67acb59  mov [rbp+0x280],rax
    // 0x67acb60  mov eax,[rsi+0x638]
    rax = *reinterpret_cast<uint32_t*>(rsi + 0x638);          // 0x67acb60  mov eax,[rsi+0x638]
    // 0x67acb66  sub eax,[rsi+0x630]
    rax -= *reinterpret_cast<uint32_t*>(rsi + 0x630);         // 0x67acb66  sub eax,[rsi+0x630]
    // 0x67acb6c  shr eax,2
    rax >>= 2;                                                // 0x67acb6c  shr eax,2
    // 0x67acb6f  dec eax
    rax = static_cast<uint32_t>(rax - 1);                     // 0x67acb6f  dec eax
    // 0x67acb71  mov [rbp+0x2C4],ax
    *reinterpret_cast<uint16_t*>(rbp + 0x2C4) = static_cast<uint16_t>(rax);  // 0x67acb71  mov [rbp+0x2C4],ax
    // 0x67acb78  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67acb78  mov rcx,[0x1233E1B0]
    // 0x67acb7f  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67acb7f  mov rax,[rcx]
    // 0x67acb82  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67acb82  mov rax,[rax+0x10]
    // 0x67acb86  mov dl,0x4A
    rdx = 0x4A;                                               // 0x67acb86  mov dl,0x4A
    // 0x67acb88  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67acb88  call qword ptr [0xF99FFA0]
    // 0x67acb8e  nop
    // nop has no architectural effect.                         // 0x67acb8e  nop
    // 0x67acb8f  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + 0x757) = static_cast<uint8_t>(rax);  // 0x67acb8f  mov [rbp+0x757],al
    // 0x67acb95  mov rdx,[rsi+8]
    rdx = *reinterpret_cast<uintptr_t*>(rsi + 8);             // 0x67acb95  mov rdx,[rsi+8]
    // 0x67acb99  cmp rdx,[rsi+0x10]
    // compare rdx with [rsi+0x10], flags set for je
    if (rdx == *reinterpret_cast<uintptr_t*>(rsi + 0x10)) {   // 0x67acb99  cmp rdx,[rsi+0x10]
        // 0x67acb9d  je 0x67ACBBE
        // je 0x67ACBBE taken: control transfers to loc_67acbbe
        // State: rax, rcx, rdx as above; rsi, rbp, r12,r13,r14,r15,rbp,rbx,rdi,r8,r9 unchanged.
        goto loc_67acbbe;
    }
    // 0x67acb9f  mov r8d,0xC8
    r8 = 0xC8;                                                // 0x67acb9f  mov r8d,0xC8
    // 0x67acba5  mov rcx,rdx
    rcx = rdx;                                                // 0x67acba5  mov rcx,rdx
    // 0x67acba8  lea rdx,[rbp+0x280]
    rdx = rbp + 0x280;                                        // 0x67acba8  lea rdx,[rbp+0x280]
    // 0x67acbaf  call 0xEEC6EC0
    rax = sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));  // 0x67acbaf  call 0xEEC6EC0
    // 0x67acbb4  add qword ptr [rsi+8],0xC8
    *reinterpret_cast<uintptr_t*>(rsi + 8) += 0xC8;           // 0x67acbb4  add qword ptr [rsi+8],0xC8
    // 0x67acbbc  jmp 0x67ACBCE
    // jmp 0x67ACBCE: control transfers to loc_67acbce
    goto loc_67acbce;

loc_67acbbe:  // 0x67ACBBE
    // 0x67acbbe  mov rcx,rsi
    rcx = rsi;                                                // 0x67acbbe  mov rcx,rsi
    // 0x67acbc1  lea r8,[rbp+0x280]
    r8 = rbp + 0x280;                                         // 0x67acbc1  lea r8,[rbp+0x280]
    // 0x67acbc8  call 0x5ABA6D0
    rax = boundary::sub_5aba6d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(r9));  // 0x67acbc8  call 0x5ABA6D0
    // 0x67acbcd  nop
    // nop has no architectural effect.                         // 0x67acbcd  nop
    // fallthrough to loc_67acbce

loc_67acbce:  // 0x67ACBCE
    // 0x67acbce  mov rcx,[0x1233E1B0]
    rcx = data_1233e1b0;                                      // 0x67acbce  mov rcx,[0x1233E1B0]
    // 0x67acbd5  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);                 // 0x67acbd5  mov rax,[rcx]
    // 0x67acbd8  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);          // 0x67acbd8  mov rax,[rax+0x10]
    // 0x67acbdc  movzx edx,byte ptr [rbp+0x757]
    rdx = static_cast<uint8_t>(*reinterpret_cast<uint8_t*>(rbp + 0x757));  // 0x67acbdc  movzx edx,byte ptr [rbp+0x757]
    // 0x67acbe3  call qword ptr [0xF99FFA0]
    rax = reinterpret_cast<VCallSlot2Fn>(data_f99ffa0)(
        reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));            // 0x67acbe3  call qword ptr [0xF99FFA0]
    // 0x67acbe9  nop
    // nop has no architectural effect.                         // 0x67acbe9  nop
    // 0x67acbea  lea rcx,[rbp+0x490]
    rcx = rbp + 0x490;                                        // 0x67acbea  lea rcx,[rbp+0x490]
    // 0x67acbf1  call 0x67E40A0
    rax = sub_67e40a0(reinterpret_cast<void*>(rcx));          // 0x67acbf1  call 0x67E40A0
    // 0x67acbf6  jmp 0x67AD0F0
    // jmp 0x67AD0F0 transfers control to chunk 38/50 (0x67AD0F0); no state change here.

    s.r12 = r12;
    s.r13 = r13;
    s.r14 = r14;
    s.r15 = r15;
    s.rax = rax;
    s.rbp = rbp;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.rcx = rcx;
    s.rdx = rdx;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67acb33..0x67acbfb; first instruction of the
// range: 0x67acb33  mov rcx,[0x1233E1B0]; last instruction of the range: 0x67acbf6  jmp 0x67AD0F0):
// six calls in the range, quoted verbatim (three vcalls through data_f99ffa0 (slot 2, target sub_eea6040),
// one lift-set call to sub_eec6ec0, one stl boundary call to sub_5aba6d0, one lift-set call to sub_67e40a0):
0x67acb33  mov rcx,[0x1233E1B0]
0x67acb3a  mov rax,[rcx]
0x67acb3d  mov rax,[rax+0x10]
0x67acb41  movzx edx,byte ptr [rbp+0x757]
0x67acb48  call qword ptr [0xF99FFA0]
0x67acb4e  nop
0x67acb4f  mov rax,0x100000006C07061
0x67acb59  mov [rbp+0x280],rax
0x67acb60  mov eax,[rsi+0x638]
0x67acb66  sub eax,[rsi+0x630]
0x67acb6c  shr eax,2
0x67acb6f  dec eax
0x67acb71  mov [rbp+0x2C4],ax
0x67acb78  mov rcx,[0x1233E1B0]
0x67acb7f  mov rax,[rcx]
0x67acb82  mov rax,[rax+0x10]
0x67acb86  mov dl,0x4A
0x67acb88  call qword ptr [0xF99FFA0]
0x67acb8e  nop
0x67acb8f  mov [rbp+0x757],al
0x67acb95  mov rdx,[rsi+8]
0x67acb99  cmp rdx,[rsi+0x10]
0x67acb9d  je short 0x67ACBBE
0x67acb9f  mov r8d,0xC8
0x67acba5  mov rcx,rdx
0x67acba8  lea rdx,[rbp+0x280]
0x67acbaf  call 0xEEC6EC0
0x67acbb4  add qword ptr [rsi+8],0xC8
0x67acbbc  jmp short 0x67ACBCE
0x67acbbe  mov rcx,rsi
0x67acbc1  lea r8,[rbp+0x280]
0x67acbc8  call 0x5ABA6D0
0x67acbcd  nop
0x67acbce  mov rcx,[0x1233E1B0]
0x67acbd5  mov rax,[rcx]
0x67acbd8  mov rax,[rax+0x10]
0x67acbdc  movzx edx,byte ptr [rbp+0x757]
0x67acbe3  call qword ptr [0xF99FFA0]
0x67acbe9  nop
0x67acbea  lea rcx,[rbp+0x490]
0x67acbf1  call 0x67E40A0
0x67acbf6  jmp 0x67AD0F0
#endif
