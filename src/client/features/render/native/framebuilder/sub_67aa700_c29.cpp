// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac8eb..0x67ac964
// Unit X4.67aa700.c29 -- chunk 29/50 (RenderChunkFogAlpha draw-builder part 30/50; 0x79 bytes,
// 25 instructions). Static inline step function; live state in ChunkState_67aa700_c29
// (docs/functions/67aa700.md 'Chunk state').
//
// Two indirect `call qword ptr [0xF99FFA0]` sites (0x67ac900, 0x67ac92e). The slot holds the
// compiler's CFG dispatch thunk 0xeea6040 (`jmp rax`, vendor boundary, docs/data/native_boundary.tsv
// line 506); the real callee is the vtable slot-2 pointer loaded into rax by the two preceding
// loads. The lift calls that pointer directly with the live arguments (object, byte), exactly as the
// guard would dispatch -- the pattern already used by chunk 23/50 (sub_67aa700_c23.cpp).
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c29.h"

namespace native {
namespace framebuilder {

// 0x67ac8eb..0x67ac964 : RenderChunkFogAlpha draw-builder, chunk 29/50 (0x79 bytes, 25
// instructions). Live-in state at 0x67ac8eb (docs/data/native_chunks/67aa700.tsv line 31): body
// chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//   First part (0x67ac8eb..0x67ac907): load the render object from game data slot 0x1233E1B0,
//   fetch vtable slot 2 ([vtable+0x10]), call it with (object, byte [rbp+0x757]); the return in
//   rax is dead (the next block overwrites eax at 0x67ac907).
//   Second part (0x67ac907..0x67ac91e): eax = dword [rsi+0x698] - dword [rsi+0x690]; eax >>= 1;
//   eax -= 1; store ax to [rbp+0x2BC].
//   Third part (0x67ac91e..0x67ac935): reload the render object, fetch vtable slot 2 again, set
//   dl = 0x4A (upper rdx bits untouched) and call it with (object, 0x4A); store the low byte of
//   the return (al) to [rbp+0x757].
//   Fourth part (0x67ac935..0x67ac964): rdx = qword [rsi+0x638]; if rdx == qword [rsi+0x640]
//   jump to 0x67ACB1C (chunk 34/50); otherwise append eax = dword [rbp+0x490] at [rdx], advance
//   the end pointer by 4, and jump to 0x67ACB33 (chunk 35/50).
//   State out: rax = zero-extended dword [rbp+0x490] on the append path, second-call return on the
//   je path; rcx = [0x1233E1B0]; rdx = qword [rsi+0x638] (append path) or `mov dl,0x4A` value
//   (je path); rsi, rbp unchanged; r8, r9 live-in unchanged; rsp unchanged. Memory writes:
//   [rbp+0x2BC] (word), [rbp+0x757] (byte), [rdx] (dword, append path only),
//   [rsi+0x638] += 4 (append path only).
static inline void sub_67aa700_chunk_c29(ChunkState_67aa700_c29& s) {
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

    // 0x67ac8eb..0x67ac907 : vtable slot-2 call with the byte at [rbp+0x757].
    // 0x67ac8eb  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c29);          // 0x67ac8eb  mov rcx,[0x1233E1B0]
    // 0x67ac8f2  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);               // 0x67ac8f2  mov rax,[rcx]
    // 0x67ac8f5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c29);  // 0x67ac8f5  mov rax,[rax+0x10]
    // 0x67ac8f9  movzx edx,byte ptr [rbp+0x757]
    rdx = *reinterpret_cast<uint8_t*>(rbp + kFogByte757_c29);  // 0x67ac8f9  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac900  call qword ptr [0xF99FFA0]
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac900  call qword ptr [0xF99FFA0]
    }
    // 0x67ac906  nop (no architectural effect)

    // 0x67ac907..0x67ac91e : half the element count minus one, stored as a word at [rbp+0x2BC].
    // 0x67ac907  mov eax,[rsi+0x698]
    {
        uint32_t eax = *reinterpret_cast<uint32_t*>(rsi + kCount698_c29);   // 0x67ac907  mov eax,[rsi+0x698]
        // 0x67ac90d  sub eax,[rsi+0x690]
        eax -= *reinterpret_cast<uint32_t*>(rsi + kCount690_c29);           // 0x67ac90d  sub eax,[rsi+0x690]
        // 0x67ac913  shr eax,1
        eax >>= 1;                                                          // 0x67ac913  shr eax,1
        // 0x67ac915  dec eax
        eax -= 1;                                                           // 0x67ac915  dec eax
        // 0x67ac917  mov [rbp+0x2BC],ax
        *reinterpret_cast<uint16_t*>(rbp + kHalfCount2BC_c29) = static_cast<uint16_t>(eax);  // 0x67ac917  mov [rbp+0x2BC],ax
    }

