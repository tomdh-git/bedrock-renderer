// LIFT 0xe82e230 size 0x4d91 1.26.62.01 RendererContextD3D12::submit chunk c01 executor_draw_loop
// CHUNK 0xe82fa30..0xe831230

#include "Chunk_e82e230_c01.h"
#include <cstdint>
#include <cstring>
#include <emmintrin.h>

namespace native {

// Forward declarations for callees (from dossier direct callees and boundary functions)
extern "C" void* sub_eea6040(void*, int, void*); // [0xF99FFA0]
extern "C" void sub_1195a0(void*, void*, void*);
extern "C" void* sub_9bc830(void*, void*);
extern "C" void sub_eec6de0(void*, void*, void*);
extern "C" void sub_e935700(void*, void*);
extern "C" void sub_eec6ed0(void*, uint64_t, int);
extern "C" void sub_120e00(void*, void*, void*);
extern "C" void sub_eec59f0(void*);
extern "C" void sub_eec5a10(void*);
extern "C" void sub_e818490(void*, void*, uint32_t);
extern "C" void sub_e83abb0(void*, uint16_t);
extern "C" void sub_e82d960(void*, void*, void*, uint16_t, uint32_t);
extern "C" void sub_bc5f110(void*, int, const char*);

// Global data references
extern "C" void* data_f99ffa0;     // 0xF99FFA0 -> sub_eea6040
extern "C" void* data_1233e1a8;    // 0x1233E1A8
extern "C" const char* data_f7f68e3; // 0xF7F68E3 "FAILED: accessing a guarded paged heap backed array out of bounds."

// Image base helper
extern "C" uintptr_t native_imageBase();

static inline void chunk_e82e230_c01_step(ChunkState_e82e230_c01* state) {
    // Register aliases from state
    RendererContextD3D12* rcx = state->rcx;
    Frame* rdx = state->rdx;
    uint64_t rbx = state->rbx;
    uint64_t rsi = state->rsi;
    uint64_t rdi = state->rdi;
    uint64_t r12 = state->r12;
    uint64_t r13 = state->r13;
    uint64_t r14 = state->r14;
    uint64_t r15 = state->r15;
    uint64_t rbp = state->rbp;

    // Additional register temporaries (must be declared before first label/goto)
    uint64_t rax;
    uint64_t esi;
    uint64_t edx;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;
    uint64_t edi;
    uint64_t ecx;
    uint64_t eax;

    // 32-bit register temporaries (for 32-bit register writes that zero-extend)
    uint32_t r15d = (uint32_t)r15;
    uint32_t r13d = (uint32_t)r13;
    uint32_t r8d = (uint32_t)r8;
    uint32_t r9d = (uint32_t)r9;
    uint32_t r10d = (uint32_t)r10;
    uint32_t r11d = (uint32_t)r11;
    uint32_t ebx = (uint32_t)rbx;

    // Stack frame base: rbp = stack + 0x80
    // Stack slots accessed via rbp-relative addressing

    // 0xe82fa30..0xe82fa5d: First vcall on resource table +0x30, slot 0xD0 (26)
    // 0xe82fa30  add [rax],al
    // 0xe82fa32  mov qword ptr [rbp+0x7E8],0
    *reinterpret_cast<uint64_t*>(rbp + 0x7E8) = 0;
    // 0xe82fa3d  mov rcx,[rax+0x30]
    // 0xe82fa41  mov rax,[rcx]
    // 0xe82fa44  mov rax,[rax+0xD0]
    // 0xe82fa4b  lea r8,[rbp+0x7E0]
    // 0xe82fa52  mov edx,1
    // 0xe82fa57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(rcx + 0x19F58);
        uint64_t rcx_vcall = *reinterpret_cast<uint64_t*>(rax + 0x30);
        using Fn = void* (*)(void*, int, void*);
        Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
        fn(reinterpret_cast<void*>(rcx_vcall), 1, reinterpret_cast<void*>(rbp + 0x7E0));
    }
    // 0xe82fa5d  nop

    // 0xe82fa5e..0xe82fac0: Second vcall on resource table +0x30, slot 0xD0
    // 0xe82fa5e  mov rcx,[rbp+0x16C0]
    rcx = *reinterpret_cast<RendererContextD3D12**>(rbp + 0x16C0);
    // 0xe82fa65  mov rax,[rcx+0x3DA030]
    // 0xe82fa6c  mov rcx,[rcx+0x19F58]
    // 0xe82fa73  mov qword ptr [rbp+0x7E0],0
    *reinterpret_cast<uint64_t*>(rbp + 0x7E0) = 0;
    // 0xe82fa7e  mov [rbp+0x7E8],rax
    *reinterpret_cast<uint64_t*>(rbp + 0x7E8) = *reinterpret_cast<uint64_t*>(rcx + 0x19F58);
    // 0xe82fa85  mov rax,0x8FFFFFFFF
    // 0xe82fa8f  mov [rbp+0x7F0],rax
    *reinterpret_cast<uint64_t*>(rbp + 0x7F0) = 0x8FFFFFFFF;
    // 0xe82fa96  mov dword ptr [rbp+0x7F8],0x800
    *reinterpret_cast<uint32_t*>(rbp + 0x7F8) = 0x800;
    // 0xe82faa0  mov rcx,[rcx+0x30]
    // 0xe82faa4  mov rax,[rcx]
    // 0xe82faa7  mov rax,[rax+0xD0]
    // 0xe82faae  lea r8,[rbp+0x7E0]
    // 0xe82fab5  mov edx,1
    // 0xe82faba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(rcx + 0x19F58);
        uint64_t rcx_vcall = *reinterpret_cast<uint64_t*>(rax + 0x30);
        using Fn = void* (*)(void*, int, void*);
        Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
        fn(reinterpret_cast<void*>(rcx_vcall), 1, reinterpret_cast<void*>(rbp + 0x7E0));
    }
    // 0xe82fac0  nop

    // 0xe82fac1..0xe82faf8: Third vcall on resource from rbp+0x16B0, slot 0x88 (17)
    // 0xe82fac1  mov rax,[rbp+0x16C0]
    // 0xe82fac8  mov r8,[rax+0x3DA030]
    // 0xe82facf  mov rax,[rax+0x3DA0A8]
    // 0xe82fad6  mov rcx,[rbp+0x1698]
    // 0xe82fadd  mov rdx,[rax+rcx*8]
    // 0xe82fae1  mov rcx,[rbp+0x16B0]
    // 0xe82fae8  mov rax,[rcx]
    // 0xe82faeb  mov rax,[rax+0x88]
    // 0xe82faf2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        uint64_t rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        uint64_t r8_val = *reinterpret_cast<uint64_t*>(rax + 0x3DA030);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x3DA0A8);
        uint64_t rcx_idx = *reinterpret_cast<uint64_t*>(rbp + 0x1698);
        uint64_t rdx = *reinterpret_cast<uint64_t*>(rax + rcx_idx * 8);
        uint64_t rcx_obj = *reinterpret_cast<uint64_t*>(rbp + 0x16B0);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx_obj);
        using Fn = void* (*)(void*, int, void*);
        Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
        fn(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(vtable + 0x88)), 1, reinterpret_cast<void*>(rbp + 0x7E0));
    }
    // 0xe82faf8  nop

    // 0xe82faf9..0xe82fb34: Set flag, clear scratch, load list pointers
    // 0xe82faf9  mov rcx,[rbp+0x16C0]
    rcx = *reinterpret_cast<RendererContextD3D12**>(rbp + 0x16C0);
    // 0xe82fb00  mov byte ptr [rcx+0x3DA0D8],1
    *reinterpret_cast<uint8_t*>(rcx + 0x3DA0D8) = 1;
    // 0xe82fb07  xorpd xmm0,xmm0
    // 0xe82fb0b  movapd [rbp-0x30],xmm0
    *reinterpret_cast<__m128*>(rbp - 0x30) = _mm_setzero_pd();
    // 0xe82fb10  mov qword ptr [rbp-0x20],0
    *reinterpret_cast<uint64_t*>(rbp - 0x20) = 0;
    // 0xe82fb18  mov rdi,[rcx+0x1A018]
    rdi = *reinterpret_cast<uint64_t*>(rcx + 0x1A018);
    // 0xe82fb1f  mov rsi,[rcx+0x1A020]
    rsi = *reinterpret_cast<uint64_t*>(rcx + 0x1A020);
    // 0xe82fb26  lea rbx,[rbp+0x830]
    rbx = rbp + 0x830;
    // 0xe82fb2d  mov [rbp+0x16A0],rsi
    *reinterpret_cast<uint64_t*>(rbp + 0x16A0) = rsi;
    // 0xe82fb34  jmp short 0xE82FB6A
    goto loc_e82fb6a;

loc_e82fb40:
    // 0xe82fb40  mov rdx,[rbp-0x28]
    rdx = *reinterpret_cast<uint64_t*>(rbp - 0x28);
    // 0xe82fb44  cmp rdx,[rbp-0x20]
    if (rdx == *reinterpret_cast<uint64_t*>(rbp - 0x20)) {
        goto loc_e82fbf8;
    }
    // 0xe82fb4e  mov rax,[rdi+0x10]
    // 0xe82fb52  mov [rdx+0x10],rax
    *reinterpret_cast<uint64_t*>(rdx + 0x10) = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    // 0xe82fb56  movupd xmm0,[rdi]
    // 0xe82fb5a  movupd [rdx],xmm0
    *reinterpret_cast<__m128*>(rdx) = *reinterpret_cast<__m128*>(rdi);
    // 0xe82fb5e  add rdx,0x18
    rdx += 0x18;
    // 0xe82fb62  mov [rbp-0x28],rdx
    *reinterpret_cast<uint64_t*>(rbp - 0x28) = rdx;
    // 0xe82fb66  add rdi,0x18
    rdi += 0x18;

loc_e82fb6a:
    // 0xe82fb6a  cmp rdi,rsi
    if (rdi == rsi) {
        goto loc_e82fea3;
    }
    // 0xe82fb73  cmp dword ptr [rdi],4
    if (*reinterpret_cast<uint32_t*>(rdi) != 4) {
        goto loc_e82fb40;
    }
    // 0xe82fb78  movzx eax,word ptr [rdi+4]
    uint32_t eax = *reinterpret_cast<uint16_t*>(rdi + 4);
    // 0xe82fb7c  imul r13,rax,0x78
    r13 = eax * 0x78;
    // 0xe82fb80  add r13,[rbp+0x16B8]
    r13 += *reinterpret_cast<uint64_t*>(rbp + 0x16B8);
    // 0xe82fb87  mov rcx,[rbp+0x16C0]
    rcx = *reinterpret_cast<RendererContextD3D12**>(rbp + 0x16C0);
    // 0xe82fb8e  mov r15,[rcx+0x3DA0E8]
    r15 = *reinterpret_cast<uint64_t*>(rcx + 0x3DA0E8);
    // 0xe82fb95  cmp r15,[rcx+0x3DA0F0]
    if (r15 == *reinterpret_cast<uint64_t*>(rcx + 0x3DA0F0)) {
        goto loc_e82fc0e;
    }
    // 0xe82fb9e  mov rax,[r13+0x70]
    // 0xe82fba2  mov [r15+0x70],rax
    *reinterpret_cast<uint64_t*>(r15 + 0x70) = *reinterpret_cast<uint64_t*>(r13 + 0x70);
    // 0xe82fbab  movups xmm0,[r13+0x60]
    // 0xe82fbb5  movups [r15+0x60],xmm0
    *reinterpret_cast<__m128*>(r15 + 0x60) = *reinterpret_cast<__m128*>(r13 + 0x60);
    // 0xe82fbb0  movups xmm0,[r13+0x50]
    // 0xe82fbb5  movups [r15+0x50],xmm0
    *reinterpret_cast<__m128*>(r15 + 0x50) = *reinterpret_cast<__m128*>(r13 + 0x50);
    // 0xe82fbbf  movups xmm0,[r13+0x40]
    // 0xe82fbc4  movups [r15+0x40],xmm0
    *reinterpret_cast<__m128*>(r15 + 0x40) = *reinterpret_cast<__m128*>(r13 + 0x40);
    // 0xe82fbc4  movups xmm0,[r13]
    // 0xe82fbc9  movups xmm1,[r13+0x10]
    // 0xe82fbce  movups xmm2,[r13+0x20]
    // 0xe82fbd3  movups xmm3,[r13+0x30]
    // 0xe82fbd8  movups [r15+0x30],xmm3
    // 0xe82fbdd  movups [r15+0x20],xmm2
    // 0xe82fbe2  movups [r15+0x10],xmm1
    // 0xe82fbe7  movups [r15],xmm0
    *reinterpret_cast<__m128*>(r15 + 0x30) = *reinterpret_cast<__m128*>(r13 + 0x30);
    *reinterpret_cast<__m128*>(r15 + 0x20) = *reinterpret_cast<__m128*>(r13 + 0x20);
    *reinterpret_cast<__m128*>(r15 + 0x10) = *reinterpret_cast<__m128*>(r13 + 0x10);
    *reinterpret_cast<__m128*>(r15) = *reinterpret_cast<__m128*>(r13);
    // 0xe82fbeb  add qword ptr [rcx+0x3DA0E8],0x78
    *reinterpret_cast<uint64_t*>(rcx + 0x3DA0E8) += 0x78;
    // 0xe82fbf3  jmp 0xE82FE1C
    goto loc_e82fe1c;

loc_e82fbf8:
    // 0xe82fbf8  lea rcx,[rbp-0x30]
    // 0xe82fbfc  mov r8,rdi
    // 0xe82fbff  call 0x1195A0                                 ; -> sub_1195a0
    sub_1195a0(reinterpret_cast<void*>(rbp - 0x30), reinterpret_cast<void*>(rdi), nullptr);
    // 0xe82fc04  nop
    // 0xe82fc05  add rdi,0x18
    rdi += 0x18;
    // 0xe82fc09  jmp 0xE82FB6A
    goto loc_e82fb6a;

loc_e82fc0e:
    // 0xe82fc0e  mov r12,r15
    r12 = r15;
    // 0xe82fc11  sub r12,[rcx+0x3DA0E0]
    r12 -= *reinterpret_cast<uint64_t*>(rcx + 0x3DA0E0);
    // 0xe82fc18  mov rcx,r12
    // 0xe82fc1b  sar rcx,3
    // 0xe82fc1f  mov rax,0xEEEEEEEEEEEEEEEF
    // 0xe82fc29  imul rcx,rax
    // 0xe82fc2d  lea rsi,[rcx+1]
    // 0xe82fc31  mov rax,rcx
    // 0xe82fc34  shr rax,1
    // 0xe82fc37  mov r8,0x222222222222222
    // 0xe82fc41  mov rdx,r8
    // 0xe82fc44  sub rdx,rax
    // 0xe82fc47  add rax,rcx
    // 0xe82fc4a  cmp rax,rsi
    // 0xe82fc4d  cmovbe rax,rsi
    // 0xe82fc51  cmp rcx,rdx
    // 0xe82fc54  cmova rax,r8
    // 0xe82fc58  mov rcx,0x222222222222223
    // 0xe82fc62  cmp rax,rcx
    // 0xe82fc65  jae 0xE832F7C                                 ; -> sub_e832f7c
    {
        uint64_t rcx_val = r12 >> 3;
        uint64_t rax_val = rcx_val * 0xEEEEEEEEEEEEEEEF;
        uint64_t rsi_val = rax_val + 1;
        rax_val = rcx_val;
        rax_val >>= 1;
        uint64_t r8_val = 0x222222222222222;
        uint64_t rdx_val = r8_val - rax_val;
        rax_val += rcx_val;
        if (rax_val <= rsi_val) rax_val = rsi_val;
        if (rcx_val > rdx_val) rax_val = r8_val;
        if (rax_val >= 0x222222222222223) {
            state->next_rva = 0xE832F7C;
            goto exit_chunk;
        }
        // 0xe82fc6b  imul r14,rax,0x78
        r14 = rax_val * 0x78;
        // 0xe82fc6f  test rax,rax
        // 0xe82fc72  mov [rbp+0x16B0],r14
        *reinterpret_cast<uint64_t*>(rbp + 0x16B0) = r14;
        // 0xe82fc79  je short 0xE82FCF7
        if (rax_val == 0) {
            goto loc_e82fcf7;
        }
        // 0xe82fc7b  cmp rax,0x23
        // 0xe82fc7f  jb short 0xE82FCCA
        if (rax_val < 0x23) {
            goto loc_e82fcca;
        }
        // 0xe82fc81  mov rcx,0x222222222222222
        // 0xe82fc8b  cmp rax,rcx
        // 0xe82fc8e  je 0xE832FA8                                  ; -> sub_e832fa8
        if (rax_val == 0x222222222222222) {
            state->next_rva = 0xE832FA8;
            goto exit_chunk;
        }
        // 0xe82fc94  lea rdx,[r14+0x27]
        // 0xe82fc98  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
        // 0xe82fc9f  mov rax,[rcx]
        // 0xe82fca2  mov rax,[rax+8]
        // 0xe82fca6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            uint64_t alloc_ptr = reinterpret_cast<uint64_t>(data_1233e1a8);
            uint64_t vtable = *reinterpret_cast<uint64_t*>(alloc_ptr);
            using Fn = void* (*)(void*, int, void*);
            Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
            rbx = reinterpret_cast<uint64_t>(fn(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(vtable + 8)), 1, reinterpret_cast<void*>(r14 + 0x27)));
        }
        // 0xe82fcac  nop
        // 0xe82fcad  mov rbx,rax
        // 0xe82fcb0  test rax,rax
        // 0xe82fcb3  je 0xE82FE94
        if (rbx == 0) {
            goto loc_e82fe94;
        }
        goto loc_e82fcb9;

loc_e82fcca:
        // 0xe82fcca  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
        // 0xe82fcd1  mov rax,[rcx]
        // 0xe82fcd4  mov rax,[rax+8]
        // 0xe82fcd8  mov rdx,r14
        // 0xe82fcdb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            uint64_t alloc_ptr = reinterpret_cast<uint64_t>(data_1233e1a8);
            uint64_t vtable = *reinterpret_cast<uint64_t*>(alloc_ptr);
            using Fn = void* (*)(void*, int, void*);
            Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
            rbx = reinterpret_cast<uint64_t>(fn(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(vtable + 8)), 1, reinterpret_cast<void*>(r14)));
        }
        // 0xe82fce1  nop
        // 0xe82fce2  mov rbx,rax
        // 0xe82fce5  test rax,rax
        // 0xe82fce8  jne short 0xE82FCF9
        if (rbx != 0) {
            goto loc_e82fcf9;
        }
        // 0xe82fcea  mov rcx,[rbp+0x16B0]
        // 0xe82fcf1  call 0x9BC830                                 ; -> sub_9bc830
        sub_9bc830(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(rbp + 0x16B0)), nullptr);
        // 0xe82fcf6  nop
        goto loc_e82fcf9;

