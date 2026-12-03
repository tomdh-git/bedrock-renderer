// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha draw-builder
// CHUNK 0x6726cfc..0x6726dbe
// Unit X4.6722cb0.c106 -- chunk 107/207 (RenderChunkFogAlpha draw-builder part 107/207; 0xC2 bytes, 42 instructions, 6 call sites).
// Static inline step function; live state in ChunkState_6722cb0_c106 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c106.h"
#include "client/features/render/native/helpers/sub_eec6ec0.h"
#include "client/features/render/native/helpers/sub_67e40a0.h"

namespace native {
namespace framebuilder {

// Boundary wrapper: 0x5aba6d0 is an stl boundary callee (docs/data/native_boundary.tsv line 278).
// The call at 0x6726d8b is the vector-insert/reallocate path (destination cursor == end): rcx = r14
// (container), rdx = the just-loaded cursor [r14+8], r8 = r15 (source element). r9 is not live-in at
// 0x6726cfc, so it is written as 0 for the call.
static Boundary<uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t> sub_5aba6d0("sub_5aba6d0");

// 0x6726cfc..0x6726dbe : RenderChunkFogAlpha draw-builder, chunk 107/207 (0xC2 bytes, 42 instructions).
// Live-in state at 0x6726cfc (docs/data/native_chunks/6722cb0.tsv line 107): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x6726cfc  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (interface object)
//   0x6726d03  mov rax,[rcx]                     rax = object vtable
//   0x6726d06  mov rax,[rax+0x10]                rax = vtable slot +0x10 (dispatch target)
//   0x6726d0a  movzx edx,byte ptr [rbp+0x818]    rdx = zero-extended u8 [rbp+0x818] (event argument)
//   0x6726d11  call qword ptr [0xF99FFA0]        target(rcx, rdx) through 0xeea6040 (`jmp rax`)
//   0x6726d17  nop                               no architectural effect
//   0x6726d18  mov rax,0x100000006C07049         rax = 0x100000006C07049 (element header constant)
//   0x6726d22  mov [rbp+0x110],rax               u64 [rbp+0x110] = 0x100000006C07049
//   0x6726d29  mov eax,[r14+0x638]               eax = u32 [r14+0x638]
//   0x6726d30  sub eax,[r14+0x630]               eax -= u32 [r14+0x630]
//   0x6726d37  shr eax,2                         eax >>>= 2 (logical)
//   0x6726d3a  dec eax                           eax -= 1
//   0x6726d3c  mov [rbp+0x154],ax                u16 [rbp+0x154] = ax
//   0x6726d43  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (reload after the call)
//   0x6726d4a  mov rax,[rcx]                     rax = object vtable
//   0x6726d4d  mov rax,[rax+0x10]                rax = vtable slot +0x10
//   0x6726d51  mov dl,0x4A                       low byte of rdx = 0x4A
//   0x6726d53  call qword ptr [0xF99FFA0]        target(rcx, dl) through 0xeea6040 (`jmp rax`)
//   0x6726d59  nop                               no architectural effect
//   0x6726d5a  mov [rbp+0x818],al                u8 [rbp+0x818] = al (result byte)
//   0x6726d60  mov rdx,[r14+8]                   rdx = u64 [r14+8] (destination cursor)
//   0x6726d64  cmp rdx,[r14+0x10]                compare cursor with [r14+0x10] (end)
//   0x6726d68  je short 0x6726D85                equal -> insert/reallocate path at 0x6726D85
//   0x6726d6a  mov r8d,0xC8                      r8 = 0xC8 (element size)
//   0x6726d70  mov rcx,rdx                       rcx = destination cursor
//   0x6726d73  mov rdx,r15                       rdx = r15 (source element)
//   0x6726d76  call 0xEEC6EC0                    memcpy(dst, src, 0xC8) (lift callee sub_eec6ec0)
//   0x6726d7b  add qword ptr [r14+8],0xC8        destination cursor += 0xC8
//   0x6726d83  jmp short 0x6726D91               merge at 0x6726D91
//   0x6726d85  mov rcx,r14                       rcx = r14 (container)
//   0x6726d88  mov r8,r15                        r8 = r15 (source element)
//   0x6726d8b  call 0x5ABA6D0                    sub_5aba6d0(rcx, rdx, r8, 0) (boundary stl)
//   0x6726d90  nop                               no architectural effect
//   0x6726d91  mov rcx,[0x1233E1B0]              rcx = *data_1233e1b0 (reload after the call)
//   0x6726d98  mov rax,[rcx]                     rax = object vtable
//   0x6726d9b  mov rax,[rax+0x10]                rax = vtable slot +0x10
//   0x6726d9f  movzx edx,byte ptr [rbp+0x818]    rdx = zero-extended u8 [rbp+0x818]
//   0x6726da6  call qword ptr [0xF99FFA0]        target(rcx, rdx) through 0xeea6040 (`jmp rax`)
//   0x6726dac  nop                               no architectural effect
//   0x6726dad  lea rcx,[rbp+0x560]               rcx = rbp + 0x560 (context argument)
//   0x6726db4  call 0x67E40A0                    sub_67e40a0(rcx) (lift callee, helpers)
//   0x6726db9  jmp 0x6727750                     unconditional transfer to 0x6727750 (chunk 114)
//   State out: rax = undefined after the void 0x67E40A0 call (caller does not use it on this path);
//   rcx = rbp + 0x560; rdx = the last byte argument (0x4A or the stored flag byte);
//   rbp, r12, r13, r14, r15, rbx, rdi, rsi unchanged; rsp unchanged.
//   First instruction of the range: 0x6726cfc  mov rcx,[0x1233E1B0]
//   Last instruction of the range:  0x6726db9  jmp 0x6727750
static inline void sub_6722cb0_chunk_c106(ChunkState_6722cb0_c106& s) {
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

    // 0x6726cfc..0x6726d17 (six instructions: load object, load vtable entry +0x10, load byte flag, dispatch, nop)
    // 0x6726cfc  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c106);
    // 0x6726d03  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726d06  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c106);
    // 0x6726d0a  movzx edx,byte ptr [rbp+0x818]
    const uint8_t flag_in = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c106_slot_818);
    rdx = static_cast<uintptr_t>(flag_in);
    // 0x6726d11  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_c106_dispatch_fn>(rax);
        (void)dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x6726d11  call qword ptr [0xF99FFA0]  (result dead)
    }
    // 0x6726d17  nop  (no architectural effect)

