// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder part 157/207
// CHUNK 0x67291c2..0x6729257
// Unit X4.6722cb0.c156 -- chunk 157/207 (RenderChunkFogAlpha draw-builder part 157/207; 0x95 bytes, ~30 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c156 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c156.h"

namespace native {
namespace framebuilder {

// 0x67291c2..0x6729257 : RenderChunkFogAlpha draw-builder, chunk 157/207 (0x95 bytes, ~30 instructions).
// Live-in state at 0x67291c2 (docs/data/native_chunks/6722cb0.tsv line 157): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x67291c2  mov rcx,[0x1233E1B0]          rcx = *(uintptr_t*)0x1233E1B0 (global object)
//   0x67291c9  mov rax,[rcx]                  rax = *(uintptr_t*)rcx (vtable)
//   0x67291cc  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + 0x10) (function pointer)
//   0x67291d0  movzx edx,byte ptr [rbp+0x827] rdx = zero-extended u8 at [rbp+0x827]
//   0x67291d7  call qword ptr [0xF99FFA0]     rax = guarded indirect call rax(rcx, rdx) (return dead; real target = vtable slot +0x10)
//   0x67291dd  nop                             no architectural effect
//   0x67291de  mov eax,[r14+0x6A8]            eax = *(u32*)(r14 + 0x6A8)
//   0x67291e5  not eax                         eax = ~eax
//   0x67291e7  add eax,[r14+0x6B0]            eax += *(u32*)(r14 + 0x6B0)
//   0x67291ee  mov [rbp+0x2DA],ax             *(u16*)(rbp + 0x2DA) = (u16)eax
//   0x67291f5  mov rcx,[0x1233E1B0]           rcx = *(uintptr_t*)0x1233E1B0 (reload)
//   0x67291fc  mov rax,[rcx]                  rax = *(uintptr_t*)rcx
//   0x67291ff  mov rax,[rax+0x10]             rax = *(uintptr_t*)(vtable + 0x10)
//   0x6729203  mov dl,0x4A                    low byte of rdx = 0x4A
//   0x6729205  call qword ptr [0xF99FFA0]     rax = guarded indirect call rax(rcx, rdx) (return in AL)
//   0x672920b  nop                             no architectural effect
//   0x672920c  mov [rbp+0x827],al             *(u8*)(rbp + 0x827) = (u8)rax
//   0x6729212  mov rdx,[r14+0x590]            rdx = *(u64*)(r14 + 0x590) (cursor)
//   0x6729219  cmp rdx,[r14+0x598]            compare cursor with *(u64*)(r14 + 0x598) (end)
//   0x6729220  je 0x6729963                   if cursor == end jump to 0x6729963 (chunk 175/207)
//   0x6729226  lea rax,[rdx+0x10]             rax = cursor + 0x10
//   0x672922a  mov [rdx],rax                  *(uintptr_t*)cursor = cursor + 0x10 (write next pointer)
//   0x672922d  mov rax,0x100000000            rax = 0x100000000
//   0x6729237  mov [rdx+8],rax                *(u64*)(cursor + 8) = 0x100000000
//   0x672923b  mov rcx,rdx                    rcx = cursor (dst for copy)
//   0x672923e  lea rdx,[rbp+0x560]            rdx = rbp + 0x560 (src for copy)
//   0x6729245  call 0x6764990                 rax = sub_6764990(rcx, rdx) (lifted callee)
//   0x672924a  add qword ptr [r14+0x590],0x30 *(u64*)(r14 + 0x590) += 0x30 (advance cursor)
//   0x6729252  jmp 0x672997A                  jump to 0x672997A (chunk 176/207)
//   State out (je path): rax = second guarded call result; rcx = global object; rdx = cursor (unchanged);
//     r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged.
//   State out (jmp path): rax = sub_6764990 result; rcx = cursor; rdx = rbp + 0x560;
//     [r14+0x590] advanced by 0x30; r12,r13,r14,r15,rbp,rbx,rdi,rsi unchanged.
//   Memory reads: [0x1233E1B0] x2, [rcx] x2, [vtable+0x10] x2, [rbp+0x827], [r14+0x6A8], [r14+0x6B0],
//     [r14+0x590], [r14+0x598], [rbp+0x560] (passed to sub_6764990).
//   Memory writes: [rbp+0x2DA] (2), [rbp+0x827] (1), [rdx] (8, cursor), [rdx+8] (8, cursor+8),
//     [r14+0x590] (8, on not-equal path).
//   Calls: two guarded indirect through 0xF99FFA0 (CFG guard, real target = vtable slot +0x10 in rax),
//     one direct to 0x6764990 (lifted).
//   First instruction of the range: 0x67291c2  mov rcx,[0x1233E1B0]
//   Last instruction of the range: 0x6729252  jmp 0x672997A
static inline void sub_6722cb0_chunk_c156(ChunkState_6722cb0_c156& s) {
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

    // The CFG guard data slot 0xF99FFA0 holds sub_eea6040 (`jmp rax`); the real target is the vtable function pointer in rax.
    // Call signature: uint8_t (*)(uintptr_t self, uint8_t value) - returns AL.
    using SlotFn = uint8_t (*)(uintptr_t self, uint8_t value);

    // 0x67291c2..0x6729257
    // 0x67291c2  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c156_global);
    // 0x67291c9  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67291cc  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c156);
    // 0x67291d0  movzx edx,byte ptr [rbp+0x827]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c156_slot_827);
    // 0x67291d7  call qword ptr [0xF99FFA0]  (CFG guard dispatch: real target in rax)
    (void)reinterpret_cast<SlotFn>(rax)(rcx, flag_in);
    // 0x67291dd  nop  (no architectural effect)

    // 0x67291de  mov eax,[r14+0x6A8]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c156_6a8);
    // 0x67291e5  not eax
    eax = ~eax;
    // 0x67291e7  add eax,[r14+0x6B0]
    eax += *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c156_6b0);
    // 0x67291ee  mov [rbp+0x2DA],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c156_slot_2da) = static_cast<uint16_t>(eax);