loc_e82fcf7:
        // 0xe82fcf7  xor ebx,ebx
        rbx = 0;

loc_e82fcf9:
        // 0xe82fcf9  mov rax,[r13+0x70]
        // 0xe82fcfd  mov [rbx+r12+0x70],rax
        *reinterpret_cast<uint64_t*>(rbx + r12 + 0x70) = *reinterpret_cast<uint64_t*>(r13 + 0x70);
        // 0xe82fd02  movups xmm0,[r13+0x60]
        // 0xe82fd07  movups [rbx+r12+0x60],xmm0
        *reinterpret_cast<__m128*>(rbx + r12 + 0x60) = *reinterpret_cast<__m128*>(r13 + 0x60);
        // 0xe82fd0d  movups xmm0,[r13+0x50]
        // 0xe82fd12  movups [rbx+r12+0x50],xmm0
        *reinterpret_cast<__m128*>(rbx + r12 + 0x50) = *reinterpret_cast<__m128*>(r13 + 0x50);
        // 0xe82fd18  movups xmm0,[r13+0x40]
        // 0xe82fd1d  movups [rbx+r12+0x40],xmm0
        *reinterpret_cast<__m128*>(rbx + r12 + 0x40) = *reinterpret_cast<__m128*>(r13 + 0x40);
        // 0xe82fd23  movups xmm0,[r13]
        // 0xe82fd28  movups xmm1,[r13+0x10]
        // 0xe82fd2d  movups xmm2,[r13+0x20]
        // 0xe82fd32  movups xmm3,[r13+0x30]
        // 0xe82fd37  movups [rbx+r12+0x30],xmm3
        // 0xe82fd3d  movups [rbx+r12+0x20],xmm2
        // 0xe82fd43  movups [rbx+r12+0x10],xmm1
        // 0xe82fd49  movups [rbx+r12],xmm0
        *reinterpret_cast<__m128*>(rbx + r12 + 0x30) = *reinterpret_cast<__m128*>(r13 + 0x30);
        *reinterpret_cast<__m128*>(rbx + r12 + 0x20) = *reinterpret_cast<__m128*>(r13 + 0x20);
        *reinterpret_cast<__m128*>(rbx + r12 + 0x10) = *reinterpret_cast<__m128*>(r13 + 0x10);
        *reinterpret_cast<__m128*>(rbx + r12) = *reinterpret_cast<__m128*>(r13);
        // 0xe82fd4e  mov r14,[rbp+0x16C0]
        r14 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        // 0xe82fd55  cmp r15,[r14+0x3DA0E8]
        if (r15 == *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E8)) {
            goto loc_e82fd8c;
        }
        // 0xe82fd5e  add r12,rbx
        r12 += rbx;
        // 0xe82fd61  add r12,0x78
        r12 += 0x78;
        // 0xe82fd65  mov rdx,[r14+0x3DA0E0]
        // 0xe82fd6c  mov r8,r15
        // 0xe82fd6f  sub r8,rdx
        // 0xe82fd72  mov rcx,rbx
        // 0xe82fd75  call 0xEEC6DE0                                ; -> sub_eec6de0
        sub_eec6de0(reinterpret_cast<void*>(rbx), reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0)), reinterpret_cast<void*>(r15 - *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0)));
        // 0xe82fd7a  mov r8,[r14+0x3DA0E8]
        // 0xe82fd81  sub r8,r15
        // 0xe82fd84  mov rcx,r12
        // 0xe82fd87  mov rdx,r15
        // 0xe82fd8a  jmp short 0xE82FD9C
        r8 = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E8) - r15;
        rcx = r12;
        rdx = r15;
        goto loc_e82fd9c;

loc_e82fd8c:
        // 0xe82fd8c  mov rdx,[r14+0x3DA0E0]
        // 0xe82fd93  sub r15,rdx
        // 0xe82fd96  mov rcx,rbx
        // 0xe82fd99  mov r8,r15
        rdx = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0);
        r15 -= rdx;
        rcx = rbx;
        r8 = r15;

loc_e82fd9c:
        // 0xe82fd9c  call 0xEEC6DE0                                ; -> sub_eec6de0
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        // 0xe82fda1  mov rcx,[r14+0x3DA0E0]
        rcx = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0);
        // 0xe82fda8  test rcx,rcx
        // 0xe82fdab  je short 0xE82FDE8
        if (rcx == 0) {
            goto loc_e82fde8;
        }
        // 0xe82fdad  mov rdx,[r14+0x3DA0F0]
        // 0xe82fdb4  sub rdx,rcx
        // 0xe82fdbe  cmp rdx,0x1000
        // 0xe82fdc0  mov rax,[rcx-8]
        // 0xe82fdc4  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xe82fdc8  sub rcx,rax
        // 0xe82fdcb  cmp rcx,0x20
        // 0xe82fdcf  jae 0xE832D1B                                 ; -> sub_e832d1b
        rdx = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0F0) - rcx;
        if (rdx >= 0x1000) {
            uint64_t rax_val = *reinterpret_cast<uint64_t*>(rcx - 8);
            uint64_t rcx_adj = rcx - 8;
            rcx_adj -= rax_val;
            if (rcx_adj >= 0x20) {
                state->next_rva = 0xE832D1B;
                goto exit_chunk;
            }
            rdx += 0x27;
            rcx = rax_val;
            // 0xe82fddc  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
            // 0xe82fddc  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }

loc_e82fde8:
        // 0xe82fde8  mov [r14+0x3DA0E0],rbx
        *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0) = rbx;
        // 0xe82fdef  imul rax,rsi,0x78
        // 0xe82fdf3  add rax,rbx
        // 0xe82fdf6  mov [r14+0x3DA0E8],rax
        *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E8) = rsi * 0x78 + rbx;
        // 0xe82fdfd  mov rax,[rbp+0x16B0]
        // 0xe82fe04  add rax,rbx
        // 0xe82fe07  mov [r14+0x3DA0F0],rax
        *reinterpret_cast<uint64_t*>(r14 + 0x3DA0F0) = *reinterpret_cast<uint64_t*>(rbp + 0x16B0) + rbx;
        // 0xe82fe0e  mov rsi,[rbp+0x16A0]
        rsi = *reinterpret_cast<uint64_t*>(rbp + 0x16A0);
        // 0xe82fe15  lea rbx,[rbp+0x830]
        rbx = rbp + 0x830;

loc_e82fe1c:
        // 0xe82fe1c  mov qword ptr [rbx+7],0
        *reinterpret_cast<uint64_t*>(rbx + 7) = 0;
        // 0xe82fe24  mov qword ptr [rbx],0
        *reinterpret_cast<uint64_t*>(rbx) = 0;
        // 0xe82fe2b  mov qword ptr [r13],0
        *reinterpret_cast<uint64_t*>(r13) = 0;
        // 0xe82fe33  movups xmm0,[rbp+0x7E0]
        // 0xe82fe3a  movupd xmm1,[rbp+0x7F0]
        // 0xe82fe42  movupd xmm2,[rbp+0x800]
        // 0xe82fe4a  movupd xmm3,[rbp+0x810]
        // 0xe82fe52  movups [r13+8],xmm0
        // 0xe82fe57  movupd [r13+0x18],xmm1
        // 0xe82fe5d  movupd [r13+0x28],xmm2
        // 0xe82fe63  movupd [r13+0x38],xmm3
        *reinterpret_cast<__m128*>(r13 + 8) = *reinterpret_cast<__m128*>(rbp + 0x7E0);
        *reinterpret_cast<__m128*>(r13 + 0x18) = *reinterpret_cast<__m128*>(rbp + 0x7F0);
        *reinterpret_cast<__m128*>(r13 + 0x28) = *reinterpret_cast<__m128*>(rbp + 0x800);
        *reinterpret_cast<__m128*>(r13 + 0x38) = *reinterpret_cast<__m128*>(rbp + 0x810);
        // 0xe82fe69  movups xmm0,[rbp+0x820]
        // 0xe82fe70  movups [r13+0x48],xmm0
        *reinterpret_cast<__m128*>(r13 + 0x48) = *reinterpret_cast<__m128*>(rbp + 0x820);
        // 0xe82fe75  movupd xmm0,[rbp+0x82F]
        // 0xe82fe7d  movupd [r13+0x57],xmm0
        *reinterpret_cast<__m128*>(r13 + 0x57) = *reinterpret_cast<__m128*>(rbp + 0x82F);
        // 0xe82fe83  mov qword ptr [r13+0x68],0
        *reinterpret_cast<uint64_t*>(r13 + 0x68) = 0;
        // 0xe82fe8b  add rdi,0x18
        rdi += 0x18;
        // 0xe82fe8f  jmp 0xE82FB6A
        goto loc_e82fb6a;

loc_e82fe94:
        // 0xe82fe94  lea rcx,[r14+0x27]
        // 0xe82fe98  call 0x9BC830                                 ; -> sub_9bc830
        sub_9bc830(reinterpret_cast<void*>(r14 + 0x27), nullptr);
        // 0xe82fe9d  nop
        // 0xe82fe9e  jmp 0xE82FCB9
        goto loc_e82fcb9;

loc_e2fcb9:
        ; // Label for 0xE82FCB9 - merges back to loc_e82fcf9
        goto loc_e82fcf9;

loc_e82fea3:
        // 0xe82fea3  mov rdi,[rbp-0x30]
        rdi = *reinterpret_cast<uint64_t*>(rbp - 0x30);
        // 0xe82fea7  mov rbx,[rbp-0x28]
        rbx = *reinterpret_cast<uint64_t*>(rbp - 0x28);
        // 0xe82feab  sub rbx,rdi
        rbx -= rdi;
        // 0xe82feae  mov r12,rbx
        r12 = rbx;
        // 0xe82feb1  sar r12,3
        r12 >>= 3;
        // 0xe82feb5  mov rax,0xAAAAAAAAAAAAAAAB
        // 0xe82febf  imul r12,rax
        r12 *= 0xAAAAAAAAAAAAAAAB;
        // 0xe82fec3  mov r13,[rbp+0x16C0]
        r13 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        // 0xe82feca  mov rcx,[r13+0x1A018]
        rcx = *reinterpret_cast<uint64_t*>(r13 + 0x1A018);
        // 0xe82fed1  mov rdx,[r13+0x1A028]
        rdx = *reinterpret_cast<uint64_t*>(r13 + 0x1A028);
        // 0xe82fed8  sub rdx,rcx
        rdx -= rcx;
        // 0xe82fedb  cmp rbx,rdx
        // 0xe82fede  jbe 0xE830519                                 ; -> loc_e830519
        if (rbx <= rdx) {
            state->next_rva = 0xE830519;
            goto exit_chunk;
        }
        // 0xe82fee4  mov r14,0xAAAAAAAAAAAAAAB
        // 0xe82feee  cmp r12,r14
        // 0xe82fef1  jae 0xE832FAE                                 ; -> sub_e832fae
        r14 = 0xAAAAAAAAAAAAAAB;
        if (r12 >= r14) {
            state->next_rva = 0xE832FAE;
            goto exit_chunk;
        }
        // 0xe82fef7  mov r8,rdx
        // 0xe82fefa  sar r8,3
        // 0xe82fefe  imul r8,rax
        // 0xe82ff02  mov rsi,r8
        // 0xe82ff05  shr rsi,1
        // 0xe82ff08  mov r13,0xAAAAAAAAAAAAAAA
        // 0xe82ff12  mov rax,r13
        // 0xe82ff15  sub rax,rsi
        // 0xe82ff18  add rsi,r8
        // 0xe82ff1b  cmp rsi,r12
        // 0xe82ff1e  cmovbe rsi,r12
        // 0xe82ff22  cmp r8,rax
        // 0xe82ff25  cmova rsi,r13
        r8 = rdx >> 3;
        r8 *= 0xAAAAAAAAAAAAAAAB;
        rsi = r8;
        rsi >>= 1;
        r13 = 0xAAAAAAAAAAAAAAA;
        rax = r13;
        rax -= rsi;
        rsi += r8;
        if (rsi <= r12) rsi = r12;
        if (r8 > rax) rsi = r13;
        // 0xe82ff29  test rcx,rcx
        // 0xe82ff2c  je short 0xE82FF6F                            ; -> loc_e82ff6f
        if (rcx == 0) {
            goto loc_e82ff6f;
        }
        // 0xe82ff2e  cmp rdx,0x1000
        // 0xe82ff35  jb short 0xE82FF53                            ; -> loc_e82ff53
        // 0xe82ff37  mov rax,[rcx-8]
        // 0xe82ff3b  add rcx,0xFFFFFFFFFFFFFFF8
        // 0xe82ff3f  sub rcx,rax
        // 0xe82ff42  cmp rcx,0x20
        // 0xe82ff46  jae 0xE832D1B                                 ; -> sub_e832d1b
        // 0xe82ff4c  add rdx,0x27
        // 0xe82ff50  mov rcx,rax
        if (rdx >= 0x1000) {
            uint64_t rax_val = *reinterpret_cast<uint64_t*>(rcx - 8);
            uint64_t rcx_adj = rcx - 8;
            rcx_adj -= rax_val;
            if (rcx_adj >= 0x20) {
                state->next_rva = 0xE832D1B;
                goto exit_chunk;
            }
            rdx += 0x27;
            rcx = rax_val;
            // 0xe82ff53  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
loc_e82ff53:
            // 0xe82ff53  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }
        // 0xe82ff58  xorpd xmm0,xmm0
        // 0xe82ff5c  mov rax,[rbp+0x1638]
        // 0xe82ff63  movupd [rax],xmm0
        // 0xe82ff67  mov qword ptr [rax+0x10],0
        *reinterpret_cast<__m128*>(*reinterpret_cast<uint64_t*>(rbp + 0x1638)) = _mm_setzero_pd();
        *reinterpret_cast<uint64_t*>(*reinterpret_cast<uint64_t*>(rbp + 0x1638) + 0x10) = 0;

loc_e82ff6f:
        // 0xe82ff6f  cmp rsi,r14
        // 0xe82ff72  jae 0xE832FB4                                 ; -> sub_e832fb4
        if (rsi >= r14) {
            state->next_rva = 0xE832FB4;
            goto exit_chunk;
        }
        // 0xe82ff78  lea rax,[rsi*8]
        // 0xe82ff80  lea r15,[rax+rax*2]
        // 0xe82ff84  cmp rsi,0xAB
        // 0xe82ff8b  jb 0xE830572                                  ; -> loc_e830572
        rax = rsi * 8;
        r15 = rax + rax * 2; // r15 = rsi * 24
        if (rsi < 0xAB) {
            state->next_rva = 0xE830572;
            goto exit_chunk;
        }
        // 0xe82ff91  cmp rsi,r13
        // 0xe82ff94  je 0xE832FBA                                  ; -> sub_e832fba
        if (rsi == r13) {
            state->next_rva = 0xE832FBA;
            goto exit_chunk;
        }
        // 0xe82ff9a  add r15,0x27
        // 0xe82ff9e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
        // 0xe82ffa5  mov rax,[rcx]
        // 0xe82ffa8  mov rax,[rax+8]
        // 0xe82ffac  mov rdx,r15
        // 0xe82ffaf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        r15 += 0x27;
        {
            uint64_t alloc_ptr = reinterpret_cast<uint64_t>(data_1233e1a8);
            uint64_t vtable = *reinterpret_cast<uint64_t*>(alloc_ptr);
            using Fn = void* (*)(void*, int, void*);
            Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
            r14 = reinterpret_cast<uint64_t>(fn(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(vtable + 8)), 1, reinterpret_cast<void*>(r15)));
        }
        // 0xe82ffb5  nop
        // 0xe82ffb6  mov r14,rax
        // 0xe82ffb9  test rax,rax
        // 0xe82ffbc  je 0xE832D46                                  ; -> sub_e832d46
        if (r14 == 0) {
            state->next_rva = 0xE832D46;
            goto exit_chunk;
        }
        // 0xe82ffc2  mov rax,r14
        // 0xe82ffc5  add r14,0x27
        // 0xe82ffc9  and r14,0xFFFFFFFFFFFFFFE0
        // 0xe82ffcd  mov [r14-8],rax
        rax = r14;
        r14 = (r14 + 0x27) & 0xFFFFFFFFFFFFFFE0;
        *reinterpret_cast<uint64_t*>(r14 - 8) = rax;
        // 0xe82ffd1  jmp 0xE830596                                 ; -> loc_e830596
        goto loc_e830596;

loc_e82ffd6:
        // 0xe82ffd6  mov rcx,[rsi]
        // 0xe82ffd9  cmp rcx,rdi
        // 0xe82ffdc  jne short 0xE830006                           ; -> loc_e830006
        // 0xe82ffde  jmp 0xE82E9F7                                 ; -> sub_e82e9f7
        // This is a jump back to earlier chunk - mark as exit
        state->next_rva = 0xE82E9F7;
        goto exit_chunk;

loc_e82fff0:
        // 0xe82fff0  mov edx,0x40
        // 0xe82fff5  call 0xE935700                                ; -> sub_e935700
        sub_e935700(nullptr, reinterpret_cast<void*>(0x40));
        // 0xe82fffa  mov rcx,rbx
        // 0xe82fffd  cmp rbx,rdi
        // 0xe830000  je 0xE82E9F7                                  ; -> sub_e82e9f7
        if (rbx == rdi) {
            state->next_rva = 0xE82E9F7;
            goto exit_chunk;
        }

loc_e830006:
        // 0xe830006  mov rax,[rcx+0x10]
        // 0xe83000a  cmp byte ptr [rax+0x19],0
        // 0xe83000e  mov rdx,rax
        // 0xe830011  je short 0xE830050                            ; -> loc_e830050
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) == 0) {
            goto loc_e830050;
        }
        // 0xe830013  mov rbx,[rcx+8]
        // 0xe830017  cmp byte ptr [rbx+0x19],0
        // 0xe83001b  jne 0xE8300E1                                 ; -> loc_e8300e1
        rbx = *reinterpret_cast<uint64_t*>(rcx + 8);
        if (*reinterpret_cast<uint8_t*>(rbx + 0x19) != 0) {
            goto loc_e8300e1;
        }
        // 0xe830021  mov rdx,rcx
        rdx = rcx;

