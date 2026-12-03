// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac45a..0x67ac4df
// Unit X4.67aa700.c13 -- chunk 14/50 (RenderChunkFogAlpha draw-builder part 14/50; 0x85 bytes,
// 26 instructions). Static inline step function; live state in
// ChunkState_67aa700_c13 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c13.h"

namespace native {
namespace framebuilder {

// 0x67ac45a..0x67ac4df : RenderChunkFogAlpha draw-builder, chunk 14/50 (0x85 bytes, 26
// instructions). Live-in state at 0x67ac45a (docs/data/native_chunks/67aa700.tsv line 15):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   Part 1 (0x67ac45a..0x67ac476): load the render object from game data slot [0x1233E1B0],
//   fetch vtable slot 2 ([vtable+0x10]) and call it with (object, byte [rbp+0x757]) through the
//   CFG guard dispatch slot [0xF99FFA0]; the return lands in rax.
//   Part 2 (0x67ac476..0x67ac49f): [rbp+0x280] = 0x2807021 (qword);
//   eax = dword [rsi+0x680] - dword [rsi+0x678]; eax >>= 2; eax *= 0xFFFFAAAB; eax -= 1;
//   [rbp+0x2BE] = ax (16-bit truncation).
//   Part 3 (0x67ac49f..0x67ac4b6): reload the render object, fetch vtable slot 2 again, set
//   dl = 0x4A (upper rdx bits preserved) and call it with (object, 0x4A); store al of the
//   return to [rbp+0x757].
//   Part 4 (0x67ac4bc..0x67ac4df): rdx = qword [rsi+0x818]; if rdx == qword [rsi+0x820] jump to
//   0x67AC612 (chunk 20/50); otherwise rdx += 1, [rsi+0x818] = rdx, jump to 0x67AC61F (chunk 21/50).
//   State out: rax = second call's return; rcx = [0x1233E1B0] (dead at chunk end);
//   rdx = qword [rsi+0x818] (je path) or qword [rsi+0x818] + 1 (jmp path); rsi, rbp unchanged;
//   r8, r9 live-in unchanged; rsp unchanged.
//   Memory writes: [rbp+0x280] (qword), [rbp+0x2BE] (word), [rbp+0x757] (byte),
//                  [rsi+0x818] (qword, jmp path only).
//   Memory reads: [0x1233E1B0] x2, [object vtable], [vtable+0x10] x2, [rbp+0x757],
//                 [rsi+0x680], [rsi+0x678], [rsi+0x818], [rsi+0x820].
//   First instruction of the range: 0x67ac45a  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67ac4da  jmp 0x67AC61F
static inline void sub_67aa700_chunk_c13(ChunkState_67aa700_c13& s) {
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
    (void)r8;
    (void)r9;

    // 0x67ac45a..0x67ac476 : first vtable slot-2 call, argument byte from [rbp+0x757].
    // 0x67ac45a  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c13);          // 0x67ac45a  mov rcx,[0x1233E1B0]
    // 0x67ac461  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);               // 0x67ac461  mov rax,[rcx]
    // 0x67ac464  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c13);  // 0x67ac464  mov rax,[rax+0x10]
    // 0x67ac468  movzx edx,byte ptr [rbp+0x757]
    rdx = *reinterpret_cast<uint8_t*>(rbp + kFogByte757_c13);  // 0x67ac468  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac46f  call qword ptr [0xF99FFA0]  -> real target is the rax-loaded vtable slot-2
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac46f  call qword ptr [0xF99FFA0]
    }
    // 0x67ac475  nop (no architectural effect)
    // 0x67ac476  mov qword ptr [rbp+0x280],0x2807021
    *reinterpret_cast<uint64_t*>(rbp + kPacked280_c13) = 0x2807021ui64;  // 0x67ac476  mov qword ptr [rbp+0x280],0x2807021

    // 0x67ac481..0x67ac49f : (([rsi+0x680] - [rsi+0x678]) >> 2) * 0xFFFFAAAB - 1 -> [rbp+0x2BE] (ax).
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(rsi + 0x680);   // 0x67ac481  mov eax,[rsi+0x680]
        // 0x67ac487  sub eax,[rsi+0x678]
        eax -= *reinterpret_cast<uint32_t*>(rsi + 0x678);           // 0x67ac487  sub eax,[rsi+0x678]
        // 0x67ac48d  shr eax,2
        eax >>= 2;                                                  // 0x67ac48d  shr eax,2
        // 0x67ac490  imul eax,0xFFFFAAAB
        eax *= static_cast<uint32_t>(0xFFFFAAABui32);               // 0x67ac490  imul eax,0xFFFFAAAB
        // 0x67ac496  dec eax
        eax -= 1;                                                   // 0x67ac496  dec eax
        // 0x67ac498  mov [rbp+0x2BE],ax
        *reinterpret_cast<uint16_t*>(rbp + kHalfCount2BE_c13) = static_cast<uint16_t>(eax);  // 0x67ac498  mov [rbp+0x2BE],ax
    }

