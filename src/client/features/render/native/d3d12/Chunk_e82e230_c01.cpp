// LIFT 0xe82e230 size 0x4d91 1.26.62.01 RendererContextD3D12::submit chunk c01 executor_draw_loop
// CHUNK 0xe82fa30..0xe831230

#include "Chunk_e82e230_c01.h"

namespace native {

// Forward declarations for callees (from dossier direct callees and boundary functions)
extern "C" void* sub_1195a0(void*, void*, void*);
extern "C" void* sub_9bc830(void*, void*);
extern "C" void sub_eec6de0(void*, void*, void*);
extern "C" void sub_e935700(void*, void*);
extern "C" void sub_eec6ed0(void*, uint64_t, int);
extern "C" void* sub_120e00(void*, void*, void*);
extern "C" void sub_eec59f0(void*);
extern "C" void sub_eec5a10(void*);
extern "C" void sub_e818490(void*, void*, uint32_t);
extern "C" void sub_e83abb0(void*, uint16_t);
extern "C" void sub_e82d960(void*, void*, void*, uint16_t, uint32_t);
extern "C" void sub_bc5f110(void*, int, const char*);

// Global data references - accessed via native::imageBase() + rva
extern "C" void* data_1233e1a8;    // 0x1233E1A8
extern "C" const char* data_f7f68e3; // 0xF7F68E3
// Removed data_f99ffa0 reference - indirect calls now use RAX directly

// Indirect calls through [0xF99FFA0] are now handled by calling RAX directly
void chunk_e82e230_c01_step(ChunkState_e82e230_c01* state) {
    // Register aliases from state (all uint64_t, no unresolved types)
    uint64_t rcx = state->rcx;
    uint64_t rdx = state->rdx;
    uint64_t rbx = state->rbx;
    uint64_t rsi = state->rsi;
    uint64_t rdi = state->rdi;
    uint64_t r12 = state->r12;
    uint64_t r13 = state->r13;
    uint64_t r14 = state->r14;
    uint64_t r15 = state->r15;
    uint64_t rbp = state->rbp;

    // XMM6/XMM7 preserved from c00
    __m128i xmm6 = state->xmm6;
    __m128i xmm7 = state->xmm7;

    // XMM0-XMM5 temporaries (caller-saved, used within chunk)
    __m128i xmm0;
    __m128i xmm1;
    __m128i xmm2;
    __m128i xmm3;
    __m128i xmm4;
    __m128i xmm5;

    // 8-bit register temporaries for byte operations (r9b, r10b variants)
    uint8_t r9b = 0, r10b = 0;
    uint8_t r9b_1 = 0, r10b_1 = 0;
    uint8_t r9b_2 = 0, r10b_2 = 0;

    // Additional register temporaries
    uint64_t rax;
    uint64_t r8;
    uint64_t r9;
    uint64_t r10;
    uint64_t r11;

    // 32-bit register temporaries
    uint32_t r8d = 0;
    uint32_t r9d = 0;
    uint32_t r10d = 0;
    uint32_t r11d = 0;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;

    // Stack frame base: rbp = stack + 0x80. Stack slots via rbp-relative addressing.

    // ============================================================
    // 0xe82fa30..0xe82fb34: Initial setup
    // ============================================================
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
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(rcx + 0x19F58);
        uint64_t obj = *reinterpret_cast<uint64_t*>(rax_val + 0x30);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn_ptr = *reinterpret_cast<uint64_t*>(vtable + 0xD0);
        using Fn = void* (*)(void*, int, void*);
        Fn fn = reinterpret_cast<Fn>(fn_ptr);
        fn(reinterpret_cast<void*>(obj), 1, reinterpret_cast<void*>(rbp + 0x7E0));
    }
    // 0xe82fa5d  nop

    // 0xe82fa5e  mov rcx,[rbp+0x16C0]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    // 0xe82fa65  mov rax,[rcx+0x3DA030]
    // 0xe82fa6c  mov rcx,[rcx+0x19F58]
    // 0xe82fa73  mov qword ptr [rbp+0x7E0],0
    *reinterpret_cast<uint64_t*>(rbp + 0x7E0) = 0;
    // 0xe82fa7e  mov [rbp+0x7E8],rax
    *reinterpret_cast<uint64_t*>(rbp + 0x7E8) = *reinterpret_cast<uint64_t*>(rcx + 0x19F58);
    // 0xe82fa85  mov rax,0x8FFFFFFFF
    // 0xe82fa8f  mov [rbp+0x7F0],rax
    *reinterpret_cast<uint64_t*>(rbp + 0x7F0) = 0x8FFFFFFFFULL;
    // 0xe82fa96  mov dword ptr [rbp+0x7F8],0x800
    *reinterpret_cast<uint32_t*>(rbp + 0x7F8) = 0x800;
    // 0xe82faa0  mov rcx,[rcx+0x30]
    // 0xe82faa4  mov rax,[rcx]
    // 0xe82faa7  mov rax,[rax+0xD0]
    // 0xe82faae  lea r8,[rbp+0x7E0]
    // 0xe82fab5  mov edx,1
    // 0xe82faba  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    {
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(rcx + 0x19F58);
        uint64_t obj = *reinterpret_cast<uint64_t*>(rax_val + 0x30);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(obj);
        uint64_t fn_ptr = *reinterpret_cast<uint64_t*>(vtable + 0xD0);
        using Fn = void* (*)(void*, int, void*);
        Fn fn = reinterpret_cast<Fn>(fn_ptr);
        fn(reinterpret_cast<void*>(obj), 1, reinterpret_cast<void*>(rbp + 0x7E0));
    }
    // 0xe82fac0  nop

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
        uint64_t rax_val = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
        r8 = *reinterpret_cast<uint64_t*>(rax_val + 0x3DA030);
        rax_val = *reinterpret_cast<uint64_t*>(rax_val + 0x3DA0A8);
        uint64_t rcx_idx = *reinterpret_cast<uint64_t*>(rbp + 0x1698);
        rdx = *reinterpret_cast<uint64_t*>(rax_val + rcx_idx * 8);
        rcx = *reinterpret_cast<uint64_t*>(rbp + 0x16B0);
        uint64_t vtable = *reinterpret_cast<uint64_t*>(rcx);
        uint64_t fn_ptr = *reinterpret_cast<uint64_t*>(vtable + 0x88);
        using Fn = void* (*)(void*, void*, void*);
        Fn fn = reinterpret_cast<Fn>(fn_ptr);
        fn(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    }
    // 0xe82faf8  nop

    // 0xe82faf9  mov rcx,[rbp+0x16C0]
    // 0xe82fb00  mov byte ptr [rcx+0x3DA0D8],1
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    *reinterpret_cast<uint8_t*>(rcx + 0x3DA0D8) = 1;

    // 0xe82fb07  xorpd xmm0,xmm0
    // 0xe82fb0b  movapd [rbp-0x30],xmm0
    // 0xe82fb10  mov qword ptr [rbp-0x20],0
    *reinterpret_cast<__m128i*>(rbp - 0x30) = _mm_setzero_si128();
    *reinterpret_cast<uint64_t*>(rbp - 0x20) = 0;

    // 0xe82fb18  mov rdi,[rcx+0x1A018]
    // 0xe82fb1f  mov rsi,[rcx+0x1A020]
    rdi = *reinterpret_cast<uint64_t*>(rcx + 0x1A018);
    rsi = *reinterpret_cast<uint64_t*>(rcx + 0x1A020);

    // 0xe82fb26  lea rbx,[rbp+0x830]
    // 0xe82fb2d  mov [rbp+0x16A0],rsi
    rbx = rbp + 0x830;
    *reinterpret_cast<uint64_t*>(rbp + 0x16A0) = rsi;

    // 0xe82fb34  jmp short 0xE82FB6A                           ; -> loc_e82fb6a
    goto loc_e82fb6a;

    // ============================================================
    // loc_e82fb40: Loop body when [rdi] != 4
    // ============================================================
loc_e82fb40:
    // 0xe82fb40  mov rdx,[rbp-0x28]
    // 0xe82fb44  cmp rdx,[rbp-0x20]
    // 0xe82fb48  je 0xE82FBF8                                  ; -> loc_e82fbf8
    rdx = *reinterpret_cast<uint64_t*>(rbp - 0x28);
    if (rdx == *reinterpret_cast<uint64_t*>(rbp - 0x20)) {
        goto loc_e82fbf8;
    }
    // 0xe82fb4e  mov rax,[rdi+0x10]
    // 0xe82fb52  mov [rdx+0x10],rax
    rax = *reinterpret_cast<uint64_t*>(rdi + 0x10);
    *reinterpret_cast<uint64_t*>(rdx + 0x10) = rax;
    // 0xe82fb56  movupd xmm0,[rdi]
    // 0xe82fb5a  movupd [rdx],xmm0
    xmm6 = *reinterpret_cast<__m128i*>(rdi);
    *reinterpret_cast<__m128i*>(rdx) = xmm6;
    // 0xe82fb5e  add rdx,0x18
    // 0xe82fb62  mov [rbp-0x28],rdx
    rdx += 0x18;
    *reinterpret_cast<uint64_t*>(rbp - 0x28) = rdx;
    // 0xe82fb66  add rdi,0x18
    rdi += 0x18;
    // 0xe82fb6a  (fall through to loop header)

    // ============================================================
    // loc_e82fb6a: Main loop header
    // ============================================================