loc_e830030:
        // 0xe830030  mov r8,rdx
        // 0xe830033  mov rdx,rbx
        // 0xe830036  cmp r8,[rbx+0x10]
        // 0xe83003a  jne 0xE8300DE                                 ; -> loc_e8300de
        r8 = rdx;
        rdx = rbx;
        if (r8 != *reinterpret_cast<uint64_t*>(rbx + 0x10)) {
            goto loc_e8300de;
        }
        // 0xe830040  mov rbx,[rdx+8]
        // 0xe830044  cmp byte ptr [rbx+0x19],0
        // 0xe830048  je short 0xE830030                            ; -> loc_e830030
        rbx = *reinterpret_cast<uint64_t*>(rdx + 8);
        if (*reinterpret_cast<uint8_t*>(rbx + 0x19) == 0) {
            goto loc_e830030;
        }
        // 0xe83004a  jmp 0xE8300E1                                 ; -> loc_e8300e1
        goto loc_e8300e1;

loc_e830050:
        // 0xe830050  mov rbx,rdx
        // 0xe830053  mov rdx,[rdx]
        // 0xe830056  cmp byte ptr [rdx+0x19],0
        // 0xe83005a  je short 0xE830050                            ; -> loc_e830050
        rbx = rdx;
        rdx = *reinterpret_cast<uint64_t*>(rdx);
        if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
            goto loc_e830050;
        }
        // 0xe83005c  mov r8,rax
        r8 = rax;

loc_e830060:
        // 0xe830060  mov rdx,r8
        // 0xe830063  mov r8,[r8]
        // 0xe830066  cmp byte ptr [r8+0x19],0
        // 0xe83006b  je short 0xE830060                            ; -> loc_e830060
        rdx = r8;
        r8 = *reinterpret_cast<uint64_t*>(r8);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) == 0) {
            goto loc_e830060;
        }
        // 0xe83006d  mov r8,[rcx]
        // 0xe830070  cmp byte ptr [r8+0x19],0
        // 0xe830075  jne short 0xE8300EC                           ; -> loc_e8300ec
        r8 = *reinterpret_cast<uint64_t*>(rcx);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8300ec;
        }
        // 0xe830077  mov rax,[rdx+0x10]
        // 0xe83007b  cmp rdx,rcx
        // 0xe83007e  je short 0xE8300EC                            ; -> loc_e8300ec
        rax = *reinterpret_cast<uint64_t*>(rdx + 0x10);
        if (rdx == rcx) {
            goto loc_e8300ec;
        }
        // 0xe830080  mov [r8+8],rdx
        // 0xe830084  mov r8,[rcx]
        // 0xe830087  mov [rdx],r8
        *reinterpret_cast<uint64_t*>(r8 + 8) = rdx;
        r8 = *reinterpret_cast<uint64_t*>(rcx);
        *reinterpret_cast<uint64_t*>(rdx) = r8;
        // 0xe83008a  mov r8,rdx
        // 0xe83008d  cmp rdx,[rcx+0x10]
        // 0xe830091  je short 0xE8300B0                            ; -> loc_e8300b0
        r8 = rdx;
        if (rdx == *reinterpret_cast<uint64_t*>(rcx + 0x10)) {
            goto loc_e8300b0;
        }
        // 0xe830093  mov r8,[rdx+8]
        // 0xe830097  cmp byte ptr [rax+0x19],0
        // 0xe83009b  jne short 0xE8300A1                           ; -> loc_e8300a1
        r8 = *reinterpret_cast<uint64_t*>(rdx + 8);
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
            goto loc_e8300a1;
        }
        // 0xe83009d  mov [rax+8],r8
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;

loc_e8300a1:
        // 0xe8300a1  mov [r8],rax
        // 0xe8300a4  mov r9,[rcx+0x10]
        // 0xe8300a8  mov [rdx+0x10],r9
        // 0xe8300ac  mov [r9+8],rdx
        *reinterpret_cast<uint64_t*>(r8) = rax;
        r9 = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        *reinterpret_cast<uint64_t*>(rdx + 0x10) = r9;
        *reinterpret_cast<uint64_t*>(r9 + 8) = rdx;

loc_e8300b0:
        // 0xe8300b0  mov r9,[rbp+0x16C0]
        // 0xe8300b7  mov r9,[r9+0xC9C6A0]
        // 0xe8300be  cmp [r9+8],rcx
        // 0xe8300c2  je 0xE8301AD                                  ; -> loc_e8301ad
        r9 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r9 = *reinterpret_cast<uint64_t*>(r9 + 0xC9C6A0);
        if (*reinterpret_cast<uint64_t*>(r9 + 8) == rcx) {
            goto loc_e8301ad;
        }
        // 0xe8300c8  mov r9,[rcx+8]
        // 0xe8300cc  cmp [r9],rcx
        // 0xe8300cf  je 0xE8301B3                                  ; -> loc_e8301b3
        r9 = *reinterpret_cast<uint64_t*>(rcx + 8);
        if (*reinterpret_cast<uint64_t*>(r9) == rcx) {
            goto loc_e8301b3;
        }
        // 0xe8300d5  mov [r9+0x10],rdx
        // 0xe8300d9  jmp 0xE8301B6                                 ; -> loc_e8301b6
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = rdx;
        goto loc_e8301b6;

loc_e8300de:
        // 0xe8300de  mov rbx,rdx
        rbx = rdx;

loc_e8300e1:
        // 0xe8300e1  mov rdx,[rcx]
        // 0xe8300e4  cmp byte ptr [rdx+0x19],0
        // 0xe8300e8  cmove rax,rdx
        rdx = *reinterpret_cast<uint64_t*>(rcx);
        if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
            rax = rdx;
        }

loc_e8300ec:
        // 0xe8300ec  mov r8,[rcx+8]
        // 0xe8300f0  cmp byte ptr [rax+0x19],0
        // 0xe8300f4  jne short 0xE8300FA                           ; -> loc_e8300fa
        r8 = *reinterpret_cast<uint64_t*>(rcx + 8);
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
            goto loc_e8300fa;
        }
        // 0xe8300f6  mov [rax+8],r8
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;

loc_e8300fa:
        // 0xe8300fa  mov rdx,[rbp+0x16C0]
        // 0xe830101  mov rdx,[rdx+0xC9C6A0]
        // 0xe830108  cmp [rdx+8],rcx
        // 0xe83010c  je short 0xE830119                            ; -> loc_e830119
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
        if (*reinterpret_cast<uint64_t*>(rdx + 8) == rcx) {
            goto loc_e830119;
        }
        // 0xe83010e  cmp [r8],rcx
        // 0xe830111  je short 0xE83011F                            ; -> loc_e83011f
        if (*reinterpret_cast<uint64_t*>(r8) == rcx) {
            goto loc_e83011f;
        }
        // 0xe830113  mov [r8+0x10],rax
        // 0xe830117  jmp short 0xE830122                           ; -> loc_e830122
        *reinterpret_cast<uint64_t*>(r8 + 0x10) = rax;
        goto loc_e830122;

loc_e830119:
        // 0xe830119  mov [rdx+8],rax
        // 0xe83011d  jmp short 0xE830122                           ; -> loc_e830122
        *reinterpret_cast<uint64_t*>(rdx + 8) = rax;
        goto loc_e830122;

loc_e83011f:
        // 0xe83011f  mov [r8],rax
        *reinterpret_cast<uint64_t*>(r8) = rax;

loc_e830122:
        // 0xe830122  mov rdx,[rbp+0x16C0]
        // 0xe830129  mov rdx,[rdx+0xC9C6A0]
        // 0xe830130  cmp [rdx],rcx
        // 0xe830133  je short 0xE83014A                            ; -> loc_e83014a
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
        if (*reinterpret_cast<uint64_t*>(rdx) == rcx) {
            goto loc_e83014a;
        }
        // 0xe830135  cmp [rdx+0x10],rcx
        // 0xe830139  je short 0xE830184                            ; -> loc_e830184
        if (*reinterpret_cast<uint64_t*>(rdx + 0x10) == rcx) {
            goto loc_e830184;
        }

loc_e83013b:
        // 0xe83013b  cmp byte ptr [rcx+0x18],1
        // 0xe83013f  je 0xE8301E9                                  ; -> loc_e8301e9
        if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
            goto loc_e8301e9;
        }
        // 0xe830145  jmp 0xE8304F3                                 ; -> loc_e8304f3
        state->next_rva = 0xE8304F3;
        goto exit_chunk;

loc_e83014a:
        // 0xe83014a  cmp byte ptr [rax+0x19],0
        // 0xe83014e  mov r9,r8
        // 0xe830151  jne short 0xE83016D                           ; -> loc_e83016d
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
            goto loc_e83016d;
        }
        // 0xe830153  mov r10,rax
        r10 = rax;

loc_e830160:
        // 0xe830160  mov r9,r10
        // 0xe830163  mov r10,[r10]
        // 0xe830166  cmp byte ptr [r10+0x19],0
        // 0xe83016b  je short 0xE830160                            ; -> loc_e830160
        r9 = r10;
        r10 = *reinterpret_cast<uint64_t*>(r10);
        if (*reinterpret_cast<uint8_t*>(r10 + 0x19) == 0) {
            goto loc_e830160;
        }

loc_e83016d:
        // 0xe83016d  mov [rdx],r9
        // 0xe830170  mov rdx,[rbp+0x16C0]
        // 0xe830177  mov rdx,[rdx+0xC9C6A0]
        // 0xe83017e  cmp [rdx+0x10],rcx
        // 0xe830182  jne short 0xE83013B                           ; -> loc_e83013b
        *reinterpret_cast<uint64_t*>(rdx) = r9;
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
        if (*reinterpret_cast<uint64_t*>(rdx + 0x10) != rcx) {
            goto loc_e83013b;
        }

loc_e830184:
        // 0xe830184  cmp byte ptr [rax+0x19],0
        // 0xe830188  mov r9,r8
        // 0xe83018b  jne short 0xE83019E                           ; -> loc_e83019e
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
            goto loc_e83019e;
        }
        // 0xe83018d  mov r10,rax
        r10 = rax;

loc_e830190:
        // 0xe830190  mov r9,r10
        // 0xe830193  mov r10,[r10+0x10]
        // 0xe830197  cmp byte ptr [r10+0x19],0
        // 0xe83019c  je short 0xE830190                            ; -> loc_e830190
        r9 = r10;
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0x10);
        if (*reinterpret_cast<uint8_t*>(r10 + 0x19) == 0) {
            goto loc_e830190;
        }

loc_e83019e:
        // 0xe83019e  mov [rdx+0x10],r9
        // 0xe8301a2  cmp byte ptr [rcx+0x18],1
        // 0xe8301a6  je short 0xE8301E9                            ; -> loc_e8301e9
        *reinterpret_cast<uint64_t*>(rdx + 0x10) = r9;
        if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
            goto loc_e8301e9;
        }
        // 0xe8301a8  jmp 0xE8304F3                                 ; -> loc_e8304f3
        state->next_rva = 0xE8304F3;
        goto exit_chunk;

loc_e8301ad:
        // 0xe8301ad  mov [r9+8],rdx
        // 0xe8301b1  jmp short 0xE8301B6                           ; -> loc_e8301b6
        *reinterpret_cast<uint64_t*>(r9 + 8) = rdx;
        goto loc_e8301b6;

loc_e8301b3:
        // 0xe8301b3  mov [r9],rdx
        *reinterpret_cast<uint64_t*>(r9) = rdx;

loc_e8301b6:
        // 0xe8301b6  mov r9,[rcx+8]
        // 0xe8301ba  mov [rdx+8],r9
        // 0xe8301be  movzx r9d,byte ptr [rdx+0x18]
        // 0xe8301c3  movzx r10d,byte ptr [rcx+0x18]
        // 0xe8301c8  mov [rdx+0x18],r10b
        // 0xe8301cc  mov [rcx+0x18],r9b
        r9 = *reinterpret_cast<uint64_t*>(rcx + 8);
        *reinterpret_cast<uint64_t*>(rdx + 8) = r9;
        uint8_t r9b = *reinterpret_cast<uint8_t*>(rdx + 0x18);
        uint8_t r10b = *reinterpret_cast<uint8_t*>(rcx + 0x18);
        *reinterpret_cast<uint8_t*>(rdx + 0x18) = r10b;
        *reinterpret_cast<uint8_t*>(rcx + 0x18) = r9b;
        // 0xe8301d0  cmp byte ptr [rcx+0x18],1
        // 0xe8301d4  je short 0xE8301E9                            ; -> loc_e8301e9
        if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
            goto loc_e8301e9;
        }
        // 0xe8301d6  jmp 0xE8304F3                                 ; -> loc_e8304f3
        state->next_rva = 0xE8304F3;
        goto exit_chunk;

loc_e8301e0:
        // 0xe8301e0  mov byte ptr [r8+0x18],0
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 0;

loc_e8301e5:
        // 0xe8301e5  mov r8,[rax+8]
        r8 = *reinterpret_cast<uint64_t*>(rax + 8);

loc_e8301e9:
        // 0xe8301e9  mov rdx,[rbp+0x16C0]
        // 0xe8301f0  mov rdx,[rdx+0xC9C6A0]
        // 0xe8301f7  cmp rax,[rdx+8]
        // 0xe8301fb  je 0xE8304EF                                  ; -> loc_e8304ef
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(rdx + 8)) {
            goto loc_e8304ef;
        }
        // 0xe830201  mov rdx,rax
        // 0xe830204  cmp byte ptr [rax+0x18],1
        // 0xe830208  jne 0xE8304EC                                 ; -> loc_e8304ec
        rdx = rax;
        if (*reinterpret_cast<uint8_t*>(rax + 0x18) != 1) {
            state->next_rva = 0xE8304EC;
            goto exit_chunk;
        }
        // 0xe83020e  mov rax,r8
        // 0xe830211  mov r8,[r8]
        // 0xe830214  cmp rdx,r8
        // 0xe830217  je short 0xE830230                            ; -> loc_e830230
        rax = r8;
        r8 = *reinterpret_cast<uint64_t*>(r8);
        if (rdx == r8) {
            goto loc_e830230;
        }
        // 0xe830219  cmp byte ptr [r8+0x18],0
        // 0xe83021e  je short 0xE830250                            ; -> loc_e830250
        if (*reinterpret_cast<uint8_t*>(r8 + 0x18) == 0) {
            goto loc_e830250;
        }
        // 0xe830220  cmp byte ptr [r8+0x19],0
        // 0xe830225  jne short 0xE8301E5                           ; -> loc_e8301e5
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8301e5;
        }
        // 0xe830227  jmp 0xE8302FB                                 ; -> loc_e8302fb
        goto loc_e8302fb;

loc_e830230:
        // 0xe830230  mov r8,[rax+0x10]
        // 0xe830234  cmp byte ptr [r8+0x18],0
        // 0xe830239  je short 0xE830295                            ; -> loc_e830295
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x18) == 0) {
            goto loc_e830295;
        }
        // 0xe83023b  cmp byte ptr [r8+0x19],0
        // 0xe830240  jne short 0xE8301E5                           ; -> loc_e8301e5
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8301e5;
        }
        // 0xe830242  jmp 0xE83033C                                 ; -> loc_e83033c
        goto loc_e83033c;

loc_e830250:
        // 0xe830250  mov byte ptr [r8+0x18],1
        // 0xe830255  mov byte ptr [rax+0x18],0
        // 0xe830259  mov r8,[rax]
        // 0xe83025c  mov r9,[r8+0x10]
        // 0xe830260  mov [rax],r9
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 1;
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 0;
        r8 = *reinterpret_cast<uint64_t*>(rax);
        r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        *reinterpret_cast<uint64_t*>(rax) = r9;
        // 0xe830263  cmp byte ptr [r9+0x19],0
        // 0xe830268  jne short 0xE83026E                           ; -> loc_e83026e
        if (*reinterpret_cast<uint8_t*>(r9 + 0x19) != 0) {
            goto loc_e83026e;
        }
        // 0xe83026a  mov [r9+8],rax
        *reinterpret_cast<uint64_t*>(r9 + 8) = rax;

loc_e83026e:
        // 0xe83026e  mov r9,[rax+8]
        // 0xe830272  mov [r8+8],r9
        // 0xe830276  mov r10,[rbp+0x16C0]
        // 0xe83027d  mov r10,[r10+0xC9C6A0]
        // 0xe830284  cmp rax,[r10+8]
        // 0xe830288  je short 0xE8302DB                            ; -> loc_e8302db
        r9 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r10 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(r10 + 8)) {
            goto loc_e8302db;
        }
        // 0xe83028a  cmp rax,[r9+0x10]
        // 0xe83028e  je short 0xE8302E1                            ; -> loc_e8302e1
        if (rax == *reinterpret_cast<uint64_t*>(r9 + 0x10)) {
            goto loc_e8302e1;
        }
        // 0xe830290  mov [r9],r8
        // 0xe830293  jmp short 0xE8302E5                           ; -> loc_e8302e5
        *reinterpret_cast<uint64_t*>(r9) = r8;
        goto loc_e8302e5;

loc_e830295:
        // 0xe830295  mov byte ptr [r8+0x18],1
        // 0xe83029a  mov byte ptr [rax+0x18],0
        // 0xe83029e  mov r8,[rax+0x10]
        // 0xe8302a2  mov r9,[r8]
        // 0xe8302a5  mov [rax+0x10],r9
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 1;
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 0;
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
        r9 = *reinterpret_cast<uint64_t*>(r8);
        *reinterpret_cast<uint64_t*>(rax + 0x10) = r9;
        // 0xe8302a9  cmp byte ptr [r9+0x19],0
        // 0xe8302ae  jne short 0xE8302B4                           ; -> loc_e8302b4
        if (*reinterpret_cast<uint8_t*>(r9 + 0x19) != 0) {
            goto loc_e8302b4;
        }
        // 0xe8302b0  mov [r9+8],rax
        *reinterpret_cast<uint64_t*>(r9 + 8) = rax;

loc_e8302b4:
        // 0xe8302b4  mov r9,[rax+8]
        // 0xe8302b8  mov [r8+8],r9
        // 0xe8302bc  mov r10,[rbp+0x16C0]
        // 0xe8302c3  mov r10,[r10+0xC9C6A0]
        // 0xe8302ca  cmp rax,[r10+8]
        // 0xe8302ce  je short 0xE83031D                            ; -> loc_e83031d
        r9 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r10 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(r10 + 8)) {
            goto loc_e83031d;
        }
        // 0xe8302d0  cmp rax,[r9]
        // 0xe8302d3  je short 0xE830323                            ; -> loc_e830323
        if (rax == *reinterpret_cast<uint64_t*>(r9)) {
            goto loc_e830323;
        }
        // 0xe8302d5  mov [r9+0x10],r8
        // 0xe8302d9  jmp short 0xE830326                           ; -> loc_e830326
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
        goto loc_e830326;