    // 0x67ac49f..0x67ac4b6 : second vtable slot-2 call with dl = 0x4A, store al to [rbp+0x757].
    // 0x67ac49f  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c13);          // 0x67ac49f  mov rcx,[0x1233E1B0]
    // 0x67ac4a6  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);               // 0x67ac4a6  mov rax,[rcx]
    // 0x67ac4a9  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c13);  // 0x67ac4a9  mov rax,[rax+0x10]
    // 0x67ac4ad  mov dl,0x4A   (partial write: only the low byte of rdx changes)
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ui64) | 0x4Aui64;       // 0x67ac4ad  mov dl,0x4A
    // 0x67ac4af  call qword ptr [0xF99FFA0]  -> real target is the rax-loaded vtable slot-2
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac4af  call qword ptr [0xF99FFA0]
    }
    // 0x67ac4b5  nop (no architectural effect)
    // 0x67ac4b6  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + kFogByte757_c13) = static_cast<uint8_t>(rax);  // 0x67ac4b6  mov [rbp+0x757],al

    // 0x67ac4bc..0x67ac4df : vector end vs capacity; two chunk exits.
    // 0x67ac4bc  mov rdx,[rsi+0x818]
    rdx = *reinterpret_cast<uint64_t*>(rsi + kVecEnd818_c13);  // 0x67ac4bc  mov rdx,[rsi+0x818]
    // 0x67ac4c3  cmp rdx,[rsi+0x820]
    // 0x67ac4ca  je 0x67AC612   -- transfer to chunk 20/50; no further state change.
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + kVecCap820_c13)) {  // 0x67ac4c3  cmp rdx,[rsi+0x820] ; 0x67ac4ca  je 0x67AC612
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
        return;
    }
    // 0x67ac4d0  inc rdx
    rdx += 1;                                                 // 0x67ac4d0  inc rdx
    // 0x67ac4d3  mov [rsi+0x818],rdx
    *reinterpret_cast<uint64_t*>(rsi + kVecEnd818_c13) = rdx;  // 0x67ac4d3  mov [rsi+0x818],rdx
    // 0x67ac4da  jmp 0x67AC61F   -- transfer to chunk 21/50; no further state change.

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
// Verbatim instruction quotes for liftcheck (range 0x67ac45a..0x67ac4df; first instruction of the
// range: 0x67ac45a  mov rcx,[0x1233E1B0]; last instruction of the range:
// 0x67ac4da  jmp 0x67AC61F). Two indirect calls in the range, both through data slot
// 0xF99FFA0 (the CFG guard dispatch thunk; the real target is the vtable slot-2 pointer in rax,
// called directly -- pattern of chunks 11/50, 23/50 and 29/50), quoted verbatim:
0x67ac45a  mov rcx,[0x1233E1B0]
0x67ac461  mov rax,[rcx]
0x67ac464  mov rax,[rax+0x10]
0x67ac468  movzx edx,byte ptr [rbp+0x757]
0x67ac46f  call qword ptr [0xF99FFA0]
0x67ac475  nop
0x67ac476  mov qword ptr [rbp+0x280],0x2807021
0x67ac481  mov eax,[rsi+0x680]
0x67ac487  sub eax,[rsi+0x678]
0x67ac48d  shr eax,2
0x67ac490  imul eax,0xFFFFAAAB
0x67ac496  dec eax
0x67ac498  mov [rbp+0x2BE],ax
0x67ac49f  mov rcx,[0x1233E1B0]
0x67ac4a6  mov rax,[rcx]
0x67ac4a9  mov rax,[rax+0x10]
0x67ac4ad  mov dl,0x4A
0x67ac4af  call qword ptr [0xF99FFA0]
0x67ac4b5  nop
0x67ac4b6  mov [rbp+0x757],al
0x67ac4bc  mov rdx,[rsi+0x818]
0x67ac4c3  cmp rdx,[rsi+0x820]
0x67ac4ca  je 0x67AC612
0x67ac4d0  inc rdx
0x67ac4d3  mov [rsi+0x818],rdx
0x67ac4da  jmp 0x67AC61F
#endif