loc_e82fb6a:
    // 0xe82fb6a  cmp rdi,rsi
    // 0xe82fb6d  je 0xE82FEA3                                  ; -> loc_e82fea3
    if (rdi == rsi) {
        goto loc_e82fea3;
    }
    // 0xe82fb73  cmp dword ptr [rdi],4
    // 0xe82fb76  jne short 0xE82FB40                           ; -> loc_e82fb40
    if (*reinterpret_cast<uint32_t*>(rdi) != 4) {
        goto loc_e82fb40;
    }

    // 0xe82fb78  movzx eax,word ptr [rdi+4]
    // 0xe82fb7c  imul r13,rax,0x78
    eax = *reinterpret_cast<uint16_t*>(rdi + 4);
    r13 = static_cast<uint64_t>(eax) * 0x78;
    // 0xe82fb80  add r13,[rbp+0x16B8]
    r13 += *reinterpret_cast<uint64_t*>(rbp + 0x16B8);
    // 0xe82fb87  mov rcx,[rbp+0x16C0]
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    // 0xe82fb8e  mov r15,[rcx+0x3DA0E8]
    r15 = *reinterpret_cast<uint64_t*>(rcx + 0x3DA0E8);
    // 0xe82fb95  cmp r15,[rcx+0x3DA0F0]
    // 0xe82fb9c  je short 0xE82FC0E                            ; -> loc_e82fc0e
    if (r15 == *reinterpret_cast<uint64_t*>(rcx + 0x3DA0F0)) {
        goto loc_e82fc0e;
    }

    // 0xe82fb9e  mov rax,[r13+0x70]
    // 0xe82fba2  mov [r15+0x70],rax
    rax = *reinterpret_cast<uint64_t*>(r13 + 0x70);
    *reinterpret_cast<uint64_t*>(r15 + 0x70) = rax;
    // 0xe82fba6  movups xmm0,[r13+0x60]
    // 0xe82fbab  movups [r15+0x60],xmm0
    xmm6 = *reinterpret_cast<__m128i*>(r13 + 0x60);
    *reinterpret_cast<__m128i*>(r15 + 0x60) = xmm6;
    // 0xe82fbb0  movups xmm0,[r13+0x50]
    // 0xe82fbb5  movups [r15+0x50],xmm0
    xmm6 = *reinterpret_cast<__m128i*>(r13 + 0x50);
    *reinterpret_cast<__m128i*>(r15 + 0x50) = xmm6;
    // 0xe82fbba  movups xmm0,[r13+0x40]
    // 0xe82fbbf  movups [r15+0x40],xmm0
    xmm6 = *reinterpret_cast<__m128i*>(r13 + 0x40);
    *reinterpret_cast<__m128i*>(r15 + 0x40) = xmm6;
    // 0xe82fbc4  movups xmm0,[r13]
    // 0xe82fbc9  movups xmm1,[r13+0x10]
    // 0xe82fbce  movups xmm2,[r13+0x20]
    // 0xe82fbd3  movups xmm3,[r13+0x30]
    // 0xe82fbd8  movups [r15+0x30],xmm3
    // 0xe82fbdd  movups [r15+0x20],xmm2
    // 0xe82fbe2  movups [r15+0x10],xmm1
    // 0xe82fbe7  movups [r15],xmm0
    xmm0 = *reinterpret_cast<__m128i*>(r13);
    xmm1 = *reinterpret_cast<__m128i*>(r13 + 0x10);
    xmm2 = *reinterpret_cast<__m128i*>(r13 + 0x20);
    xmm3 = *reinterpret_cast<__m128i*>(r13 + 0x30);
    *reinterpret_cast<__m128i*>(r15 + 0x30) = xmm3;
    *reinterpret_cast<__m128i*>(r15 + 0x20) = xmm2;
    *reinterpret_cast<__m128i*>(r15 + 0x10) = xmm1;
    *reinterpret_cast<__m128i*>(r15) = xmm0;
    // 0xe82fbeb  add qword ptr [rcx+0x3DA0E8],0x78
    *reinterpret_cast<uint64_t*>(rcx + 0x3DA0E8) += 0x78;
    // 0xe82fbf3  jmp 0xE82FE1C                                 ; -> loc_e82fe1c
    goto loc_e82fe1c;

    // ============================================================
    // loc_e82fbf8: Path when rdx == [rbp-0x20]
    // ============================================================
loc_e82fbf8:
    // 0xe82fbf8  lea rcx,[rbp-0x30]
    // 0xe82fbfc  mov r8,rdi
    // 0xe82fbff  call 0x1195A0                                 ; -> sub_1195a0
    rcx = rbp - 0x30;
    r8 = rdi;
    rdx = 0; // rdx not used before call per ABI
    rax = reinterpret_cast<uint64_t>(sub_1195a0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), reinterpret_cast<void*>(rdx)));
    // 0xe82fc04  nop
    // 0xe82fc05  add rdi,0x18
    rdi += 0x18;
    // 0xe82fc09  jmp 0xE82FB6A                                 ; -> loc_e82fb6a
    goto loc_e82fb6a;

    // ============================================================
    // loc_e82fc0e: Path when r15 == [rcx+0x3DA0F0]
    // ============================================================
loc_e82fc0e:
    // 0xe82fc0e  mov r12,r15
    r12 = r15;
    // 0xe82fc11  sub r12,[rcx+0x3DA0E0]
    r12 -= *reinterpret_cast<uint64_t*>(rcx + 0x3DA0E0);
    // 0xe82fc18  mov rcx,r12
    rcx = r12;
    // 0xe82fc1b  sar rcx,3
    rcx = static_cast<int64_t>(rcx) >> 3;
    // 0xe82fc1f  mov rax,0xEEEEEEEEEEEEEEEF
    // 0xe82fc29  imul rcx,rax
    rax = 0xEEEEEEEEEEEEEEEFULL;
    rcx = rcx * rax;  // low 64 bits of signed 64x64 multiply = low 64 bits of unsigned
    // 0xe82fc2d  lea rsi,[rcx+1]
    rsi = rcx + 1;
    // 0xe82fc31  mov rax,rcx
    // 0xe82fc34  shr rax,1
    rax = rcx >> 1;
    // 0xe82fc37  mov r8,0x222222222222222
    // 0xe82fc41  mov rdx,r8
    // 0xe82fc44  sub rdx,rax
    r8 = 0x222222222222222ULL;
    rdx = r8 - rax;
    // 0xe82fc47  add rax,rcx
    // 0xe82fc4a  cmp rax,rsi
    // 0xe82fc4d  cmovbe rax,rsi
    rax += rcx;
    if (rax <= rsi) rax = rsi;
    // 0xe82fc51  cmp rcx,rdx
    // 0xe82fc54  cmova rax,r8
    if (rcx > rdx) rax = r8;
    // 0xe82fc58  mov rcx,0x222222222222223
    // 0xe82fc62  cmp rax,rcx
    // 0xe82fc65  jae 0xE832F7C                                 ; -> sub_e832f7c (boundary exit)
    rcx = 0x222222222222223ULL;
    if (rax >= rcx) {
        state->next_rva = 0xE832F7C;
        goto save_and_exit;
    }
    // 0xe82fc6b  imul r14,rax,0x78
    r14 = rax * 0x78;
    // 0xe82fc6f  test rax,rax
    // 0xe82fc72  mov [rbp+0x16B0],r14
    *reinterpret_cast<uint64_t*>(rbp + 0x16B0) = r14;
    // 0xe82fc79  je short 0xE82FCF7                            ; -> loc_e82fcf7
    if (rax == 0) {
        goto loc_e82fcf7;
    }
    // 0xe82fc7b  cmp rax,0x23
    // 0xe82fc7f  jb short 0xE82FCCA                            ; -> loc_e82fcca
    if (rax < 0x23) {
        goto loc_e82fcca;
    }
    // 0xe82fc81  mov rcx,0x222222222222222
    // 0xe82fc8b  cmp rax,rcx
    // 0xe82fc8e  je 0xE832FA8                                  ; -> sub_e832fa8 (boundary exit)
    rcx = 0x222222222222222ULL;
    if (rax == rcx) {
        state->next_rva = 0xE832FA8;
        goto save_and_exit;
    }
    // 0xe82fc94  lea rdx,[r14+0x27]
    // 0xe82fc98  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0xe82fc9f  mov rax,[rcx]
    // 0xe82fca2  mov rax,[rax+8]
    // 0xe82fca6  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    rdx = r14 + 0x27;
    rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    {
        using Fn = uint64_t (*)(uint64_t, uint64_t, uint64_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rbx = fn(rcx, rdx, rax);
    }
    // 0xe82fcac  nop
    // 0xe82fcad  mov rbx,rax
    // 0xe82fcb0  test rax,rax
    // 0xe82fcb3  je 0xE82FE94                                  ; -> loc_e82fe94
    if (rax == 0) {
        goto loc_e82fe94;
    }

    // 0xe82fcb9  mov rax,rbx
    // 0xe82fcbc  add rbx,0x27
    // 0xe82fcc0  and rbx,0xFFFFFFFFFFFFFFE0
    // 0xe82fcc4  mov [rbx-8],rax
    // 0xe82fcc8  jmp short 0xE82FCF9                           ; -> loc_e82fcf9
loc_e82fcb9:
    rax = rbx;
    rbx += 0x27;
    rbx &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uint64_t*>(rbx - 8) = rax;
    goto loc_e82fcf9;

    // 0xe82fcca  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0xe82fcd1  mov rax,[rcx]
    // 0xe82fcd4  mov rax,[rax+8]
    // 0xe82fcd8  mov rdx,r14
    // 0xe82fcdb  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
loc_e82fcca:
    rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = r14;
    {
        using Fn = uint64_t (*)(uint64_t, uint64_t, uint64_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        rbx = fn(rcx, rdx, rax);
    }
    // 0xe82fce1  nop
    // 0xe82fce2  mov rbx,rax
    // 0xe82fce5  test rax,rax
    // 0xe82fce8  jne short 0xE82FCF9                           ; -> loc_e82fcf9
    if (rax != 0) {
        goto loc_e82fcf9;
    }
    // 0xe82fcea  mov rcx,[rbp+0x16B0]
    // 0xe82fcf1  call 0x9BC830                                 ; -> sub_9bc830
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x16B0);
    rdx = 0;
    sub_9bc830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe82fcf6  nop

    // 0xe82fcf7  xor ebx,ebx
loc_e82fcf7:
    rbx = 0;

    // 0xe82fcf9  mov rax,[r13+0x70]
    // 0xe82fcfd  mov [rbx+r12+0x70],rax
    // 0xe82fd02  movups xmm0,[r13+0x60]
    // 0xe82fd07  movups [rbx+r12+0x60],xmm0
    // 0xe82fd0d  movups xmm0,[r13+0x50]
    // 0xe82fd12  movups [rbx+r12+0x50],xmm0
    // 0xe82fd18  movups xmm0,[r13+0x40]
    // 0xe82fd1d  movups [rbx+r12+0x40],xmm0
    // 0xe82fd23  movups xmm0,[r13]
    // 0xe82fd28  movups xmm1,[r13+0x10]
    // 0xe82fd2d  movups xmm2,[r13+0x20]
    // 0xe82fd32  movups xmm3,[r13+0x30]
    // 0xe82fd37  movups [rbx+r12+0x30],xmm3
    // 0xe82fd3d  movups [rbx+r12+0x20],xmm2
    // 0xe82fd43  movups [rbx+r12+0x10],xmm1
    // 0xe82fd49  movups [rbx+r12],xmm0
loc_e82fcf9:
    rax = *reinterpret_cast<uint64_t*>(r13 + 0x70);
    *reinterpret_cast<uint64_t*>(rbx + r12 + 0x70) = rax;
    xmm0 = *reinterpret_cast<__m128i*>(r13 + 0x60);
    *reinterpret_cast<__m128i*>(rbx + r12 + 0x60) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r13 + 0x50);
    *reinterpret_cast<__m128i*>(rbx + r12 + 0x50) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r13 + 0x40);
    *reinterpret_cast<__m128i*>(rbx + r12 + 0x40) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(r13);
    xmm1 = *reinterpret_cast<__m128i*>(r13 + 0x10);
    xmm2 = *reinterpret_cast<__m128i*>(r13 + 0x20);
    xmm3 = *reinterpret_cast<__m128i*>(r13 + 0x30);
    *reinterpret_cast<__m128i*>(rbx + r12 + 0x30) = xmm3;
    *reinterpret_cast<__m128i*>(rbx + r12 + 0x20) = xmm2;
    *reinterpret_cast<__m128i*>(rbx + r12 + 0x10) = xmm1;
    *reinterpret_cast<__m128i*>(rbx + r12) = xmm0;

    // 0xe82fd4e  mov r14,[rbp+0x16C0]
    // 0xe82fd55  cmp r15,[r14+0x3DA0E8]
    // 0xe82fd5c  je short 0xE82FD8C                            ; -> loc_e82fd8c
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    if (r15 == *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E8)) {
        goto loc_e82fd8c;
    }
    // 0xe82fd5e  add r12,rbx
    // 0xe82fd61  add r12,0x78
    r12 += rbx;
    r12 += 0x78;
    // 0xe82fd65  mov rdx,[r14+0x3DA0E0]
    // 0xe82fd6c  mov r8,r15
    // 0xe82fd6f  sub r8,rdx
    rdx = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0);
    r8 = r15 - rdx;
    // 0xe82fd72  mov rcx,rbx
    // 0xe82fd75  call 0xEEC6DE0                                ; -> sub_eec6de0
    rcx = rbx;
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xe82fd7a  mov r8,[r14+0x3DA0E8]
    // 0xe82fd81  sub r8,r15
    // 0xe82fd84  mov rcx,r12
    // 0xe82fd87  mov rdx,r15
    // 0xe82fd8a  jmp short 0xE82FD9C                           ; -> loc_e82fd9c
    r8 = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E8) - r15;
    rcx = r12;
    rdx = r15;
    goto loc_e82fd9c;

    // 0xe82fd8c  mov rdx,[r14+0x3DA0E0]
    // 0xe82fd93  sub r15,rdx
    // 0xe82fd96  mov rcx,rbx
    // 0xe82fd99  mov r8,r15