loc_e8302db:
        // 0xe8302db  mov [r10+8],r8
        // 0xe8302df  jmp short 0xE8302E5                           ; -> loc_e8302e5
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;
        goto loc_e8302e5;

loc_e8302e1:
        // 0xe8302e1  mov [r9+0x10],r8
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;

loc_e8302e5:
        // 0xe8302e5  mov [r8],rax
        // 0xe8302e9  mov [rax+8],r8
        // 0xe8302ed  mov r8,[rax]
        // 0xe8302f0  cmp byte ptr [r8+0x19],0
        // 0xe8302f5  jne 0xE8301E5                                 ; -> loc_e8301e5
        *reinterpret_cast<uint64_t*>(r8) = rax;
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;
        r8 = *reinterpret_cast<uint64_t*>(rax);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8301e5;
        }

loc_e8302fb:
        // 0xe8302fb  mov r10,[r8]
        // 0xe8302fe  mov r9,[r8+0x10]
        // 0xe830302  cmp byte ptr [r9+0x18],1
        // 0xe830307  movzx r10d,byte ptr [r10+0x18]
        // 0xe83030c  jne short 0xE83035E                           ; -> loc_e83035e
        r10 = *reinterpret_cast<uint64_t*>(r8);
        r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        if (*reinterpret_cast<uint8_t*>(r9 + 0x18) == 1) {
            goto loc_e83035e;
        }
        // 0xe83030e  cmp r10b,1
        // 0xe830312  je 0xE8301E0                                  ; -> loc_e8301e0
        if (*reinterpret_cast<uint8_t*>(r10 + 0x18) == 1) {
            goto loc_e8301e0;
        }
        // 0xe830318  jmp 0xE830412                                 ; -> loc_e830412
        goto loc_e830412;

loc_e83031d:
        // 0xe83031d  mov [r10+8],r8
        // 0xe830321  jmp short 0xE830326                           ; -> loc_e830326
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;
        goto loc_e830326;

loc_e830323:
        // 0xe830323  mov [r9],r8
        *reinterpret_cast<uint64_t*>(r9) = r8;

loc_e830326:
        // 0xe830326  mov [r8],rax
        // 0xe830329  mov [rax+8],r8
        // 0xe83032d  mov r8,[rax+0x10]
        // 0xe830331  cmp byte ptr [r8+0x19],0
        // 0xe830336  jne 0xE8301E5                                 ; -> loc_e8301e5
        *reinterpret_cast<uint64_t*>(r8) = rax;
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8301e5;
        }

loc_e83033c:
        // 0xe83033c  mov r9,[r8]
        // 0xe83033f  mov r10,[r8+0x10]
        // 0xe830343  cmp byte ptr [r9+0x18],1
        // 0xe830348  movzx r10d,byte ptr [r10+0x18]
        // 0xe83034d  jne short 0xE8303AF                           ; -> loc_e8303af
        r9 = *reinterpret_cast<uint64_t*>(r8);
        r10 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        if (*reinterpret_cast<uint8_t*>(r9 + 0x18) == 1) {
            goto loc_e8303af;
        }
        // 0xe83034f  cmp r10b,1
        // 0xe830353  je 0xE8301E0                                  ; -> loc_e8301e0
        if (*reinterpret_cast<uint8_t*>(r10 + 0x18) == 1) {
            goto loc_e8301e0;
        }
        // 0xe830359  jmp 0xE830489                                 ; -> loc_e830489
        goto loc_e830489;

loc_e83035e:
        // 0xe83035e  cmp r10b,1
        // 0xe830362  jne 0xE830412                                 ; -> loc_e830412
        if (*reinterpret_cast<uint8_t*>(r10 + 0x18) != 1) {
            goto loc_e830412;
        }
        // 0xe830368  mov byte ptr [r9+0x18],1
        // 0xe83036d  mov byte ptr [r8+0x18],0
        // 0xe830372  mov r9,[r8+0x10]
        // 0xe830376  mov r10,[r9]
        // 0xe830379  mov [r8+0x10],r10
        *reinterpret_cast<uint8_t*>(r9 + 0x18) = 1;
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 0;
        r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        r10 = *reinterpret_cast<uint64_t*>(r9);
        *reinterpret_cast<uint64_t*>(r8 + 0x10) = r10;
        // 0xe83037d  cmp byte ptr [r10+0x19],0
        // 0xe830382  jne short 0xE830388                           ; -> loc_e830388
        if (*reinterpret_cast<uint8_t*>(r10 + 0x19) != 0) {
            goto loc_e830388;
        }
        // 0xe830384  mov [r10+8],r8
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;

loc_e830388:
        // 0xe830388  mov r10,[r8+8]
        // 0xe83038c  mov [r9+8],r10
        // 0xe830390  mov r11,[rbp+0x16C0]
        // 0xe830397  mov r11,[r11+0xC9C6A0]
        // 0xe83039e  cmp r8,[r11+8]
        // 0xe8303a2  je short 0xE8303FF                            ; -> loc_e8303ff
        r10 = *reinterpret_cast<uint64_t*>(r8 + 8);
        *reinterpret_cast<uint64_t*>(r9 + 8) = r10;
        r11 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r11 = *reinterpret_cast<uint64_t*>(r11 + 0xC9C6A0);
        if (r8 == *reinterpret_cast<uint64_t*>(r11 + 8)) {
            goto loc_e8303ff;
        }
        // 0xe8303a4  cmp r8,[r10]
        // 0xe8303a7  je short 0xE830405                            ; -> loc_e830405
        if (r8 == *reinterpret_cast<uint64_t*>(r10)) {
            goto loc_e830405;
        }
        // 0xe8303a9  mov [r10+0x10],r9
        // 0xe8303ad  jmp short 0xE830408                           ; -> loc_e830408
        *reinterpret_cast<uint64_t*>(r10 + 0x10) = r9;
        goto loc_e830408;

loc_e8303af:
        // 0xe8303af  cmp r10b,1
        // 0xe8303b3  jne 0xE830489                                 ; -> loc_e830489
        if (*reinterpret_cast<uint8_t*>(r10 + 0x18) != 1) {
            goto loc_e830489;
        }
        // 0xe8303b9  mov byte ptr [r9+0x18],1
        // 0xe8303be  mov byte ptr [r8+0x18],0
        // 0xe8303c3  mov r9,[r8]
        // 0xe8303c6  mov r10,[r9+0x10]
        // 0xe8303ca  mov [r8],r10
        *reinterpret_cast<uint8_t*>(r9 + 0x18) = 1;
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 0;
        r9 = *reinterpret_cast<uint64_t*>(r8);
        r10 = *reinterpret_cast<uint64_t*>(r9 + 0x10);
        *reinterpret_cast<uint64_t*>(r8) = r10;
        // 0xe8303cd  cmp byte ptr [r10+0x19],0
        // 0xe8303d2  jne short 0xE8303D8                           ; -> loc_e8303d8
        if (*reinterpret_cast<uint8_t*>(r10 + 0x19) != 0) {
            goto loc_e8303d8;
        }
        // 0xe8303d4  mov [r10+8],r8
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;

loc_e8303d8:
        // 0xe8303d8  mov r10,[r8+8]
        // 0xe8303dc  mov [r9+8],r10
        // 0xe8303e0  mov r11,[rbp+0x16C0]
        // 0xe8303e7  mov r11,[r11+0xC9C6A0]
        // 0xe8303ee  cmp r8,[r11+8]
        // 0xe8303f2  je short 0xE830473                            ; -> loc_e830473
        r10 = *reinterpret_cast<uint64_t*>(r8 + 8);
        *reinterpret_cast<uint64_t*>(r9 + 8) = r10;
        r11 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r11 = *reinterpret_cast<uint64_t*>(r11 + 0xC9C6A0);
        if (r8 == *reinterpret_cast<uint64_t*>(r11 + 8)) {
            goto loc_e830473;
        }
        // 0xe8303f4  cmp r8,[r10+0x10]
        // 0xe8303f8  je short 0xE830479                            ; -> loc_e830479
        if (r8 == *reinterpret_cast<uint64_t*>(r10 + 0x10)) {
            goto loc_e830479;
        }
        // 0xe8303fa  mov [r10],r9
        // 0xe8303fd  jmp short 0xE83047D                           ; -> loc_e83047d
        *reinterpret_cast<uint64_t*>(r10) = r9;
        goto loc_e83047d;

loc_e8303ff:
        // 0xe8303ff  mov [r11+8],r9
        // 0xe830403  jmp short 0xE830408                           ; -> loc_e830408
        *reinterpret_cast<uint64_t*>(r11 + 8) = r9;
        goto loc_e830408;

loc_e830405:
        // 0xe830405  mov [r10],r9
        *reinterpret_cast<uint64_t*>(r10) = r9;

loc_e830408:
        // 0xe830408  mov [r9],r8
        // 0xe83040b  mov [r8+8],r9
        // 0xe83040f  mov r8,[rax]
        *reinterpret_cast<uint64_t*>(r9) = r8;
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r8 = *reinterpret_cast<uint64_t*>(rax);

loc_e830412:
        // 0xe830412  movzx r9d,byte ptr [rax+0x18]
        // 0xe830417  mov [r8+0x18],r9b
        // 0xe83041b  mov byte ptr [rax+0x18],1
        // 0xe83041f  mov r8,[r8]
        // 0xe830422  mov byte ptr [r8+0x18],1
        // 0xe830427  mov r8,[rax]
        // 0xe83042a  mov r9,[r8+0x10]
        // 0xe83042e  mov [rax],r9
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = *reinterpret_cast<uint8_t*>(rax + 0x18);
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 1;
        r8 = *reinterpret_cast<uint64_t*>(r8);
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 1;
        r8 = *reinterpret_cast<uint64_t*>(rax);
        r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        *reinterpret_cast<uint64_t*>(rax) = r9;
        // 0xe830431  cmp byte ptr [r9+0x19],0
        // 0xe830436  jne short 0xE83043C                           ; -> loc_e83043c
        if (*reinterpret_cast<uint8_t*>(r9 + 0x19) != 0) {
            goto loc_e83043c;
        }
        // 0xe830438  mov [r9+8],rax
        *reinterpret_cast<uint64_t*>(r9 + 8) = rax;

loc_e83043c:
        // 0xe83043c  mov r9,[rax+8]
        // 0xe830440  mov [r8+8],r9
        // 0xe830444  mov r10,[rbp+0x16C0]
        // 0xe83044b  mov r10,[r10+0xC9C6A0]
        // 0xe830452  cmp rax,[r10+8]
        // 0xe830456  je short 0xE830463                            ; -> loc_e830463
        r9 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r10 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(r10 + 8)) {
            goto loc_e830463;
        }
        // 0xe830458  cmp rax,[r9+0x10]
        // 0xe83045c  je short 0xE830469                            ; -> loc_e830469
        if (rax == *reinterpret_cast<uint64_t*>(r9 + 0x10)) {
            goto loc_e830469;
        }
        // 0xe83045e  mov [r9],r8
        // 0xe830461  jmp short 0xE83046D                           ; -> loc_e83046d
        *reinterpret_cast<uint64_t*>(r9) = r8;
        goto loc_e83046d;

loc_e830463:
        // 0xe830463  mov [r10+8],r8
        // 0xe830467  jmp short 0xE83046D                           ; -> loc_e83046d
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;
        goto loc_e83046d;

loc_e830469:
        // 0xe830469  mov [r9+0x10],r8
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;

loc_e83046d:
        // 0xe83046d  mov [r8],rax
        // 0xe830471  jmp short 0xE8304E8                           ; -> loc_e8304e8
        *reinterpret_cast<uint64_t*>(r8) = rax;
        goto loc_e8304e8;

loc_e830473:
        // 0xe830473  mov [r11+8],r9
        // 0xe830477  jmp short 0xE83047D                           ; -> loc_e83047d
        *reinterpret_cast<uint64_t*>(r11 + 8) = r9;
        goto loc_e83047d;

loc_e830479:
        // 0xe830479  mov [r10+0x10],r9
        *reinterpret_cast<uint64_t*>(r10 + 0x10) = r9;

loc_e83047d:
        // 0xe83047d  mov [r9+0x10],r8
        // 0xe830481  mov [r8+8],r9
        // 0xe830485  mov r8,[rax+0x10]
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);

loc_e830489:
        // 0xe830489  movzx r9d,byte ptr [rax+0x18]
        // 0xe83048e  mov [r8+0x18],r9b
        // 0xe830492  mov byte ptr [rax+0x18],1
        // 0xe830496  mov r8,[r8+0x10]
        // 0xe83049a  mov byte ptr [r8+0x18],1
        // 0xe83049f  mov r8,[rax+0x10]
        // 0xe8304a3  mov r9,[r8]
        // 0xe8304a6  mov [rax+0x10],r9
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = *reinterpret_cast<uint8_t*>(rax + 0x18);
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 1;
        r8 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 1;
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
        r9 = *reinterpret_cast<uint64_t*>(r8);
        *reinterpret_cast<uint64_t*>(rax + 0x10) = r9;
        // 0xe8304aa  cmp byte ptr [r9+0x19],0
        // 0xe8304af  jne short 0xE8304B5                           ; -> loc_e8304b5
        if (*reinterpret_cast<uint8_t*>(r9 + 0x19) != 0) {
            goto loc_e8304b5;
        }
        // 0xe8304b1  mov [r9+8],rax
        *reinterpret_cast<uint64_t*>(r9 + 8) = rax;

loc_e8304b5:
        // 0xe8304b5  mov r9,[rax+8]
        // 0xe8304b9  mov [r8+8],r9
        // 0xe8304bd  mov r10,[rbp+0x16C0]
        // 0xe8304c4  mov r10,[r10+0xC9C6A0]
        // 0xe8304cb  cmp rax,[r10+8]
        // 0xe8304cf  je short 0xE8304DC                            ; -> loc_e8304dc
        r9 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r10 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(r10 + 8)) {
            goto loc_e8304dc;
        }
        // 0xe8304d1  cmp rax,[r9]
        // 0xe8304d4  je short 0xE8304E2                            ; -> loc_e8304e2
        if (rax == *reinterpret_cast<uint64_t*>(r9)) {
            goto loc_e8304e2;
        }
        // 0xe8304d6  mov [r9+0x10],r8
        // 0xe8304da  jmp short 0xE8304E5                           ; -> loc_e8304e5
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
        goto loc_e8304e5;

loc_e8304dc:
        // 0xe8304dc  mov [r10+8],r8
        // 0xe8304e0  jmp short 0xE8304E5                           ; -> loc_e8304e5
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;
        goto loc_e8304e5;

loc_e8304e2:
        // 0xe8304e2  mov [r9],r8
        *reinterpret_cast<uint64_t*>(r9) = r8;

loc_e8304e5:
        // 0xe8304e5  mov [r8],rax
        *reinterpret_cast<uint64_t*>(r8) = rax;

loc_e8304e8:
        // 0xe8304e8  mov [rax+8],r8
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;

loc_e8304ec:
        // 0xe8304ec  mov rax,rdx
        rax = rdx;

loc_e8304ef:
        // 0xe8304ef  mov byte ptr [rax+0x18],1
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 1;

loc_e8304f3:
        // 0xe8304f3  mov rdx,[rbp+0x16C0]
        // 0xe8304fa  mov rax,[rdx+0xC9C6A8]
        // 0xe830501  test rax,rax
        // 0xe830504  je 0xE82FFF0                                  ; -> loc_e82fff0
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rax = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A8);
        if (rax == 0) {
            goto loc_e82fff0;
        }
        // 0xe83050a  dec rax
        // 0xe83050d  mov [rdx+0xC9C6A8],rax
        // 0xe830514  jmp 0xE82FFF0                                 ; -> loc_e82fff0
        rax -= 1;
        *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A8) = rax;
        goto loc_e82fff0;

loc_e82fff0:
        // 0xe830006  mov rax,[rcx+0x10]
        // 0xe83000a  cmp byte ptr [rax+0x19],0
        // 0xe83000e  mov rdx,rax
        // 0xe830011  je short 0xE830050                            ; -> loc_e830050
        rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) == 0) {
            goto loc_e830050;
        }
        // 0xe830013  mov rbx,[rcx+8]
        // 0xe830017  cmp byte ptr [rbx+0x19],0
        // 0xe83001b  jne 0xE8300E1                                 ; -> loc_e8300e1
        rbx = *reinterpret_cast<uint64_t*>(rcx + 8);
        if (*reinterpret_cast<uint8_t*>(rbx + 0x19) != 0) {
            goto loc_e8300e1;
        }
        // 0xe830021  mov rdx,rcx
        rdx = rcx;

loc_e830030:
        // 0xe830030  mov r8,rdx
        // 0xe830033  mov rdx,rbx
        // 0xe830036  cmp r8,[rbx+0x10]
        // 0xe83003a  jne 0xE8300DE                                 ; -> loc_e8300de
        r8 = rdx;
        rdx = rbx;
        if (r8 != *reinterpret_cast<uint64_t*>(rbx + 0x10)) {
            goto loc_e8300de;
        }
        // 0xe830040  mov rbx,[rdx+8]
        // 0xe830044  cmp byte ptr [rbx+0x19],0
        // 0xe830048  je short 0xE830030                            ; -> loc_e830030
        rbx = *reinterpret_cast<uint64_t*>(rdx + 8);
        if (*reinterpret_cast<uint8_t*>(rbx + 0x19) == 0) {
            goto loc_e830030;
        }
        // 0xe83004a  jmp 0xE8300E1                                 ; -> loc_e8300e1
        goto loc_e8300e1;

loc_e830050:
        // 0xe830050  mov rbx,rdx
        // 0xe830053  mov rdx,[rdx]
        // 0xe830056  cmp byte ptr [rdx+0x19],0
        // 0xe83005a  je short 0xE830050                            ; -> loc_e830050
        rbx = rdx;
        rdx = *reinterpret_cast<uint64_t*>(rdx);
        if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
            goto loc_e830050;
        }
        // 0xe83005c  mov r8,rax
        r8 = rax;

