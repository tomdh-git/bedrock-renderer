// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x672643e..0x67264bf
// Unit X4.6722cb0.c78 -- chunk 79/207 (RenderChunkFogAlpha draw-builder part 79/207; 129 bytes, 27 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c78 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c78.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"

namespace native {
namespace framebuilder {

// 0x672643e..0x67264bf : RenderChunkFogAlpha draw-builder, chunk 79/207 (129 bytes, 27 instructions).
// Live-in state at 0x672643e (docs/data/native_chunks/6722cb0.tsv line 79): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x672643e  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (interface object)
//   0x6726445  mov rax,[rcx]                     rax = object vtable
//   0x6726448  mov rax,[rax+0x10]                rax = vtable slot 2 target (CFG dispatch argument)
//   0x672644c  movzx edx,byte ptr [rbp+0x818]    rdx = u8 [rbp+0x818] (event argument)
//   0x6726453  call qword ptr [0xF99FFA0]        target(rcx, rdx) through sub_eea6040 (`jmp rax`)
//   0x672645a  mov qword ptr [rbp+0x118],0x1000000   u64 [rbp+0x118] = 0x1000000
//   0x6726465  mov eax,[r14+0x60]                eax = u32 [r14+0x60]
//   0x6726469  not eax                           eax = ~eax
//   0x672646b  add eax,[r14+0x68]                eax += u32 [r14+0x68]
//   0x672646f  mov [rbp+0x1D0],ax                u16 [rbp+0x1D0] = ax
//   0x6726476  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (reload after the call)
//   0x672647d  mov rax,[rcx]                     rax = object vtable
//   0x6726480  mov rax,[rax+0x10]                rax = vtable slot 2 target (CFG dispatch argument)
//   0x6726484  mov dl,0x4A                       low byte of rdx = 0x4A
//   0x6726486  call qword ptr [0xF99FFA0]        target(rcx, dl) through sub_eea6040 (`jmp rax`)
//   0x672648d  mov [rbp+0x818],al                u8 [rbp+0x818] = al (result byte)
//   0x6726493  mov rdx,[r14+8]                   rdx = u64 [r14+8] (destination cursor)
//   0x6726497  cmp rdx,[r14+0x10]                compare cursor with [r14+0x10]
//   0x672649b  je 0x6726741                      equal -> leave the chunk at 0x6726741 (no append)
//   0x67264a1  mov r8d,0xC8                      r8 = 0xC8 (element size)
//   0x67264a7  mov rcx,rdx                       rcx = destination cursor
//   0x67264aa  mov rdx,r15                       rdx = source pointer
//   0x67264ad  call 0xEEC6EC0                    memcpy(dst, src, 0xC8) (lift callee sub_eec6ec0)
//   0x67264b2  add qword ptr [r14+8],0xC8        destination cursor += 0xC8
//   0x67264ba  jmp 0x672674D                     unconditional transfer to 0x672674D
//   First instruction of the range: 0x672643e  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x67264ba  jmp 0x672674D
static inline void sub_6722cb0_chunk_c78(ChunkState_6722cb0_c78& s) {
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

    // 0x672643e..0x6726459
    // 0x672643e  mov rcx,[0x1233E1B0]
    rcx = native::gameData<uintptr_t>(kData_1233E1B0);
    // 0x6726445  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726448  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_off_0x10);
    // 0x672644c  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_off_0x818));
    // 0x6726453  call qword ptr [0xF99FFA0]
    // sub_eea6040 (boundary/vendor "thunk via data slot 0xF99FFA0") is `jmp rax`: RAX holds the
    // vtable slot target loaded above, RCX the interface object, RDX the zero-extended byte argument.
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_dispatch_fn>(rax);
        rax = static_cast<uintptr_t>(dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)));
    }
    // 0x6726459  nop
    // no architectural effect.

    // 0x672645a..0x672646f
    // 0x672645a  mov qword ptr [rbp+0x118],0x1000000
    *reinterpret_cast<uint64_t*>(rbp + kStack_off_0x118) = kConst_0x1000000;
    // 0x6726465  mov eax,[r14+0x60]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kR14_off_0x60);
    // 0x6726469  not eax
    eax = ~eax;
    // 0x672646b  add eax,[r14+0x68]
    eax += *reinterpret_cast<uint32_t*>(r14 + kR14_off_0x68);
    // 0x672646f  mov [rbp+0x1D0],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_off_0x1D0) = static_cast<uint16_t>(eax);

    // 0x6726476..0x672648d
    // 0x6726476  mov rcx,[0x1233E1B0]
    rcx = native::gameData<uintptr_t>(kData_1233E1B0);
    // 0x672647d  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726480  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtable_off_0x10);
    // 0x6726484  mov dl,0x4A
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | kEventByte_0x4A;
    // 0x6726486  call qword ptr [0xF99FFA0]
    // Same CFG dispatch: RAX = vtable slot target, RCX = interface object, DL = 0x4A.
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_dispatch_fn>(rax);
        rax = static_cast<uintptr_t>(dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)));
    }
    // 0x672648c  nop
    // no architectural effect.
    // 0x672648d  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_off_0x818) = static_cast<uint8_t>(rax);

    // 0x6726493..0x672649b
    // 0x6726493  mov rdx,[r14+8]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kR14_off_0x08);
    // 0x6726497  cmp rdx,[r14+0x10]
    // 0x672649b  je 0x6726741
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kR14_off_0x10)) {
        // Branch taken: continue at 0x6726741 (chunk 89); the append block below is not executed.
    } else {
        // 0x67264a1..0x67264b2  fall-through append (0x67264ba jumps to 0x672674D).
        // 0x67264a1  mov r8d,0xC8
        uintptr_t r8 = static_cast<uintptr_t>(kElementSize_0xC8);
        // 0x67264a7  mov rcx,rdx
        rcx = rdx;
        // 0x67264aa  mov rdx,r15
        rdx = r15;
        // 0x67264ad  call 0xEEC6EC0
        rax = reinterpret_cast<uintptr_t>(native::helpers::sub_eec6ec0(
            reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8)));
        // 0x67264b2  add qword ptr [r14+8],0xC8
        *reinterpret_cast<uint64_t*>(r14 + kR14_off_0x08) += kElementSize_0xC8;
    }

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;

    // 0x67264ba  jmp 0x672674D
    // Unconditional transfer to 0x672674d (chunk 90); there is no fall-through to 0x67264bf.
    // The assembled function continues at chunk 90; the step function just leaves the chunk here.
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x672643e..0x67264bf; 27 instructions, 3 call sites):
0x672643e  mov rcx,[0x1233E1B0]
0x6726445  mov rax,[rcx]
0x6726448  mov rax,[rax+0x10]
0x672644c  movzx edx,byte ptr [rbp+0x818]
0x6726453  call qword ptr [0xF99FFA0]
0x6726459  nop
0x672645a  mov qword ptr [rbp+0x118],0x1000000
0x6726465  mov eax,[r14+0x60]
0x6726469  not eax
0x672646b  add eax,[r14+0x68]
0x672646f  mov [rbp+0x1D0],ax
0x6726476  mov rcx,[0x1233E1B0]
0x672647d  mov rax,[rcx]
0x6726480  mov rax,[rax+0x10]
0x6726484  mov dl,0x4A
0x6726486  call qword ptr [0xF99FFA0]
0x672648c  nop
0x672648d  mov [rbp+0x818],al
0x6726493  mov rdx,[r14+8]
0x6726497  cmp rdx,[r14+0x10]
0x672649b  je 0x6726741
0x67264a1  mov r8d,0xC8
0x67264a7  mov rcx,rdx
0x67264aa  mov rdx,r15
0x67264ad  call 0xEEC6EC0
0x67264b2  add qword ptr [r14+8],0xC8
0x67264ba  jmp 0x672674D
#endif