loc_e82fd8c:
    rdx = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0);
    r15 -= rdx;
    rcx = rbx;
    r8 = r15;

    // 0xe82fd9c  call 0xEEC6DE0                                ; -> sub_eec6de0
loc_e82fd9c:
    sub_eec6de0(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx), reinterpret_cast<void*>(r8));
    // 0xe82fda1  mov rcx,[r14+0x3DA0E0]
    // 0xe82fda8  test rcx,rcx
    // 0xe82fdab  je short 0xE82FDE8                            ; -> loc_e82fde8
    rcx = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0);
    if (rcx == 0) {
        goto loc_e82fde8;
    }
    // 0xe82fdad  mov rdx,[r14+0x3DA0F0]
    // 0xe82fdb4  sub rdx,rcx
    // 0xe82fdb7  cmp rdx,0x1000
    // 0xe82fdbe  jb short 0xE82FDDC                            ; -> loc_e82fddc
    rdx = *reinterpret_cast<uint64_t*>(r14 + 0x3DA0F0) - rcx;
    if (rdx < 0x1000) {
        goto loc_e82fddc;
    }
    // 0xe82fdc0  mov rax,[rcx-8]
    // 0xe82fdc4  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe82fdc8  sub rcx,rax
    // 0xe82fdcb  cmp rcx,0x20
    // 0xe82fdcf  jae 0xE832D1B                                 ; -> sub_e832d1b (boundary exit)
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8 - rax;
    if (rcx >= 0x20) {
        state->next_rva = 0xE832D1B;
        goto save_and_exit;
    }
    // 0xe82fdd5  add rdx,0x27
    // 0xe82fdd9  mov rcx,rax
    rdx += 0x27;
    rcx = rax;

    // 0xe82fddc  call 0xE935700                                ; -> sub_e935700
loc_e82fddc:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe82fde1  mov r14,[rbp+0x16C0]
    r14 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);

    // 0xe82fde8  mov [r14+0x3DA0E0],rbx
    // 0xe82fdef  imul rax,rsi,0x78
    // 0xe82fdf3  add rax,rbx
    // 0xe82fdf6  mov [r14+0x3DA0E8],rax
    // 0xe82fdfd  mov rax,[rbp+0x16B0]
    // 0xe82fe04  add rax,rbx
    // 0xe82fe07  mov [r14+0x3DA0F0],rax
    // 0xe82fe0e  mov rsi,[rbp+0x16A0]
    // 0xe82fe15  lea rbx,[rbp+0x830]
loc_e82fde8:
    *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E0) = rbx;
    rax = rsi * 0x78;
    rax += rbx;
    *reinterpret_cast<uint64_t*>(r14 + 0x3DA0E8) = rax;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16B0);
    rax += rbx;
    *reinterpret_cast<uint64_t*>(r14 + 0x3DA0F0) = rax;
    rsi = *reinterpret_cast<uint64_t*>(rbp + 0x16A0);
    rbx = rbp + 0x830;

    // ============================================================
    // loc_e82fe1c: Loop continuation (convergence point)
    // ============================================================
loc_e82fe1c:
    // 0xe82fe1c  mov qword ptr [rbx+7],0
    // 0xe82fe24  mov qword ptr [rbx],0
    // 0xe82fe2b  mov qword ptr [r13],0
    *reinterpret_cast<uint64_t*>(rbx + 7) = 0;
    *reinterpret_cast<uint64_t*>(rbx) = 0;
    *reinterpret_cast<uint64_t*>(r13) = 0;
    // 0xe82fe33  movups xmm0,[rbp+0x7E0]
    // 0xe82fe3a  movupd xmm1,[rbp+0x7F0]
    // 0xe82fe42  movupd xmm2,[rbp+0x800]
    // 0xe82fe4a  movupd xmm3,[rbp+0x810]
    // 0xe82fe52  movups [r13+8],xmm0
    // 0xe82fe57  movupd [r13+0x18],xmm1
    // 0xe82fe5d  movupd [r13+0x28],xmm2
    // 0xe82fe63  movupd [r13+0x38],xmm3
    xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x7E0);
    xmm1 = *reinterpret_cast<__m128i*>(rbp + 0x7F0);
    xmm2 = *reinterpret_cast<__m128i*>(rbp + 0x800);
    xmm3 = *reinterpret_cast<__m128i*>(rbp + 0x810);
    *reinterpret_cast<__m128i*>(r13 + 8) = xmm0;
    *reinterpret_cast<__m128i*>(r13 + 0x18) = xmm1;
    *reinterpret_cast<__m128i*>(r13 + 0x28) = xmm2;
    *reinterpret_cast<__m128i*>(r13 + 0x38) = xmm3;
    // 0xe82fe69  movups xmm0,[rbp+0x820]
    // 0xe82fe70  movups [r13+0x48],xmm0
    // 0xe82fe75  movupd xmm0,[rbp+0x82F]
    // 0xe82fe7d  movupd [r13+0x57],xmm0
    xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x820);
    *reinterpret_cast<__m128i*>(r13 + 0x48) = xmm0;
    xmm0 = *reinterpret_cast<__m128i*>(rbp + 0x82F);
    *reinterpret_cast<__m128i*>(r13 + 0x57) = xmm0;
    // 0xe82fe83  mov qword ptr [r13+0x68],0
    *reinterpret_cast<uint64_t*>(r13 + 0x68) = 0;
    // 0xe82fe8b  add rdi,0x18
    rdi += 0x18;
    // 0xe82fe8f  jmp 0xE82FB6A                                 ; -> loc_e82fb6a
    goto loc_e82fb6a;

    // ============================================================
    // loc_e82fe94: Path when allocation failed (rbx=0)
    // ============================================================
loc_e82fe94:
    // 0xe82fe94  lea rcx,[r14+0x27]
    // 0xe82fe98  call 0x9BC830                                 ; -> sub_9bc830
    // 0xe82fe9d  nop
    // 0xe82fe9e  jmp 0xE82FCB9                                 ; -> loc_e82fcb9
    rcx = r14 + 0x27;
    rdx = 0;
    sub_9bc830(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    goto loc_e82fcb9;

    // ============================================================
    // loc_e82fea3: Main loop exit (rdi == rsi)
    // ============================================================
loc_e82fea3:
    // 0xe82fea3  mov rdi,[rbp-0x30]
    // 0xe82fea7  mov rbx,[rbp-0x28]
    // 0xe82feab  sub rbx,rdi
    // 0xe82feae  mov r12,rbx
    // 0xe82feb1  sar r12,3
    rdi = *reinterpret_cast<uint64_t*>(rbp - 0x30);
    rbx = *reinterpret_cast<uint64_t*>(rbp - 0x28);
    rbx -= rdi;
    r12 = rbx;
    r12 = static_cast<int64_t>(r12) >> 3;
    // 0xe82feb5  mov rax,0xAAAAAAAAAAAAAAAB
    // 0xe82febf  imul r12,rax
    rax = 0xAAAAAAAAAAAAAAABULL;
    r12 = r12 * rax;  // low 64 bits of signed 64x64 multiply = low 64 bits of unsigned
    // 0xe82fec3  mov r13,[rbp+0x16C0]
    // 0xe82feca  mov rcx,[r13+0x1A018]
    // 0xe82fed1  mov rdx,[r13+0x1A028]
    // 0xe82fed8  sub rdx,rcx
    r13 = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(r13 + 0x1A018);
    rdx = *reinterpret_cast<uint64_t*>(r13 + 0x1A028);
    rdx -= rcx;
    // 0xe82fedb  cmp rbx,rdx
    // 0xe82fede  jbe 0xE830519                                 ; -> loc_e830519
    if (rbx <= rdx) {
        state->next_rva = 0xE830519;
        goto save_and_exit;
    }
    // 0xe82fee4  mov r14,0xAAAAAAAAAAAAAAB
    // 0xe82feee  cmp r12,r14
    // 0xe82fef1  jae 0xE832FAE                                 ; -> sub_e832fae (boundary exit)
    r14 = 0xAAAAAAAAAAAAAABULL;
    if (r12 >= r14) {
        state->next_rva = 0xE832FAE;
        goto save_and_exit;
    }
    // 0xe82fef7  mov r8,rdx
    // 0xe82fefa  sar r8,3
    // 0xe82fefe  imul r8,rax
    r8 = rdx >> 3;
    r8 = r8 * rax;  // low 64 bits of signed 64x64 multiply = low 64 bits of unsigned
    // 0xe82ff02  mov rsi,r8
    // 0xe82ff05  shr rsi,1
    rsi = r8;
    rsi >>= 1;
    // 0xe82ff08  mov r13,0xAAAAAAAAAAAAAAA
    // 0xe82ff12  mov rax,r13
    // 0xe82ff15  sub rax,rsi
    // 0xe82ff18  add rsi,r8
    r13 = 0xAAAAAAAAAAAAAAAULL;
    rax = r13;
    rax -= rsi;
    rsi += r8;
    // 0xe82ff1b  cmp rsi,r12
    // 0xe82ff1e  cmovbe rsi,r12
    // 0xe82ff22  cmp r8,rax
    // 0xe82ff25  cmova rsi,r13
    if (rsi <= r12) rsi = r12;
    if (r8 > rax) rsi = r13;
    // 0xe82ff29  test rcx,rcx
    // 0xe82ff2c  je short 0xE82FF6F                            ; -> loc_e82ff6f
    if (rcx == 0) {
        goto loc_e82ff6f;
    }
    // 0xe82ff2e  cmp rdx,0x1000
    // 0xe82ff35  jb short 0xE82FF53                            ; -> loc_e82ff53
    if (rdx < 0x1000) {
        goto loc_e82ff53;
    }
    // 0xe82ff37  mov rax,[rcx-8]
    // 0xe82ff3b  add rcx,0xFFFFFFFFFFFFFFF8
    // 0xe82ff3f  sub rcx,rax
    // 0xe82ff42  cmp rcx,0x20
    // 0xe82ff46  jae 0xE832D1B                                 ; -> sub_e832d1b (boundary exit)
    rax = *reinterpret_cast<uint64_t*>(rcx - 8);
    rcx = rcx - 8 - rax;
    if (rcx >= 0x20) {
        state->next_rva = 0xE832D1B;
        goto save_and_exit;
    }
    // 0xe82ff4c  add rdx,0x27
    // 0xe82ff50  mov rcx,rax
    rdx += 0x27;
    rcx = rax;

    // 0xe82ff53  call 0xE935700                                ; -> sub_e935700
loc_e82ff53:
    sub_e935700(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(rdx));
    // 0xe82ff58  xorpd xmm0,xmm0
    // 0xe82ff5c  mov rax,[rbp+0x1638]
    // 0xe82ff63  movupd [rax],xmm0
    // 0xe82ff67  mov qword ptr [rax+0x10],0
    xmm0 = _mm_setzero_si128();
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x1638);
    *reinterpret_cast<__m128i*>(rax) = xmm0;
    *reinterpret_cast<uint64_t*>(rax + 0x10) = 0;

    // 0xe82ff6f  cmp rsi,r14
    // 0xe82ff72  jae 0xE832FB4                                 ; -> sub_e832fb4 (boundary exit)