loc_e830060:
        // 0xe830060  mov rdx,r8
        // 0xe830063  mov r8,[r8]
        // 0xe830066  cmp byte ptr [r8+0x19],0
        // 0xe83006b  je short 0xE830060                            ; -> loc_e830060
        rdx = r8;
        r8 = *reinterpret_cast<uint64_t*>(r8);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) == 0) {
            goto loc_e830060;
        }
        // 0xe83006d  mov r8,[rcx]
        // 0xe830070  cmp byte ptr [r8+0x19],0
        // 0xe830075  jne short 0xE8300EC                           ; -> loc_e8300ec
        r8 = *reinterpret_cast<uint64_t*>(rcx);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8300ec;
        }
        // 0xe830077  mov rax,[rdx+0x10]
        // 0xe83007b  cmp rdx,rcx
        // 0xe83007e  je short 0xE8300EC                            ; -> loc_e8300ec
        rax = *reinterpret_cast<uint64_t*>(rdx + 0x10);
        if (rdx == rcx) {
            goto loc_e8300ec;
        }
        // 0xe830080  mov [r8+8],rdx
        // 0xe830084  mov r8,[rcx]
        // 0xe830087  mov [rdx],r8
        *reinterpret_cast<uint64_t*>(r8 + 8) = rdx;
        r8 = *reinterpret_cast<uint64_t*>(rcx);
        *reinterpret_cast<uint64_t*>(rdx) = r8;
        // 0xe83008a  mov r8,rdx
        // 0xe83008d  cmp rdx,[rcx+0x10]
        // 0xe830091  je short 0xE8300B0                            ; -> loc_e8300b0
        r8 = rdx;
        if (rdx == *reinterpret_cast<uint64_t*>(rcx + 0x10)) {
            goto loc_e8300b0;
        }
        // 0xe830093  mov r8,[rdx+8]
        // 0xe830097  cmp byte ptr [rax+0x19],0
        // 0xe83009b  jne short 0xE8300A1                           ; -> loc_e8300a1
        r8 = *reinterpret_cast<uint64_t*>(rdx + 8);
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
            goto loc_e8300a1;
        }
        // 0xe83009d  mov [rax+8],r8
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;

loc_e8300a1:
        // 0xe8300a1  mov [r8],rax
        // 0xe8300a4  mov r9,[rcx+0x10]
        // 0xe8300a8  mov [rdx+0x10],r9
        // 0xe8300ac  mov [r9+8],rdx
        *reinterpret_cast<uint64_t*>(r8) = rax;
        r9 = *reinterpret_cast<uint64_t*>(rcx + 0x10);
        *reinterpret_cast<uint64_t*>(rdx + 0x10) = r9;
        *reinterpret_cast<uint64_t*>(r9 + 8) = rdx;

loc_e8300b0:
        // 0xe8300b0  mov r9,[rbp+0x16C0]
        // 0xe8300b7  mov r9,[r9+0xC9C6A0]
        // 0xe8300be  cmp [r9+8],rcx
        // 0xe8300c2  je 0xE8301AD                                  ; -> loc_e8301ad
        r9 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r9 = *reinterpret_cast<uint64_t*>(r9 + 0xC9C6A0);
        if (*reinterpret_cast<uint64_t*>(r9 + 8) == rcx) {
            goto loc_e8301ad;
        }
        // 0xe8300c8  mov r9,[rcx+8]
        // 0xe8300cc  cmp [r9],rcx
        // 0xe8300cf  je 0xE8301B3                                  ; -> loc_e8301b3
        r9 = *reinterpret_cast<uint64_t*>(rcx + 8);
        if (*reinterpret_cast<uint64_t*>(r9) == rcx) {
            goto loc_e8301b3;
        }
        // 0xe8300d5  mov [r9+0x10],rdx
        // 0xe8300d9  jmp 0xE8301B6                                 ; -> loc_e8301b6
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = rdx;
        goto loc_e8301b6;

loc_e8300de:
        // 0xe8300de  mov rbx,rdx
        rbx = rdx;

loc_e8300e1:
        // 0xe8300e1  mov rdx,[rcx]
        // 0xe8300e4  cmp byte ptr [rdx+0x19],0
        // 0xe8300e8  cmove rax,rdx
        rdx = *reinterpret_cast<uint64_t*>(rcx);
        if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
            rax = rdx;
        }

loc_e8300ec:
        // 0xe8300ec  mov r8,[rcx+8]
        // 0xe8300f0  cmp byte ptr [rax+0x19],0
        // 0xe8300f4  jne short 0xE8300FA                           ; -> loc_e8300fa
        r8 = *reinterpret_cast<uint64_t*>(rcx + 8);
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
            goto loc_e8300fa;
        }
        // 0xe8300f6  mov [rax+8],r8
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;

loc_e8300fa:
        // 0xe8300fa  mov rdx,[rbp+0x16C0]
        // 0xe830101  mov rdx,[rdx+0xC9C6A0]
        // 0xe830108  cmp [rdx+8],rcx
        // 0xe83010c  je short 0xE830119                            ; -> loc_e830119
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
        if (*reinterpret_cast<uint64_t*>(rdx + 8) == rcx) {
            goto loc_e830119;
        }
        // 0xe83010e  cmp [r8],rcx
        // 0xe830111  je short 0xE83011F                            ; -> loc_e83011f
        if (*reinterpret_cast<uint64_t*>(r8) == rcx) {
            goto loc_e83011f;
        }
        // 0xe830113  mov [r8+0x10],rax
        // 0xe830117  jmp short 0xE830122                           ; -> loc_e830122
        *reinterpret_cast<uint64_t*>(r8 + 0x10) = rax;
        goto loc_e830122;

loc_e830119:
        // 0xe830119  mov [rdx+8],rax
        // 0xe83011d  jmp short 0xE830122                           ; -> loc_e830122
        *reinterpret_cast<uint64_t*>(rdx + 8) = rax;
        goto loc_e830122;

loc_e83011f:
        // 0xe83011f  mov [r8],rax
        *reinterpret_cast<uint64_t*>(r8) = rax;

loc_e830122:
        // 0xe830122  mov rdx,[rbp+0x16C0]
        // 0xe830129  mov rdx,[rdx+0xC9C6A0]
        // 0xe830130  cmp [rdx],rcx
        // 0xe830133  je short 0xE83014A                            ; -> loc_e83014a
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
        if (*reinterpret_cast<uint64_t*>(rdx) == rcx) {
            goto loc_e83014a;
        }
        // 0xe830135  cmp [rdx+0x10],rcx
        // 0xe830139  je short 0xE830184                            ; -> loc_e830184
        if (*reinterpret_cast<uint64_t*>(rdx + 0x10) == rcx) {
            goto loc_e830184;
        }

loc_e83013b:
        // 0xe83013b  cmp byte ptr [rcx+0x18],1
        // 0xe83013f  je 0xE8301E9                                  ; -> loc_e8301e9
        if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
            goto loc_e8301e9;
        }
        // 0xe830145  jmp 0xE8304F3                                 ; -> loc_e8304f3
        goto loc_e8304f3;

loc_e83014a:
        // 0xe83014a  cmp byte ptr [rax+0x19],0
        // 0xe83014e  mov r9,r8
        // 0xe830151  jne short 0xE83016D                           ; -> loc_e83016d
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
            goto loc_e83016d;
        }
        // 0xe830153  mov r10,rax
        r10 = rax;

loc_e830160:
        // 0xe830160  mov r9,r10
        // 0xe830163  mov r10,[r10]
        // 0xe830166  cmp byte ptr [r10+0x19],0
        // 0xe83016b  je short 0xE830160                            ; -> loc_e830160
        r9 = r10;
        r10 = *reinterpret_cast<uint64_t*>(r10);
        if (*reinterpret_cast<uint8_t*>(r10 + 0x19) == 0) {
            goto loc_e830160;
        }

loc_e83016d:
        // 0xe83016d  mov [rdx],r9
        // 0xe830170  mov rdx,[rbp+0x16C0]
        // 0xe830177  mov rdx,[rdx+0xC9C6A0]
        // 0xe83017e  cmp [rdx+0x10],rcx
        // 0xe830182  jne short 0xE83013B                           ; -> loc_e83013b
        *reinterpret_cast<uint64_t*>(rdx) = r9;
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
        if (*reinterpret_cast<uint64_t*>(rdx + 0x10) != rcx) {
            goto loc_e83013b;
        }

loc_e830184:
        // 0xe830184  cmp byte ptr [rax+0x19],0
        // 0xe830188  mov r9,r8
        // 0xe83018b  jne short 0xE83019E                           ; -> loc_e83019e
        if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
            goto loc_e83019e;
        }
        // 0xe83018d  mov r10,rax
        r10 = rax;

loc_e830190:
        // 0xe830190  mov r9,r10
        // 0xe830193  mov r10,[r10+0x10]
        // 0xe830197  cmp byte ptr [r10+0x19],0
        // 0xe83019c  je short 0xE830190                            ; -> loc_e830190
        r9 = r10;
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0x10);
        if (*reinterpret_cast<uint8_t*>(r10 + 0x19) == 0) {
            goto loc_e830190;
        }

loc_e83019e:
        // 0xe83019e  mov [rdx+0x10],r9
        // 0xe8301a2  cmp byte ptr [rcx+0x18],1
        // 0xe8301a6  je short 0xE8301E9                            ; -> loc_e8301e9
        *reinterpret_cast<uint64_t*>(rdx + 0x10) = r9;
        if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
            goto loc_e8301e9;
        }
        // 0xe8301a8  jmp 0xE8304F3                                 ; -> loc_e8304f3
        goto loc_e8304f3;

loc_e8301ad:
        // 0xe8301ad  mov [r9+8],rdx
        // 0xe8301b1  jmp short 0xE8301B6                           ; -> loc_e8301b6
        *reinterpret_cast<uint64_t*>(r9 + 8) = rdx;
        goto loc_e8301b6;

loc_e8301b3:
        // 0xe8301b3  mov [r9],rdx
        *reinterpret_cast<uint64_t*>(r9) = rdx;

loc_e8301b6:
        // 0xe8301b6  mov r9,[rcx+8]
        // 0xe8301ba  mov [rdx+8],r9
        // 0xe8301be  movzx r9d,byte ptr [rdx+0x18]
        // 0xe8301c3  movzx r10d,byte ptr [rcx+0x18]
        // 0xe8301c8  mov [rdx+0x18],r10b
        // 0xe8301cc  mov [rcx+0x18],r9b
        r9 = *reinterpret_cast<uint64_t*>(rcx + 8);
        *reinterpret_cast<uint64_t*>(rdx + 8) = r9;
        uint8_t r9b_tmp2 = *reinterpret_cast<uint8_t*>(rdx + 0x18);
        uint8_t r10b_tmp2 = *reinterpret_cast<uint8_t*>(rcx + 0x18);
        *reinterpret_cast<uint8_t*>(rdx + 0x18) = r10b_tmp2;
        *reinterpret_cast<uint8_t*>(rcx + 0x18) = r9b_tmp2;
        // 0xe8301d0  cmp byte ptr [rcx+0x18],1
        // 0xe8301d4  je short 0xE8301E9                            ; -> loc_e8301e9
        if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
            goto loc_e8301e9;
        }
        // 0xe8301d6  jmp 0xE8304F3                                 ; -> loc_e8304f3
        goto loc_e8304f3;

loc_e8301e0:
        // 0xe8301e0  mov byte ptr [r8+0x18],0
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 0;

loc_e8301e5:
        // 0xe8301e5  mov r8,[rax+8]
        r8 = *reinterpret_cast<uint64_t*>(rax + 8);

loc_e8301e9:
        // 0xe8301e9  mov rdx,[rbp+0x16C0]
        // 0xe8301f0  mov rdx,[rdx+0xC9C6A0]
        // 0xe8301f7  cmp rax,[rdx+8]
        // 0xe8301fb  je 0xE8304EF                                  ; -> loc_e8304ef
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(rdx + 8)) {
            goto loc_e8304ef;
        }
        // 0xe830201  mov rdx,rax
        // 0xe830204  cmp byte ptr [rax+0x18],1
        // 0xe830208  jne 0xE8304EC                                 ; -> loc_e8304ec
        rdx = rax;
        if (*reinterpret_cast<uint8_t*>(rax + 0x18) != 1) {
            goto loc_e8304ec;
        }
        // 0xe83020e  mov rax,r8
        // 0xe830211  mov r8,[r8]
        // 0xe830214  cmp rdx,r8
        // 0xe830217  je short 0xE830230                            ; -> loc_e830230
        rax = r8;
        r8 = *reinterpret_cast<uint64_t*>(r8);
        if (rdx == r8) {
            goto loc_e830230;
        }
        // 0xe830219  cmp byte ptr [r8+0x18],0
        // 0xe83021e  je short 0xE830250                            ; -> loc_e830250
        if (*reinterpret_cast<uint8_t*>(r8 + 0x18) == 0) {
            goto loc_e830250;
        }
        // 0xe830220  cmp byte ptr [r8+0x19],0
        // 0xe830225  jne short 0xE8301E5                           ; -> loc_e8301e5
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8301e5;
        }
        // 0xe830227  jmp 0xE8302FB                                 ; -> loc_e8302fb
        goto loc_e8302fb;

loc_e830230:
        // 0xe830230  mov r8,[rax+0x10]
        // 0xe830234  cmp byte ptr [r8+0x18],0
        // 0xe830239  je short 0xE830295                            ; -> loc_e830295
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x18) == 0) {
            goto loc_e830295;
        }
        // 0xe83023b  cmp byte ptr [r8+0x19],0
        // 0xe830240  jne short 0xE8301E5                           ; -> loc_e8301e5
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8301e5;
        }
        // 0xe830242  jmp 0xE83033C                                 ; -> loc_e83033c
        goto loc_e83033c;

loc_e830250:
        // 0xe830250  mov byte ptr [r8+0x18],1
        // 0xe830255  mov byte ptr [rax+0x18],0
        // 0xe830259  mov r8,[rax]
        // 0xe83025c  mov r9,[r8+0x10]
        // 0xe830260  mov [rax],r9
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 1;
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 0;
        r8 = *reinterpret_cast<uint64_t*>(rax);
        r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        *reinterpret_cast<uint64_t*>(rax) = r9;
        // 0xe830263  cmp byte ptr [r9+0x19],0
        // 0xe830268  jne short 0xE83026E                           ; -> loc_e83026e
        if (*reinterpret_cast<uint8_t*>(r9 + 0x19) != 0) {
            goto loc_e83026e;
        }
        // 0xe83026a  mov [r9+8],rax
        *reinterpret_cast<uint64_t*>(r9 + 8) = rax;

loc_e83026e:
        // 0xe83026e  mov r9,[rax+8]
        // 0xe830272  mov [r8+8],r9
        // 0xe830276  mov r10,[rbp+0x16C0]
        // 0xe83027d  mov r10,[r10+0xC9C6A0]
        // 0xe830284  cmp rax,[r10+8]
        // 0xe830288  je short 0xE8302DB                            ; -> loc_e8302db
        r9 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r10 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(r10 + 8)) {
            goto loc_e8302db;
        }
        // 0xe83028a  cmp rax,[r9+0x10]
        // 0xe83028e  je short 0xE8302E1                            ; -> loc_e8302e1
        if (rax == *reinterpret_cast<uint64_t*>(r9 + 0x10)) {
            goto loc_e8302e1;
        }
        // 0xe830290  mov [r9],r8
        // 0xe830293  jmp short 0xE8302E5                           ; -> loc_e8302e5
        *reinterpret_cast<uint64_t*>(r9) = r8;
        goto loc_e8302e5;

loc_e8302db:
        // 0xe8302db  mov [r10+8],r8
        // 0xe8302df  jmp short 0xE8302E5                           ; -> loc_e8302e5
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;
        goto loc_e8302e5;

loc_e8302e1:
        // 0xe8302e1  mov [r9+0x10],r8
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;

loc_e8302e5:
        // 0xe8302e5  mov [r8],rax
        // 0xe8302e9  mov [rax+8],r8
        // 0xe8302ed  mov r8,[rax]
        // 0xe8302f0  cmp byte ptr [r8+0x19],0
        // 0xe8302f5  jne 0xE8301E5                                 ; -> loc_e8301e5
        *reinterpret_cast<uint64_t*>(r8) = rax;
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;
        r8 = *reinterpret_cast<uint64_t*>(rax);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8301e5;
        }

loc_e8302fb:
        // 0xe8302fb  mov r10,[r8]
        // 0xe8302fe  mov r9,[r8+0x10]
        // 0xe830302  cmp byte ptr [r9+0x18],1
        // 0xe830307  movzx r10d,byte ptr [r10+0x18]
        // 0xe83030c  jne short 0xE83035E                           ; -> loc_e83035e
        r10 = *reinterpret_cast<uint64_t*>(r8);
        r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        if (*reinterpret_cast<uint8_t*>(r9 + 0x18) == 1) {
            goto loc_e83035e;
        }
        // 0xe83030e  cmp r10b,1
        // 0xe830312  je 0xE8301E0                                  ; -> loc_e8301e0
        if (*reinterpret_cast<uint8_t*>(r10 + 0x18) == 1) {
            goto loc_e8301e0;
        }
        // 0xe830318  jmp 0xE830412                                 ; -> loc_e830412
        goto loc_e830412;

loc_e83031d:
        // 0xe83031d  mov [r10+8],r8
        // 0xe830321  jmp short 0xE830326                           ; -> loc_e830326
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;
        goto loc_e830326;

loc_e830323:
        // 0xe830323  mov [r9],r8
        *reinterpret_cast<uint64_t*>(r9) = r8;

loc_e830326:
        // 0xe830326  mov [r8],rax
        // 0xe830329  mov [rax+8],r8
        // 0xe83032d  mov r8,[rax+0x10]
        // 0xe830331  cmp byte ptr [r8+0x19],0
        // 0xe830336  jne 0xE8301E5                                 ; -> loc_e8301e5
        *reinterpret_cast<uint64_t*>(r8) = rax;
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
        if (*reinterpret_cast<uint8_t*>(r8 + 0x19) != 0) {
            goto loc_e8301e5;
        }

loc_e83033c:
        // 0xe83033c  mov r9,[r8]
        // 0xe83033f  mov r10,[r8+0x10]
        // 0xe830343  cmp byte ptr [r9+0x18],1
        // 0xe830348  movzx r10d,byte ptr [r10+0x18]
        // 0xe83034d  jne short 0xE8303AF                           ; -> loc_e8303af
        r9 = *reinterpret_cast<uint64_t*>(r8);
        r10 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        if (*reinterpret_cast<uint8_t*>(r9 + 0x18) == 1) {
            goto loc_e8303af;
        }
        // 0xe83034f  cmp r10b,1
        // 0xe830353  je 0xE8301E0                                  ; -> loc_e8301e0
        if (*reinterpret_cast<uint8_t*>(r10 + 0x18) == 1) {
            goto loc_e8301e0;
        }
        // 0xe830359  jmp 0xE830489                                 ; -> loc_e830489
        goto loc_e830489;

