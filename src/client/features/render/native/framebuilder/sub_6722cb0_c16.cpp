// LIFT 0x6722cb0 size 0x77b4 1.26.62.01 RenderChunkFogAlpha
// CHUNK 0x6724b4e..0x6724c3b
// Unit X4.6722cb0.c16 -- chunk 17/207 (RenderChunkFogAlpha draw-builder part 17/207; 0xED bytes, ~47 instructions).
// Static inline step function; live state in ChunkState_6722cb0_c16 (docs/functions/6722cb0.md 'Chunk state').
#include "client/features/render/native/Lift.h"
#include "client/features/render/native/framebuilder/sub_6722cb0_c16.h"

namespace native {
namespace framebuilder {

// 0x6724b4e..0x6724c3b : RenderChunkFogAlpha draw-builder, chunk 17/207 (0xED bytes, ~47 instructions).
// Live-in state at 0x6724b4e (docs/data/native_chunks/6722cb0.tsv line 17): r12,r13,r14,r15,rax,rbp,rbx,rcx,rdi,rdx,rsi;
// rsp is the stack pointer (implicit). Stack = frame-live, 0x998-byte frame, rbp = rsp + 0x80,
// slots [rbp-0xc0 .. rbp+0x970].
//   0x6724b4e  mov rcx,[0x1233E1B0]                          rcx = *(uintptr_t*)0x1233E1B0
//   0x6724b55  mov rax,[rcx]                                 
//   0x6724b58  mov rax,[rax+0x10]                            rax = *(uintptr_t*)(rax + 0x10)  // vtable slot +0x10
//   0x6724b5c  movzx edx,byte ptr [rbp+0x818]                edx = zero_extend(*(uint8_t*)(rbp + 0x818))
//   0x6724b63  call qword ptr [0xF99FFA0]                    // indirect via data slot 0xF99FFA0 (holds sub_eea6040 = jmp rax);
//                                                            // effective callee is the vtable function pointer already in rax
//                                                            // args (rcx=object, rdx), result -> al
//   0x6724b69  nop                                           
//   0x6724b6a  mov qword ptr [rbp+0x110],1                   *(uint64_t*)(rbp + 0x110) = 1
//   0x6724b75  mov eax,[r14+0x8A8]                           eax = *(uint32_t*)(r14 + 0x8A8)
//   0x6724b7c  sub eax,[r14+0x8A0]                           eax -= *(uint32_t*)(r14 + 0x8A0)
//   0x6724b83  shr eax,1                                     
//   0x6724b85  dec eax                                       eax = ((*(uint32_t*)(r14+0x8A8) - *(uint32_t*)(r14+0x8A0)) >> 1) - 1
//   0x6724b87  mov [rbp+0x120],ax                            *(uint16_t*)(rbp + 0x120) = ax
//   0x6724b8e  mov rcx,[0x1233E1B0]                          rcx = *(uintptr_t*)0x1233E1B0
//   0x6724b95  mov rax,[rcx]                                 
//   0x6724b98  mov rax,[rax+0x10]                            rax = *(uintptr_t*)(rax + 0x10)  // vtable slot +0x10
//   0x6724b9c  mov dl,0x4A                                   dl = 0x4A
//   0x6724b9e  call qword ptr [0xF99FFA0]                    // indirect via data slot 0xF99FFA0 (holds sub_eea6040 = jmp rax);
//                                                            // effective callee is the vtable function pointer already in rax
//                                                            // args (rcx=object, rdx=0x4A), result -> al
//   0x6724ba4  nop                                           
//   0x6724ba5  mov [rbp+0x818],al                            *(uint8_t*)(rbp + 0x818) = al
//   0x6724bab  mov rdx,[r14+0x758]                           rdx = *(uintptr_t*)(r14 + 0x758)
//   0x6724bb2  cmp rdx,[r14+0x760]                           // compare rdx with *(uintptr_t*)(r14 + 0x760)
//   0x6724bb9  je 0x67250E3                                  // if equal -> jump to 0x67250E3
//   0x6724bbf  lea rcx,[rbp+0x6A0]                           rcx = rbp + 0x6A0
//   0x6724bc6  mov eax,[rcx+0x10]                            eax = *(uint32_t*)(rcx + 0x10)
//   0x6724bc9  mov [rdx+0x10],eax                            *(uint32_t*)(rdx + 0x10) = eax
//   0x6724bcc  movups xmm0,[rcx]                             xmm0 = *(xmmword*)(rcx + 0x00)
//   0x6724bcf  movups [rdx],xmm0                             *(xmmword*)(rdx + 0x00) = xmm0
//   0x6724bd2  movzx eax,byte ptr [rbp+0x6B4]                eax = zero_extend(*(uint8_t*)(rbp + 0x6B4))
//   0x6724bd9  mov [rdx+0x14],al                             *(uint8_t*)(rdx + 0x14) = al
//   0x6724bdc  movss xmm0,[rbp+0x6B8]                        xmm0 = *(float*)(rbp + 0x6B8)
//   0x6724be4  movss [rdx+0x18],xmm0                         *(float*)(rdx + 0x18) = xmm0
//   0x6724be9  movss xmm0,[rbp+0x6BC]                        xmm0 = *(float*)(rbp + 0x6BC)
//   0x6724bf1  movss [rdx+0x1C],xmm0                         *(float*)(rdx + 0x1C) = xmm0
//   0x6724bf6  movss xmm0,[rbp+0x6C0]                        xmm0 = *(float*)(rbp + 0x6C0)
//   0x6724bfe  movss [rdx+0x20],xmm0                         *(float*)(rdx + 0x20) = xmm0
//   0x6724c03  movss xmm0,[rbp+0x6C4]                        xmm0 = *(float*)(rbp + 0x6C4)
//   0x6724c0b  movss [rdx+0x24],xmm0                         *(float*)(rdx + 0x24) = xmm0
//   0x6724c10  lea rax,[rbp+0x6C8]                           rax = rbp + 0x6C8
//   0x6724c17  movups xmm0,[rax]                             xmm0 = *(xmmword*)(rax + 0x00)
//   0x6724c1a  movups xmm1,[rax+0x10]                        xmm1 = *(xmmword*)(rax + 0x10)
//   0x6724c1e  movups xmm2,[rax+0x1F]                        xmm2 = *(xmmword*)(rax + 0x1F)
//   0x6724c22  movups [rdx+0x28],xmm0                        *(xmmword*)(rdx + 0x28) = xmm0
//   0x6724c26  movups [rdx+0x38],xmm1                        *(xmmword*)(rdx + 0x38) = xmm1
//   0x6724c2a  movups [rdx+0x47],xmm2                        *(xmmword*)(rdx + 0x47) = xmm2
//   0x6724c2e  add qword ptr [r14+0x758],0x58                *(uintptr_t*)(r14 + 0x758) += 0x58
//   0x6724c36  jmp 0x67250F7                                 // jump to 0x67250F7
//   First instruction of the range: 0x6724b4e  mov rcx,[0x1233E1B0]
//   Last instruction of the range: 0x6724c36  jmp 0x67250F7
static inline uintptr_t sub_6722cb0_chunk_c16(ChunkState_6722cb0_c16& s) {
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
    (void)r12; (void)r13; (void)r15; (void)rbx; (void)rdi; (void)rsi;

    char* const frame = reinterpret_cast<char*>(rbp - kFrame_6722cb0_rbp_rsp_off); // frame base (entry_rsp - kFrame_6722cb0_size)

    // 0x6724b4e..0x6724c3b

    // 0x6724b4e  mov rcx,[0x1233E1B0]
    // 0x6724b55  mov rax,[rcx]
    // 0x6724b58  mov rax,[rax+0x10]
    rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c16);
    rax = *reinterpret_cast<uintptr_t*>(rcx);
    rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c16);