loc_e82ff6f:
    if (rsi >= r14) {
        state->next_rva = 0xE832FB4;
        goto save_and_exit;
    }
    // 0xe82ff78  lea rax,[rsi*8]
    // 0xe82ff80  lea r15,[rax+rax*2]
    // 0xe82ff84  cmp rsi,0xAB
    // 0xe82ff8b  jb 0xE830572                                  ; -> loc_e830572
    rax = rsi * 8;
    r15 = rax + rax * 2;
    if (rsi < 0xAB) {
        goto loc_e830572;
    }
    // 0xe82ff91  cmp rsi,r13
    // 0xe82ff94  je 0xE832FBA                                  ; -> sub_e832fba (boundary exit)
    if (rsi == r13) {
        state->next_rva = 0xE832FBA;
        goto save_and_exit;
    }
    // 0xe82ff9a  add r15,0x27
    // 0xe82ff9e  mov rcx,[0x1233E1A8]                          ; [data_1233e1a8]
    // 0xe82ffa5  mov rax,[rcx]
    // 0xe82ffa8  mov rax,[rax+8]
    // 0xe82ffac  mov rdx,r15
    // 0xe82ffaf  call qword ptr [0xF99FFA0]                    ; [data_f99ffa0] = sub_eea6040
    r15 += 0x27;
    rcx = *reinterpret_cast<uint64_t*>(native::imageBase() + 0x1233E1A8);
    rax = *reinterpret_cast<uint64_t*>(rcx);
    rax = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = r15;
    {
        using Fn = uint64_t (*)(uint64_t, uint64_t, uint64_t);
        Fn fn = reinterpret_cast<Fn>(rax);
        r14 = fn(rcx, rdx, rax);
    }
    // 0xe82ffb5  nop
    // 0xe82ffb6  mov r14,rax
    // 0xe82ffb9  test rax,rax
    // 0xe82ffbc  je 0xE832D46                                  ; -> sub_e832d46 (boundary exit)
    if (rax == 0) {
        state->next_rva = 0xE832D46;
        goto save_and_exit;
    }
    // 0xe82ffc2  mov rax,r14
    // 0xe82ffc5  add r14,0x27
    // 0xe82ffc9  and r14,0xFFFFFFFFFFFFFFE0
    // 0xe82ffcd  mov [r14-8],rax
    rax = r14;
    r14 += 0x27;
    r14 &= 0xFFFFFFFFFFFFFFE0ULL;
    *reinterpret_cast<uint64_t*>(r14 - 8) = rax;
    // 0xe82ffd1  jmp 0xE830596                                 ; -> loc_e830596
    goto loc_e830596;

    // 0xe82ffd6  mov rcx,[rsi]
    // 0xe82ffd9  cmp rcx,rdi
    // 0xe82ffdc  jne short 0xE830006                           ; -> loc_e830006
    // 0xe82ffde  jmp 0xE82E9F7                                 ; -> sub_e82e9f7 (boundary exit)
    // This path is reachable from the je 0xE832D46 fallthrough path
    rcx = *reinterpret_cast<uint64_t*>(rsi);
    if (rcx != rdi) {
        goto loc_e830006;
    }
    // 0xe82ffde  jmp 0xE82E9F7                                 ; -> sub_e82e9f7 (boundary exit)
    state->next_rva = 0xE82E9F7;
    goto save_and_exit;

    // ============================================================
    // 0xe830006..0xe8301ad - Tree rebalancing (red-black tree ops)
    // ============================================================
    // 0xe830006  mov rax,[rcx+0x10]
    // 0xe83000a  cmp byte ptr [rax+0x19],0
    // 0xe83000e  mov rdx,rax
    // 0xe830011  je short 0xE830050                            ; -> loc_e830050
loc_e830006:
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) == 0) {
        goto loc_e830050;
    }
    // 0xe830013  mov rbx,[rcx+8]
    // 0xe830017  cmp byte ptr [rbx+0x19],0
    // 0xe83001b  jne 0xE8300E1                                 ; -> loc_e8300e1
    rdx = rax;
    rbx = *reinterpret_cast<uint64_t*>(rcx + 8);
    if (*reinterpret_cast<uint8_t*>(rbx + 0x19) != 0) {
        goto loc_e8300e1;
    }
    // 0xe830021  mov rdx,rcx
    // 0xe830024  nop [rax+rax]
loc_e830030:
    rdx = rcx;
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

    // 0xe830050  mov rbx,rdx
    // 0xe830053  mov rdx,[rdx]
    // 0xe830056  cmp byte ptr [rdx+0x19],0
    // 0xe83005a  je short 0xE830050                            ; -> loc_e830050
loc_e830050:
    rbx = rdx;
    rdx = *reinterpret_cast<uint64_t*>(rdx);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        goto loc_e830050;
    }
    // 0xe83005c  mov r8,rax
    // 0xe83005f  nop
loc_e830060:
    r8 = rax;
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
    // 0xe83008a  mov r8,rdx
    // 0xe83008d  cmp rdx,[rcx+0x10]
    // 0xe830091  je short 0xE8300B0                            ; -> loc_e8300b0
    *reinterpret_cast<uint64_t*>(r8 + 8) = rdx;
    r8 = *reinterpret_cast<uint64_t*>(rcx);
    *reinterpret_cast<uint64_t*>(rdx) = r8;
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
    // 0xe8300a1  mov [r8],rax
loc_e8300a1:
    *reinterpret_cast<uint64_t*>(r8) = rax;
    // 0xe8300a4  mov r9,[rcx+0x10]
    // 0xe8300a8  mov [rdx+0x10],r9
    // 0xe8300ac  mov [r9+8],rdx
    r9 = *reinterpret_cast<uint64_t*>(rcx + 0x10);
    *reinterpret_cast<uint64_t*>(rdx + 0x10) = r9;
    *reinterpret_cast<uint64_t*>(r9 + 8) = rdx;
    // 0xe8300b0  mov r9,[rbp+0x16C0]
    // 0xe8300b7  mov r9,[r9+0xC9C6A0]
    // 0xe8300be  cmp [r9+8],rcx
    // 0xe8300c2  je 0xE8301AD                                  ; -> loc_e8301ad
loc_e8300b0:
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

    // 0xe8300de  mov rbx,rdx
loc_e8300de:
    rbx = rdx;
    // 0xe8300e1  mov rdx,[rcx]
    // 0xe8300e4  cmp byte ptr [rdx+0x19],0
    // 0xe8300e8  cmove rax,rdx
loc_e8300e1:
    rdx = *reinterpret_cast<uint64_t*>(rcx);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        rax = rdx;
    }
    // 0xe8300ec  mov r8,[rcx+8]
    // 0xe8300f0  cmp byte ptr [rax+0x19],0
    // 0xe8300f4  jne short 0xE8300FA                           ; -> loc_e8300fa
loc_e8300ec:
    r8 = *reinterpret_cast<uint64_t*>(rcx + 8);
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
        goto loc_e8300fa;
    }
    // 0xe8300f6  mov [rax+8],r8
    *reinterpret_cast<uint64_t*>(rax + 8) = r8;
    // 0xe8300fa  mov rdx,[rbp+0x16C0]
    // 0xe830101  mov rdx,[rdx+0xC9C6A0]
    // 0xe830108  cmp [rdx+8],rcx
    // 0xe83010c  je short 0xE830119                            ; -> loc_e830119
loc_e8300fa:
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
    // 0xe830119  mov [rdx+8],rax
    // 0xe83011d  jmp short 0xE830122                           ; -> loc_e830122
loc_e830119:
    *reinterpret_cast<uint64_t*>(rdx + 8) = rax;
    goto loc_e830122;
    // 0xe83011f  mov [r8],rax
loc_e83011f:
    *reinterpret_cast<uint64_t*>(r8) = rax;
    // 0xe830122  mov rdx,[rbp+0x16C0]
    // 0xe830129  mov rdx,[rdx+0xC9C6A0]
    // 0xe830130  cmp [rdx],rcx
    // 0xe830133  je short 0xE83014A                            ; -> loc_e83014a
