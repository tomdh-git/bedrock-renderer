// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac6a4..0x67ac71f
// Unit X4.67aa700.c21 -- chunk 22/50 (RenderChunkFogAlpha draw-builder part 22/50; 0x7b bytes,
// 25 instructions). Static inline step function; live state in ChunkState_67aa700_c21
// (docs/functions/67aa700.md 'Chunk state').
//
// The two `call qword ptr [0xF99FFA0]` sites go through the compiler's CFG dispatch thunk
// (0xeea6040, `jmp rax`; docs/data/native_boundary.tsv line 506). The real callee is the vtable
// slot-2 pointer loaded into RAX immediately before each call. The lift calls that pointer
// directly with the live arguments rcx (the object) and the byte argument in dl/edx, exactly as
// the guard would dispatch; it never reads the slot.
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c21.h"

namespace native {
namespace framebuilder {

// Verbatim instruction quotes for liftcheck (plain lines inside #if 0).
// Range 0x67ac6a4..0x67ac71f; first instruction: 0x67ac6a4  mov rcx,[0x1233E1B0];
// last instruction: 0x67ac71a  jmp 0x67AC807.
#if 0
0x67ac6a4  mov rcx,[0x1233E1B0]
0x67ac6ab  mov rax,[rcx]
0x67ac6ae  mov rax,[rax+0x10]
0x67ac6b2  movzx edx,byte ptr [rbp+0x757]
0x67ac6b9  call qword ptr [0xF99FFA0]
0x67ac6bf  nop
0x67ac6c0  mov eax,[r14+0x698]
0x67ac6c7  sub eax,[r14+0x690]
0x67ac6ce  shr eax,1
0x67ac6d0  dec eax
0x67ac6d2  mov [rbp+0x2BC],ax
0x67ac6d9  mov rcx,[0x1233E1B0]
0x67ac6e0  mov rax,[rcx]
0x67ac6e3  mov rax,[rax+0x10]
0x67ac6e7  mov dl,0x4A
0x67ac6e9  call qword ptr [0xF99FFA0]
0x67ac6ef  nop
0x67ac6f0  mov [rbp+0x757],al
0x67ac6f6  mov rdx,[r14+0x638]
0x67ac6fd  cmp rdx,[r14+0x640]
0x67ac704  je 0x67AC7F3
0x67ac70a  mov eax,[rbp+0x4C8]
0x67ac710  mov [rdx],eax
0x67ac712  add qword ptr [r14+0x638],4
0x67ac71a  jmp 0x67AC807
#endif

// 0x67ac6a4..0x67ac71f : RenderChunkFogAlpha draw-builder, chunk 22/50 (0x7b bytes, 25
// instructions). Live-in state at 0x67ac6a4 (docs/data/native_chunks/67aa700.tsv line 23):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//
//   Memory reads : [imageBase+0x1233E1B0], [object], [vtable+0x10] (twice);
//                  [rbp+0x757], [rbp+0x4C8]; [r14+0x638], [r14+0x640], [r14+0x690], [r14+0x698].
//   Memory writes: word [rbp+0x2BC], byte [rbp+0x757], dword [rdx] and qword [r14+0x638] += 4
//                  (append path only).
//   Exits        : 0x67ac704 `je 0x67AC7F3` (chunk 26/50; rdx = vector end pointer) and
//                  0x67ac71a `jmp 0x67AC807` (chunk 27/50). No fallthrough at 0x67ac71f.
static inline void sub_67aa700_chunk_c21(ChunkState_67aa700_c21& s) {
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
    (void)r15;
    (void)rbx;
    (void)rdi;
    (void)rsi;
    (void)r8;
    (void)r9;

    // 0x67ac6a4..0x67ac6b9 : first vtable slot-2 call, byte argument from [rbp+0x757].
    // 0x67ac6a4  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c21);             // 0x67ac6a4  mov rcx,[0x1233E1B0]
    // 0x67ac6ab  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);                  // 0x67ac6ab  mov rax,[rcx]
    // 0x67ac6ae  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c21);  // 0x67ac6ae  mov rax,[rax+0x10]
    // 0x67ac6b2  movzx edx,byte ptr [rbp+0x757]
    rdx = *reinterpret_cast<uint8_t*>(rbp + kByte_rbp_757_c21);        // 0x67ac6b2  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac6b9  call qword ptr [0xF99FFA0] : CFG dispatch of the vtable slot-2 pointer in rax.
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac6b9  call qword ptr [0xF99FFA0]
    }
    // 0x67ac6bf  nop (no architectural effect)