    // 0x6726d18..0x6726d3c (six instructions: element header constant and 16-bit interval computation)
    // 0x6726d18  mov rax,0x100000006C07049
    rax = kConst_6722cb0_c106_110;
    // 0x6726d22  mov [rbp+0x110],rax
    *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c106_slot_110) = rax;
    // 0x6726d29  mov eax,[r14+0x638]
    uint32_t eax = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c106_638);
    // 0x6726d30  sub eax,[r14+0x630]
    eax -= *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c106_630);
    // 0x6726d37  shr eax,2
    eax >>= kShift_6722cb0_c106;
    // 0x6726d3a  dec eax
    eax -= 1;
    // 0x6726d3c  mov [rbp+0x154],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c106_slot_154) = static_cast<uint16_t>(eax);

    // 0x6726d43..0x6726d5a (seven instructions: reload object, load vtable entry +0x10, dispatch with 0x4A, store AL)
    // 0x6726d43  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c106);
    // 0x6726d4a  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726d4d  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c106);
    // 0x6726d51  mov dl,0x4A
    rdx = (rdx & ~static_cast<uintptr_t>(0xFF)) | kByte_6722cb0_c106;
    // 0x6726d53  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_c106_dispatch_fn>(rax);
        rax = static_cast<uintptr_t>(dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx)));
    }
    // 0x6726d59  nop  (no architectural effect)
    // 0x6726d5a  mov [rbp+0x818],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c106_slot_818) = static_cast<uint8_t>(rax);

    // 0x6726d60..0x6726d90 (branch: copy the 0xC8-byte element when there is room, else stl insert/reallocate)
    // 0x6726d60  mov rdx,[r14+8]
    rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c106_08);
    // 0x6726d64  cmp rdx,[r14+0x10]
    // 0x6726d68  je short 0x6726D85
    if (rdx == *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c106_10)) {
        // Taken: 0x6726d85..0x6726d90 (boundary stl vector insert/reallocate path).
        // 0x6726d85  mov rcx,r14
        rcx = r14;
        // 0x6726d88  mov r8,r15
        const uintptr_t r8 = r15;
        // 0x6726d8b  call 0x5ABA6D0
        rax = sub_5aba6d0(rcx, rdx, r8, 0);
        // 0x6726d90  nop  (no architectural effect)
    } else {
        // Fall-through: 0x6726d6a..0x6726d83 (memcpy the element image, advance the cursor).
        // 0x6726d6a  mov r8d,0xC8
        const uintptr_t r8 = kElementSize_6722cb0_c106;
        // 0x6726d70  mov rcx,rdx
        rcx = rdx;
        // 0x6726d73  mov rdx,r15
        rdx = r15;
        // 0x6726d76  call 0xEEC6EC0
        rax = reinterpret_cast<uintptr_t>(native::helpers::sub_eec6ec0(
            reinterpret_cast<void*>(rcx), reinterpret_cast<const void*>(rdx), static_cast<size_t>(r8)));
        // 0x6726d7b  add qword ptr [r14+8],0xC8
        *reinterpret_cast<uint64_t*>(r14 + kOff_6722cb0_c106_08) += kElementSize_6722cb0_c106;
        // 0x6726d83  jmp short 0x6726D91  (merge below)
    }

    // 0x6726d91..0x6726dac (seven instructions: reload object, load vtable entry +0x10, dispatch with the stored flag byte, nop)
    // 0x6726d91  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c106);
    // 0x6726d98  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x6726d9b  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c106);
    // 0x6726d9f  movzx edx,byte ptr [rbp+0x818]
    rdx = static_cast<uintptr_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c106_slot_818));
    // 0x6726da6  call qword ptr [0xF99FFA0]  CFG guard dispatch: the real target is the vtable function pointer in rax
    {
        auto dispatch = reinterpret_cast<RenderChunkFogAlpha_c106_dispatch_fn>(rax);
        (void)dispatch(reinterpret_cast<void*>(rcx), static_cast<uint8_t>(rdx));  // 0x6726da6  call qword ptr [0xF99FFA0]  (result dead)
    }
    // 0x6726dac  nop  (no architectural effect)

    // 0x6726dad..0x6726db9 (two instructions: context argument, lift call, unconditional transfer out of the chunk)
    // 0x6726dad  lea rcx,[rbp+0x560]
    rcx = rbp + kStack_6722cb0_c106_slot_560;
    // 0x6726db4  call 0x67E40A0
    native::helpers::sub_67e40a0(reinterpret_cast<native::helpers::ChunkDrawContext*>(rcx));
    // 0x6726db9  jmp 0x6727750  (chunk 114 entry; the step returns to the assembled dispatcher)

    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6726cfc..0x6726dbe; 42 instructions, 6 call sites):