loc_e830122:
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
    // 0xe83013b  cmp byte ptr [rcx+0x18],1
loc_e83013b:
    // 0xe83013f  je 0xE8301E9                                  ; -> loc_e8301e9
    // 0xe830145  jmp 0xE8304F3                                 ; -> loc_e8304f3
    if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
        goto loc_e8301e9;
    }
    state->next_rva = 0xE8304F3;
    goto save_and_exit;

    // ============================================================
    // 0xe83014a..0xe8304f3 - More tree rebalancing
    // ============================================================
    // 0xe83014a  cmp byte ptr [rax+0x19],0
    // 0xe83014e  mov r9,r8
    // 0xe830151  jne short 0xE83016D                           ; -> loc_e83016d
loc_e83014a:
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
        goto loc_e83016d;
    }
    // 0xe830153  mov r10,rax
    // 0xe830156  nop [rax+rax]
loc_e830160:
    r10 = rax;
    // 0xe830160  mov r9,r10
    // 0xe830163  mov r10,[r10]
    // 0xe830166  cmp byte ptr [r10+0x19],0
    // 0xe83016b  je short 0xE830160                            ; -> loc_e830160
    r9 = r10;
    r10 = *reinterpret_cast<uint64_t*>(r10);
    if (*reinterpret_cast<uint8_t*>(r10 + 0x19) == 0) {
        goto loc_e830160;
    }
    // 0xe83016d  mov [rdx],r9
    // 0xe830170  mov rdx,[rbp+0x16C0]
    // 0xe830177  mov rdx,[rdx+0xC9C6A0]
    // 0xe83017e  cmp [rdx+0x10],rcx
    // 0xe830182  jne short 0xE83013B                           ; -> loc_e83013b
loc_e83016d:
    *reinterpret_cast<uint64_t*>(rdx) = r9;
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
    if (*reinterpret_cast<uint64_t*>(rdx + 0x10) != rcx) {
        goto loc_e83013b;
    }

    // 0xe830184  cmp byte ptr [rax+0x19],0
    // 0xe830188  mov r9,r8
    // 0xe83018b  jne short 0xE83019E                           ; -> loc_e83019e
loc_e830184:
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) != 0) {
        goto loc_e83019e;
    }
    // 0xe83018d  mov r10,rax
loc_e830190:
    r10 = rax;
    // 0xe830190  mov r9,r10
    // 0xe830193  mov r10,[r10+0x10]
    // 0xe830197  cmp byte ptr [r10+0x19],0
    // 0xe83019c  je short 0xE830190                            ; -> loc_e830190
    r9 = r10;
    r10 = *reinterpret_cast<uint64_t*>(r10 + 0x10);
    if (*reinterpret_cast<uint8_t*>(r10 + 0x19) == 0) {
        goto loc_e830190;
    }
    // 0xe83019e  mov [rdx+0x10],r9
    // 0xe8301a2  cmp byte ptr [rcx+0x18],1
    // 0xe8301a6  je short 0xE8301E9                            ; -> loc_e8301e9
    // 0xe8301a8  jmp 0xE8304F3                                 ; -> loc_e8304f3
loc_e83019e:
    *reinterpret_cast<uint64_t*>(rdx + 0x10) = r9;
    if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
        goto loc_e8301e9;
    }
    state->next_rva = 0xE8304F3;
    goto save_and_exit;

    // 0xe8301ad  mov [r9+8],rdx
    // 0xe8301b1  jmp short 0xE8301B6                           ; -> loc_e8301b6
loc_e8301ad:
    *reinterpret_cast<uint64_t*>(r9 + 8) = rdx;
    goto loc_e8301b6;

    // 0xe8301b3  mov [r9],rdx
loc_e8301b3:
    *reinterpret_cast<uint64_t*>(r9) = rdx;

    // 0xe8301b6  mov r9,[rcx+8]
    // 0xe8301ba  mov [rdx+8],r9
    // 0xe8301be  movzx r9d,byte ptr [rdx+0x18]
    // 0xe8301c3  movzx r10d,byte ptr [rcx+0x18]
    // 0xe8301c8  mov [rdx+0x18],r10b
    // 0xe8301cc  mov [rcx+0x18],r9b
    // 0xe8301d0  cmp byte ptr [rcx+0x18],1
    // 0xe8301d4  je short 0xE8301E9                            ; -> loc_e8301e9
    // 0xe8301d6  jmp 0xE8304F3                                 ; -> loc_e8304f3
loc_e8301b6:
    r9 = *reinterpret_cast<uint64_t*>(rcx + 8);
    *reinterpret_cast<uint64_t*>(rdx + 8) = r9;
    r9 = *reinterpret_cast<uint8_t*>(rdx + 0x18);
    r10 = *reinterpret_cast<uint8_t*>(rcx + 0x18);
    *reinterpret_cast<uint8_t*>(rdx + 0x18) = static_cast<uint8_t>(r10);
    *reinterpret_cast<uint8_t*>(rcx + 0x18) = static_cast<uint8_t>(r9);
    if (*reinterpret_cast<uint8_t*>(rcx + 0x18) == 1) {
        goto loc_e8301e9;
    }
    state->next_rva = 0xE8304F3;
    goto save_and_exit;

    // 0xe8301db  nop [rax+rax]
loc_e8301e0:
    // 0xe8301e0  mov byte ptr [r8+0x18],0
    *reinterpret_cast<uint8_t*>(r8 + 0x18) = 0;

loc_e8301e5:
    // 0xe8301e5  mov r8,[rax+8]
    r8 = *reinterpret_cast<uint64_t*>(rax + 8);

    // 0xe8301e9  mov rdx,[rbp+0x16C0]
    // 0xe8301f0  mov rdx,[rdx+0xC9C6A0]
    // 0xe8301f7  cmp rax,[rdx+8]
    // 0xe8301fb  je 0xE8304EF                                  ; -> loc_e8304ef
loc_e8301e9:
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

    // 0xe83022c  nop [rax]
    // 0xe830230  mov r8,[rax+0x10]
    // 0xe830234  cmp byte ptr [r8+0x18],0
    // 0xe830239  je short 0xE830295                            ; -> loc_e830295
loc_e830230:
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

    // 0xe830247  nop [rax+rax]
    // 0xe830250  mov byte ptr [r8+0x18],1
    // 0xe830255  mov byte ptr [rax+0x18],0
    // 0xe830259  mov r8,[rax]
    // 0xe83025c  mov r9,[r8+0x10]
    // 0xe830260  mov [rax],r9
    // 0xe830263  cmp byte ptr [r9+0x19],0
    // 0xe830268  jne short 0xE83026E                           ; -> loc_e83026e
    // 0xe83026a  mov [r9+8],rax
loc_e830250:
    *reinterpret_cast<uint8_t*>(r8 + 0x18) = 1;
    *reinterpret_cast<uint8_t*>(rax + 0x18) = 0;
    r8 = *reinterpret_cast<uint64_t*>(rax);
    r9 = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    *reinterpret_cast<uint64_t*>(rax) = r9;
    if (*reinterpret_cast<uint8_t*>(r9 + 0x19) == 0) {
        *reinterpret_cast<uint64_t*>(r9 + 8) = rax;
    }
    // 0xe83026e  mov r9,[rax+8]
    // 0xe830272  mov [r8+8],r9
    // 0xe830276  mov r10,[rbp+0x16C0]
    // 0xe83027d  mov r10,[r10+0xC9C6A0]
    // 0xe830284  cmp rax,[r10+8]
    // 0xe830288  je short 0xE8302DB                            ; -> loc_e8302db
loc_e83026e:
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

    // ============================================================
    // 0xe830295..0xe8302e5 - loc_e830295, loc_e8302db, loc_e8302e1, loc_e8302e5, loc_e8302fb
    // ============================================================
    // 0xe830295  mov rax,[r8+0x10]
    // 0xe830299  mov rdx,[rax]
    // 0xe83029c  cmp byte ptr [rdx+0x19],0
    // 0xe8302a0  je short 0xE8302DB                            ; -> loc_e8302db
    // 0xe8302a2  mov rdx,[rax+0x10]
    // 0xe8302a6  cmp byte ptr [rdx+0x19],0
    // 0xe8302aa  je short 0xE8302DB                            ; -> loc_e8302db
    // 0xe8302ac  mov r9,[rax+8]
    // 0xe8302b0  mov [r9+0x10],rax
    // 0xe8302b4  mov [rax+8],rdx
    // 0xe8302b8  mov [rdx+8],rax
    // 0xe8302bc  movzx r9d,byte ptr [rdx+0x18]
    // 0xe8302c1  movzx r10d,byte ptr [rax+0x18]
    // 0xe8302c6  mov [rdx+0x18],r10b
    // 0xe8302ca  mov [rax+0x18],r9b
    // 0xe8302ce  cmp byte ptr [rax+0x18],1
    // 0xe8302d2  je short 0xE8302E1                            ; -> loc_e8302e1
    // 0xe8302d4  jmp 0xE8304F3                                 ; -> loc_e8304f3
loc_e830295:
    rax = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    rdx = *reinterpret_cast<uint64_t*>(rax);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        goto loc_e8302db;
    }
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x10);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        goto loc_e8302db;
    }
    r9 = *reinterpret_cast<uint64_t*>(rax + 8);
    *reinterpret_cast<uint64_t*>(r9 + 0x10) = rax;
    *reinterpret_cast<uint64_t*>(rax + 8) = rdx;
    *reinterpret_cast<uint64_t*>(rdx + 8) = rax;
    r9b_1 = *reinterpret_cast<uint8_t*>(rdx + 0x18);
    r10b_1 = *reinterpret_cast<uint8_t*>(rax + 0x18);
    *reinterpret_cast<uint8_t*>(rdx + 0x18) = r10b_1;
    *reinterpret_cast<uint8_t*>(rax + 0x18) = r9b_1;
    if (*reinterpret_cast<uint8_t*>(rax + 0x18) == 1) {
        goto loc_e8302e1;
    }
    state->next_rva = 0xE8304F3;
    goto save_and_exit;

    // 0xe8302db  mov rax,[r8+0x10]
    // 0xe8302df  mov rdx,[rax+8]
    // 0xe8302e3  jmp short 0xE8302E5                           ; -> loc_e8302e5
loc_e8302db:
    rax = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    rdx = *reinterpret_cast<uint64_t*>(rax + 8);
    goto loc_e8302e5;

    // 0xe8302e1  mov rdx,[r8+8]
    // 0xe8302e5  mov rax,[rdx]
    // 0xe8302e8  cmp rax,r8
    // 0xe8302eb  je short 0xE8302FB                            ; -> loc_e8302fb
