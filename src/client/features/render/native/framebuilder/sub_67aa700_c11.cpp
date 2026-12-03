// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac3ca..0x67ac446
// Unit X4.67aa700.c11 -- chunk 11/50 (RenderChunkFogAlpha draw-builder part 12/50; 0x7C bytes,
// 26 instructions). Static inline step function; live state in
// ChunkState_67aa700_c11 (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c11.h"

namespace native {
namespace framebuilder {

// 0x67ac3ca..0x67ac446 : RenderChunkFogAlpha draw-builder, chunk 11/50 (0x7C bytes, 26
// instructions). Live-in state at 0x67ac3ca (docs/data/native_chunks/67aa700.tsv line 13):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the
// stack pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   Part 1 (0x67ac3ca..0x67ac3e6): load the render object from game data slot [0x1233E1B0],
//   fetch vtable slot 2 ([vtable+0x10]) and call it with (object, byte [rbp+0x757]) through the
//   CFG guard dispatch slot [0xF99FFA0]; the return lands in rax.
//   Part 2 (0x67ac3e6..0x67ac40f): [rbp+0x280] = 0x2807021 (qword);
//   eax = dword [rsi+0x680] - dword [rsi+0x678]; eax >>= 2; eax *= 0xFFFFAAAB; eax -= 1;
//   [rbp+0x2BE] = ax (16-bit truncation).
//   Part 3 (0x67ac40f..0x67ac426): reload the render object, fetch vtable slot 2 again, set
//   dl = 0x4A (upper rdx bits preserved) and call it with (object, 0x4A); store al of the
//   return to [rbp+0x757].
//   Part 4 (0x67ac42c..0x67ac441): rdx = qword [rsi+0x68]; if rdx == qword [rsi+0x70] jump to
//   0x67AC582 (chunk 18/50); otherwise rdx += 1, [rsi+0x68] = rdx, jump to 0x67AC58F (chunk 19/50).
//   State out: rax = second call's return; rcx = [0x1233E1B0] (dead at chunk end);
//   rdx = qword [rsi+0x68] (je path) or qword [rsi+0x68] + 1 (jmp path); rsi, rbp unchanged;
//   r8, r9 live-in unchanged; rsp unchanged.
//   Memory writes: [rbp+0x280] (qword), [rbp+0x2BE] (word), [rbp+0x757] (byte),
//                  [rsi+0x68] (qword, jmp path only).
//   Memory reads: [0x1233E1B0] x2, [object vtable], [vtable+0x10] x2, [rbp+0x757],
//                 [rsi+0x680], [rsi+0x678], [rsi+0x68], [rsi+0x70].
//   First instruction of the range: 0x67ac3ca  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67ac441  jmp 0x67AC58F
static inline void sub_67aa700_chunk_c11(ChunkState_67aa700_c11& s) {
    uint64_t r12 = s.r12;
    uint64_t r13 = s.r13;
    uint64_t r14 = s.r14;
    uint64_t r15 = s.r15;
    uint64_t rax = s.rax;
    uint64_t rbp = s.rbp;
    uint64_t rbx = s.rbx;
    uint64_t rdi = s.rdi;
    uint64_t rsi = s.rsi;
    uint64_t rcx = s.rcx;
    uint64_t rdx = s.rdx;
    uint64_t r8 = s.r8;
    uint64_t r9 = s.r9;
    (void)r12;
    (void)r13;
    (void)r14;
    (void)r15;
    (void)rbx;
    (void)rdi;
    (void)r8;
    (void)r9;

    // 0x67ac3ca..0x67ac3e6 : first vtable slot-2 call, argument byte from [rbp+0x757].
    // 0x67ac3ca  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c11);          // 0x67ac3ca  mov rcx,[0x1233E1B0]
    // 0x67ac3d1  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);               // 0x67ac3d1  mov rax,[rcx]
    // 0x67ac3d4  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c11);  // 0x67ac3d4  mov rax,[rax+0x10]
    // 0x67ac3d8  movzx edx,byte ptr [rbp+0x757]
    rdx = *reinterpret_cast<uint8_t*>(rbp + kFogByte757_c11);  // 0x67ac3d8  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac3df  call qword ptr [0xF99FFA0]  -> real target is the rax-loaded vtable slot-2
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac3df  call qword ptr [0xF99FFA0]
    }
    // 0x67ac3e5  nop (no architectural effect)
    // 0x67ac3e6  mov qword ptr [rbp+0x280],0x2807021
    *reinterpret_cast<uint64_t*>(rbp + kPacked280_c11) = 0x2807021ui64;  // 0x67ac3e6  mov qword ptr [rbp+0x280],0x2807021

