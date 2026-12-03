// LIFT 0x67aa700 size 0x2cae 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67ac61f..0x67ac690
// Unit X4.67aa700.c19 -- chunk 19/50 (RenderChunkFogAlpha draw-builder part 20/50; 0x71 bytes,
// 23 instructions). Static inline step function; live state in ChunkState_67aa700_c19
// (docs/functions/67aa700.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_67aa700_c19.h"

namespace native {
namespace framebuilder {

// 0x67ac61f..0x67ac690 : RenderChunkFogAlpha draw-builder, chunk 19/50 (0x71 bytes, 23
// instructions). Live-in state at 0x67ac61f (docs/data/native_chunks/67aa700.tsv line 21):
// body chunk; regs CFG-merged (no fixed entry annotation); stack live-in: none. rsp is the stack
// pointer (implicit, frame-live). Stack = 0x8C8-byte frame, rbp = rsp + 0x80.
//
// The chunk loads the vtable pointer from global [0x1233E1B0] twice (0x67ac61f, 0x67ac650),
// reads vtable slots [rax] and [rax+0x10], reads a byte from [rbp+0x757] as the call argument,
// and makes two calls through the vtable slot-2 pointer loaded into RAX (the exe reaches them
// through the compiler's CFG guard dispatch `call qword ptr [0xF99FFA0]` = sub_eea6040 `jmp rax`;
// the lift calls the RAX value directly, arguments rcx=object and rdx=byte).
// Between the calls: mov eax,[rsi+0x810]; not eax; add eax,[rsi+0x818]; mov [rbp+0x29C],ax.
// After the second call: mov [rbp+0x757],al (stores call result low byte).
// Then: mov rdx,[rsi+0x368]; cmp rdx,[rsi+0x370]; je 0x67AC75C (chunk 26, taken: rdx unchanged);
// not taken: inc rdx; mov [rsi+0x368],rdx; jmp 0x67AC769 (chunk 27).
//
//   0x67ac61f  mov rcx,[0x1233E1B0]      rcx = [data_1233e1b0]
//   0x67ac626  mov rax,[rcx]             rax = [rcx]
//   0x67ac629  mov rax,[rax+0x10]        rax = [rax+0x10] (vtable slot-2 pointer)
//   0x67ac62d  movzx edx,byte ptr [rbp+0x757]   rdx = zero-extended byte at [rbp+0x757]
//   0x67ac634  call qword ptr [0xF99FFA0]  rax = slot2(rcx, rdx)  (guard jmp rax -> call the RAX value)
//   0x67ac63a  nop
//   0x67ac63b  mov eax,[rsi+0x810]       rax = [rsi+0x810]
//   0x67ac641  not eax                   rax = ~rax (32-bit)
//   0x67ac643  add eax,[rsi+0x818]       rax += [rsi+0x818] (32-bit)
//   0x67ac649  mov [rbp+0x29C],ax        [rbp+0x29C] = ax
//   0x67ac650  mov rcx,[0x1233E1B0]      rcx = [data_1233e1b0]
//   0x67ac657  mov rax,[rcx]             rax = [rcx]
//   0x67ac65a  mov rax,[rax+0x10]        rax = [rax+0x10] (vtable slot-2 pointer)
//   0x67ac65e  mov dl,0x4A               dl = 0x4A (upper bits of rdx unchanged)
//   0x67ac660  call qword ptr [0xF99FFA0]  rax = slot2(rcx, rdx)  (guard jmp rax -> call the RAX value)
//   0x67ac666  nop
//   0x67ac667  mov [rbp+0x757],al        [rbp+0x757] = al
//   0x67ac66d  mov rdx,[rsi+0x368]       rdx = [rsi+0x368]
//   0x67ac674  cmp rdx,[rsi+0x370]       compare rdx with [rsi+0x370]
//   0x67ac67b  je 0x67AC75C              if equal, jump to chunk 26 (0x67AC75C)
//   0x67ac681  inc rdx                   rdx++   (not-taken path)
//   0x67ac684  mov [rsi+0x368],rdx       [rsi+0x368] = rdx
//   0x67ac68b  jmp 0x67AC769             jump to chunk 27 (0x67AC769)
//
//   State out (not-taken path): rax = second call return; rcx = [0x1233E1B0];
//   rdx = [rsi+0x368] + 1; [rsi+0x368] = [rsi+0x368] + 1; [rbp+0x757] = second call al;
//   [rbp+0x29C] = (~[rsi+0x810] + [rsi+0x818]) & 0xFFFF.
//   State out (taken path): same but rdx = [rsi+0x368] (no increment, no store);
//   [rsi+0x368] unchanged.
//   Calls: two — both `0x67ac634  call qword ptr [0xF99FFA0]` and
//          `0x67ac660  call qword ptr [0xF99FFA0]` (compiler CFG guard dispatch, `jmp rax`;
//          the real callee is the vtable slot-2 pointer loaded into rax just before each call).
//   First instruction of the range: 0x67ac61f  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67ac68b  jmp 0x67AC769
static inline void sub_67aa700_chunk_c19(ChunkState_67aa700_c19& s) {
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

    // 0x67ac61f..0x67ac690
    // 0x67ac61f  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(0x1233E1B0);   // 0x67ac61f  mov rcx,[0x1233E1B0]
    // 0x67ac626  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);   // 0x67ac626  mov rax,[rcx]
    // 0x67ac629  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);   // 0x67ac629  mov rax,[rax+0x10]
    // 0x67ac62d  movzx edx,byte ptr [rbp+0x757]
    rdx = static_cast<uint64_t>(*reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbp + 0x757)));   // 0x67ac62d  movzx edx,byte ptr [rbp+0x757]
    // 0x67ac634  call qword ptr [0xF99FFA0]
    {
        // Guard dispatch: [0xF99FFA0] (sub_eea6040) is `jmp rax`; the real callee is the
        // vtable slot-2 pointer loaded into rax at 0x67ac629.
        using Fn = uintptr_t(*)(void*, uint8_t);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));   // 0x67ac634  call qword ptr [0xF99FFA0]
    }
    // 0x67ac63a  nop
    // nop has no architectural effect.               // 0x67ac63a  nop
    // 0x67ac63b  mov eax,[rsi+0x810]
    rax = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rsi + 0x810)));   // 0x67ac63b  mov eax,[rsi+0x810]
    // 0x67ac641  not eax
    rax = (rax & 0xFFFFFFFF00000000ui64) | static_cast<uint64_t>(~static_cast<uint32_t>(rax));   // 0x67ac641  not eax
    // 0x67ac643  add eax,[rsi+0x818]
    rax = (rax & 0xFFFFFFFF00000000ui64) | static_cast<uint64_t>(static_cast<uint32_t>(rax) + *reinterpret_cast<uint32_t*>(reinterpret_cast<void*>(rsi + 0x818)));   // 0x67ac643  add eax,[rsi+0x818]
    // 0x67ac649  mov [rbp+0x29C],ax
    *reinterpret_cast<uint16_t*>(reinterpret_cast<void*>(rbp + 0x29C)) = static_cast<uint16_t>(rax);   // 0x67ac649  mov [rbp+0x29C],ax
    // 0x67ac650  mov rcx,[0x1233E1B0]
    rcx = gameData<uintptr_t>(0x1233E1B0);   // 0x67ac650  mov rcx,[0x1233E1B0]
    // 0x67ac657  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);   // 0x67ac657  mov rax,[rcx]
    // 0x67ac65a  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + 0x10);   // 0x67ac65a  mov rax,[rax+0x10]
    // 0x67ac65e  mov dl,0x4A
    rdx = (rdx & ~0xFFui64) | 0x4Aui64;   // 0x67ac65e  mov dl,0x4A
    // 0x67ac660  call qword ptr [0xF99FFA0]
    {
        // Guard dispatch: [0xF99FFA0] (sub_eea6040) is `jmp rax`; the real callee is the
        // vtable slot-2 pointer loaded into rax at 0x67ac65a.
        using Fn = uintptr_t(*)(void*, uint8_t);
        auto fn = reinterpret_cast<Fn>(rax);
        rax = fn(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));   // 0x67ac660  call qword ptr [0xF99FFA0]
    }
    // 0x67ac666  nop
    // nop has no architectural effect.               // 0x67ac666  nop
    // 0x67ac667  mov [rbp+0x757],al
    *reinterpret_cast<uint8_t*>(reinterpret_cast<void*>(rbp + 0x757)) = static_cast<uint8_t>(rax);   // 0x67ac667  mov [rbp+0x757],al
    // 0x67ac66d  mov rdx,[rsi+0x368]
    rdx = *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rsi + 0x368));   // 0x67ac66d  mov rdx,[rsi+0x368]
    // 0x67ac674  cmp rdx,[rsi+0x370]
    // 0x67ac67b  je 0x67AC75C
    if (rdx != *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rsi + 0x370))) {   // 0x67ac674  cmp rdx,[rsi+0x370]; 0x67ac67b  je 0x67AC75C
        // not-taken path: 0x67ac681  inc rdx
        rdx += 1;   // 0x67ac681  inc rdx
        // 0x67ac684  mov [rsi+0x368],rdx
        *reinterpret_cast<uintptr_t*>(reinterpret_cast<void*>(rsi + 0x368)) = rdx;   // 0x67ac684  mov [rsi+0x368],rdx
        // 0x67ac68b  jmp 0x67AC769
    }
    // taken path (je): jump to 0x67AC75C, rdx = [rsi+0x368] unchanged, no store to [rsi+0x368]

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
// Verbatim instruction quotes for liftcheck (range 0x67ac61f..0x67ac690; first instruction of the
// range: 0x67ac61f  mov rcx,[0x1233E1B0]; last instruction of the range: 0x67ac68b  jmp 0x67AC769):
// two calls in the range, both indirect through slot 0xF99FFA0 (compiler CFG guard `jmp rax`;
// the lift calls the vtable slot-2 pointer loaded into rax, not the slot):
0x67ac61f  mov rcx,[0x1233E1B0]
0x67ac626  mov rax,[rcx]
0x67ac629  mov rax,[rax+0x10]
0x67ac62d  movzx edx,byte ptr [rbp+0x757]
0x67ac634  call qword ptr [0xF99FFA0]
0x67ac63a  nop
0x67ac63b  mov eax,[rsi+0x810]
0x67ac641  not eax
0x67ac643  add eax,[rsi+0x818]
0x67ac649  mov [rbp+0x29C],ax
0x67ac650  mov rcx,[0x1233E1B0]
0x67ac657  mov rax,[rcx]
0x67ac65a  mov rax,[rax+0x10]
0x67ac65e  mov dl,0x4A
0x67ac660  call qword ptr [0xF99FFA0]
0x67ac666  nop
0x67ac667  mov [rbp+0x757],al
0x67ac66d  mov rdx,[rsi+0x368]
0x67ac674  cmp rdx,[rsi+0x370]
0x67ac67b  je 0x67AC75C
0x67ac681  inc rdx
0x67ac684  mov [rsi+0x368],rdx
0x67ac68b  jmp 0x67AC769
#endif