loc_e8302e1:
    rdx = *reinterpret_cast<uint64_t*>(r8 + 8);
loc_e8302e5:
    rax = *reinterpret_cast<uint64_t*>(rdx);
    if (rax == r8) {
        goto loc_e8302fb;
    }
    // 0xe8302ed  mov rax,[rdx+0x10]
    // 0xe8302f1  cmp rax,r8
    // 0xe8302f4  je short 0xE8302FB                            ; -> loc_e8302fb
    // 0xe8302f6  mov rdx,[rdx+8]
    // 0xe8302fa  jmp short 0xE8302E5                           ; -> loc_e8302e5
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x10);
    if (rax == r8) {
        goto loc_e8302fb;
    }
    rdx = *reinterpret_cast<uint64_t*>(rdx + 8);
    goto loc_e8302e5;

    // 0xe8302fb  mov rdx,[rbp+0x16C0]
    // 0xe830302  mov rdx,[rdx+0xC9C6A0]
    // 0xe830309  mov rax,[rdx+8]
    // 0xe83030d  cmp rax,[rdx+0x10]
    // 0xe830311  je short 0xE83033C                            ; -> loc_e83033c
loc_e8302fb:
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
    rax = *reinterpret_cast<uint64_t*>(rdx + 8);
    if (rax == *reinterpret_cast<uint64_t*>(rdx + 0x10)) {
        goto loc_e83033c;
    }
    // 0xe830313  mov r8,[rax+0x10]
    // 0xe830317  mov rdx,[r8]
    // 0xe83031a  cmp byte ptr [rdx+0x19],0
    // 0xe83031e  je short 0xE83033C                            ; -> loc_e83033c
    r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint64_t*>(r8);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        goto loc_e83033c;
    }
    // 0xe830320  mov rdx,[r8+0x10]
    // 0xe830324  cmp byte ptr [rdx+0x19],0
    // 0xe830328  je short 0xE83033C                            ; -> loc_e83033c
    // 0xe83032a  mov r9,[r8+8]
    // 0xe83032e  mov [r9+0x10],r8
    // 0xe830332  mov [r8+8],rdx
    // 0xe830336  mov [rdx+8],r8
    rdx = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        goto loc_e83033c;
    }
    r9 = *reinterpret_cast<uint64_t*>(r8 + 8);
    *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
    *reinterpret_cast<uint64_t*>(r8 + 8) = rdx;
    *reinterpret_cast<uint64_t*>(rdx + 8) = r8;
    // 0xe83033a  jmp short 0xE8304EC                           ; -> loc_e8304ec
    goto loc_e8304ec;

    // ============================================================
    // 0xe83033c..0xe8304ef - loc_e83033c, loc_e8304ec, loc_e8304ef, loc_e8304f3, loc_e830519
    // ============================================================
    // 0xe83033c  mov r8,[rax+8]
    // 0xe830340  mov rdx,[r8]
    // 0xe830343  cmp byte ptr [rdx+0x19],0
    // 0xe830347  je short 0xE83035A                            ; -> loc_e83035a (not in chunk)
loc_e83033c:
    r8 = *reinterpret_cast<uint64_t*>(rax + 8);
    rdx = *reinterpret_cast<uint64_t*>(r8);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        state->next_rva = 0xE83035A;
        goto save_and_exit;
    }
    // 0xe830349  mov rdx,[r8+0x10]
    // 0xe83034d  cmp byte ptr [rdx+0x19],0
    // 0xe830351  je short 0xE83035A                            ; -> loc_e83035a (not in chunk)
    rdx = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        state->next_rva = 0xE83035A;
        goto save_and_exit;
    }
    // 0xe830353  mov r9,[r8+8]
    // 0xe830357  mov [r9+0x10],r8
    // 0xe83035b  mov [r8+8],rdx
    // 0xe83035f  mov [rdx+8],r8
    r9 = *reinterpret_cast<uint64_t*>(r8 + 8);
    *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
    *reinterpret_cast<uint64_t*>(r8 + 8) = rdx;
    *reinterpret_cast<uint64_t*>(rdx + 8) = r8;
    // 0xe830363  movzx r9d,byte ptr [rdx+0x18]
    // 0xe830368  movzx r10d,byte ptr [r8+0x18]
    // 0xe83036d  mov [rdx+0x18],r10b
    // 0xe830372  mov [r8+0x18],r9b
    // 0xe830376  cmp byte ptr [r8+0x18],1
    // 0xe83037a  je short 0xE83038D                            ; -> loc_e83038d (not in chunk)
    r9b_2 = *reinterpret_cast<uint8_t*>(rdx + 0x18);
    r10b_2 = *reinterpret_cast<uint8_t*>(r8 + 0x18);
    *reinterpret_cast<uint8_t*>(rdx + 0x18) = r10b_2;
    *reinterpret_cast<uint8_t*>(r8 + 0x18) = r9b_2;
    if (*reinterpret_cast<uint8_t*>(r8 + 0x18) == 1) {
        state->next_rva = 0xE83038D;
        goto save_and_exit;
    }
    // 0xe83037c  jmp 0xE8304F3                                 ; -> loc_e8304f3
    goto loc_e8304f3;

    // 0xe8304ec  movzx r9d,byte ptr [rdx+0x18]
    // 0xe8304f1  mov [r8+0x18],r9b
    // 0xe8304f5  jmp short 0xE8304F3                           ; -> loc_e8304f3
loc_e8304ec:
    *reinterpret_cast<uint8_t*>(r8 + 0x18) = *reinterpret_cast<uint8_t*>(rdx + 0x18);
    goto loc_e8304f3;

    // 0xe8304ef  mov rdx,[rbp+0x16C0]
    // 0xe8304f6  mov rdx,[rdx+0xC9C6A0]
    // 0xe8304fd  mov rax,[rdx+8]
loc_e8304ef:
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
    rax = *reinterpret_cast<uint64_t*>(rdx + 8);

    // 0xe8304f3  mov r8,[rax+0x10]
    // 0xe8304f7  mov rdx,[r8]
    // 0xe8304fa  cmp byte ptr [rdx+0x19],0
    // 0xe8304fe  je short 0xE830519                            ; -> loc_e830519
loc_e8304f3:
    r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint64_t*>(r8);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        goto loc_e830519;
    }
    // 0xe830500  mov rdx,[r8+0x10]
    // 0xe830504  cmp byte ptr [rdx+0x19],0
    // 0xe830508  je short 0xE830519                            ; -> loc_e830519
    rdx = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        goto loc_e830519;
    }
    // 0xe83050a  mov r9,[r8+8]
    // 0xe83050e  mov [r9+0x10],r8
    // 0xe830512  mov [r8+8],rdx
    // 0xe830516  mov [rdx+8],r8
    r9 = *reinterpret_cast<uint64_t*>(r8 + 8);
    *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
    *reinterpret_cast<uint64_t*>(r8 + 8) = rdx;
    *reinterpret_cast<uint64_t*>(rdx + 8) = r8;
    // 0xe83051a  jmp short 0xE8304EC                           ; -> loc_e8304ec
    goto loc_e8304ec;

    // 0xe830519  mov rdx,[rax+8]
    // 0xe83051d  mov r8,[rdx]
    // 0xe830520  cmp byte ptr [r8+0x19],0
    // 0xe830524  je short 0xE830537                            ; -> loc_e830537 (not in chunk)
loc_e830519:
    rdx = *reinterpret_cast<uint64_t*>(rax + 8);
    r8 = *reinterpret_cast<uint64_t*>(rdx);
    if (*reinterpret_cast<uint8_t*>(r8 + 0x19) == 0) {
        state->next_rva = 0xE830537;
        goto save_and_exit;
    }
    // 0xe830526  mov r8,[rdx+0x10]
    // 0xe83052a  cmp byte ptr [r8+0x19],0
    // 0xe83052e  je short 0xE830537                            ; -> loc_e830537 (not in chunk)
    r8 = *reinterpret_cast<uint64_t*>(rdx + 0x10);
    if (*reinterpret_cast<uint8_t*>(r8 + 0x19) == 0) {
        state->next_rva = 0xE830537;
        goto save_and_exit;
    }
    // 0xe830530  mov r9,[rdx+8]
    // 0xe830534  mov [r9+0x10],rdx
    // 0xe830538  mov [rdx+8],r8
    // 0xe83053c  mov [r8+8],rdx
    r9 = *reinterpret_cast<uint64_t*>(rdx + 8);
    *reinterpret_cast<uint64_t*>(r9 + 0x10) = rdx;
    *reinterpret_cast<uint64_t*>(rdx + 8) = r8;
    *reinterpret_cast<uint64_t*>(r8 + 8) = rdx;
    // 0xe830540  movzx r9d,byte ptr [r8+0x18]
    // 0xe830545  movzx r10d,byte ptr [rdx+0x18]
    // 0xe83054a  mov [r8+0x18],r10b
    // 0xe83054f  mov [rdx+0x18],r9b
    // 0xe830553  cmp byte ptr [rdx+0x18],1
    // 0xe830557  je short 0xE83056A                            ; -> loc_e83056a (not in chunk)
    r9b = *reinterpret_cast<uint8_t*>(r8 + 0x18);
    r10b = *reinterpret_cast<uint8_t*>(rdx + 0x18);
    *reinterpret_cast<uint8_t*>(r8 + 0x18) = r10b;
    *reinterpret_cast<uint8_t*>(rdx + 0x18) = r9b;
    if (*reinterpret_cast<uint8_t*>(rdx + 0x18) == 1) {
        state->next_rva = 0xE83056A;
        goto save_and_exit;
    }
    // 0xe830559  jmp 0xE8304F3                                 ; -> loc_e8304f3
    goto loc_e8304f3;

    // ============================================================
    // 0xe830572..0xe830652 - loc_e830572, loc_e830596, loc_e830603, loc_e83064d, loc_e830652
    // ============================================================
    // 0xe830572  mov rax,[rbp+0x16C0]
    // 0xe830579  mov rax,[rax+0xC9C6A0]
    // 0xe830580  mov rdx,[rax+8]
    // 0xe830584  cmp rdx,[rax+0x10]
    // 0xe830588  je short 0xE830596                            ; -> loc_e830596
