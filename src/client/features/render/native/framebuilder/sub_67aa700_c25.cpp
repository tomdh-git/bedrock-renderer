// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac769..0x67ac7f3
// Unit X4.67aa700.c25 -- chunk 25/50 (RenderChunkFogAlpha draw-builder part 26/50; 0x8A bytes,
// 26 instructions). Static inline step function; live state in ChunkState_67aa700_c25
// (docs/functions/67aa700.md 'Chunk state').
//
// Two indirect `call qword ptr [0xF99FFA0]` sites (0x67ac77e, 0x67ac7bb). The slot holds the
// compiler's CFG dispatch thunk 0xeea6040 (`jmp rax`, vendor boundary, docs/data/native_boundary.tsv
// line 506); the real callee is the vtable slot-2 pointer loaded into rax by the two preceding
// loads. The lift calls that pointer directly with the live arguments (object, byte), exactly as
// the guard would dispatch -- the pattern already used by chunk 29/50 (sub_67aa700_c29.cpp) and
// chunk 139/207 of sub_6722cb0 (sub_6722cb0_c138.cpp).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c25.h"

namespace native {
namespace framebuilder {

// 0x67ac769..0x67ac7f3 : RenderChunkFogAlpha draw-builder, chunk 25/50 (0x8A bytes, 26
// instructions). Live-in state at 0x67ac769 (docs/data/native_chunks/67aa700.tsv line 27): body
// chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   First part (0x67ac769..0x67ac784): load the render object from game data slot 0x1233E1B0,
//   fetch vtable slot 2 ([vtable+0x10]), call it with (object, byte [rbp+0x757]); the return in
//   rax is dead (the next block overwrites rax at 0x67ac785).
//   Second part (0x67ac785..0x67ac7a4): write the packed qword 0x0100000002807061 to [rbp+0x280]
//   (draw header), then eax = ~dword [rsi+0x360] + dword [rsi+0x368] and store ax to [rbp+0x300].
//   Third part (0x67ac7ab..0x67ac7c2): reload the render object, fetch vtable slot 2 again, set
//   dl = 0x4A (upper rdx bits untouched) and call it with (object, 0x4A); store the low byte of
//   the return (al) to [rbp+0x757].
//   Fourth part (0x67ac7c8..0x67ac7f3): rdx = qword [rsi+0x698]; if rdx == qword [rsi+0x6A0]
//   jump to 0x67AC8D7 (chunk 28/50); otherwise append word [rbp+0x494] at [rdx], advance the end
//   pointer by 2, and jump to 0x67AC8EB (chunk 29/50).
//   State out: rax = second-call return on the je path, zero-extended word [rbp+0x494] on the
//   append path; rcx = [0x1233E1B0]; rdx = qword [rsi+0x698] (loaded before the compare in both
//   paths); rsi, rbp unchanged; r8, r9 live-in unchanged; rsp unchanged. Memory writes:
//   [rbp+0x280] (qword), [rbp+0x300] (word), [rbp+0x757] (byte), [rdx] (word, append path only),
//   [rsi+0x698] += 2 (append path only).
//   First instruction of the range: 0x67ac769  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67ac7ee  jmp 0x67AC8EB
static inline void sub_67aa700_chunk_c25(ChunkState_67aa700_c25& s) {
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

    // 0x67ac769..0x67ac784 : vtable slot-2 call with the byte at [rbp+0x757].
    // 0x67ac769  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c25);          // 0x67ac769  mov rcx,[0x1233E1B0]
    // 0x67ac770  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);               // 0x67ac770  mov rax,[rcx]
    // 0x67ac773  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c25);  // 0x67ac773  mov rax,[rax+0x10]
    // 0x67ac777  movzx edx,byte ptr [rbp+0x757]
    rdx = *reinterpret_cast<uint8_t*>(rbp + kFogByte757_c25);  // 0x67ac777  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac77e  call qword ptr [0xF99FFA0]
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac77e  call qword ptr [0xF99FFA0]
    }
    // 0x67ac784  nop (no architectural effect)

    // 0x67ac785..0x67ac7a4 : packed draw-header store and fog word computation.
    // 0x67ac785  mov rax,0x100000002807061
    rax = kDrawHeaderConst_c25;                            // 0x67ac785  mov rax,0x100000002807061
    // 0x67ac78f  mov [rbp+0x280],rax
    *reinterpret_cast<uint64_t*>(rbp + kDrawHeader280_c25) = rax;  // 0x67ac78f  mov [rbp+0x280],rax
    {
        // 0x67ac796  mov eax,[rsi+0x360]   (zero-extends into rax)
        uint32_t eax = *reinterpret_cast<uint32_t*>(rsi + kFogBegin360_c25);  // 0x67ac796  mov eax,[rsi+0x360]
        // 0x67ac79c  not eax
        eax = ~eax;                                                          // 0x67ac79c  not eax
        // 0x67ac79e  add eax,[rsi+0x368]
        eax += *reinterpret_cast<uint32_t*>(rsi + kFogAdd368_c25);           // 0x67ac79e  add eax,[rsi+0x368]
        rax = static_cast<uint64_t>(eax);                                    // 32-bit result zero-extends into rax
        // 0x67ac7a4  mov [rbp+0x300],ax
        *reinterpret_cast<uint16_t*>(rbp + kFogWord300_c25) = static_cast<uint16_t>(eax);  // 0x67ac7a4  mov [rbp+0x300],ax
    }