    // 0x67ac91e..0x67ac935 : vtable slot-2 call with the constant 0x4A, store al to [rbp+0x757].
    // 0x67ac91e  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c29);          // 0x67ac91e  mov rcx,[0x1233E1B0]
    // 0x67ac925  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);               // 0x67ac925  mov rax,[rcx]
    // 0x67ac928  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c29);  // 0x67ac928  mov rax,[rax+0x10]
    // 0x67ac92c  mov dl,0x4A   (partial write: only the low byte of rdx changes)
    rdx = (rdx & 0xFFFFFFFFFFFFFF00ui64) | 0x4Aui64;       // 0x67ac92c  mov dl,0x4A
    // 0x67ac92e  call qword ptr [0xF99FFA0]
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac92e  call qword ptr [0xF99FFA0]
    }
    // 0x67ac934  nop (no architectural effect)
    // 0x67ac935  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + kFogByte757_c29) = static_cast<uint8_t>(rax);  // 0x67ac935  mov [rbp+0x757],al

    // 0x67ac93b..0x67ac964 : append dword [rbp+0x490] to the vector at [rsi+0x638] if it is not
    // full, then leave through one of the two chunk exits.
    // 0x67ac93b  mov rdx,[rsi+0x638]
    rdx = *reinterpret_cast<uint64_t*>(rsi + kVecEnd638_c29);  // 0x67ac93b  mov rdx,[rsi+0x638]
    // 0x67ac942  cmp rdx,[rsi+0x640]
    if (rdx == *reinterpret_cast<uint64_t*>(rsi + kVecCap640_c29)) {  // 0x67ac942  cmp rdx,[rsi+0x640]
        // 0x67ac949  je 0x67ACB1C   -- control transfers to chunk 34/50; no further state change.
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
    // 0x67ac94f  mov eax,[rbp+0x490]   (zero-extends into rax)
    uint32_t eax = *reinterpret_cast<uint32_t*>(rbp + kWord490_c29);  // 0x67ac94f  mov eax,[rbp+0x490]
    // 0x67ac955  mov [rdx],eax
    *reinterpret_cast<uint32_t*>(rdx) = eax;               // 0x67ac955  mov [rdx],eax
    // 0x67ac957  add qword ptr [rsi+0x638],4
    *reinterpret_cast<uint64_t*>(rsi + kVecEnd638_c29) += 4;  // 0x67ac957  add qword ptr [rsi+0x638],4
    rax = eax;                                             // 0x67ac94f  mov eax,... zero-extends rax
    // 0x67ac95f  jmp 0x67ACB33   -- control transfers to chunk 35/50; no further state change.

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
// Verbatim instruction quotes for liftcheck (range 0x67ac8eb..0x67ac964; first instruction of the
// range: 0x67ac8eb  mov rcx,[0x1233E1B0]; last instruction of the range: 0x67ac95f  jmp 0x67ACB33).
// Two indirect calls in the range, both through data slot 0xF99FFA0 (thunk 0xeea6040, vendor
// boundary, docs/data/native_boundary.tsv line 506), quoted verbatim:
0x67ac8eb  mov rcx,[0x1233E1B0]
0x67ac8f2  mov rax,[rcx]
0x67ac8f5  mov rax,[rax+0x10]
0x67ac8f9  movzx edx,byte ptr [rbp+0x757]
0x67ac900  call qword ptr [0xF99FFA0]
0x67ac906  nop
0x67ac907  mov eax,[rsi+0x698]
0x67ac90d  sub eax,[rsi+0x690]
0x67ac913  shr eax,1
0x67ac915  dec eax
0x67ac917  mov [rbp+0x2BC],ax
0x67ac91e  mov rcx,[0x1233E1B0]
0x67ac925  mov rax,[rcx]
0x67ac928  mov rax,[rax+0x10]
0x67ac92c  mov dl,0x4A
0x67ac92e  call qword ptr [0xF99FFA0]
0x67ac934  nop
0x67ac935  mov [rbp+0x757],al
0x67ac93b  mov rdx,[rsi+0x638]
0x67ac942  cmp rdx,[rsi+0x640]
0x67ac949  je 0x67ACB1C
0x67ac94f  mov eax,[rbp+0x490]
0x67ac955  mov [rdx],eax
0x67ac957  add qword ptr [rsi+0x638],4
0x67ac95f  jmp 0x67ACB33
#endif