loc_e830572:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rax = *reinterpret_cast<uint64_t*>(rax + 0xC9C6A0);
    rdx = *reinterpret_cast<uint64_t*>(rax + 8);
    if (rdx == *reinterpret_cast<uint64_t*>(rax + 0x10)) {
        goto loc_e830596;
    }
    // 0xe83058a  mov r8,[rdx+0x10]
    // 0xe83058e  mov rax,[r8]
    // 0xe830591  cmp byte ptr [rax+0x19],0
    // 0xe830595  je short 0xE830596                            ; -> loc_e830596
    r8 = *reinterpret_cast<uint64_t*>(rdx + 0x10);
    rax = *reinterpret_cast<uint64_t*>(r8);
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) == 0) {
        goto loc_e830596;
    }
    // 0xe830593  jmp 0xE8304F3                                 ; -> loc_e8304f3
    goto loc_e8304f3;

    // 0xe830596  mov rax,[rbp+0x16C0]
    // 0xe83059d  mov rax,[rax+0xC9C6A0]
    // 0xe8305a4  mov rdx,[rax+8]
loc_e830596:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rax = *reinterpret_cast<uint64_t*>(rax + 0xC9C6A0);
    rdx = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xe8305a8  mov r8,[rdx+8]
loc_e8305a8:
    // 0xe8305ac  cmp r8,rdx
    // 0xe8305af  je short 0xE830603                            ; -> loc_e830603
    r8 = *reinterpret_cast<uint64_t*>(rdx + 8);
    if (r8 == rdx) {
        goto loc_e830603;
    }
    // 0xe8305b1  mov rax,[r8+0x10]
    // 0xe8305b5  cmp rax,rdx
    // 0xe8305b8  je short 0xE830603                            ; -> loc_e830603
    // 0xe8305ba  mov rdx,[r8+8]
    // 0xe8305be  jmp short 0xE8305A8                           ; -> loc_e8305a8
    rax = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    if (rax == rdx) {
        goto loc_e830603;
    }
    rdx = *reinterpret_cast<uint64_t*>(r8 + 8);
    goto loc_e8305a8;

    // 0xe830603  mov rax,[rbp+0x16C0]
    // 0xe83060a  mov rax,[rax+0xC9C6A0]
    // 0xe830611  mov rdx,[rax+8]
loc_e830603:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rax = *reinterpret_cast<uint64_t*>(rax + 0xC9C6A0);
    rdx = *reinterpret_cast<uint64_t*>(rax + 8);
    // 0xe830615  mov r8,[rdx+0x10]
    // 0xe830619  mov rax,[r8]
    // 0xe83061c  cmp byte ptr [rax+0x19],0
    // 0xe830620  je short 0xE83064D                            ; -> loc_e83064d
    r8 = *reinterpret_cast<uint64_t*>(rdx + 0x10);
    rax = *reinterpret_cast<uint64_t*>(r8);
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) == 0) {
        goto loc_e83064d;
    }
    // 0xe830622  mov rax,[r8+0x10]
    // 0xe830626  cmp byte ptr [rax+0x19],0
    // 0xe83062a  je short 0xE83064D                            ; -> loc_e83064d
    rax = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    if (*reinterpret_cast<uint8_t*>(rax + 0x19) == 0) {
        goto loc_e83064d;
    }
    // 0xe83062c  mov r9,[r8+8]
    // 0xe830630  mov [r9+0x10],r8
    // 0xe830634  mov [r8+8],rax
    // 0xe830638  mov [rax+8],r8
    r9 = *reinterpret_cast<uint64_t*>(r8 + 8);
    *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
    *reinterpret_cast<uint64_t*>(r8 + 8) = rax;
    *reinterpret_cast<uint64_t*>(rax + 8) = r8;
    // 0xe83063c  movzx r9d,byte ptr [rax+0x18]
    // 0xe830641  movzx r10d,byte ptr [r8+0x18]
    // 0xe830646  mov [rax+0x18],r10b
    // 0xe83064b  mov [r8+0x18],r9b
    r9b = *reinterpret_cast<uint8_t*>(rax + 0x18);
    r10b = *reinterpret_cast<uint8_t*>(r8 + 0x18);
    *reinterpret_cast<uint8_t*>(rax + 0x18) = r10b;
    *reinterpret_cast<uint8_t*>(r8 + 0x18) = r9b;
    // 0xe83064f  jmp short 0xE8304EC                           ; -> loc_e8304ec
    goto loc_e8304ec;

    // 0xe83064d  mov rax,[r8+8]
    // 0xe830651  jmp short 0xE8304EC                           ; -> loc_e8304ec
loc_e83064d:
    rax = *reinterpret_cast<uint64_t*>(r8 + 8);
    goto loc_e8304ec;

    // 0xe830652  mov rdx,[rbp+0x16C0]
    // 0xe830659  mov rdx,[rdx+0xC9C6A0]
    // 0xe830660  mov rax,[rdx+8]
    // 0xe830664  cmp rax,[rdx+0x10]
    // 0xe830668  je short 0xE830676                            ; -> loc_e830676 (not in chunk)
loc_e830652:
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rdx = *reinterpret_cast<uint64_t*>(rdx + 0xC9C6A0);
    rax = *reinterpret_cast<uint64_t*>(rdx + 8);
    if (rax == *reinterpret_cast<uint64_t*>(rdx + 0x10)) {
        state->next_rva = 0xE830676;
        goto save_and_exit;
    }
    // 0xe83066a  mov r8,[rax+0x10]
    // 0xe83066e  mov rdx,[r8]
    // 0xe830671  cmp byte ptr [rdx+0x19],0
    // 0xe830675  je short 0xE830676                            ; -> loc_e830676 (not in chunk)
    r8 = *reinterpret_cast<uint64_t*>(rax + 0x10);
    rdx = *reinterpret_cast<uint64_t*>(r8);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        state->next_rva = 0xE830676;
        goto save_and_exit;
    }
    // 0xe830677  mov rdx,[r8+0x10]
    // 0xe83067b  cmp byte ptr [rdx+0x19],0
    // 0xe83067f  je short 0xE830676                            ; -> loc_e830676 (not in chunk)
    rdx = *reinterpret_cast<uint64_t*>(r8 + 0x10);
    if (*reinterpret_cast<uint8_t*>(rdx + 0x19) == 0) {
        state->next_rva = 0xE830676;
        goto save_and_exit;
    }
    // 0xe830681  mov r9,[r8+8]
    // 0xe830685  mov [r9+0x10],r8
    // 0xe830689  mov [r8+8],rdx
    // 0xe83068d  mov [rdx+8],r8
    r9 = *reinterpret_cast<uint64_t*>(r8 + 8);
    *reinterpret_cast<uint64_t*>(r9 + 0x10) = r8;
    *reinterpret_cast<uint64_t*>(r8 + 8) = rdx;
    *reinterpret_cast<uint64_t*>(rdx + 8) = r8;
    // 0xe830691  movzx r9d,byte ptr [rdx+0x18]
    // 0xe830696  movzx r10d,byte ptr [r8+0x18]
    // 0xe83069b  mov [rdx+0x18],r10b
    // 0xe8306a0  mov [r8+0x18],r9b
    // 0xe8306a4  cmp byte ptr [r8+0x18],1
    // 0xe8306a8  je short 0xE8306BB                            ; -> loc_e8306bb (not in chunk)
    r9b = *reinterpret_cast<uint8_t*>(rdx + 0x18);
    r10b = *reinterpret_cast<uint8_t*>(r8 + 0x18);
    *reinterpret_cast<uint8_t*>(rdx + 0x18) = r10b;
    *reinterpret_cast<uint8_t*>(r8 + 0x18) = r9b;
    if (*reinterpret_cast<uint8_t*>(r8 + 0x18) == 1) {
        state->next_rva = 0xE8306BB;
        goto save_and_exit;
    }
    // 0xe8306aa  jmp 0xE8304F3                                 ; -> loc_e8304f3
    goto loc_e8304f3;

    // ============================================================
    // 0xe830a38..0xe830a8d - loc_e830a38, loc_e830a71, loc_e830a8d
    // ============================================================
    // 0xe830a38  jbe short 0xE830A8D                           ; -> loc_e830a8d
loc_e830a38:
    goto loc_e830a8d;

    // 0xe830a3a  mov rcx,[rbp+0x1680]
    // 0xe830a41  sub rcx,rax
    // 0xe830a44  sar rcx,3
    // 0xe830a48  cmp rdx,rcx
    // 0xe830a4b  jbe short 0xE830A71                           ; -> loc_e830a71
loc_e830a3a:
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x1680);
    rcx -= rax;
    rcx >>= 3;
    if (rdx <= rcx) {
        goto loc_e830a71;
    }
    // 0xe830a4d  lea rcx,[rbp+0x1670]
    // 0xe830a54  lea r8,[rbp+0x1410]
    // 0xe830a5b  call 0x120E00                                 ; -> sub_120e00
    // 0xe830a60  nop
    rcx = rbp + 0x1670;
    r8 = rbp + 0x1410;
    call_120e00(state, rcx, r8);
    // 0xe830a61  mov rbx,[rbp+0x1670]
    // 0xe830a68  mov rcx,[rbp+0x1680]
    // 0xe830a6f  sub rcx,rbx
    // 0xe830a72  sar rcx,3
    // 0xe830a76  cmp rdx,rcx
    // 0xe830a79  jbe short 0xE830A8D                           ; -> loc_e830a8d
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x1670);
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x1680);
    rcx -= rbx;
    rcx >>= 3;
    if (rdx <= rcx) {
        goto loc_e830a8d;
    }

    // 0xe830a71  lea rcx,[rbp+0x1670]
    // 0xe830a78  lea r8,[rbp+0x1410]
    // 0xe830a7f  call 0x120E00                                 ; -> sub_120e00
    // 0xe830a84  nop
loc_e830a71:
    rcx = rbp + 0x1670;
    r8 = rbp + 0x1410;
    call_120e00(state, rcx, r8);

    // 0xe830a8d  mov rcx,[rbp+0x1680]
    // 0xe830a94  sub rcx,rax
    // 0xe830a97  sar rcx,3
    // 0xe830a9b  cmp rdx,rcx
    // 0xe830a9e  jbe short 0xE830AB0                           ; -> loc_e830ab0 (not in chunk)