loc_e83035e:
        // 0xe83035e  cmp r10b,1
        // 0xe830362  jne 0xE830412                                 ; -> loc_e830412
        if (*reinterpret_cast<uint8_t*>(r10 + 0x18) != 1) {
            goto loc_e830412;
        }
        // 0xe830368  mov byte ptr [r9+0x18],1
        // 0xe83036d  mov byte ptr [r8+0x18],0
        // 0xe830372  mov r9,[r8+0x10]
        // 0xe830376  mov r10,[r9]
        // 0xe830379  mov [r8+0x10],r10
        *reinterpret_cast<uint8_t*>(r9 + 0x18) = 1;
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 0;
        r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        r10 = *reinterpret_cast<uint64_t*>(r9);
        *reinterpret_cast<uint64_t*>(r8 + 0x10) = r10;
        // 0xe83037d  cmp byte ptr [r10+0x19],0
        // 0xe830382  jne short 0xE830388                           ; -> loc_e830388
        if (*reinterpret_cast<uint8_t*>(r10 + 0x19) != 0) {
            goto loc_e830388;
        }
        // 0xe830384  mov [r10+8],r8
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;

loc_e830388:
        // 0xe830388  mov r10,[r8+8]
        // 0xe83038c  mov [r9+8],r10
        // 0xe830390  mov r11,[rbp+0x16C0]
        // 0xe830397  mov r11,[r11+0xC9C6A0]
        // 0xe83039e  cmp r8,[r11+8]
        // 0xe8303a2  je short 0xE8303FF                            ; -> loc_e8303ff
        r10 = *reinterpret_cast<uint64_t*>(r8 + 8);
        *reinterpret_cast<uint64_t*>(r9 + 8) = r10;
        r11 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r11 = *reinterpret_cast<uint64_t*>(r11 + 0xC9C6A0);
        if (r8 == *reinterpret_cast<uint64_t*>(r11 + 8)) {
            goto loc_e8303ff;
        }
        // 0xe8303a4  cmp r8,[r10]
        // 0xe8303a7  je short 0xE830405                            ; -> loc_e830405
        if (r8 == *reinterpret_cast<uint64_t*>(r10)) {
            goto loc_e830405;
        }
        // 0xe8303a9  mov [r10+0x10],r9
        // 0xe8303ad  jmp short 0xE830408                           ; -> loc_e830408
        *reinterpret_cast<uint64_t*>(r10 + 0x10) = r9;
        goto loc_e830408;

loc_e8303af:
        // 0xe8303af  cmp r10b,1
        // 0xe8303b3  jne 0xE830489                                 ; -> loc_e830489
        if (*reinterpret_cast<uint8_t*>(r10 + 0x18) != 1) {
            goto loc_e830489;
        }
        // 0xe8303b9  mov byte ptr [r9+0x18],1
        // 0xe8303be  mov byte ptr [r8+0x18],0
        // 0xe8303c3  mov r9,[r8]
        // 0xe8303c6  mov r10,[r9+0x10]
        // 0xe8303ca  mov [r8],r10
        *reinterpret_cast<uint8_t*>(r9 + 0x18) = 1;
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 0;
        r9 = *reinterpret_cast<uint64_t*>(r8);
        r10 = *reinterpret_cast<uint64_t*>(r9 + 0x10);
        *reinterpret_cast<uint64_t*>(r8) = r10;
        // 0xe8303cd  cmp byte ptr [r10+0x19],0
        // 0xe8303d2  jne short 0xE8303D8                           ; -> loc_e8303d8
        if (*reinterpret_cast<uint8_t*>(r10 + 0x19) != 0) {
            goto loc_e8303d8;
        }
        // 0xe8303d4  mov [r10+8],r8
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;

loc_e8303d8:
        // 0xe8303d8  mov r10,[r8+8]
        // 0xe8303dc  mov [r9+8],r10
        // 0xe8303e0  mov r11,[rbp+0x16C0]
        // 0xe8303e7  mov r11,[r11+0xC9C6A0]
        // 0xe8303ee  cmp r8,[r11+8]
        // 0xe8303f2  je short 0xE830473                            ; -> loc_e830473
        r10 = *reinterpret_cast<uint64_t*>(r8 + 8);
        *reinterpret_cast<uint64_t*>(r9 + 8) = r10;
        r11 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r11 = *reinterpret_cast<uint64_t*>(r11 + 0xC9C6A0);
        if (r8 == *reinterpret_cast<uint64_t*>(r11 + 8)) {
            goto loc_e830473;
        }
        // 0xe8303f4  cmp r8,[r10+0x10]
        // 0xe8303f8  je short 0xE830479                            ; -> loc_e830479
        if (r8 == *reinterpret_cast<uint64_t*>(r10 + 0x10)) {
            goto loc_e830479;
        }
        // 0xe8303fa  mov [r10],r9
        // 0xe8303fd  jmp short 0xE83047D                           ; -> loc_e83047d
        *reinterpret_cast<uint64_t*>(r10) = r9;
        goto loc_e83047d;

loc_e8303ff:
        // 0xe8303ff  mov [r11+8],r9
        // 0xe830403  jmp short 0xE830408                           ; -> loc_e830408
        *reinterpret_cast<uint64_t*>(r11 + 8) = r9;
        goto loc_e830408;

loc_e830405:
        // 0xe830405  mov [r10],r9
        *reinterpret_cast<uint64_t*>(r10) = r9;

loc_e830408:
        // 0xe830408  mov [r9],r8
        // 0xe83040b  mov [r8+8],r9
        // 0xe83040f  mov r8,[rax]
        *reinterpret_cast<uint64_t*>(r9) = r8;
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r8 = *reinterpret_cast<uint64_t*>(rax);

loc_e830412:
        // 0xe830412  movzx r9d,byte ptr [rax+0x18]
        // 0xe830417  mov [r8+0x18],r9b
        // 0xe83041b  mov byte ptr [rax+0x18],1
        // 0xe83041f  mov r8,[r8]
        // 0xe830422  mov byte ptr [r8+0x18],1
        // 0xe830427  mov r8,[rax]
        // 0xe83042a  mov r9,[r8+0x10]
        // 0xe83042e  mov [rax],r9
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = *reinterpret_cast<uint8_t*>(rax + 0x18);
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 1;
        r8 = *reinterpret_cast<uint64_t*>(r8);
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 1;
        r8 = *reinterpret_cast<uint64_t*>(rax);
        r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        *reinterpret_cast<uint64_t*>(rax) = r9;
        // 0xe830431  cmp byte ptr [r9+0x19],0
        // 0xe830436  jne short 0xE83043C                           ; -> loc_e83043c
        if (*reinterpret_cast<uint8_t*>(r9 + 0x19) != 0) {
            goto loc_e83043c;
        }
        // 0xe830438  mov [r9+8],rax
        *reinterpret_cast<uint64_t*>(r9 + 8) = rax;

loc_e83043c:
        // 0xe83043c  mov r9,[rax+8]
        // 0xe830440  mov [r8+8],r9
        // 0xe830444  mov r10,[rbp+0x16C0]
        // 0xe83044b  mov r10,[r10+0xC9C6A0]
        // 0xe830452  cmp rax,[r10+8]
        // 0xe830456  je short 0xE830463                            ; -> loc_e830463
        r9 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r10 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(r10 + 8)) {
            goto loc_e830463;
        }
        // 0xe830458  cmp rax,[r9+0x10]
        // 0xe83045c  je short 0xE830469                            ; -> loc_e830469
        if (rax == *reinterpret_cast<uint64_t*>(r9 + 0x10)) {
            goto loc_e830469;
        }
        // 0xe83045e  mov [r9],r8
        // 0xe830461  jmp short 0xE83046D                           ; -> loc_e83046d
        *reinterpret_cast<uint64_t*>(r9) = r8;
        goto loc_e83046d;

loc_e830463:
        // 0xe830463  mov [r10+8],r8
        // 0xe830467  jmp short 0xE83046D                           ; -> loc_e83046d
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;
        goto loc_e83046d;

loc_e830469:
        // 0xe830469  mov [r9+0x10],r8
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;

loc_e83046d:
        // 0xe83046d  mov [r8],rax
        // 0xe830471  jmp short 0xE8304E8                           ; -> loc_e8304e8
        *reinterpret_cast<uint64_t*>(r8) = rax;
        goto loc_e8304e8;

loc_e830473:
        // 0xe830473  mov [r11+8],r9
        // 0xe830477  jmp short 0xE83047D                           ; -> loc_e83047d
        *reinterpret_cast<uint64_t*>(r11 + 8) = r9;
        goto loc_e83047d;

loc_e830479:
        // 0xe830479  mov [r10+0x10],r9
        *reinterpret_cast<uint64_t*>(r10 + 0x10) = r9;

loc_e83047d:
        // 0xe83047d  mov [r9+0x10],r8
        // 0xe830481  mov [r8+8],r9
        // 0xe830485  mov r8,[rax+0x10]
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);

loc_e830489:
        // 0xe830489  movzx r9d,byte ptr [rax+0x18]
        // 0xe83048e  mov [r8+0x18],r9b
        // 0xe830492  mov byte ptr [rax+0x18],1
        // 0xe830496  mov r8,[r8+0x10]
        // 0xe83049a  mov byte ptr [r8+0x18],1
        // 0xe83049f  mov r8,[rax+0x10]
        // 0xe8304a3  mov r9,[r8]
        // 0xe8304a6  mov [rax+0x10],r9
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = *reinterpret_cast<uint8_t*>(rax + 0x18);
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 1;
        r8 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
        *reinterpret_cast<uint8_t*>(r8 + 0x18) = 1;
        r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
        r9 = *reinterpret_cast<uint64_t*>(r8);
        *reinterpret_cast<uint64_t*>(rax + 0x10) = r9;
        // 0xe8304aa  cmp byte ptr [r9+0x19],0
        // 0xe8304af  jne short 0xE8304B5                           ; -> loc_e8304b5
        if (*reinterpret_cast<uint8_t*>(r9 + 0x19) != 0) {
            goto loc_e8304b5;
        }
        // 0xe8304b1  mov [r9+8],rax
        *reinterpret_cast<uint64_t*>(r9 + 8) = rax;

loc_e8304b5:
        // 0xe8304b5  mov r9,[rax+8]
        // 0xe8304b9  mov [r8+8],r9
        // 0xe8304bd  mov r10,[rbp+0x16C0]
        // 0xe8304c4  mov r10,[r10+0xC9C6A0]
        // 0xe8304cb  cmp rax,[r10+8]
        // 0xe8304cf  je short 0xE8304DC                            ; -> loc_e8304dc
        r9 = *reinterpret_cast<uint64_t*>(rax + 8);
        *reinterpret_cast<uint64_t*>(r8 + 8) = r9;
        r10 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r10 = *reinterpret_cast<uint64_t*>(r10 + 0xC9C6A0);
        if (rax == *reinterpret_cast<uint64_t*>(r10 + 8)) {
            goto loc_e8304dc;
        }
        // 0xe8304d1  cmp rax,[r9]
        // 0xe8304d4  je short 0xE8304E2                            ; -> loc_e8304e2
        if (rax == *reinterpret_cast<uint64_t*>(r9)) {
            goto loc_e8304e2;
        }
        // 0xe8304d6  mov [r9+0x10],r8
        // 0xe8304da  jmp short 0xE8304E5                           ; -> loc_e8304e5
        *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
        goto loc_e8304e5;

loc_e8304dc:
        // 0xe8304dc  mov [r10+8],r8
        // 0xe8304e0  jmp short 0xE8304E5                           ; -> loc_e8304e5
        *reinterpret_cast<uint64_t*>(r10 + 8) = r8;
        goto loc_e8304e5;

loc_e8304e2:
        // 0xe8304e2  mov [r9],r8
        *reinterpret_cast<uint64_t*>(r9) = r8;

loc_e8304e5:
        // 0xe8304e5  mov [r8],rax
        *reinterpret_cast<uint64_t*>(r8) = rax;

loc_e8304e8:
        // 0xe8304e8  mov [rax+8],r8
        *reinterpret_cast<uint64_t*>(rax + 8) = r8;

loc_e8304ec:
        // 0xe8304ec  mov rax,rdx
        rax = rdx;

loc_e8304ef:
        // 0xe8304ef  mov byte ptr [rax+0x18],1
        *reinterpret_cast<uint8_t*>(rax + 0x18) = 1;

loc_e8304f3:
        // 0xe8304f3  mov rdx,[rbp+0x16C0]
        // 0xe8304fa  mov rax,[rdx+0xC9C6A8]
        // 0xe830501  test rax,rax
        // 0xe830504  je 0xE82FFF0                                  ; -> loc_e82fff0
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        rax = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A8);
        if (rax == 0) {
            goto loc_e82fff0;
        }
        // 0xe83050a  dec rax
        // 0xe83050d  mov [rdx+0xC9C6A8],rax
        // 0xe830514  jmp 0xE82FFF0                                 ; -> loc_e82fff0
        rax -= 1;
        *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A8) = rax;
        goto loc_e82fff0;

loc_e82fff0:
        // 0xe82fff0  mov edx,0x40
        // 0xe82fff5  call 0xE935700                                ; -> sub_e935700
        sub_e935700(nullptr, reinterpret_cast<void*>(0x40));
        // 0xe82fffa  mov rcx,rbx
        // 0xe82fffd  cmp rbx,rdi
        // 0xe830000  je 0xE82E9F7                                  ; -> sub_e82e9f7
        rcx = rbx;
        if (rbx == rdi) {
            state->next_rva = 0xE82E9F7;
            goto exit_chunk;
        }

        // Rest of chunk continues at loc_e830006 which is already covered above
        // The RB-tree deletion fix-up loop is complete.
        // The code then falls through to the view iteration loop starting at 0xe830519.

    // Note: loc_e830006 was jumped to from loc_e82fff0 and is already defined above.
    // The control flow merges here from the fix-up loop exit.

loc_e830519:
        // 0xe830519  mov r14,[r13+0x1A020]
        r14 = *reinterpret_cast<uint64_t*>(r13 + 0x1A020);
        // 0xe830520  sub r14,rcx
        r14 -= rcx;
        // 0xe830523  mov rdx,r14
        // 0xe830526  sar rdx,3
        // 0xe83052a  imul rdx,rax
        // 0xe83052e  sub r12,rdx
        // 0xe830531  jbe short 0xE830561                           ; -> loc_e830561
        rdx = r14 >> 3;
        rdx *= rax;
        r12 -= rdx;
        if (r12 <= 0) { // jbe
            goto loc_e830561;
        }
        // 0xe830533  mov rdx,rdi
        // 0xe830536  mov r8,r14
        // 0xe830539  call 0xEEC6DE0                                ; -> sub_eec6de0
        sub_eec6de0(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(r14), nullptr);
        // 0xe83053e  lea rdx,[rdi+r14]
        // 0xe830542  mov r15,[r13+0x1A020]
        // 0xe830549  sub rbx,r14
        // 0xe83054c  mov rcx,r15
        // 0xe83054f  mov r8,rbx
        // 0xe830552  call 0xEEC6DE0                                ; -> sub_eec6de0
        rdx = rdi + r14;
        r15 = *reinterpret_cast<uint64_t*>(r13 + 0x1A020);
        rbx -= r14;
        rcx = r15;
        r8 = rbx;
        sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
        // 0xe830557  lea rax,[r12+r12*2]
        // 0xe83055b  lea r14,[r15+rax*8]
        // 0xe83055f  jmp short 0xE8305CB                           ; -> loc_e8305cb
        rax = r12 + r12 * 2;
        r14 = r15 + rax * 8;
        goto loc_e8305cb;

loc_e830561:
        // 0xe830561  lea r14,[rcx+rbx]
        // 0xe830565  mov rdx,rdi
        // 0xe830568  mov r8,rbx
        // 0xe83056b  call 0xEEC6DE0                                ; -> sub_eec6de0
        r14 = rcx + rbx;
        sub_eec6de0(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rbx));
        // 0xe830570  jmp short 0xE8305CB                           ; -> loc_e8305cb
        goto loc_e8305cb;

loc_e830572:
        // 0xe830572  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
        // 0xe830579  mov rax,[rcx]
        // 0xe83057c  mov rax,[rax+8]
        // 0xe830580  mov rdx,r15
        // 0xe830583  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        {
            uint64_t alloc_ptr = reinterpret_cast<uint64_t>(data_1233e1a8);
            uint64_t vtable = *reinterpret_cast<uint64_t*>(alloc_ptr);
            using Fn = void* (*)(void*, int, void*);
            Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
            r14 = reinterpret_cast<uint64_t>(fn(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(vtable + 8)), 1, reinterpret_cast<void*>(r15)));
        }
        // 0xe830589  nop
        // 0xe83058a  mov r14,rax
        // 0xe83058d  test rax,rax
        // 0xe830590  je 0xE832D35                                  ; -> sub_e832d35
        if (r14 == 0) {
            state->next_rva = 0xE832D35;
            goto exit_chunk;
        }

loc_e830596:
        // 0xe830596  mov r13,[rbp+0x16C0]
        r13 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        // 0xe83059d  mov [r13+0x1A018],r14
        *reinterpret_cast<uint64_t*>(r13 + 0x1A018) = r14;
        // 0xe8305a4  mov [r13+0x1A020],r14
        *reinterpret_cast<uint64_t*>(r13 + 0x1A020) = r14;
        // 0xe8305ab  lea rax,[rsi+rsi*2]
        // 0xe8305af  lea rax,[r14+rax*8]
        // 0xe8305b3  mov [r13+0x1A028],rax
        rax = rsi + rsi * 2;
        *reinterpret_cast<uint64_t*>(r13 + 0x1A028) = r14 + rax * 8;
        // 0xe8305ba  mov rcx,r14
        // 0xe8305bd  mov rdx,rdi
        // 0xe8305c0  mov r8,rbx
        // 0xe8305c3  call 0xEEC6DE0                                ; -> sub_eec6de0
        sub_eec6de0(reinterpret_cast<void*>(r14), reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rbx));
        // 0xe8305c8  add r14,rbx
        r14 += rbx;

