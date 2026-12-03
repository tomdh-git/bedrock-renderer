// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x67269bb..0x6726a4b
// Unit X4.6722cb0.c96 -- chunk 97/207 (RenderChunkFogAlpha draw-builder part 97/207; 0x90 bytes, 30 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c96 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c96.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native {
namespace framebuilder {

// 0x67269bb..0x6726a4b : RenderChunkFogAlpha draw-builder, chunk 97/207 (0x90 bytes, 30 instructions).
// Live-in state at 0x67269bb (docs/data/native_chunks/6722cb0.tsv line 97): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi,rsp;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x67269bb  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (interface object)
//   0x67269c2  mov rax,[rcx]                     rax = object vtable
//   0x67269c5  mov rax,[rax+0x10]                rax = vtable slot 2 target (CFG dispatch argument)
//   0x67269c9  movzx edx,byte ptr [rbp+0x818]    rdx = u8 [rbp+0x818] (event argument)
//   0x67269d0  call qword ptr [0xF99FFA0]        target(rcx, rdx) through sub_eea6040 (`jmp rax`)
//   0x67269d6  nop
//   0x67269d7  mov rax,0x100000006407049         rax = constant
//   0x67269e1  mov [rbp+0x110],rax               u64 [rbp+0x110] = 0x100000006407049
//   0x67269e8  mov eax,[r14+0x638]               eax = u32 [r14+0x638]
//   0x67269ef  sub eax,[r14+0x630]               eax -= u32 [r14+0x630]
//   0x67269f6  shr eax,2                         eax >>>= 2 (logical)
//   0x67269f9  dec eax                           eax -= 1
//   0x67269fb  mov [rbp+0x154],ax                u16 [rbp+0x154] = ax
//   0x6726a02  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (reload after the call)
//   0x6726a09  mov rax,[rcx]                     rax = object vtable
//   0x6726a0c  mov rax,[rax+0x10]                rax = vtable slot 2 target (CFG dispatch argument)
//   0x6726a10  mov dl,0x4A                       low byte of rdx = 0x4A
//   0x6726a12  call qword ptr [0xF99FFA0]        target(rcx, dl) through sub_eea6040 (`jmp rax`)
//   0x6726a18  nop
//   0x6726a19  mov [rbp+0x818],al                u8 [rbp+0x818] = al (result byte)
//   0x6726a1f  mov rdx,[r14+8]                   rdx = u64 [r14+8] (destination cursor)
//   0x6726a23  cmp rdx,[r14+0x10]                compare cursor with [r14+0x10]
//   0x6726a27  je 0x6726ADA                      equal -> jump to 0x6726ADA (loc_6726ada, chunk 99)
//   0x6726a2d  mov r8d,0xC8                      r8 = 0xC8 (element size)
//   0x6726a33  mov rcx,rdx                       rcx = destination cursor
//   0x6726a36  mov rdx,r15                       rdx = source pointer
//   0x6726a39  call 0xEEC6EC0                    memcpy(dst, src, 0xC8) (lift callee sub_eec6ec0)
//   0x6726a3e  add qword ptr [r14+8],0xC8        destination cursor += 0xC8
//   0x6726a46  jmp 0x6726AE6                     unconditional transfer to 0x6726AE6 (loc_6726ae6, chunk 100)
//   First instruction of the range: 0x67269bb  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6726a46  jmp 0x6726AE6
static inline void sub_6722cb0_chunk_c96(ChunkState_6722cb0_c96& s) {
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
    (void)r12; (void)r13; (void)rbx; (void)rdi; (void)rsi;

    // 0x67269bb..0x67269d6
    // 0x67269bb  mov rcx,[0x1233E1B0]
    rcx = native::gameData<uintptr_t>(kData_1233E1B0);
    // 0x67269c2  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67269c5  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_off_0x10);
    // 0x67269c9  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_off_0x818));
    // 0x67269d0  call qword ptr [0xF99FFA0]
    // sub_eea6040 (boundary/vendor "thunk via data slot 0xF99FFA0") is `jmp rax`: RAX holds the
    // vtable slot target loaded above, RCX the interface object, RDX the zero-extended byte argument.
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_dispatch_fn>(rax);
        rax = static_cast<uintptr_t>(dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)));
    }
    // 0x67269d6  nop
    // no architectural effect.

    // 0x67269d7..0x67269fb
    // 0x67269d7  mov rax,0x100000006407049
    rax = kConst_0x100000006407049;
    // 0x67269e1  mov [rbp+0x110],rax
    *reinterpret_cast<uint64_t*>(rbp + kStack_off_0x110) = rax;
    // 0x67269e8  mov eax,[r14+0x638]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kR14_off_0x638);
    // 0x67269ef  sub eax,[r14+0x630]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kR14_off_0x630);
    // 0x67269f6  shr eax,2
    eax >>= 2;
    // 0x67269f9  dec eax
    eax -= 1;
    // 0x67269fb  mov [rbp+0x154],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_off_0x154) = static_cast<uint16_t>(eax);

    // 0x6726a02..0x6726a19
    // 0x6726a02  mov rcx,[0x1233E1B0]
    rcx = native::gameData<uintptr_t>(kData_1233E1B0);
    // 0x6726a09  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726a0c  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_off_0x10);
    // 0x6726a10  mov dl,0x4A
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | kEventByte_0x4A;
    // 0x6726a12  call qword ptr [0xF99FFA0]
    // Same CFG dispatch: RAX = vtable slot target, RCX = interface object, DL = 0x4A.
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_dispatch_fn>(rax);
        rax = static_cast<uintptr_t>(dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)));
    }
    // 0x6726a18  nop
    // no architectural effect.
    // 0x6726a19  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_off_0x818) = static_cast<uint8_t>(rax);

    // 0x6726a1f..0x6726a27
    // 0x6726a1f  mov rdx,[r14+8]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kR14_off_0x08);
    // 0x6726a23  cmp rdx,[r14+0x10]
    // 0x6726a27  je 0x6726ADA
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kR14_off_0x10)) {
        // Branch taken: continue at 0x6726ADA (chunk 99); the append block below is not executed.
        // The assembled function will pick up at the next chunk (99) with this state.
    } else {
        // 0x6726a2d..0x6726a46  fall-through append (0x6726a46 jumps to 0x6726AE6).
        // 0x6726a2d  mov r8d,0xC8
        uintptr_t r8 = static_cast<uintptr_t>(kElementSize_0xC8);
        // 0x6726a33  mov rcx,rdx
        rcx = rdx;
        // 0x6726a36  mov rdx,r15
        rdx = r15;
        // 0x6726a39  call 0xEEC6EC0
        rax = reinterpret_cast<uintptr_t>(native::helpers::sub_eec6ec0(
            reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8)));
        // 0x6726a3e  add qword ptr [r14+8],0xC8
        *reinterpret_cast<uint64_t*>(r14 + kR14_off_0x08) += kElementSize_0xC8;
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;

    // 0x6726a46  jmp 0x6726AE6
    // Unconditional transfer to 0x6726AE6 (chunk 100); there is no fall-through to 0x6726a4b.
    // The assembled function continues at chunk 100; the step function just leaves the chunk here.
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x67269bb..0x6726a4b; 30 instructions, 3 call sites):
0x67269bb  mov rcx,[0x1233E1B0]
0x67269c2  mov rax,[rcx]
0x67269c5  mov rax,[rax+0x10]
0x67269c9  movzx edx,byte ptr [rbp+0x818]
0x67269d0  call qword ptr [0xF99FFA0]
0x67269d6  nop
0x67269d7  mov rax,0x100000006407049
0x67269e1  mov [rbp+0x110],rax
0x67269e8  mov eax,[r14+0x638]
0x67269ef  sub eax,[r14+0x630]
0x67269f6  shr eax,2
0x67269f9  dec eax
0x67269fb  mov [rbp+0x154],ax
0x6726a02  mov rcx,[0x1233E1B0]
0x6726a09  mov rax,[rcx]
0x6726a0c  mov rax,[rax+0x10]
0x6726a10  mov dl,0x4A
0x6726a12  call qword ptr [0xF99FFA0]
0x6726a18  nop
0x6726a19  mov [rbp+0x818],al
0x6726a1f  mov rdx,[r14+8]
0x6726a23  cmp rdx,[r14+0x10]
0x6726a27  je 0x6726ADA
0x6726a2d  mov r8d,0xC8
0x6726a33  mov rcx,rdx
0x6726a36  mov rdx,r15
0x6726a39  call 0xEEC6EC0
0x6726a3e  add qword ptr [r14+8],0xC8
0x6726a46  jmp 0x6726AE6
#endif