    // 0x67ac3f1..0x67ac40f : (([rsi+0x680] - [rsi+0x678]) >> 2) * 0xFFFFAAAB - 1 -> [rbp+0x2BE] (ax).
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(rsi + 0x680);   // 0x67ac3f1  mov eax,[rsi+0x680]
        // 0x67ac3f7  sub eax,[rsi+0x678]
        eax -= *reinterpret_cast<uint32_t*>(rsi + 0x678);           // 0x67ac3f7  sub eax,[rsi+0x678]
        // 0x67ac3fd  shr eax,2
        eax >>= 2;                                                  // 0x67ac3fd  shr eax,2
        // 0x67ac400  imul eax,0xFFFFAAAB
        eax *= static_cast<uint32_t>(0xFFFFAAABui32);               // 0x67ac400  imul eax,0xFFFFAAAB
        // 0x67ac406  dec eax
        eax -= 1;                                                   // 0x67ac406  dec eax
        // 0x67ac408  mov [rbp+0x2BE],ax
        *reinterpret_cast<uint16_t*>(rbp + kHalfCount2BE_c11) = static_cast<uint16_t>(eax);  // 0x67ac408  mov [rbp+0x2BE],ax
    }

    // 0x67ac40f..0x67ac426 : second vtable slot-2 call with dl = 0x4A, store al to [rbp+0x757].
    // 0x67ac40f  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c11);          // 0x67ac40f  mov rcx,[0x1233E1B0]
    // 0x67ac416  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);               // 0x67ac416  mov rax,[rcx]
    // 0x67ac419  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c11);  // 0x67ac419  mov rax,[rax+0x10]
    // 0x67ac41d  mov dl,0x4A   (partial write: only the low byte of rdx changes)
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ui64) | 0x4Aui64;       // 0x67ac41d  mov dl,0x4A
    // 0x67ac41f  call qword ptr [0xF99FFA0]  -> real target is the rax-loaded vtable slot-2
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac41f  call qword ptr [0xF99FFA0]
    }
    // 0x67ac425  nop (no architectural effect)
    // 0x67ac426  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + kFogByte757_c11) = static_cast<uint8_t>(rax);  // 0x67ac426  mov [rbp+0x757],al

    // 0x67ac42c..0x67ac441 : vector end vs capacity; two chunk exits.
    // 0x67ac42c  mov rdx,[rsi+0x68]
    rdx = *reinterpret_cast<uint64_t*>(rsi + kVecEnd68_c11);  // 0x67ac42c  mov rdx,[rsi+0x68]
    // 0x67ac430  cmp rdx,[rsi+0x70]
    // 0x67ac434  je 0x67AC582   -- transfer to chunk 18/50; no further state change.
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + kVecCap70_c11)) {  // 0x67ac430  cmp rdx,[rsi+0x70] ; 0x67ac434  je 0x67AC582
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
    // 0x67ac43a  inc rdx
    rdx += 1;                                               // 0x67ac43a  inc rdx
    // 0x67ac43d  mov [rsi+0x68],rdx
    *reinterpret_cast<uint64_t*>(rsi + kVecEnd68_c11) = rdx;  // 0x67ac43d  mov [rsi+0x68],rdx
    // 0x67ac441  jmp 0x67AC58F   -- transfer to chunk 19/50; no further state change.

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
// Verbatim instruction quotes for liftcheck (range 0x67ac3ca..0x67ac446; first instruction of the
// range: 0x67ac3ca  mov rcx,[0x1233E1B0]; last instruction of the range:
// 0x67ac441  jmp 0x67AC58F). Two indirect calls in the range, both through data slot
// 0xF99FFA0 (the CFG guard dispatch thunk; the real target is the vtable slot-2 pointer in rax,
// called directly -- pattern of chunks 23/50 and 29/50), quoted verbatim:
0x67ac3ca  mov rcx,[0x1233E1B0]
0x67ac3d1  mov rax,[rcx]
0x67ac3d4  mov rax,[rax+0x10]
0x67ac3d8  movzx edx,byte ptr [rbp+0x757]
0x67ac3df  call qword ptr [0xF99FFA0]
0x67ac3e5  nop
0x67ac3e6  mov qword ptr [rbp+0x280],0x2807021
0x67ac3f1  mov eax,[rsi+0x680]
0x67ac3f7  sub eax,[rsi+0x678]
0x67ac3fd  shr eax,2
0x67ac400  imul eax,0xFFFFAAAB
0x67ac406  dec eax
0x67ac408  mov [rbp+0x2BE],ax
0x67ac40f  mov rcx,[0x1233E1B0]
0x67ac416  mov rax,[rcx]
0x67ac419  mov rax,[rax+0x10]
0x67ac41d  mov dl,0x4A
0x67ac41f  call qword ptr [0xF99FFA0]
0x67ac425  nop
0x67ac426  mov [rbp+0x757],al
0x67ac42c  mov rdx,[rsi+0x68]
0x67ac430  cmp rdx,[rsi+0x70]
0x67ac434  je 0x67AC582
0x67ac43a  inc rdx
0x67ac43d  mov [rsi+0x68],rdx
0x67ac441  jmp 0x67AC58F
#endif