    // 0x6724b5c  movzx edx,byte ptr [rbp+0x818]
    // 0x6724b63  call qword ptr [0xF99FFA0]
    // 0x6724b69  nop
    // The data slot 0xF99FFA0 holds sub_eea6040 (jmp rax). The effective callee is the vtable function pointer in rax.
    {
        uint8_t arg = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c16_slot_818);
        using SlotFn = uint8_t (*)(uintptr_t self, uint32_t value);
        uint8_t ret = reinterpret_cast<SlotFn>(rax)(rcx, arg);
        // 0x6724b6a  mov qword ptr [rbp+0x110],1
        *reinterpret_cast<uint64_t*>(rbp + kStack_6722cb0_c16_slot_110) = kConst_6722cb0_c16_1;

        // 0x6724b75  mov eax,[r14+0x8A8]
        // 0x6724b7c  sub eax,[r14+0x8A0]
        // 0x6724b83  shr eax,1
        // 0x6724b85  dec eax
        // 0x6724b87  mov [rbp+0x120],ax
        uint32_t val1 = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c16_8a8);
        uint32_t val2 = *reinterpret_cast<uint32_t*>(r14 + kOff_6722cb0_c16_8a0);
        uint32_t result = (val1 - val2) >> 1;
        result = result - 1;
        *reinterpret_cast<uint16_t*>(rbp + kStack_6722cb0_c16_slot_120) = static_cast<uint16_t>(result);

        // 0x6724b8e  mov rcx,[0x1233E1B0]
        // 0x6724b95  mov rax,[rcx]
        // 0x6724b98  mov rax,[rax+0x10]
        rcx = *reinterpret_cast<uintptr_t*>(kObj_6722cb0_c16);
        rax = *reinterpret_cast<uintptr_t*>(rcx);
        rax = *reinterpret_cast<uintptr_t*>(rax + kVtableSlot_6722cb0_c16);

        // 0x6724b9c  mov dl,0x4A
        // 0x6724b9e  call qword ptr [0xF99FFA0]
        // 0x6724ba4  nop
        // 0x6724ba5  mov [rbp+0x818],al
        // The data slot 0xF99FFA0 holds sub_eea6040 (jmp rax). The effective callee is the vtable function pointer in rax.
        {
            using SlotFn2 = uint8_t (*)(uintptr_t self, uint32_t value);
            uint8_t ret2 = reinterpret_cast<SlotFn2>(rax)(rcx, kByte_6722cb0_c16_second);
            *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c16_slot_818) = ret2;
        }

        // 0x6724bab  mov rdx,[r14+0x758]
        // 0x6724bb2  cmp rdx,[r14+0x760]
        // 0x6724bb9  je 0x67250E3
        rdx = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c16_758);
        uintptr_t limit = *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c16_760);
        if (rdx == limit) {
            // branch taken: jump to 0x67250E3
            s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
            s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
            return kBranch_6722cb0_c16_je;
        }

        // 0x6724bbf  lea rcx,[rbp+0x6A0]
        // 0x6724bc6  mov eax,[rcx+0x10]
        // 0x6724bc9  mov [rdx+0x10],eax
        rcx = rbp + kStack_6722cb0_c16_slot_6a0;
        uint32_t tmp32 = *reinterpret_cast<uint32_t*>(rcx + 0x10);
        *reinterpret_cast<uint32_t*>(rdx + 0x10) = tmp32;

        // 0x6724bcc  movups xmm0,[rcx]
        // 0x6724bcf  movups [rdx],xmm0
        *reinterpret_cast<__m128i*>(rdx + 0x00) = *reinterpret_cast<__m128i*>(rcx + 0x00);

        // 0x6724bd2  movzx eax,byte ptr [rbp+0x6B4]
        // 0x6724bd9  mov [rdx+0x14],al
        uint8_t tmp8 = *reinterpret_cast<uint8_t*>(rbp + kStack_6722cb0_c16_slot_6b4);
        *reinterpret_cast<uint8_t*>(rdx + 0x14) = tmp8;

        // 0x6724bdc  movss xmm0,[rbp+0x6B8]
        // 0x6724be4  movss [rdx+0x18],xmm0
        float tmpf = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c16_slot_6b8);
        *reinterpret_cast<float*>(rdx + 0x18) = tmpf;

        // 0x6724be9  movss xmm0,[rbp+0x6BC]
        // 0x6724bf1  movss [rdx+0x1C],xmm0
        tmpf = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c16_slot_6bc);
        *reinterpret_cast<float*>(rdx + 0x1C) = tmpf;

        // 0x6724bf6  movss xmm0,[rbp+0x6C0]
        // 0x6724bfe  movss [rdx+0x20],xmm0
        tmpf = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c16_slot_6c0);
        *reinterpret_cast<float*>(rdx + 0x20) = tmpf;

        // 0x6724c03  movss xmm0,[rbp+0x6C4]
        // 0x6724c0b  movss [rdx+0x24],xmm0
        tmpf = *reinterpret_cast<float*>(rbp + kStack_6722cb0_c16_slot_6c4);
        *reinterpret_cast<float*>(rdx + 0x24) = tmpf;

        // 0x6724c10  lea rax,[rbp+0x6C8]
        // 0x6724c17  movups xmm0,[rax]
        // 0x6724c1a  movups xmm1,[rax+0x10]
        // 0x6724c1e  movups xmm2,[rax+0x1F]
        // 0x6724c22  movups [rdx+0x28],xmm0
        // 0x6724c26  movups [rdx+0x38],xmm1
        // 0x6724c2a  movups [rdx+0x47],xmm2
        rax = rbp + kStack_6722cb0_c16_slot_6c8;
        *reinterpret_cast<__m128i*>(rdx + 0x28) = *reinterpret_cast<__m128i*>(rax + 0x00);
        *reinterpret_cast<__m128i*>(rdx + 0x38) = *reinterpret_cast<__m128i*>(rax + 0x10);
        *reinterpret_cast<__m128i*>(rdx + 0x47) = *reinterpret_cast<__m128i*>(rax + 0x1F);

        // 0x6724c2e  add qword ptr [r14+0x758],0x58
        *reinterpret_cast<uintptr_t*>(r14 + kOff_6722cb0_c16_758) += 0x58;

        // 0x6724c36  jmp 0x67250F7
        s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
        s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
        return kBranch_6722cb0_c16_jmp;
    }

    // Fallthrough (not reached in practice, but for completeness)
    s.r12 = r12; s.r13 = r13; s.r14 = r14; s.r15 = r15;
    s.rax = rax; s.rbp = rbp; s.rbx = rbx; s.rcx = rcx; s.rdi = rdi; s.rdx = rdx; s.rsi = rsi;
    return kNext_6722cb0_c16;
}

} // namespace framebuilder
} // namespace native