loc_e8305cb:
        // 0xe8305cb  mov [r13+0x1A020],r14
        *reinterpret_cast<uint64_t*>(r13 + 0x1A020) = r14;
        // 0xe8305d2  test rdi,rdi
        // 0xe8305d5  je short 0xE83060B                            ; -> loc_e83060b
        if (rdi == 0) {
            goto loc_e83060b;
        }
        // 0xe8305d7  mov rdx,[rbp-0x20]
        // 0xe8305db  sub rdx,rdi
        // 0xe8305de  cmp rdx,0x1000
        // 0xe8305e5  jb short 0xE830603                            ; -> loc_e830603
        rdx = *reinterpret_cast<uint64_t*>(rbp - 0x20) - rdi;
        if (rdx >= 0x1000) {
            // 0xe8305e7  mov rax,[rdi-8]
            // 0xe8305eb  add rdi,0xFFFFFFFFFFFFFFF8
            // 0xe8305ef  sub rdi,rax
            // 0xe8305f2  cmp rdi,0x20
            // 0xe8305f6  jae 0xE832D1B                                 ; -> sub_e832d1b
            uint64_t rax_val = *reinterpret_cast<uint64_t*>(rdi - 8);
            uint64_t rdi_adj = rdi - 8;
            rdi_adj -= rax_val;
            if (rdi_adj >= 0x20) {
                state->next_rva = 0xE832D1B;
                goto exit_chunk;
            }
            rdx += 0x27;
            rdi = rax_val;
            // 0xe830603  mov rcx,rdi
            // 0xe830606  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rdx));
        } else {
loc_e830603:
            // 0xe830603  mov rcx,rdi
            // 0xe830606  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rdi), reinterpret_cast<void*>(rdx));
        }

loc_e83060b:
        // 0xe83060b  mov rcx,[rbp+0x1410]
        // 0xe830612  test rcx,rcx
        // 0xe830615  mov r12,[rbp+0x16C0]
        // 0xe83061c  je short 0xE830652                            ; -> loc_e830652
        rcx = *reinterpret_cast<uint64_t*>(rbp + 0x1410);
        r12 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        if (rcx == 0) {
            goto loc_e830652;
        }
        // 0xe83061e  mov rdx,[rbp+0x1420]
        // 0xe830625  sub rdx,rcx
        // 0xe830628  cmp rdx,0x1000
        // 0xe83062f  jb short 0xE83064D                            ; -> loc_e83064d
        rdx = *reinterpret_cast<uint64_t*>(rbp + 0x1420) - rcx;
        if (rdx >= 0x1000) {
            // 0xe830631  mov rax,[rcx-8]
            // 0xe830635  add rcx,0xFFFFFFFFFFFFFFF8
            // 0xe830639  sub rcx,rax
            // 0xe83063c  cmp rcx,0x20
            // 0xe830640  jae 0xE832D1B                                 ; -> sub_e832d1b
            uint64_t rax_val = *reinterpret_cast<uint64_t*>(rcx - 8);
            uint64_t rcx_adj = rcx - 8;
            rcx_adj -= rax_val;
            if (rcx_adj >= 0x20) {
                state->next_rva = 0xE832D1B;
                goto exit_chunk;
            }
            rdx += 0x27;
            rcx = rax_val;
            // 0xe83064d  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        } else {
loc_e83064d:
            // 0xe83064d  call 0xE935700                                ; -> sub_e935700
            sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
        }

loc_e830652:
        // 0xe830652  mov rax,[rbp+0x1620]
        // 0xe830659  mov [rbp+0x16B0],rax
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x1620);
        *reinterpret_cast<uint64_t*>(rbp + 0x16B0) = rax;
        // 0xe830660  mov rcx,[rbp+0x16B0]
        // 0xe830667  mov rax,[rcx]
        // 0xe83066a  mov rax,[rax+0x10]
        // 0xe83066e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        rcx = *reinterpret_cast<uint64_t*>(rbp + 0x16B0);
        rax = *reinterpret_cast<uint64_t*>(rcx);
        {
            uint64_t vtable = rax;
            using Fn = void* (*)(void*, int, void*);
            Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
            fn(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(vtable + 0x10)), 1, nullptr);
        }
        // 0xe830674  mov rax,[r12]
        // 0xe830678  mov rax,[rax+0x1E8]
        rax = *reinterpret_cast<uint64_t*>(r12);
        rax = *reinterpret_cast<uint64_t*>(rax + 0x1E8);
        // 0xe83067f  xor esi,esi
        // 0xe830681  mov rcx,r12
        // 0xe830684  xor edx,edx
        // 0xe830686  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
        esi = 0;
        rcx = r12;
        edx = 0;
        {
            uint64_t vtable = rax;
            using Fn = void* (*)(void*, int, void*);
            Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
            fn(reinterpret_cast<void*>(*reinterpret_cast<uint64_t*>(vtable + 0x1E8 / 8)), esi, reinterpret_cast<void*>(edx));
        }
        // 0xe83068c  lea rcx,[rbp-0x30]
        // 0xe830690  mov r8d,0x808
        // 0xe830696  xor edx,edx
        // 0xe830698  call 0xEEC6ED0                                ; -> sub_eec6ed0
        sub_eec6ed0(reinterpret_cast<void*>(rbp - 0x30), 0x808, 0);

        // 0xe830ca0..0xe830cf4: view index increment, bounds check, slot lookup
        // 0xe830ca0  mov edx,[rbp+0x165C]
        edx = *reinterpret_cast<uint32_t*>(rbp + 0x165C);
        // 0xe830ca6  inc edx
        edx++;
        // 0xe830ca8  mov rax,[rbp+0x15D0]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x15D0);
        // 0xe830caf  mov byte ptr [rbp+rax+0x1410],1
        *reinterpret_cast<uint8_t*>(rbp + rax + 0x1410) = 1;
        // 0xe830cb7  movzx eax,dx
        // 0xe830cba  cmp eax,0x100
        // 0xe830cbf  ja 0xE8314FB
        if ((uint16_t)edx > 0x100) { state->next_rva = 0xE8314FB; goto exit_chunk; }
        // 0xe830cc5  cmp bx,[rcx+0xDC57EC]
        // 0xe830ccc  jae 0xE8314FB
        if ((uint16_t)rbx >= *reinterpret_cast<uint16_t*>(reinterpret_cast<uint64_t>(rcx) + 0xDC57EC)) { state->next_rva = 0xE8314FB; goto exit_chunk; }
        // 0xe830cd2  cmp si,dx
        // 0xe830cd5  jbe short 0xE830CF4
        if ((uint16_t)rsi <= (uint16_t)edx) goto loc_e830cf4;
        // 0xe830cd7  movzx eax,si
        // 0xe830cda  cmp eax,0x100
        // 0xe830cdf  ja 0xE8314FB
        if ((uint16_t)rsi > 0x100) { state->next_rva = 0xE8314FB; goto exit_chunk; }
        // 0xe830ce5  mov edx,esi
        edx = esi;
        // 0xe830ce7  cmp bx,[rcx+0xDC57EC]
        // 0xe830cee  jae 0xE8314FB
        if ((uint16_t)rbx >= *reinterpret_cast<uint16_t*>(reinterpret_cast<uint64_t>(rcx) + 0xDC57EC)) { state->next_rva = 0xE8314FB; goto exit_chunk; }
loc_e830cf4:
        // 0xe830cf4  mov [rbp+0x165C],edx
        *reinterpret_cast<uint32_t*>(rbp + 0x165C) = edx;
        // 0xe830cfa  mov rax,[rbp+0x16A8]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16A8);
        // 0xe830d01  movzx ecx,dx
        ecx = (uint16_t)edx;
        rcx = reinterpret_cast<RendererContextD3D12*>(ecx);
        // 0xe830d04  movzx eax,word ptr [rax+rcx*2]
        eax = *reinterpret_cast<uint16_t*>(rax + reinterpret_cast<uint64_t>(rcx) * 2);
        // 0xe830d08  mov [rbp+0x15D0],rax
        *reinterpret_cast<uint64_t*>(rbp + 0x15D0) = rax;
        // 0xe830d0f  mov r8,[rbp+rax*8-0x30]
        r8 = *reinterpret_cast<uint64_t*>(rbp + rax * 8 - 0x30);
        // 0xe830d14  test r8,r8
        // 0xe830d17  jne 0xE830DEF
        if (r8 != 0) goto loc_e830def;

        // 0xe830d1d..0xe830d90: handle null slot, queue head/tail management
        // 0xe830d1d  mov rdx,[rbp+0x16C0]
        rdx = *reinterpret_cast<Frame**>(rbp + 0x16C0);
        // 0xe830d24  mov rcx,[rdx+0x3C563A8]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + 0x3C563A8));
        // 0xe830d2b  cmp rcx,0x110
        // 0xe830d32  jne short 0xE830D91
        if (reinterpret_cast<uint64_t>(rcx) != 0x110) goto loc_e830d91;
        // 0xe830d34  cmp qword ptr [rdx+0x3C55B18],0x110
        // 0xe830d3f  jne short 0xE830D4D
        if (*reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + 0x3C55B18) != 0x110) goto loc_e830d4d;
        // 0xe830d41  mov rdx,[rdx+0x3C54A00]
        rdx = reinterpret_cast<Frame*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + 0x3C54A00));
        // 0xe830d48  inc rdx
        rdx = reinterpret_cast<Frame*>(reinterpret_cast<uint64_t>(rdx) + 1);
        // 0xe830d4b  jmp short 0xE830D70
        goto loc_e830d70;
loc_e830d4d:
        // 0xe830d4d  mov rax,[rdx+0x3C55B10]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + 0x3C55B10);
        // 0xe830d54  mov rax,[rdx+rax*8+0x3C55290]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + rax * 8 + 0x3C55290);
        // 0xe830d5c  cmp byte ptr [rax+0x2CBD8],0
        // 0xe830d63  je 0xE832F76
        if (*reinterpret_cast<uint8_t*>(rax + 0x2CBD8) == 0) { state->next_rva = 0xE832F76; goto exit_chunk; }
        // 0xe830d69  mov rdx,[rax+0x2CBD0]
        rdx = reinterpret_cast<Frame*>(*reinterpret_cast<uint64_t*>(rax + 0x2CBD0));
loc_e830d70:
        // 0xe830d70  mov rcx,[rbp+0x1668]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rbp + 0x1668));
        // 0xe830d77  mov r8d,0xFFFFFFFF
        r8d = 0xFFFFFFFF;
        // 0xe830d7d  call 0xE818490
        sub_e818490(rcx, reinterpret_cast<void*>(r8d), nullptr);
        // 0xe830d82  nop
        // 0xe830d83  mov rdx,[rbp+0x16C0]
        rdx = *reinterpret_cast<Frame**>(rbp + 0x16C0);
        // 0xe830d8a  mov rcx,[rdx+0x3C563A8]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + 0x3C563A8));
loc_e830d91:
        // 0xe830d91  mov rax,[rdx+0x3C563A0]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + 0x3C563A0);
        // 0xe830d98  mov r8,[rdx+rax*8+0x3C55B20]
        r8 = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + rax * 8 + 0x3C55B20);
        // 0xe830da0  cmp rax,rcx
        // 0xe830da3  jne short 0xE830DB7
        if (rax != reinterpret_cast<uint64_t>(rcx)) goto loc_e830db7;
        // 0xe830da5  mov qword ptr [rdx+0x3C563A8],0x110
        *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rdx) + 0x3C563A8) = 0x110;
        // 0xe830db0  mov ecx,0x110
        ecx = 0x110;
        // 0xe830db5  jmp short 0xE830DC9
        goto loc_e830dc9;
loc_e830db7:
        // 0xe830db7  inc rax
        rax++;
        // 0xe830dba  cmp rax,0x110
        // 0xe830dc0  mov ecx,0
        // 0xe830dc5  cmovne rcx,rax
        ecx = 0;
        if (rax != 0x110) ecx = rax;
loc_e830dc9:
        // 0xe830dc9  mov rax,[rbp+0x16A0]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16A0);
        // 0xe830dd0  mov [rax],rcx
        *reinterpret_cast<uint64_t*>(rax) = reinterpret_cast<uint64_t>(rcx);
        // 0xe830dd3  mov byte ptr [r8+0x2CBD8],0
        *reinterpret_cast<uint8_t*>(r8 + 0x2CBD8) = 0;
        // 0xe830ddb  mov rax,[rbp+0x15D0]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x15D0);
        // 0xe830de2  mov [rbp+rax*8-0x30],r8
        *reinterpret_cast<uint64_t*>(rbp + rax * 8 - 0x30) = r8;
        // 0xe830de7  cmp di,ax
        // 0xe830dea  cmova eax,edi
        if ((uint16_t)rdi > (uint16_t)rax) eax = edi;
        // 0xe830ded  mov edi,eax
        edi = eax;
loc_e830def:
        // 0xe830def  mov [rbp+0x16B8],r8
        *reinterpret_cast<uint64_t*>(rbp + 0x16B8) = r8;
        // 0xe830df6  mov rcx,[r8+0x2CBC8]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(r8 + 0x2CBC8));
        // 0xe830dfd  mov rax,[rcx]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rcx));
        // 0xe830e00  mov rax,[rax+0x40]
        rax = *reinterpret_cast<uint64_t*>(rax + 0x40);
        // 0xe830e04  call qword ptr [0xF99FFA0]
        {
            uint64_t vtable = rax;
            using Fn = void* (*)(void*, int, void*);
            Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
            fn(reinterpret_cast<void*>(rcx), 0, nullptr);
        }
        // 0xe830e0a  nop
        // 0xe830e0b  mov r14,[rbp+0x16B8]
        r14 = *reinterpret_cast<uint64_t*>(rbp + 0x16B8);
        // 0xe830e12  mov r13,[r14+0x2CBC8]
        r13 = *reinterpret_cast<uint64_t*>(r14 + 0x2CBC8);
        // 0xe830e19  movupd [r14],xmm6
        *reinterpret_cast<__m128i*>(r14) = xmm6;
        // 0xe830e1e  movupd [r14+0x10],xmm6
        *reinterpret_cast<__m128i*>(r14 + 0x10) = xmm6;
        // 0xe830e24  mov word ptr [r14+0x20],0xFFFF
        *reinterpret_cast<uint16_t*>(r14 + 0x20) = 0xFFFF;
        // 0xe830e2b  lea rcx,[r14+0x48]
        // 0xe830e2f  mov r8d,0x200
        // 0xe830e35  xor edx,edx
        // 0xe830e37  call 0xEEC6ED0
        sub_eec6ed0(reinterpret_cast<void*>(r14 + 0x48), 0x200, 0);
        // 0xe830e3c  mov word ptr [r14+0x40],0
        *reinterpret_cast<uint16_t*>(r14 + 0x40) = 0;
        // 0xe830e43  lea rcx,[r14+0xA258]
        // 0xe830e4a  mov r8d,0x200
        // 0xe830e50  xor edx,edx
        // 0xe830e52  call 0xEEC6ED0
        sub_eec6ed0(reinterpret_cast<void*>(r14 + 0xA258), 0x200, 0);
        // 0xe830e57  mov word ptr [r14+0xA250],0
        *reinterpret_cast<uint16_t*>(r14 + 0xA250) = 0;
        // 0xe830e61  mov qword ptr [r14+0x20468],0
        *reinterpret_cast<uint64_t*>(r14 + 0x20468) = 0;
        // 0xe830e6c  mov qword ptr [r14+0x22488],0
        *reinterpret_cast<uint64_t*>(r14 + 0x22488) = 0;
        // 0xe830e77  lea rcx,[r14+0x224A8]
        // 0xe830e7e  mov r8d,0x200
        // 0xe830e84  xor edx,edx
        // 0xe830e86  call 0xEEC6ED0
        sub_eec6ed0(reinterpret_cast<void*>(r14 + 0x224A8), 0x200, 0);
        // 0xe830e8b  mov word ptr [r14+0x224A0],0
        *reinterpret_cast<uint16_t*>(r14 + 0x224A0) = 0;
        // 0xe830e95  movupd [r14+0x2C6B8],xmm6
        *reinterpret_cast<__m128i*>(r14 + 0x2C6B8) = xmm6;
        // 0xe830e9e  mov word ptr [r14+0x2C6B0],0
        *reinterpret_cast<uint16_t*>(r14 + 0x2C6B0) = 0;
        // 0xe830ea8  mov qword ptr [r14+0x24],0
        *reinterpret_cast<uint64_t*>(r14 + 0x24) = 0;
        // 0xe830eb0  mov byte ptr [r14+0x2C],0
        *reinterpret_cast<uint8_t*>(r14 + 0x2C) = 0;
        // 0xe830eb5  mov rcx,[r14+0x30]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(r14 + 0x30));
        // 0xe830eb9  mov rax,[rcx]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rcx));
        // 0xe830ebc  mov rax,[rax+0x50]
        rax = *reinterpret_cast<uint64_t*>(rax + 0x50);
        // 0xe830ec0  mov rdx,r13
        rdx = reinterpret_cast<Frame*>(r13);
        // 0xe830ec3  xor r8d,r8d
        r8d = 0;
        // 0xe830ec6  call qword ptr [0xF99FFA0]
        {
            uint64_t vtable = rax;
            using Fn = void* (*)(void*, void*, uint64_t);
            Fn fn = reinterpret_cast<Fn>(data_f99ffa0);
            fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), 0);
        }
        // 0xe830ecc  nop

        // 0xe830ecd..0xe830efe: loop back or enter per-view loop
        // 0xe830ecd  mov rcx,[rbp+0x15C8]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rbp + 0x15C8));
        // 0xe830ed4  cmp bx,[rcx+0xDC57EC]
        // 0xe830edb  jae 0xE830CA0
        if ((uint16_t)rbx >= *reinterpret_cast<uint16_t*>(reinterpret_cast<uint64_t>(rcx) + 0xDC57EC)) goto loc_e830ca0;
        // 0xe830ee1  mov rax,[rbp+0x16B8]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16B8);
        // 0xe830ee8  add rax,0x14458
        rax += 0x14458;
        // 0xe830eee  mov [rbp+0x1698],rax
        *reinterpret_cast<uint64_t*>(rbp + 0x1698) = rax;
        // 0xe830ef5  mov word ptr [rbp+0x1638],0xFFFF
        *reinterpret_cast<uint16_t*>(rbp + 0x1638) = 0xFFFF;
        // 0xe830efe  xchg ax,ax

        // 0xe830f00..0xe830f61: per-view loop entry, TLAS query, guard check