    // 0x67ac7ab..0x67ac7c2 : vtable slot-2 call with the constant 0x4A, store al to [rbp+0x757].
    // 0x67ac7ab  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c25);          // 0x67ac7ab  mov rcx,[0x1233E1B0]
    // 0x67ac7b2  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);               // 0x67ac7b2  mov rax,[rcx]
    // 0x67ac7b5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c25);  // 0x67ac7b5  mov rax,[rax+0x10]
    // 0x67ac7b9  mov dl,0x4A   (partial write: only the low byte of rdx changes)
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ui64) | kFlag4A_c25;    // 0x67ac7b9  mov dl,0x4A
    // 0x67ac7bb  call qword ptr [0xF99FFA0]
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac7bb  call qword ptr [0xF99FFA0]
    }
    // 0x67ac7c1  nop (no architectural effect)
    // 0x67ac7c2  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + kFogByte757_c25) = static_cast<uint8_t>(rax);  // 0x67ac7c2  mov [rbp+0x757],al

    // 0x67ac7c8..0x67ac7f3 : append word [rbp+0x494] to the vector at [rsi+0x698] if it is not
    // full, then leave through one of the two chunk exits.
    // 0x67ac7c8  mov rdx,[rsi+0x698]
    rdx = *reinterpret_cast<uint64_t*>(rsi + kVecEnd698_c25);  // 0x67ac7c8  mov rdx,[rsi+0x698]
    // 0x67ac7cf  cmp rdx,[rsi+0x6A0]
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + kVecCap6A0_c25)) {  // 0x67ac7cf  cmp rdx,[rsi+0x6A0]
        // 0x67ac7d6  je 0x67AC8D7   -- control transfers to chunk 28/50; no further state change.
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
    // 0x67ac7dc  movzx eax,word ptr [rbp+0x494]   (zero-extends into rax)
    const uint32_t eax = *reinterpret_cast<uint16_t*>(rbp + kWord494_c25);  // 0x67ac7dc  movzx eax,word ptr [rbp+0x494]
    // 0x67ac7e3  mov [rdx],ax
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax);         // 0x67ac7e3  mov [rdx],ax
    // 0x67ac7e6  add qword ptr [rsi+0x698],2
    *reinterpret_cast<uint64_t*>(rsi + kVecEnd698_c25) += kVecStep_c25;     // 0x67ac7e6  add qword ptr [rsi+0x698],2
    rax = static_cast<uint64_t>(eax);                                       // 0x67ac7dc  movzx eax,... zero-extends rax
    // 0x67ac7ee  jmp 0x67AC8EB   -- control transfers to chunk 29/50; no further state change.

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
// Verbatim instruction quotes for liftcheck --range 0x67aa700 0x67ac769 0x67ac7f3:
// range 0x67ac769..0x67ac7f3 holds exactly 26 instructions and two indirect calls through loader
// slot 0xF99FFA0 (thunk 0xeea6040, vendor boundary, docs/data/native_boundary.tsv line 506).
0x67ac769  mov rcx,[0x1233E1B0]
0x67ac770  mov rax,[rcx]
0x67ac773  mov rax,[rax+0x10]
0x67ac777  movzx edx,byte ptr [rbp+0x757]
0x67ac77e  call qword ptr [0xF99FFA0]
0x67ac784  nop
0x67ac785  mov rax,0x100000002807061
0x67ac78f  mov [rbp+0x280],rax
0x67ac796  mov eax,[rsi+0x360]
0x67ac79c  not eax
0x67ac79e  add eax,[rsi+0x368]
0x67ac7a4  mov [rbp+0x300],ax
0x67ac7ab  mov rcx,[0x1233E1B0]
0x67ac7b2  mov rax,[rcx]
0x67ac7b5  mov rax,[rax+0x10]
0x67ac7b9  mov dl,0x4A
0x67ac7bb  call qword ptr [0xF99FFA0]
0x67ac7c1  nop
0x67ac7c2  mov [rbp+0x757],al
0x67ac7c8  mov rdx,[rsi+0x698]
0x67ac7cf  cmp rdx,[rsi+0x6A0]
0x67ac7d6  je 0x67AC8D7
0x67ac7dc  movzx eax,word ptr [rbp+0x494]
0x67ac7e3  mov [rdx],ax
0x67ac7e6  add qword ptr [rsi+0x698],2
0x67ac7ee  jmp 0x67AC8EB
#endif