loc_e830a8d:
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x1680);
    rcx -= rax;
    rcx >>= 3;
    if (rdx <= rcx) {
        state->next_rva = 0xE830AB0;
        goto save_and_exit;
    }
    // 0xe830aa0  lea rcx,[rbp+0x1670]
    // 0xe830aa7  lea r8,[rbp+0x1410]
    // 0xe830aae  call 0x120E00                                 ; -> sub_120e00
    // 0xe830ab3  nop
    rcx = rbp + 0x1670;
    r8 = rbp + 0x1410;
    call_120e00(state, rcx, r8);
    // 0xe830ab4  mov rbx,[rbp+0x1670]
    // 0xe830abb  mov rcx,[rbp+0x1680]
    // 0xe830ac2  sub rcx,rbx
    // 0xe830ac5  sar rcx,3
    // 0xe830ac9  cmp rdx,rcx
    // 0xe830acc  jbe short 0xE830AB0                           ; -> loc_e830ab0 (not in chunk)
    rbx = *reinterpret_cast<uint64_t*>(rbp + 0x1670);
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x1680);
    rcx -= rbx;
    rcx >>= 3;
    if (rdx <= rcx) {
        state->next_rva = 0xE830AB0;
        goto save_and_exit;
    }
    // 0xe830ace  jmp 0xE830A8D                                 ; -> loc_e830a8d
    goto loc_e830a8d;

    // ============================================================
    // 0xe830d5c..0xe830def - loc_e830d5c, loc_e830d70, loc_e830d91, loc_e830db7, loc_e830dc9, loc_e830def
    // ============================================================
    // 0xe830d5c  mov rdx,[rbp+0x16C0]
    // 0xe830d63  mov rcx,[rdx+0x3C563A8]
    // 0xe830d6a  mov r8d,0xFFFFFFFF
    // 0xe830d70  call 0xE818490                                ; -> sub_e818490
    // 0xe830d75  nop
loc_e830d5c:
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rdx + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe830d76  mov rdx,[rbp+0x16C0]
    // 0xe830d7d  mov rcx,[rdx+0x3C563A8]
    // 0xe830d84  mov r8d,0xFFFFFFFF
    // 0xe830d8a  call 0xE818490                                ; -> sub_e818490
    // 0xe830d8f  nop
loc_e830d70:
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rdx + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe830d91  mov rax,[rdx+0x3C563A0]
    // 0xe830d98  mov r8,[rdx+rax*8+0x3C55B20]
    // 0xe830da0  cmp rax,rcx
    // 0xe830da3  jne short 0xE830DB7                           ; -> loc_e830db7
loc_e830d91:
    rax = *reinterpret_cast<uint64_t*>(rdx + 0x3C563A0);
    r8 = *reinterpret_cast<uint64_t*>(rdx + rax * 8 + 0x3C55B20);
    if (rax != rcx) {
        goto loc_e830db7;
    }
    // 0xe830da5  mov qword ptr [rdx+0x3C563A8],0x110
    // 0xe830db0  mov ecx,0x110
    // 0xe830db5  jmp short 0xE830DC9                           ; -> loc_e830dc9
    *reinterpret_cast<uint64_t*>(rdx + 0x3C563A8) = 0x110;
    rcx = 0x110;
    goto loc_e830dc9;

    // 0xe830db7  inc rax
    // 0xe830dba  cmp rax,0x110
    // 0xe830dc0  mov ecx,0
    // 0xe830dc5  cmovne rcx,rax
loc_e830db7:
    rax++;
    if (rax != 0x110) {
        rcx = rax;
    } else {
        rcx = 0;
    }

    // 0xe830dc9  mov rax,[rbp+0x16A0]
    // 0xe830dd0  mov [rax],rcx
    // 0xe830dd3  mov byte ptr [r8+0x2CBD8],0
    // 0xe830ddb  mov rax,[rbp+0x15D0]
    // 0xe830de2  mov [rbp+rax*8-0x30],r8
    // 0xe830de7  cmp di,ax
    // 0xe830dea  cmova eax,edi
    // 0xe830ded  mov edi,eax
loc_e830dc9:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16A0);
    *reinterpret_cast<uint64_t*>(rax) = rcx;
    *reinterpret_cast<uint8_t*>(r8 + 0x2CBD8) = 0;
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x15D0);
    *reinterpret_cast<uint64_t*>(rbp + rax * 8 - 0x30) = r8;
    if (static_cast<uint16_t>(rdi) > static_cast<uint16_t>(rax)) {
        rax = (rax & 0xFFFFFFFF00000000ULL) | static_cast<uint32_t>(rdi);
    }
    rdi = (rdi & 0xFFFFFFFF00000000ULL) | (rax & 0xFFFFFFFF);

    // 0xe830def  mov [rbp+0x16B8],r8
    // 0xe830df6  mov rcx,[r8+0x2CBC8]
    // 0xe830dfd  mov rax,[rcx+0x1C80]
    // 0xe830e04  mov r9,[rcx+0x1C88]
    // 0xe830e0b  mov r8d,0x200
    // 0xe830e11  call 0xEEC59F0                                ; -> sub_eec59f0
    // 0xe830e16  nop
loc_e830def:
    *reinterpret_cast<uint64_t*>(rbp + 0x16B8) = r8;
    rcx = *reinterpret_cast<uint64_t*>(r8 + 0x2CBC8);
    rax = *reinterpret_cast<uint64_t*>(rcx + 0x1C80);
    r9 = *reinterpret_cast<uint64_t*>(rcx + 0x1C88);
    r8d = 0x200;
    call_eec59f0(state, rax, r9, r8d);

    // ============================================================
    // 0xe830fe0..0xe83119a - loc_e830fe0, loc_e830ff3, loc_e831000, loc_e831048, loc_e8310b0, loc_e8310c4, loc_e831133, loc_e831188, loc_e831190, loc_e83119a
    // ============================================================
    // 0xe830fe0  mov rax,[rbp+0x16C0]
    // 0xe830fe7  mov rcx,[rax+0x3C563A8]
    // 0xe830fee  mov r8d,0xFFFFFFFF
    // 0xe830ff4  call 0xE818490                                ; -> sub_e818490
    // 0xe830ff9  nop
loc_e830fe0:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe830ffa  mov rax,[rbp+0x16C0]
    // 0xe831001  mov rcx,[rax+0x3C563A8]
    // 0xe831008  mov r8d,0xFFFFFFFF
    // 0xe83100e  call 0xE818490                                ; -> sub_e818490
    // 0xe831013  nop
loc_e830ff3:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe831014  mov rax,[rbp+0x16C0]
    // 0xe83101b  mov rcx,[rax+0x3C563A8]
    // 0xe831022  mov r8d,0xFFFFFFFF
    // 0xe831028  call 0xE818490                                ; -> sub_e818490
    // 0xe83102d  nop
loc_e831000:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe83102e  mov rax,[rbp+0x16C0]
    // 0xe831035  mov rcx,[rax+0x3C563A8]
    // 0xe83103c  mov r8d,0xFFFFFFFF
    // 0xe831042  call 0xE818490                                ; -> sub_e818490
    // 0xe831047  nop
loc_e831048:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe831048  mov rax,[rbp+0x16C0]
    // 0xe83104f  mov rcx,[rax+0x3C563A8]
    // 0xe831056  mov r8d,0xFFFFFFFF
    // 0xe83105c  call 0xE818490                                ; -> sub_e818490
    // 0xe831061  nop
loc_e831048_dup:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe8310b0  mov rax,[rbp+0x16C0]
    // 0xe8310b7  mov rcx,[rax+0x3C563A8]
    // 0xe8310be  mov r8d,0xFFFFFFFF
    // 0xe8310c4  call 0xE818490                                ; -> sub_e818490
    // 0xe8310c9  nop
loc_e8310b0:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe8310c4  mov rax,[rbp+0x16C0]
    // 0xe8310cb  mov rcx,[rax+0x3C563A8]
    // 0xe8310d2  mov r8d,0xFFFFFFFF
    // 0xe8310d8  call 0xE818490                                ; -> sub_e818490
    // 0xe8310dd  nop
loc_e8310c4:
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rax + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe831133  mov rdx,[rbp+0x16C0]
    // 0xe83113a  mov rcx,[rdx+0x3C563A8]
    // 0xe831141  mov r8d,0xFFFFFFFF
    // 0xe831147  call 0xE818490                                ; -> sub_e818490
    // 0xe83114c  nop
loc_e831133:
    rdx = *reinterpret_cast<uint64_t*>(rbp + 0x16C0);
    rcx = *reinterpret_cast<uint64_t*>(rdx + 0x3C563A8);
    r8d = 0xFFFFFFFF;
    call_e818490(state, rcx, r8d);

    // 0xe831188  add r12,rcx
    // 0xe83118b  jmp short 0xE83119A                           ; -> loc_e83119a
loc_e831188:
    r12 += rcx;
    goto loc_e83119a;

    // 0xe831190  add r8,[rbp+0x16B0]
    // 0xe831197  mov r12,r8
loc_e831190:
    r8 += *reinterpret_cast<uint64_t*>(rbp + 0x16B0);
    r12 = r8;

    // 0xe83119a  movzx r8d,word ptr [rsi+0x16]
    // 0xe83119f  mov rax,[rbp+0x16B8]
    // 0xe8311a6  mov rdx,[rax+0x30]
    // 0xe8311aa  mov rcx,[rbp+0x1698]
    // 0xe8311b1  mov r9d,0x400
    // 0xe8311b7  call 0xE82D960                                ; -> sub_e82d960
    // 0xe8311bc  nop
loc_e83119a:
    r8d = *reinterpret_cast<uint16_t*>(rsi + 0x16);
    rax = *reinterpret_cast<uint64_t*>(rbp + 0x16B8);
    rdx = *reinterpret_cast<uint64_t*>(rax + 0x30);
    rcx = *reinterpret_cast<uint64_t*>(rbp + 0x1698);
    r9d = 0x400;
    call_e82d960(state, r8d, rax, rdx, rcx, r9d);

    // ============================================================
    // Boundary exit / save state
    // ============================================================
save_and_exit:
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
    state->xmm6 = xmm6;
    state->xmm7 = xmm7;
}

// ============================================================
// Helper function implementations
// ============================================================

// 0xE82E230  sub_120e00
// 0xE818490  sub_e818490
// 0xEEC59F0  sub_eec59f0
// 0xE82D960  sub_e82d960

void call_120e00(ChunkState_e82e230_c01* state, uint64_t rcx, uint64_t r8) {
    // 0xE82E230  call 0x120E00  ; sub_120e00
    sub_120e00(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(r8), nullptr);
}

void call_e818490(ChunkState_e82e230_c01* state, uint64_t rcx, uint32_t r8d) {
    // 0xE818490  sub_e818490
    sub_e818490(reinterpret_cast<void*>(rcx), reinterpret_cast<void*>(static_cast<uint64_t>(r8d)), r8d);
}

void call_eec59f0(ChunkState_e82e230_c01* state, uint64_t rax, uint64_t r9, uint32_t r8d) {
    // 0xEEC59F0  sub_eec59f0
    sub_eec59f0(reinterpret_cast<void*>(rax));
}

void call_e82d960(ChunkState_e82e230_c01* state, uint16_t r8d, uint64_t rax, uint64_t rdx, uint64_t rcx, uint32_t r9d) {
    // 0xE82D960  sub_e82d960
    sub_e82d960(reinterpret_cast<void*>(static_cast<uint64_t>(r8d)), reinterpret_cast<void*>(rax), reinterpret_cast<void*>(rcx), r8d, r9d);
}

} // namespace native