// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac58f..0x67ac612
// Unit X4.67aa700.c17 -- chunk 17/50 (RenderChunkFogAlpha draw-builder part 18/50; 0x83 bytes,
// 27 instructions). Static inline step function; live state in ChunkState_67aa700_c17
// (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c17.h"

namespace native {
namespace framebuilder {

// 0x67ac58f..0x67ac612 : RenderChunkFogAlpha draw-builder, chunk 17/50 (0x83 bytes, 27
// instructions). Live-in state at 0x67ac58f (docs/data/native_chunks/67aa700.tsv line 19):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//
// The chunk reads the engine global [0x1233E1B0] twice. Each time it loads the object pointer,
// dereferences it to the vtable ([rax]) and reads vtable slot-2 at [rax+0x10]; the exe then
// dispatches that pointer through the compiler CFG guard `call qword ptr [0xF99FFA0]`
// (sub_eea6040 is `jmp rax`), so the lift calls the loaded rax value directly with
// rcx=object, rdx=byte argument.
//
// Between the two vtable calls it stamps the draw record head: [rbp+0x288] = 0x1000000
// (qword), then computes a 16-bit fog alpha in eax as ~[rsi+0x60] + [rsi+0x68] and stores ax
// to [rbp+0x340]. After the second call it stores the call's al into [rbp+0x757].
//
// Then it tests the 0xC8-byte record slot: rdx = [rsi+8]; if rdx == [rsi+0x10] it jumps to
// 0x67AC71F (chunk 22, no store); otherwise it calls the memcpy thunk sub_eec6ec0 with
// rcx = old [rsi+8] (destination), rdx = rbp+0x280 (source), r8 = 0xC8 (count), advances
// [rsi+8] by 0xC8, and jumps to 0x67AC72F (chunk 23).
//
//   0x67ac58f  mov rcx,[0x1233E1B0]                 rcx = [data_1233e1b0]
//   0x67ac596  mov rax,[rcx]                        rax = [rcx]
//   0x67ac599  mov rax,[rax+0x10]                   rax = [rax+0x10] (vtable slot-2 pointer)
//   0x67ac59d  movzx edx,byte ptr [rbp+0x757]       rdx = zero-extended byte at [rbp+0x757]
//   0x67ac5a4  call qword ptr [0xF99FFA0]           rax = slot2(rcx, rdx)  (guard jmp rax)
//   0x67ac5aa  nop
//   0x67ac5ab  mov qword ptr [rbp+0x288],0x1000000  [rbp+0x288] = 0x1000000
//   0x67ac5b6  mov eax,[rsi+0x60]                   eax = [rsi+0x60]
//   0x67ac5b9  not eax                              eax = ~eax
//   0x67ac5bb  add eax,[rsi+0x68]                   eax += [rsi+0x68]
//   0x67ac5be  mov [rbp+0x340],ax                   [rbp+0x340] = ax
//   0x67ac5c5  mov rcx,[0x1233E1B0]                 rcx = [data_1233e1b0]
//   0x67ac5cc  mov rax,[rcx]                        rax = [rcx]
//   0x67ac5cf  mov rax,[rax+0x10]                   rax = [rax+0x10] (vtable slot-2 pointer)
//   0x67ac5d3  mov dl,0x4A                          dl = 0x4A (upper rdx bits unchanged)
//   0x67ac5d5  call qword ptr [0xF99FFA0]           rax = slot2(rcx, rdx)  (guard jmp rax)
//   0x67ac5db  nop
//   0x67ac5dc  mov [rbp+0x757],al                   [rbp+0x757] = al
//   0x67ac5e2  mov rdx,[rsi+8]                      rdx = [rsi+8]
//   0x67ac5e6  cmp rdx,[rsi+0x10]                   compare rdx with [rsi+0x10]
//   0x67ac5ea  je 0x67AC71F                         if equal, jump to chunk 22 (0x67AC71F)
//   0x67ac5f0  mov r8d,0xC8                         r8 = 0xC8 (memcpy count)
//   0x67ac5f6  mov rcx,rdx                          rcx = rdx (memcpy destination)
//   0x67ac5f9  lea rdx,[rbp+0x280]                  rdx = rbp + 0x280 (memcpy source)
//   0x67ac600  call 0xEEC6EC0                       rax = sub_eec6ec0(rcx, rdx, r8) (memcpy thunk)
//   0x67ac605  add qword ptr [rsi+8],0xC8           [rsi+8] += 0xC8
//   0x67ac60d  jmp 0x67AC72F                        jump to chunk 23 (0x67AC72F)
//
//   State out (taken path, je): rax = second vtable call return; rcx = [0x1233E1B0];
//   rdx = [rsi+8]; r8 = live-in; [rbp+0x288] = 0x1000000; [rbp+0x340] = ax;
//   [rbp+0x757] = second call al; [rsi+8] unchanged.
//   State out (not-taken path): r8 = 0xC8; rcx = old [rsi+8]; rdx = rbp + 0x280;
//   rax = sub_eec6ec0 return (= old [rsi+8]); [rsi+8] = old [rsi+8] + 0xC8; plus the same
//   [rbp+0x288], [rbp+0x340] and [rbp+0x757] writes as the taken path.
//   Calls: three -- two `0x67ac5a4  call qword ptr [0xF99FFA0]` / `0x67ac5d5  call qword ptr
//   [0xF99FFA0]` (compiler CFG guard dispatch `jmp rax`; the real callee is the vtable slot-2
//   pointer loaded into rax just before each call) and one `0x67ac600  call 0xEEC6EC0`
//   (sub_eec6ec0, memcpy thunk, classified lift in docs/data/native_boundary.tsv line 512;
//   forward-declared in sub_67aa700_c17.h).
//   First instruction of the range: 0x67ac58f  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67ac60d  jmp 0x67AC72F
static inline void sub_67aa700_chunk_c17(ChunkState_67aa700_c17& s) {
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
    (void)r9;

    // 0x67ac58f..0x67ac612
    // 0x67ac58f  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(0x1233E1B0);   // 0x67ac58f  mov rcx,[0x1233E1B0]
    // 0x67ac596  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);   // 0x67ac596  mov rax,[rcx]
    // 0x67ac599  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);   // 0x67ac599  mov rax,[rax+0x10]
    // 0x67ac59d  movzx edx,byte ptr [rbp+0x757]
    rdx = static_cast<uint64_t>(*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbp + 0x757)));   // 0x67ac59d  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac5a4  call qword ptr [0xF99FFA0]
    {
        // Guard dispatch: [0xF99FFA0] (sub_eea6040) is `jmp rax`; the real callee is the
        // vtable slot-2 pointer loaded into rax at 0x67ac599.
        using Fn = uintptr_t(*)(void*, uint8_t);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));   // 0x67ac5a4  call qword ptr [0xF99FFA0]
    }
    // 0x67ac5aa  nop
    // nop has no architectural effect.               // 0x67ac5aa  nop
    // 0x67ac5ab  mov qword ptr [rbp+0x288],0x1000000
    *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rbp + 0x288)) = 0x1000000ui64;   // 0x67ac5ab  mov qword ptr [rbp+0x288],0x1000000
    // 0x67ac5b6  mov eax,[rsi+0x60]
    rax = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rsi + 0x60)));   // 0x67ac5b6  mov eax,[rsi+0x60]
    // 0x67ac5b9  not eax
    rax = (rax & 0xFFFFFFFF00000000ui64) | static_cast<uint64_t>(~static_cast<uint32_t>(rax));   // 0x67ac5b9  not eax
    // 0x67ac5bb  add eax,[rsi+0x68]
    rax = (rax & 0xFFFFFFFF00000000ui64) | static_cast<uint64_t>(static_cast<uint32_t>(rax) + *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rsi + 0x68)));   // 0x67ac5bb  add eax,[rsi+0x68]
    // 0x67ac5be  mov [rbp+0x340],ax
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rbp + 0x340)) = static_cast<uint16_t>(rax);   // 0x67ac5be  mov [rbp+0x340],ax
    // 0x67ac5c5  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(0x1233E1B0);   // 0x67ac5c5  mov rcx,[0x1233E1B0]
    // 0x67ac5cc  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);   // 0x67ac5cc  mov rax,[rcx]
    // 0x67ac5cf  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);   // 0x67ac5cf  mov rax,[rax+0x10]
    // 0x67ac5d3  mov dl,0x4A
    rdx = (rdx & ~0xFFui64) | 0x4Aui64;   // 0x67ac5d3  mov dl,0x4A
    // 0x67ac5d5  call qword ptr [0xF99FFA0]
    {
        // Guard dispatch: [0xF99FFA0] (sub_eea6040) is `jmp rax`; the real callee is the
        // vtable slot-2 pointer loaded into rax at 0x67ac5cf.
        using Fn = uintptr_t(*)(void*, uint8_t);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));   // 0x67ac5d5  call qword ptr [0xF99FFA0]
    }
    // 0x67ac5db  nop
    // nop has no architectural effect.               // 0x67ac5db  nop
    // 0x67ac5dc  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbp + 0x757)) = static_cast<uint8_t>(rax);   // 0x67ac5dc  mov [rbp+0x757],al
    // 0x67ac5e2  mov rdx,[rsi+8]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rsi + 8));   // 0x67ac5e2  mov rdx,[rsi+8]
    // 0x67ac5e6  cmp rdx,[rsi+0x10]
    // 0x67ac5ea  je 0x67AC71F
    if (rdx != *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rsi + 0x10))) {   // 0x67ac5e6  cmp rdx,[rsi+0x10]; 0x67ac5ea  je 0x67AC71F
        // not-taken path: 0x67ac5f0  mov r8d,0xC8
        r8 = 0xC8;   // 0x67ac5f0  mov r8d,0xC8
        // 0x67ac5f6  mov rcx,rdx
        rcx = rdx;   // 0x67ac5f6  mov rcx,rdx
        // 0x67ac5f9  lea rdx,[rbp+0x280]
        rdx = rbp + 0x280;   // 0x67ac5f9  lea rdx,[rbp+0x280]
        // 0x67ac600  call 0xEEC6EC0
        rax = reinterpret_cast<uintptr_t>(sub_eec6ec0(reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<uintptr_t>(r8)));   // 0x67ac600  call 0xEEC6EC0
        // 0x67ac605  add qword ptr [rsi+8],0xC8
        *reinterpret_cast<uint64_t*>(reinterpret_cast<void*>(rsi + 8)) += 0xC8ui64;   // 0x67ac605  add qword ptr [rsi+8],0xC8
        // 0x67ac60d  jmp 0x67AC72F
    }
    // taken path (je): jump to 0x67AC71F (chunk 22), rdx = [rsi+8] unchanged, no store to [rsi+8].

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
// Verbatim instruction quotes for liftcheck (range 0x67ac58f..0x67ac612; first instruction of the
// range: 0x67ac58f  mov rcx,[0x1233E1B0]; last instruction of the range: 0x67ac60d  jmp 0x67AC72F):
// three calls in the range; the two guard dispatches go through slot 0xF99FFA0 (`jmp rax`, the
// lift calls the vtable slot-2 pointer loaded into rax), the third is the memcpy thunk sub_eec6ec0.
0x67ac58f  mov rcx,[0x1233E1B0]
0x67ac596  mov rax,[rcx]
0x67ac599  mov rax,[rax+0x10]
0x67ac59d  movzx edx,byte ptr [rbp+0x757]
0x67ac5a4  call qword ptr [0xF99FFA0]
0x67ac5aa  nop
0x67ac5ab  mov qword ptr [rbp+0x288],0x1000000
0x67ac5b6  mov eax,[rsi+0x60]
0x67ac5b9  not eax
0x67ac5bb  add eax,[rsi+0x68]
0x67ac5be  mov [rbp+0x340],ax
0x67ac5c5  mov rcx,[0x1233E1B0]
0x67ac5cc  mov rax,[rcx]
0x67ac5cf  mov rax,[rax+0x10]
0x67ac5d3  mov dl,0x4A
0x67ac5d5  call qword ptr [0xF99FFA0]
0x67ac5db  nop
0x67ac5dc  mov [rbp+0x757],al
0x67ac5e2  mov rdx,[rsi+8]
0x67ac5e6  cmp rdx,[rsi+0x10]
0x67ac5ea  je 0x67AC71F
0x67ac5f0  mov r8d,0xC8
0x67ac5f6  mov rcx,rdx
0x67ac5f9  lea rdx,[rbp+0x280]
0x67ac600  call 0xEEC6EC0
0x67ac605  add qword ptr [rsi+8],0xC8
0x67ac60d  jmp 0x67AC72F
#endif