0x6726cfc  mov rcx,[0x1233E1B0]
0x6726d03  mov rax,[rcx]
0x6726d06  mov rax,[rax+0x10]
0x6726d0a  movzx edx,byte ptr [rbp+0x818]
0x6726d11  call qword ptr [0xF99FFA0]
0x6726d17  nop
0x6726d18  mov rax,0x100000006C07049
0x6726d22  mov [rbp+0x110],rax
0x6726d29  mov eax,[r14+0x638]
0x6726d30  sub eax,[r14+0x630]
0x6726d37  shr eax,2
0x6726d3a  dec eax
0x6726d3c  mov [rbp+0x154],ax
0x6726d43  mov rcx,[0x1233E1B0]
0x6726d4a  mov rax,[rcx]
0x6726d4d  mov rax,[rax+0x10]
0x6726d51  mov dl,0x4A
0x6726d53  call qword ptr [0xF99FFA0]
0x6726d59  nop
0x6726d5a  mov [rbp+0x818],al
0x6726d60  mov rdx,[r14+8]
0x6726d64  cmp rdx,[r14+0x10]
0x6726d68  je short 0x6726D85
0x6726d6a  mov r8d,0xC8
0x6726d70  mov rcx,rdx
0x6726d73  mov rdx,r15
0x6726d76  call 0xEEC6EC0
0x6726d7b  add qword ptr [r14+8],0xC8
0x6726d83  jmp short 0x6726D91
0x6726d85  mov rcx,r14
0x6726d88  mov r8,r15
0x6726d8b  call 0x5ABA6D0
0x6726d90  nop
0x6726d91  mov rcx,[0x1233E1B0]
0x6726d98  mov rax,[rcx]
0x6726d9b  mov rax,[rax+0x10]
0x6726d9f  movzx edx,byte ptr [rbp+0x818]
0x6726da6  call qword ptr [0xF99FFA0]
0x6726dac  nop
0x6726dad  lea rcx,[rbp+0x560]
0x6726db4  call 0x67E40A0
0x6726db9  jmp 0x6727750
#endif