loc_e830f00:
        // 0xe830f00  movzx esi,r15w
        esi = (uint16_t)r15;
        // 0xe830f04  shl esi,6
        esi <<= 6;
        // 0xe830f07  inc ebx
        ebx++;
        rbx = ebx;
        // 0xe830f09  movzx eax,bx
        eax = (uint16_t)rbx;
        // 0xe830f0c  mov r15d,[rcx+rax*4+0x934778]
        r15d = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint64_t>(rcx) + eax * 4 + 0x934778);
        // 0xe830f14  mov rax,[rbp+0x1660]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x1660);
        // 0xe830f1b  movzx r13d,word ptr [rax+rsi+0x14]
        r13d = *reinterpret_cast<uint16_t*>(rax + esi + 0x14);
        // 0xe830f21  mov rcx,[rbp+0x16B0]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rbp + 0x16B0));
        // 0xe830f28  mov rdx,r13
        rdx = reinterpret_cast<Frame*>(r13d);
        // 0xe830f2b  call 0xE83ABB0
        sub_e83abb0(rcx, (uint16_t)r13d);
        // 0xe830f30  nop
        // 0xe830f31  cmp r13d,0x1000
        // 0xe830f38  jb short 0xE830F70
        if (r13d < 0x1000) goto loc_e830f70;
        // 0xe830f3a  mov rax,[rbp+0x16C0]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        // 0xe830f41  cmp byte ptr [rax+0xC96190],0
        // 0xe830f48  je short 0xE830F70
        if (*reinterpret_cast<uint8_t*>(rax + 0xC96190) == 0) goto loc_e830f70;
        // 0xe830f4a  xor ecx,ecx
        ecx = 0;
        // 0xe830f4c  lea rdx,[0xF7F68E3]
        // 0xe830f53  call 0xBC5F110
        sub_bc5f110(nullptr, data_f7f68e3, 0);
        // 0xe830f58  nop
        // 0xe830f59  imul r8,r13,0xB8
        r8 = (uint64_t)r13d * 0xB8;
        // 0xe830f60  jmp short 0xE830F84
        goto loc_e830f84;
        // 0xe830f62  nop [rax+rax]

        // 0xe830f70..0xe830fd1: guarded page walk (first pass)
loc_e830f70:
        // 0xe830f70  imul r8,r13,0xB8
        r8 = (uint64_t)r13d * 0xB8;
        // 0xe830f77  cmp r13d,0xFFF
        // 0xe830f7e  jbe 0xE831050
        if (r13d <= 0xFFF) goto loc_e831050;
loc_e830f84:
        // 0xe830f84  lea r14,[r8-0xB8000]
        r14 = r8 - 0xB8000;
        // 0xe830f8b  mov rax,[rbp+0x16C0]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        // 0xe830f92  mov rax,[rax+0xC96178]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xC96178);
        // 0xe830f99  mov rcx,[rax]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rax));
        // 0xe830f9c  cmp r14,0xB8000
        // 0xe830fa3  jb 0xE831048
        if (r14 < 0xB8000) goto loc_e831048;
        // 0xe830fa9  add r8,0xFFFFFFFFFFE90000
        r8 += 0xFFFFFFFFFFE90000ULL;
        // 0xe830fb0  mov rax,r8
        rax = r8;
        // 0xe830fb3  shr rax,0xF
        rax >>= 0xF;
        // 0xe830fb7  mov rdx,0xB21642C8590B217
        rdx = reinterpret_cast<Frame*>(0xB21642C8590B217ULL);
        // 0xe830fc1  mul rdx
        {
            unsigned __int128 prod = (unsigned __int128)rax * (unsigned __int128)0xB21642C8590B217ULL;
            rdx = reinterpret_cast<Frame*>((uint64_t)(prod >> 64));
            rax = (uint64_t)prod;
        }
        // 0xe830fc4  mov eax,edx
        eax = reinterpret_cast<uint64_t>(rdx);
        // 0xe830fc6  not eax
        eax = ~eax;
        // 0xe830fc8  test al,7
        // 0xe830fca  je short 0xE830FF3
        if ((eax & 7) == 0) goto loc_e830ff3;
        // 0xe830fcc  inc edx
        // 0xe830fce  and edx,7
        edx = (reinterpret_cast<uint64_t>(rdx) + 1) & 7;
        // 0xe830fd1  nop [rax+rax]
loc_e830fe0:
        // 0xe830fe0  add r14,0xFFFFFFFFFFF48000
        r14 += 0xFFFFFFFFFFF48000ULL;
        // 0xe830fe7  mov rcx,[rcx+0xB8000]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rcx) + 0xB8000));
        // 0xe830fee  dec rdx
        // 0xe830ff1  jne short 0xE830FE0
        {
            uint64_t rdx_val = reinterpret_cast<uint64_t>(rdx) - 1;
            rdx = reinterpret_cast<Frame*>(rdx_val);
            if (rdx_val != 0) goto loc_e830fe0;
        }
loc_e830ff3:
        // 0xe830ff3  cmp r8d,0x508000
        // 0xe830ffa  jb short 0xE831048
        if ((uint32_t)r8 < 0x508000) goto loc_e831048;
        // 0xe830ffc  nop [rax]
loc_e831000:
        // 0xe831000  mov rax,[rcx+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rcx) + 0xB8000);
        // 0xe831007  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe83100e  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe831015  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe83101c  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe831023  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe83102a  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe831031  add r14,0xFFFFFFFFFFA40000
        r14 += 0xFFFFFFFFFFA40000ULL;
        // 0xe831038  mov rcx,[rax+0xB8000]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rax + 0xB8000));
        // 0xe83103f  cmp r14,0xB7FFF
        // 0xe831046  ja short 0xE831000
        if (r14 > 0xB7FFF) goto loc_e831000;

        // 0xe831048..0xe831059: page walk result, fast path
loc_e831048:
        // 0xe831048  add r14,rcx
        r14 += reinterpret_cast<uint64_t>(rcx);
        // 0xe83104b  jmp short 0xE83105A
        goto loc_e83105a;
        // 0xe83104d  nop [rax]
loc_e831050:
        // 0xe831050  add r8,[rbp+0x16B0]
        r8 += *reinterpret_cast<uint64_t*>(rbp + 0x16B0);
        // 0xe831057  mov r14,r8
        r14 = r8;
loc_e83105a:
        // 0xe83105a  add rsi,[rbp+0x1660]
        rsi += *reinterpret_cast<uint64_t*>(rbp + 0x1660);
        // 0xe831061  movzx r13d,word ptr [rsi+0x16]
        r13d = *reinterpret_cast<uint16_t*>(rsi + 0x16);
        // 0xe831066  mov rcx,[rbp+0x16B0]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rbp + 0x16B0));
        // 0xe83106d  mov rdx,r13
        rdx = reinterpret_cast<Frame*>(r13d);
        // 0xe831070  call 0xE83ABB0
        sub_e83abb0(rcx, (uint16_t)r13d);
        // 0xe831075  nop
        // 0xe831076  cmp r13d,0x1000
        // 0xe83107d  jb short 0xE8310B0
        if (r13d < 0x1000) goto loc_e8310b0;
        // 0xe83107f  mov rax,[rbp+0x16C0]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        // 0xe831086  cmp byte ptr [rax+0xC96190],0
        // 0xe83108d  je short 0xE8310B0
        if (*reinterpret_cast<uint8_t*>(rax + 0xC96190) == 0) goto loc_e8310b0;
        // 0xe83108f  xor ecx,ecx
        ecx = 0;
        // 0xe831091  lea rdx,[0xF7F68E3]
        // 0xe831098  call 0xBC5F110
        sub_bc5f110(nullptr, data_f7f68e3, 0);
        // 0xe83109d  nop
        // 0xe83109e  imul r8,r13,0xB8
        r8 = (uint64_t)r13d * 0xB8;
        // 0xe8310a5  jmp short 0xE8310C4
        goto loc_e8310c4;
        // 0xe8310a7  nop [rax+rax]

        // 0xe8310b0..0xe83111f: guarded page walk (second pass)
loc_e8310b0:
        // 0xe8310b0  imul r8,r13,0xB8
        r8 = (uint64_t)r13d * 0xB8;
        // 0xe8310b7  cmp r13d,0xFFF
        // 0xe8310be  jbe 0xE831190
        if (r13d <= 0xFFF) goto loc_e831190;
loc_e8310c4:
        // 0xe8310c4  lea r12,[r8-0xB8000]
        r12 = r8 - 0xB8000;
        // 0xe8310cb  mov rax,[rbp+0x16C0]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        // 0xe8310d2  mov rax,[rax+0xC96178]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xC96178);
        // 0xe8310d9  mov rcx,[rax]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rax));
        // 0xe8310dc  cmp r12,0xB8000
        // 0xe8310e3  jb 0xE831188
        if (r12 < 0xB8000) goto loc_e831188;
        // 0xe8310e9  add r8,0xFFFFFFFFFFE90000
        r8 += 0xFFFFFFFFFFE90000ULL;
        // 0xe8310f0  mov rax,r8
        rax = r8;
        // 0xe8310f3  shr rax,0xF
        rax >>= 0xF;
        // 0xe8310f7  mov rdx,0xB21642C8590B217
        rdx = reinterpret_cast<Frame*>(0xB21642C8590B217ULL);
        // 0xe831101  mul rdx
        {
            unsigned __int128 prod = (unsigned __int128)rax * (unsigned __int128)0xB21642C8590B217ULL;
            rdx = reinterpret_cast<Frame*>((uint64_t)(prod >> 64));
            rax = (uint64_t)prod;
        }
        // 0xe831104  mov eax,edx
        eax = reinterpret_cast<uint64_t>(rdx);
        // 0xe831106  not eax
        eax = ~eax;
        // 0xe831108  test al,7
        // 0xe83110a  je short 0xE831133
        if ((eax & 7) == 0) goto loc_e831133;
        // 0xe83110c  inc edx
        // 0xe83110e  and edx,7
        edx = (reinterpret_cast<uint64_t>(rdx) + 1) & 7;
        // 0xe831111  nop [rax+rax]
loc_e831120:
        // 0xe831120  add r12,0xFFFFFFFFFFF48000
        r12 += 0xFFFFFFFFFFF48000ULL;
        // 0xe831127  mov rcx,[rcx+0xB8000]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rcx) + 0xB8000));
        // 0xe83112e  dec rdx
        // 0xe831131  jne short 0xE831120
        {
            uint64_t rdx_val = reinterpret_cast<uint64_t>(rdx) - 1;
            rdx = reinterpret_cast<Frame*>(rdx_val);
            if (rdx_val != 0) goto loc_e831120;
        }
loc_e831133:
        // 0xe831133  cmp r8d,0x508000
        // 0xe83113a  jb short 0xE831188
        if ((uint32_t)r8 < 0x508000) goto loc_e831188;
        // 0xe83113c  nop [rax]
loc_e831140:
        // 0xe831140  mov rax,[rcx+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(reinterpret_cast<uint64_t>(rcx) + 0xB8000);
        // 0xe831147  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe83114e  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe831155  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe83115c  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe831163  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe83116a  mov rax,[rax+0xB8000]
        rax = *reinterpret_cast<uint64_t*>(rax + 0xB8000);
        // 0xe831171  add r12,0xFFFFFFFFFFA40000
        r12 += 0xFFFFFFFFFFA40000ULL;
        // 0xe831178  mov rcx,[rax+0xB8000]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rax + 0xB8000));
        // 0xe83117f  cmp r12,0xB7FFF
        // 0xe831186  ja short 0xE831140
        if (r12 > 0xB7FFF) goto loc_e831140;

        // 0xe831188..0xe831199: page walk result, fast path
loc_e831188:
        // 0xe831188  add r12,rcx
        r12 += reinterpret_cast<uint64_t>(rcx);
        // 0xe83118b  jmp short 0xE83119A
        goto loc_e83119a;
        // 0xe83118d  nop [rax]
loc_e831190:
        // 0xe831190  add r8,[rbp+0x16B0]
        r8 += *reinterpret_cast<uint64_t*>(rbp + 0x16B0);
        // 0xe831197  mov r12,r8
        r12 = r8;
loc_e83119a:

        // 0xe83119a..0xe8311f4: per-view state transitions, rectangle clamp
        // 0xe83119a  movzx r8d,word ptr [rsi+0x16]
        r8d = *reinterpret_cast<uint16_t*>(rsi + 0x16);
        // 0xe83119f  mov rax,[rbp+0x16B8]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16B8);
        // 0xe8311a6  mov rdx,[rax+0x30]
        rdx = reinterpret_cast<Frame*>(*reinterpret_cast<uint64_t*>(rax + 0x30));
        // 0xe8311aa  mov rcx,[rbp+0x1698]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rbp + 0x1698));
        // 0xe8311b1  mov r9d,0x400
        r9d = 0x400;
        // 0xe8311b7  call 0xE82D960
        sub_e82d960(rcx, rdx, reinterpret_cast<void*>(r8d), r9d);
        // 0xe8311bc  nop
        // 0xe8311bd  movzx r13d,word ptr [rsi+0x14]
        r13d = *reinterpret_cast<uint16_t*>(rsi + 0x14);
        // 0xe8311c2  cmp [rbp+0x1638],r13w
        // 0xe8311ca  je short 0xE8311F5
        if (*reinterpret_cast<uint16_t*>(rbp + 0x1638) == r13d) goto loc_e8311f5;
        // 0xe8311cc  mov rax,[rbp+0x16B8]
        rax = *reinterpret_cast<uint64_t*>(rbp + 0x16B8);
        // 0xe8311d3  mov rdx,[rax+0x30]
        rdx = reinterpret_cast<Frame*>(*reinterpret_cast<uint64_t*>(rax + 0x30));
        // 0xe8311d7  mov rcx,[rbp+0x1698]
        rcx = reinterpret_cast<RendererContextD3D12*>(*reinterpret_cast<uint64_t*>(rbp + 0x1698));
        // 0xe8311de  mov r8d,r13d
        r8d = r13d;
        // 0xe8311e1  mov r9d,0x8C0
        r9d = 0x8C0;
        // 0xe8311e7  call 0xE82D960
        sub_e82d960(rcx, rdx, reinterpret_cast<void*>(r8d), r9d);
        // 0xe8311ec  nop
        // 0xe8311ed  mov [rbp+0x1638],r13w
        *reinterpret_cast<uint16_t*>(rbp + 0x1638) = r13d;
loc_e8311f5:
        // 0xe8311f5  movzx edx,word ptr [rsi]
        edx = *reinterpret_cast<uint16_t*>(rsi);
        // 0xe8311f8  movzx eax,word ptr [rsi+0xC]
        eax = *reinterpret_cast<uint16_t*>(rsi + 0xC);
        // 0xe8311fc  lea r8d,[rax+rdx]
        r8d = eax + edx;
        // 0xe831200  mov ecx,[r14+0x9C]
        ecx = *reinterpret_cast<uint32_t*>(r14 + 0x9C);
        // 0xe831207  cmp ecx,r8d
        // 0xe83120a  cmovb r8d,ecx
        if ((uint32_t)ecx < (uint32_t)r8d) r8d = ecx;
        // 0xe83120e  mov r10d,[r14+0xA0]
        r10d = *reinterpret_cast<uint32_t*>(r14 + 0xA0);
        // 0xe831215  sub r8d,edx
        r8d -= edx;
        // 0xe831218  movzx r11d,word ptr [rsi+2]
        r11d = *reinterpret_cast<uint16_t*>(rsi + 2);
        // 0xe83121d  movzx ecx,word ptr [rsi+0xE]
        ecx = *reinterpret_cast<uint16_t*>(rsi + 0xE);
        // 0xe831221  lea r9d,[rcx+r11]
        r9d = ecx + r11d;
        // 0xe831225  cmp r10d,r9d
        // 0xe831228  cmovb r9d,r10d
        if ((uint32_t)r10d < (uint32_t)r9d) r9d = r10d;
        // 0xe83122c  sub r9d,r11d
        r9d -= r11d;
        // 0xe83122f  movzx r10d,word ptr [rsi+6]
        r10d = *reinterpret_cast<uint16_t*>(rsi + 6);

exit_chunk:
        // Save modified register state back to chunk state
        state->rcx = rcx;
        state->rdx = rdx;
        state->rbx = rbx;
        state->rsi = rsi;
        state->rdi = rdi;
        state->r12 = r12;
        state->r13 = r13;
        state->r14 = r14;
        state->r15 = r15;
        state->rbp = rbp;
        // xmm6, xmm7 unchanged in this portion
    }

} // namespace native
#if 0
0xe82fa57  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82faba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82faf2  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82fbff  call 0x1195A0                                 ; -> sub_1195a0
0xe82fca6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82fcdb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82fcf1  call 0x9BC830                                 ; -> sub_9bc830
0xe82fd75  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe82fd9c  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe82fddc  call 0xE935700                                ; -> sub_e935700
0xe82fe98  call 0x9BC830                                 ; -> sub_9bc830
0xe82ff53  call 0xE935700                                ; -> sub_e935700
0xe82ffaf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe82fff5  call 0xE935700                                ; -> sub_e935700
0xe830539  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe830552  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe83056b  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe830583  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe8305c3  call 0xEEC6DE0                                ; -> sub_eec6de0
0xe830606  call 0xE935700                                ; -> sub_e935700
0xe83064d  call 0xE935700                                ; -> sub_e935700
0xe83066e  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe830686  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe830698  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe830807  call 0x120E00                                 ; -> sub_120e00
0xe830a5b  call 0x120E00                                 ; -> sub_120e00
0xe830a7e  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe830ab6  call 0xEEC59F0                                ; -> sub_eec59f0
0xe830bc6  call 0xE818490                                ; -> sub_e818490
0xe830c11  call 0xEEC5A10                                ; -> sub_eec5a10
0xe830c25  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe830c2d  call 0xEEC59F0                                ; -> sub_eec59f0
0xe830d7d  call 0xE818490                                ; -> sub_e818490
0xe830e04  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe830e37  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe830e52  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe830e86  call 0xEEC6ED0                                ; -> sub_eec6ed0
0xe830ec6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
0xe830f2b  call 0xE83ABB0                                ; -> sub_e83abb0
0xe830f53  call 0xBC5F110                                ; -> sub_bc5f110
0xe831070  call 0xE83ABB0                                ; -> sub_e83abb0
0xe831098  call 0xBC5F110                                ; -> sub_bc5f110
0xe8311b7  call 0xE82D960                                ; -> sub_e82d960
0xe8311e7  call 0xE82D960                                ; -> sub_e82d960
#endif