    // 0x67291f5  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c156_global);
    // 0x67291fc  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67291ff  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c156);
    // 0x6729203  mov dl,0x4A
    const uint8_t flag_4a = kByte_6722cb0_c156;
    // 0x6729205  call qword ptr [0xF99FFA0]  (CFG guard dispatch: real target in rax)
    const uint8_t ret_al = reinterpret_cast<SlotFn>(rax)(rcx, flag_4a);
    // 0x672920b  nop  (no architectural effect)
    // 0x672920c  mov [rbp+0x827],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c156_slot_827) = ret_al;

    // 0x6729212  mov rdx,[r14+0x590]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c156_590);
    // 0x6729219  cmp rdx,[r14+0x598]
    // 0x6729220  je 0x6729963
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c156_598)) {
        // je path: jump to 0x6729963 (chunk 175/207); rax = second guarded call result; rcx = global object; rdx = cursor (==end)
        goto chunk_exit_je_6729963;
    }

    // 0x6729226  lea rax,[rdx+0x10]
    rax = rdx + 0x10;
    // 0x672922a  mov [rdx],rax
    *reinterpret_cast<uintptr_t*>(rdx) = rax;
    // 0x672922d  mov rax,0x100000000
    rax = kConst_6722cb0_c156_100000000;
    // 0x6729237  mov [rdx+8],rax
    *reinterpret_cast<uintptr_t*>(rdx + 8) = rax;
    // 0x672923b  mov rcx,rdx
    rcx = rdx;
    // 0x672923e  lea rdx,[rbp+0x560]
    rdx = rbp + kStack_6722cb0_c156_slot_560;
    // 0x6729245  call 0x6764990
    using Callee_6764990_Fn = uintptr_t (*)(uintptr_t, uintptr_t);
    rax = reinterpret_cast<Callee_6764990_Fn>(0x6764990)(rcx, rdx);
    // 0x672924a  add qword ptr [r14+0x590],0x30
    *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c156_590) += kElemSize_6722cb0_c156;
    // 0x6729252  jmp 0x672997A
    goto chunk_exit_jmp_672997a;

chunk_exit_je_6729963:
chunk_exit_jmp_672997a:
    // Both exits leave this chunk (0x6729963 -> chunk 175; 0x672997A -> chunk 176); the successor chunks handle them.
    // State out (docs/data/native_chunks/6722cb0.tsv lines 175, 176): 
    //   je path: rax = second guarded call result; rcx = global object; rdx = cursor (unchanged)
    //   jmp path: rax = sub_6764990 result; rcx = cursor; rdx = rbp + 0x560; [r14+0x590] advanced
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67291c2..0x6729257; ~30 instructions, three calls):
0x67291c2  mov rcx,[0x1233E1B0]
0x67291c9  mov rax,[rcx]
0x67291cc  mov rax,[rax+0x10]
0x67291d0  movzx edx,byte ptr [rbp+0x827]
0x67291d7  call qword ptr [0xF99FFA0]
0x67291dd  nop
0x67291de  mov eax,[r14+0x6A8]
0x67291e5  not eax
0x67291e7  add eax,[r14+0x6B0]
0x67291ee  mov [rbp+0x2DA],ax
0x67291f5  mov rcx,[0x1233E1B0]
0x67291fc  mov rax,[rcx]
0x67291ff  mov rax,[rax+0x10]
0x6729203  mov dl,0x4A
0x6729205  call qword ptr [0xF99FFA0]
0x672920b  nop
0x672920c  mov [rbp+0x827],al
0x6729212  mov rdx,[r14+0x590]
0x6729219  cmp rdx,[r14+0x598]
0x6729220  je 0x6729963
0x6729226  lea rax,[rdx+0x10]
0x672922a  mov [rdx],rax
0x672922d  mov rax,0x100000000
0x6729237  mov [rdx+8],rax
0x672923b  mov rcx,rdx
0x672923e  lea rdx,[rbp+0x560]
0x6729245  call 0x6764990
0x672924a  add qword ptr [r14+0x590],0x30
0x6729252  jmp 0x672997A
#endif
