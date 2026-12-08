// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724872..0x6724a2f
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c12.h"

#include <immintrin.h>

namespace native {
namespace framebuilder {

// 0x6724872..0x6724a2f : RenderChunkFogAlpha draw-builder, chunk 13/207 (0x1BD bytes, ~80 instructions, 4 calls).
// Live-in state at 0x6724872 (docs/data/native_chunks/6722cb0.tsv line 13): r12,r13,r14,r15,rax,rbp,rbx,rdi,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80, slots [rbp-0xc0 .. rbp+0x970].
//   0x6724872  mov rcx,[rbp+0x7B0]          rcx = *rbp[0x7B0]
//   0x6724879  mov [rbp+0x2B0],rcx          [rbp+0x2B0] = rcx
//   0x6724880  mov [rbp+0x2B8],r14          [rbp+0x2B8] = r14
//   0x6724887  lea rdx,[rbp+0x7B0]          rdx = rbp + 0x7B0
//   0x672488e  mov rcx,[rdx+0x20]           rcx = *rbp[0x7D0]
//   0x6724892  lea r8,[rbp+0x2A4]           r8 = rbp + 0x2A4
//   0x6724899  mov [r8+0x2C],rcx            [rbp+0x2D0] = rcx
//   0x672489d  movups xmm0,[rdx+0x10]       xmm0 = *rbp[0x7C0]
//   0x67248a1  movups [r8+0x1C],xmm0        [rbp+0x2C0] = xmm0
//   0x67248a6  mov ecx,[rbp+0x79C]          ecx = *rbp[0x79C]
//   0x67248ac  mov [rbp+0x2D8],ecx          [rbp+0x2D8] = ecx
//   0x67248b2  mov [rbp+0x2E0],ax           [rbp+0x2E0] = ax (live-in)
//   0x67248b9  lea rcx,[rbp+0x510]          rcx = rbp + 0x510
//   0x67248c0  lea rdi,[rbp+0x370]          rdi = rbp + 0x370
//   0x67248c7  mov rdx,rdi                  rdx = rdi
//   0x67248ca  call 0x67A75D0               lift-set callee sub_67a75d0
//   0x67248cf  nop
//   0x67248d0  lea rax,[rbp+0x2A0]          rax = rbp + 0x2A0
//   0x67248d7  mov [rsp+0x30],rax           [rsp+0x30] = rax
//   0x67248dc  lea rax,[rbp+0x2D8]          rax = rbp + 0x2D8
//   0x67248e3  mov [rsp+0x28],rax           [rsp+0x28] = rax
//   0x67248e8  lea rax,[rbp+0x2E0]          rax = rbp + 0x2E0
//   0x67248ef  mov [rsp+0x20],rax           [rsp+0x20] = rax
//   0x67248f4  lea rcx,[rbp+0x560]          rcx = rbp + 0x560
//   0x67248fb  lea rdx,[rbp+0x450]          rdx = rbp + 0x450
//   0x6724902  lea r8,[rbp+0x3F8]           r8 = rbp + 0x3F8
//   0x6724909  mov r9,rdi                   r9 = rdi
//   0x672490c  call 0x6791AF0               lift-set callee sub_6791af0
//   0x6724911  nop
//   0x6724912  mov eax,[rbx+0x60]           eax = *rbx[0x60]
//   0x6724915  lea rcx,[rbp+0x6D8]          rcx = rbp + 0x6D8
//   0x672491c  mov [rcx+0x10],eax           [rbp+0x6E8] = eax
//   0x672491f  movups xmm0,[rbx+0x50]       xmm0 = *rbx[0x50]
//   0x6724923  movups [rcx],xmm0            [rbp+0x6D8] = xmm0
//   0x6724926  movzx eax,byte ptr [rbp+0x4B4] eax = zero-extend byte at [rbp+0x4B4]
//   0x672492d  mov [rbp+0x6EC],al           [rbp+0x6EC] = al
//   0x6724933  movups xmm0,[rbp+0x4B8]      xmm0 = *rbp[0x4B8]
//   0x672493a  movups [rbp+0x6F0],xmm0      [rbp+0x6F0] = xmm0
//   0x6724941  movups xmm0,[rbx+0x78]       xmm0 = *rbx[0x78]
//   0x6724945  movups xmm1,[rbx+0x88]       xmm1 = *rbx[0x88]
//   0x672494c  movups xmm2,[rbx+0x97]       xmm2 = *rbx[0x97]
//   0x6724953  lea rax,[rbp+0x564]          rax = rbp + 0x564
//   0x672495a  movups [rax+0x1BB],xmm2      [rbp+0x71F] = xmm2
//   0x6724961  movups [rax+0x1AC],xmm1      [rbp+0x710] = xmm1
//   0x6724968  movups [rax+0x19C],xmm0      [rbp+0x700] = xmm0
//   0x672496f  movzx eax,word ptr [rbp+0x4F8] eax = zero-extend word at [rbp+0x4F8]
//   0x6724976  mov [rbp+0x730],ax           [rbp+0x730] = ax
//   0x672497d  mov rax,[rbp+0x808]          rax = *rbp[0x808]
//   0x6724984  mov rcx,[rax+0x10]           rcx = *rax[0x10]
//   0x6724988  mov eax,0x9D0                eax = 0x9D0
//   0x672498d  add rcx,rax                  rcx += rax
//   0x6724990  call 0x5ABA5C0               lift-set callee sub_5aba5c0
//   0x6724995  nop
//   0x6724996  mov r15,rax                  r15 = rax (return value)
//   0x6724999  movups [r13-0x28],xmm6       [r13-0x28] = xmm6 (zero)
//   0x672499e  movups [r13-0x38],xmm6       [r13-0x38] = xmm6 (zero)
//   0x67249a3  movups [r13-0x48],xmm6       [r13-0x48] = xmm6 (zero)
//   0x67249a8  movups [r13-0x58],xmm6       [r13-0x58] = xmm6 (zero)
//   0x67249ad  movups [r13-0x68],xmm6       [r13-0x68] = xmm6 (zero)
//   0x67249b2  movups [r13-0x78],xmm6       [r13-0x78] = xmm6 (zero)
//   0x67249b7  movups [r13-0x88],xmm6       [r13-0x88] = xmm6 (zero)
//   0x67249bf  movups [r13-0x98],xmm6       [r13-0x98] = xmm6 (zero)
//   0x67249c7  movups [r13-0xA8],xmm6       [r13-0xA8] = xmm6 (zero)
//   0x67249cf  movups [r13-0xB8],xmm6       [r13-0xB8] = xmm6 (zero)
//   0x67249d7  movups [r13-0xC8],xmm6       [r13-0xC8] = xmm6 (zero)
//   0x67249df  movups [r13-0xD8],xmm6       [r13-0xD8] = xmm6 (zero)
//   0x67249e7  mov rcx,[0x1233E1B0]         rcx = *0x1233E1B0 (global object ptr)
//   0x67249ee  mov rax,[rcx]                rax = *rcx (vtable)
//   0x67249f1  mov rax,[rax+0x10]           rax = vtable[0x10] (virtual func ptr)
//   0x67249f5  mov dl,0x4A                  dl = 0x4A
//   0x67249f7  call qword ptr [0xF99FFA0]   CFG guard via vendor thunk; real target = vtable slot +0x10 in RAX
//   0x67249fd  nop
//   0x67249fe  mov [rbp+0x818],al           [rbp+0x818] = al
//   0x6724a04  mov rdx,[r15+0x8A8]          rdx = *r15[0x8A8] (cursor)
//   0x6724a0b  cmp rdx,[r15+0x8B0]          compare cursor with *r15[0x8B0] (end)
//   0x6724a12  je 0x6724E3D                 if equal, jump to loc_6724e3d (outside chunk)
//   0x6724a18  movzx eax,word ptr [rbp+0x730] eax = zero-extend word at [rbp+0x730]
//   0x6724a1f  mov [rdx],ax                 *rdx = ax
//   0x6724a22  add qword ptr [r15+0x8A8],2  *r15[0x8A8] += 2
//   0x6724a2a  jmp 0x6724E51                jump to loc_6724e51 (outside chunk)
//   First instruction of the range: 0x6724872  mov rcx,[rbp+0x7B0]
//   Last instruction of the range:  0x6724a2a  jmp 0x6724E51
static inline void sub_6722cb0_chunk_c12(ChunkState_6722cb0_c12& s) {
    uintptr_t r12 = s.r12;
    uintptr_t r13 = s.r13;
    uintptr_t r14 = s.r14;
    uintptr_t r15 = s.r15;
    uintptr_t rax = s.rax;
    uintptr_t rbp = s.rbp;
    uintptr_t rbx = s.rbx;
    uintptr_t rcx = s.rcx;
    uintptr_t rdi = s.rdi;
    uintptr_t rsi = s.rsi;
    (void)r12; (void)rsi;

    // rsp computed from rbp (frame-live): rsp = rbp - 0x80
    uintptr_t rsp = rbp - kFrame_6722cb0_rbp_rsp_off;

    // Type for the vtable slot +0x10 virtual function: takes object pointer (rcx) and a byte argument (dl/edx), returns byte in al.
    using VtableSlot10Fn = uint8_t (*)(uintptr_t self, uint32_t value);

    // xmm register tracking (__m128i for 16-byte movups values).
    __m128i xmm0 = _mm_setzero_si128();
    __m128i xmm1 = _mm_setzero_si128();
    __m128i xmm2 = _mm_setzero_si128();
    __m128i xmm6 = _mm_setzero_si128();

    // 0x6724872..0x67248b2
    // 0x6724872  mov rcx,[rbp+0x7B0]
    rcx = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c12_slot_7B0);
    // 0x6724879  mov [rbp+0x2B0],rcx
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c12_slot_2B0) = rcx;
    // 0x6724880  mov [rbp+0x2B8],r14
    *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c12_slot_2B8) = r14;
    // 0x6724887  lea rdx,[rbp+0x7B0]
    uintptr_t rdx = rbp + kStack_6722cb0_c12_slot_7B0;
    // 0x672488e  mov rcx,[rdx+0x20]
    rcx = *reinterpret_cast<uintptr_t*>(rdx + 0x20);
    // 0x6724892  lea r8,[rbp+0x2A4]
    uintptr_t r8 = rbp + kStack_6722cb0_c12_slot_2A4;
    // 0x6724899  mov [r8+0x2C],rcx
    *reinterpret_cast<uintptr_t*>(r8 + 0x2C) = rcx;
    // 0x672489d  movups xmm0,[rdx+0x10]
    xmm0 = *reinterpret_cast<__m128i*>(rdx + 0x10);
    // 0x67248a1  movups [r8+0x1C],xmm0
    *reinterpret_cast<__m128i*>(r8 + 0x1C) = xmm0;
    // 0x67248a6  mov ecx,[rbp+0x79C]
    uint32_t ecx32 = *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c12_slot_79C);
    // 0x67248ac  mov [rbp+0x2D8],ecx
    *reinterpret_cast<uint32_t*>(rbp + kStack_6722cb0_c12_slot_2D8) = ecx32;
    // 0x67248b2  mov [rbp+0x2E0],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c12_slot_2E0) = static_cast<uint16_t>(rax);

    // 0x67248b9..0x67248cf
    // 0x67248b9  lea rcx,[rbp+0x510]
    rcx = rbp + kStack_6722cb0_c12_slot_510;
    // 0x67248c0  lea rdi,[rbp+0x370]
    rdi = rbp + kStack_6722cb0_c12_slot_370;
    // 0x67248c7  mov rdx,rdi
    rdx = rdi;
    // 0x67248ca  call 0x67A75D0
    // 0x67248cf  nop
    sub_67a75d0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));

    // 0x67248d0..0x67248ef
    // 0x67248d0  lea rax,[rbp+0x2A0]
    rax = rbp + kStack_6722cb0_c12_slot_2A0;
    // 0x67248d7  mov [rsp+0x30],rax
    *reinterpret_cast<uintptr_t*>(rsp + kStack_6722cb0_c12_rsp_30) = rax;
    // 0x67248dc  lea rax,[rbp+0x2D8]
    rax = rbp + kStack_6722cb0_c12_slot_2D8;
    // 0x67248e3  mov [rsp+0x28],rax
    *reinterpret_cast<uintptr_t*>(rsp + kStack_6722cb0_c12_rsp_28) = rax;
    // 0x67248e8  lea rax,[rbp+0x2E0]
    rax = rbp + kStack_6722cb0_c12_slot_2E0;
    // 0x67248ef  mov [rsp+0x20],rax
    *reinterpret_cast<uintptr_t*>(rsp + kStack_6722cb0_c12_rsp_20) = rax;

    // 0x67248f4..0x6724911
    // 0x67248f4  lea rcx,[rbp+0x560]
    rcx = rbp + kStack_6722cb0_c12_slot_560;
    // 0x67248fb  lea rdx,[rbp+0x450]
    rdx = rbp + kStack_6722cb0_c12_slot_450;
    // 0x6724902  lea r8,[rbp+0x3F8]
    r8 = rbp + kStack_6722cb0_c12_slot_3F8;
    // 0x6724909  mov r9,rdi
    // (r9 not tracked in ChunkState; used only as call arg)
    // 0x672490c  call 0x6791AF0
    // 0x6724911  nop
    sub_6791af0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx),
                reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdi));

    // 0x6724912..0x6724923
    // 0x6724912  mov eax,[rbx+0x60]
    uint32_t eax = *reinterpret_cast<uint32_t*>(rbx + 0x60);
    // 0x6724915  lea rcx,[rbp+0x6D8]
    rcx = rbp + kStack_6722cb0_c12_slot_6D8;
    // 0x672491c  mov [rcx+0x10],eax
    *reinterpret_cast<uint32_t*>(rcx + 0x10) = eax;
    // 0x672491f  movups xmm0,[rbx+0x50]
    xmm0 = *reinterpret_cast<__m128i*>(rbx + 0x50);
    // 0x6724923  movups [rcx],xmm0
    *reinterpret_cast<__m128i*>(rcx) = xmm0;

    // 0x6724926..0x672493a
    // 0x6724926  movzx eax,byte ptr [rbp+0x4B4]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c12_slot_4B4));
    // 0x672492d  mov [rbp+0x6EC],al
    *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c12_slot_4EC) = static_cast<uint8_t>(eax);
    // 0x6724933  movups xmm0,[rbp+0x4B8]
    xmm0 = *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c12_slot_4B8);
    // 0x672493a  movups [rbp+0x6F0],xmm0
    *reinterpret_cast<__m128i*>(rbp + kStack_6722cb0_c12_slot_4F0) = xmm0;

    // 0x6724941..0x6724968
    // 0x6724941  movups xmm0,[rbx+0x78]
    xmm0 = *reinterpret_cast<__m128i*>(rbx + 0x78);
    // 0x6724945  movups xmm1,[rbx+0x88]
    xmm1 = *reinterpret_cast<__m128i*>(rbx + 0x88);
    // 0x672494c  movups xmm2,[rbx+0x97]
    xmm2 = *reinterpret_cast<__m128i*>(rbx + 0x97);
    // 0x6724953  lea rax,[rbp+0x564]
    rax = rbp + kStack_6722cb0_c12_slot_564;
    // 0x672495a  movups [rax+0x1BB],xmm2
    *reinterpret_cast<__m128i*>(rax + 0x1BB) = xmm2;
    // 0x6724961  movups [rax+0x1AC],xmm1
    *reinterpret_cast<__m128i*>(rax + 0x1AC) = xmm1;
    // 0x6724968  movups [rax+0x19C],xmm0
    *reinterpret_cast<__m128i*>(rax + 0x19C) = xmm0;

    // 0x672496f..0x6724976
    // 0x672496f  movzx eax,word ptr [rbp+0x4F8]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c12_slot_4F8));
    // 0x6724976  mov [rbp+0x730],ax
    *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c12_slot_730) = static_cast<uint16_t>(eax);

    // 0x672497d..0x6724995
    // 0x672497d  mov rax,[rbp+0x808]
    rax = *reinterpret_cast<uintptr_t*>(rbp + kStack_6722cb0_c12_slot_808);
    // 0x6724984  mov rcx,[rax+0x10]
    rcx = *reinterpret_cast<uintptr_t*>(rax + 0x10);
    // 0x6724988  mov eax,0x9D0
    eax = static_cast<uint32_t>(kImm_6722cb0_c12_9D0);
    // 0x672498d  add rcx,rax
    rcx += rax;
    // 0x6724990  call 0x5ABA5C0
    // 0x6724995  nop
    rax = reinterpret_cast<uintptr_t>(sub_5aba5c0(reinterpret_cast<void*>(rcx)));

    // 0x6724996..0x67249df
    // 0x6724996  mov r15,rax
    r15 = rax;
    // 0x6724999  movups [r13-0x28],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0x28) = xmm6;
    // 0x672499e  movups [r13-0x38],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0x38) = xmm6;
    // 0x67249a3  movups [r13-0x48],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0x48) = xmm6;
    // 0x67249a8  movups [r13-0x58],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0x58) = xmm6;
    // 0x67249ad  movups [r13-0x68],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0x68) = xmm6;
    // 0x67249b2  movups [r13-0x78],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0x78) = xmm6;
    // 0x67249b7  movups [r13-0x88],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0x88) = xmm6;
    // 0x67249bf  movups [r13-0x98],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0x98) = xmm6;
    // 0x67249c7  movups [r13-0xA8],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0xA8) = xmm6;
    // 0x67249cf  movups [r13-0xB8],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0xB8) = xmm6;
    // 0x67249d7  movups [r13-0xC8],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0xC8) = xmm6;
    // 0x67249df  movups [r13-0xD8],xmm6
    *reinterpret_cast<__m128i*>(r13 - 0xD8) = xmm6;

    // 0x67249e7..0x67249fd
    // 0x67249e7  mov rcx,[0x1233E1B0]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c12);
    // 0x67249ee  mov rax,[rcx]
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    // 0x67249f1  mov rax,[rax+0x10]
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c12);
    // 0x67249f5  mov dl,0x4A
    // 0x67249f7  call qword ptr [0xF99FFA0]
    // 0x67249fd  nop
    {
        auto fn = reinterpret_cast<VtableSlot10Fn>(rax);
        *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c12_slot_818) = fn(rcx, kByte_6722cb0_c12_4A);
    }
    // 0x67249fe  mov [rbp+0x818],al  (handled in the block above)

    // 0x6724a04..0x6724a2a
    // 0x6724a04  mov rdx,[r15+0x8A8]
    rdx = *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c12_r15_8A8);
    // 0x6724a0b  cmp rdx,[r15+0x8B0]
    // 0x6724a12  je 0x6724E3D
    if (rdx == *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c12_r15_8B0)) {
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
        s.rdi = rdi; s.rsi = rsi;
        return;
    }
    // 0x6724a18  movzx eax,word ptr [rbp+0x730]
    eax = static_cast<uint32_t>(*reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c12_slot_730));
    // 0x6724a1f  mov [rdx],ax
    *reinterpret_cast<uint16_t*>(rdx) = static_cast<uint16_t>(eax);
    // 0x6724a22  add qword ptr [r15+0x8A8],2
    *reinterpret_cast<uintptr_t*>(r15 + kOff_6722cb0_c12_r15_8A8) += 2;
    // 0x6724a2a  jmp 0x6724E51
    // Jump to loc_6724e51 (outside this chunk).
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx;
    s.rdi = rdi; s.rsi = rsi;
    return;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724872..0x6724a2f; ~80 instructions, 4 calls):