#if 0
// Verbatim instruction quotes for liftcheck (range 0x6724b4e..0x6724c3b; the range holds ~47 instructions, two calls through data slot 0xF99FFA0):
0x6724b4e  mov rcx,[0x1233E1B0]
0x6724b55  mov rax,[rcx]
0x6724b58  mov rax,[rax+0x10]
0x6724b5c  movzx edx,byte ptr [rbp+0x818]
0x6724b63  call qword ptr [0xF99FFA0]
0x6724b69  nop
0x6724b6a  mov qword ptr [rbp+0x110],1
0x6724b75  mov eax,[r14+0x8A8]
0x6724b7c  sub eax,[r14+0x8A0]
0x6724b83  shr eax,1
0x6724b85  dec eax
0x6724b87  mov [rbp+0x120],ax
0x6724b8e  mov rcx,[0x1233E1B0]
0x6724b95  mov rax,[rcx]
0x6724b98  mov rax,[rax+0x10]
0x6724b9c  mov dl,0x4A
0x6724b9e  call qword ptr [0xF99FFA0]
0x6724ba4  nop
0x6724ba5  mov [rbp+0x818],al
0x6724bab  mov rdx,[r14+0x758]
0x6724bb2  cmp rdx,[r14+0x760]
0x6724bb9  je 0x67250E3
0x6724bbf  lea rcx,[rbp+0x6A0]
0x6724bc6  mov eax,[rcx+0x10]
0x6724bc9  mov [rdx+0x10],eax
0x6724bcc  movups xmm0,[rcx]
0x6724bcf  movups [rdx],xmm0
0x6724bd2  movzx eax,byte ptr [rbp+0x6B4]
0x6724bd9  mov [rdx+0x14],al
0x6724bdc  movss xmm0,[rbp+0x6B8]
0x6724be4  movss [rdx+0x18],xmm0
0x6724be9  movss xmm0,[rbp+0x6BC]
0x6724bf1  movss [rdx+0x1C],xmm0
0x6724bf6  movss xmm0,[rbp+0x6C0]
0x6724bfe  movss [rdx+0x20],xmm0
0x6724c03  movss xmm0,[rbp+0x6C4]
0x6724c0b  movss [rdx+0x24],xmm0
0x6724c10  lea rax,[rbp+0x6C8]
0x6724c17  movups xmm0,[rax]
0x6724c1a  movups xmm1,[rax+0x10]
0x6724c1e  movups xmm2,[rax+0x1F]
0x6724c22  movups [rdx+0x28],xmm0
0x6724c26  movups [rdx+0x38],xmm1
0x6724c2a  movups [rdx+0x47],xmm2
0x6724c2e  add qword ptr [r14+0x758],0x58
0x6724c36  jmp 0x67250F7
#endif