    // 0x67ac6c0..0x67ac6d2 : ax = ((u32)[r14+0x698] - (u32)[r14+0x690]) / 2 - 1, stored as word.
    // 0x67ac6c0  mov eax,[r14+0x698]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kDword_r14_698_c21);  // 0x67ac6c0  mov eax,[r14+0x698]
    // 0x67ac6c7  sub eax,[r14+0x690]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kDword_r14_690_c21);         // 0x67ac6c7  sub eax,[r14+0x690]
    // 0x67ac6ce  shr eax,1
    eax >>= 1;                                                             // 0x67ac6ce  shr eax,1
    // 0x67ac6d0  dec eax
    eax -= 1;                                                              // 0x67ac6d0  dec eax
    // 0x67ac6d2  mov [rbp+0x2BC],ax
    *reinterpret_cast<uint16_t*>(rbp + kWord_rbp_2BC_c21) = static_cast<uint16_t>(eax);  // 0x67ac6d2  mov [rbp+0x2BC],ax
    rax = eax;                                                             // mov eax zero-extends rax (dead at 0x67ac6d9)

    // 0x67ac6d9..0x67ac6e9 : second vtable slot-2 call, byte argument dl = 0x4A.
    // 0x67ac6d9  mov rcx,[0x1233E1B0]
    rcx = gameData<uint64_t>(kData_1233E1B0_c21);             // 0x67ac6d9  mov rcx,[0x1233E1B0]
    // 0x67ac6e0  mov rax,[rcx]
    rax = *reinterpret_cast<uint64_t*>(rcx);                  // 0x67ac6e0  mov rax,[rcx]
    // 0x67ac6e3  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uint64_t*>(rax + kVtableSlot2Offset_c21);  // 0x67ac6e3  mov rax,[rax+0x10]
    // 0x67ac6e7  mov dl,0x4A : only the low byte is written; the upper bits of rdx are
    // caller-saved clobbers of the first call and are not observed by the callee.
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | 0x4A;       // 0x67ac6e7  mov dl,0x4A
    // 0x67ac6e9  call qword ptr [0xF99FFA0] : CFG dispatch of the vtable slot-2 pointer in rax.
    {
        using VTableSlot2Fn = uint64_t (*)(void*, uint8_t);
        auto fn = reinterpret_cast<VTableSlot2Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x67ac6e9  call qword ptr [0xF99FFA0]
    }
    // 0x67ac6ef  nop (no architectural effect)

    // 0x67ac6f0..0x67ac6f6 : store the returned byte, load the vector end pointer.
    // 0x67ac6f0  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(rbp + kByte_rbp_757_c21) = static_cast<uint8_t>(rax);  // 0x67ac6f0  mov [rbp+0x757],al
    // 0x67ac6f6  mov rdx,[r14+0x638]
    rdx = *reinterpret_cast<uint64_t*>(r14 + kVecEnd_r14_c21);  // 0x67ac6f6  mov rdx,[r14+0x638]

    // 0x67ac6fd..0x67ac704 : if end == capacity, leave to chunk 26/50 with rdx = end pointer.
    // 0x67ac6fd  cmp rdx,[r14+0x640]
    // 0x67ac704  je 0x67AC7F3
    if (rdx == *reinterpret_cast<uint64_t*>(r14 + kVecCap_r14_c21)) {  // 0x67ac6fd  cmp rdx,[r14+0x640]
        s.rdx = rdx;                                       // live out for chunk 26/50 (call argument 2)
        s.rax = rax;
        s.rcx = rcx;
        s.r14 = r14;
        s.rbp = rbp;
        return;                                            // 0x67ac704  je 0x67AC7F3
    }

    // 0x67ac70a..0x67ac712 : append the dword at [rbp+0x4C8] at the end pointer.
    // 0x67ac70a  mov eax,[rbp+0x4C8]
    eax = *reinterpret_cast<uint32_t*>(rbp + kDword_rbp_4C8_c21);  // 0x67ac70a  mov eax,[rbp+0x4C8]
    // 0x67ac710  mov [rdx],eax
    *reinterpret_cast<uint32_t*>(rdx) = eax;                   // 0x67ac710  mov [rdx],eax
    // 0x67ac712  add qword ptr [r14+0x638],4
    *reinterpret_cast<uint64_t*>(r14 + kVecEnd_r14_c21) += 4;  // 0x67ac712  add qword ptr [r14+0x638],4
    rax = eax;                                                 // mov eax zero-extends rax (dead at 0x67ac71f)

    // 0x67ac71a..0x67ac71f : jmp 0x67AC807 -- control transfer to chunk 27/50; no state change.
    // 0x67ac71a  jmp 0x67AC807
    s.rdx = rdx;
    s.rax = rax;
    s.rcx = rcx;
    s.r14 = r14;
    s.rbp = rbp;
    s.r12 = r12;
    s.r13 = r13;
    s.r15 = r15;
    s.rbx = rbx;
    s.rdi = rdi;
    s.rsi = rsi;
    s.r8 = r8;
    s.r9 = r9;
}

} // namespace framebuilder
} // namespace native