0x6724872  mov rcx,[rbp+0x7B0]
0x6724879  mov [rbp+0x2B0],rcx
0x6724880  mov [rbp+0x2B8],r14
0x6724887  lea rdx,[rbp+0x7B0]
0x672488e  mov rcx,[rdx+0x20]
0x6724892  lea r8,[rbp+0x2A4]
0x6724899  mov [r8+0x2C],rcx
0x672489d  movups xmm0,[rdx+0x10]
0x67248a1  movups [r8+0x1C],xmm0
0x67248a6  mov ecx,[rbp+0x79C]
0x67248ac  mov [rbp+0x2D8],ecx
0x67248b2  mov [rbp+0x2E0],ax
0x67248b9  lea rcx,[rbp+0x510]
0x67248c0  lea rdi,[rbp+0x370]
0x67248c7  mov rdx,rdi
0x67248ca  call 0x67A75D0
0x67248cf  nop
0x67248d0  lea rax,[rbp+0x2A0]
0x67248d7  mov [rsp+0x30],rax
0x67248dc  lea rax,[rbp+0x2D8]
0x67248e3  mov [rsp+0x28],rax
0x67248e8  lea rax,[rbp+0x2E0]
0x67248ef  mov [rsp+0x20],rax
0x67248f4  lea rcx,[rbp+0x560]
0x67248fb  lea rdx,[rbp+0x450]
0x6724902  lea r8,[rbp+0x3F8]
0x6724909  mov r9,rdi
0x672490c  call 0x6791AF0
0x6724911  nop
0x6724912  mov eax,[rbx+0x60]
0x6724915  lea rcx,[rbp+0x6D8]
0x672491c  mov [rcx+0x10],eax
0x672491f  movups xmm0,[rbx+0x50]
0x6724923  movups [rcx],xmm0
0x6724926  movzx eax,byte ptr [rbp+0x4B4]
0x672492d  mov [rbp+0x6EC],al
0x6724933  movups xmm0,[rbp+0x4B8]
0x672493a  movups [rbp+0x6F0],xmm0
0x6724941  movups xmm0,[rbx+0x78]
0x6724945  movups xmm1,[rbx+0x88]
0x672494c  movups xmm2,[rbx+0x97]
0x6724953  lea rax,[rbp+0x564]
0x672495a  movups [rax+0x1BB],xmm2
0x6724961  movups [rax+0x1AC],xmm1
0x6724968  movups [rax+0x19C],xmm0
0x672496f  movzx eax,word ptr [rbp+0x4F8]
0x6724976  mov [rbp+0x730],ax
0x672497d  mov rax,[rbp+0x808]
0x6724984  mov rcx,[rax+0x10]
0x6724988  mov eax,0x9D0
0x672498d  add rcx,rax
0x6724990  call 0x5ABA5C0
0x6724995  nop
0x6724996  mov r15,rax
0x6724999  movups [r13-0x28],xmm6
0x672499e  movups [r13-0x38],xmm6
0x67249a3  movups [r13-0x48],xmm6
0x67249a8  movups [r13-0x58],xmm6
0x67249ad  movups [r13-0x68],xmm6
0x67249b2  movups [r13-0x78],xmm6
0x67249b7  movups [r13-0x88],xmm6
0x67249bf  movups [r13-0x98],xmm6
0x67249c7  movups [r13-0xA8],xmm6
0x67249cf  movups [r13-0xB8],xmm6
0x67249d7  movups [r13-0xC8],xmm6
0x67249df  movups [r13-0xD8],xmm6
0x67249e7  mov rcx,[0x1233E1B0]
0x67249ee  mov rax,[rcx]
0x67249f1  mov rax,[rax+0x10]
0x67249f5  mov dl,0x4A
0x67249f7  call qword ptr [0xF99FFA0]
0x67249fd  nop
0x67249fe  mov [rbp+0x818],al
0x6724a04  mov rdx,[r15+0x8A8]
0x6724a0b  cmp rdx,[r15+0x8B0]
0x6724a12  je 0x6724E3D
0x6724a18  movzx eax,word ptr [rbp+0x730]
0x6724a1f  mov [rdx],ax
0x6724a22  add qword ptr [r15+0x8A8],2
0x6724a2a  jmp 0x6724E51
#endif
